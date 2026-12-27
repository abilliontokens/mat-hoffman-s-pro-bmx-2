/* 2 functions from 0x0009CAD0 to 0x0009DA90, found by Ghidra. */
#include "common.h"

extern float D_00275460;
extern float D_00275544;
extern float D_00275548;
extern char D_00277038;
extern char D_0027A9D8;
extern int D_002A8490;
#define I4(p, o) (*(int *)((char *)(p) + (o)))
#define F4(p, o) (*(float *)((char *)(p) + (o)))
#define P4(p, o) (*(char **)((char *)(p) + (o)))
#define B1(p, o) (*(unsigned char *)((char *)(p) + (o)))
int __fastcall func_000988B0(char *self, int unused, char *a, char *b);
void __fastcall func_00096FE0(char *self, int unused, float dt);
void __fastcall func_00083A70(char *self, int unused, const char *name);
void __fastcall func_00095D70(char *self, int unused);
void __fastcall func_00096450(char *self, int unused, int arg);
int __fastcall func_00098080(char *self, int unused, const char *name);
void __fastcall func_00096AB0(char *self, int unused);
int __fastcall func_00097CA0(char *self, int unused, const char *name);
int func_001EA426(const char *a, const char *b);
int func_001ADCC0(char *buf, int size, const char *fmt, int val);
int func_001AC330(char *out, char *a, char *b);
int func_00109370(void);
int __fastcall func_00109380(char *self, int unused, int arg);
int __fastcall func_00109390(char *self, int unused, int arg);
int __fastcall func_001093A0(char *self, int unused, int arg);
struct C_0009CAD0_Calls {
    int func_00109370();
    int func_00109380(int);
    int func_00109390(int);
    int func_001093A0(int);
    int func_000988B0(char *, char *);
    void func_00096FE0(float);
    void func_00083A70(const char *);
    void func_00095D70();
    void func_00096450(int);
    int func_00098080(const char *);
    void func_00096AB0();
    int func_00097CA0(const char *);
};





struct Manager_0009CAD0 {
    char pad0[0x484];
    float f484, f488;
    char pad48c[0x744-0x48c];
    float f744;
};

struct Sub_0009CAD0 {
    int f0;
    char pad4[0x40 - 0x4];
    int f40;
    int f44;
    char f48[0x84 - 0x48];
    char f84[0x138 - 0x84];
    char f138[0x228 - 0x138];
    int f228;
    int f22C;
    char pad230[0x238 - 0x230];
    int f238[4];
    int f248[4];
    int f258[4];
    int f268;
    char pad26C[0x2e4 - 0x26c];
    int f2E4;
    int f2E8;
    int f2EC;
    int f2F0;
    int f2F4;
    int f2F8;
    int f2FC;
    char pad300[0x2554 - 0x300];
    int f2554;
    int f2558[10];
    int f2580[10];
    int f25A8[10];
    int f25D0[10];
    char pad25F8[0x2aa8 - 0x25f8];
    int f2AA8[10];
    int f2AD0[10];
    float f2AF8[10];
    float f2B20[10];
    char f2B48[10][0x78];
    char pad2FF8[0x6388 - 0x2ff8];
    int f6388[10];
    int f63B0[10];
    void func_00095D70();
    void func_00096450(int);
};

struct Goal_0009CAD0 {
    char pad0[0x78];
    char f78[0xb4 - 0x78];
    char fB4[0x1a8 - 0xb4];
    int f1A8;
    char pad1AC[0x1b8 - 0x1ac];
    int f1B8;
    int f1BC;
    float f1C0;
    int f1C4;
    Sub_0009CAD0 **f1C8;
    char pad1CC[0x48e0 - 0x1cc];
    int f48E0;
    void func_00096FE0(float);
    void func_00096AB0();
};

struct Thing_0009CAD0 {
    char pad0[0x2ec];
    unsigned char b0 : 4;
    unsigned char active : 1;
    unsigned char b5 : 3;
};
struct Slot_0009CAD0 {
    int f0;
    Thing_0009CAD0 *f4;
    char pad8[0x18 - 0x8];
    int f18;
};
struct World_0009CAD0 {
    char pad0[0x24];
    int f24;
    Slot_0009CAD0 **f28;
};
struct Gap_0009CAD0 {
    char pad0[0x60];
    char f60[0xe0 - 0x60];
    int fE0;
};
struct Rider_0009CAD0 {
    char pad0[0x1ec];
    char *f1EC;
    char pad1F0[0x20c - 0x1f0];
    char *f20C;
    char pad210[0x454 - 0x210];
    int f454;
    char pad458[0x484 - 0x458];
    float f484;
    float f488;
    char pad48C[0x5c8 - 0x48c];
    int f5C8;
    char pad5CC[0x69c - 0x5cc];
    int f69C;
    char pad6A0[0x718 - 0x6a0];
    int f718;
    char pad71C[0x744 - 0x71c];
    float f744;
    char pad748[0xa40 - 0x748];
    int fA40;
    int fA44;
    char padA48[0xa58 - 0xa48];
    int fA58;
    char padA5C[0x1084 - 0xa5c];
    C_0009CAD0_Calls *f1084;
    char pad1088[0x1128 - 0x1088];
    int f1128;
    char pad112C[0x1178 - 0x112c];
    int f1178;
    int f117C;
    char pad1180[0x1200 - 0x1180];
    int f1200;
    int f1204;
    int f1208;
    int f120C;
};
struct Player_0009CAD0 {
    char pad0[0x1a8];
    Rider_0009CAD0 *f1A8;
};
struct Counter_0009CAD0 {
    char pad0[0xc];
    int fC;
};
struct Counters_0009CAD0 {
    char pad0[0x34];
    Counter_0009CAD0 **f34;
};
struct Level_0009CAD0 {
    char pad0[0x4e0];
    Player_0009CAD0 *f4E0;
    char pad4E4[0x530 - 0x4e4];
    Counters_0009CAD0 *f530;
    char pad534[0x568 - 0x534];
    int f568;
    Gap_0009CAD0 **f56C;
};
struct Hud_0009CAD0 {
    void func_00083A70(const char *);
};
struct Game_0009CAD0 {
    char pad0[0x64];
    Level_0009CAD0 *f64;
    char pad68[0x170 - 0x68];
    Hud_0009CAD0 *f170;
    char pad174[0x1c8 - 0x174];
    int f1C8;
};

struct S_0009CAD0 {
    Goal_0009CAD0 **arr0;
    Goal_0009CAD0 **arr1;
    Goal_0009CAD0 **arr2;
    int cnt0;
    int cnt1;
    int cnt2;
    int mode0;
    int mode1;
    char pad20[0x198 - 0x20];
    Game_0009CAD0 *unk198;
    Goal_0009CAD0 **getGoals(int group) {
        switch (group) {
        case 0: return arr0;
        case 1: return arr1;
        case 2: return arr2;
        }
        return 0;
    }
    int getGoalCount(int group) {
        switch (group) {
        case 0: return cnt0;
        case 1: return cnt1;
        case 2: return cnt2;
        }
        return 0;
    }
    int getMode() { return unk198->f1C8 ? mode1 : mode0; }

    int func_000988B0(char *a, char *b);
    int func_00097CA0(const char *name);
    int func_00098080(const char *name);
    int func_0009CAD0(float dt, World_0009CAD0 *world, World_0009CAD0 *stats);
};

