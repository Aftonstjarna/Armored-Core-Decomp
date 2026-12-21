#include "common.h"
#include "fdat012.h"

s32 func_801C4DA0(Obj801C4C94 *arg0) {
    Sub801C4DA0 buf;

    if (func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, arg0->unkFC, -0x400, 0x400, -0x800, 0x800, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk76.unk0 = buf.unk18;
        arg0->unk76.unk2 = buf.unk1A + arg0->unk10.unk2;
        arg0->unk76.unk4 = 0;
        return 1;
    }
    arg0->unk76 = D_80039C78;
    return 0;
}

void func_801C4E80(Obj801C4C94 *arg0) {
    Obj801C52B8 *sub;
    Elem801C52B8 *elem;
    Sub801C4E00 *info;
    u16 saved;

    if (arg0->unk60 != NULL) {
        sub = arg0->unk60->unk20;
        sub->unk274 += 0x40;
        sub->unk292 |= 1;
    }
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (arg0->unk40 == 0) {
            elem = &D_80198B08[arg0->unkFE];
            elem->unk1C &= 0x7FFF;
            elem->unk0.unk0 = arg0->unk8.unk0;
            elem->unk0.unk2 = arg0->unk8.unk2;
            elem->unk0.unk4 = arg0->unk8.unk4;
            elem->unk8.unk0 = arg0->unk10.unk0;
            elem->unk8.unk2 = arg0->unk10.unk2;
            elem->unk8.unk4 = arg0->unk10.unk4;
        }
        if (func_800754D0(arg0, D_801C7BD4) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (arg0->unk76.unk6 == 0 && func_801C4DA0(arg0) != 0) {
            arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, arg0->unk76.unk2, 0x20);
            arg0->unk76.unk6 = 0;
            if (func_800148E4(arg0->unk10.unk2, arg0->unk76.unk2, 0x20) != 0 && arg0->unk3F == 0) {
                D_801C7BFE[0] = arg0->unkFC;
                saved = arg0->unk76.unk2;
                info = arg0->unk0;
                arg0->unk76.unk2 = 0;
                func_80077B78(arg0, 0x17, info->unk1C, info->unk20, (s32 *)(D_801C7BFE - 3), 1, 0, 1);
                arg0->unk148 = 0xF;
                arg0->unk14A = 0xB4;
                arg0->unk14B = 0xA0;
                arg0->unk14C = 0x8C;
                arg0->unk76.unk2 = saved;
                arg0->unk15C = 1;
                arg0->unk3F = 0x3C;
            }
        }
        if (arg0->unk3F != 0) {
            arg0->unk3F--;
        }
    }
}

s32 func_801C509C(Obj801C4C94 *arg0, s32 arg1, ...) {
    arg0->unk76.unk6 = -1;
    if (func_80073714(arg0, arg0->unkFC) != -1) {
        arg0->unk76.unk6 = 0;
    }
    return 0;
}

void func_801C50EC(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x3C, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
}

void func_801C5140(Obj801C4C94 *arg0) {
    arg0->unk36 = 2;
    arg0->unk54 = func_801C509C;
    arg0->unk58 = func_801C4E80;
    arg0->unk50 = NULL;
    arg0->unk5C = func_801C50EC;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

s32 func_801C51B8(Obj801C4C94 *arg0) {
    Sub801C4DA0 buf;

    if (func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 8, arg0->unk36, arg0->unkFC, -0x400, 0x400, -0x800, 0x800, &buf) != 0 &&
        (buf.unk16 & 2)) {
        if (buf.unk18 > -0x40) {
            buf.unk18 = -0x40;
        }
        arg0->unk76.unk0 = buf.unk18;
        arg0->unk76.unk2 = buf.unk1A + arg0->unk10.unk2;
        arg0->unk76.unk4 = 0;
        return buf.unk0;
    }
    arg0->unk76 = D_80039C78;
    return 0;
}

