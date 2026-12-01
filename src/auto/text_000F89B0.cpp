/* 1 function from 0x000F89B0 to 0x000FA620, found by Ghidra. */
#include "common.h"

struct RiderInputObject {
    int data[0x5B8 / 4];
    int _func_000F89B0(int a, int b);
    int _func_000301D0();
    int _func_00136170(int, int, int);
    void _func_000B9A80(int, int);
    void _func_000CEFC0();
    void _func_001BDF00(int);
    void _func_001BDE90(int);
    int _func_0005C1D0(int);
    int *_func_0005C020(int);
    void _func_000CEA00(int);
    void _func_000BBF90(const char *);
    void _func_00094E40(int, int, int);
    void _func_001B1980();
    int _func_001B1B20();
    void _func_00093120();
    int _func_00092A10();
    int _func_00092BE0();
    int _func_00092B40(int);
    int _func_00092A50(int *);
    int _func_00092AC0();
    int *_func_000BA9D0(int);
    void _func_000CFB20();
    void _func_000CE0D0(int);
    int _func_000BC180();
};
extern float _D_00278C58;
extern const char _D_0027DB68[], _D_0027E914[], _D_0027E904[], _D_0027E8F0[], _D_0027E8E4[], _D_0027E8C8[], _D_0027E8B0[], _D_0027E8A0[], _D_0027E888[], _D_0027E878[], _D_0027E85C[], _D_0027E83C[], _D_0027E824[], _D_0027E7E0[], _D_0027E7F8[], _D_0027E7C8[];
extern int *_D_002A8490;
struct RiderInputVirtual {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void Reset();
    virtual int Handle(int, int);
};
struct RiderInputNotification {
    int type, unk4, code, value;
    char unk10[0xbf0];
};
extern "C" int __stdcall _func_001DCAFF(int, RiderInputNotification *);
extern "C" char *strcpy(char *, const char *);