struct GoalUpdate_0009CAD0 : S_0009CAD0 {
    __forceinline int Update(float dt, World_0009CAD0 *world, Counters_0009CAD0 *b);
          __forceinline void UpdateGoals(float dt, World_0009CAD0 *world, World_0009CAD0 *stats);
    /* does the item in the current combo satisfy requirement `req`? */
    __forceinline int ItemMatches(Goal_0009CAD0 **goals, int j, int k, Rider_0009CAD0 *rider, int req, int item) {
        int idOk = 0;
        if (rider->f1084->func_00109380(item) == goals[j]->f1C8[k]->f238[req] - 1)
            idOk = 1;
        if (goals[j]->f1C8[k]->f238[req] == 999 && rider->f120C != 0)
            idOk = 1;
        int valueOk = 0;
        if (rider->f1084->func_00109390(item) == goals[j]->f1C8[k]->f248[req])
            valueOk = 1;
        int optionOk = 0;
        int option = rider->f1084->func_001093A0(item);
        if (goals[j]->f1C8[k]->f258[req] == -1 || option == goals[j]->f1C8[k]->f258[req])
            optionOk = 1;
        return idOk && valueOk && optionOk;
    }
          /* does the player currently satisfy requirement `e` of the goal? */
      __forceinline int RequirementMet(Goal_0009CAD0 **goals, int j, int k, int e, int n, Rider_0009CAD0 *rider,
                                       World_0009CAD0 *world, World_0009CAD0 *stats) {
          if (goals[j]->f1C8[k]->f2580[e] != 0) {
              int allow;
              if (goals[j]->f1C8[k]->f25A8[e] != 0)
                  allow = unk198->f64->f530->f34[n]->fC;
              else
                  allow = stats->f28[n]->f18;
              if (!allow)
                  return 0;
              int lowOk = 0;
              int placeOk = 0;
              int place = goals[j]->f1C8[k]->f2AA8[e];
              if (place == -1 || rider->f718 == place)
                  placeOk = 1;
              int stateOk = 0;
              int state = goals[j]->f1C8[k]->f2AD0[e];
              if (rider->fA44 == state)
                  stateOk = 1;
              if (state == -1)
                  stateOk = 1;
              if (!placeOk || !stateOk)
                  return 0;
              float low = goals[j]->f1C8[k]->f2AF8[e];
              if (low == 0.0f)
                  lowOk = 1;
              else if (low < rider->f484)
                  lowOk = 1;
              float high = goals[j]->f1C8[k]->f2B20[e];
              if (high != 0.0f && !(high < rider->f488))
                  return 0;
              if (!lowOk)
                  return 0;
              return allow;
          }
          if (goals[j]->f1C8[k]->f25D0[e] != 0)
              return unk198->f64->f56C[n]->fE0;
          return world->f28[n]->f4->active;
      }
      /* has the gap this goal names been cleared? */

          __forceinline int IsGapCleared(Goal_0009CAD0 **goals, int j, int k) {
          int cleared = 0;
          int found = 0;
          for (int m = 0; m < unk198->f64->f568; m++) {
              if (!found && func_001EA426(goals[j]->f1C8[k]->f138, unk198->f64->f56C[m]->f60) == 0) {
                  found = 1;
                  if (unk198->f64->f56C[m]->fE0 != 0)
                      cleared = 1;
              }
          }
          return cleared;
      }
};
#define SUB_0009CAD0 goals[j]->f1C8[k]
#define SUBGOAL goals[j]->f1C8[k]

