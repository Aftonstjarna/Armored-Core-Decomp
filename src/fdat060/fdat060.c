#include "common.h"
#include "fdat060.h"

void func_801C5458(Obj801CACF8 *arg0) {
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (arg0->unk64.unkA == 4) {
            func_80078250(arg0, 9, 1, 0, 0x50, 0xC8, 0x41, 0);
        } else if (arg0->unk64.unkA == 0xC) {
            func_80078250(arg0, 4, 6, 0, 0x50, 0xC8, 0x41, 0);
        }
    }
    func_80075FC0(arg0);
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C5538(Obj801C4EB8 *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C55B0(Obj801C4F4C *arg0) {
    func_801C5538(arg0);
    if (arg0->unkCC.unk0 >= 0x19) {
        arg0->unkCC.unk0 = 0x18;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

void func_801C5604(Obj801C4F4C *arg0) {
    func_801C5538(arg0);
    if (arg0->unkCC.unk0 < -0x18) {
        arg0->unkCC.unk0 = -0x18;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

INCLUDE_RODATA("asm/USA/fdat060/nonmatchings/fdat060", D_801C4B40);

s32 func_801C5658(Obj801C4F4C *arg0) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_80076E20(arg0, 7, 1, D_8007618C);
        arg0->unk64.unkE = 0x100;
        return 1;
    case 7:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20(arg0, 7, 1, D_8007618C);
        return 1;
    case 15:
    case 17:
    case 19:
        func_80076E20(arg0, 0x14, 1, D_8007618C);
        arg0->unk64.unkE = 0x100;
        return 1;
    case 20:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20(arg0, 0x14, 1, D_8007618C);
        return 1;
    case 9:
        func_80076E20(arg0, 0xA, 1, D_8007618C);
        arg0->unk64.unkE = 0x100;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20(arg0, 0xA, 1, D_8007618C);
        return 1;
    case 12:
        func_80076E20(arg0, 0xD, 1, D_8007618C);
        arg0->unk64.unkE = 0x100;
        return 1;
    case 13:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20(arg0, 0xD, 1, D_8007618C);
        return 1;
    case 21:
        func_8004E98C(&arg0->unk64, 0, 1, 0x100);
        arg0->unk64.unk2 = 4;
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 = 0;
        return 1;
    }
    return 1;
}

void func_801C57A8(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
    case 9:
    case 12:
    case 15:
    case 17:
    case 19:
        func_800766E0((Obj801C95B8 *)arg0, arg1, 1, 1, 0, NULL, func_801C5458);
        arg0->unk64.unkE = 0x100;
        break;
    default:
        if (arg0->unk64.unk0 == arg2) {
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0((Obj801C95B8 *)arg0, arg1, 1, 0, 2, D_801CC2D8[arg0->unkFC], func_801C5458);
            } else {
                func_800766E0((Obj801C95B8 *)arg0, arg2, 1, 0, 0, NULL, func_801C5458);
            }
        } else if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0((Obj801C95B8 *)arg0, arg1, 1, 0, 2, D_801CC2D8[arg0->unkFC], func_801C5458);
            } else {
                func_800766E0((Obj801C95B8 *)arg0, arg2, 1, 0, 0, NULL, func_801C5458);
            }
        } else if (func_801C5658(arg0) != 0) {
            func_800766E0((Obj801C95B8 *)arg0, arg2, 1, 0, 0, NULL, func_801C5458);
            arg0->unk64.unkE = 0x100;
        }
        break;
    }
}

void func_801C591C(Obj801C4F4C *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_801C57A8(arg0, 2, 1, 3, 5);
        break;
    case 2:
        func_801C57A8(arg0, 4, 3, 1, 5);
        break;
    case 3:
        func_801C57A8(arg0, 6, 5, 1, 3);
        break;
    case 6:
        func_801C57A8(arg0, 0xF, 0xE, 0x10, 0x12);
        break;
    case 7:
        func_801C57A8(arg0, 0x11, 0x10, 0xE, 0x12);
        break;
    case 8:
        func_801C57A8(arg0, 0x13, 0x12, 0xE, 0x10);
        break;
    case 4:
        func_801C57A8(arg0, 9, 8, 0xFF, 0xFF);
        break;
    case 5:
        func_801C57A8(arg0, 0xC, 0xB, 0xFF, 0xFF);
        break;
    case 0:
        if (func_801C5658(arg0) != 0) {
            func_80076578((Obj801C95B8 *)arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = 0x100;
        }
        break;
    case 9:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 2, func_801C55B0);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCC.unk2 = 8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C5658(arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 2, 8, 0x20, func_801C55B0);
        }
        break;
    case 10:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 3, func_801C5604);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCC.unk2 = -8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C5658(arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 3, -8, -0x20, func_801C5604);
        }
        break;
    case 11:
        func_8007790C((Obj801C95B8 *)arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5C00(Obj801C4F4C *arg0, u8 *arg1) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C66B8 *tbl;

    tbl = (Sub801C66B8 *)arg1;
    if (func_800745D0(arg0, &vec, tbl->unk0, tbl->unk2, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk10.unk2, 0, 0, arg0->unk36, 7000, -0x400, 0x200, -250, 250, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk64.unk12 = func_800132CC(arg0->unk64.unk12, buf.unk18, 0x10);
        arg0->unk64.unk14 = func_800132CC(arg0->unk64.unk14, -buf.unk1A, 0x10);
        return 1;
    }
    arg0->unk64.unk12 = func_800132CC(arg0->unk64.unk12, 0, 0x10);
    arg0->unk64.unk14 = func_800132CC(arg0->unk64.unk14, 0, 0x10);
    return 0;
}

void func_801C5D28(Obj801C4F4C *arg0) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C67E8 *sub;
    u8 *tbl;
    u8 kind;
    s32 flags;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CC378) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    kind = arg0->unkFC;
    if (kind == 1 && (rand() < 0x148 || (arg0->unk0->unk24 != 0 && rand() < 0x3D8)) &&
        func_800745D0(arg0, &vec, 0, 10, kind, kind) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk10.unk2, 0, 8, arg0->unk36, 10000, -800, 800, -500, 500, &buf) != 0 &&
        (buf.unk16 & 2) && func_800781E8(arg0) != 0) {
        sub = arg0->unk0;
        func_80077B78(arg0, 0x17, sub->unk1E, sub->unk21, D_801CC39C, kind, 0, kind, 0, 0, arg0->unk48);
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
        return;
    }
    tbl = D_801CC2F8[arg0->unkFC];
    if (func_801C5C00(arg0, tbl) == 0) {
        return;
    }
    if (arg0->unk3E == 0) {
        if (rand() < 0xA3E && (rand() < 0x148 || func_800781E8(arg0) != 0)) {
            arg0->unk3E = 6;
        }
        return;
    }
    if (arg0->unk3E & 1) {
        flags = 0x10;
        if (arg0->unkFC != 2) {
            flags = 0x20;
        }
        sub = arg0->unk0;
        func_80077B78(arg0, flags | 7, sub->unk1C, sub->unk20, tbl, 1, arg0->unk108.b, arg0->unk108.b + 1);
        arg0->unk148 = 0xF;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xA0;
        arg0->unk14C = 0x8C;
        arg0->unk15C = 0x10;
        arg0->unk108.b ^= 2;
    }
    if (arg0->unk3E-- == 0) {
        arg0->unk3F = 10;
    }
}