void func_801C52B8(Obj801C4C94 *arg0) {
    Obj801C52B8 *sub;
    Elem801C52B8 *elem;
    Sub801C4E00 *info;
    s32 ret;
    u16 saved;
    s32 idx;

    if (arg0->unk60 != NULL) {
        sub = arg0->unk60->unk20;
        sub->unk1F8 += 0x40;
        sub->unk216 |= 1;
    }
    arg0->unk148 = 0;
    if (arg0->unk40 != 0xFF) {
        if (arg0->unk40 == 0) {
            elem = &D_80198B08[arg0->unkFE];
            elem->unk1C &= 0x7FFF;
            elem->unk0.unk0 = arg0->unk8.unk0;
            elem->unk0.unk2 = arg0->unk8.unk2;
            elem->unk0.unk4 = arg0->unk8.unk4;
            elem->unk8.unk0 = arg0->unk10.unk0;
            elem->unk8.unk2 = arg0->unk10.unk2;
            elem->unk8.unk4 = arg0->unk10.unk4;
        }
        if (func_800754D0(arg0, D_801C7C18) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (arg0->unk76.unk6 == 0) {
            ret = func_801C51B8(arg0);
            if (ret != 0) {
                arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, arg0->unk76.unk2, 0x20);
                arg0->unk76.unk6 = 0;
                if (func_800148E4(arg0->unk10.unk2, arg0->unk76.unk2, 0x20) != 0 && arg0->unk3F == 0) {
                    saved = arg0->unk76.unk2;
                    info = arg0->unk0;
                    arg0->unk76.unk2 = 0;
                    arg0->unk3E = arg0->unk3E == 0;
                    idx = arg0->unk3E * 2;
                    func_80077B78(arg0, 0x17, info->unk1C, info->unk20, D_801C7C3C, 1, idx, idx + 1, 0, 0, ret);
                    arg0->unk3F = 0x3C;
                    arg0->unk148 = 0xF;
                    arg0->unk14A = 0xB4;
                    arg0->unk14B = 0xA0;
                    arg0->unk76.unk2 = saved;
                    arg0->unk14C = 0x8C;
                }
            }
        }
        if (arg0->unk3F != 0) {
            arg0->unk3F--;
        }
    }
}

s32 func_801C54E4(Obj801C4C94 *arg0, s32 arg1, ...) {
    arg0->unk76.unk6 = -1;
    if (func_80073714(arg0, arg0->unkFC) != -1) {
        arg0->unk76.unk6 = 0;
    }
    return 0;
}

void func_801C5534(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x3C, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
}