static __forceinline void UpdateSubgoal_0009CAD0(S_0009CAD0 *self, Goal_0009CAD0 **goals,
    int j, int k, Rider_0009CAD0 *rider, World_0009CAD0 *world, World_0009CAD0 *stats, int &complete)
{
    int any, found;
    if (SUBGOAL->f40 != 0)
        return;
    if (rider->f1178 == 0 && rider->f117C != 0) {
        SUBGOAL->f2F0 = 0;
        SUBGOAL->f2F4 = 0;
        SUBGOAL->f2F8 = 0;
        SUBGOAL->f2FC = 0;
    }
    if (SUBGOAL->f0 == 1) {
        int added = 0;
        int total = 0;
        any = 0;
        for (int e = 0; e < SUBGOAL->f2554; e++) {
            int n = SUBGOAL->f2558[e];
            int allow, lowOk, placeOk, stateOk, place, state;
            int *slot;
            float low, high;
            if (SUBGOAL->f2580[e] != 0) {
                if (SUBGOAL->f25A8[e] != 0)
                    allow = self->unk198->f64->f530->f34[n]->fC;
                else
                    allow = stats->f28[n]->f18;
                if (!allow)
                    goto notMet;
                lowOk = 0;
                placeOk = 0;
                place = SUBGOAL->f2AA8[e];
                if (place == -1 || rider->f718 == place)
                    placeOk = 1;
                stateOk = 0;
                state = SUBGOAL->f2AD0[e];
                if (rider->fA44 == state)
                    stateOk = 1;
                if (state == -1)
                    stateOk = 1;
                if (!placeOk || !stateOk)
                    goto notMet;
                low = SUBGOAL->f2AF8[e];
                if (low == 0.0f)
                    lowOk = 1;
                else if (low < rider->f484)
                    lowOk = 1;
                high = SUBGOAL->f2B20[e];
                if (high != 0.0f && !(high < rider->f488)) {
                notMet:
                    if (SUBGOAL->f6388[e] != 0)
                        goto met;
                    any = 1;
                    continue;
                }
                if (!lowOk || (unsigned int)allow < 1)
                    goto notMet;
            } else {
                if (SUBGOAL->f25D0[e] != 0)
                    allow = self->unk198->f64->f56C[n]->fE0;
                else
                    allow = world->f28[n]->f4->active;
                if (!allow)
                    goto notMet;
            }
        met:
            allow = 1;
            if (func_001EA426(SUBGOAL->f2B48[e], &D_0027A9D8) == 0) {
                if (I4(rider->f20C, 0x30) == 0) {
                    float time = rider->f744;
                    float limit = F4(rider->f1EC, 0x3c) - 5.0f;
                    if (time < limit)
                        allow = 0;
                }
            }
            slot = &SUBGOAL->f6388[e];
            if (*slot == 0) {
                if (allow) {
                    *slot = 1;
                    added = 1;
                    SUBGOAL->func_00096450(e);
                    SUBGOAL->f63B0[e] = I4(P4(D_002A8490, 0x2a4), 0x124);
                } else {
                    world->f28[n]->f4->active = 0;
                    any = 1;
                    continue;
                }
            }
            total++;
        }
        if (any != 0) {
            complete = 0;
            if (added != 0) {
                char number[5];
                char text[0x104];
                func_001ADCC0(number, 5, &D_00277038, total);
                func_001AC330(text, SUBGOAL->f48, number);
                self->unk198->f170->func_00083A70(text);
                complete = 0;
            }
        } else {
            SUBGOAL->f40 = 1;
            if (goals[j]->f1B8 > 1)
                self->unk198->f170->func_00083A70(SUBGOAL->f84);
        }
    } else if (SUBGOAL->f0 == 0) {
        if (SUBGOAL->f40 != 0)
            return;
        if (world->f28[SUBGOAL->f268]->f4->active == 0 || (goals[j]->f1BC != 0 && complete == 0))
            complete = 0;
        else if (goals[j]->f1B8 > 1)
            self->unk198->f170->func_00083A70(SUBGOAL->f84);
    } else if (SUBGOAL->f0 == 7) {
        if (SUBGOAL->f40 != 0)
            return;
        Thing_0009CAD0 *thing = world->f28[SUBGOAL->f268]->f4;
        if (!thing->active) {
            complete = 0;
            return;
        }
        if (rider->f69C == 0) {
            complete = 0;
            if (rider->f1178 != 0)
                thing->active = 0;
        } else {
            if (goals[j]->f1B8 > 1)
                self->unk198->f170->func_00083A70(SUBGOAL->f84);
            SUBGOAL->f40 = 1;
        }
    } else if (SUBGOAL->f0 == 4) {
        int needed = self->func_00097CA0(goals[j]->fB4);
        int enough = 0;
        if (self->unk198->f64->f4E0->f1A8->fA40 >= needed)
            enough = 1;
        if (world->f28[SUBGOAL->f268]->f4->active != 0 && enough)
            complete = 1;
        else
            complete = 0;
    } else if (SUBGOAL->f0 == 2) {
        int needed = self->func_00097CA0(goals[j]->fB4);
        complete = self->unk198->f64->f4E0->f1A8->fA40 >= needed ? 1 : 0;
    } else if (SUBGOAL->f0 == 3) {
        int needed = self->func_00097CA0(goals[j]->fB4);
        complete = self->unk198->f64->f4E0->f1A8->fA58 >= needed ? 1 : 0;
    } else if (SUBGOAL->f0 == 6) {
        int indices[4] = { -1, -1, -1, -1 };
        int needed = SUBGOAL->f228;
        int req;
        for (req = 0; req < needed; req++) {
            for (int item = 0; item < rider->f1084->func_00109370(); item++) {
                int idOk = 0;
                int id = rider->f1084->func_00109380(item);
                if (id == SUBGOAL->f238[req] - 1)
                    idOk = 1;
                if (SUBGOAL->f238[req] == 999 && rider->f120C != 0)
                    idOk = 1;
                int valueOk = 0;
                if (rider->f1084->func_00109390(item) == SUBGOAL->f248[req])
                    valueOk = 1;
                int optionOk = 0;
                int option = rider->f1084->func_001093A0(item);
                if (SUBGOAL->f258[req] == -1 || option == SUBGOAL->f258[req])
                    optionOk = 1;
                if (idOk && valueOk && optionOk)
                    indices[req] = item;
            }
        }
        int good = 1;
        for (req = 0; req < needed; req++)
            if (indices[req] == -1)
                good = 0;
        if (good && SUBGOAL->f22C != 0) {
            int prev = -1;
            for (req = 0; req < needed; req++) {
                if (indices[req] < prev)
                    good = 0;
                prev = indices[req];
            }
        }
        if (good)
            SUBGOAL->f2F0 = 1;
        else
            SUBGOAL->f2F0 = 0;
        int named = 0;
        if (SUBGOAL->f138[0] != 0) {
            found = 0;
            for (int m = 0; m < self->unk198->f64->f568; m++) {
                if (!found && func_001EA426(SUBGOAL->f138, self->unk198->f64->f56C[m]->f60) == 0) {
                    found = 1;
                    if (self->unk198->f64->f56C[m]->fE0 != 0)
                        named = 1;
                }
            }
        } else
            named = 1;
        if (named)
            SUBGOAL->f2F4 = 1;
        if (SUBGOAL->f2E8 == 0 || rider->f1128 != 0)
            SUBGOAL->f2FC = 1;
        switch (SUBGOAL->f2E4) {
        case 0:
            SUBGOAL->f2F8 = 1;
            break;
        case 1:
            if (rider->f1200 >= 180)
                SUBGOAL->f2F8 = 1;
            break;
        case 2:
            if (rider->f1200 >= 360)
                SUBGOAL->f2F8 = 1;
            break;
        case 3:
            if (rider->f1200 >= 540)
                SUBGOAL->f2F8 = 1;
            break;
        case 4:
            if (rider->f1200 >= 720)
                SUBGOAL->f2F8 = 1;
            break;
        case 5:
            if (rider->f1200 >= 900)
                SUBGOAL->f2F8 = 1;
            break;
        case 6:
            if (rider->f1204 != 0)
                SUBGOAL->f2F8 = 1;
            break;
        case 7:
            if (rider->f1208 != 0)
                SUBGOAL->f2F8 = 1;
            break;
        }
        if (SUBGOAL->f2F0 != 0 && SUBGOAL->f2F4 != 0 && SUBGOAL->f2F8 != 0 &&
            SUBGOAL->f2FC != 0 && SUBGOAL->f44 == 0) {
            goals[j]->f1C0 = 0.2f;
            SUBGOAL->f44 = 1;
        }
        complete = 0;
    } else if (SUBGOAL->f0 == 5) {
        /* has the gap this goal names been cleared? */
        int gapFound = 0;
        int gapDone = 0;
        for (int g = 0; g < self->unk198->f64->f568; g++) {
            if (!gapFound && func_001EA426(SUBGOAL->f138, self->unk198->f64->f56C[g]->f60) == 0) {
                gapFound = 1;
                if (self->unk198->f64->f56C[g]->fE0 != 0)
                    gapDone = 1;
            }
        }
        if (gapDone)
            SUBGOAL->f2F4 = 1;
        SUBGOAL->f2F0 = 1;
        SUBGOAL->f2F8 = 1;
        SUBGOAL->f2FC = 1;
        if (gapDone && goals[j]->f1C0 <= 0.0f) {
            goals[j]->f1C0 = 0.2f;
            SUBGOAL->f44 = 1;
            if (SUBGOAL->f2EC == 0)
                goals[j]->f1C4 = 1;
        }
        complete = 0;
    }
}
#define REQ_0009CAD0(offset) I4(SUB_0009CAD0, step + (offset))
#define SHOW_0009CAD0(text) unk198->f170->func_00083A70(text)
__forceinline void GoalUpdate_0009CAD0::UpdateGoals(float dt, World_0009CAD0 *world, World_0009CAD0 *stats)
{
    Rider_0009CAD0 *rider = unk198->f64->f4E0->f1A8;
    int found;
    int cleared;
    int j;
    int k;
    for (int group = 0; group < 3; group++) {
        Goal_0009CAD0 **goals = getGoals(group);
        int count = getGoalCount(group);
        for (j = 0; j < count; j++) {
            goals[j]->func_00096FE0(dt);
            if (group != getMode() && !goals[j]->f1A8)
                continue;
            int complete = 1;
            /* a finished goal is announced a moment later */
            if (goals[j]->f1C0 > 0.0f) {
                if ((rider->f1178 != 0 || rider->f5C8 != 0) && (rider->f454 == 0 || goals[j]->f1C4 != 0)) {
                    goals[j]->f1C0 -= dt;
                    if (goals[j]->f1C0 <= 0.0f) {
                                                  int any = 0;
                          int cleared = 0;
                          if (rider->f5C8 != 0)
                              complete = 0;
                                                  for (k = 0; k < goals[j]->f1B8; k++) {
                              if (SUB_0009CAD0->f40 == 0) {
                                  if (SUB_0009CAD0->f44 != 0) {
                                      if (complete != 0) {
                                          SUB_0009CAD0->f2F0 = 0;
                                        SUB_0009CAD0->f2F4 = 0;
                                        SUB_0009CAD0->f2F8 = 0;
                                        SUB_0009CAD0->f2FC = 0;
                                        SUB_0009CAD0->f40 = 1;
                                        cleared++;
                                        any = 1;
                                        if (SUB_0009CAD0->f84[0] != 0)
                                            SHOW_0009CAD0(SUB_0009CAD0->f84);
                                        if (goals[j]->f1B8 > 1)
                                            SUB_0009CAD0->func_00095D70();
                                    }
                                    SUB_0009CAD0->f44 = 0;
                                }
                            } else
                                cleared++;
                        }
                        goals[j]->f1C0 = 0.0f;
                        goals[j]->f1C4 = 0;
                        if (any != 0 && cleared < goals[j]->f1B8) {
                            char number[5];
                            char text[0x104];
                            func_001ADCC0(number, 5, &D_00277038, cleared);
                            func_001AC330(text, goals[j]->f78, number);
                            if (text[0])
                                SHOW_0009CAD0(text);
                        }
                    } else
                        complete = 0;
                } else
                    complete = 0;
            }
            if (goals[j]->f48E0 == 0) {
                                  for (k = 0; k < goals[j]->f1B8; k++) {
                      if (SUB_0009CAD0->f40 != 0)
                          continue;
                      if (rider->f1178 == 0 && rider->f117C != 0) {
                          SUB_0009CAD0->f2F0 = 0;
                          SUB_0009CAD0->f2F4 = 0;
                          SUB_0009CAD0->f2F8 = 0;
                          SUB_0009CAD0->f2FC = 0;
                      }
                      if (SUB_0009CAD0->f0 == 1) {
                          int added = 0;
                        int total = 0;
                        int missing = 0;
                        for (int e = 0; e < SUB_0009CAD0->f2554; e++) {
                                                          int n = SUB_0009CAD0->f2558[e];
                                                                                      int *slot;
                              int met = RequirementMet(goals, j, k, e, n, rider, world, stats);
                              if (!met && SUB_0009CAD0->f6388[e] == 0) {
                                  missing = 1;
                                  continue;
                              }
                              met = 1;
                            if (func_001EA426(SUB_0009CAD0->f2B48[e], &D_0027A9D8) == 0) {
                                if (I4(rider->f20C, 0x30) == 0) {
                                    float time = rider->f744;
                                    float limit = F4(rider->f1EC, 0x3c) - 5.0f;
                                    if (time < limit)
                                        met = 0;
                                }
                            }
                                                          slot = &SUB_0009CAD0->f6388[e];
                              if (*slot == 0) {
                                  if (met) {
                                      *slot = 1;
                                      added = 1;
                                    SUB_0009CAD0->func_00096450(e);
                                    SUB_0009CAD0->f63B0[e] = I4(P4(D_002A8490, 0x2a4), 0x124);
                                } else {
                                    world->f28[n]->f4->active = 0;
                                    missing = 1;
                                    continue;
                                }
                            }
                            total++;
                        }
                        if (missing != 0) {
                            complete = 0;
                            if (added != 0) {
                                char number[5];
                                char text[0x104];
                                func_001ADCC0(number, 5, &D_00277038, total);
                                func_001AC330(text, SUB_0009CAD0->f48, number);
                                SHOW_0009CAD0(text);
                                complete = 0;
                            }
                        } else {
                            SUB_0009CAD0->f40 = 1;
                            if (goals[j]->f1B8 > 1)
                                SHOW_0009CAD0(SUB_0009CAD0->f84);
                        }
                    } else if (SUB_0009CAD0->f0 == 0) {
                        if (SUB_0009CAD0->f40 != 0)
                            continue;
                        if (world->f28[SUB_0009CAD0->f268]->f4->active == 0 || (goals[j]->f1BC != 0 && complete == 0))
                            complete = 0;
                        else if (goals[j]->f1B8 > 1)
                            SHOW_0009CAD0(SUB_0009CAD0->f84);
                    } else if (SUB_0009CAD0->f0 == 7) {
                        if (SUB_0009CAD0->f40 != 0)
                            continue;
                        Thing_0009CAD0 *thing = world->f28[SUB_0009CAD0->f268]->f4;
                        if (!thing->active) {
                            complete = 0;
                            continue;
                        }
                        if (rider->f69C == 0) {
                            complete = 0;
                            if (rider->f1178 != 0)
                                thing->active = 0;
                        } else {
                            if (goals[j]->f1B8 > 1)
                                SHOW_0009CAD0(SUB_0009CAD0->f84);
                            SUB_0009CAD0->f40 = 1;
                        }
                    } else if (SUB_0009CAD0->f0 == 4) {
                        int needed = func_00097CA0(goals[j]->fB4);
                        int enough = 0;
                        if (unk198->f64->f4E0->f1A8->fA40 >= needed)
                            enough = 1;
                        if (world->f28[SUB_0009CAD0->f268]->f4->active != 0 && enough)
                            complete = 1;
                        else
                            complete = 0;
                    } else if (SUB_0009CAD0->f0 == 2) {
                        int needed = func_00097CA0(goals[j]->fB4);
                        complete = unk198->f64->f4E0->f1A8->fA40 >= needed ? 1 : 0;
                    } else if (SUB_0009CAD0->f0 == 3) {
                        int needed = func_00097CA0(goals[j]->fB4);
                        complete = unk198->f64->f4E0->f1A8->fA58 >= needed ? 1 : 0;
                    } else if (SUB_0009CAD0->f0 == 6) {
                                                  int indices[4] = { -1, -1, -1, -1 };
                          int needed = SUB_0009CAD0->f228;
                          int req;
                          for (req = 0; req < needed; req++) {
                              for (int item = 0; item < rider->f1084->func_00109370(); item++) {
                                  int idOk = 0;
                                int id = rider->f1084->func_00109380(item);
                                if (id == SUB_0009CAD0->f238[req] - 1)
                                    idOk = 1;
                                if (SUB_0009CAD0->f238[req] == 999 && rider->f120C != 0)
                                    idOk = 1;
                                int valueOk = 0;
                                if (rider->f1084->func_00109390(item) == SUB_0009CAD0->f248[req])
                                    valueOk = 1;
                                int optionOk = 0;
                                int option = rider->f1084->func_001093A0(item);
                                if (SUB_0009CAD0->f258[req] == -1 || option == SUB_0009CAD0->f258[req])
                                    optionOk = 1;
                                if (idOk && valueOk && optionOk)
                                    indices[req] = item;
                            }
                        }
                        int good = 1;
                        for (req = 0; req < needed; req++)
                            if (indices[req] == -1)
                                good = 0;
                        if (good && SUB_0009CAD0->f22C != 0) {
                            int prev = -1;
                            for (req = 0; req < needed; req++) {
                                if (indices[req] < prev)
                                    good = 0;
                                prev = indices[req];
                            }
                        }
                        if (good)
                            SUB_0009CAD0->f2F0 = 1;
                        else
                            SUB_0009CAD0->f2F0 = 0;
                        int named = 0;
                        if (SUB_0009CAD0->f138[0] != 0) {
                                                                                        found = 0;
                              for (int m = 0; m < unk198->f64->f568; m++) {
                                  if (!found && func_001EA426(SUB_0009CAD0->f138, unk198->f64->f56C[m]->f60) == 0) {
                                      found = 1;
                                    if (unk198->f64->f56C[m]->fE0 != 0)
                                        named = 1;
                                }
                            }
                        } else
                            named = 1;
                        if (named)
                            SUB_0009CAD0->f2F4 = 1;
                        if (SUB_0009CAD0->f2E8 == 0 || rider->f1128 != 0)
                            SUB_0009CAD0->f2FC = 1;
                        switch (SUB_0009CAD0->f2E4) {
                        case 0:
                            SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 1:
                            if (rider->f1200 >= 180)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 2:
                            if (rider->f1200 >= 360)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 3:
                            if (rider->f1200 >= 540)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 4:
                            if (rider->f1200 >= 720)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 5:
                            if (rider->f1200 >= 900)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 6:
                            if (rider->f1204 != 0)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 7:
                            if (rider->f1208 != 0)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        }
                        if (SUB_0009CAD0->f2F0 != 0 && SUB_0009CAD0->f2F4 != 0 && SUB_0009CAD0->f2F8 != 0 &&
                            SUB_0009CAD0->f2FC != 0 && SUB_0009CAD0->f44 == 0) {
                            goals[j]->f1C0 = 0.2f;
                            SUB_0009CAD0->f44 = 1;
                        }
                        complete = 0;
                    } else if (SUB_0009CAD0->f0 == 5) {
                        int named = IsGapCleared(goals, j, k);
                        if (named)
                            SUB_0009CAD0->f2F4 = 1;
                        SUB_0009CAD0->f2F0 = 1;
                        SUB_0009CAD0->f2F8 = 1;
                        SUB_0009CAD0->f2FC = 1;
                        if (named && goals[j]->f1C0 <= 0.0f) {
                            goals[j]->f1C0 = 0.2f;
                            SUB_0009CAD0->f44 = 1;
                            if (SUB_0009CAD0->f2EC == 0)
                                goals[j]->f1C4 = 1;
                        }
                        complete = 0;
                    }
                }
            }
            if (goals[j]->f48E0 == 0 && complete != 0) {
                func_00098080(goals[j]->fB4);
                goals[j]->func_00096AB0();
            }
        }
    }
}
__forceinline int GoalUpdate_0009CAD0::Update(float dt, World_0009CAD0 *world, Counters_0009CAD0 *b)
{
    int j;
    int k;
    int complete;
    int any, missing, added;
    Rider_0009CAD0 *rider = unk198->f64->f4E0->f1A8;
    for (int group = 0; group < 3; group++) {
        Goal_0009CAD0 **goals = getGoals(group);
        int count = getGoalCount(group);
        for (j = 0; j < count; j++) {
            goals[j]->func_00096FE0(dt);
            if (group != getMode() && goals[j]->f1A8 == 0)
                continue;
            complete = 1;
            if (goals[j]->f1C0 > 0.0f) {
                if ((rider->f1178 != 0 || rider->f5C8 != 0) && (rider->f454 == 0 || goals[j]->f1C4 != 0)) {
                    goals[j]->f1C0 -= dt;
                    if (goals[j]->f1C0 <= 0.0f) {
                        int cleared = 0;
                                                any = 0;
                          if (rider->f5C8 != 0)
                            complete = 0;
                        for (k = 0; k < goals[j]->f1B8; k++) {
                            if (SUB_0009CAD0->f40 == 0) {
                                if (SUB_0009CAD0->f44 != 0) {
                                    if (complete != 0) {
                                        SUB_0009CAD0->f2F0 = 0;
                                        SUB_0009CAD0->f2F4 = 0;
                                        SUB_0009CAD0->f2F8 = 0;
                                        SUB_0009CAD0->f2FC = 0;
                                        SUB_0009CAD0->f40 = 1;
                                        cleared++;
                                        any = 1;
                                        if (SUB_0009CAD0->f84[0] != 0)
                                            SHOW_0009CAD0(SUB_0009CAD0->f84);
                                        if (goals[j]->f1B8 > 1)
                                            SUB_0009CAD0->func_00095D70();
                                    }
                                    SUB_0009CAD0->f44 = 0;
                                }
                            } else
                                cleared++;
                        }
                        goals[j]->f1C0 = 0.0f;
                        goals[j]->f1C4 = 0;
                        if (any != 0 && cleared < goals[j]->f1B8) {
                            char number[5];
                            char text[0x104];
                            func_001ADCC0(number, 5, &D_00277038, cleared);
                            func_001AC330(text, goals[j]->f78, number);
                            if (text[0])
                                SHOW_0009CAD0(text);
                        }
                    } else
                        complete = 0;
                } else
                    complete = 0;
            }
                                        if (goals[j]->f48E0 == 0)
              for (k = 0; k < goals[j]->f1B8; k++) {
                if (SUB_0009CAD0->f40 != 0)
                    continue;
                if (rider->f1178 == 0 && rider->f117C != 0) {
                    SUB_0009CAD0->f2F0 = 0;
                    SUB_0009CAD0->f2F4 = 0;
                    SUB_0009CAD0->f2F8 = 0;
                    SUB_0009CAD0->f2FC = 0;
                }
                if (SUB_0009CAD0->f0 == 1) {
                    missing = 0;
                                          added = 0;

                    
                    int total = 0;
#define step (0x2580 + e * 4)
#define name (e * 0x78)
                    for (int e = 0; e < SUB_0009CAD0->f2554; e++) {
                        int n = REQ_0009CAD0(-0x28);
                        int allow;
                        if (REQ_0009CAD0(0) != 0) {
                            if (REQ_0009CAD0(0x28) != 0)
                                allow = unk198->f64->f530->f34[n]->fC;
                            else
                                allow = ((World_0009CAD0 *)b)->f28[n]->f18;
                                                                                                                      if (allow) {
                                  int lowOk = 0;
                                  int highOk = 0;
                                  int placeOk = 0;
                                  int stateOk = 0;
                                  int place = REQ_0009CAD0(0x528);
                                  if (place == -1 || rider->f718 == place)
                                      placeOk = 1;
                                  int state = REQ_0009CAD0(0x550);
                                  if (rider->fA44 == state)
                                      stateOk = 1;
                                  if (state == -1)
                                      stateOk = 1;
                                  if (placeOk && stateOk) {
                                      float low = F4(SUB_0009CAD0, step + 0x578);
                                      if (low == 0.0f || low < rider->f484)
                                          lowOk = 1;
                                      float high = F4(SUB_0009CAD0, step + 0x5a0);
                                      if (high == 0.0f || high < rider->f488)
                                          highOk = 1;
                                  }
                                  if (!highOk || !lowOk)
                                      allow = 0;
                              }

                          } else {
                              if (REQ_0009CAD0(0x50) != 0)
                                  allow = unk198->f64->f56C[n]->fE0;
                              else
                                  allow = world->f28[n]->f4->active;
                          }
                                                      if (allow || REQ_0009CAD0(0x3e08) != 0) {
                                                                  allow = 1;

                              if (func_001EA426((char *)SUB_0009CAD0 + name + 0x2b48, &D_0027A9D8) == 0) {
                                  if (I4(rider->f20C, 0x30) == 0 && rider->f744 < F4(rider->f1EC, 0x3c) - 5.0f)
                                                                                  allow = 0;

                              }
                              if (REQ_0009CAD0(0x3e08) == 0) {
                                                                      if (!allow) {
                                        world->f28[n]->f4->active = false;
                                      missing = 1;
                                      continue;
                                  }
                                  REQ_0009CAD0(0x3e08) = 1;
                                  added = 1;
                                  SUB_0009CAD0->func_00096450(e);
                                  REQ_0009CAD0(0x3e30) = I4(P4(D_002A8490, 0x2a4), 0x124);
                              }
                              total++;
                          } else
                              missing = 1;
                      }
                    if (missing != 0) {
                        complete = 0;
                        if (added != 0) {
                            char number[5];
                            char text[0x104];
                            func_001ADCC0(number, 5, &D_00277038, total);
                            func_001AC330(text, SUB_0009CAD0->f48, number);
                            SHOW_0009CAD0(text);
                        }
                    } else {
                        SUB_0009CAD0->f40 = 1;
                        if (goals[j]->f1B8 > 1)
                            SHOW_0009CAD0(SUB_0009CAD0->f84);
                    }
                } else if (SUB_0009CAD0->f0 == 0) {
                    if (SUB_0009CAD0->f40 != 0)
                        continue;
                    if (world->f28[SUB_0009CAD0->f268]->f4->active == 0 || (goals[j]->f1BC != 0 && complete == 0))
                        complete = 0;
                    else if (goals[j]->f1B8 > 1)
                        SHOW_0009CAD0(SUB_0009CAD0->f84);
                } else if (SUB_0009CAD0->f0 == 7) {
                    if (SUB_0009CAD0->f40 != 0)
                        continue;
                    Thing_0009CAD0 *thing = world->f28[SUB_0009CAD0->f268]->f4;
                    if (!thing->active) {
                        complete = 0;
                        continue;
                    }
                    if (rider->f69C == 0) {
                        complete = 0;
                        if (rider->f1178 != 0)
                            thing->active = 0;
                    } else {
                        if (goals[j]->f1B8 > 1)
                            SHOW_0009CAD0(SUB_0009CAD0->f84);
                        SUB_0009CAD0->f40 = 1;
                    }
                } else if (SUB_0009CAD0->f0 == 4) {
                    int needed = func_00097CA0(goals[j]->fB4);
                    int enough = 0;
                    if (unk198->f64->f4E0->f1A8->fA40 >= needed)
                        enough = 1;
                    if (world->f28[SUB_0009CAD0->f268]->f4->active != 0 && enough)
                        complete = 1;
                    else
                        complete = 0;
                } else if (SUB_0009CAD0->f0 == 2) {
                    int needed = func_00097CA0(goals[j]->fB4);
                    complete = unk198->f64->f4E0->f1A8->fA40 >= needed ? 1 : 0;
                } else if (SUB_0009CAD0->f0 == 3) {
                    int needed = func_00097CA0(goals[j]->fB4);
                    complete = unk198->f64->f4E0->f1A8->fA58 >= needed ? 1 : 0;
                } else if (SUB_0009CAD0->f0 == 6) {
                                                                int indices[4] = { -1, -1, -1, -1 };
                      int needed = SUB_0009CAD0->f228;
                    int req;
                    for (req = 0; req < needed; req++) {
                        for (int item = 0; item < rider->f1084->func_00109370(); item++) {
                                                                                        if (ItemMatches(goals, j, k, rider, req, item))
                                  indices[req] = item;
                        }
                    }
                    int good = 1;
                    for (req = 0; req < needed; req++)
                        if (indices[req] == -1)
                            good = 0;
                    if (good && SUB_0009CAD0->f22C != 0) {
                        int prev = -1;
                        for (req = 0; req < needed; req++) {
                            if (indices[req] < prev)
                                good = 0;
                            prev = indices[req];
                        }
                    }
                    if (good)
                        SUB_0009CAD0->f2F0 = 1;
                    else
                        SUB_0009CAD0->f2F0 = 0;
                                          int named = 0;
                      if (SUB_0009CAD0->f138[0] != 0) {
                                                      named = IsGapCleared(goals, j, k);

                    } else
                        named = true;
                    if (named)
                        SUB_0009CAD0->f2F4 = 1;
                    if (SUB_0009CAD0->f2E8 == 0 || rider->f1128 != 0)
                        SUB_0009CAD0->f2FC = 1;
                    switch (SUB_0009CAD0->f2E4) {
                    case 0:
                        SUB_0009CAD0->f2F8 = 1;
                        break;
                    case 1:
                        if (rider->f1200 >= 180)
                            SUB_0009CAD0->f2F8 = 1;
                        break;
                    case 2:
                        if (rider->f1200 >= 360)
                            SUB_0009CAD0->f2F8 = 1;
                        break;
                    case 3:
                        if (rider->f1200 >= 540)
                            SUB_0009CAD0->f2F8 = 1;
                        break;
                    case 4:
                        if (rider->f1200 >= 720)
                            SUB_0009CAD0->f2F8 = 1;
                        break;
                    case 5:
                        if (rider->f1200 >= 900)
                            SUB_0009CAD0->f2F8 = 1;
                        break;
                    case 6:
                        if (rider->f1204 != 0)
                            SUB_0009CAD0->f2F8 = 1;
                        break;
                    case 7:
                        if (rider->f1208 != 0)
                            SUB_0009CAD0->f2F8 = 1;
                        break;
                    }
                    if (SUB_0009CAD0->f2F0 != 0 && SUB_0009CAD0->f2F4 != 0 && SUB_0009CAD0->f2F8 != 0 &&
                        SUB_0009CAD0->f2FC != 0 && SUB_0009CAD0->f44 == 0) {
                        goals[j]->f1C0 = 0.2f;
                        SUB_0009CAD0->f44 = 1;
                    }
                    complete = 0;
                } else if (SUB_0009CAD0->f0 == 5) {
                                          int named = IsGapCleared(goals, j, k);

                    if (named)
                        SUB_0009CAD0->f2F4 = 1;
                    SUB_0009CAD0->f2F0 = 1;
                    SUB_0009CAD0->f2F8 = 1;
                    SUB_0009CAD0->f2FC = 1;
                    if (named && goals[j]->f1C0 <= 0.0f) {
                        goals[j]->f1C0 = 0.2f;
                        SUB_0009CAD0->f44 = 1;
                        if (SUB_0009CAD0->f2EC == 0)
                            goals[j]->f1C4 = 1;
                    }
                    complete = 0;
                }
            }
            if (goals[j]->f48E0 == 0 && complete != 0) {
                func_00098080(goals[j]->fB4);
                goals[j]->func_00096AB0();
            }
        }
    }
    return 1;
}