int RiderInputObject::_func_000F89B0(int a, int b)
{
    int *page = (int *)data[0x124/4];
    RiderInputObject *controller=(RiderInputObject *)page[0x24/4];
    if (page[0x138/4] == 4 || page[0x138/4] == 3) return 0;
    if (data[0x4B8/4] || data[0x4BC/4]) return 0;
    if (((RiderInputObject *)((int *)page[0x25C/4])[0x74/4])->_func_000301D0()) return 0;
    if (*(float *)&data[0x5B0/4] <= _D_00278C58) return 0;
    if ((data[0x498/4] || data[0x49C/4] || data[0x4A0/4] || data[0x4A4/4]) && !data[0x4A8/4]) return 0;
    if (data[0x288/4] || data[0x510/4]) return 0;
    int *game = (int *)_D_002A8490[0x2E0/4];
    if (game[1] == 4 || game[1] == 9) {
        if (a != game[0x300/4 + data[0x490/4]]) return 0;
    } else {
        switch (page[0x264/4]) {
        case 0: case 1:
            if (game[0x300/4]==-1) game[0x300/4]=a;
            if (a!=((int *)_D_002A8490[0x2e0/4])[0x300/4]) return 0;
            break;
        case 2:
            if (game[0x300/4]==a) return 0;
            if (game[0x304/4]==-1) game[0x304/4]=a;
            else if(game[0x304/4]!=a) return 0;
            break;
        }
    }
    RiderInputObject *input = (RiderInputObject *)_D_002A8490[2];
    if (b == input->_func_00136170(4,2,0) || b == ((RiderInputObject *)_D_002A8490[2])->_func_00136170(0x17,2,0)) goto confirm;
    if (b == ((RiderInputObject *)_D_002A8490[2])->_func_00136170(6,2,0)) {
        if (data[0x590/4] || data[0x43C/4 + data[0x48C/4]]) return 0;
        int rider = data[0x48C/4];
        if (rider == 2 || rider == 4 || rider == 7 || rider == 9 || rider == 13 || rider == 16) return 0;
        if (data[0x4F4/4] || data[0x558/4] || data[0x538/4] || data[0x57C/4] || data[0x580/4]) return 0;
        if (data[0x4F0/4] && !data[0x4E4/4]) return 0;
        if (!data[0x49C/4]) controller->_func_000B9A80(4,1);
        data[0x49C/4]=1; data[0x4B4/4]=0; data[0x4AC/4]=b; data[0x4B0/4]=a;
        if (!data[0x4A8/4]) return 0;
        if (data[0x4E4/4]) {
            data[0x510/4]=1; data[0x50C/4]=0; data[0x49C/4]=0;
            data[0x4E4/4]=0; data[0x51C/4]=1; data[0x514/4]=0; data[0x56C/4]=0;
            goto success;
        }
        _func_000CEFC0();
        {
            int selected;
            switch (data[0x48C/4]) {
case 1: selected=0; break;
case 3: selected=1; break;
case 5: selected=2; break;
case 6: selected=3; break;
case 8: selected=4; break;
case 10: selected=5; break;
case 11: selected=6; break;
case 12: selected=7; break;
case 14: selected=8; break;
case 15: selected=9; break;
            default: goto selected_rider;
            }
            ((int *)_D_002A8490[0x2e0/4])[0x2d8/4]=selected;
        }
selected_rider:
        ((int *)data[0x124/4])[0x138/4]=7;
        ((int *)data[0x124/4])[0x134/4]=0x16;
        data[0x56C/4]=0;
        goto success;
    }
    if (b == ((RiderInputObject *)_D_002A8490[2])->_func_00136170(7,2,0)) {
        if (data[0x4EC/4] || data[0x5B4/4] || data[0x57C/4] || data[0x580/4] || data[0x558/4]) return 0;
        if (!data[0x560/4] || data[0x4F0/4] || data[0x4F4/4]) goto success;
        if (!data[0x4A4/4]) {
            data[0x4BC/4]=1;
            controller->_func_000B9A80(4,1);
        }
        data[0x56C/4]=0;
        data[0x558/4]=1;
        goto success;
    }
    if (b == ((RiderInputObject *)_D_002A8490[2])->_func_00136170(0,2,0)) {
        if (data[0x4EC/4] || data[0x590/4] || data[0x538/4] || data[0x510/4] || data[0x558/4] || data[0x4E4/4] || data[0x4F4/4] || data[0x4F0/4] || data[0x57C/4] || data[0x580/4]) return 0;
        data[0x4C0/4]=1; data[0x5A8/4]=1;
        controller->_func_000B9A80(2,1);
        ((RiderInputObject *)((int *)data[0x140/4])[1])->_func_001BDF00(0);
        if (!((RiderInputObject *)((int *)_D_002A8490[0x2E0/4])[0x2C0/4])->_func_0005C1D0(((int *)((int *)data[0x140/4])[1])[0x30/4]-1))
            ((RiderInputObject *)((int *)data[0x140/4])[1])->_func_001BDF00(0);
        else if (!((int *)_D_002A8490[0x2E0/4])[1]) {
            int rider = ((int *)((int *)data[0x140/4])[1])[0x30/4];
            if (rider==2 || rider==4 || rider==7 || rider==9 || rider==16 || rider==13)
                ((RiderInputObject *)((int *)data[0x140/4])[1])->_func_001BDF00(0);
        }
        _func_000CEA00(a);
        switch (data[0x48C/4]) {
        case 1: ((RiderInputObject *)page)->_func_000BBF90(_D_0027DB68); break;
        case 2: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E914); break;
        case 3: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E904); break;
        case 4: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E8F0); break;
        case 5: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E8E4); break;
        case 6: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E8C8); break;
        case 7: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E8B0); break;
        case 8: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E8A0); break;
        case 9: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E888); break;
        case 10: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E878); break;
        case 11: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E85C); break;
        case 12: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E83C); break;
        case 13: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E824); break;
        case 14: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E7F8); break;
        case 15: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E7E0); break;
        case 16: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E7C8); break;
        }
        int selected=-1;
        switch (data[0x48C/4]) {
        case 1: selected=0; break;
        case 3: selected=1; break;
        case 5: selected=2; break;
        case 6: selected=3; break;
        case 8: selected=4; break;
        case 10: selected=5; break;
        case 11: selected=6; break;
        case 12: selected=7; break;
        case 14: selected=8; break;
        case 15: selected=9; break;
        }
        if (!((int *)_D_002A8490[0x2E0/4])[1] && selected!=-1)
            ((int *)_D_002A8490[0x2E0/4])[0x2D8/4]=selected;
        if (!((int *)_D_002A8490[0x2E0/4])[1] && selected!=-1)
            data[0x560/4]=!*((RiderInputObject *)((int *)_D_002A8490[0x2E0/4])[0x2C0/4])->_func_0005C020(selected);
        goto success;
    }
    if (b == ((RiderInputObject *)_D_002A8490[2])->_func_00136170(1,2,0)) {
        if (data[0x4EC/4] || data[0x538/4] || data[0x590/4] || data[0x510/4] || data[0x558/4] || data[0x4E4/4] || data[0x4F4/4] || data[0x4F0/4] || data[0x57C/4] || data[0x580/4]) return 0;
        data[0x4C0/4]=1; data[0x5A8/4]=1;
        controller->_func_000B9A80(2,1);
        ((RiderInputObject *)((int *)data[0x140/4])[1])->_func_001BDE90(0);
        if (!((RiderInputObject *)((int *)_D_002A8490[0x2E0/4])[0x2C0/4])->_func_0005C1D0(((int *)((int *)data[0x140/4])[1])[0x30/4]-1))
            ((RiderInputObject *)((int *)data[0x140/4])[1])->_func_001BDE90(0);
        else if (!((int *)_D_002A8490[0x2E0/4])[1]) {
            int rider = ((int *)((int *)data[0x140/4])[1])[0x30/4];
            if (rider==2 || rider==4 || rider==7 || rider==9 || rider==16 || rider==13)
                ((RiderInputObject *)((int *)data[0x140/4])[1])->_func_001BDE90(0);
        }
        _func_000CEA00(a);
        switch (data[0x48C/4]) {
        case 1: ((RiderInputObject *)page)->_func_000BBF90(_D_0027DB68); break;
        case 2: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E914); break;
        case 3: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E904); break;
        case 4: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E8F0); break;
        case 5: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E8E4); break;
        case 6: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E8C8); break;
        case 7: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E8B0); break;
        case 8: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E8A0); break;
        case 9: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E888); break;
        case 10: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E878); break;
        case 11: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E85C); break;
        case 12: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E83C); break;
        case 13: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E824); break;
        case 14: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E7F8); break;
        case 15: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E7E0); break;
        case 16: ((RiderInputObject *)page)->_func_000BBF90(_D_0027E7C8); break;
        }
        int selected;
        switch (data[0x48C/4]) {
        case 1: selected=0; break;
        case 3: selected=1; break;
        case 5: selected=2; break;
        case 6: selected=3; break;
        case 8: selected=4; break;
        case 10: selected=5; break;
        case 11: selected=6; break;
        case 12: selected=7; break;
        case 14: selected=8; break;
        case 15: selected=9; break;
        default: goto success;
        }
        if (!((int *)_D_002A8490[0x2E0/4])[1])
            ((int *)_D_002A8490[0x2E0/4])[0x2D8/4]=selected;
        if (!((int *)_D_002A8490[0x2E0/4])[1])
            data[0x560/4]=!*((RiderInputObject *)((int *)_D_002A8490[0x2E0/4])[0x2C0/4])->_func_0005C020(selected);
        goto success;
    }
    if (b == ((RiderInputObject *)_D_002A8490[2])->_func_00136170(5,2,0) || b == ((RiderInputObject *)_D_002A8490[2])->_func_00136170(0x18,2,0)) {
        if (data[0x538/4] || data[0x57c/4] || data[0x580/4] || data[0x590/4]) return 0;
        if (!data[0x4a0/4]) {
            if (!data[0x4f0/4] && !data[0x4f4/4] && !data[0x558/4] && (page[0x264/4]==1 || page[0x264/4]==0) && !data[0x4ec/4]) data[0x4bc/4]=1;
            ((RiderInputObject *)((int *)_D_002A8490[0x2e0/4])[0x2fc/4])->_func_00094E40(3,1,500);
            controller->_func_000B9A80(1,1);
        }
        if (!data[0x4a8/4]) {
            data[0x4ac/4]=b; data[0x4b4/4]=0; data[0x4a0/4]=1; data[0x4b0/4]=a; return 0;
        }
        data[0x4a0/4]=0; data[0x4a8/4]=0;
        if (data[0x4ec/4]) { data[0x4ec/4]=0; data[0x5b4/4]=1; return 0; }
        if (data[0x5b4/4]) {
            ((RiderInputVirtual *)this)->Reset();
            data[0x4b8/4]=0; data[0x4e0/4]=1;
            ((RiderInputObject *)data[0x480/4])->_func_001B1980();
            ((RiderInputObject *)data[0x568/4])->_func_001B1980();
            return 0;
        }
        switch (page[0x264/4]) {
        case 0:
            if (!data[0x4f0/4] && !data[0x4f4/4]) {
                if (data[0x558/4]) {
                    data[0x558/4]=0;
                    ((RiderInputObject *)data[0x4f8/4])->_func_00093120();
                    ((int *)_D_002A8490[0x2e0/4])[0x190/4]=data[0x48c/4]-1;
                    data[0x4b8/4]=1; goto success;
                }
                ((int *)data[0x124/4])[0x138/4]=7;
                if (((int *)_D_002A8490[0x2e0/4])[1]==2) {
                    ((RiderInputObject *)page)->_func_000BA9D0(15)[0x2cc/4]=0;
                    ((int *)data[0x124/4])[0x134/4]=15;
                    _func_000CFB20(); goto success;
                }
                ((int *)data[0x124/4])[0x134/4]=1;
                _func_000CFB20(); goto success;
            }
            if (data[0x4e4/4]) {
                ((RiderInputVirtual *)this)->Reset();
                data[0x4b8/4]=0; data[0x4e0/4]=1;
                ((RiderInputObject *)data[0x480/4])->_func_001B1980();
                ((RiderInputObject *)data[0x568/4])->_func_001B1980();
            } else {
                data[0x4f0/4]=0; data[0x4f4/4]=0; data[0x288/4]=1;
                _D_002A8490[0x124/4]=0;
                _func_000CEFC0();
                data[0x4a8/4]=0;
                ((RiderInputObject *)data[0x4f8/4])->_func_00093120();
            }
            if (data[0x4f0/4]) {
                int selected;
                switch (data[0x48c/4]) {
                case 1: selected=0; break;
case 3: selected=1; break;
case 5: selected=2; break;
case 6: selected=3; break;
case 8: selected=4; break;
case 10: selected=5; break;
case 11: selected=6; break;
case 12: selected=7; break;
case 14: selected=8; break;
case 15: selected=9; break;
                default: goto success;
                }
                *((RiderInputObject *)((int *)_D_002A8490[0x2e0/4])[0x2c0/4])->_func_0005C020(selected)=0;
                char *name=(char *)page[0x27c/4]+data[0x48c/4]*0x1a8-0xa4;
                strcpy((char *)((RiderInputObject *)((int *)_D_002A8490[0x2e0/4])[0x2c0/4])->_func_0005C020(selected)+0x5d4,name);
                int slot=((RiderInputObject *)page)->_func_000BC180();
                name=slot*0x120+(char *)page[0x280/4]+0x104;
                strcpy((char *)((RiderInputObject *)((int *)_D_002A8490[0x2e0/4])[0x2c0/4])->_func_0005C020(selected)+0x5dc,name);
            }
            goto success;
        case 1:
            ((int *)data[0x124/4])[0x138/4]=7;
            ((int *)data[0x124/4])[0x134/4]=10;
            ((RiderInputObject *)page)->_func_000BA9D0(10)[0x304/4]=0;
            _func_000CFB20(); goto success;
        case 2:
            page[0x264/4]=1;
            _func_000CE0D0(((int *)_D_002A8490[0x2e0/4])[0x190/4]);
            for (int i=0;i<16;i++) data[0x440/4+i]=0;
            data[0x490/4]=0; goto success;
        case 3:
            page[0x264/4]=2;
            _func_000CE0D0(((int *)_D_002A8490[0x2e0/4])[101]);
            data[273]=0; data[274]=0;
            data[0x490/4]=1; goto success;
        case 4:
            page[0x264/4]=3;
            _func_000CE0D0(((int *)_D_002A8490[0x2e0/4])[102]);
            data[274]=0; data[275]=0;
            data[0x490/4]=2; goto success;
        case 5:
            page[0x264/4]=4;
            _func_000CE0D0(((int *)_D_002A8490[0x2e0/4])[103]);
            data[275]=0; data[276]=0;
            data[0x490/4]=3; goto success;
        case 6:
            page[0x264/4]=5;
            _func_000CE0D0(((int *)_D_002A8490[0x2e0/4])[104]);
            data[276]=0; data[277]=0;
            data[0x490/4]=4; goto success;
        case 7:
            page[0x264/4]=6;
            _func_000CE0D0(((int *)_D_002A8490[0x2e0/4])[105]);
            data[277]=0; data[278]=0;
            data[0x490/4]=5; goto success;
        case 8:
            page[0x264/4]=7;
            _func_000CE0D0(((int *)_D_002A8490[0x2e0/4])[106]);
            data[278]=0; data[279]=0;
            data[0x490/4]=6; goto success;
        }
    }
    goto success;