void func_801C5588(Obj801C4C94 *arg0) {
    arg0->unk36 = 2;
    arg0->unk54 = func_801C54E4;
    arg0->unk58 = func_801C52B8;
    arg0->unk50 = NULL;
    arg0->unk5C = func_801C5534;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

INCLUDE_RODATA("asm/USA/fdat012/nonmatchings/fdat012", D_801C4B40);

void func_801C5600(View801C6454 *arg0) {
    Sub801C4C94 vec;
    s32 len;

    func_800784F8(arg0, 0x190, 0x12C, 0x1F4);
    if (arg0->unk3C.unk0_b[0] == 0x81) {
        if (arg0->unkCC.unk6 == 0) {
            arg0->unk36 &= ~0x10;
        } else {
            arg0->unkCC.unk6--;
        }
    }
    if (arg0->unk40 != 0xFF && rand() < 0x2667) {
        arg0->unkCC.unk2 += 8;
        if (arg0->unkCC.unk2 > 0x12C) {
            arg0->unkCC.unk2 = 0x12C;
        }
    } else {
        func_80075FC0(arg0);
        func_80075BC0(arg0, &vec);
        if (vec.unk2 <= 0 || arg0->unkCC.unk2 > 0x4B0) {
            arg0->unkCC.unk2 -= 0x40;
            if (arg0->unkCC.unk2 < -0x780) {
                arg0->unkCC.unk2 = -0x780;
            }
        } else {
            arg0->unkCC.unk2 += 0x100;
            if (arg0->unkCC.unk2 > 0x2580) {
                arg0->unkCC.unk2 = 0x2580;
            }
        }
    }
    switch (arg0->unk3C.unk0_b[0]) {
    case 3:
        func_80014728(arg0->unk10.unk2, &vec);
    slow:
        vec.unk0 >>= 1;
        vec.unk4 >>= 1;
        arg0->unkCC.unk0 += vec.unk0;
        arg0->unkCC.unk4 += vec.unk4;
        len = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
        if (len > 0x190000) {
            len = SquareRoot0(len);
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0x500) / len;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0x500) / len;
        }
        break;
    fast:
        vec.unk0 >>= 1;
        vec.unk4 >>= 1;
        arg0->unkCC.unk0 += vec.unk0;
        arg0->unkCC.unk4 += vec.unk4;
        len = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
        if (len > 0x640000) {
            len = SquareRoot0(len);
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0xA00) / len;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0xA00) / len;
        }
        break;
    case 4:
        func_80014728(arg0->unk10.unk2 + 0x800, &vec);
        goto slow;
    case 5:
        func_80014728(arg0->unk10.unk2 + 0x400, &vec);
        goto slow;
    case 6:
        func_80014728(arg0->unk10.unk2 - 0x400, &vec);
        goto slow;
    case 8:
        func_80014728(arg0->unk10.unk2 + 0x400, &vec);
        goto fast;
    case 9:
        func_80014728(arg0->unk10.unk2 - 0x400, &vec);
        goto fast;
    case 10:
        func_80014728(arg0->unk10.unk2, &vec);
        goto fast;
    default:
        func_800143B8(&arg0->unkCC, 0x80, 0x500, &arg0->unkCC);
        break;
    }
    func_8004CC30(0x89, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2134, 0);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C59E8(View801C6454 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C.unk0_b[0];
    }
    func_80078598(arg0);
    switch (arg1) {
    case 0:
        func_800765E8(arg0, 0, 1, D_80076078);
        break;
    case 1:
        if (arg0->unk64.unk0 == 1) {
            func_800775B8(arg0, 1, 1, 0x200, &arg0->unkCC, func_801C5600);
        } else {
            arg0->unkCC.unk2 = -0x40;
            arg0->unkCC.unk0 = arg0->unkCC.unk4 = arg0->unkCC.unk6 = 0;
            func_800775B8(arg0, 1, 1, 0x200, &arg0->unkCC, func_801C5600);
        }
        break;
    case 2:
        func_800775B8(arg0, 2, 1, 0x200, &arg0->unkCC, func_801C5600);
        break;
    case 3:
    case 10:
        func_800775B8(arg0, 3, 1, 0x200, &arg0->unkCC, func_801C5600);
        break;
    case 4:
        func_800775B8(arg0, 4, 1, 0x200, &arg0->unkCC, func_801C5600);
        break;
    case 5:
    case 8:
        func_800775B8(arg0, 5, 1, 0x200, &arg0->unkCC, func_801C5600);
        break;
    case 6:
    case 9:
        func_800775B8(arg0, 6, 1, 0x200, &arg0->unkCC, func_801C5600);
        break;
    case 7:
        if (arg0->unk64.unk0 == 1 && arg0->unk64.unkA == 0) {
            arg0->unk36 &= ~0x10;
            func_800765E8(arg0, 0, 1, D_80076078);
            arg1 = 0;
        } else {
            func_800765E8(arg0, 1, -1, D_80076078);
        }
        break;
    case 0x81:
        func_800775B8(arg0, arg0->unk64.unk0, 0, 0x200, &arg0->unkCC, func_801C5600);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C.unk0_b[0] = arg1;
    }
}

s32 func_801C5C40(Obj801C4C94 *arg0) {
    Sub801C4DA0 buf;
    Sub801C4C94 vec;

    if (func_800745D0(arg0, &vec, 1, 5, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk10.unk2, 0, 0, arg0->unk36, 10000, -0x100, 0x400, -0x200, 0x200, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk76.unk0 = func_800132CC(arg0->unk76.unk0, buf.unk18, 0x18);
        arg0->unk76.unk6 = 0;
        return 1;
    }
    arg0->unk76 = D_80039C78;
    return 0;
}

void func_801C5D48(View801C6454 *arg0) {
    Sub801C4C94 vec;
    s32 t;
    s32 diff;
    Sub801C4E00 *info;

    func_80078598(arg0);
    arg0->unk148 = 0xF0;
    arg0->unk15C = 0;
    t = (rsin(arg0->unkFC) + 0x1000) >> 1;
    arg0->unkFC += 0x40;
    LoadAverageCol(D_801C7C5C, D_801C7C60, t, 0x1000 - t, arg0->unk14E);
    diff = arg0->unk2C - arg0->unk8.unk2;
    if (diff >= 0 && diff <= 0x1000) {
        vec.unk0 = arg0->unk8.unk0;
        vec.unk4 = arg0->unk8.unk4;
        vec.unk2 = arg0->unk2C;
        func_80056B54(arg0, &vec, 0, arg0->unk10.unk6, 0xFFFF, arg0->unk14E, (diff >> 2) + 0x400);
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0((Obj801C4C94 *)arg0, D_801C7C64) != 0) {
            func_80078E1C((Obj801C4C94 *)arg0);
        }
    } else if (arg0->unk42 == 1) {
        if (func_801C5C40((Obj801C4C94 *)arg0) != 0) {
            if (arg0->unk3C.unk0_b[1] == 0xC0 && arg0->unk3C.unk0_b[2] == 0) {
                if (func_80073714((Obj801C4C94 *)arg0, 0x7FFFFFFF) < 0x5DC && rand() < 0xCCD) {
                    arg0->unk3C.unk0_b[2] = 5;
                }
            } else if (arg0->unk3C.unk0_b[3] == 0) {
                info = arg0->unk0;
                func_80077B78((Obj801C4C94 *)arg0, 0x17, info->unk1C, info->unk20, D_801C7C88, 1, 0, 1);
                arg0->unk3C.unk0_b[3] = 1;
                arg0->unk148 = 0xFF;
                arg0->unk14A = 0xB4;
                arg0->unk14B = 0xA0;
                arg0->unk14C = 0x8C;
                arg0->unk15C = 0x20;
                arg0->unk3C.unk0_b[2]--;
            } else {
                arg0->unk3C.unk0_b[3]--;
            }
        }
    } else {
        arg0->unk7C = -1;
    }
}

