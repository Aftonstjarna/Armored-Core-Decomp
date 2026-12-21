#include "common.h"
#include "fdat042.h"

void func_801C54CC(Obj801C95A8 *arg0) {
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (arg0->unk64.unkA == 4) {
            func_80078250(arg0, 9, 1, 0, 0x50, 0xC8, 0x41, 0);
        } else if (arg0->unk64.unkA == 12) {
            func_80078250(arg0, 4, 6, 0, 0x50, 0xC8, 0x41, 0);
        }
    }
    func_80075FC0(arg0);
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C55AC(Obj801C4EB8 *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C5624(Obj801C5624 *arg0) {
    func_801C55AC(arg0);
    if (arg0->unkCC >= 0x19) {
        arg0->unkCC = 0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

void func_801C5678(Obj801C5624 *arg0) {
    func_801C55AC(arg0);
    if (arg0->unkCC < -0x18) {
        arg0->unkCC = -0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

INCLUDE_RODATA("asm/USA/fdat042/nonmatchings/fdat042", D_801C4B40);

s32 func_801C56CC(Obj801C95A8 *arg0) {
    switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
            func_80076E20(arg0, 7, 1, D_8007618C);
            arg0->unk64.unkE = 0x100;
            return 1;
        case 7:
            if (func_8004EBF8(&arg0->unk64) == 0) {
                func_80076E20(arg0, 7, 1, D_8007618C);
                return 1;
            }
            break;
        case 15:
        case 17:
        case 19:
            func_80076E20(arg0, 20, 1, D_8007618C);
            arg0->unk64.unkE = 0x100;
            return 1;
        case 20:
            if (func_8004EBF8(&arg0->unk64) == 0) {
                func_80076E20(arg0, 20, 1, D_8007618C);
                return 1;
            }
            break;
        case 9:
            func_80076E20(arg0, 10, 1, D_8007618C);
            arg0->unk64.unkE = 0x100;
            return 1;
        case 10:
            if (func_8004EBF8(&arg0->unk64) == 0) {
                func_80076E20(arg0, 10, 1, D_8007618C);
                return 1;
            }
            break;
        case 12:
            func_80076E20(arg0, 13, 1, D_8007618C);
            arg0->unk64.unkE = 0x100;
            return 1;
        case 13:
            if (func_8004EBF8(&arg0->unk64) == 0) {
                func_80076E20(arg0, 13, 1, D_8007618C);
                return 1;
            }
            break;
        case 21:
            func_8004E98C(&arg0->unk64, 0, 1, 0x100);
            arg0->unk64.unk2 = 4;
            arg0->unkCC.unk2 = 0;
            arg0->unkCC.unk0 = 0;
            return 1;
    }
    return 1;
}

void func_801C581C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800766E0(arg0, arg1, 1, 1, 0, NULL, func_801C54CC);
            arg0->unk64.unkE = 0x100;
            break;
        default:
            if (arg0->unk64.unk0 == arg2) {
                if (func_8004EAD0(&arg0->unk64) != 0) {
                    func_800766E0(arg0, arg1, 1, 0, 2, D_801CCEF4[arg0->unkFC], func_801C54CC);
                } else {
                    func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C54CC);
                }
            } else if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
                if (func_8004EAD0(&arg0->unk64) != 0) {
                    func_800766E0(arg0, arg1, 1, 0, 2, D_801CCEF4[arg0->unkFC], func_801C54CC);
                } else {
                    func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C54CC);
                }
            } else if (func_801C56CC(arg0) != 0) {
                func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C54CC);
                arg0->unk64.unkE = 0x100;
            }
            break;
    }
}

void func_801C5990(Obj801C6554 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_801C581C((Obj801C95A8 *)arg0, 2, 1, 3, 5);
        break;
    case 2:
        func_801C581C((Obj801C95A8 *)arg0, 4, 3, 1, 5);
        break;
    case 3:
        func_801C581C((Obj801C95A8 *)arg0, 6, 5, 1, 3);
        break;
    case 6:
        func_801C581C((Obj801C95A8 *)arg0, 15, 14, 16, 18);
        break;
    case 7:
        func_801C581C((Obj801C95A8 *)arg0, 17, 16, 14, 18);
        break;
    case 8:
        func_801C581C((Obj801C95A8 *)arg0, 19, 18, 14, 16);
        break;
    case 4:
        func_801C581C((Obj801C95A8 *)arg0, 9, 8, 255, 255);
        break;
    case 5:
        func_801C581C((Obj801C95A8 *)arg0, 12, 11, 255, 255);
        break;
    case 0:
        if (func_801C56CC((Obj801C95A8 *)arg0) != 0) {
            func_80076578((Obj801C95A8 *)arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = 0x100;
        }
        break;
    case 9:
        if (arg0->unk64.unk0 == 21) {
            func_80076548(arg0, 2, func_801C5624);
            func_8004E98C(&arg0->unk64, 21, 0, 0);
            arg0->unkCC.unk2 = 8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C56CC((Obj801C95A8 *)arg0) != 0) {
            func_80076658(arg0, 21, 0, 2, 8, 32, func_801C5624);
        }
        break;
    case 10:
        if (arg0->unk64.unk0 == 21) {
            func_80076548(arg0, 3, func_801C5678);
            func_8004E98C(&arg0->unk64, 21, 0, 0);
            arg0->unkCC.unk2 = -8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C56CC((Obj801C95A8 *)arg0) != 0) {
            func_80076658(arg0, 21, 0, 3, -8, -32, func_801C5678);
        }
        break;
    case 11:
        func_8007790C((Obj801C95A8 *)arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5C74(Obj801C5D08 *arg0, u8 *arg1) {
    Buf801C5D08 buf;
    Sub801C7910 vec;
    Sub801C5C74 *sub;

    sub = (Sub801C5C74 *)arg1;
    if (func_800745D0(arg0, &vec, sub->unk0, sub->unk2, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, arg0->unk36, 7000, -1024, 512, -250, 250, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk76 = func_800132CC(arg0->unk76, buf.unk18, 0x10);
        arg0->unk78 = func_800132CC(arg0->unk78, -buf.unk1A, 0x10);
        return 1;
    }
    arg0->unk76 = func_800132CC(arg0->unk76, 0, 0x10);
    arg0->unk78 = func_800132CC(arg0->unk78, 0, 0x10);
    return 0;
}

void func_801C5D9C(Obj801C5D08 *arg0) {
    Buf801C5D08 buf;
    Sub801C7910 vec;
    Sub801C5D08 *sub;
    u8 *tbl;
    u8 kind;
    s32 flags;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CCF94) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    kind = arg0->unkFC;
    if (kind == 1 && (rand() < 0x148 || (arg0->unk0->unk24 != 0 && rand() < 0x3D8)) &&
        func_800745D0(arg0, &vec, 0, 10, kind, kind) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 8, arg0->unk36, 10000, -800, 800, -500, 500, &buf) != 0 &&
        (buf.unk16 & 2) && func_800781E8(arg0) != 0) {
        sub = arg0->unk0;
        func_80077B78(arg0, 0x17, sub->unk1E, sub->unk21, D_801CCFB8, kind, 0, kind, 0, 0, arg0->unk48);
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
        return;
    }
    tbl = D_801CCF14[arg0->unkFC];
    if (func_801C5C74(arg0, tbl) == 0) {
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
        func_80077B78(arg0, flags | 7, sub->unk1C, sub->unk20, tbl, 1, arg0->unk108, arg0->unk108 + 1);
        arg0->unk148 = 0xF;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xA0;
        arg0->unk14C = 0x8C;
        arg0->unk15C = 0x10;
        arg0->unk108 ^= 2;
    }
    if (arg0->unk3E-- == 0) {
        arg0->unk3F = 10;
    }
}

void func_801C606C(s32 arg0, s32 arg1) {
    Sub801C7910 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4((Obj801C52C0_fdat000 *)arg0, arg1, (Sub801C7910 *)&vec);
}

s32 func_801C60D0(Obj801C52C0_fdat000 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 dir;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        switch (arg0->unk41) {
        case 1:
            dir = 6;
            break;
        case 2:
            dir = 8;
            break;
        case 3:
            dir = 7;
            break;
        case 4:
            dir = 5;
            break;
        case 5:
            dir = 4;
            break;
        case 6:
            dir = 1;
            break;
        case 7:
            dir = 3;
            break;
        case 8:
            dir = 2;
            break;
        default:
            return 0;
        }
        arg0->unk41 = dir;
        break;
    case 1:
    case 2:
        if (rand() < 0x2A3E) {
            if (rand() < 0x4000) {
                func_801C606C((s32)arg0, 1);
            } else {
                func_801C606C((s32)arg0, 6);
            }
        }
        break;
    default:
        if (arg0->unk42 == 1) {
            if (dist > 2500) {
                func_801C606C((s32)arg0, 1);
            } else if (dist < 1000) {
                func_801C606C((s32)arg0, 6);
            } else {
                switch (func_80014D78(80)) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                    func_801C606C((s32)arg0, 1);
                    break;
                case 6:
                case 7:
                    func_801C606C((s32)arg0, 2);
                    break;
                case 8:
                case 9:
                    func_801C606C((s32)arg0, 3);
                    break;
                case 10:
                case 11:
                    func_801C606C((s32)arg0, 4);
                    break;
                case 12:
                case 13:
                    func_801C606C((s32)arg0, 5);
                    break;
                case 14:
                case 15:
                    func_801C606C((s32)arg0, 6);
                    break;
                case 16:
                case 17:
                    func_801C606C((s32)arg0, 7);
                    break;
                case 18:
                case 19:
                    func_801C606C((s32)arg0, 8);
                    break;
                case 28:
                case 29:
                case 30:
                case 31:
                    func_801C606C((s32)arg0, 9);
                    break;
                case 32:
                case 33:
                case 34:
                case 35:
                    func_801C606C((s32)arg0, 10);
                    break;
                }
            }
        }
        break;
    }
    return 0;
}

