#include "common.h"
#include "fdat092.h"

void func_801C5308(Obj801C52C0 *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_801CC0C0;
    func_801CC074(arg0);
}

void func_801C5338(Obj801C52C0 *arg0) {
    if (arg0->unk100 == 1) {
        arg0->unk36 = 1;
        arg0->unk58 = func_801CA1E4;
        arg0->unk5C = func_801CA6F4;
        func_8004E98C(&arg0->unk64, 0, 0, 0);
        return;
    }
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_801CC604;
    func_801CC074(arg0);
}

INCLUDE_RODATA("asm/USA/fdat092/nonmatchings/fdat092", D_801C4B40);

void func_801C53B8(Obj801C52C0 *arg0) {
    Sub801C55B4 vec;
    s16 angle;
    s32 offset;

    angle = func_80075EB4();
    offset = 0;
    switch (arg0->unk3C) {
    case 1:
    turn:
        arg0->unk12 = func_800132CC(arg0->unk12, angle, arg0->unk4->unk8);
        func_80014728(arg0->unk12 + offset, &vec);
        func_80014338(&vec, 0x3E8, &arg0->unkCC);
        break;
    case 2:
        angle += 0x200;
        goto turn;
    case 3:
        angle -= 0x200;
        goto turn;
    case 6:
        angle += 0x800;
        offset = 0x800;
        goto turn;
    case 7:
        angle += 0x600;
        offset = 0x800;
        goto turn;
    case 8:
        angle += 0xA00;
        offset = 0x800;
        goto turn;
    case 4:
        angle += 0x400;
        goto turn;
    case 5:
        angle -= 0x400;
        goto turn;
    default:
        func_800143B8(&arg0->unkCC, 0x1F4, 0x3E8, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C54F0(Obj801C93D4 *arg0, s32 arg1) {
    Seg801C7DA8 box;
    Sub801C55B4 vec;

    func_80014338(&arg0->unkCC, 500, &vec);
    vec.unk0 += arg0->unk8.unk0;
    vec.unk4 += arg0->unk8.unk4;
    box.unk0.unk0 = vec.unk0 - 50;
    box.unk8.unk0 = vec.unk0 + 50;
    box.unk0.unk4 = vec.unk4 - 50;
    box.unk8.unk4 = vec.unk4 + 50;
    box.unk0.unk2 = arg0->unk8.unk2 - arg0->unk2A;
    box.unk8.unk2 = arg0->unk8.unk2 + 100;
    if (func_80071DC4(&box, arg0->unk3A) == 0) {
        func_801C5808(arg0, 5);
        arg1 = arg0->unk41;
    }
    arg0->unk3C = arg1;
    func_80078598(arg0);
    func_8007732C(arg0, 0, 0, 0, &arg0->unkCC, func_801C53B8);
}

s32 func_801C55F4(Obj801C52C0 *arg0) {
    Buf801C55F4 buf;
    Sub801C55B4 vec;

    if (func_800745D0(arg0, &vec, 2, 0, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, (u16)arg0->unk36, 10000, -600, 200, -1600, 1600, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk64.unk12 = buf.unk18;
        arg0->unk64.unk14 = -buf.unk1A;
        arg0->unk64.unk16 = 0;
        return 1;
    }
    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    return 0;
}

void func_801C56E4(Obj801C52C0 *arg0) {
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CCB48) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk64.unk18 == 0 && func_801C55F4(arg0) != 0 && arg0->unk3F == 0 &&
        func_800781E8(arg0) != 0) {
        func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, D_801CCB6C, 1, 0, 1);
        arg0->unk148 = 0xF;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xA0;
        arg0->unk14C = 0x8C;
        arg0->unk15C = 1;
        arg0->unk3F = 0x1E;
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
    }
}

s32 func_801C5808(Obj801C52C0_fdat000 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 idx;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 5:
        arg0->unkCC.unk0 = arg0->unkCC.unk2 = arg0->unkCC.unk4 = 0;
        switch (arg0->unk41) {
        case 1:
            arg0->unk41 = 6;
            break;
        case 2:
            arg0->unk41 = 8;
            break;
        case 3:
            arg0->unk41 = 7;
            break;
        case 4:
            arg0->unk41 = 5;
            break;
        case 5:
            arg0->unk41 = 4;
            break;
        case 6:
            arg0->unk41 = 1;
            break;
        case 7:
            arg0->unk41 = 3;
            break;
        case 8:
            arg0->unk41 = 2;
            break;
        }
        return 0;
    case 0:
        if (dist > 5000) {
            func_800759A4(arg0, 1, &D_80039C78);
        } else {
            idx = func_80014DFC(10, D_801CCB8C, 1);
            if (idx != 0) {
                func_800759A4(arg0, D_801CCB98[idx], &D_80039C78);
            }
        }
        break;
    case 0x8100:
        return 0;
    }
    return 0;
}