void func_801C5F54(View801C6454 *arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = vec.unk4 = 0;
    vec.unk2 = arg0->unk2C - func_80014D78(0x12C) - 0x1F4;
    func_80075A90(arg0, arg1, &vec);
}

s32 func_801C5FB4(View801C6454 *arg0, s32 arg1, ...) {
    Sub801C4C94 vec;
    s32 dist;
    s32 val;

    dist = func_80073714((Obj801C4C94 *)arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 5:
    case 0x8100:
        return 0;
    case 4:
        if (arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unk3C.unk0_b[0] = 7;
        arg0->unk41 = 7;
        arg0->unk42 = 0;
        arg0->unk44 = func_80073904();
        return 0;
    case 1:
    case 2:
        if (arg0->unk42 == 0) {
            goto state0_enter;
        }
        arg0->unk42 = 1;
        arg0->unk44 = func_80073904();
        val = rand() & 0xF;
        goto do_action;
    default:
        switch (arg0->unk42) {
        case 0:
            if (dist < 15000 || arg0->unkFE != 0) {
            state0_enter:
                arg0->unk42 = 1;
                arg0->unk44 = func_80073904();
                func_801C5F54(arg0, 1);
            }
            return 0;
        case 1:
            if (dist > 18000 && arg0->unkFE == 0) {
                arg0->unk42 = 0;
                arg0->unk44 = func_80073904();
                vec.unk0 = vec.unk4 = 0;
                vec.unk2 = 0x7FFF;
                func_80075A90(arg0, 2, &vec);
            }
            if (dist <= 1600) {
                if (rand() & 1) {
                    val = (rand() & 3) + 8;
                } else {
                    val = rand() & 0x1F;
                }
            } else {
                val = 0x22;
            }
        do_action:
            switch (val) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                func_801C5F54(arg0, 3);
                break;
            case 6:
            case 7:
                func_801C5F54(arg0, 2);
                break;
            case 8:
            case 9:
                func_801C5F54(arg0, 5);
                break;
            case 10:
            case 11:
                func_801C5F54(arg0, 6);
                break;
            case 32:
                func_801C5F54(arg0, 8);
                break;
            case 33:
                func_801C5F54(arg0, 9);
                break;
            case 34:
                func_801C5F54(arg0, 10);
                break;
            }
            break;
        }
        break;
    }
    if (arg0->unkFE != 0) {
        arg0->unkFE--;
    }
    return 0;
}

void func_801C621C(View801C6454 *arg0, Sub801C621C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 angle;
    s32 state;

    arg0->unkFE = 0xA;
    if (arg1->unk4 != 0) {
        arg0->unk36 |= 0x10;
        arg0->unk3C.unk0_b[0] = 0x81;
        angle = (func_80075798(arg0, arg1, arg2, arg3, 0xF33, &arg0->unkCC) - 0x200) & 0xFFF;
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        switch (angle >> 10) {
        case 0:
            state = 3;
            break;
        case 1:
            state = 6;
            break;
        case 2:
            state = 4;
            break;
        case 3:
            state = 5;
            break;
        }
        arg0->unk36 |= 0x10;
        arg0->unk3C.unk0_b[0] = 0x81;
        func_800775B8(arg0, state, 0, 0x200, &arg0->unkCC, func_801C5600);
    }
    if (arg0->unk160 == 0) {
        func_80075418((Obj801C4C94 *)arg0, (s32)arg1, arg4, 0x64, 0x100);
        arg0->unkCC.unk6 = -1;
    } else {
        arg0->unkCC.unk6 = func_80075750(arg0, arg4);
    }
}