void func_801C62F0(Obj801C52C0_fdat000 *arg0, Sub801C62F0 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C7910 vec;
    s32 anim;

    if (arg0->unk160 == 0) {
        func_80075418(arg0, (s32)arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1->unk4 != 0) {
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
        arg0->unk36 |= 0x10;
        arg0->unk64.unk0 = 0xFF;
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        func_8007790C((Obj801C95A8 *)arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801C6480(Obj801C6554 *arg0) {
    ((Obj801C6480 *)arg0)->unk50 = func_801C5990;
    ((Obj801C6480 *)arg0)->unk54 = func_801C60D0;
    ((Obj801C6480 *)arg0)->unk58 = func_801C5D9C;
    ((Obj801C6480 *)arg0)->unk5C = func_801C62F0;
    ((Obj801C6480 *)arg0)->unk64 = 0;
    ((Obj801C6480 *)arg0)->unk108 = 0;
    ((Obj801C6480 *)arg0)->unk42 = 1;
    ((Obj801C6480 *)arg0)->unk164 <<= 2;
    ((Obj801C6480 *)arg0)->unk44 = func_80073904();
    if (((Obj801C6480 *)arg0)->unk54 != NULL) {
        ((Obj801C6480 *)arg0)->unk54(arg0, 0);
    }
    if (((Obj801C6480 *)arg0)->unk50 != NULL) {
        ((Obj801C6480 *)arg0)->unk50(arg0, ((Obj801C6480 *)arg0)->unk41);
    }
    ((Obj801C6480 *)arg0)->unk76 = D_80039C78;
}

void func_801C6554(Obj801C6554 *arg0) {
    arg0->unk36 = 2;
    func_801C6480(arg0);
}

void func_801C6578(Obj801C6554 *arg0) {
    arg0->unk36 = 1;
    func_801C6480(arg0);
}

void func_801C659C(Obj801C6554 *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_801CCFD8;
    func_801CCEA8(arg0);
}

void func_801C65CC(View801C65CC *arg0) {
    Elem801C65CC *p;
    Sub8006D4BC *t;
    u8 *tbl;
    s32 speed;
    Sub801C7910 vec;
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
        if (func_800754D0(arg0, D_801CD5FC) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk44 == 0) {
        arg0->unk42++;
        p = &D_801CD51C[arg0->unk42];
        arg0->unk44 = p->unk8;
        if (p->unkB != 0xFF) {
            switch (D_8019F518) {
            case 6:
                tbl = D_801CD624;
                break;
            case 8:
                tbl = D_801CD628;
                break;
            case 21:
                tbl = D_801CD62C;
                break;
            case 26:
                tbl = D_801CD630;
                break;
            case 36:
                tbl = D_801CD634;
                break;
            default:
                tbl = D_801CD620;
                break;
            }
            func_800529F0(0, 0, tbl[p->unkB]);
        }
        if (p->unkE != 0) {
            func_8004D178(p->unkE, NULL, 0x7F, 0x7F, 0);
        }
    } else {
        p = &D_801CD51C[arg0->unk42];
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
        D_801987D8[0] &= ~1;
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

void func_801C6BD0(Obj801C52C0_fdat000 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_8019F52A == 0xFFFF) {
        arg0->unk160 += arg4;
    } else if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0xC8, -1);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

INCLUDE_ASM("asm/USA/fdat042/nonmatchings/fdat042", func_801C6C4C);

void func_801C6D64(Obj801C5D08 *arg0) {
    Sub8006D4BC *t;
    s32 unused[2];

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
    if (arg0->unk40 != 0xFF) {
        arg0->unk8.unk2 += 0x32;
        if (arg0->unk8.unk2 >= arg0->unk2C) {
            arg0->unk40 = 0;
        }
        if (func_800754D0(arg0, D_801CD638) != 0) {
            func_80078E1C(arg0);
        }
    }
}

void func_801C6E3C(Obj801C6554 *arg0) {
    arg0->unk36 = 1;
    arg0->unk58 = func_801C6D64;
    arg0->unk50 = 0;
    arg0->unk54 = 0;
    arg0->unk5C = 0;
    arg0->unk40 = 0xC8;
    arg0->unk42 = 0;
    arg0->unk44 = 0;
    func_8004E98C(&arg0->unk64, 1, 0, 0);
}

s32 func_801C6E98(Obj801C6E98 *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C7910 pos;
    Cfg801C6E98 cfg;
    Sub801C6E98 *sub;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Arg801C6E98 **)&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            sub->unk0 = 0xFFFF;
            if (sub->unk4 != 0) {
                func_8004CE44(sub->unk4, &arg0->unk10, sub->unk5, 0);
            }
            if (sub->unk3 != 0) {
                D_801CD65C.unk17 = D_801CD660.unk17 = sub->unk3 * 100;
                func_800869F0(0, &pos, D_801CD65C.unk17, sub->unk3 * 2 - 1, &D_801CD65C);
            }
            if (sub->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, sub->unk2, 0);
            }
            if (sub->unkC != 0 && sub->unkC != 0x63) {
                cfg.unk0 = 0x17;
                cfg.unk2 = sub->unkE;
                cfg.unk4 = sub->unkD;
                func_80087798(0, &pos, &cfg, sub->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (sub->unkC != 0x63) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(sub->unk6, sub->unk7, sub->unk8, sub->unkA, sub->unkB);
            } else if (sub->unkC != 0x63) {
                func_8006D39C(arg0);
            } else {
                arg0->unk2C = NULL;
            }
        } else {
            sub->unk0 = hp;
        }
    }
    return 0;
}

void func_801C70F0(Obj801C6554 *arg0) {
    Sub801C70F0 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C6E98;
}

void func_801C712C(Obj801C712C *arg0) {
    s32 idx;
    s32 n;

    if (D_801A26CE == arg0->unk2C->unk10) {
        idx = arg0->unk38->unk6;
        if (idx != 0) {
            n = arg0->unk38->unk8;
            for (n--; n != -1; n--) {
                if (D_801D0B94[idx].unk0 != 0) {
                    return;
                }
                idx++;
            }
        }
        if (func_8008A0B0(arg0->unk38->unk0, arg0->unk38->unk1, arg0->unk38->unk2, arg0->unk38->unk4, arg0->unk38->unk5) != 0) {
            arg0->unk2C = NULL;
        }
    }
}

void func_801C71EC(Obj801C712C *arg0) {
    s32 unused[36];
    Task801C712C *task;

    task = (Task801C712C *)func_80072120(2);
    arg0->unk2C = task;
    task->unk10 = arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C712C;
}

void func_801C7240(Obj801C7240 *arg0) {
    Sub801C7240 *sub;
    Elem8019FAB8 *elem;
    Ent8019FAB8 *ent;

    sub = arg0->unk38;
    elem = &D_8019FAB8.unk0[sub->unk2];
    if (elem->unk0 == 3) {
trigger:
        arg0->unk2C = NULL;
        if (func_8006D45C() != 0) {
            func_8008A0B0(sub->unk3, sub->unk4, sub->unk6, sub->unk8, sub->unk9);
        }
    } else if (elem->unk0 == 1) {
        ent = &D_8019FAB8.unk2C00[elem->unk1];
        if (sub->unk0 == 1 && ent->unk40 != 0xFF) {
            goto trigger;
        }
        if (ent->unk160 < sub->unk0 - 1) {
            goto trigger;
        }
    }
}

void func_801C7324(Obj801C6554 *arg0) {
    Sub801C70F0 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C7240;
}

void func_801C7360(Obj801C7360 *arg0) {
    arg0->unk8 += arg0->unk22;
    arg0->unkA += arg0->unk24;
    arg0->unkC += arg0->unk26;
}

void func_801C7394(Obj801C7394 *arg0) {
    Sub801C7394 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C7360;
}

void func_801C73D0(Obj801C73D0 *arg0) {
    Sub801C7910 sp20;
    Sub801C7910 sp28;

    sp20.unk0 = arg0->unk0.unk0 + ((s16)(arg0->unk22 << 8));
    sp20.unk2 = arg0->unk0.unk2 + ((s16)(arg0->unk23 << 8));
    sp20.unk4 = arg0->unk0.unk4 + ((s16)(arg0->unk24 << 8));
    sp28.unk0 = arg0->unk0.unk0 + ((s16)(arg0->unk25 << 8));
    sp28.unk2 = arg0->unk0.unk2 + ((s16)(arg0->unk26 << 8));
    sp28.unk4 = arg0->unk0.unk4 + ((s16)(arg0->unk27 << 8));
    func_8004D610(&sp20, &sp28, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C74B0(Obj801C7394 *arg0) {
    Sub801C7394 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C73D0;
}

void func_801C74EC(Obj801C74EC *arg0) {
    Seg801C7DA8 box;
    View801C65CC *ent;
    s32 i;
    u16 *flags;

    box.unk0.unk0 = arg0->unk0.unk0 + ((s16)(arg0->unk22 << 8));
    box.unk8.unk0 = arg0->unk0.unk0 + ((s16)(arg0->unk25 << 8));
    box.unk0.unk2 = arg0->unk0.unk2 + ((s16)(arg0->unk23 << 8));
    box.unk8.unk2 = arg0->unk0.unk2 + ((s16)(arg0->unk26 << 8));
    box.unk0.unk4 = arg0->unk0.unk4 + ((s16)(arg0->unk24 << 8));
    box.unk8.unk4 = arg0->unk0.unk4 + ((s16)(arg0->unk27 << 8));
    if (D_8019F52A != 0xFFFF) {
        if (D_801A26B8[0].unk8.unk0 >= box.unk0.unk0 && D_801A26B8[0].unk8.unk0 <= box.unk8.unk0 &&
            D_801A26B8[0].unk8.unk2 >= box.unk0.unk2 && D_801A26B8[0].unk8.unk2 <= box.unk8.unk2 &&
            D_801A26B8[0].unk8.unk4 >= box.unk0.unk4 && D_801A26B8[0].unk8.unk4 <= box.unk8.unk4) {
            flags = &D_80040FB0;
            *flags |= 1 << arg0->unk28;
        }
        switch (arg0->unk28) {
            case 1:
                D_800411C6 = box;
                break;
            case 2:
                D_800411D6 = box;
                break;
        }
    }
    if (arg0->unk28 == 1) {
        ent = D_801A2828;
        for (i = 15; i != 0; ent++, i--) {
            if (ent->unk0 != NULL && (ent->unk36 & 0x100)) {
                if (ent->unk8.unk0 < box.unk0.unk0 || ent->unk8.unk0 > box.unk8.unk0 ||
                    ent->unk8.unk2 < box.unk0.unk2 || ent->unk8.unk2 > box.unk8.unk2 ||
                    ent->unk8.unk4 < box.unk0.unk4 || ent->unk8.unk4 > box.unk8.unk4) {
                    if (ent->unk54 != NULL) {
                        ent->unk54(ent, 8, &box);
                    }
                }
            }
        }
    }
}

void func_801C7808(Obj801C7394 *arg0) {
    Sub801C7394 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C74EC;
}

void func_801C7844(void) {
}

void func_801C784C(void) {
    D_801AC80C = 0;
    func_80078B14(&D_8019FB68.unk2CC0, &D_8019FB68);
    D_8019F51C->unk20[D_8019FB68.unk2CC0.unkE](&D_8019FB68.unk2CC0);
}

void func_801C78B0(void) {
    u16 *ptr;

    if (D_801CD664 < 0x1000) {
        func_8008A798(D_801CD664++);
    }
    ptr = &D_8019F52A;
    if (*ptr == 0xFFFE) {
        *ptr = 0;
        D_801AC80C = 1;
    }
}

void func_801C7910(Obj801C6554 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C7990(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C79B8(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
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

void func_801C7A24(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C7A40(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C7A60(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C7A7C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C7A98(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C7AB8(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C7AD4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C7AF4(Obj801C6554 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C8014);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C7B90(Obj801C6554 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C7910 *arg4) {
    Sub801C7910 vec0;
    Sub801C7910 unused;
    Sub801C7910 vec1;
    Sub801C7910 vec2;
    Sub801C7910 vec3;
    s32 temp;

    func_80076548(arg0, 0x10, func_801C7D48);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    vec0.unk0 = arg4->unk0 >> 6;
    vec0.unk4 = arg4->unk4 >> 6;
    vec0.unk2 = SquareRoot0(vec0.unk0 * vec0.unk0 + vec0.unk4 * vec0.unk4) >> 1;
    temp = func_8004E06C(&vec0, &vec1, arg0->unk64.unk6, arg0->unk64.unk8, arg0->unk64.unk4);
    vec0 = vec1;
    vec3.unk0 = arg0->unk8.unk0 + vec1.unk0;
    vec3.unk2 = arg0->unk8.unk2 + vec1.unk2;
    vec3.unk4 = arg0->unk8.unk4 + vec1.unk4;
    if (func_80074800(arg0, &vec3, &vec0, 0) != 0) {
        if (vec0.unk2 <= 0) {
            vec1.unk2 = 0;
        }
        vec0 = vec1;
    }
    func_800749A0(arg0, &arg0->unk8, &vec2, &vec1);
    func_8004DFF8(&arg0->unk64, temp, &vec1);
}

void func_801C7D48(Obj801C95A8 *arg0) {
    Sub801C7910 sp20;
    Elem801C659C *sub;
    s32 dist;
    u8 *pair;

    sub = arg0->unk108;
    func_80075FC0(arg0);
    switch (arg0->unk3C) {
        case 1:
            func_80014728(arg0->unk12, &sp20);
        move:
            arg0->unkCC.unk0 += (sp20.unk0 * sub->unk1E) >> 12;
            arg0->unkCC.unk4 += (sp20.unk4 * sub->unk1E) >> 12;
            dist = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
            if (dist > sub->unk20) {
                arg0->unkCC.unk0 = (arg0->unkCC.unk0 * sub->unk20) / dist;
                arg0->unkCC.unk4 = (arg0->unkCC.unk4 * sub->unk20) / dist;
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
            dist = func_800143B8(&arg0->unkCC, sub->unk1E, sub->unk20, &arg0->unkCC);
            break;
    }
    arg0->unk122 = func_80013390(arg0->unk122, dist, 0x200);
    if (dist != 0) {
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            if (sub->unk2F != 0) {
                pair = &sub->unk30 + (D_801A5DC4 % sub->unk2F) * 2;
                func_80078250(arg0, pair[0], pair[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
            }
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C8014(Obj801C95A8 *arg0) {
    Sub801C7910 sp10;
    Elem801C659C *sub;
    s32 accel;
    s32 maxSpeed;
    s32 dist;
    s32 minY;

    sub = arg0->unk108;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    if (arg0->unk3C != 0x4B && (func_80075BC0(arg0, &sp10), sp10.unk2 < 0)) {
        minY = sub->unk16;
        arg0->unkCC.unk2 -= minY;
        func_801C7910((Obj801C6554 *)arg0);
        func_801C79B8((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)sub);
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7990((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)sub);
    }
    minY = -sub->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    accel = sub->unk1A;
    maxSpeed = sub->unk1C;
    switch (arg0->unk3C) {
        case 0x41:
            func_80014728(arg0->unk12, &sp10);
        move:
            arg0->unkCC.unk0 += (sp10.unk0 * accel) >> 12;
            arg0->unkCC.unk4 += (sp10.unk4 * accel) >> 12;
            dist = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
            if (dist > maxSpeed) {
                arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / dist;
                arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / dist;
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C8300(Obj801C95A8 *arg0) {
    Sub801C7910 sp20;
    Elem801C659C *sub;
    s32 accel;
    s32 maxSpeed;
    s32 dist;

    sub = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C7910((Obj801C6554 *)arg0);
    func_801C79B8((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)sub);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, sub->unk30, sub->unk31, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)D_801A5DC0->unk1F00);
        func_80078250(arg0, sub->unk32, sub->unk33, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007832C(arg0, sub->unk30, sub->unk31);
        func_8007832C(arg0, sub->unk32, sub->unk33);
    }
    accel = sub->unk1E;
    maxSpeed = sub->unk20;
    switch (arg0->unk3C) {
        case 0x30:
            func_80014728(arg0->unk12, &sp20);
        move:
            arg0->unkCC.unk0 += (sp20.unk0 * accel) >> 12;
            arg0->unkCC.unk4 += (sp20.unk4 * accel) >> 12;
            dist = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
            if (dist > maxSpeed) {
                arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / dist;
                arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / dist;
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

const s32 D_801C4ED0 = 0;

void func_801C8604(Obj801C95A8 *arg0, Elem801C659C *arg1, u8 *arg2) {
    Seg801C7DA8 sp20;
    Seg801C7DA8 sp30;
    Sub801C7910 sp40;
    Sub801C7910 sp48;
    Sub801C7910 sp50;
    s32 len;
    s32 count;
    View801C65CC *hit;

    if (arg1->unk42 & 0x8000) {
        Bit801CD65C sp58 = { 0x1C4A, 300, 31 };

        len = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, len, arg0->unk64.unk8);
        count = 10;
        if (hit != NULL && hit >= &D_801A26B8[0] && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C6E98 *)hit, &sp48, 0x14, 0x14, count, 1);
            func_800869F0(0, &sp48, 0x1F4, 6, &sp58);
        }
    } else if (func_800745D0((Obj801C5D08 *)arg0, &sp20.unk0, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
        sp30.unk0.unk0 = (arg0->unk10C.unk0.unk0 + sp20.unk0.unk0) >> 1;
        sp30.unk0.unk2 = (arg0->unk10C.unk0.unk2 + sp20.unk0.unk2) >> 1;
        sp30.unk0.unk4 = (arg0->unk10C.unk0.unk4 + sp20.unk0.unk4) >> 1;
        sp30.unk8.unk0 = (arg0->unk10C.unk8.unk0 + sp20.unk8.unk0) >> 1;
        sp30.unk8.unk2 = (arg0->unk10C.unk8.unk2 + sp20.unk8.unk2) >> 1;
        sp30.unk8.unk4 = (arg0->unk10C.unk8.unk4 + sp20.unk8.unk4) >> 1;
        func_8007A334(arg0, &sp30, arg2);
        func_8007A334(arg0, &sp20, arg2);
        arg0->unk10C.unk0 = sp20.unk0;
        arg0->unk10C.unk8 = sp20.unk8;
    }
}

void func_801C88F4(Obj801C95A8 *arg0) {
    Elem801C659C *sub;

    sub = arg0->unk108;
    func_80075FC0(arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_801C7910(arg0);
        func_801C79B8(arg0, sub);
    } else {
        func_801C7990(arg0, sub);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 21) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C7A24(arg0, sub);
    } else {
        func_801C7A40(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk46 && arg0->unk64.unkA < sub->unk47) {
        func_801C8604(arg0, sub, sub->unk3C);
    } else if (arg0->unk64.unkA == sub->unk46) {
        func_800745D0(arg0, &arg0->unk10C, sub->unk2C, sub->unk2D, 2, 0, 1);
    } else if (arg0->unk64.unkA >= sub->unk47) {
        if (arg0->unk41 != 0) {
            arg0->unk36 &= ~0x10;
            arg0->unk64.unk2 = 1;
            func_8007A0E4(arg0);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C8AA8(Obj801C95A8 *arg0) {
    Sub801C7910 sp20;
    Sub801C8AA8 sp28;
    Elem801C659C *sub;
    s32 accel;
    s32 maxSpeed;
    s32 dist;
    s32 minY;

    sub = arg0->unk108;
    func_80075FC0(arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= sub->unk16 << 2;
        func_801C79B8((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)sub);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7990((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)sub);
    }
    minY = -sub->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 11) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C7A24((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)sub);
    } else {
        func_8007A0E4(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk48 && arg0->unk64.unkA < sub->unk49) {
        sp28 = *(Sub801C8AA8 *)sub->unk3C;
        sp28.unk2 <<= 2;
        func_801C8604(arg0, sub, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == sub->unk48) {
        func_800745D0((Obj801C5D08 *)arg0, &arg0->unk10C.unk0, sub->unk2C, sub->unk2D, 2, 0, 1);
    }
    accel = sub->unk1A;
    maxSpeed = sub->unk1C;
    func_80014728(arg0->unk12, &sp20);
    arg0->unkCC.unk0 += (sp20.unk0 * accel) >> 12;
    arg0->unkCC.unk4 += (sp20.unk4 * accel) >> 12;
    dist = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
    if (dist > maxSpeed) {
        arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / dist;
        arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / dist;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C8D84(Obj801C95A8 *arg0) {
    s32 tmp;

    tmp = func_80075FC0(arg0);
    if (arg0->unk12 != (tmp & 0xFFF)) {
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

s32 func_801C8E8C(Elem801C95C0 *arg0, s32 arg1) {
    if (arg0->unk28.bytes.unk0 == arg1 || arg0->unk28.bytes.unk1 == arg1) {
        return 1;
    }
    if (arg0->unk28.half == 0) {
        return 0;
    }
    if (arg0->unk28.bytes.unk0 != 0) {
        if (func_801C8E8C(&D_80198B08[arg0->unk28.bytes.unk0], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.bytes.unk1 != 0) {
        if (func_801C8E8C(&D_80198B08[arg0->unk28.bytes.unk1], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C8F5C(Elem801C95C0 *arg0, s32 arg1, s32 arg2) {
    s32 res0;
    s32 res1;

    if (arg0->unk28.half == 0) {
        return 9999;
    }
    if (arg0->unk28.bytes.unk0 == arg1 || arg0->unk28.bytes.unk1 == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.bytes.unk0 != 0) {
        res0 = func_801C8F5C(&D_80198B08[arg0->unk28.bytes.unk0], arg1, arg2);
    } else {
        res0 = 9999;
    }
    if (arg0->unk28.bytes.unk1 != 0) {
        res1 = func_801C8F5C(&D_80198B08[arg0->unk28.bytes.unk1], arg1, arg2);
    } else {
        res1 = 9999;
    }
    if (res0 <= res1) {
        return res0;
    }
    return res1;
}

INCLUDE_ASM("asm/USA/fdat042/nonmatchings/fdat042", func_801C906C);

s32 func_801C9234(Obj801C52C0_fdat000 *arg0) {
    s32 sp10[16];
    Elem801C95C0 *elem;
    Elem801C95C0 *best;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 prev;
    s16 bit;
    u8 team;
    s32 hit;

    best = NULL;
    bestScore = -1;
    elem = D_80198B08;
    prev = arg0->unk124;
    team = arg0->unkFE;
    if (prev != -1 && arg0->unk126 != -1 && D_80198B08[prev].unk2D == 1) {
        best = &elem[prev];
    } else {
        for (i = 0; i < 0x200; i++, elem++) {
            if (elem->unk6 == -1 || elem->unk2A != team || elem->unk2C == 0 ||
                D_8019880E[elem->unk6].unk0 != 0xF8) {
                continue;
            }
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
            if (bestScore < score) {
                best = elem;
                bestScore = score;
            }
        }
        if (best == NULL) {
            goto fail;
        }
        arg0->unk124 = best - D_80198B08;
    }
    if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8) &&
        best->unk0 + (best->unk25 << 8) >= arg0->unk8.unk0 &&
        arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8 &&
        best->unk2 + (best->unk26 << 8) >= arg0->unk8.unk2 &&
        arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8) &&
        best->unk4 + (best->unk27 << 8) >= arg0->unk8.unk4) {
        arg0->unk126 = -1;
        return 0;
    }
    func_8006E780(sp10, &D_801D0B68[arg0->unk16]);
    if (prev != arg0->unk124) {
    repath:
        func_801C906C(arg0, arg0->unk124, sp10);
        if (arg0->unk126 != -1) {
            arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
            arg0->unk44 = func_80073904();
        }
    } else if (arg0->unk126 == -1) {
        goto repath;
    } else {
        bit = D_80198B08[arg0->unk126].unkE;
        hit = sp10[bit >> 5] & (1 << (bit & 0x1F));
        if (hit == 0) {
            goto repath;
        }
    }
    return 1;
fail:
    arg0->unk124 = -1;
    return 0;
}

void func_801C95C0(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
        return;
    }
    func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
}

void func_801C9620(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C7910 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
        return;
    }
    func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
}

void func_801C967C(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C7910 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
        return;
    }
    func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
}

void func_801C96D8(Obj801C96D8 *arg0, s32 arg1) {
    Sub801C7910 vec;

    if (arg1 >= 0 && arg1 <= 8) {
        if (arg0->unk3D == 0xB0) {
            func_801C95C0((Obj801C52C0_fdat000 *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            vec.unk4 = 0;
            vec.unk0 = 0;
            vec.unk2 = 0x7FFF;
            func_801C9620((Obj801C52C0_fdat000 *)arg0, 0x41, &vec);
        } else {
            vec.unk0 = func_80014D78(500) - 250;
            vec.unk4 = func_80014D78(500) - 250;
            vec.unk2 = 0;
            func_801C967C((Obj801C52C0_fdat000 *)arg0, arg1, &vec);
        }
    } else if (arg1 >= 0x30 && arg1 <= 0x37) {
        if (arg0->unk3D == 0xC0) {
            vec.unk4 = 0;
            vec.unk0 = 0;
            vec.unk2 = 0x7FFF;
            func_801C9620((Obj801C52C0_fdat000 *)arg0, 0x41, &vec);
        } else {
            func_801C95C0((Obj801C52C0_fdat000 *)arg0, arg1);
        }
    } else if (arg0->unk64 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() < 0x2667 || arg0->unkEC != 4) {
                vec.unk4 = 0;
                vec.unk0 = 0;
                vec.unk2 = (arg0->unk48 == NULL || arg0->unkFF == 1
                    ? arg0->unk2C - func_80014D78(arg0->unkFC)
                    : arg0->unk48->unkA - func_80014D78(arg0->unkFC)) - 100;
                func_801C9620((Obj801C52C0_fdat000 *)arg0, arg1, &vec);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            vec.unk4 = 0;
            vec.unk0 = 0;
            vec.unk2 = (arg0->unk48 == NULL || arg0->unkFF == 1
                ? arg0->unk2C - func_80014D78(arg0->unkFC)
                : arg0->unk48->unkA - func_80014D78(arg0->unkFC)) - 100;
            func_801C9620((Obj801C52C0_fdat000 *)arg0, 0x40, &vec);
        }
    }
}

s32 func_801C9918(Obj801C52C0_fdat000 *arg0, s32 arg1, ...) {
    Sub801C7910 vec;
    u8 buf[8];
    Elem801C659C *info;
    s32 dist;
    Sub801C9918_D8 *subD8;
    Sub801C9918_E *sub0E;
    Seg801C7DA8 *box;
    Elem801C95C0 *node;
    s32 d0;
    s32 d1;
    u8 *pDst;
    u8 *pSrc;
    s32 cnt;
    Sub801C9918_D8 *pEntry;
    s32 idx;

    info = arg0->unk108;
    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 5:
    case 0x8100:
        return 0;
    case 4:
        if (arg0->unk3C == 0x61 && arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unkCC.unk2 = 0;
        arg0->unk3D = 0;
        subD8 = &info->unkD8[arg0->unk42];
        sub0E = &subD8->unkE[arg0->unk136];
        goto pick_action;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = ((s32 *)&arg1)[1];
        if (rand() >= 0x2667) {
            return 0;
        }
        subD8 = &info->unkD8[arg0->unk42];
        sub0E = &subD8->unkE[arg0->unk136];
        goto pick_action;
    case 8:
        box = ((Seg801C7DA8 **)&arg1)[1];
        vec.unk0 = (box->unk0.unk0 + box->unk8.unk0) >> 1;
        vec.unk4 = (box->unk0.unk4 + box->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 1:
        case 0x30:
            vec.unk2 = box->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C95C0 *)&vec);
            break;
        case 0x41:
            vec.unk2 = (box->unk0.unk2 + box->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C95C0 *)&vec);
            break;
        }
        return 0;
    case 9:
        node = &D_80198B08[arg0->unk126];
        if (node->unk28.bytes.unk0 != 0) {
            if (node->unk28.bytes.unk1 == 0) {
                arg0->unk126 = node->unk28.bytes.unk0;
                goto update_node;
            }
            if (node->unk28.bytes.unk0 == arg0->unk124) {
                arg0->unk126 = node->unk28.bytes.unk0;
            update_node:
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
                goto case_0;
            }
            if (node->unk28.bytes.unk1 == arg0->unk124) {
                arg0->unk126 = node->unk28.bytes.unk1;
                goto update_node;
            }
            d0 = func_801C8F5C(&D_80198B08[node->unk28.bytes.unk0], arg0->unk124, 0);
            d1 = func_801C8F5C(&D_80198B08[node->unk28.bytes.unk1], arg0->unk124, 0);
            if (d0 <= d1) {
                arg0->unk126 = node->unk28.bytes.unk0;
                goto update_node;
            }
            arg0->unk126 = node->unk28.bytes.unk1;
            goto update_node;
        }
        if (node->unk28.bytes.unk1 != 0) {
            arg0->unk126 = node->unk28.bytes.unk1;
            goto update_node;
        }
        arg0->unk126 = -1;
    case 0:
    case_0:
        if (arg0->unkFE != 0 && func_801C9234(arg0) != 0) {
            subD8 = &info->unkD8[arg0->unk42];
        } else {
            subD8 = &info->unkD8[arg0->unk42];
            if (dist >= subD8->unk4 || func_80073924(arg0->unk44) > subD8->unkC) {
                pDst = buf;
                pSrc = info->unkCF;
                cnt = info->unkC8;
                pEntry = info->unkD8;
                do {
                    *pDst = 0;
                    if (pEntry == subD8) {
                        if (dist < subD8->unk4) {
                            *pDst = *pSrc;
                        }
                    } else if (dist < pEntry->unk0) {
                        *pDst = *pSrc;
                    }
                    pEntry++;
                    pDst++;
                    pSrc++;
                } while (--cnt != 0);
                arg0->unk42 = func_80014DFC(info->unkC8, buf, 1);
                arg0->unk44 = func_80073904();
                subD8 = &info->unkD8[arg0->unk42];
            }
        }
        if (dist >= subD8->unk8) {
            arg0->unk136 = 0;
        } else {
            arg0->unk136 = 1;
        }
        sub0E = &subD8->unkE[arg0->unk136];
        if (func_80073924(arg0->unk12A) > sub0E->unkC[arg0->unk130]) {
        pick_action:
            arg0->unk130 = func_80014DFC(info->unkCA, sub0E->unk0, 1);
            arg0->unk12A = func_80073904();
        }
        idx = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
        if (idx != 0) {
            func_801C96D8((Obj801C96D8 *)arg0, *(idx - 1 + info->unk398));
        }
        if (func_80073924(arg0->unk12C) > info->unk50[arg0->unk132].unkC * 60) {
            arg0->unk132 = func_80014DFC(info->unk4C, &info->unk50[0].unkB, 0x28);
            arg0->unk12C = func_80073904();
        }
        break;
    }
    return 0;
}

s32 func_801C9E78(Obj801C6554 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C9E78 buf;
    Sub801C7910 vec1;
    Sub801C7910 vec2;
    Sub801C7910 vec3;
    Sub801C7910 vec4;

    if (func_800745D0((Obj801C5D08 *)arg0, &vec1, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C((s32)arg0->unk48, &vec1, arg0->unk10.unk2, 0, (u16)arg2, arg0->unk36,
                arg1->unk12, (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18, arg1->unk1A,
                (Buf801C5D08 *)&buf) != 0 &&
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
                vec2.unk0 = buf.unk10.unk0 - arg0->unk10C.unk0;
                vec2.unk2 = buf.unk10.unk2 - arg0->unk10C.unk2;
                vec2.unk4 = buf.unk10.unk4 - arg0->unk10C.unk4;
                arg0->unk10C = buf.unk10;
                func_80015258(&vec1, &arg0->unk10, arg3, &buf.unk10, &vec2, &vec3, &vec4, arg1->unk11);
            } else {
                vec4 = buf.unk18;
            }
            if (arg1->unk0 != 0) {
                arg0->unk64.unk12 = vec4.unk0;
                arg0->unk64.unk14 = -vec4.unk2;
                arg0->unk64.unk16 = 0;
            } else {
                arg0->unk64.unk12 = vec4.unk0;
                arg0->unk64.unk16 = -vec4.unk2;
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

void func_801CA104(Obj801C6554 *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub801C7910 rot;
    Tbl801C7DA8 *tbl;
    Elem801C659C *sub;
    Mdl801C7DA8 *mdl;
    Hdr801C7DA8 *hdr;
    Part801C7DA8 *part;
    Slot801C7DA8 *slot;
    Elem801C7DA8 *elem;
    Obj801C6554 *target;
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
    ok = func_801C9E78(arg0, arg1, 0, tbl->unk0);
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
                    func_801C7B90(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CD668, 0x14, 3, 0x78, &D_801CD66C, &D_801CD670, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CD674, 0x14, 3, 0x78, &D_801CD678, &D_801CD67C, 0, 4);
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

void func_801CA8D8(Obj801C6554 *arg0, Sub801C7DA8 *arg1) {
    Desc801CA8D8 desc;
    s32 unused[2];
    Tbl8008E530 *tbl;
    Info801CA8D8 *info;
    s32 idx;
    s32 speed;
    s32 ok;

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
        desc.unk4 = speed;
        desc.unk8 = tbl->unkC;
        desc.unkA = tbl->unkE;
        desc.unkC = tbl->unk10;
        desc.unkE = tbl->unk12;
        desc.unk10 = arg1->unk4;
        desc.unk12 = tbl->unk18;
        desc.unk18 = tbl->unk0;
        desc.unk1C = tbl->unk4;
    }
    ok = func_801C9E78(arg0, arg1, 0, speed);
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
                desc.unk0 = arg1->unk5;
                desc.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                desc.unk0 = arg1->unk5;
                desc.unk2 = arg1->unk6;
            } else {
                desc.unk0 = arg1->unk7;
                desc.unk2 = arg1->unk8;
            }
            if (arg1->unk2 & 0x20) {
                desc.unk0 |= 0x8000;
            }
            desc.unk0 |= arg1->unk2 & 0xFF00;
            desc.unk6 = arg1->unk12 + 0x190;
            info = (Info801CA8D8 *)&arg1->unk22;
            func_80077B78((Obj801C5D08 *)arg0, info->unk0, info->unk2, info->unk4, (u8 *)&desc, 1, idx, idx + 1);
            arg0->unk14E = 0xB4;
            arg0->unk14F = 0xA0;
            arg0->unk150 = 0x8C;
            arg0->unk148 |= 0xF0;
            arg0->unk15C |= 1 << desc.unk2;
            if (--arg0->unk3E == 0) {
                arg0->unk64.unk1 = arg1->unkC;
                arg0->unk3F = arg1->unk20;
            }
        } else {
            arg0->unk3F--;
        }
    }
}

void func_801CAC48(Obj801C6554 *arg0, Sub801C7DA8 *arg1) {
    Desc801CA8D8 desc;
    Tbl8008E610 *tbl;
    Info801CA8D8 *info;
    s32 idx;
    s32 count;
    s32 type;

    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C9E78(arg0, arg1, 0, 0);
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
            if ((((Sub801C5634 *)arg0->unk48)->unk38 & 8) && rand() < 0x4000) {
                break;
            }
            if (!(arg1->unk2 & 0x40)) {
                desc.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                desc.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                desc.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                desc.unk2 = arg1->unk6;
            } else {
                desc.unk0 = (type < 10) ? (arg1->unk7 | 0x800) : (arg1->unk7 | 0x900);
                desc.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                idx = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                idx = arg0->unk3E << 1;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            info = (Info801CA8D8 *)&arg1->unk22;
            if (type < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                desc.unkA = tbl->unk0;
                desc.unkC = 0x30;
                desc.unkE = tbl->unk1;
                func_80077B78((Obj801C5D08 *)arg0, info->unk0, info->unk2, info->unk4, (u8 *)&desc, 1, idx, idx + 1,
                              func_80014D78(tbl->unk4) - (tbl->unk4 >> 1),
                              func_80014D78(tbl->unk6) - (tbl->unk6 >> 1), arg0->unk48);
            } else {
                desc.unkA = arg1->unk2 - 10;
                func_80077B78((Obj801C5D08 *)arg0, info->unk0, info->unk2, info->unk4, (u8 *)&desc, 1, idx, idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CAFC4(Obj801C52C0_fdat000 *arg0, Sub801C7910 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CB018(Obj801C6554 *arg0) {
    Sub801CB018 sp30[3];
    Buf801C5D08 sp90;
    Elem801C659C *sub;
    Elem801C95C0 *elem;
    Sub801C7DA8 *wpn;
    Sub801CB018 *p;
    s32 i;

    sub = arg0->unk108;
    func_80078598(arg0);
    arg0->unk148 &= 0xF;
    if (arg0->unk64.unk0 == 0x38 || arg0->unk64.unk0 == 0x2F) {
        arg0->unk15C &= sub->unk38 | (1 << sub->unk2D);
    } else {
        arg0->unk15C &= sub->unk38;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, sp30) != 0) {
            i = 2;
            p = sp30;
            do {
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CD6C8, D_8019F52E, D_801CD6D0, D_801CD6D4)->unk12 = 0x50;
                p++;
            } while (--i != 0);
        }
        if (func_800754D0((Obj801C5D08 *)arg0, D_801CD680[sub->unk4B]) != 0) {
            func_80078E1C((Obj801C5D08 *)arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        elem = &D_80198B08[arg0->unk126];
        if (arg0->unk8.unk0 >= elem->unk0 + (elem->unk22 << 8)
            && arg0->unk8.unk0 <= elem->unk0 + (elem->unk25 << 8)
            && arg0->unk8.unk2 >= elem->unk2 + (elem->unk23 << 8) - 8
            && arg0->unk8.unk2 <= elem->unk2 + (elem->unk26 << 8)
            && arg0->unk8.unk4 >= elem->unk4 + (elem->unk24 << 8)
            && arg0->unk8.unk4 <= elem->unk4 + (elem->unk27 << 8)
            && arg0->unk54 != NULL) {
            arg0->unk54(arg0, 9);
        }
    }
    if (arg0->unk3F == 0 && arg0->unk131 != arg0->unk132) {
        arg0->unk131 = arg0->unk132;
        if (arg0->unk3C == 0x22 && sub->unk0 == 0) {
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
        if (arg0->unk48 != NULL && ((Sub801C8AA8 *)sub->unk3C)->unk2 != 0) {
            if (((arg0->unk8.unk2 - arg0->unk48->unk8.unk2) >= 0
                     ? (arg0->unk8.unk2 - arg0->unk48->unk8.unk2)
                     : (arg0->unk48->unk8.unk2 - arg0->unk8.unk2)) < 1000) {
                if (func_80073C2C((s32)arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36,
                                  sub->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &sp90) != 0
                    && (sp90.unk16 & 2)) {
                    if (!(arg0->unk36 & 0x10)) {
                        if (arg0->unk3D == 0xC0) {
                            arg0->unk3C = 0x21;
                            arg0->unk36 |= 0x10;
                        } else {
                            arg0->unk3C = 0x20;
                            arg0->unk36 |= 0x10;
                        }
                        arg0->unk12E = sub->unk44;
                        return;
                    }
                    if (arg0->unk3C == 0x22 && sub->unk0 == 0) {
                        arg0->unk3C = 0x23;
                        arg0->unk36 |= 0x10;
                        return;
                    }
                }
            }
        }
    } else {
        arg0->unk12E--;
    }
    if (sub->unk4C != 0) {
        wpn = (Sub801C7DA8 *)&((Elem801CB018_4E *)sub->unk4E)[arg0->unk131];
        switch (wpn->unk0) {
        case 0:
        case 0x80:
            func_801CA8D8(arg0, wpn);
            break;
        case 1:
            func_801CAC48(arg0, wpn);
            break;
        case 2:
            func_801CA104(arg0, wpn);
            break;
        }
    }
}

void func_801CB528(Obj801C52C0_fdat000 *arg0, Sub801C62F0 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C7910 vec;
    u8 sp28[2];
    Elem801C659C *sub;
    s32 dir;
    s32 anim;

    sub = arg0->unk108;
    if (arg0->unk160 == 0) {
        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418(arg0, (s32)arg1, arg4, sp28[sub->unk4B], 0x100);
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        dir = func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &vec);
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = vec;
            func_80077170((Obj801C95A8 *)arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8D84);
        } else {
            dir = ((dir - 0x200) & 0xFFF) >> 10;
            if ((arg0->unk3D == 0xC0 || vec.unk2 < -0x1D) && sub->unk16 != 0) {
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
                func_800778B8((Obj801C95A8 *)arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1->unk4), func_801C8014);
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
                func_8007790C((Obj801C95A8 *)arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1->unk4), D_800764C4);
            }
        }
    }
}

void func_801CB874(Obj801C52C0_fdat000 *arg0) {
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

void func_801CB914(Obj801C95A8 *arg0) {
    Elem801C659C *elem;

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

s32 func_801CBA50(Obj801C95A8 *arg0) {
    Elem801C659C *elem;

    elem = arg0->unk108;
    switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
            func_80076E20(arg0, 7, 1, D_8007618C);
            arg0->unk64.unkE = elem->unk22;
            return 1;
        case 7:
            if (func_8004EBF8(&arg0->unk64) == 0) {
                func_80076E20(arg0, 7, 1, D_8007618C);
            }
            break;
        case 15:
        case 17:
        case 19:
            func_80076E20(arg0, 20, 1, D_8007618C);
            arg0->unk64.unkE = elem->unk22;
            return 1;
        case 20:
            if (func_8004EBF8(&arg0->unk64) == 0) {
                func_80076E20(arg0, 20, 1, D_8007618C);
            }
            break;
        case 9:
            func_80076E20(arg0, 10, 1, D_8007618C);
            arg0->unk64.unkE = elem->unk22;
            return 1;
        case 10:
            if (func_8004EBF8(&arg0->unk64) == 0) {
                func_80076E20(arg0, 10, 1, D_8007618C);
            }
            break;
        case 12:
            func_80076E20(arg0, 13, 1, D_8007618C);
            arg0->unk64.unkE = elem->unk22;
            return 1;
        case 13:
            if (func_8004EBF8(&arg0->unk64) == 0) {
                func_80076E20(arg0, 13, 1, D_8007618C);
            }
            break;
    }
    return 1;
}

const s32 D_801C4F48 = 0;

void func_801CBB78(Obj801C95A8 *arg0, s32 arg1) {
    Elem801C659C *info;
    s32 state;
    s32 orig;
    s32 hit;
    s32 *flag;
    s32 dir;
    Sub801C7910 pos;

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
            func_801C7AF4(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C7AF4(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C7AF4(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C7AF4(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C7AF4(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C7AF4(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C7AF4(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C7AF4(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C7AF4(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CB914);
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
            if (func_801CBA50(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CB914);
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
            if (func_801CBA50(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CB914);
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
            if (func_801CBA50(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CB914);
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
            if (func_801CBA50(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CB914);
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
            if (func_801CBA50(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CB914);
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
            if (func_801CBA50(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CB914);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CBA50(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CB914);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CBA50(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CBA50(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CBA50(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C8014);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C8014);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C8014);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C8014);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C8014);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C8014);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C8014);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C8014);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C8014);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C8014);
        break;
    case 0x60:
        func_801C7990(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CB914);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CB914);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CB914);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CB914);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CB914);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CB914);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CB914);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CB914);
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
        func_801C7990(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C8300);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C8300);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C8300);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C8300);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C8300);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C8300);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C8300);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C8300);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C8300);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C8300);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C8300);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C8300);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C8300);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C8300);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C8300);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C8300);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C7990(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C88F4);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C8AA8);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8D84);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C8D84);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8D84);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C8014);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CCEA8(Obj801C6554 *arg0) {
    arg0->unk50 = func_801CBB78;
    arg0->unk54 = func_801C9918;
    arg0->unk58 = func_801CB018;
    arg0->unk5C = func_801CB528;
    func_801CB874(arg0);
}
