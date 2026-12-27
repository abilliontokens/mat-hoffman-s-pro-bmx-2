# Mat Hoffman's Pro BMX 2 (Xbox) — Agent Notes

## Compiler & Build
- Target: Original Xbox (`default.xbe` -> PE view), built with **XDK 4721 / MSVC 7.0** (`/nologo /c /O2 /G6 /GF /Gy /W3 /D_XBOX`).
- **No `/arch:SSE`** (MSVC 7.0 does not have it; SSE in this binary comes from inline `__asm` helpers or a few MSVC 7.1 files).
- **Not LTCG** (`LTCG = False`). Do **not** call `try_compiler` for `MSVC/7.0` on files already built with `7.0`.

## CRITICAL: Use `include/asm_helpers.h` (21 Proven Inline `__asm` Helpers)
`decompdecomp` disallows raw `__asm` in agent code, so the game's proven `__forceinline __asm` helpers live in `include/asm_helpers.h`. **Always check `asm_helpers.h` before writing `_mm_*` intrinsics or marking a function `not_c`!**

Available helpers (`#include "asm_helpers.h"`):
- **Integers:** `AsmMinI(a, b)` (`cmovg`), `AsmMaxI(a, b)` (`cmovl`), `AsmAbsI(x)` (`xor; sub; cmovg`)
- **Floats & Timers:** `AsmAbsF(x)` (`and eax, 0x7fffffff`, keeps `this` at `[esp+N]`), `AsmSqrtF(x)` (`sqrtss`), `AsmMinF(a, b)` (`minss`), `AsmMaxF(a, b)` (`maxss`), `AsmFloatToInt(f, &i)` (`cvttss2si`), `AsmFloatToIntRound(f, &i)` (`cvtss2si`), `AsmSinCos(a, &s, &c)` (`fsincos`), `AsmRdtsc(&lo, &hi)` (`rdtsc`), `AsmRdtsc64()` (`rdtsc` into an `__int64`)
- **Vectors:** `AsmVec3Normalize(dst, src)` (`rsqrtss` + Newton-Raphson), `AsmVec3Cross(dst, a, b)` (`shufps 0xc9`)
- **4x4 Matrices:** `AsmZeroMatrix(m)`, `AsmIdentityMatrix(m)`, `AsmCopyMatrix(dst, src)`, `AsmScaleMatrix(dst, src, s)`, `AsmTransformPoint(dst, v, m)`, `AsmTransposeMatrix(dst, src)`, `AsmInvertRigidMatrix(dst, src)`

Key tell: SSE / `cmov` / `and eax,0x7fffffff` / `rdtsc` **without** an aligned `push ebp; mov ebp,esp; and esp,-16` frame and with `this` spilled to `[esp]` -> call `asm_helpers.h` in plain C. Never use `_mm_*` intrinsics or `volatile`.

## CRITICAL: MSVC 7.0 `static __declspec(noinline)` Custom Register ABI (NO LTCG Needed!)
- MSVC 7.0 **without LTCG** automatically passes arguments in **`EAX`, `ECX`, `EDX`, `EBX`, `ESI`, and `EDI`** for **`static __declspec(noinline)`** callees when the callee AND a real caller are defined in the **same `.cpp` translation unit**!
- Proven on `_func_001E7D20`, `_func_001E70B0`, `_func_001D7FB0@16`, `_func_001ACF30`, `_func_001E7230` (100% matched!).
- **Do NOT mark functions with `EAX`/`ECX`/`EDX`/`EBX`/`ESI`/`EDI` register args as `not_c` or "usercall/LTCG"!** Define the callee as `static __declspec(noinline)` with its real signature alongside a real caller in the same TU (an unused `static` body is stripped; a real caller in the TU is required).

## Workflow & Tool Rules
- **`compile_and_diff`:** pass **ONLY** the target function definition(s). Put structs, prototypes, `#include`s, and `static` helper/callee definitions into the `.cpp`/header via `edit_file` first!
- **Merged function boundaries:** if notes already report a verified `report_boundary` split address and you confirm the same end address, call `report_boundary` with that **exact same hex address** immediately and release without burning compiles.
- **CRT asm (`0x1E8000–0x1F5FFF`):** hand-written LIBCMT assembly -> flag `not_c=true` immediately.