static __forceinline void vec3_set(float *out, float x, float y, float z) {
    out[3] = 1.0f;
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

template <class T> __forceinline T *At_0009CAD0(T **table, int offset) { return *(T **)((char *)table + offset); }
#define HUD_0009CAD0(text) self->unk198->f170->func_00083A70(text)
static __forceinline int Tick_0009CAD0(S_0009CAD0 *self, float dt, World_0009CAD0 *world, World_0009CAD0 *stats)
{
    int found;
    int any;
    int j;
    int k;
    Rider_0009CAD0 *rider = self->unk198->f64->f4E0->f1A8;
    for (int group = 0; group < 3; group++) {
        Goal_0009CAD0 **goals = self->getGoals(group);
        int count = self->getGoalCount(group);
        for (j = 0; j < count; j++) {
            goals[j]->func_00096FE0(dt);
            if (group == self->getMode() || goals[j]->f1A8) {
            int complete = 1;
            /* a finished goal is announced a moment later */
            if (goals[j]->f1C0 > 0.0f) {
                if ((rider->f1178 != 0 || rider->f5C8 != 0) && (rider->f454 == 0 || goals[j]->f1C4 != 0)) {
                    goals[j]->f1C0 -= dt;
                    if (goals[j]->f1C0 <= 0.0f) {
                        any = 0;
                        int cleared = 0;
                        if (rider->f5C8 != 0)
                            complete = 0;
                        for (k = 0; k < goals[j]->f1B8; k++) {
                            if (SUB_0009CAD0->f40 == 0) {
                                if (SUB_0009CAD0->f44 != 0) {
                                    if (complete != 0) {
                                        SUB_0009CAD0->f2F0 = 0;
                                        SUB_0009CAD0->f2F4 = 0;
                                        SUB_0009CAD0->f2F8 = 0;
                                        SUB_0009CAD0->f2FC = 0;
                                        SUB_0009CAD0->f40 = 1;
                                        cleared++;
                                        any = 1;
                                        if (SUB_0009CAD0->f84[0] != 0)
                                            HUD_0009CAD0(SUB_0009CAD0->f84);
                                        if (goals[j]->f1B8 > 1)
                                            SUB_0009CAD0->func_00095D70();
                                    }
                                    SUB_0009CAD0->f44 = 0;
                                }
                            } else
                                cleared++;
                        }
                        goals[j]->f1C0 = 0.0f;
                        goals[j]->f1C4 = 0;
                        if (any != 0 && cleared < goals[j]->f1B8) {
                            char number[5];
                            char text[0x104];
                            func_001ADCC0(number, 5, &D_00277038, cleared);
                            func_001AC330(text, goals[j]->f78, number);
                            if (text[0])
                                HUD_0009CAD0(text);
                        }
                    } else
                        complete = 0;
                } else
                    complete = 0;
            }
            if (goals[j]->f48E0 == 0) {
                for (k = 0; k < goals[j]->f1B8; k++) {
                    if (SUB_0009CAD0->f40 != 0)
                        continue;
                    if (rider->f1178 == 0 && rider->f117C != 0) {
                        SUB_0009CAD0->f2F0 = 0;
                        SUB_0009CAD0->f2F4 = 0;
                        SUB_0009CAD0->f2F8 = 0;
                        SUB_0009CAD0->f2FC = 0;
                    }
                    if (SUB_0009CAD0->f0 == 1) {
                        int added = 0;
                        int total = 0;
                        any = 0;
                        for (int e = 0; e < SUB_0009CAD0->f2554; e++) {
                            int n = SUB_0009CAD0->f2558[e];
                            int allow, lowOk, placeOk, stateOk, place, state;
                            int *slot;
                            float low, high;
                            if (SUB_0009CAD0->f2580[e] != 0) {
                                if (SUB_0009CAD0->f25A8[e] != 0)
                                    allow = self->unk198->f64->f530->f34[n]->fC;
                                else
                                    allow = stats->f28[n]->f18;
                                if (!allow)
                                    goto notMet;
                                lowOk = 0;
                                placeOk = 0;
                                place = SUB_0009CAD0->f2AA8[e];
                                if (place == -1 || rider->f718 == place)
                                    placeOk = 1;
                                stateOk = 0;
                                state = SUB_0009CAD0->f2AD0[e];
                                if (rider->fA44 == state)
                                    stateOk = 1;
                                if (state == -1)
                                    stateOk = 1;
                                if (!placeOk || !stateOk)
                                    goto notMet;
                                low = SUB_0009CAD0->f2AF8[e];
                                if (low == 0.0f)
                                    lowOk = 1;
                                else if (low < rider->f484)
                                    lowOk = 1;
                                high = SUB_0009CAD0->f2B20[e];
                                if (high != 0.0f && !(high < rider->f488)) {
                                notMet:
                                    if (SUB_0009CAD0->f6388[e] != 0)
                                        goto met;
                                    any = 1;
                                    continue;
                                }
                                if (!lowOk || (unsigned int)allow < 1)
                                    goto notMet;
                            } else {
                                if (SUB_0009CAD0->f25D0[e] != 0)
                                    allow = self->unk198->f64->f56C[n]->fE0;
                                else
                                    allow = world->f28[n]->f4->active;
                                if (!allow)
                                    goto notMet;
                            }
                        met:
                            allow = 1;
                            if (func_001EA426(SUB_0009CAD0->f2B48[e], &D_0027A9D8) == 0) {
                                if (I4(rider->f20C, 0x30) == 0) {
                                    float time = rider->f744;
                                    float limit = F4(rider->f1EC, 0x3c) - 5.0f;
                                    if (time < limit)
                                        allow = 0;
                                }
                            }
                            slot = &SUB_0009CAD0->f6388[e];
                            if (*slot == 0) {
                                if (allow) {
                                    *slot = 1;
                                    added = 1;
                                    SUB_0009CAD0->func_00096450(e);
                                    SUB_0009CAD0->f63B0[e] = I4(P4(D_002A8490, 0x2a4), 0x124);
                                } else {
                                    world->f28[n]->f4->active = 0;
                                    any = 1;
                                    continue;
                                }
                            }
                            total++;
                        }
                        if (any != 0) {
                            complete = 0;
                            if (added != 0) {
                                char number[5];
                                char text[0x104];
                                func_001ADCC0(number, 5, &D_00277038, total);
                                func_001AC330(text, SUB_0009CAD0->f48, number);
                                HUD_0009CAD0(text);
                                complete = 0;
                            }
                        } else {
                            SUB_0009CAD0->f40 = 1;
                            if (goals[j]->f1B8 > 1)
                                HUD_0009CAD0(SUB_0009CAD0->f84);
                        }
                    } else if (SUB_0009CAD0->f0 == 0) {
                        if (SUB_0009CAD0->f40 != 0)
                            continue;
                        if (world->f28[SUB_0009CAD0->f268]->f4->active == 0 || (goals[j]->f1BC != 0 && complete == 0))
                            complete = 0;
                        else if (goals[j]->f1B8 > 1)
                            HUD_0009CAD0(SUB_0009CAD0->f84);
                    } else if (SUB_0009CAD0->f0 == 7) {
                        if (SUB_0009CAD0->f40 != 0)
                            continue;
                        Thing_0009CAD0 *thing = world->f28[SUB_0009CAD0->f268]->f4;
                        if (!thing->active) {
                            complete = 0;
                            continue;
                        }
                        if (rider->f69C == 0) {
                            complete = 0;
                            if (rider->f1178 != 0)
                                thing->active = 0;
                        } else {
                            if (goals[j]->f1B8 > 1)
                                HUD_0009CAD0(SUB_0009CAD0->f84);
                            SUB_0009CAD0->f40 = 1;
                        }
                    } else if (SUB_0009CAD0->f0 == 4) {
                        int needed = self->func_00097CA0(goals[j]->fB4);
                        int enough = 0;
                        if (self->unk198->f64->f4E0->f1A8->fA40 >= needed)
                            enough = 1;
                        if (world->f28[SUB_0009CAD0->f268]->f4->active != 0 && enough)
                            complete = 1;
                        else
                            complete = 0;
                    } else if (SUB_0009CAD0->f0 == 2) {
                        int needed = self->func_00097CA0(goals[j]->fB4);
                        complete = self->unk198->f64->f4E0->f1A8->fA40 >= needed ? 1 : 0;
                    } else if (SUB_0009CAD0->f0 == 3) {
                        int needed = self->func_00097CA0(goals[j]->fB4);
                        complete = self->unk198->f64->f4E0->f1A8->fA58 >= needed ? 1 : 0;
                    } else if (SUB_0009CAD0->f0 == 6) {
                        int indices[4] = { -1, -1, -1, -1 };
                        int needed = SUB_0009CAD0->f228;
                        int req;
                        for (req = 0; req < needed; req++) {
                            for (int item = 0; item < rider->f1084->func_00109370(); item++) {
                                int idOk = 0;
                                int id = rider->f1084->func_00109380(item);
                                if (id == SUB_0009CAD0->f238[req] - 1)
                                    idOk = 1;
                                if (SUB_0009CAD0->f238[req] == 999 && rider->f120C != 0)
                                    idOk = 1;
                                int valueOk = 0;
                                if (rider->f1084->func_00109390(item) == SUB_0009CAD0->f248[req])
                                    valueOk = 1;
                                int optionOk = 0;
                                int option = rider->f1084->func_001093A0(item);
                                if (SUB_0009CAD0->f258[req] == -1 || option == SUB_0009CAD0->f258[req])
                                    optionOk = 1;
                                if (idOk && valueOk && optionOk)
                                    indices[req] = item;
                            }
                        }
                        int good = 1;
                        for (req = 0; req < needed; req++)
                            if (indices[req] == -1)
                                good = 0;
                        if (good && SUB_0009CAD0->f22C != 0) {
                            int prev = -1;
                            for (req = 0; req < needed; req++) {
                                if (indices[req] < prev)
                                    good = 0;
                                prev = indices[req];
                            }
                        }
                        if (good)
                            SUB_0009CAD0->f2F0 = 1;
                        else
                            SUB_0009CAD0->f2F0 = 0;
                        int named = 0;
                        if (SUB_0009CAD0->f138[0] != 0) {
                            found = 0;
                            for (int m = 0; m < self->unk198->f64->f568; m++) {
                                if (!found && func_001EA426(SUB_0009CAD0->f138, self->unk198->f64->f56C[m]->f60) == 0) {
                                    found = 1;
                                    if (self->unk198->f64->f56C[m]->fE0 != 0)
                                        named = 1;
                                }
                            }
                        } else
                            named = 1;
                        if (named)
                            SUB_0009CAD0->f2F4 = 1;
                        if (SUB_0009CAD0->f2E8 == 0 || rider->f1128 != 0)
                            SUB_0009CAD0->f2FC = 1;
                        switch (SUB_0009CAD0->f2E4) {
                        case 0:
                            SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 1:
                            if (rider->f1200 >= 180)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 2:
                            if (rider->f1200 >= 360)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 3:
                            if (rider->f1200 >= 540)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 4:
                            if (rider->f1200 >= 720)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 5:
                            if (rider->f1200 >= 900)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 6:
                            if (rider->f1204 != 0)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        case 7:
                            if (rider->f1208 != 0)
                                SUB_0009CAD0->f2F8 = 1;
                            break;
                        }
                        if (SUB_0009CAD0->f2F0 != 0 && SUB_0009CAD0->f2F4 != 0 && SUB_0009CAD0->f2F8 != 0 &&
                            SUB_0009CAD0->f2FC != 0 && SUB_0009CAD0->f44 == 0) {
                            goals[j]->f1C0 = 0.2f;
                            SUB_0009CAD0->f44 = 1;
                        }
                        complete = 0;
                    } else if (SUB_0009CAD0->f0 == 5) {
                        /* has the gap this goal names been cleared? */
                        int gapFound = 0;
                        int gapDone = 0;
                        for (int g = 0; g < self->unk198->f64->f568; g++) {
                            if (!gapFound && func_001EA426(SUB_0009CAD0->f138, self->unk198->f64->f56C[g]->f60) == 0) {
                                gapFound = 1;
                                if (self->unk198->f64->f56C[g]->fE0 != 0)
                                    gapDone = 1;
                            }
                        }
                        if (gapDone)
                            SUB_0009CAD0->f2F4 = 1;
                        SUB_0009CAD0->f2F0 = 1;
                        SUB_0009CAD0->f2F8 = 1;
                        SUB_0009CAD0->f2FC = 1;
                        if (gapDone && goals[j]->f1C0 <= 0.0f) {
                            goals[j]->f1C0 = 0.2f;
                            SUB_0009CAD0->f44 = 1;
                            if (SUB_0009CAD0->f2EC == 0)
                                goals[j]->f1C4 = 1;
                        }
                        complete = 0;
                    }
                }
            }
            if (goals[j]->f48E0 == 0 && complete != 0) {
                self->func_00098080(goals[j]->fB4);
                goals[j]->func_00096AB0();
            }
            }
        }
    }
    return 1;
}

int S_0009CAD0::func_0009CAD0(float dt, World_0009CAD0 *world, World_0009CAD0 *stats)
{
    struct { int group, count; } loop;
    char numbers[2][8];
    char messages[2][0x104];
    int any;
    int j;
    int k;
    if (world == 0 || world->f24 == 0)
        return 0;
    func_000988B0((char *)world, (char *)stats);
    Rider_0009CAD0 *rider = unk198->f64->f4E0->f1A8;
    for (loop.group = 0; loop.group < 3; loop.group++) {
        Goal_0009CAD0 **goals = getGoals(loop.group);
        loop.count = getGoalCount(loop.group);
        for (j = 0; j < loop.count;) {
            goals[j]->func_00096FE0(dt);
            int mode;
            if (unk198->f1C8)
                mode = mode1;
            else
                mode = mode0;
            if (loop.group == mode || goals[j]->f1A8) {
                int complete = 1;
                /* Announce finished goals after the delay expires. */
                if (goals[j]->f1C0 > 0.0f) {
                    if ((rider->f1178 != 0 || rider->f5C8 != 0) && (rider->f454 == 0 || goals[j]->f1C4 != 0)) {
                        goals[j]->f1C0 -= dt;
                        if (goals[j]->f1C0 <= 0.0f) {
                            if (rider->f5C8 != 0)
                                complete = 0;
                            any = 0;
                            int cleared = 0;
                            for (k = 0; k < goals[j]->f1B8; k++) {
                                if (SUBGOAL->f40 == 0) {
                                    if (SUBGOAL->f44 != 0) {
                                        if (complete != 0) {
                                            any = 1;
                                            SUBGOAL->f2F0 = 0;
                                            SUBGOAL->f2F4 = 0;
                                            SUBGOAL->f2F8 = 0;
                                            SUBGOAL->f2FC = 0;
                                            SUBGOAL->f40 = 1;
                                            cleared++;
                                            if (SUBGOAL->f84[0] != 0)
                                                unk198->f170->func_00083A70(SUBGOAL->f84);
                                            if (goals[j]->f1B8 > 1)
                                                SUBGOAL->func_00095D70();
                                        }
                                        SUBGOAL->f44 = 0;
                                    }
                                } else
                                    cleared++;
                            }
                            goals[j]->f1C0 = 0.0f;
                            goals[j]->f1C4 = 0;
                            if (any != 0 && cleared < goals[j]->f1B8) {
                                func_001ADCC0(numbers[0], 5, &D_00277038, cleared);
                                func_001AC330(messages[0], goals[j]->f78, numbers[0]);
                                if (messages[0][0])
                                    unk198->f170->func_00083A70(messages[0]);
                            }
                        } else
                            complete = 0;
                    } else
                        complete = 0;
                }
                if (goals[j]->f48E0 == 0) {
                    for (k = 0; k < goals[j]->f1B8; k++) {
                        int found, e;
                        struct { int placeOk; int indices[4]; } valid;
                        if (SUBGOAL->f40 == 0) {
                            if (rider->f1178 == 0 && rider->f117C != 0) {
                                SUBGOAL->f2F0 = 0;
                                SUBGOAL->f2F4 = 0;
                                SUBGOAL->f2F8 = 0;
                                SUBGOAL->f2FC = 0;
                            }
                            if (SUBGOAL->f0 == 1) {
                                int added = 0;
                                int total = 0;
                                any = 0;
                                for (e = 0; e < SUBGOAL->f2554; e++) {
                                    int n = SUBGOAL->f2558[e];
                                    int lowOk;
                                    int allow, stateOk, place, state;
                                    float low, high;
                                    if (SUBGOAL->f2580[e] != 0) {
                                        if (SUBGOAL->f25A8[e] != 0)
                                            allow = unk198->f64->f530->f34[n]->fC;
                                        else
                                            allow = stats->f28[n]->f18;
                                        if (allow) {
                                            lowOk = 0;
                                            valid.placeOk = 0;
                                            place = SUBGOAL->f2AA8[e];
                                            if (place == -1 || rider->f718 == place)
                                                valid.placeOk = 1;
                                            stateOk = 0;
                                            state = SUBGOAL->f2AD0[e];
                                            if (rider->fA44 == state)
                                                stateOk = 1;
                                            if (state == -1)
                                                stateOk = 1;
                                            if (valid.placeOk && stateOk) {
                                                low = SUBGOAL->f2AF8[e];
                                                if (low == 0.0f)
                                                    lowOk = 1;
                                                else if (low < rider->f484)
                                                    lowOk = 1;
                                                high = SUBGOAL->f2B20[e];
                                                if ((high != 0.0f && !(high < rider->f488)) || !lowOk)
                                                    allow = 0;
                                            } else
                                                allow = 0;
                                        }
                                    } else {
                                        if (SUBGOAL->f25D0[e] != 0)
                                            allow = unk198->f64->f56C[n]->fE0;
                                        else
                                            allow = world->f28[n]->f4->active;
                                    }
                                    if (allow || SUBGOAL->f6388[e]) {
                                        int timeOk = 1;
                                        if (func_001EA426(SUBGOAL->f2B48[e], &D_0027A9D8) == 0) {
                                            if (I4(rider->f20C, 0x30) == 0) {
                                                float time = rider->f744;
                                                float limit = F4(rider->f1EC, 0x3c) - 5.0f;
                                                if (time < limit)
                                                    timeOk = 0;
                                            }
                                        }
                                        if (SUBGOAL->f6388[e] == 0) {
                                            if (timeOk) {
                                                SUBGOAL->f6388[e] = 1;
                                                added = 1;
                                                SUBGOAL->func_00096450(e);
                                                SUBGOAL->f63B0[e] = I4(P4(D_002A8490, 0x2a4), 0x124);
                                                total++;
                                            } else {
                                                Thing_0009CAD0 *thing = world->f28[n]->f4;
                                                any = 1;
                                                thing->active = 0;
                                            }
                                        } else
                                            total++;
                                    } else
                                        any = 1;
                                }
                                if (any != 0)
                                    complete = 0;
                                if (any == 0) {
                                    SUBGOAL->f40 = 1;
                                    if (goals[j]->f1B8 > 1)
                                        unk198->f170->func_00083A70(SUBGOAL->f84);
                                } else if (added != 0) {
                                    func_001ADCC0(numbers[1], 5, &D_00277038, total);
                                    func_001AC330(messages[1], SUBGOAL->f48, numbers[1]);
                                    unk198->f170->func_00083A70(messages[1]);
                                    goto incomplete;
                                }
                            } else if (SUBGOAL->f0 == 0) {
                                if (SUBGOAL->f40 != 0)
                                    continue;
                                if (world->f28[SUBGOAL->f268]->f4->active == 0 || (goals[j]->f1BC != 0 && complete == 0)) {
                                    complete = 0;
                                    continue;
                                } else if (goals[j]->f1B8 > 1)
                                    unk198->f170->func_00083A70(SUBGOAL->f84);
                            } else if (SUBGOAL->f0 == 7) {
                                if (SUBGOAL->f40 != 0)
                                    continue;
                                Thing_0009CAD0 *thing = world->f28[SUBGOAL->f268]->f4;
                                if (thing->active) {
                                    if (rider->f69C == 0) {
                                        complete = 0;
                                        if (rider->f1178 != 0)
                                            thing->active = 0;
                                    } else {
                                        if (goals[j]->f1B8 > 1)
                                            unk198->f170->func_00083A70(SUBGOAL->f84);
                                        SUBGOAL->f40 = 1;
                                    }
                                } else
                                    complete = 0;
                            } else if (SUBGOAL->f0 == 4) {
                                int needed = func_00097CA0(goals[j]->fB4);
                                int score = unk198->f64->f4E0->f1A8->fA40;
                                int enough = 0;
                                if (score >= needed)
                                    enough = 1;
                                if (!world->f28[SUBGOAL->f268]->f4->active || !enough)
                                    goto incomplete;
                                complete = 1;
                            } else if (SUBGOAL->f0 == 2) {
                                int needed = func_00097CA0(goals[j]->fB4);
                                complete = unk198->f64->f4E0->f1A8->fA40 >= needed ? 1 : 0;
                            } else if (SUBGOAL->f0 == 3) {
                                int needed = func_00097CA0(goals[j]->fB4);
                                complete = unk198->f64->f4E0->f1A8->fA58 >= needed ? 1 : 0;
                            } else if (SUBGOAL->f0 == 6) {
                                e = SUBGOAL->f228;
                                for (int i = 0; i < 4; ++i)
                                    valid.indices[i] = -1;
                                int req;
                                for (req = 0; req < e; req++) {
                                    for (int item = 0; item < rider->f1084->func_00109370(); item++) {
                                        any = 0;
                                        int id = rider->f1084->func_00109380(item);
                                        if (id == SUBGOAL->f238[req] - 1)
                                            any = 1;
                                        if (SUBGOAL->f238[req] == 999 && rider->f120C != 0)
                                            any = 1;
                                        int valueOk = 0;
                                        if (rider->f1084->func_00109390(item) == SUBGOAL->f248[req])
                                            valueOk = 1;
                                        int optionOk = 0;
                                        int option = rider->f1084->func_001093A0(item);
                                        if (SUBGOAL->f258[req] == -1 || option == SUBGOAL->f258[req])
                                            optionOk = 1;
                                        if (any && valueOk && optionOk)
                                            valid.indices[req] = item;
                                    }
                                }
                                int good = 1;
                                for (req = 0; req < e; req++)
                                    if (valid.indices[req] == -1)
                                        good = 0;
                                if (good && SUBGOAL->f22C != 0) {
                                    int prev = -1;
                                    for (req = 0; req < e; req++) {
                                        if (valid.indices[req] < prev)
                                            good = 0;
                                        prev = valid.indices[req];
                                    }
                                }
                                if (good)
                                    SUBGOAL->f2F0 = 1;
                                else
                                    SUBGOAL->f2F0 = 0;
                                int named = 0;
                                if (SUBGOAL->f138[0] != 0) {
                                    found = 0;
                                    for (int m = 0; m < unk198->f64->f568 && !found; m++) {
                                        if (func_001EA426(SUBGOAL->f138, unk198->f64->f56C[m]->f60) == 0) {
                                            found = 1;
                                            if (unk198->f64->f56C[m]->fE0 != 0)
                                                named = 1;
                                        }
                                    }
                                } else
                                    named = 1;
                                if (named)
                                    SUBGOAL->f2F4 = 1;
                                if (SUBGOAL->f2E8 == 0 || rider->f1128 != 0)
                                    SUBGOAL->f2FC = 1;
                                switch (SUBGOAL->f2E4) {
                                case 1:
                                    if (rider->f1200 < 180)
                                        break;
                                    goto rotationDone;
                                case 2:
                                    if (rider->f1200 < 360)
                                        break;
                                    goto rotationDone;
                                case 3:
                                    if (rider->f1200 < 540)
                                        break;
                                    goto rotationDone;
                                case 4:
                                    if (rider->f1200 < 720)
                                        break;
                                    goto rotationDone;
                                case 5:
                                    if (rider->f1200 < 900)
                                        break;
                                    goto rotationDone;
                                case 6:
                                    if (rider->f1204 == 0)
                                        break;
                                    goto rotationDone;
                                case 7:
                                    if (rider->f1208 == 0)
                                        break;
                                    goto rotationDone;
                                case 0:
                                rotationDone:
                                    SUBGOAL->f2F8 = 1;
                                    break;
                                }
                                if (SUBGOAL->f2F0 != 0 && SUBGOAL->f2F4 != 0 && SUBGOAL->f2F8 != 0 &&
                                    SUBGOAL->f2FC != 0 && SUBGOAL->f44 == 0) {
                                    goals[j]->f1C0 = 0.2f;
                                    SUBGOAL->f44 = 1;
                                }
                                complete = 0;
                            } else if (SUBGOAL->f0 == 5) {
                                /* has the gap this goal names been cleared? */
                                int gapFound = 0;
                                any = 0;
                                for (int g = 0; g < unk198->f64->f568 && !gapFound; g++) {
                                    if (func_001EA426(SUBGOAL->f138, unk198->f64->f56C[g]->f60) == 0) {
                                        gapFound = 1;
                                        if (unk198->f64->f56C[g]->fE0 != 0)
                                            any = 1;
                                    }
                                }
                                if (any)
                                    SUBGOAL->f2F4 = 1;
                                SUBGOAL->f2F0 = 1;
                                SUBGOAL->f2F8 = 1;
                                SUBGOAL->f2FC = 1;
                                if (any && goals[j]->f1C0 <= 0.0f) {
                                    goals[j]->f1C0 = 0.2f;
                                    SUBGOAL->f44 = 1;
                                    if (SUBGOAL->f2EC == 0)
                                        goals[j]->f1C4 = 1;
                                    goto incomplete;
                                }
                                complete = 0;
                            }
                        }
                        continue;
                    incomplete:
                        complete = 0;
                    }
                }
                if (goals[j]->f48E0 == 0 && complete != 0) {
                    func_00098080(goals[j]->fB4);
                    goals[j]->func_00096AB0();
                    if (++j >= loop.count)
                        break;
                    continue;
                }
            }
            ++j;
        }
    }
    return 1;
}
void func_0009DA50(float *out, float *in, float s)
{
    s = D_00275460 / s;
    vec3_set(out, s * in[0], s * in[1], s * in[2]);
}