void func_801C63A0(View801C6454 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C59E8;
    arg0->unk54 = func_801C5FB4;
    arg0->unk58 = func_801C5D48;
    arg0->unk5C = func_801C621C;
    arg0->unk7C = 0;
    arg0->unkFC = 0;
    arg0->unkFE = 0;
    arg0->unk42 = 0;
    arg0->unk164 <<= 2;
    arg0->unk44 = func_80073904();
    arg0->unk41 = 0;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C6454(View801C6454 *arg0) {
    Elem801C70E8 *p;
    Sub8006D4BC *t;
    u8 *tbl;
    s32 speed;
    Sub801C4C94 vec;
    s16 rise;

    if (arg0->unk40 != 0xFF) {
        t = func_8006D4BC(1);
        if (t != NULL) {
            arg0->unk2E = t->unkE;
        } else {
            arg0->unk2E = 0x7FFF;
        }
        arg0->unk8.unk2 += 0x32;
        if (arg0->unk8.unk2 >= arg0->unk2C) {
            arg0->unk40 = 0;
        }
        if (func_800754D0(arg0, D_801C7D88) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk44 == 0) {
        arg0->unk42++;
        p = &D_801C7CA8[arg0->unk42];
        arg0->unk44 = p->unk8;
        if (p->unkB != 0xFF) {
            switch (D_8019F518) {
            case 6:
                tbl = D_801C7DB0;
                break;
            case 8:
                tbl = D_801C7DB4;
                break;
            case 21:
                tbl = D_801C7DB8;
                break;
            case 26:
                tbl = D_801C7DBC;
                break;
            case 36:
                tbl = D_801C7DC0;
                break;
            default:
                tbl = D_801C7DAC;
                break;
            }
            func_800529F0(0, 0, tbl[p->unkB]);
        }
        if (p->unkE != 0) {
            func_8004D178(p->unkE, NULL, 0x7F, 0x7F, 0);
        }
    } else {
        p = &D_801C7CA8[arg0->unk42];
    }
    func_80014728(arg0->unk10.unk2, &vec);
    speed = ((p[-1].unk4 - p->unk4) * arg0->unk44) / p->unk8 + p->unk4;
    arg0->unk8.unk0 += (vec.unk0 * speed) >> 12;
    arg0->unk8.unk4 += (vec.unk4 * speed) >> 12;
    arg0->unk8.unk2 += ((p[-1].unk2 - p->unk2) * arg0->unk44) / p->unk8 + p->unk2;
    arg0->unk10.unk6 = func_8006E6B4(arg0->unk10.unk6, &arg0->unk8);
    func_8004CC30(0x85, D_801A5DC0->unk1000, &arg0->unk8,
                  ((p[-1].unkC - p->unkC) * arg0->unk44) / p->unk8 + p->unkC, 0x32C8, 0x36B0,
                  ((p[-1].unkD - p->unkD) * arg0->unk44) / p->unk8 + p->unkD);
    D_801A5DC8 = 1;
    t = func_80075030(arg0, 0x1800);
    if (t != NULL) {
        arg0->unk2C = t->unkE;
        arg0->unk30 = t->unk4 - D_801D0B68;
    } else {
        arg0->unk2C = 0x7FFF;
        arg0->unk30 = -1;
    }
    D_801A5DC8 = 0;
    switch (p->unkF) {
    case 0:
        func_8004E98C(&arg0->unk64, 0, 0, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 1:
        func_8004E98C(&arg0->unk64, 1, 1, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 2:
        func_8004E98C(&arg0->unk64, 1, -1, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 3:
        func_8004E98C(&arg0->unk64, 2, 1, 0);
        func_8004ECA8(&arg0->unk64);
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_8004D178(0x86, D_801A5DC0->unk1100, 0x7F, 0x7F, 0);
        }
        break;
    case 4:
        func_8004E98C(&arg0->unk64, 2, -1, 0);
        func_8004ECA8(&arg0->unk64);
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_8004D178(0x86, D_801A5DC0->unk1100, 0x7F, 0x7F, 0);
        }
        break;
    }
    switch (p->unkA) {
    case 0:
        D_801A26B8[0].unk8.unk0 = arg0->unk8.unk0;
        arg0->unk108 = D_801A26B8[0].unk8.unk2 = arg0->unk8.unk2;
        D_801A26B8[0].unk8.unk4 = arg0->unk8.unk4;
        D_801A26B8[0].unk10.unk6 = arg0->unk10.unk6;
        break;
    case 1:
        D_801A26B8[0].unk8.unk0 = arg0->unk8.unk0;
        D_801A26B8[0].unk8.unk4 = arg0->unk8.unk4;
        D_801A26B8[0].unk32 = 0;
        D_801A26B8[0].unk36 = 1;
        rise = arg0->unkCC.unk2 + 0x100;
        arg0->unkCC.unk2 = rise;
        D_801A26B8[0].unk8.unk2 = arg0->unk108 += rise >> 6;
        break;
    case 2:
        D_801A26B8[0].unk41 = 0x4B;
        D_8019F524[0] &= ~0x2400;
        D_801987D8[0].unk0 &= ~1;
        D_801A26B8[0].unkCC = arg0->unkCC;
        D_8019F52A = 0xFFFE;
        break;
    case 9:
        if ((u16)(arg0->unk8.unk0 + 0x7D00) > 0xFA00 || (u16)(arg0->unk8.unk4 + 0x7D00) > 0xFA00) {
            func_80078E1C(arg0);
        }
        break;
    }
    arg0->unk44--;
}

void func_801C6A58(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_8019F52A == 0xFFFF) {
        arg0->unk160 += arg4;
    } else if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0xC8, -1);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
}

void func_801C6AD4(View801C6454 *arg0) {
    arg0->unk36 = 1;
    arg0->unk50 = NULL;
    arg0->unk54 = NULL;
    arg0->unk58 = func_801C6454;
    arg0->unk5C = func_801C6A58;
    arg0->unk42 = 0;
    arg0->unk44 = 0;
    func_8004E98C(&arg0->unk64, 0, 0, 0);
    D_801A26B8[0].unk32 = 1;
    D_801A26B8[0].unk41 = 0;
    D_8019F52A = 0xFFFF;
    D_801A26B8[0].unk10.unk2 = arg0->unk10.unk2;
    D_801987D8[0].unk0 |= 1;
    D_8019F524[0] |= 0x2400;
    D_801987D8[0].unk14 = D_801A26B8[0].unk8;
    arg0->unkCC = D_80039C78;
}

void func_801C6BEC(Obj801C4C94 *arg0) {
    arg0->unk36 = 0;
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

s32 func_801C6C1C(Obj801C6C1C *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C4C94 pos;
    Sub801C6C1CInfo info;
    Sub801C6C1C *data;
    s32 hp;

    if (arg1 == 0x8000) {
        data = arg0->unk38;
        hp = data->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Sub801C6C1CArg **)&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            data->unk0 = 0xFFFF;
            if (data->unk4 != 0) {
                func_8004CE44(data->unk4, &arg0->unk10, data->unk5, 0);
            }
            if (data->unk3 != 0) {
                D_801C7DC4.unk1 = D_801C7DC8.unk1 = data->unk3 * 100;
                func_800869F0(0, &pos, D_801C7DC4.unk1, data->unk3 * 2 - 1, &D_801C7DC4);
            }
            if (data->unk2 != 0) {
                func_800873F8((Obj801C7120 *)arg0, &arg0->unk10, 0x1E, 0x14, data->unk2, 0);
            }
            if (data->unkC != 0 && data->unkC != 0x63) {
                info.unk0 = 0x17;
                info.unk2 = data->unkE;
                info.unk4 = data->unkD;
                func_80087798(0, &pos, &info, data->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (data->unkC != 0x63) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(data->unk6, data->unk7, data->unk8, data->unkA, data->unkB);
            } else if (data->unkC != 0x63) {
                func_8006D39C(arg0);
            } else {
                arg0->unk2C = NULL;
            }
        } else {
            data->unk0 = hp;
        }
    }
    return 0;
}

void func_801C6E74(Obj801C5B1C *arg0) {
    arg0->unk2C = func_80072120(0);
    arg0->unk2C->unk4 = func_801C6C1C;
}

s32 func_801C6EB0(Obj801C5B1C *arg0, s32 arg1, Elem801C6EB0 **arg2, ...) {
    Sub801C6EB0 *data;

    if (arg1 == 0x8100) {
        if (((*arg2)->unkC & 7) == 2) {
            data = arg0->unk38;
            func_8008A0B0(data->unk0, data->unk1, data->unk2, data->unk4, data->unk5);
            if (arg0->unk38->unk6 == 1) {
                arg0->unk2C = NULL;
            }
            return 1;
        }
    }
    return 0;
}

void func_801C6F48(Obj801C5B1C *arg0) {
    s32 unused[36];

    arg0->unk2C = func_80072120(0);
    arg0->unk2C->unk4 = func_801C6EB0;
}

void func_801C6F84(Obj801C7120 *arg0) {
    Sub801C5F98 *task;
    s32 hit;
    s32 dx;
    s32 dy;
    s32 dz;
    Sub80086F20 *eff1;
    Sub80086854 *eff2;

    if (arg0->unk1C & 0x8000) {
        return;
    }
    task = arg0->unk14;
    if ((task->unk8 & 7) == 0) {
        hit = D_801AC860[arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            dx = D_801A26B8[0].unk8.unk0 - arg0->unk0;
            dy = D_801A26B8[0].unk8.unk2 - arg0->unk2;
            dz = D_801A26B8[0].unk8.unk4 - arg0->unk4;
            if (SquareRoot0(dx * dx + dy * dy + dz * dz) < 0x2EE0) {
                eff1 = func_80086F20(0, arg0, 0x29, 0x50, (rand() & 3) + 6, D_801C7DCC, D_8019F52E, D_801C7DD4, D_801C7DD8);
                eff1->unk12 = 0x50;
                eff2 = func_80086854(0, arg0, D_801C7DDC);
                eff2->unk10 = 5;
                eff2->unkBC = 0x190;
                eff2->unkBA = 0x190;
                eff2->unkBE = 0x64;
            }
        }
    }
    task->unk8++;
}

void func_801C7120(Obj801C7120 *arg0) {
    Sub801C5F98 *task;

    task = func_80073674(1);
    arg0->unk14 = task;
    task->unk0 = func_801C6F84;
}

s32 func_801C715C(Obj801C7120 *arg0, s32 arg1) {
    Sub801C4C94 vec;
    s32 hit;

    if (arg1 == 0) {
        if (func_8008A0B0(arg0->unk22, arg0->unk23, arg0->unk24, arg0->unk26, arg0->unk27) != 0) {
            if (arg0->unk28 != 0) {
                arg0->unk6 = -1;
                arg0->unk14 = NULL;
                func_80073170();
            }
        }
    } else if (arg0->unk28 == 2) {
        func_8008A0B0(arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2E, arg0->unk2F);
        hit = D_801AC860[arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            vec.unk0 = arg0->unk0;
            vec.unk4 = arg0->unk4;
            vec.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, &vec, D_801C7DE0);
            func_800873F8(arg0, &vec, 0xA, 0x14, 8, 0);
        }
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0xC000;
        func_80073170();
    }
    return 1;
}