void func_801C5940(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C5994(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C54F0;
    arg0->unk54 = func_801C5808;
    arg0->unk58 = func_801C56E4;
    arg0->unk5C = func_801C5940;
    arg0->unk64.unk18 = 0;
    arg0->unk41 = 0;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C5A30(Elem801C5F00 *arg0, s32 arg1) {
    s32 count;
    u16 *idx;

    count = arg0->unk26;
    idx = arg0->unk28 + 1;
    do {
        arg0->unk2C->unk10 = arg1;
        if (arg1 == 4) {
            arg0->unk38->unk6 = 0;
        }
        arg0 = &D_801D0B68[*idx++];
        count--;
    } while (count != 0);
}

s32 func_801C5A80(Elem801C5F00 *arg0, s32 arg1, Sub801C5A80 **arg2, ...) {
    Elem801C5F00 *elem;
    s32 state;

    switch (arg1) {
    case 0x8100:
        if (arg0->unk2C->unk10 >= 4) {
            break;
        }
        if (((*arg2)->unkC & 7) != 2) {
            return 0;
        }
        if (arg0->unk38->unk6 != 0) {
            func_800529F0(0, 0, arg0->unk38->unk6);
            return 1;
        }
    case 0x8200:
        state = 1;
        goto open;
    case 0x8201:
        state = 4;
    open:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C5A30(arg0, state);
        }
        return 1;
    }
    return 0;
}

s32 func_801C5B9C(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C5BEC(Elem801C5F00 *arg0, s32 arg1) {
    Sub801C5EA8 *sub;
    s32 turn;
    s32 rot;
    s32 dir;
    s16 speed;
    s16 v;
    s32 neg;

    sub = arg0->unk2C;
    if (arg1 >= 4) {
        turn = 0;
        dir = 1;
        if (arg1 == 4) {
            dir = -1;
        }
    } else {
        turn = 1;
        rot = arg1;
    }
    switch (sub->unk10) {
    case 2:
        rot += 2;
        dir = -dir;
    case 1:
    case 4:
        if (turn) {
            rot = (rot + arg0->unk16) & 3;
            sub->unk1E -= sub->unk20;
            if (sub->unk1E <= 0) {
                sub->unk1E += sub->unk12;
                speed = sub->unk1C;
            } else {
                speed = sub->unk1A;
            }
            D_801CCBA8 = speed;
            func_8001380C(&D_801CCBA4, &sub->unk8, rot);
        } else if (dir > 0) {
            sub->unk1E -= sub->unk20;
            if (sub->unk1E <= 0) {
                sub->unk1E += sub->unk12;
                v = sub->unk1C;
            } else {
                v = sub->unk1A;
            }
            sub->unk8.unk2 = v;
        } else {
            sub->unk1E -= sub->unk20;
            if (sub->unk1E <= 0) {
                sub->unk1E += sub->unk12;
                neg = -sub->unk1C;
            } else {
                neg = -sub->unk1A;
            }
            sub->unk8.unk2 = neg;
        }
        func_80072180(arg0);
        if (sub->unk10 == 1 || sub->unk10 == 4) {
            if (++sub->unk11 >= sub->unk12) {
                sub->unk10 += 2;
            }
            return 1;
        }
        if (--sub->unk11 == 0) {
            sub->unk10 = 0;
            D_801D0B98[*arg0->unk28].unk0 |= 0x100;
            return 2;
        }
        if (sub->unk11 >= sub->unk13 && arg0->unk38->unkA == 0) {
            if (func_801C5B9C((struct Obj801C4EB8 *)sub) != 0) {
                func_801C5A30(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C5B9C((struct Obj801C4EB8 *)sub) == 0) {
                func_801C5A30(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C5EAC(Elem801C5F00 *arg0) {
    u8 id;

    switch (func_801C5BEC(arg0, arg0->unk38->unk7)) {
    case 1:
        id = arg0->unk38->unk8;
        if (id != 0) {
            func_8004CC30(id, (u8 *)((arg0 - D_801D0B68) + 0x3000), &arg0->unk2C->unk22, 0x64, 0x1F40, 0x2710, 0);
        }
        break;
    case 2:
        id = arg0->unk38->unk9;
        if (id != 0) {
            func_8004CE44(id, &arg0->unk2C->unk22, 0x78, 0);
        }
        break;
    }
}

void func_801C5F80(Obj801C5F80 *arg0) {
    s32 unused[36];
    Sub801C5EA8 *sub;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = sub;
    sub->unk0 = func_801C5EAC;
    sub->unk4 = func_801C5A80;
    sub->unk10 = sub->unk11 = 0;
    sub->unk22 = arg0->unk10;
    sub->unk12 = arg0->unk38->unk2 / arg0->unk38->unk0;
    sub->unk13 = arg0->unk38->unk4 / arg0->unk38->unk0;
    dx = arg0->unk20.unk0 - arg0->unk18.unk0;
    dy = arg0->unk20.unk2 - arg0->unk18.unk2;
    dz = arg0->unk20.unk4 - arg0->unk18.unk4;
    if (dx < dz) {
        dx = dz;
    }
    sub->unk16 = dx;
    sub->unk18 = dy;
    func_800131D0(&sub->unk1A, sub->unk12, arg0->unk38->unk2);
}

s32 func_801C608C(Obj801C608C *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C55B4 pos;
    Sub801C608C_sp20 sp20;
    Sub801C608C *info;
    Sub801C608C_dmg *dmg;
    s32 hp;

    if (arg1 == 0x8000) {
        info = arg0->unk38;
        hp = info->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        dmg = *(Sub801C608C_dmg **)(&arg2 + 1);
        hp -= dmg->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            info->unk0 = 0xFFFF;
            if (info->unk4 != 0) {
                func_8004CE44(info->unk4, &arg0->unk10, info->unk5, 0);
            }
            if (info->unk3 != 0) {
                D_801CCBAC.unk0_17 = D_801CCBB0.unk0_17 = info->unk3 * 100;
                func_800869F0(0, &pos, D_801CCBAC.unk0_17, info->unk3 * 2 - 1, &D_801CCBAC);
            }
            if (info->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 30, 20, info->unk2, 0);
            }
            if (info->unkC != 0 && info->unkC != 99) {
                sp20.unk0 = 23;
                sp20.unk2 = info->unkE;
                sp20.unk4 = info->unkD;
                func_80087798(0, &pos, &sp20, info->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (info->unkC != 99) {
                    func_8006D39C((Obj801C52C0 *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(info->unk6, info->unk7, info->unk8, info->unkA, info->unkB);
            } else {
                if (info->unkC != 99) {
                    func_8006D39C((Obj801C52C0 *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
            }
        } else {
            info->unk0 = hp;
        }
    }
    return 0;
}

void func_801C62E4(Obj801C52C0 *arg0) {
    Sub801C5550 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C608C;
}

void func_801C6320(Obj801C6320 *arg0) {
    Sub801C6320 *info;
    Elem801C6320 *entry;
    Obj801C52C0 *obj;
    u8 state;

    info = arg0->unk38;
    entry = &D_8019FAB8.unk0[info->unk2];
    state = entry->unk0;
    if (state == 3) {
trigger:
        arg0->unk2C = NULL;
        if (func_8006D45C() != 0) {
            func_8008A0B0(info->unk3, info->unk4, info->unk6, info->unk8, info->unk9);
        }
    } else if (state == 1) {
        obj = &D_8019FAB8.unk2C00[entry->unk1];
        if (info->unk0 == 1 && obj->unk40 != 0xFF) {
            goto trigger;
        }
        if (obj->unk160 < info->unk0 - 1) {
            goto trigger;
        }
    }
}

void func_801C6404(Obj801C52C0 *arg0) {
    Sub801C5550 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C6320;
}

void func_801C6440(Obj801C52C0 *arg0) {
    Sub801C5550 *task;
    Sub801C6440 *info;
    s32 timer;

    if (arg0->unk38->unk0 == 1) {
        task = arg0->unk2C;
        timer = task->unk10;
        if (timer == 0) {
            if (func_8006D45C() != 0) {
                func_8006D39C(arg0);
                info = arg0->unk38;
                func_8008A0B0(info->unk4, info->unk5, info->unk6, info->unk8, info->unk9);
            }
        } else {
            task->unk10 = timer - 1;
        }
    }
}

s32 func_801C64DC(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C6500(Obj801C52C0 *arg0) {
    s32 unused[36];
    Sub801C5550 *task;

    task = func_80072120(4);
    arg0->unk2C = task;
    task->unk10 = arg0->unk38->unk2 * 22;
    arg0->unk2C->unk0 = func_801C6440;
    arg0->unk2C->unk4 = func_801C64DC;
}

void func_801C6574(Elem801C5F00 *arg0) {
    s32 idx;
    Sub801C6050 *info;

    idx = arg0 - D_801D0B68;
    if (D_801AC860[idx >> 5] & (1 << (idx & 0x1F))) {
        info = arg0->unk38;
        func_8004D610(&arg0->unk18, arg0->unk20, info->unk0, info->unk2, info->unk3, info->unk4, info->unk5, info->unk6);
    }
}

void func_801C660C(Obj801C52C0 *arg0) {
    s32 unused[36];
    Sub801C5550 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C6574;
    arg0->unk2C->unk4 = 0;
}

void func_801C6654(Obj801C5F00 *arg0) {
    u8 num;
    s32 count;
    Elem801C5F00 *elem;

    num = arg0->unk23;
    if (num != 0) {
        count = num;
        elem = &D_801D0B68[arg0->unk24];
        do {
            if (elem->unk2C != 0) {
                return;
            }
            count--;
            elem++;
        } while (count != 0);
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0x8000;
    }
}

void func_801C66B8(Obj801C5F00 *arg0) {
    u8 num;
    s32 count;
    Elem801C878C *elem;

    num = arg0->unk23;
    if (num != 0) {
        count = num;
        elem = &D_80198B08[arg0->unk24];
        do {
            if (elem->unk6 != -1) {
                return;
            }
            count--;
            elem++;
        } while (count != 0);
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0x8000;
    }
}

void func_801C6730(Obj801C6730 *arg0) {
    Sub801C6730 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    switch (arg0->unk22) {
    case 0:
        task->unk0 = func_801C6654;
        break;
    case 1:
        task->unk0 = func_801C66B8;
        break;
    }
}

void func_801C679C(void) {
}

Obj801C52C0 *func_801C67A4(s32 arg0) {
    Obj801C52C0 *obj;

    obj = &D_801A26B8[D_8019FAB9[arg0].unk0];
    obj->unk4C = 0;
    obj->unk50 = 0;
    obj->unk54 = 0;
    obj->unk58 = 0;
    obj->unk5C = 0;
    return obj;
}

void func_801C6800(s32 arg0) {
    Obj801C52C0 *obj;

    obj = &D_801A26B8[D_8019FAB9[arg0].unk0];
    D_8019F51C->unk20[obj->unk8.unk6](obj);
}

void func_801C6880(void) {
    if (D_801D0B52 == 0xA0) {
        Sub801C5F80 sp40 = { 7, 1000, 0 };
        Sub801C55B4 sp48;
        Sub801C55B4 sp50;
        Obj801C52C0 *obj1;
        Obj801C52C0 *obj2;
        Elem8008E530 *tbl;

        obj1 = &D_8019FAB8.unk2C00[D_8019FAB8.unk0[4].unk1];
        obj2 = &D_8019FAB8.unk2C00[D_8019FAB8.unk0[5].unk1];
        sp50.unk0 = obj1->unk8.unk0 - obj2->unk8.unk0;
        sp50.unk2 = obj1->unk8.unk2 - obj2->unk8.unk2;
        sp50.unk4 = obj1->unk8.unk4 - obj2->unk8.unk4;
        sp48.unk0 = obj2->unk8.unk0;
        sp48.unk2 = obj2->unk8.unk2 - (obj2->unk2A >> 1);
        sp48.unk4 = obj2->unk8.unk4;
        tbl = &D_8008E530[0];
        func_80085E98(
            obj2,
            (Sub801C55B4 *)&sp40,
            &sp48,
            &sp50,
            tbl->unk8,
            15000,
            tbl->unk10,
            (s32 *)&tbl->unk18,
            tbl->unkC,
            tbl->unkE,
            0,
            &tbl->unk0,
            &tbl->unk4,
            0,
            tbl->unk15
        );
    }
}

void func_801C69E4(Obj801C52C0 *arg0) {
    arg0->unk40 = 0;
    func_800754D0(arg0, D_801CCBB4);
    func_80078E1C(arg0);
}

void func_801C6A20(void) {
    u8 state;

    func_8008A80C();
    if (D_8019F528 == 0 && D_801CCBD8 == 0) {
        state = D_801D3B94->unk10;
        if (state == 1) {
            D_801CCBD8 = state;
            func_80078CFC(D_8019FB68);
            func_801C67A4(4)->unk5C = func_801C69E4;
            func_80078CFC(&D_8019FB68[0x2C]);
            func_801C67A4(5);
            func_8008C2FC(0x100, func_801C6880);
            func_801C6800(5);
        }
    }
}

void func_801C6ADC(Obj801C52C0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C6B5C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C6B84(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    u16 mask;

    arg0->unk148 |= 0xF;
    mask = arg1->unk38;
    if (arg0->unk15C & mask) {
        arg0->unk15C &= ~mask;
        arg0->unk14A = 0x3C;
        arg0->unk14B = 0x28;
        arg0->unk14C = 0x14;
    } else {
        arg0->unk15C |= mask;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xA0;
        arg0->unk14C = 0x8C;
    }
}

void func_801C6BF0(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C6C0C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C6C2C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C6C48(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C6C64(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C6C84(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C6CA0(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C6CC0(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C71E0);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C6D5C(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4) {
    Sub801C55B4 sp18;
    Sub801C55B4 sp20;
    Sub801C55B4 sp28;
    Sub801C55B4 sp30;
    Sub801C55B4 sp38;
    s32 ret;

    func_80076548(arg0, 0x10, func_801C6F14);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    sp18.unk0 = arg4->unk0 >> 6;
    sp18.unk4 = arg4->unk4 >> 6;
    sp18.unk2 = SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    ret = func_8004E06C(&sp18, &sp28, arg0->unk64.unk6, arg0->unk64.unk8, arg0->unk64.unk4);
    sp18 = sp28;
    sp38.unk0 = arg0->unk8.unk0 + sp28.unk0;
    sp38.unk2 = arg0->unk8.unk2 + sp28.unk2;
    sp38.unk4 = arg0->unk8.unk4 + sp28.unk4;
    if (func_80074800(arg0, &sp38, &sp18, 0) != 0) {
        if (sp18.unk2 <= 0) {
            sp28.unk2 = 0;
        }
        sp18 = sp28;
    }
    func_800749A0(arg0, &arg0->unk8, &sp30, &sp28);
    func_8004DFF8(&arg0->unk64, ret, &sp28);
}

void func_801C6F14(Obj801C93D4 *arg0) {
    Sub801C55B4 sp20;
    Elem801C52C0 *info;
    s32 speed;
    u8 *pair;

    info = arg0->unk108;
    func_80075FC0(arg0);
    switch (arg0->unk3C) {
    case 1:
        func_80014728(arg0->unk12, &sp20);
    move:
        arg0->unkCC.unk0 += (sp20.unk0 * info->unk1E) >> 12;
        arg0->unkCC.unk4 += (sp20.unk4 * info->unk1E) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > info->unk20) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * info->unk20) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * info->unk20) / speed;
        }
        break;
    case 2:
        func_80014728(arg0->unk12 + 0x200, &sp20);
        goto move;
    case 3:
        func_80014728(arg0->unk12 - 0x200, &sp20);
        goto move;
    case 6:
        func_80014728(arg0->unk12 + 0x800, &sp20);
        goto move;
    case 7:
        func_80014728(arg0->unk12 + 0x600, &sp20);
        goto move;
    case 8:
        func_80014728(arg0->unk12 + 0xA00, &sp20);
        goto move;
    case 4:
        func_80014728(arg0->unk12 + 0x400, &sp20);
        goto move;
    case 5:
        func_80014728(arg0->unk12 - 0x400, &sp20);
        goto move;
    default:
        speed = func_800143B8(&arg0->unkCC, info->unk1E, info->unk20, &arg0->unkCC);
        break;
    }
    arg0->unk122 = func_80013390(arg0->unk122, speed, 0x200);
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A && info->unk2F != 0) {
        pair = &info->unk30 + (D_801A5DC4 % info->unk2F) * 2;
        func_80078250(arg0, pair[0], pair[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C71E0(Obj801C93D4 *arg0) {
    Sub801C55B4 sp10;
    Elem801C52C0 *info;
    s32 minY;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    func_800784F8(arg0, 400, 160, 500);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    if (arg0->unk3C != 0x4B && (func_80075BC0(arg0, &sp10), sp10.unk2 < 0)) {
        minY = info->unk16;
        arg0->unkCC.unk2 -= minY;
        func_801C6ADC((Obj801C52C0 *)arg0);
        func_801C6B84((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C6B5C((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
    switch (arg0->unk3C) {
    case 0x41:
        func_80014728(arg0->unk12, &sp10);
    move:
        arg0->unkCC.unk0 += (sp10.unk0 * accel) >> 12;
        arg0->unkCC.unk4 += (sp10.unk4 * accel) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > maxSpeed) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / speed;
        }
        break;
    case 0x42:
        func_80014728(arg0->unk12 + 0x200, &sp10);
        goto move;
    case 0x43:
        func_80014728(arg0->unk12 - 0x200, &sp10);
        goto move;
    case 0x44:
        func_80014728(arg0->unk12 + 0x800, &sp10);
        goto move;
    case 0x45:
        func_80014728(arg0->unk12 + 0x600, &sp10);
        goto move;
    case 0x46:
        func_80014728(arg0->unk12 + 0xA00, &sp10);
        goto move;
    case 0x47:
        func_80014728(arg0->unk12 + 0x400, &sp10);
        goto move;
    case 0x48:
        func_80014728(arg0->unk12 - 0x400, &sp10);
        goto move;
    default:
        func_800143B8(&arg0->unkCC, (u32)accel >> 2, maxSpeed, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C74CC(Obj801C93D4 *arg0) {
    Sub801C55B4 sp20;
    Elem801C52C0 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C6ADC((Obj801C52C0 *)arg0);
    func_801C6B84((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, info->unk30, info->unk31, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)D_801A5DC0->unk1F00);
        func_80078250(arg0, info->unk32, info->unk33, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007832C(arg0, info->unk30, info->unk31);
        func_8007832C(arg0, info->unk32, info->unk33);
    }
    accel = info->unk1E;
    maxSpeed = info->unk20;
    switch (arg0->unk3C) {
    case 0x30:
        func_80014728(arg0->unk12, &sp20);
    move:
        arg0->unkCC.unk0 += (sp20.unk0 * accel) >> 12;
        arg0->unkCC.unk4 += (sp20.unk4 * accel) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > maxSpeed) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / speed;
        }
        break;
    case 0x31:
        func_80014728(arg0->unk12 + 0x200, &sp20);
        goto move;
    case 0x32:
        func_80014728(arg0->unk12 - 0x200, &sp20);
        goto move;
    case 0x35:
        func_80014728(arg0->unk12 + 0x800, &sp20);
        goto move;
    case 0x36:
        func_80014728(arg0->unk12 + 0x600, &sp20);
        goto move;
    case 0x37:
        func_80014728(arg0->unk12 + 0xA00, &sp20);
        goto move;
    case 0x33:
        func_80014728(arg0->unk12 + 0x400, &sp20);
        goto move;
    case 0x34:
        func_80014728(arg0->unk12 - 0x400, &sp20);
        goto move;
    case 0x38:
        func_800143B8(&arg0->unkCC, accel, maxSpeed, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

const s32 D_801C4D0C = 0;

void func_801C77D0(Obj801C93D4 *arg0, Elem801C52C0 *arg1, Sub801C5F80 *arg2) {
    Seg801C7DA8 sp20;
    Seg801C7DA8 sp30;
    Sub801C55B4 sp40;
    Sub801C55B4 sp48;
    Sub801C55B4 sp50;
    s32 len;
    s32 dmg;
    Obj801C52C0 *hit;

    if (arg1->unk42 & 0x8000) {
        Bit801CCBAC sp58 = { 0x1C4A, 300, 31 };
        len = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, len, arg0->unk64.unk8);
        dmg = 10;
        if (hit != NULL && hit >= D_801A26B8 && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C608C *)hit, &sp48, 20, 20, dmg, 1);
            func_800869F0(0, &sp48, 500, 6, &sp58);
        }
    } else {
        if (func_800745D0((Obj801C52C0 *)arg0, &sp20, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
            sp30.unk0.unk0 = (arg0->unk10C[0].unk0.unk0 + sp20.unk0.unk0) >> 1;
            sp30.unk0.unk2 = (arg0->unk10C[0].unk0.unk2 + sp20.unk0.unk2) >> 1;
            sp30.unk0.unk4 = (arg0->unk10C[0].unk0.unk4 + sp20.unk0.unk4) >> 1;
            sp30.unk8.unk0 = (arg0->unk10C[0].unk8.unk0 + sp20.unk8.unk0) >> 1;
            sp30.unk8.unk2 = (arg0->unk10C[0].unk8.unk2 + sp20.unk8.unk2) >> 1;
            sp30.unk8.unk4 = (arg0->unk10C[0].unk8.unk4 + sp20.unk8.unk4) >> 1;
            func_8007A334(arg0, &sp30, arg2);
            func_8007A334(arg0, &sp20, arg2);
            arg0->unk10C[0].unk0 = sp20.unk0;
            arg0->unk10C[0].unk8 = sp20.unk8;
        }
    }
}

void func_801C7AC0(Obj801C93D4 *arg0) {
    Elem801C52C0 *info;

    info = arg0->unk108;
    func_80075FC0(arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_801C6ADC((Obj801C52C0 *)arg0);
        func_801C6B84((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    } else {
        func_801C6B5C((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 20) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6BF0((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    } else {
        func_801C6C0C((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA > info->unk46 && arg0->unk64.unkA < info->unk47) {
        func_801C77D0(arg0, info, info->unk3C);
    } else if (arg0->unk64.unkA == info->unk46) {
        func_800745D0((Obj801C52C0 *)arg0, arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
    } else if (arg0->unk64.unkA >= info->unk47) {
        if (arg0->unk41 != 0) {
            arg0->unk64.unk2 = 1;
            arg0->unk36 &= ~0x10;
            func_8007A0E4(arg0);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C7C74(Obj801C93D4 *arg0) {
    Sub801C55B4 sp20;
    Sub801C5F80 sp28;
    Elem801C52C0 *info;
    s32 minY;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    func_80075FC0(arg0);
    func_800784F8(arg0, 400, 160, 500);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= info->unk16 * 4;
        func_801C6B84((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C6B5C((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 10) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6BF0((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    } else {
        func_8007A0E4(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk48 && arg0->unk64.unkA < info->unk49) {
        sp28 = info->unk3C[0];
        sp28.unk2 <<= 2;
        func_801C77D0(arg0, info, &sp28);
    } else if (arg0->unk64.unkA == info->unk48) {
        func_800745D0((Obj801C52C0 *)arg0, arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
    func_80014728(arg0->unk12, &sp20);
    arg0->unkCC.unk0 += (sp20.unk0 * accel) >> 12;
    arg0->unkCC.unk4 += (sp20.unk4 * accel) >> 12;
    speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
    if (speed > maxSpeed) {
        arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / speed;
        arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / speed;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C7F50(Obj801C93D4 *arg0) {
    s32 ret;

    ret = func_80075FC0(arg0);
    if (arg0->unk12 != (ret & 0xFFF)) {
        func_8004CC30(0xD, D_801A5DC0->unk1300, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
    }
    arg0->unkCC.unk2 = 0;
    if (abs(arg0->unkCC.unk0) <= 0x200) {
        arg0->unkCC.unk0 = 0;
    } else {
        arg0->unkCC.unk0 -= arg0->unkCC.unk0 >> 3;
    }
    if (abs(arg0->unkCC.unk4) <= 0x200) {
        arg0->unkCC.unk4 = 0;
    } else {
        arg0->unkCC.unk4 -= arg0->unkCC.unk4 >> 3;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

s32 func_801C8058(Elem801C878C *arg0, s32 arg1) {
    if (arg0->u28.b.unk28 == arg1 || arg0->u28.b.unk29 == arg1) {
        return 1;
    }
    if (arg0->u28.unk28 == 0) {
        return 0;
    }
    if (arg0->u28.b.unk28 != 0) {
        if (func_801C8058(&D_80198B08[arg0->u28.b.unk28], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->u28.b.unk29 != 0) {
        if (func_801C8058(&D_80198B08[arg0->u28.b.unk29], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C8128(Elem801C878C *arg0, s32 arg1, s32 arg2) {
    s32 d0;
    s32 d1;

    if (arg0->u28.unk28 == 0) {
        return 9999;
    }
    if (arg0->u28.b.unk28 == arg1 || arg0->u28.b.unk29 == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->u28.b.unk28 != 0) {
        d0 = func_801C8128(&D_80198B08[arg0->u28.b.unk28], arg1, arg2);
    } else {
        d0 = 9999;
    }
    if (arg0->u28.b.unk29 != 0) {
        d1 = func_801C8128(&D_80198B08[arg0->u28.b.unk29], arg1, arg2);
    } else {
        d1 = 9999;
    }
    if (d0 <= d1) {
        return d0;
    }
    return d1;
}

void func_801C8238(Obj801C52C0_fdat000 *arg0, s32 arg1, u32 *arg2) {
    Elem801C878C *elem;
    Elem801C878C *best;
    s32 minDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 target;

    elem = D_80198B08;
    best = NULL;
    minDist = 0x7FFFFFFF;
    target = arg0->unkFE;
    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 != -1 && elem->unk2A == target && D_8019880E[elem->unk6].unk0 == 0xF8) {
            if (i == arg1 || func_801C8058(elem, arg1) != 0) {
                dx = (elem->unk0 - arg0->unk8.unk0) >> 2;
                dy = (elem->unk2 - arg0->unk8.unk2) >> 2;
                dz = (elem->unk4 - arg0->unk8.unk4) >> 2;
                dist = dx * dx + dy * dy + dz * dz;
                if (!(arg2[(s16)elem->unkE >> 5] & (1 << (elem->unkE & 0x1F)))) {
                    dist += 0x40000000;
                }
                if (dist < minDist) {
                    best = elem;
                    minDist = dist;
                }
            }
        }
    }
    if (best != NULL) {
        arg0->unk126 = best - D_80198B08;
    } else {
        arg0->unk126 = -1;
    }
}

s32 func_801C8400(Obj801C52C0_fdat000 *arg0) {
    u32 sp10[16];
    Elem801C878C *elem;
    Elem801C878C *best;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 prev;
    u8 target;

    elem = D_80198B08;
    best = NULL;
    bestScore = -1;
    prev = arg0->unk124;
    target = arg0->unkFE;
    if (prev != -1 && arg0->unk126 != -1 && D_80198B08[prev].unk2D == 1) {
        best = &elem[prev];
        goto check_bbox;
    }
    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 != -1 && elem->unk2A == target && elem->unk2C != 0 &&
            D_8019880E[elem->unk6].unk0 == 0xF8) {
            switch (elem->unk2C) {
                case 1:
                    score = ((arg0->unk160 << 8) / arg0->unk162) - elem->unk2E;
                    score = 0x100 - abs(score);
                    break;
                case 3:
                    score = elem->unk2E;
                    if (i == prev) {
                        score += elem->unk2F;
                    }
                    score = func_80014D78(score);
                    break;
            }
            if (score > bestScore) {
                best = elem;
                bestScore = score;
            }
        }
    }
    if (best != NULL) {
        arg0->unk124 = best - D_80198B08;
    check_bbox:
        if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8) &&
            arg0->unk8.unk0 <= best->unk0 + (best->unk25 << 8) &&
            arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8 &&
            arg0->unk8.unk2 <= best->unk2 + (best->unk26 << 8) &&
            arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8) &&
            arg0->unk8.unk4 <= best->unk4 + (best->unk27 << 8)) {
            arg0->unk126 = -1;
            return 0;
        }

        func_8006E780(sp10, &D_801D0B68[arg0->unk16]);
        if (prev != arg0->unk124) {
        recalc:
            func_801C8238(arg0, arg0->unk124, sp10);
            if (arg0->unk126 != -1) {
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
            }
        } else if (arg0->unk126 == -1 ||
                   !(sp10[(s16)D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F)))) {
            goto recalc;
        }
        return 1;
    } else {
        arg0->unk124 = -1;
        return 0;
    }
}

void func_801C878C(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C87EC(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C55B4 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8848(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C55B4 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C88A4(Obj801C88A4 *arg0, s32 arg1) {
    Sub801C55B4 vec;

    if (arg1 >= 0 && arg1 <= 8) {
        if (arg0->unk3D == 0xB0) {
            func_801C878C((Obj801C52C0_fdat000 *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C87EC((Obj801C52C0_fdat000 *)arg0, 0x41, &vec);
        } else {
            vec.unk0 = func_80014D78(500) - 250;
            vec.unk4 = func_80014D78(500) - 250;
            vec.unk2 = 0;
            func_801C8848((Obj801C52C0_fdat000 *)arg0, arg1, &vec);
        }
    } else if (arg1 >= 0x30 && arg1 <= 0x37) {
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C87EC((Obj801C52C0_fdat000 *)arg0, 0x41, &vec);
        } else {
            func_801C878C((Obj801C52C0_fdat000 *)arg0, arg1);
        }
    } else {
        if (arg0->unk64.unk0 == 0x16) {
            return;
        }
        if (arg0->unk3D == 0xC0) {
            if (rand() <= 0x2666 || arg0->unkEC != 4) {
                vec.unk0 = vec.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    vec.unk2 = (arg0->unk2C - func_80014D78(arg0->unkFC)) - 100;
                } else {
                    vec.unk2 = (arg0->unk48->unkA - func_80014D78(arg0->unkFC)) - 100;
                }
                func_801C87EC((Obj801C52C0_fdat000 *)arg0, arg1, &vec);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            vec.unk0 = vec.unk4 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                vec.unk2 = (arg0->unk2C - func_80014D78(arg0->unkFC)) - 100;
            } else {
                vec.unk2 = (arg0->unk48->unkA - func_80014D78(arg0->unkFC)) - 100;
            }
            func_801C87EC((Obj801C52C0_fdat000 *)arg0, 0x40, &vec);
        }
    }
}

s32 func_801C8AE4(Obj801C52C0_fdat000 *arg0, s32 arg1, ...) {
    Sub801C55B4 pos;
    u8 weights[8];
    Elem801C52C0 *info;
    s32 dist;
    Seg801C7DA8 *seg;
    Elem801C878C *elem;
    s32 d0;
    Sub801C8AE4_D8 *sub1;
    Sub801C8AE4_E *sub2;
    s32 count;
    u8 *src;
    Sub801C8AE4_D8 *ptr;
    u8 *dst;
    s32 ok;
    s32 action;

    info = arg0->unk108;
    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 4:
        if (arg0->unk3C == 0x61 && arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unkCC.unk2 = 0;
        arg0->unk3D = 0;
        sub1 = &info->unkD8[arg0->unk42];
        sub2 = &sub1->unkE[arg0->unk136];
        goto label_f6c;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = *(s32 *)(&arg1 + 1);
        if (rand() <= 0x2666) {
            sub1 = &info->unkD8[arg0->unk42];
            sub2 = &sub1->unkE[arg0->unk136];
            goto label_f6c;
        }
        return 0;
    case 8:
        seg = *(Seg801C7DA8 **)(&arg1 + 1);
        pos.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        pos.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 1:
        case 0x30:
            pos.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C878C *)&pos);
            break;
        case 0x41:
            pos.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C878C *)&pos);
            break;
        default:
            return 0;
        }
        return 0;
    case 9:
        elem = &D_80198B08[arg0->unk126];
        if (elem->u28.b.unk28 != 0 && elem->u28.b.unk29 != 0) {
            if (elem->u28.b.unk28 == arg0->unk124) {
                arg0->unk126 = elem->u28.b.unk28;
            label_d20:
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
                break;
            }
            if (elem->u28.b.unk29 == arg0->unk124) {
                arg0->unk126 = elem->u28.b.unk29;
                goto label_d20;
            }
            d0 = func_801C8128(&D_80198B08[elem->u28.b.unk28], arg0->unk124, 0);
            if (d0 <= func_801C8128(&D_80198B08[elem->u28.b.unk29], arg0->unk124, 0)) {
                arg0->unk126 = elem->u28.b.unk28;
            } else {
                arg0->unk126 = elem->u28.b.unk29;
            }
            goto label_d20;
        } else if (elem->u28.b.unk28 != 0) {
            arg0->unk126 = elem->u28.b.unk28;
            goto label_d20;
        } else if (elem->u28.b.unk29 != 0) {
            arg0->unk126 = elem->u28.b.unk29;
            goto label_d20;
        } else {
            arg0->unk126 = -1;
        }
        break;
    case 0:
        break;
    case 5:
    case 0x8100:
    default:
        return 0;
    }

    if (arg0->unkFE != 0 && func_801C8400(arg0) != 0) {
        sub1 = &info->unkD8[arg0->unk42];
    } else {
        sub1 = &info->unkD8[arg0->unk42];
        if (dist >= sub1->unk4 || func_80073924(arg0->unk44) > sub1->unkC) {
            dst = weights;
            src = info->unkCF;
            count = info->unkC8;
            ptr = info->unkD8;
            do {
                *dst = 0;
                if (ptr == sub1) {
                    ok = dist < sub1->unk4;
                } else {
                    ok = dist < ptr->unk0;
                }
                if (ok) {
                    *dst = *src;
                }
                ptr++;
                dst++;
                src++;
            } while (--count != 0);
            dst = weights;
            arg0->unk42 = func_80014DFC(info->unkC8, dst, 1);
            arg0->unk44 = func_80073904();
            sub1 = &info->unkD8[arg0->unk42];
        }
    }

    if (dist >= sub1->unk8) {
        arg0->unk136 = 0;
    } else {
        arg0->unk136 = 1;
    }

    sub2 = &sub1->unkE[arg0->unk136];
    if (func_80073924(arg0->unk12A) > sub2->unkC[arg0->unk130]) {
    label_f6c:
        arg0->unk130 = func_80014DFC(info->unkCA, sub2->unk0, 1);
        arg0->unk12A = func_80073904();
    }

    action = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
    if (action != 0) {
        func_801C88A4((Obj801C88A4 *)arg0, (info->unk398 - 1)[action]);
    }

    if (func_80073924(arg0->unk12C) > info->unk50[arg0->unk132].unkC * 60) {
        src = &info->unk50[0].unkB;
        arg0->unk132 = func_80014DFC(info->unk4C, src, sizeof(Sub801C8AE4_50));
        arg0->unk12C = func_80073904();
    }

    return 0;
}

s32 func_801C9044(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C9044 buf;
    Sub801C55B4 vec;
    Sub801C55B4 vel;
    Sub801C55B4 outPos;
    Sub801C55B4 outRot;

    if (func_800745D0(arg0, &vec, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, (u16)arg2, (u16)arg0->unk36, arg1->unk12, (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18, arg1->unk1A, &buf) != 0 &&
            (buf.unk10.unk6 & 2)) {
            if (arg0->unk133 >= arg1->unk1E) {
                if (arg1->unk0 == 1) {
                    if (arg0->unk134 < arg1->unk1C) {
                        arg0->unk134++;
                    }
                    arg0->unk133 = 0;
                }
            } else {
                arg0->unk133++;
            }
            if (arg1->unk11 != 0) {
                vel.unk0 = buf.unk10.unk0 - arg0->unk10C.unk0;
                vel.unk2 = buf.unk10.unk2 - arg0->unk10C.unk2;
                vel.unk4 = buf.unk10.unk4 - arg0->unk10C.unk4;
                arg0->unk10C = buf.unk10;
                func_80015258(&vec, &arg0->unk10, arg3, &buf.unk10, &vel, &outPos, &outRot, arg1->unk11);
            } else {
                outRot = buf.unk18;
            }
            if (arg1->unk0 != 0) {
                arg0->unk64.unk12 = outRot.unk0;
                arg0->unk64.unk14 = -outRot.unk2;
                arg0->unk64.unk16 = 0;
            } else {
                arg0->unk64.unk12 = outRot.unk0;
                arg0->unk64.unk16 = -outRot.unk2;
                arg0->unk64.unk14 = 0;
            }
            return 1;
        }
        arg0->unk133 = 0;
        arg0->unk134 = 0;
    }
    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    return 0;
}

void func_801C92D0(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub801C55B4 rot;
    Tbl801C7DA8 *tbl;
    Elem801C52C0 *sub;
    Mdl801C7DA8 *mdl;
    Hdr801C7DA8 *hdr;
    Part801C7DA8 *part;
    Slot801C7DA8 *slot;
    Elem801C7DA8 *elem;
    Obj801C52C0 *target;
    s32 ok;
    s32 scale;
    s32 time;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 hit;
    s32 unused[2];

    tbl = &D_8008E658[arg1->unk2 & 0xF];
    sub = arg0->unk108;
    ok = func_801C9044(arg0, arg1, 0, tbl->unk0);
    if (sub->unk0 != 0
        || (arg0->unk3C == 0x22 && arg0->unk64.unk0 == arg0->unk135 && func_8004EBF8(&arg0->unk64))) {
        arg0->unk64.unk18 = arg1->unkB;
        mdl = arg0->unk60;
        if (mdl != NULL && mdl->unkE == arg1->unkB) {
            hdr = D_801A6134[arg0->unk8.unk6];
            part = (Part801C7DA8 *)((u8 *)hdr + ((s32 *)((u8 *)hdr + hdr->unk14))[arg1->unkB]);
            slot = &part->unk14[arg1->unk4];
            elem = &mdl->unk20[slot->unk0];
            if (elem->unk26 & 4) {
                goto tail;
            }
        }
        if (arg0->unk3F != 0) {
            goto tail;
        }
        if (arg0->unk3E == 0) {
            if (ok == 0) {
                goto tail;
            }
            if (arg1->unkF < (rand() & 0xFF)) {
                goto tail;
            }
            arg0->unk3E = arg1->unk10;
        }
        if (!(arg1->unk2 & 0x40)) {
            hit = func_800745D0(arg0, &seg, arg1->unk5, arg1->unk6, 2, 0, 1);
        } else if (arg0->unk3E & 1) {
            hit = func_800745D0(arg0, &seg, arg1->unk5, arg1->unk6, 2, 0, 1);
        } else {
            hit = func_800745D0(arg0, &seg, arg1->unk7, arg1->unk8, 2, 0, 1);
        }
        if (hit != 0) {
            seg.unk8.unk0 -= seg.unk0.unk0;
            seg.unk8.unk2 -= seg.unk0.unk2;
            seg.unk8.unk4 -= seg.unk0.unk4;
            VectorNormalSS(&seg.unk8, &seg.unk8);
            scale = (arg0->unk108->unk24 * tbl->unk2) >> 8;
            if (scale != 0) {
                arg0->unkCC.unk0 -= (seg.unk8.unk0 * scale) >> 6;
                arg0->unkCC.unk2 -= (seg.unk8.unk2 * scale) >> 6;
                arg0->unkCC.unk4 -= (seg.unk8.unk4 * scale) >> 6;
                if (arg0->unk3D == 2 || arg0->unk3D == 3) {
                    func_801C6D5C(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CCBDC, 0x14, 3, 0x78, &D_801CCBE0, &D_801CCBE4, 0, 4);
                if (arg0->unk50 != NULL) {
                    arg0->unk50(arg0, arg0->unk41);
                }
                break;
            case 1:
                func_800889B4(arg0, &seg.unk0, &seg.unk8, &arg1->unk22, arg1->unk12, 7);
                if (arg0->unk50 != NULL) {
                    arg0->unk50(arg0, arg0->unk41);
                }
                break;
            case 2:
                func_800889B4(arg0, &seg.unk0, &seg.unk8, &arg1->unk22, arg1->unk12, 6);
                if (arg0->unk50 != NULL) {
                    arg0->unk50(arg0, arg0->unk41);
                }
                break;
            case 3:
                if (func_800781E8(arg0) == 0) {
                    goto done;
                }
                seg.unk8.unk0 = (seg.unk8.unk0 * 75) >> 9;
                seg.unk8.unk2 = (seg.unk8.unk2 * 75) >> 9;
                seg.unk8.unk4 = (seg.unk8.unk4 * 75) >> 9;
                target = arg0->unk48;
                if (target != NULL) {
                    dx = (target->unk8.unk0 - arg0->unk8.unk0) >> 1;
                    dy = (target->unk8.unk2 - arg0->unk8.unk2) >> 1;
                    dz = (target->unk8.unk4 - arg0->unk8.unk4) >> 1;
                    time = (SquareRoot0(dx * dx + dy * dy + dz * dz) << 2) / 600;
                } else {
                    time = (s16)(arg1->unk12 / 600);
                }
                func_80014AE4(seg.unk8.unk0, seg.unk8.unk2, seg.unk8.unk4, &rot);
                func_80086448(arg0, &arg1->unk22, &seg.unk0, &rot, &seg.unk8, 0x31, 0, time);
                if (arg0->unk50 != NULL) {
                    arg0->unk50(arg0, arg0->unk41);
                }
                break;
            case 4:
                func_800889B4(arg0, &seg.unk0, &seg.unk8, &arg1->unk22, arg1->unk12, 5);
                if (arg0->unk50 != NULL) {
                    arg0->unk50(arg0, arg0->unk41);
                }
                break;
            case 5:
                func_8008840C(arg0, &seg.unk0, &seg.unk8, &arg1->unk22, arg1->unk12, 1);
                if (arg0->unk50 != NULL) {
                    arg0->unk50(arg0, arg0->unk41);
                }
                break;
            case 6:
                func_80014AE4(seg.unk8.unk0, seg.unk8.unk2, seg.unk8.unk4, &rot);
                func_8008915C(arg0, &seg.unk0, &seg.unk8, &arg1->unk22, arg1->unk12, 3, 0x31, &rot);
                if (arg0->unk50 != NULL) {
                    arg0->unk50(arg0, arg0->unk41);
                }
                break;
            case 7:
                func_80014AE4(seg.unk8.unk0, seg.unk8.unk2, seg.unk8.unk4, &rot);
                func_8008915C(arg0, &seg.unk0, &seg.unk8, &arg1->unk22, arg1->unk12, 1, 0, &rot);
                if (arg0->unk50 != NULL) {
                    arg0->unk50(arg0, arg0->unk41);
                }
                break;
            case 8:
                func_80014AE4(seg.unk8.unk0, seg.unk8.unk2, seg.unk8.unk4, &rot);
                func_8008915C(arg0, &seg.unk0, &seg.unk8, &arg1->unk22, arg1->unk12, 2, 0, &rot);
                if (arg0->unk50 != NULL) {
                    arg0->unk50(arg0, arg0->unk41);
                }
                break;
            case 9:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CCBE8, 0x14, 3, 0x78, &D_801CCBEC, &D_801CCBF0, 0, 4);
                if (arg0->unk50 != NULL) {
                    arg0->unk50(arg0, arg0->unk41);
                }
                break;
            }
        }
    done:
        arg0->unk3E--;
        arg0->unk64.unk1 = arg1->unkC;
        arg0->unk3F = tbl->unk5;
    } else if (ok != 0 && arg0->unk3D != 0xC0 && arg0->unk3C != 0x22) {
        arg0->unk135 = arg1->unkB + 0x2A;
        arg0->unk3C = 0x22;
        arg0->unk133 = 0;
        arg0->unk36 |= 0x10;
    }
tail:
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
    }
}

void func_801C9AA4(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Buf801C9AA4 sp20;
    s32 unused[2];
    Elem8008E530 *tbl;
    Sub801C608C_sp20 *dmg;
    s32 speed;
    s32 ok;
    s32 idx;

    idx = 0;
    if ((arg1->unk2 & 0xFF00) != 0) {
        switch (arg1->unk2 & 0xF000) {
        case 0x2000:
            speed = D_8008FC48[(arg1->unk2 & 0xF00) >> 8].unk0;
            break;
        case 0x4000:
            speed = D_8008FEE8[(arg1->unk2 & 0xF00) >> 8].unk0;
            break;
        case 0x6000:
            speed = D_8008FB58[(arg1->unk2 & 0xF00) >> 8].unk0;
            break;
        case 0x7000:
            speed = 0x258;
            break;
        }
    } else {
        tbl = &D_8008E530[arg1->unk2 & 0xF];
        speed = tbl->unk8;
        sp20.unk4 = speed;
        sp20.unk8 = tbl->unkC;
        sp20.unkA = tbl->unkE;
        sp20.unkC = tbl->unk10;
        sp20.unkE = tbl->unk12;
        sp20.unk10 = arg1->unk4;
        sp20.unk12 = tbl->unk18;
        sp20.unk18 = tbl->unk0;
        sp20.unk1C = tbl->unk4;
    }
    ok = func_801C9044(arg0, arg1, 0, speed);
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk64.unk1 == 0xFF) {
        if (arg0->unk3F == 0) {
            if (arg0->unk3E == 0) {
                if (ok == 0) {
                    return;
                }
                if (arg1->unkF < (rand() & 0xFF)) {
                    return;
                }
                arg0->unk3E = arg1->unk10;
            }
            if (!(arg1->unk2 & 0x40)) {
                sp20.unk0 = arg1->unk5;
                sp20.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                sp20.unk0 = arg1->unk5;
                sp20.unk2 = arg1->unk6;
            } else {
                sp20.unk0 = arg1->unk7;
                sp20.unk2 = arg1->unk8;
            }
            if (arg1->unk2 & 0x20) {
                sp20.unk0 |= 0x8000;
            }
            sp20.unk0 |= arg1->unk2 & 0xFF00;
            sp20.unk6 = arg1->unk12 + 0x190;
            dmg = (Sub801C608C_sp20 *)&arg1->unk22;
            func_80077B78(arg0, dmg->unk0, dmg->unk2, dmg->unk4, (u8 *)&sp20, 1, idx, idx + 1);
            arg0->unk14E = 0xB4;
            arg0->unk14F = 0xA0;
            arg0->unk150 = 0x8C;
            arg0->unk148 |= 0xF0;
            arg0->unk15C |= 1 << sp20.unk2;
            if (--arg0->unk3E == 0) {
                arg0->unk64.unk1 = arg1->unkC;
                arg0->unk3F = arg1->unk20;
            }
        } else {
            arg0->unk3F--;
        }
    }
}

void func_801C9E14(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Buf801C9AA4 sp30;
    s32 count;
    s32 mode;
    s32 idx;
    Elem8008E610 *tbl;
    Sub801C608C_sp20 *dmg;

    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C9044(arg0, arg1, 0, 0);
            if (arg0->unk134 == 0) {
                return;
            }
            if (arg1->unkF < (rand() & 0xFF)) {
                return;
            }
            if ((arg1->unk2 & 0x20) && arg0->unk134 < arg1->unk1C) {
                return;
            }
            arg0->unk3E = arg0->unk134;
            arg0->unk133 = 0;
            arg0->unk134 = 0;
        }
        if (arg1->unk2 & 0x10) {
            count = arg0->unk3E;
        } else {
            count = 1;
        }
        mode = arg1->unk2 & 0xF;
        while (--count != -1) {
            arg0->unk3E--;
            if ((((Sub801C5634 *)arg0->unk48)->unk38 & 8) && rand() < 0x4000) {
                break;
            }
            if (!(arg1->unk2 & 0x40)) {
                sp30.unk0 = (mode < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                sp30.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                sp30.unk0 = (mode < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                sp30.unk2 = arg1->unk6;
            } else {
                sp30.unk0 = (mode < 10) ? (arg1->unk7 | 0x800) : (arg1->unk7 | 0x900);
                sp30.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                idx = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                idx = arg0->unk3E * 2;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            if (mode < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                sp30.unkA = tbl->unk0;
                sp30.unkC = 0x30;
                sp30.unkE = tbl->unk1;
                dmg = (Sub801C608C_sp20 *)&arg1->unk22;
                func_80077B78(
                    arg0,
                    dmg->unk0,
                    dmg->unk2,
                    dmg->unk4,
                    (u8 *)&sp30,
                    1,
                    idx,
                    idx + 1,
                    func_80014D78(tbl->unk4) - (tbl->unk4 >> 1),
                    func_80014D78(tbl->unk6) - (tbl->unk6 >> 1),
                    arg0->unk48);
            } else {
                sp30.unkA = arg1->unk2 - 10;
                dmg = (Sub801C608C_sp20 *)&arg1->unk22;
                func_80077B78(arg0, dmg->unk0, dmg->unk2, dmg->unk4, (u8 *)&sp30, 1, idx, idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CA190(Obj801C52C0 *arg0, Sub801C55B4 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CA1E4(Obj801C52C0 *arg0) {
    Buf801CA1E4 sp30[3];
    Buf801C55F4 buf;
    Elem801C52C0 *elem;
    Elem801C878C *zone;
    Sub801CA1E4_4E *weapon;
    Buf801CA1E4 *p;
    s32 i;

    elem = arg0->unk108;
    func_80078598((Obj801C93D4 *)arg0);
    arg0->unk148 &= 0xF;
    if (arg0->unk64.unk0 == 0x38 || arg0->unk64.unk0 == 0x2F) {
        arg0->unk15C &= elem->unk38 | (1 << elem->unk2D);
    } else {
        arg0->unk15C &= elem->unk38;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, sp30) != 0) {
            for (i = 2, p = sp30; i != 0; i--, p++) {
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CCC3C, D_8019F52E, D_801CCC44, D_801CCC48)->unk12 = 0x50;
            }
        }
        if (func_800754D0(arg0, D_801CCBF4[elem->unk4B]) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        zone = &D_80198B08[arg0->unk126];
        if (arg0->unk8.unk0 >= zone->unk0 + (zone->unk22 << 8) &&
            arg0->unk8.unk0 <= zone->unk0 + (zone->unk25 << 8) &&
            arg0->unk8.unk2 >= zone->unk2 + (zone->unk23 << 8) - 8 &&
            arg0->unk8.unk2 <= zone->unk2 + (zone->unk26 << 8) &&
            arg0->unk8.unk4 >= zone->unk4 + (zone->unk24 << 8) &&
            arg0->unk8.unk4 <= zone->unk4 + (zone->unk27 << 8)) {
            if (arg0->unk54 != NULL) {
                arg0->unk54(arg0, 9);
            }
        }
    }
    if (arg0->unk3F == 0 && arg0->unk131 != arg0->unk132) {
        arg0->unk131 = arg0->unk132;
        if (arg0->unk3C == 0x22 && elem->unk0 == 0) {
            arg0->unk3C = 0x23;
            arg0->unk36 |= 0x10;
        }
        arg0->unk133 = 0;
        arg0->unk134 = 0;
        arg0->unk3E = 0;
    }
    if (arg0->unk64.unk1 != 0xFF) {
        func_8007C790(arg0);
    }
    arg0->unk64.unk18 = -1;
    if (arg0->unk3C == 0x20 || arg0->unk3C == 0x21) {
        return;
    }
    if (arg0->unk12E == 0) {
        if (arg0->unk48 != NULL &&
            elem->unk3C[0].unk2 != 0 &&
            (((arg0->unk8.unk2 - arg0->unk48->unk8.unk2) < 0 ? -(arg0->unk8.unk2 - arg0->unk48->unk8.unk2) : (arg0->unk8.unk2 - arg0->unk48->unk8.unk2)) < 0x3E8) &&
            func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk12, 0, 0, (u16)arg0->unk36, elem->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &buf) != 0 &&
            (buf.unk16 & 2)) {
            if (!(arg0->unk36 & 0x10)) {
                if (arg0->unk3D == 0xC0) {
                    arg0->unk3C = 0x21;
                    arg0->unk36 |= 0x10;
                } else {
                    arg0->unk3C = 0x20;
                    arg0->unk36 |= 0x10;
                }
                arg0->unk12E = elem->unk44;
                return;
            } else if (arg0->unk3C == 0x22 && elem->unk0 == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
                return;
            }
        }
    } else {
        arg0->unk12E--;
    }
    if (elem->unk4C != 0) {
        weapon = &((Sub801CA1E4_4E *)elem->unk4E)[arg0->unk131];
        switch (weapon->unk0) {
        case 0:
        case 0x80:
            func_801C9AA4(arg0, (Sub801C7DA8 *)weapon);
            break;
        case 1:
            func_801C9E14(arg0, (Sub801C7DA8 *)weapon);
            break;
        case 2:
            func_801C92D0(arg0, (Sub801C7DA8 *)weapon);
            break;
        }
    }
}

void func_801CA6F4(Obj801C52C0 *arg0, Sub801CA6F4 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C55B4 sp20;
    Elem801C52C0 *elem;
    s32 angle;
    s32 anim;

    elem = arg0->unk108;
    if (arg0->unk160 == 0) {
        u8 sp28[2];

        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418(arg0, (s32)arg1, arg4, sp28[elem->unk4B], 0x100);
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        angle = func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &sp20);
        sp20.unk0 <<= 6;
        sp20.unk2 <<= 6;
        sp20.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = sp20;
            func_80077170((Obj801C93D4 *)arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7F50);
        } else {
            angle = ((angle - 0x200) & 0xFFF) >> 10;
            if ((arg0->unk3D == 0xC0 || sp20.unk2 <= -0x1E) && elem->unk16 != 0) {
                switch (angle) {
                case 0:
                    anim = 0x29;
                    break;
                case 1:
                    anim = 0x2B;
                    break;
                case 2:
                    anim = 0x2A;
                    break;
                case 3:
                    anim = 0x2C;
                    break;
                }
                arg0->unk3C = 0x81;
                arg0->unk36 |= 0x10;
                arg0->unkCC.unk0 += sp20.unk0;
                arg0->unkCC.unk2 += sp20.unk2 >> 1;
                arg0->unkCC.unk4 += sp20.unk4;
                func_800778B8(
                    (Obj801C93D4 *)arg0,
                    anim,
                    0x400,
                    &arg0->unkCC,
                    func_80075750(arg0, arg1->unk4),
                    func_801C71E0);
            } else {
                switch (angle) {
                case 0:
                    anim = 0x25;
                    break;
                case 1:
                    anim = 0x27;
                    break;
                case 2:
                    anim = 0x26;
                    break;
                case 3:
                    anim = 0x28;
                    break;
                }
                arg0->unk3C = 0x80;
                arg0->unk36 |= 0x10;
                arg0->unk64.unk0 = 0xFF;
                sp20.unk0 = arg0->unkCC.unk0 + sp20.unk0;
                sp20.unk2 = arg0->unkCC.unk2 + sp20.unk2;
                sp20.unk4 = arg0->unkCC.unk4 + sp20.unk4;
                func_8007790C(
                    (Obj801C93D4 *)arg0,
                    anim,
                    1,
                    0x400,
                    &sp20,
                    func_80075750(arg0, arg1->unk4),
                    D_800764C4);
            }
        }
    }
}

void func_801CAA40(Obj801C52C0_fdat000 *arg0) {
    s16 val;

    arg0->unk42 = 0;
    arg0->unk130 = 0;
    arg0->unk164 *= 4;
    val = func_80073904();
    arg0->unk12A = val;
    arg0->unk12C = val;
    arg0->unk44 = val;
    arg0->unk126 = -1;
    arg0->unk124 = -1;
    arg0->unk128 = 0;
    arg0->unk136 = 0;
    arg0->unk12E = 0;
    arg0->unk133 = 0;
    arg0->unk134 = 0;
    arg0->unk132 = 0;
    arg0->unk131 = 0;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801CAAE0(Obj801C93D4 *arg0) {
    Elem801C52C0 *elem;

    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (arg0->unk64.unk0 == 0x16) {
            if (arg0->unk64.unkA == 6) {
                func_8007847C(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        } else {
            elem = arg0->unk108;
            if (arg0->unk64.unkA == 0xC) {
                func_80078250(arg0, elem->unk30, elem->unk31, 0, 0x50, 0xC8, 0x41, 0);
            } else if (arg0->unk64.unkA == 5) {
                func_80078250(arg0, elem->unk32, elem->unk33, 0, 0x50, 0xC8, 0x41, 0);
            }
        }
    }
    func_80075FC0(arg0);
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

s32 func_801CAC1C(Obj801C93D4 *arg0) {
    Elem801C52C0 *info;

    info = arg0->unk108;
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_80076E20(arg0, 7, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 7:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 7, 1, D_8007618C);
        }
        break;
    case 15:
    case 17:
    case 19:
        func_80076E20(arg0, 0x14, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 20:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0x14, 1, D_8007618C);
        }
        break;
    case 9:
        func_80076E20(arg0, 0xA, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xA, 1, D_8007618C);
        }
        break;
    case 12:
        func_80076E20(arg0, 0xD, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 13:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xD, 1, D_8007618C);
        }
        break;
    }
    return 1;
}

const s32 D_801C4D84 = 0;

void func_801CAD44(Obj801C93D4 *arg0, s32 arg1) {
    Elem801C52C0 *info;
    s32 state;
    s32 orig;
    s32 hit;
    s32 *flag;
    s32 dir;
    Sub801C55B4 pos;

    info = arg0->unk108;
    orig = arg1;
    state = arg1;
    if (arg0->unk36 & 0x10) {
        state = arg0->unk3C;
    }
    if (arg0->unk64.unk0 == 0x16) {
        if (func_8004EAD0(&arg0->unk64) != 0) {
            func_8004DE88(&arg0->unk64, &arg0->unkCC);
            arg0->unkCC.unk0 <<= 6;
            arg0->unkCC.unk2 <<= 6;
            arg0->unkCC.unk4 <<= 6;
            goto fall;
        }
    } else if (info->unk16 != 0 && arg0->unk3D != 0xC0 && (u32)(state - 0x60) >= 2) {
        if (arg0->unk41 != 0x40 || arg0->unk3D != 0xB0) {
            if (arg0->unk2C - arg0->unk8.unk2 < 0x32) {
                goto act;
            }
            pos.unk0 = arg0->unk8.unk0;
            pos.unk2 = arg0->unk8.unk2 + 0x32;
            flag = &D_801A5DC8;
            pos.unk4 = arg0->unk8.unk4;
            *flag = 1;
            hit = func_80074FA4(arg0, &pos);
            *flag = 0;
            if (hit != 0) {
                goto act;
            }
            state = 0x4B;
            arg0->unkCC.unk2 = 0x100;
            arg0->unkCC.unk4 = 0;
            arg0->unkCC.unk0 = 0;
            arg0->unk3C = 0x4B;
            arg0->unk41 = 0x4B;
        }
        arg0->unk148 = 0;
        arg0->unk15C = 0;
        switch (arg0->unk64.unk0) {
        case 1:
        case 2:
        case 0x30:
            func_801C6CC0(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C6CC0(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C6CC0(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C6CC0(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C6CC0(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C6CC0(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C6CC0(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C6CC0(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C6CC0(arg0, 0x18);
            return;
        }
    }
act:
    switch (state) {
    case 1:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800766E0(arg0, 2, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        case 1:
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CAAE0);
            } else {
                func_800766E0(arg0, 1, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        case 3:
        case 5:
            func_800766E0(arg0, 1, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        default:
            if (func_801CAC1C(arg0) != 0) {
                func_800766E0(arg0, 1, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800766E0(arg0, 4, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        case 3:
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CAAE0);
            } else {
                func_800766E0(arg0, 3, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        case 1:
        case 5:
            func_800766E0(arg0, 3, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        default:
            if (func_801CAC1C(arg0) != 0) {
                func_800766E0(arg0, 3, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800766E0(arg0, 6, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        case 5:
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CAAE0);
            } else {
                func_800766E0(arg0, 5, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        case 1:
        case 3:
            func_800766E0(arg0, 5, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        default:
            if (func_801CAC1C(arg0) != 0) {
                func_800766E0(arg0, 5, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800766E0(arg0, 0xF, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        case 14:
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CAAE0);
            } else {
                func_800766E0(arg0, 0xE, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        case 16:
        case 18:
            func_800766E0(arg0, 0xE, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        default:
            if (func_801CAC1C(arg0) != 0) {
                func_800766E0(arg0, 0xE, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800766E0(arg0, 0x11, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        case 16:
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CAAE0);
            } else {
                func_800766E0(arg0, 0x10, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        case 14:
        case 18:
            func_800766E0(arg0, 0x10, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        default:
            if (func_801CAC1C(arg0) != 0) {
                func_800766E0(arg0, 0x10, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800766E0(arg0, 0x13, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        case 18:
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CAAE0);
            } else {
                func_800766E0(arg0, 0x12, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        case 14:
        case 16:
            func_800766E0(arg0, 0x12, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        default:
            if (func_801CAC1C(arg0) != 0) {
                func_800766E0(arg0, 0x12, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 15:
        case 17:
        case 19:
            func_800766E0(arg0, 9, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        case 8:
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CAAE0);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CAC1C(arg0) != 0) {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800766E0(arg0, 0xC, 1, 1, 0, NULL, D_800760DC);
            arg0->unk64.unkE = info->unk22;
            break;
        case 11:
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CAAE0);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CAC1C(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CAC1C(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CAC1C(arg0) != 0) {
                if (arg0->unk64.unk0 == 0x38) {
                    func_80076A84(arg0, 0x16, 1, 0xFF, info->unkD, D_800760DC);
                    arg0->unk64.unkE = 0x400;
                } else {
                    func_80076A84(arg0, 0x16, 1, 0xFF, info->unkD, D_800760DC);
                }
            }
            break;
        }
    fall:
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C71E0);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C71E0);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C71E0);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C71E0);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C71E0);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C71E0);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C71E0);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C71E0);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C71E0);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C71E0);
        break;
    case 0x60:
        func_801C6B5C(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CAAE0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CAAE0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CAAE0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CAAE0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CAAE0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CAAE0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CAAE0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CAAE0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004EBF8(&arg0->unk64) != 0) {
                    arg0->unk36 &= ~0x10;
                    func_80076578(arg0, 0, 1, D_80076014);
                } else {
                    func_800765E8(arg0, 0x17, 1, D_80076078);
                }
            } else {
                func_800765E8(arg0, 0x17, 1, D_80076078);
                arg0->unkCC = D_80039C78;
            }
            arg0->unk64.unkE = info->unk22;
            break;
        }
        break;
    case 0x61:
        func_801C6B5C(arg0, info);
        if (arg0->unk64.unk0 == 0x24) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
                func_80076578(arg0, 0, 1, D_80076014);
            } else {
                func_800765E8(arg0, 0x24, 1, D_80076078);
            }
        } else {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_800765E8(arg0, 0x24, 1, D_80076078);
            func_8004EA3C(&arg0->unk64, 1, info->unk9);
            arg0->unkCC = D_80039C78;
            if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
                func_8007847C(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        }
        break;
    case 0x30:
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C74CC);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C74CC);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C74CC);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C74CC);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C74CC);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C74CC);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C74CC);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C74CC);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C74CC);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C74CC);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C74CC);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C74CC);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C74CC);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C74CC);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C74CC);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C74CC);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C6B5C(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C7AC0);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C7C74);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7F50);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C7F50);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7F50);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C71E0);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CC074(Obj801C52C0 *arg0) {
    arg0->unk50 = func_801CAD44;
    arg0->unk54 = func_801C8AE4;
    arg0->unk58 = func_801CA1E4;
    arg0->unk5C = func_801CA6F4;
    func_801CAA40(arg0);
}