confirm:
    if (page[0x2a4/4] && data[0x48c/4]!=1 && data[0x48c/4]!=6 && data[0x48c/4]!=15 && data[0x48c/4]!=3) return 0;
    if (data[0x4e4/4]) return 0;
    if (!data[0x498/4]) {
        if (((RiderInputObject *)data[0x480/4])->_func_001B1B20()>50) data[0x4bc/4]=1;
        else if (data[0x5b4/4]) { data[0x4bc/4]=0; data[0x498/4]=1; }
        if (data[0x4ec/4]) {
            data[0x4e8/4]=1; data[0x4ec/4]=0;
            ((RiderInputVirtual *)this)->Handle(a,b); return 0;
        }
        if (data[0x43c/4+data[0x48c/4]] && !data[0x590/4]) {
            data[0x590/4]=1;
            if (!((int *)_D_002A8490[0x2e0/4])[1]) data[0x4e0/4]=1;
            else data[0x528/4]=0;
            controller->_func_000B9A80(3,1);
            data[0x4bc/4]=0; return 1;
        }
        if (!data[0x4e8/4] && !data[0x558/4] && !data[0x4f4/4] && !data[0x57c/4] && !data[0x538/4]) data[0x4e0/4]=1;
        controller->_func_000B9A80(4,1);
    }
    {
        int selected;
        switch(data[0x48c/4]) {
        case 1: selected=0; break;
case 3: selected=1; break;
case 5: selected=2; break;
case 6: selected=3; break;
case 8: selected=4; break;
case 10: selected=5; break;
case 11: selected=6; break;
case 12: selected=7; break;
case 14: selected=8; break;
case 15: selected=9; break;
        default: goto accept;
        }
        if (((RiderInputObject *)data[0x4f8/4])->_func_00092A10() || data[0x498/4]) goto accept;
        if (!((int *)_D_002A8490[0x2e0/4])[1] && !data[0x538/4] && !data[0x57c/4] && !data[0x580/4] && !data[0x5ac/4]) {
            if (*((RiderInputObject *)((int *)_D_002A8490[0x2e0/4])[0x2c0/4])->_func_0005C020(selected)) goto accept;
            data[0x538/4]=1; data[0x580/4]=0; data[0x558/4]=0;
            ((RiderInputObject *)data[0x4f8/4])->_func_00093120(); return 0;
        }
    }