s32 func_801C729C(s32 arg0, s32 arg1) {
    if (arg0 == 7) {
        if (D_80031A94[arg1] != 0) {
            return 0;
        }
        if (D_80031B34[arg1] != 0) {
            return 0;
        }
    }
    return 1;
}

void func_801C72E4(Obj801C7120 *arg0) {
    Sub801C5F98 *task;

    if (func_801C729C(arg0->unk22, arg0->unk24) != 0 && func_801C729C(arg0->unk2A, arg0->unk2C) != 0) {
        task = func_80073674(4);
        arg0->unk14 = task;
        task->unk4 = func_801C715C;
    } else {
        arg0->unk6 = -1;
    }
}

void func_801C7358(Obj801C5F00 *arg0) {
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

void func_801C73BC(Obj801C5F00 *arg0) {
    u8 num;
    s32 count;
    Elem801C52B8 *elem;

    num = arg0->unk23;
    if (num != 0) {
        count = num;
        elem = &D_80198B08[arg0->unk24];
        do {
            if (elem->unk0.unk6 != -1) {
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

void func_801C7434(Obj801C7120 *arg0) {
    Sub801C5F98 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    switch (arg0->unk22) {
    case 0:
        task->unk0 = func_801C7358;
        break;
    case 1:
        task->unk0 = func_801C73BC;
        break;
    }
}

void func_801C74A0(Obj801C74A0 *arg0) {
    Sub801C4C94 sp20;
    Sub801C4C94 sp28;

    sp20.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk22 << 8);
    sp20.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk23 << 8);
    sp20.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk24 << 8);
    sp28.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk25 << 8);
    sp28.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk26 << 8);
    sp28.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk27 << 8);
    func_8004D610(&sp20, &sp28, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C7580(Obj801C7120 *arg0) {
    Sub801C5F98 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C74A0;
}

void func_801C75BC(Obj801C75BC *arg0) {
    Sub801C75BC sp10;
    Elem801A2828 *elem;
    s32 i;

    sp10.unk0.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk22 << 8);
    sp10.unk8.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk25 << 8);
    sp10.unk0.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk23 << 8);
    sp10.unk8.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk26 << 8);
    sp10.unk0.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk24 << 8);
    sp10.unk8.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk27 << 8);

    if (D_8019F52A != 0xFFFF) {
        if (D_801A26B8[0].unk8.unk0 >= sp10.unk0.unk0 && D_801A26B8[0].unk8.unk0 <= sp10.unk8.unk0 &&
            D_801A26B8[0].unk8.unk2 >= sp10.unk0.unk2 && D_801A26B8[0].unk8.unk2 <= sp10.unk8.unk2 &&
            D_801A26B8[0].unk8.unk4 >= sp10.unk0.unk4 && D_801A26B8[0].unk8.unk4 <= sp10.unk8.unk4) {
            u16 *ptr = &D_80040FB0.unk0;
            *ptr |= 1 << arg0->unk28;
        }
        switch (arg0->unk28) {
        case 1:
            D_80040FB0.unk216 = sp10;
            break;
        case 2:
            D_80040FB0.unk226 = sp10;
            break;
        }
    }

    if (arg0->unk28 == 1) {
        elem = D_801A2828;
        i = 0xF;
        do {
            if (elem->unk0 != NULL && (elem->unk36 & 0x100) != 0) {
                if (elem->unk8.unk0 < sp10.unk0.unk0 || elem->unk8.unk0 > sp10.unk8.unk0 ||
                    elem->unk8.unk2 < sp10.unk0.unk2 || elem->unk8.unk2 > sp10.unk8.unk2 ||
                    elem->unk8.unk4 < sp10.unk0.unk4 || elem->unk8.unk4 > sp10.unk8.unk4) {
                    if (elem->unk54 != NULL) {
                        elem->unk54(elem, 8, &sp10);
                    }
                }
            }
            elem++;
            i--;
        } while (i != 0);
    }
}