void func_801C5FF8(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4((Obj801C4F4C *)arg0, arg1, (Sub8004DE88 *)&vec);
}

s32 func_801C605C(Obj801C4F4C *arg0, s32 arg1, ...) {
    s32 dist;
    u8 val;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        switch (arg0->unk41) {
        case 1:
            val = 6;
            break;
        case 2:
            val = 8;
            break;
        case 3:
            val = 7;
            break;
        case 4:
            val = 5;
            break;
        case 5:
            val = 4;
            break;
        case 6:
            val = 1;
            break;
        case 7:
            val = 3;
            break;
        case 8:
            val = 2;
            break;
        default:
            return 0;
        }
        arg0->unk41 = val;
        break;
    case 1:
    case 2:
        if (rand() < 0x2A3E) {
            if (rand() < 0x4000) {
                func_801C5FF8((s32)arg0, 1);
            } else {
                func_801C5FF8((s32)arg0, 6);
            }
        }
        break;
    default:
        if (arg0->unk42 == 1) {
            if (dist > 2500) {
                func_801C5FF8((s32)arg0, 1);
            } else if (dist < 1000) {
                func_801C5FF8((s32)arg0, 6);
            } else {
                switch (func_80014D78(0x50)) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                    func_801C5FF8((s32)arg0, 1);
                    break;
                case 6:
                case 7:
                    func_801C5FF8((s32)arg0, 2);
                    break;
                case 8:
                case 9:
                    func_801C5FF8((s32)arg0, 3);
                    break;
                case 10:
                case 11:
                    func_801C5FF8((s32)arg0, 4);
                    break;
                case 12:
                case 13:
                    func_801C5FF8((s32)arg0, 5);
                    break;
                case 14:
                case 15:
                    func_801C5FF8((s32)arg0, 6);
                    break;
                case 16:
                case 17:
                    func_801C5FF8((s32)arg0, 7);
                    break;
                case 18:
                case 19:
                    func_801C5FF8((s32)arg0, 8);
                    break;
                case 28:
                case 29:
                case 30:
                case 31:
                    func_801C5FF8((s32)arg0, 9);
                    break;
                case 32:
                case 33:
                case 34:
                case 35:
                    func_801C5FF8((s32)arg0, 10);
                    break;
                }
            }
        }
        break;
    }
    return 0;
}

void func_801C627C(Obj801C4F4C *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 vec;
    s32 anim;

    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1[4] != 0) {
        switch (((func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &vec) - 0x200) & 0xFFF) >> 10) {
        case 0:
            anim = 0x16;
            break;
        case 1:
            anim = 0x18;
            break;
        case 2:
            anim = 0x17;
            break;
        case 3:
            anim = 0x19;
            break;
        }
        arg0->unk3C = 0xB;
        arg0->unk64.unk0 = 0xFF;
        arg0->unk36 |= 0x10;
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        func_8007790C((Obj801C95B8 *)arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1[4]), D_800764C4);
    }
}

void func_801C640C(Obj801C4F4C *arg0) {
    arg0->unk50 = func_801C591C;
    arg0->unk54 = func_801C605C;
    arg0->unk58 = func_801C5D28;
    arg0->unk5C = func_801C627C;
    arg0->unk64.unk0 = 0;
    arg0->unk108.b = 0;
    arg0->unk42 = 1;
    arg0->unk164 *= 4;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    *(Sub8004DE88 *)&arg0->unk64.unk12 = D_80039C78;
}

void func_801C64E0(Obj801C4F4C *arg0) {
    arg0->unk36 = 2;
    func_801C640C(arg0);
}

void func_801C6504(Obj801C4F4C *arg0) {
    arg0->unk36 = 1;
    func_801C640C(arg0);
}

void func_801C6528(Obj801C4F4C *arg0) {
    Sub8004DE88 v;
    s16 angle;
    s32 flip;

    flip = 0;
    angle = func_80075EB4();
    switch (arg0->unk3C) {
    case 1:
    turn:
        arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, angle, arg0->unk4->unk8);
        if (flip) {
            func_80014728((arg0->unk10.unk2 + 0x800) % 0x1000, &v);
        } else {
            func_80014728(arg0->unk10.unk2, &v);
        }
        func_80014338(&v, (flip + 1) * 0x12C, &arg0->unkCC);
        break;
    case 2:
        angle += 0x200;
        goto turn;
    case 3:
        angle -= 0x200;
        goto turn;
    case 7:
        angle += 0x200;
    case 6:
    back:
        flip = 1;
        goto turn;
    case 8:
        angle -= 0x200;
        goto back;
    case 4:
        angle += 0x400;
        goto turn;
    case 5:
        angle -= 0x400;
        goto turn;
    default:
        func_800143B8(&arg0->unkCC, 0x96, 0x12C, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C6688(Obj801C4F4C *arg0, u8 arg1) {
    arg0->unk3C = arg1;
    func_80078598(arg0);
    func_8007732C(arg0, 0, 0, 0, &arg0->unkCC, func_801C6528);
}

s32 func_801C66DC(Obj801C4F4C *arg0) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;

    if (func_800745D0(arg0, &vec, 3, 0, 1, 0) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk10.unk2, 0, 0, arg0->unk36, 6000, -900, 900, -1600, 1600, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk64.unk12 = func_800132CC(arg0->unk64.unk12, buf.unk18, 0x10);
        arg0->unk64.unk14 = func_800132CC(arg0->unk64.unk14, -buf.unk1A, 0x10);
        arg0->unk64.unk16 = 0;
        return 1;
    }
    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    return 0;
}

void func_801C67E8(Obj801C4F4C *arg0) {
    arg0->unk148 = 0xF0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CC3BC) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (func_801C66DC(arg0) != 0 && arg0->unk3F == 0) {
            func_80077B78(arg0, 0x27, arg0->unk0->unk1C, arg0->unk0->unk20, D_801CC3E0, 1, 0, 1);
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xB4;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk15C = 1;
            arg0->unk3F = (rand() & 0xF) + 0xD;
        }
        if (arg0->unk3F != 0) {
            arg0->unk3F--;
        }
    }
}