accept:
    if (!data[0x4a8/4]) {
        data[0x4b4/4]=0; data[0x498/4]=1; data[0x4ac/4]=b; data[0x4b0/4]=a; return 0;
    }
    if (data[0x590/4]) {
        data[0x590/4]=0; data[0x498/4]=0; data[0x4a8/4]=0; return 0;
    }
    if (data[0x5b4/4]) {
        RiderInputNotification notification;
        notification.type=2; notification.code=0x55; notification.value=data[0x52c/4];
        _func_001DCAFF(0,&notification); return 0;
    }
    if (data[0x4ec/4]) {
        ((RiderInputObject *)data[0x4f8/4])->_func_00093120();
        _D_002A8490[0x124/4]=0; data[0x288/4]=1;
        _func_000CEFC0();
        data[0x4a8/4]=0; data[0x498/4]=0; data[0x4ec/4]=0; return 1;
    }
    if (data[0x57c/4]) {
        if (((RiderInputObject *)data[0x4f8/4])->_func_00092BE0()) { data[0x4e8/4]=1; data[0x57c/4]=0;
            ((RiderInputVirtual *)this)->Handle(data[0x4b0/4],data[0x4ac/4]); }
        else if (data[0x5ac/4]) { data[0x4e8/4]=1; data[0x57c/4]=0;
            ((RiderInputVirtual *)this)->Handle(data[0x4b0/4],data[0x4ac/4]); }
        else {
            data[0x4f4/4]=1; data[0x528/4]=0; data[0x504/4]=1;
            data[0x498/4]=0; data[0x4a8/4]=0;
        }
        data[0x56c/4]=0; data[0x57c/4]=0; return 0;
    }
    if (data[0x580/4]) {
        data[0x580/4]=0; data[0x498/4]=0;
        ((int *)_D_002A8490[0x2e0/4])[0x190/4]=data[0x48c/4]-1;
        ((RiderInputVirtual *)this)->Reset();
        data[0x59c/4]=1; _D_002A8490[0x124/4]=0;
        ((RiderInputObject *)data[0x4f8/4])->_func_00093120(); return 0;
    }
    if (data[0x538/4]) {
        data[0x538/4]=0; data[0x4e8/4]=0; data[0x4f4/4]=0;
        _D_002A8490[0x124/4]=0; data[0x288/4]=1; _func_000CEFC0();
        data[0x4a8/4]=0; ((RiderInputObject *)data[0x4f8/4])->_func_00093120(); return 0;
    }
    if (!data[0x4e8/4]) {

    {
        int selected=-1;
        switch (data[0x48c/4]) {
        case 1: selected=0; break;
case 3: selected=1; break;
case 5: selected=2; break;
case 6: selected=3; break;
case 8: selected=4; break;
case 10: selected=5; break;
case 11: selected=6; break;
case 12: selected=7; break;
case 14: selected=8; break;
case 15: selected=9; break;
        }
        if (data[0x4f4/4]) {
            data[0x52c/4]=0x10c;
            ((RiderInputObject *)data[0x4f8/4])->_func_00092A50(&data[0x520/4]);
            if (data[0x52c/4]>data[0x520/4]) {
                data[0x4ec/4]=1;
                _D_002A8490[0x124/4]=1;
                data[0x4a8/4]=0; data[0x498/4]=0; data[0x518/4]=0; data[0x4f4/4]=0; return data[0x4ec/4];
            }
            _D_002A8490[0x124/4]=1;
            data[0x508/4]=1; data[0x510/4]=1; data[0x518/4]=1;
            data[0x4b4/4]=0; data[0x50c/4]=0; data[0x4f4/4]=0; data[0x514/4]=0;
            data[0x4b0/4]=a; data[0x4ac/4]=b; data[0x4e0/4]=0; goto finish;
        }
        else if (data[0x56c/4] && !data[0x4f0/4] && selected!=-1 && !*((RiderInputObject *)((int *)_D_002A8490[0x2e0/4])[0x2c0/4])->_func_0005C020(selected) && !((int *)_D_002A8490[0x2e0/4])[1]) {
            if (((RiderInputObject *)data[0x4f8/4])->_func_00092BE0()) {
                _D_002A8490[0x124/4]=1; data[0x4e8/4]=1; data[0x528/4]=0;
                ((RiderInputVirtual *)this)->Handle(data[0x4b0/4],data[0x4ac/4]);
            } else {
                _D_002A8490[0x124/4]=1; data[0x518/4]=0; data[0x4f4/4]=1; data[0x504/4]=1;
                data[0x514/4]=0; data[0x498/4]=0;
            }
            data[0x56c/4]=0; return 0;
        }
        else if (data[0x558/4] && !((int *)_D_002A8490[0x2e0/4])[1]) {
            _D_002A8490[0x124/4]=1; data[0x4b0/4]=a; data[0x4a8/4]=0; data[0x498/4]=0;
            data[0x55c/4]=1; data[0x514/4]=0; data[0x4b4/4]=0; data[0x4ac/4]=b;
            if (((RiderInputObject *)data[0x4f8/4])->_func_00092A10()) {data[0x510/4]=1;data[0x50c/4]=0;return data[0x510/4];}
            data[0x558/4]=0; ((RiderInputObject *)data[0x4f8/4])->_func_00093120(); goto success;
        }
    }
    if (!((int *)_D_002A8490[0x2e0/4])[1]) {
        _D_002A8490[0x124/4]=1;
        int selected=-1;
        switch (data[0x48c/4]) {
        case 1: selected=0; break;
case 3: selected=1; break;
case 5: selected=2; break;
case 6: selected=3; break;
case 8: selected=4; break;
case 10: selected=5; break;
case 11: selected=6; break;
case 12: selected=7; break;
case 14: selected=8; break;
case 15: selected=9; break;
        }
        if (selected!=-1 && ((RiderInputObject *)data[0x4f8/4])->_func_00092B40(selected)) {
            if (((RiderInputObject *)data[0x4f8/4])->_func_00092BE0()) data[0x4e8/4]=1;
            else if (data[0x5ac/4]) data[0x4e8/4]=1;
            else {
                data[0x4f4/4]=1; data[0x528/4]=0; data[0x504/4]=1; data[0x498/4]=0; data[0x4f0/4]=0;
            }
        }
        if (data[0x4e8/4]) {
            _D_002A8490[0x124/4]=0; data[0x4e8/4]=0; data[0x4f4/4]=0; data[0x288/4]=1;
            _func_000CEFC0(); data[0x4a8/4]=0;
            ((RiderInputObject *)data[0x4f8/4])->_func_00093120(); goto success;
        }
        if (data[0x4f0/4]) {
            if (!((RiderInputObject *)data[0x4f8/4])->_func_00092A50(&data[0x520/4])) {
                data[0x4e4/4]=1; data[0x498/4]=0; data[0x4a8/4]=0;
            }
            data[0x52c/4]=0;
            if (*((RiderInputObject *)((int *)_D_002A8490[0x2e0/4])[0x2c0/4])->_func_0005C020(selected)==1) data[0x52c/4]=1;
            for (int i=0;i<10;i++) {
                if (!*((RiderInputObject *)((int *)_D_002A8490[0x2e0/4])[0x2c0/4])->_func_0005C020(i) && !((RiderInputObject *)data[0x4f8/4])->_func_00092B40(i)) data[0x52c/4]++;
            }
            if (!((RiderInputObject *)data[0x4f8/4])->_func_00092AC0()) data[0x52c/4]+=4;
            if (data[0x52c/4]>data[0x520/4]) {data[0x4ec/4]=1;data[0x4f0/4]=0;return 0;}
            _D_002A8490[0x124/4]=1; data[0x578/4]=1; data[0x510/4]=1; data[0x500/4]=0;
            data[0x4f0/4]=0; data[0x50c/4]=0; data[0x514/4]=0; data[0x4ac/4]=b; data[0x498/4]=0; data[0x4b0/4]=a; goto success;
        }
        if (((RiderInputObject *)data[0x4f8/4])->_func_00092A10()) {data[0x4e0/4]=1;data[0x498/4]=0;return 0;}
        _D_002A8490[0x124/4]=1; data[0x4e8/4]=1;
        ((RiderInputVirtual *)this)->Handle(data[0x4b0/4],data[0x4ac/4]); goto success;
    }
    _D_002A8490[0x124/4]=0; data[0x288/4]=1; _func_000CEFC0(); data[0x4a8/4]=0;
finish:
    data[0x498/4]=0;
    goto success;
success:
    return 1;
    } else {
        data[0x4e8/4]=0; data[0x4f4/4]=0; data[0x4f0/4]=0; data[0x50c/4]=0;
        _D_002A8490[0x124/4]=0; data[0x288/4]=1;
        _func_000CEFC0(); data[0x4a8/4]=0;
        ((RiderInputObject *)data[0x4f8/4])->_func_00093120();
        data[0x4a8/4]=0; data[0x498/4]=0; data[0x56c/4]=0; data[0x4e0/4]=0; return 1;
    }
}