void func_801C78D8(Obj801C7120 *arg0) {
    Sub801C5F98 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C75BC;
}

void func_801C7914(void) {
}

s32 func_801C791C(s32 arg0) {
    if (D_8019F528 == 0 && arg0 == 0) {
        func_800529F0(0, 0, 0x6A);
        D_801C7DE4 = 1;
    }
    return 1;
}

void func_801C7960(void) {
    D_801AC80C = 0;
    func_80078B14(&D_8019FB68.unk2CC0, &D_8019FB68);
    D_8019F51C->unk20[D_8019FB68.unk2CC0.unkE](&D_8019FB68.unk2CC0);
    func_8008A778(0x1EF0, 0x100, 0x8B);
}

void func_801C79D4(void) {
    u16 *ptr;

    if (rand() < 0x148) {
        D_801C7DE8 = func_80014D78(0x101) - 0x80;
        D_801C7DEC = func_80014D78(0x101) - 0x80;
    }
    if (D_8019F52E[0] < D_801C7DE8) {
        D_8019F52E[0]++;
    } else if (D_8019F52E[0] > D_801C7DE8) {
        D_8019F52E[0]--;
    }
    if (D_8019F532[0] < D_801C7DEC) {
        D_8019F532[0]++;
    } else if (D_8019F532[0] > D_801C7DEC) {
        D_8019F532[0]--;
    }
    if (D_801C7DF0 < 0x1000) {
        func_8008A798(D_801C7DF0++);
    }
    ptr = &D_8019F52A;
    if (*ptr == 0xFFFE) {
        *ptr = 0;
        D_801AC80C = 1;
    }
    if (D_8019F528 == 0 && func_80052338() != 0) {
        switch (D_801C7DE4) {
        case 1:
            func_8008C2FC(0);
            D_801C7DE4 = 2;
            break;
        case 2:
            if (D_801C7DF4 == 0xA) {
                func_800529F0(0, 0, 0x68);
                func_8004C318(0x80);
            }
            D_801C7DF4++;
            break;
        }
    }
}

void func_801C7B90(s32 *arg0) {
    Elem801C7B90 *elem;
    s32 i;

    elem = D_8019FB94;
    i = 0xFB;
    do {
        if (elem->unk0 == 3) {
            *arg0 += 0x320;
        }
        i--;
        elem++;
    } while (i != 0);
}
