#include "common.h"
#include "fdat070.h"

INCLUDE_RODATA("asm/USA/fdat070/nonmatchings/fdat070", D_801C4B40);

void func_801C4CA0(Obj801C4FD0 *arg0) {
    Sub801C4DD8 v;
    s16 angle;
    s32 ofs;

    angle = func_80075EB4();
    ofs = 0;
    switch (arg0->unk3C) {
    case 1:
    turn:
        arg0->unk12 = func_800132CC(arg0->unk12, angle, arg0->unk4->unk8);
        func_80014728(arg0->unk12 + ofs, &v);
        func_80014338(&v, 0x3E8, &arg0->unkCC);
        break;
    case 2:
        angle += 0x200;
        goto turn;
    case 3:
        angle -= 0x200;
        goto turn;
    case 6:
        angle += 0x800;
        ofs = 0x800;
        goto turn;
    case 7:
        angle += 0x600;
        ofs = 0x800;
        goto turn;
    case 8:
        angle += 0xA00;
        ofs = 0x800;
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

void func_801C4DD8(Obj801C4FD0 *arg0, s32 arg1) {
    Box801C4DD8 box;
    Sub801C4DD8 vec;

    func_80014338(&arg0->unkCC, 500, &vec);
    vec.unk0 += arg0->unk8;
    vec.unk4 += arg0->unkC;
    box.unk0.unk0 = vec.unk0 - 50;
    box.unk8.unk0 = vec.unk0 + 50;
    box.unk0.unk4 = vec.unk4 - 50;
    box.unk8.unk4 = vec.unk4 + 50;
    box.unk0.unk2 = arg0->unkA - arg0->unk2A;
    box.unk8.unk2 = arg0->unkA + 100;
    if (func_80071DC4(&box, arg0->unk3A) == 0) {
        func_801C51A8(arg0, 5);
        arg1 = arg0->unk41;
    }
    arg0->unk3C = arg1;
    func_80078598(arg0);
    func_8007732C(arg0, 0, 0, 0, &arg0->unkCC, func_801C4CA0);
}

s32 func_801C4EDC(Obj801C4FD0 *arg0) {
    Buf801C4EDC buf;
    Sub801C4DD8 vec;

    if (func_800745D0(arg0, &vec, 2, 0, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 8, arg0->unk36, 10000, -600, 200, -1600, 1600, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk76 = buf.unk18;
        arg0->unk78 = -buf.unk1A;
        arg0->unk7A = 0;
        return 1;
    }
    arg0->unk76 = arg0->unk78 = arg0->unk7A = 0;
    return 0;
}

void func_801C4FD0(Obj801C4FD0 *arg0) {
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, &D_801C5800) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (func_801C4EDC(arg0) != 0 && arg0->unk3F == 0 && func_800781E8(arg0) != 0 && !(rand() & 7)) {
            if (arg0->unk3E != 0 || !(rand() & 7)) {
                func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C5824, 2, 0, 1, 0, -0x12C, arg0->unk48, 2, 3, 0, 0x12C, arg0->unk48);
                arg0->unk3F = (rand() & 0xF) + 0x3C;
                arg0->unk3E = 0;
            } else {
                func_80077B78(arg0, 0x17, arg0->unk0->unk1E, arg0->unk0->unk21, D_801C5844, 1, 0, 1);
                arg0->unk3F = (rand() & 0xF) + 0x14;
            }
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xC8;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk15C = 1;
        }
        if (arg0->unk3F != 0) {
            arg0->unk3F--;
        }
    }
}

s32 func_801C51A8(Obj801C4FD0 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 idx;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        break;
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
            idx = func_80014DFC(10, D_801C5864, 1);
            if (idx != 0) {
                func_800759A4(arg0, D_801C5870[idx], &D_80039C78);
            }
        }
        break;
    }
    return 0;
}

void func_801C52E0(Obj801C4FD0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
    arg0->unk3E = rand() & 1;
}

void func_801C5344(Obj801C4FD0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C4DD8;
    arg0->unk54 = func_801C51A8;
    arg0->unk58 = func_801C4FD0;
    arg0->unk5C = func_801C52E0;
    arg0->unk7C = 0;
    arg0->unk41 = 0;
    arg0->unk164 <<= 2;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

s32 func_801C53E0(Obj801C5638 *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C4DD8 pos;
    Dmg801C53E0 dmg;
    Sub801C53E0 *info;
    s32 hp;

    if (arg1 == 0x8000) {
        info = (Sub801C53E0 *)arg0->unk38;
        hp = info->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Arg801C53E0 *)(&arg2)[1])->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            info->unk0 = 0xFFFF;
            if (info->unk4 != 0) {
                func_8004CE44(info->unk4, &arg0->unk10, info->unk5, 0);
            }
            if (info->unk3 != 0) {
                D_801C587C.unk17 = D_801C5880.unk17 = info->unk3 * 100;
                func_800869F0(0, &pos, D_801C587C.unk17, info->unk3 * 2 - 1, &D_801C587C);
            }
            if (info->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 30, 20, info->unk2, 0);
            }
            if (info->unkC != 0 && info->unkC != 99) {
                dmg.unk0 = 0x17;
                dmg.unk2 = info->unkE;
                dmg.unk4 = info->unkD;
                func_80087798(0, &pos, &dmg, info->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (info->unkC != 99) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(info->unk6, info->unk7, info->unk8, info->unkA, info->unkB);
            } else {
                if (info->unkC != 99) {
                    func_8006D39C(arg0);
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

void func_801C5638(Obj801C5638 *arg0) {
    Sub801C5638 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C53E0;
}

void func_801C5674(Obj801C5638 *arg0) {
    Sub801C5674 *info;
    Elem801C5674 *elem;
    s32 count;
    u8 type;
    Ent801C5674 *ent;

    info = arg0->unk38;
    elem = &D_8019FAB8.unk0[info->unk2];
    count = info->unk3;
    do {
        if (elem->unkA != -1) {
            type = elem->unk0;
            if (type == 1) {
                ent = &D_8019FAB8.unk2C00[elem->unk1];
                if (info->unk0 == 1 && ent->unk40 == 0xFF) {
                    return;
                }
                if (ent->unk160 >= info->unk0 - 1) {
                    return;
                }
            } else if (type != 3) {
                return;
            }
        }
        elem++;
    } while (--count != 0);
    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(info->unk4, info->unk5, info->unk6, info->unk8, info->unk9);
    }
}

void func_801C579C(Obj801C5638 *arg0) {
    Sub801C5638 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C5674;
}

void func_801C57D8(void) {
}

void func_801C57E0(void) {
    func_8008A80C();
}