s32 func_801C68F8(Obj801C4F4C *arg0, s32 arg1, ...) {
    Sub8004DE88 vec;
    Buf801C5D08 buf;
    s32 dist;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        return 0;
    case 0:
        func_80073C2C(arg0->unk48, &vec, arg0->unk10.unk2, 0, 0, arg0->unk36, 3000, -600, 600, -1600, 1600, &buf);
        if (dist < 2500) {
            func_800759A4(arg0, D_801CC404[func_80014DFC(3, D_801CC400, 1)], &D_80039C78);
        } else if (dist > 3000) {
            func_800759A4(arg0, D_801CC40C[func_80014DFC(3, D_801CC408, 1)], &D_80039C78);
        }
        break;
    }
    return 0;
}

void func_801C6A2C(Obj801C4F4C *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C6A80(Obj801C4F4C *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C6688;
    arg0->unk54 = func_801C68F8;
    arg0->unk58 = func_801C67E8;
    arg0->unk5C = func_801C6A2C;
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

void func_801C6B1C(Obj801C4F4C *arg0) {
    arg0->unk36 = 2;
    arg0->unk108.p = &D_801CC410;
    func_801CC28C(arg0);
    arg0->unk164 *= 4;
}

void func_801C6B68(Obj801C4F4C *arg0) {
    Sub801C6B68 *info;
    Elem801C6B68 *elem;
    Obj801C6B68 *obj;
    s32 count;

    info = arg0->unk38;
    elem = &D_8019FAB8.unk0[info->unk2];
    count = info->unk3;
    do {
        if (elem->unkA != -1) {
            if (elem->unk0 == 1) {
                obj = &D_8019FAB8.unk2C00[elem->unk1];
                if (info->unk0 == 1 && obj->unk40 == 0xFF) {
                    return;
                }
                if (obj->unk160 >= info->unk0 - 1) {
                    return;
                }
            } else if (elem->unk0 != 3) {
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

void func_801C6C90(Obj801C4F4C *arg0) {
    Sub801C667C *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C6B68;
}

void func_801C6CCC(void) {
}

void func_801C6CD4(void) {
    func_8008A80C();
}

void func_801C6CF4(Obj801C4F4C *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108.p->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108.p->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C6D74(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C6D9C(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk148 |= 0xF;
    if (arg0->unk15C & arg1->unk38) {
        arg0->unk15C &= ~arg1->unk38;
        arg0->unk14A = 0x3C;
        arg0->unk14B = 0x28;
        arg0->unk14C = 0x14;
    } else {
        arg0->unk15C |= arg1->unk38;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xA0;
        arg0->unk14C = 0x8C;
    }
}

void func_801C6E08(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C6E24(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C6E44(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C6E60(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C6E7C(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C6E9C(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C6EB8(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C6ED8(Obj801C4F4C *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C73F8);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C6F74(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    s32 ret;
    s32 vx;
    s32 vz;

    func_80076548(arg0, 0x10, func_801C712C);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    vx = arg4->unk0 >> 6;
    sp18.unk0 = vx;
    vz = arg4->unk4 >> 6;
    sp18.unk4 = vz;
    sp18.unk2 = SquareRoot0(vx * vx + vz * vz) >> 1;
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

void func_801C712C(Obj801C712C *arg0) {
    Sub8004DE88 sp20;
    Sub801C5634 *sub;
    s32 speed;
    Sub801C712C *pair;

    sub = arg0->unk108;
    func_80075FC0(arg0);
    switch (arg0->unk3C) {
    case 1:
        func_80014728(arg0->unk10.unk2, &sp20);
    move:
        arg0->unkCC.unk0 += (sp20.unk0 * sub->unk1E) >> 12;
        arg0->unkCC.unk4 += (sp20.unk4 * sub->unk1E) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > sub->unk20) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * sub->unk20) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * sub->unk20) / speed;
        }
        break;
    case 2:
        func_80014728(arg0->unk10.unk2 + 0x200, &sp20);
        goto move;
    case 3:
        func_80014728(arg0->unk10.unk2 - 0x200, &sp20);
        goto move;
    case 6:
        func_80014728(arg0->unk10.unk2 + 0x800, &sp20);
        goto move;
    case 7:
        func_80014728(arg0->unk10.unk2 + 0x600, &sp20);
        goto move;
    case 8:
        func_80014728(arg0->unk10.unk2 + 0xA00, &sp20);
        goto move;
    case 4:
        func_80014728(arg0->unk10.unk2 + 0x400, &sp20);
        goto move;
    case 5:
        func_80014728(arg0->unk10.unk2 - 0x400, &sp20);
        goto move;
    default:
        speed = func_800143B8(&arg0->unkCC, sub->unk1E, sub->unk20, &arg0->unkCC);
        break;
    }
    arg0->unk122 = func_80013390(arg0->unk122, speed, 0x200);
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (sub->unk2F != 0) {
            pair = &sub->unk30[D_801A5DC4 % sub->unk2F];
            func_80078250((Obj801CACF8 *)arg0, pair->unk0, pair->unk1, 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C73F8(Obj801C4F4C *arg0) {
    Sub8004DE88 sp10;
    Sub801C5634 *sub;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 minY;

    sub = arg0->unk108.s;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    if (arg0->unk3C == 0x4B) {
        goto fall;
    }
    func_80075BC0(arg0, &sp10);
    if (sp10.unk2 < 0) {
        minY = sub->unk16;
        arg0->unkCC.unk2 -= minY;
        func_801C6CF4(arg0);
        func_801C6D9C(arg0, sub);
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C6D74(arg0, sub);
    }
    minY = -sub->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    accel = sub->unk1A;
    maxSpeed = sub->unk1C;
    switch (arg0->unk3C) {
    case 0x41:
        func_80014728(arg0->unk10.unk2, &sp10);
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
        func_80014728(arg0->unk10.unk2 + 0x200, &sp10);
        goto move;
    case 0x43:
        func_80014728(arg0->unk10.unk2 - 0x200, &sp10);
        goto move;
    case 0x44:
        func_80014728(arg0->unk10.unk2 + 0x800, &sp10);
        goto move;
    case 0x45:
        func_80014728(arg0->unk10.unk2 + 0x600, &sp10);
        goto move;
    case 0x46:
        func_80014728(arg0->unk10.unk2 + 0xA00, &sp10);
        goto move;
    case 0x47:
        func_80014728(arg0->unk10.unk2 + 0x400, &sp10);
        goto move;
    case 0x48:
        func_80014728(arg0->unk10.unk2 - 0x400, &sp10);
        goto move;
    default:
        func_800143B8(&arg0->unkCC, (u32)accel >> 2, maxSpeed, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C76E4(Obj801C712C *arg0) {
    Sub8004DE88 sp20;
    Sub801C5634 *sub;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    sub = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C6CF4((Obj801C4F4C *)arg0);
    func_801C6D9C((Obj801C4F4C *)arg0, sub);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250((Obj801CACF8 *)arg0, sub->unk30[0].unk0, sub->unk30[0].unk1, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)D_801A5DC0->unk1F00);
        func_80078250((Obj801CACF8 *)arg0, sub->unk30[1].unk0, sub->unk30[1].unk1, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007832C(arg0, sub->unk30[0].unk0, sub->unk30[0].unk1);
        func_8007832C(arg0, sub->unk30[1].unk0, sub->unk30[1].unk1);
    }
    accel = sub->unk1E;
    maxSpeed = sub->unk20;
    switch (arg0->unk3C) {
    case 0x30:
        func_80014728(arg0->unk10.unk2, &sp20);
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
        func_80014728(arg0->unk10.unk2 + 0x200, &sp20);
        goto move;
    case 0x32:
        func_80014728(arg0->unk10.unk2 - 0x200, &sp20);
        goto move;
    case 0x35:
        func_80014728(arg0->unk10.unk2 + 0x800, &sp20);
        goto move;
    case 0x36:
        func_80014728(arg0->unk10.unk2 + 0x600, &sp20);
        goto move;
    case 0x37:
        func_80014728(arg0->unk10.unk2 + 0xA00, &sp20);
        goto move;
    case 0x33:
        func_80014728(arg0->unk10.unk2 + 0x400, &sp20);
        goto move;
    case 0x34:
        func_80014728(arg0->unk10.unk2 - 0x400, &sp20);
        goto move;
    case 0x38:
        func_800143B8(&arg0->unkCC, accel, maxSpeed, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

const s32 D_801C4E5C = 0;

void func_801C79E8(Obj801C4F4C *arg0, Sub801C5634 *arg1, u8 *arg2) {
    Seg801C7DA8 sp20;
    Seg801C7DA8 sp30;
    Sub8004DE88 sp40;
    Sub8004DE88 sp48;
    Sub8004DE88 sp50;
    Sub801C79E8 sp58;
    s32 len;
    Obj801C4F4C *hit;
    s32 cnt;

    if (arg1->unk42 & 0x8000) {
        sp58.unk0 = 0xFA581C4A;
        len = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk10.unk2, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, len, arg0->unk64.unk8);
        cnt = 10;
        if (hit != NULL && hit >= D_801A26B8 && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8(hit, &sp48, 0x14, 0x14, cnt, 1);
            func_800869F0(0, &sp48, 0x1F4, 6, &sp58);
        }
    } else if (func_800745D0(arg0, &sp20.unk0, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
        sp30.unk0.unk0 = (arg0->unk10C.unk0 + sp20.unk0.unk0) >> 1;
        sp30.unk0.unk2 = (arg0->unk10C.unk2 + sp20.unk0.unk2) >> 1;
        sp30.unk0.unk4 = (arg0->unk10C.unk4 + sp20.unk0.unk4) >> 1;
        sp30.unk8.unk0 = (arg0->unk114.unk0 + sp20.unk8.unk0) >> 1;
        sp30.unk8.unk2 = (arg0->unk114.unk2 + sp20.unk8.unk2) >> 1;
        sp30.unk8.unk4 = (arg0->unk114.unk4 + sp20.unk8.unk4) >> 1;
        func_8007A334(arg0, &sp30, arg2);
        func_8007A334(arg0, &sp20, arg2);
        arg0->unk10C = sp20.unk0;
        arg0->unk114 = sp20.unk8;
    }
}

void func_801C7CD8(Obj801C4F4C *arg0) {
    Sub801C5634 *sub;

    sub = arg0->unk108.s;
    func_80075FC0(arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_801C6CF4(arg0);
        func_801C6D9C(arg0, sub);
    } else {
        func_801C6D74(arg0, sub);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0x15) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6E08(arg0, sub);
    } else {
        func_801C6E24(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk46 && arg0->unk64.unkA < sub->unk47) {
        func_801C79E8(arg0, sub, sub->unk3C);
    } else if (arg0->unk64.unkA == sub->unk46) {
        func_800745D0(arg0, &arg0->unk10C, sub->unk2C, sub->unk2D, 2, 0, 1);
    } else if (arg0->unk64.unkA >= sub->unk47) {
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

void func_801C7E8C(Obj801C4F4C *arg0) {
    Sub8004DE88 sp20;
    Sub801C7E8C sp28;
    Sub801C5634 *sub;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 minY;

    sub = arg0->unk108.s;
    func_80075FC0(arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= sub->unk16 << 2;
        func_801C6D9C(arg0, sub);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C6D74(arg0, sub);
    }
    minY = -sub->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0xB) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6E08(arg0, sub);
    } else {
        func_8007A0E4(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk48 && arg0->unk64.unkA < sub->unk49) {
        sp28 = *(Sub801C7E8C *)sub->unk3C;
        sp28.unk2 <<= 2;
        func_801C79E8(arg0, sub, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == sub->unk48) {
        func_800745D0(arg0, &arg0->unk10C, sub->unk2C, sub->unk2D, 2, 0, 1);
    }
    accel = sub->unk1A;
    maxSpeed = sub->unk1C;
    func_80014728(arg0->unk10.unk2, &sp20);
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

void func_801C8168(Obj801C4F4C *arg0) {
    s32 tmp;

    tmp = func_80075FC0(arg0);
    if (arg0->unk10.unk2 != (tmp & 0xFFF)) {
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

s32 func_801C8270(Elem801C89A4 *arg0, s32 arg1) {
    if (arg0->unk28.b[0] == arg1 || arg0->unk28.b[1] == arg1) {
        return 1;
    }
    if (arg0->unk28.h == 0) {
        return 0;
    }
    if (arg0->unk28.b[0] != 0 && func_801C8270(&D_80198B08[arg0->unk28.b[0]], arg1) != 0) {
        return 1;
    }
    if (arg0->unk28.b[1] != 0 && func_801C8270(&D_80198B08[arg0->unk28.b[1]], arg1) != 0) {
        return 1;
    }
    return 0;
}

s32 func_801C8340(Elem801C89A4 *arg0, s32 arg1, s32 arg2) {
    s32 d0;
    s32 d1;

    if (arg0->unk28.h == 0) {
        return 9999;
    }
    if (arg0->unk28.b[0] == arg1 || arg0->unk28.b[1] == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.b[0] != 0) {
        d0 = func_801C8340(&D_80198B08[arg0->unk28.b[0]], arg1, arg2);
    } else {
        d0 = 9999;
    }
    if (arg0->unk28.b[1] != 0) {
        d1 = func_801C8340(&D_80198B08[arg0->unk28.b[1]], arg1, arg2);
    } else {
        d1 = 9999;
    }
    if (d0 <= d1) {
        return d0;
    }
    return d1;
}

void func_801C8450(Obj801C4F4C *arg0, s32 arg1, u32 *arg2) {
    Elem801C89A4 *e;
    Elem801C89A4 *best;
    s32 bestDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 unkFE;

    e = D_80198B08;
    best = NULL;
    bestDist = 0x7FFFFFFF;
    unkFE = arg0->unkFE;
    for (i = 0; i < 0x200; e++, i++) {
        if (e->unk6 != -1 && e->unk2A == unkFE && D_8019880E[e->unk6].unk0 == 0xF8
            && (i == arg1 || func_801C8270(e, arg1) != 0)) {
            dx = (e->unk0 - arg0->unk8.unk0) >> 2;
            dy = (e->unk2 - arg0->unk8.unk2) >> 2;
            dz = (e->unk4 - arg0->unk8.unk4) >> 2;
            dist = dx * dx + dy * dy + dz * dz;
            if (!(arg2[e->unkE >> 5] & (1 << (e->unkE & 0x1F)))) {
                dist += 0x40000000;
            }
            if (dist < bestDist) {
                best = e;
                bestDist = dist;
            }
        }
    }
    if (best != NULL) {
        arg0->unk126 = best - D_80198B08;
    } else {
        arg0->unk126 = -1;
    }
}

s32 func_801C8618(Obj801C4F4C *arg0) {
    u32 sp10[16];
    Elem801C89A4 *e;
    Elem801C89A4 *best;
    s32 i;
    s32 bestScore;
    s32 score;
    s16 prev;
    u8 unkFE;

    best = NULL;
    bestScore = -1;
    e = D_80198B08;
    prev = arg0->unk124;
    unkFE = arg0->unkFE;
    if (prev != -1 && arg0->unk126 != -1 && D_80198B08[prev].unk2D == 1) {
        best = &e[prev];
        goto found;
    }
    for (i = 0; i < 0x200; i++, e++) {
        if (e->unk6 != -1 && e->unk2A == unkFE && e->unk2C != 0 && D_8019880E[e->unk6].unk0 == 0xF8) {
            switch (e->unk2C) {
                case 1:
                    score = (arg0->unk160 << 8) / arg0->unk162 - e->unk2E;
                    score = 0x100 - abs(score);
                    break;
                case 3:
                    score = e->unk2E;
                    if (i == prev) {
                        score += e->unk2F;
                    }
                    score = func_80014D78(score);
                    break;
            }
            if (score > bestScore) {
                best = e;
                bestScore = score;
            }
        }
    }
    if (best != NULL) {
        arg0->unk124 = best - D_80198B08;
    found:
        if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8)
            && arg0->unk8.unk0 <= best->unk0 + (best->unk25 << 8)
            && arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8
            && arg0->unk8.unk2 <= best->unk2 + (best->unk26 << 8)
            && arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8)
            && arg0->unk8.unk4 <= best->unk4 + (best->unk27 << 8)) {
            arg0->unk126 = -1;
        } else {
            func_8006E780(sp10, &D_801D0B68[arg0->unk10.unk6]);
            if (prev != arg0->unk124) {
            recalc:
                func_801C8450(arg0, arg0->unk124, sp10);
                if (arg0->unk126 != -1) {
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                }
            } else if (arg0->unk126 == -1
                       || !(sp10[D_80198B08[arg0->unk126].unkE >> 5]
                            & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F)))) {
                goto recalc;
            }
            return 1;
        }
    } else {
        arg0->unk124 = -1;
    }
    return 0;
}

void func_801C89A4(Obj801C4F4C *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8A04(Obj801C4F4C *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8A60(Obj801C4F4C *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8ABC(Obj801C8ABC *arg0, s32 arg1) {
    Sub8004DE88 pos;

    if ((u32)arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C89A4((Obj801C4F4C *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            pos.unk0 = pos.unk4 = 0;
            pos.unk2 = 0x7FFF;
            func_801C8A04((Obj801C4F4C *)arg0, 0x41, &pos);
        } else {
            pos.unk0 = func_80014D78(500) - 250;
            pos.unk4 = func_80014D78(500) - 250;
            pos.unk2 = 0;
            func_801C8A60((Obj801C4F4C *)arg0, arg1, &pos);
        }
    } else if ((u32)(arg1 - 0x30) < 8) {
        if (arg0->unk3D == 0xC0) {
            pos.unk0 = pos.unk4 = 0;
            pos.unk2 = 0x7FFF;
            func_801C8A04((Obj801C4F4C *)arg0, 0x41, &pos);
        } else {
            func_801C89A4((Obj801C4F4C *)arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() < 0x2667 || arg0->unkEC != 4) {
                pos.unk0 = pos.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    pos.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 100;
                } else {
                    pos.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 100;
                }
                func_801C8A04((Obj801C4F4C *)arg0, arg1, &pos);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            pos.unk0 = pos.unk4 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                pos.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 100;
            } else {
                pos.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 100;
            }
            func_801C8A04((Obj801C4F4C *)arg0, 0x40, &pos);
        }
    }
}

s32 func_801C8CFC(Obj801C4F4C *arg0, s32 arg1, ...) {
    Sub8004DE88 pos;
    u8 weights[8];
    Elem801C6814 *info;
    s32 dist;
    Sub801C8CFC_D8 *subD8;
    Sub801C8CFC_E *subE;
    Seg801C7DA8 *seg;
    Elem801C89A4 *e;
    s32 d0;
    s32 d1;
    u8 *dst;
    u8 *src;
    s32 cnt;
    Sub801C8CFC_D8 *p;
    s32 act;

    info = arg0->unk108.p;
    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 4:
        if (arg0->unk3C == 0x61 && arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unkCC.unk2 = 0;
        arg0->unk3D = 0;
        subD8 = &info->unkD8[arg0->unk42];
        subE = &subD8->unkE[arg0->unk136];
        goto pick_130;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = ((Obj801C4F4C **)&arg1)[1];
        if (rand() >= 0x2667) {
            return 0;
        }
        subD8 = &info->unkD8[arg0->unk42];
        subE = &subD8->unkE[arg0->unk136];
        goto pick_130;
    case 8:
        seg = ((Seg801C7DA8 **)&arg1)[1];
        pos.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        pos.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 1:
        case 0x30:
            pos.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C89A4 *)&pos);
            break;
        case 0x41:
            pos.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C89A4 *)&pos);
            break;
        }
        return 0;
    case 9:
        e = &D_80198B08[arg0->unk126];
        if (e->unk28.b[0] != 0) {
            if (e->unk28.b[1] == 0) {
                arg0->unk126 = e->unk28.b[0];
                goto set_wp;
            }
            if (e->unk28.b[0] == arg0->unk124) {
                arg0->unk126 = e->unk28.b[0];
            set_wp:
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
                break;
            }
            if (e->unk28.b[1] == arg0->unk124) {
                arg0->unk126 = e->unk28.b[1];
                goto set_wp;
            }
            d0 = func_801C8340(&D_80198B08[e->unk28.b[0]], arg0->unk124, 0);
            d1 = func_801C8340(&D_80198B08[e->unk28.b[1]], arg0->unk124, 0);
            if (d0 <= d1) {
                arg0->unk126 = e->unk28.b[0];
            } else {
                arg0->unk126 = e->unk28.b[1];
            }
            goto set_wp;
        } else if (e->unk28.b[1] != 0) {
            arg0->unk126 = e->unk28.b[1];
            goto set_wp;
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

    if (arg0->unkFE != 0 && func_801C8618(arg0) != 0) {
        subD8 = &info->unkD8[arg0->unk42];
    } else {
        subD8 = &info->unkD8[arg0->unk42];
        if (dist >= subD8->unk4 || func_80073924(arg0->unk44) > subD8->unkC) {
            dst = weights;
            src = info->unkCF;
            cnt = info->unkC8;
            p = info->unkD8;
            do {
                *dst = 0;
                if (p == subD8) {
                    if (dist < subD8->unk4) {
                        *dst = *src;
                    }
                } else {
                    if (dist < p->unk0) {
                        *dst = *src;
                    }
                }
                p++;
                dst++;
                src++;
                cnt--;
            } while (cnt != 0);
            arg0->unk42 = func_80014DFC(info->unkC8, weights, 1);
            arg0->unk44 = func_80073904();
            subD8 = &info->unkD8[arg0->unk42];
        }
    }

    if (dist >= subD8->unk8) {
        arg0->unk136 = 0;
    } else {
        arg0->unk136 = 1;
    }

    subE = &subD8->unkE[arg0->unk136];
    if (func_80073924(arg0->unk12A) > subE->unkC[arg0->unk130]) {
    pick_130:
        arg0->unk130 = func_80014DFC(info->unkCA, subE->unk0, 1);
        arg0->unk12A = func_80073904();
    }

    act = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
    if (act != 0) {
        func_801C8ABC((Obj801C8ABC *)arg0, *(act + info->unk398 - 1));
    }

    if (func_80073924(arg0->unk12C) > info->unk50[arg0->unk132].unkC * 60) {
        arg0->unk132 = func_80014DFC(info->unk4C, &info->unk50[0].unkB, 0x28);
        arg0->unk12C = func_80073904();
    }
    return 0;
}

s32 func_801C925C(Obj801C4F4C *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C925C buf;
    Sub8004DE88 v0;
    Sub8004DE88 v1;
    Sub8004DE88 v2;
    Sub8004DE88 v3;

    if (func_800745D0(arg0, &v0, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &v0, arg0->unk10.unk2, 0, (u16)arg2, arg0->unk36, arg1->unk12,
                          (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18, arg1->unk1A, (Buf801C5D08 *)&buf) != 0
            && (buf.unk10.unk6 & 2)) {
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
                v1.unk0 = buf.unk10.unk0 - arg0->unk10C.unk0;
                v1.unk2 = buf.unk10.unk2 - arg0->unk10C.unk2;
                v1.unk4 = buf.unk10.unk4 - arg0->unk10C.unk4;
                arg0->unk10C = buf.unk10;
                func_80015258(&v0, &arg0->unk10, arg3, &buf.unk10, &v1, &v2, &v3, arg1->unk11);
            } else {
                v3 = buf.unk18;
            }
            if (arg1->unk0 != 0) {
                arg0->unk64.unk12 = v3.unk0;
                arg0->unk64.unk14 = -v3.unk2;
                arg0->unk64.unk16 = 0;
            } else {
                arg0->unk64.unk12 = v3.unk0;
                arg0->unk64.unk16 = -v3.unk2;
                arg0->unk64.unk14 = 0;
            }
            return 1;
        }
        arg0->unk133 = 0;
        arg0->unk134 = 0;
    }
    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    return 0;
}

void func_801C94E8(Obj801C4F4C *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub8004DE88 rot;
    Tbl801C7DA8 *tbl;
    Elem801C6814 *sub;
    Mdl801C7DA8 *mdl;
    Hdr801C7DA8 *hdr;
    Part801C7DA8 *part;
    Slot801C7DA8 *slot;
    Elem801C7DA8 *elem;
    Obj801C4F4C *target;
    s32 ok;
    s32 scale;
    s32 time;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 hit;
    s32 unused[2];

    tbl = &D_8008E658[arg1->unk2 & 0xF];
    sub = arg0->unk108.p;
    ok = func_801C925C(arg0, arg1, 0, tbl->unk0);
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
            hit = func_800745D0(arg0, &seg.unk0, arg1->unk5, arg1->unk6, 2, 0, 1);
        } else if (arg0->unk3E & 1) {
            hit = func_800745D0(arg0, &seg.unk0, arg1->unk5, arg1->unk6, 2, 0, 1);
        } else {
            hit = func_800745D0(arg0, &seg.unk0, arg1->unk7, arg1->unk8, 2, 0, 1);
        }
        if (hit != 0) {
            seg.unk8.unk0 -= seg.unk0.unk0;
            seg.unk8.unk2 -= seg.unk0.unk2;
            seg.unk8.unk4 -= seg.unk0.unk4;
            VectorNormalSS(&seg.unk8, &seg.unk8);
            scale = (arg0->unk108.p->unk24 * tbl->unk2) >> 8;
            if (scale != 0) {
                arg0->unkCC.unk0 -= (seg.unk8.unk0 * scale) >> 6;
                arg0->unkCC.unk2 -= (seg.unk8.unk2 * scale) >> 6;
                arg0->unkCC.unk4 -= (seg.unk8.unk4 * scale) >> 6;
                if (arg0->unk3D == 2 || arg0->unk3D == 3) {
                    func_801C6F74(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CC954, 0x14, 3, 0x78, &D_801CC958, &D_801CC95C, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CC960, 0x14, 3, 0x78, &D_801CC964, &D_801CC968, 0, 4);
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

void func_801C9CBC(Obj801C4F4C *arg0, Sub801C7DA8 *arg1) {
    Buf801C9CBC buf;
    s32 unused[2];
    Elem8008E530 *tbl;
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
            speed = 600;
            break;
        }
    } else {
        tbl = &D_8008E530[arg1->unk2 & 0xF];
        speed = tbl->unk8;
        buf.unk4 = speed;
        buf.unk8 = tbl->unkC;
        buf.unkA = tbl->unkE;
        buf.unkC = tbl->unk10;
        buf.unkE = tbl->unk12;
        buf.unk10 = arg1->unk4;
        buf.unk12 = tbl->unk18;
        buf.unk18 = tbl->unk0;
        buf.unk1C = tbl->unk4;
    }
    ok = func_801C925C(arg0, arg1, 0, speed);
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
                buf.unk0 = arg1->unk5;
                buf.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                buf.unk0 = arg1->unk5;
                buf.unk2 = arg1->unk6;
            } else {
                buf.unk0 = arg1->unk7;
                buf.unk2 = arg1->unk8;
            }
            if (arg1->unk2 & 0x20) {
                buf.unk0 |= 0x8000;
            }
            buf.unk0 |= arg1->unk2 & 0xFF00;
            buf.unk6 = arg1->unk12 + 400;
            func_80077B78(arg0, ((Sub801C9CBC *)&arg1->unk22)->unk0, ((Sub801C9CBC *)&arg1->unk22)->unk2,
                          ((Sub801C9CBC *)&arg1->unk22)->unk4, (u8 *)&buf, 1, idx, idx + 1);
            arg0->unk14E = 0xB4;
            arg0->unk14F = 0xA0;
            arg0->unk150 = 0x8C;
            arg0->unk148 |= 0xF0;
            arg0->unk15C |= 1 << buf.unk2;
            if (--arg0->unk3E == 0) {
                arg0->unk64.unk1 = arg1->unkC;
                arg0->unk3F = arg1->unk20;
            }
        } else {
            arg0->unk3F--;
        }
    }
}

void func_801CA02C(Obj801C4F4C *arg0, Sub801C7DA8 *arg1) {
    Buf801C9CBC buf;
    Elem8008E610 *tbl;
    s32 rx;
    s32 ry;
    s32 idx;
    s32 count;
    s32 type;

    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C925C(arg0, arg1, 0, 0);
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
        type = arg1->unk2 & 0xF;
        while (--count != -1) {
            arg0->unk3E--;
            if ((((Sub801CA02C *)arg0->unk48)->unk38 & 8) && rand() < 0x4000) {
                break;
            }
            if (!(arg1->unk2 & 0x40)) {
                buf.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                buf.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                buf.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                buf.unk2 = arg1->unk6;
            } else {
                buf.unk0 = (type < 10) ? (arg1->unk7 | 0x800) : (arg1->unk7 | 0x900);
                buf.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                idx = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                idx = arg0->unk3E << 1;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            if (type < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                buf.unkA = tbl->unk0;
                buf.unkC = 0x30;
                buf.unkE = tbl->unk1;
                rx = func_80014D78(tbl->unk4) - (tbl->unk4 >> 1);
                ry = func_80014D78(tbl->unk6) - (tbl->unk6 >> 1);
                func_80077B78(arg0, ((Sub801C9CBC *)&arg1->unk22)->unk0, ((Sub801C9CBC *)&arg1->unk22)->unk2,
                              ((Sub801C9CBC *)&arg1->unk22)->unk4, (u8 *)&buf, 1, idx, idx + 1, rx, ry, arg0->unk48);
            } else {
                buf.unkA = arg1->unk2 - 10;
                func_80077B78(arg0, ((Sub801C9CBC *)&arg1->unk22)->unk0, ((Sub801C9CBC *)&arg1->unk22)->unk2,
                              ((Sub801C9CBC *)&arg1->unk22)->unk4, (u8 *)&buf, 1, idx, idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CA3A8(Obj801C4F4C *arg0, Sub8004DE88 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CA3FC(Obj801C4F4C *arg0) {
    Buf801CA3FC sp30[3];
    Buf801C5D08 sp90;
    Sub801CA3FC *info;
    Elem801C89A4 *e;
    Sub801CA3FC_4E *atk;
    Buf801CA3FC *p;
    s32 i;

    info = arg0->unk108.c;
    func_80078598(arg0);
    arg0->unk148 &= 0xF;
    if (arg0->unk64.unk0 == 0x38 || arg0->unk64.unk0 == 0x2F) {
        arg0->unk15C &= info->unk38 | (1 << info->unk2D);
    } else {
        arg0->unk15C &= info->unk38;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, sp30) != 0) {
            for (i = 2, p = sp30; i != 0; i--, p++) {
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CC9B4, D_8019F52E, D_801CC9BC, D_801CC9C0)->unk12 = 0x50;
            }
        }
        if (func_800754D0(arg0, D_801CC96C[info->unk4B]) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        e = &D_80198B08[arg0->unk126];
        if (arg0->unk8.unk0 >= e->unk0 + (e->unk22 << 8)
            && arg0->unk8.unk0 <= e->unk0 + (e->unk25 << 8)
            && arg0->unk8.unk2 >= e->unk2 + (e->unk23 << 8) - 8
            && arg0->unk8.unk2 <= e->unk2 + (e->unk26 << 8)
            && arg0->unk8.unk4 >= e->unk4 + (e->unk24 << 8)
            && arg0->unk8.unk4 <= e->unk4 + (e->unk27 << 8)
            && arg0->unk54 != NULL) {
            arg0->unk54(arg0, 9);
        }
    }
    if (arg0->unk3F == 0 && arg0->unk131 != arg0->unk132) {
        arg0->unk131 = arg0->unk132;
        if (arg0->unk3C == 0x22 && info->unk0 == 0) {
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
        if (arg0->unk48 != NULL && info->unk3E != 0
            && (arg0->unk8.unk2 - arg0->unk48->unk8.unk2 >= 0
                ? arg0->unk8.unk2 - arg0->unk48->unk8.unk2
                : arg0->unk48->unk8.unk2 - arg0->unk8.unk2) < 1000
            && func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, info->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &sp90) != 0
            && (sp90.unk16 & 2)) {
            if (!(arg0->unk36 & 0x10)) {
                if (arg0->unk3D == 0xC0) {
                    arg0->unk3C = 0x21;
                    arg0->unk36 |= 0x10;
                } else {
                    arg0->unk3C = 0x20;
                    arg0->unk36 |= 0x10;
                }
                arg0->unk12E = info->unk44;
                return;
            } else if (arg0->unk3C == 0x22 && info->unk0 == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
                return;
            }
        }
    } else {
        arg0->unk12E--;
    }
    if (info->unk4C != 0) {
        atk = &info->unk4E[arg0->unk131];
        switch (atk->unk0) {
        case 0:
        case 0x80:
            func_801C9CBC(arg0, (Sub801C7DA8 *)atk);
            break;
        case 1:
            func_801CA02C(arg0, (Sub801C7DA8 *)atk);
            break;
        case 2:
            func_801C94E8(arg0, (Sub801C7DA8 *)atk);
            break;
        }
    }
}

void func_801CA90C(Obj801C4F4C *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 vec;
    u8 table[2];
    Elem801C6814 *info;
    s32 dir;
    s32 anim;

    info = arg0->unk108.p;
    if (arg0->unk160 == 0) {
        table[0] = 0x3C;
        table[1] = 0x78;
        func_80075418(arg0, arg1, arg4, table[info->unk4B], 0x100);
    }
    if (arg1[4] != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        dir = func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &vec);
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = vec;
            func_80077170((Obj801C95B8 *)arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8168);
            return;
        }
        dir = ((dir - 0x200) & 0xFFF) >> 10;
        if ((arg0->unk3D == 0xC0 || vec.unk2 <= -30) && info->unk16 != 0) {
            switch (dir) {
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
            arg0->unkCC.unk0 += vec.unk0;
            arg0->unkCC.unk2 += vec.unk2 >> 1;
            arg0->unkCC.unk4 += vec.unk4;
            func_800778B8((Obj801C95B8 *)arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1[4]), func_801C73F8);
        } else {
            switch (dir) {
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
            arg0->unk64.unk0 = 0xFF;
            arg0->unk36 |= 0x10;
            vec.unk0 = arg0->unkCC.unk0 + vec.unk0;
            vec.unk2 = arg0->unkCC.unk2 + vec.unk2;
            vec.unk4 = arg0->unkCC.unk4 + vec.unk4;
            func_8007790C((Obj801C95B8 *)arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1[4]), D_800764C4);
        }
    }
}

void func_801CAC58(Obj801C4F4C *arg0) {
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

void func_801CACF8(Obj801CACF8 *arg0) {
    Elem801C6814 *elem;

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

s32 func_801CAE34(Obj801C95B8 *arg0) {
    Elem801C6814 *info;

    info = arg0->unk108;
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_80076E20((Obj801C4F4C *)arg0, 7, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 7:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20((Obj801C4F4C *)arg0, 7, 1, D_8007618C);
        return 1;
    case 15:
    case 17:
    case 19:
        func_80076E20((Obj801C4F4C *)arg0, 0x14, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 20:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20((Obj801C4F4C *)arg0, 0x14, 1, D_8007618C);
        return 1;
    case 9:
        func_80076E20((Obj801C4F4C *)arg0, 0xA, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20((Obj801C4F4C *)arg0, 0xA, 1, D_8007618C);
        return 1;
    case 12:
        func_80076E20((Obj801C4F4C *)arg0, 0xD, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 13:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20((Obj801C4F4C *)arg0, 0xD, 1, D_8007618C);
        return 1;
    }
    return 1;
}

const s32 D_801C4ED4 = 0;

void func_801CAF5C(Obj801C95B8 *arg0, s32 arg1) {
    Elem801C6814 *info;
    s32 state;
    s32 orig;
    s32 hit;
    s32 *flag;
    s32 dir;
    Sub8004DE88 pos;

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
            func_801C6ED8(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C6ED8(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C6ED8(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C6ED8(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C6ED8(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C6ED8(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C6ED8(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C6ED8(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C6ED8(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CACF8);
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
            if (func_801CAE34(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CACF8);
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
            if (func_801CAE34(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CACF8);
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
            if (func_801CAE34(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CACF8);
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
            if (func_801CAE34(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CACF8);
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
            if (func_801CAE34(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CACF8);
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
            if (func_801CAE34(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CACF8);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CAE34(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CACF8);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CAE34(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CAE34(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CAE34(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C73F8);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C73F8);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C73F8);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C73F8);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C73F8);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C73F8);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C73F8);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C73F8);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C73F8);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C73F8);
        break;
    case 0x60:
        func_801C6D74(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CACF8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CACF8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CACF8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CACF8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CACF8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CACF8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CACF8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CACF8);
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
        func_801C6D74(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C76E4);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C76E4);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C76E4);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C76E4);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C76E4);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C76E4);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C76E4);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C76E4);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C76E4);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C76E4);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C76E4);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C76E4);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C76E4);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C76E4);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C76E4);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C76E4);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C6D74(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C7CD8);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C7E8C);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8168);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C8168);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8168);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C73F8);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CC28C(Obj801C4F4C *arg0) {
    arg0->unk50 = func_801CAF5C;
    arg0->unk54 = func_801C8CFC;
    arg0->unk58 = func_801CA3FC;
    arg0->unk5C = func_801CA90C;
    func_801CAC58(arg0);
}