## Proven MSVC 7.0 Codegen Tricks (from matched functions)
- **Matrix multiply-then-copy (`call mul; rep movsd 0x10; AsmCopyMatrix`):** wrap mul in `static __forceinline Mat MatMul(void*a,void*b){ Mat r; func_000263B0(&r,a,b); return r; }` (16B-aligned struct of 4 `__m128`) and call `m.Assign(MatMul(a,&m))` where `Assign` calls `AsmCopyMatrix`.
- **Float constant pool (`D_0027xxxx`):** write float literals (`0.5f`, `1.0f`, `2.0f`) instead of `extern float D_...` — literals keep operand order AND allow scheduling compares above member stores (no aliasing).
- **SIB base/index swap (`[ptr+idx+disp]` vs `[idx+ptr+disp]`):** compute an explicit byte-offset local (`int so = slot * sizeof(Rec); ((Rec*)((char*)base + so))->f24`).
- **Callee-saved register swaps (`ebx`/`ebp`, `esi`/`edi`):** try flipping loop direction (`for (y=0; y<h; y++)` vs `for (y=h; y>0; y--)`) independently; locals take registers before parameters in declaration order.
- **Stack-slot reuse & `[esp+N]` offsets:** wrap finished locals in nested `{ ... }` scopes after their last use so later locals reuse their stack slot; try nesting `AsmMaxI(0, AsmMinI(n, v - 1))`; extend a var's lifetime across an init (`dist=r; off=0.0f; dist/=a2;`) to prevent slot reuse.
- **Explicit intermediate float cast:** `float ticks = (float)func_001DC974(); f = ticks * 0.001f;` changes guard/branch scheduling vs direct `func() * 0.001f`.
- **Vector `Scale` with `double` formal scalar:** making `Scale`'s scalar parameter `double` (caller still passes `float`) keeps the factor on the x87 stack through all 3 multiplies.
- **By-value `Vec4` call-arg temps:** MSVC7 builds call args right-to-left; passing `&Vec4(...)` inline or via an inline helper taking `Vec4` by value creates exact overlapping copy/load order.
- **Real `new ClassName` (`operator new` + out-of-line ctor):** prefer `new T` over hand-expanded alloc+ctor; fixes post-alloc `eax/ecx/edx` rotation and `esi/edi` swaps.
- **Tail-call duplication (`return f(a, b)`):** MSVC7 duplicates a single final `return f(a, b)` into every branch; separate returns inflate register priority.
- **Source block order controls regalloc** (even when emitted layout is identical); **repeated expressions** (CSE) explain copy artifacts (`mov edx,[eax]; mov eax,edx`).
- **Forwarding wrapper loading `eax` + `edx` without touching `ecx`:** both caller and `@N` callee are `__thiscall` member functions on `this`.
- **Diff showing ONLY jcc/jmp target offsets:** NOT harmless — subtract unit base to see which instruction the branch really lands on.
- **Zero-clear scheduling (`lea edi` before `mov ecx,8; xor eax,eax; rep stosd`):** write a plain loop `for (int i = 0; i < 8; ++i) arr[i] = 0;` instead of `memset(arr, 0, 32)` (which puts `mov ecx,8` first).
- **Auto 4-way loop unrolling:** `Vec3& operator=(const Vec4& v)` in a plain `for (i=0; i<n; i++)` loop triggers MSVC7's exact 4-entry unrolling (including dead address calcs); in symmetric FFT loops, naming `int back = n - k;` instead of repeating `buf[n - k]` unlocks exact 4-way unrolling.
- **Float `fild` vs `fimul` scheduling:** `float delta = (float)(a - b); (int)(delta * (c / d));` emits `fild` before `fld/fdiv/fmulp` without parameter spill (direct cast expression uses `fimul`).
- **x87 `fld`/`fmul` operand order with `double` component locals:** for stubborn 98–99.9% vector dot/scale diffs, promote one or more `float` components into block-scoped `double` locals (`double y = a.y; double z = a.z; ...`) — fixes x87 stack scheduling without spills (proven on `_func_000B6A70@4`, `_func_001DA500`, `_func_001A9FA0@44`, `_func_00011730@8`).
- **Always replace old volatile abs workarounds with `AsmAbsF`:** `AsmAbsF` alone has jumped multiple 98–99% functions straight to 100% (`_func_000B6A70@4`, `_func_0002AAA0@4`, `_func_00126DD0`, `_func_0015FF80`).
