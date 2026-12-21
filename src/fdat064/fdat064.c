#include "common.h"
#include "fdat064.h"

void func_801C4DF4(Obj801C4DF4 *arg0) {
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

void func_801C4ED4(Obj801C4EB8 *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C4F4C(Obj801C4F4C *arg0) {
    func_801C4ED4(arg0);
    if (arg0->unkCC.unk0 >= 0x19) {
        arg0->unkCC.unk0 = 0x18;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

void func_801C4FA0(Obj801C4FA0 *arg0) {
    func_801C4ED4((Obj801C4EB8 *)arg0);
    if (arg0->unkCC < -0x18) {
        arg0->unkCC = -0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

INCLUDE_RODATA("asm/USA/fdat064/nonmatchings/fdat064", D_801C4B40);

s32 func_801C4FF4(Obj801C4FF4 *arg0) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_80076E20(arg0, 7, 1, D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 7:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 7, 1, D_8007618C);
            return 1;
        }
        break;
    case 0xF:
    case 0x11:
    case 0x13:
        func_80076E20(arg0, 0x14, 1, D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 0x14:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0x14, 1, D_8007618C);
            return 1;
        }
        break;
    case 9:
        func_80076E20(arg0, 0xA, 1, D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 0xA:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xA, 1, D_8007618C);
            return 1;
        }
        break;
    case 0xC:
        func_80076E20(arg0, 0xD, 1, D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 0xD:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xD, 1, D_8007618C);
            return 1;
        }
        break;
    case 0x15:
        func_8004E98C(&arg0->unk64, 0, 1, 0x100);
        arg0->unk64.unk2 = 4;
        arg0->unkCE = 0;
        arg0->unkCC = 0;
        return 1;
    }
    return 1;
}

void func_801C5144(Obj801C4FF4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
    case 9:
    case 0xC:
    case 0xF:
    case 0x11:
    case 0x13:
        func_800766E0(arg0, arg1, 1, 1, 0, NULL, func_801C4DF4);
        arg0->unk72 = 0x100;
        return;
    }
    if (arg0->unk64.unk0 == arg2) {
        if (func_8004EAD0(&arg0->unk64) != 0) {
            func_800766E0(arg0, arg1, 1, 0, 2, D_801C7030[arg0->unkFC], func_801C4DF4);
        } else {
            func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C4DF4);
        }
    } else if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
        if (func_8004EAD0(&arg0->unk64) != 0) {
            func_800766E0(arg0, arg1, 1, 0, 2, D_801C7030[arg0->unkFC], func_801C4DF4);
        } else {
            func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C4DF4);
        }
    } else if (func_801C4FF4(arg0) != 0) {
        func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C4DF4);
        arg0->unk72 = 0x100;
    }
}

void func_801C52B8(Obj801C4FF4 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_801C5144(arg0, 2, 1, 3, 5);
        break;
    case 2:
        func_801C5144(arg0, 4, 3, 1, 5);
        break;
    case 3:
        func_801C5144(arg0, 6, 5, 1, 3);
        break;
    case 6:
        func_801C5144(arg0, 0xF, 0xE, 0x10, 0x12);
        break;
    case 7:
        func_801C5144(arg0, 0x11, 0x10, 0xE, 0x12);
        break;
    case 8:
        func_801C5144(arg0, 0x13, 0x12, 0xE, 0x10);
        break;
    case 4:
        func_801C5144(arg0, 9, 8, 0xFF, 0xFF);
        break;
    case 5:
        func_801C5144(arg0, 0xC, 0xB, 0xFF, 0xFF);
        break;
    case 0:
        if (func_801C4FF4(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk72 = 0x100;
        }
        break;
    case 9:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 2, func_801C4F4C);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCE = 8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C4FF4(arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 2, 8, 0x20, func_801C4F4C);
        }
        break;
    case 10:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 3, func_801C4FA0);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCE = -8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C4FF4(arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 3, -8, -0x20, func_801C4FA0);
        }
        break;
    case 11:
        func_8007790C((Obj801C5C18 *)arg0, arg0->unk64.unk0, 1, 0x400, (Sub8004DE88 *)&arg0->unkCC, -1, D_800764C4);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C559C(Obj801C5D08 *arg0, u8 *arg1) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C559C *info;

    info = (Sub801C559C *)arg1;
    if (func_800745D0(arg0, &vec, info->unk0, info->unk2, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, arg0->unk36, 0x1B58, -0x400, 0x200, -0xFA, 0xFA, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk76 = func_800132CC(arg0->unk76, buf.unk18, 0x10);
        arg0->unk78 = func_800132CC(arg0->unk78, -buf.unk1A, 0x10);
        return 1;
    }
    arg0->unk76 = func_800132CC(arg0->unk76, 0, 0x10);
    arg0->unk78 = func_800132CC(arg0->unk78, 0, 0x10);
    return 0;
}

void func_801C56C4(Obj801C5D08 *arg0) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C5D08 *sub;
    u8 *tbl;
    u8 kind;
    s32 flags;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C70D0) != 0) {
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
        func_80077B78(arg0, 0x17, sub->unk1E, sub->unk21, D_801C70F4, kind, 0, kind, 0, 0, arg0->unk48);
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
        return;
    }
    tbl = D_801C7050[arg0->unkFC];
    if (func_801C559C(arg0, tbl) == 0) {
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

void func_801C5994(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

s32 func_801C59F8(Obj801C5DA8 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 next;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        switch (arg0->unk41) {
        case 1:
            next = 6;
            break;
        case 2:
            next = 8;
            break;
        case 3:
            next = 7;
            break;
        case 4:
            next = 5;
            break;
        case 5:
            next = 4;
            break;
        case 6:
            next = 1;
            break;
        case 7:
            next = 3;
            break;
        case 8:
            next = 2;
            break;
        default:
            return 0;
        }
        arg0->unk41 = next;
        break;
    case 1:
    case 2:
        if (rand() < 0x2A3E) {
            if (rand() < 0x4000) {
                func_801C5994((s32)arg0, 1);
            } else {
                func_801C5994((s32)arg0, 6);
            }
        }
        break;
    default:
        if (arg0->unk42 == 1) {
            if (dist > 2500) {
                func_801C5994((s32)arg0, 1);
            } else if (dist < 1000) {
                func_801C5994((s32)arg0, 6);
            } else {
                switch (func_80014D78(80)) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                    func_801C5994((s32)arg0, 1);
                    break;
                case 6:
                case 7:
                    func_801C5994((s32)arg0, 2);
                    break;
                case 8:
                case 9:
                    func_801C5994((s32)arg0, 3);
                    break;
                case 10:
                case 11:
                    func_801C5994((s32)arg0, 4);
                    break;
                case 12:
                case 13:
                    func_801C5994((s32)arg0, 5);
                    break;
                case 14:
                case 15:
                    func_801C5994((s32)arg0, 6);
                    break;
                case 16:
                case 17:
                    func_801C5994((s32)arg0, 7);
                    break;
                case 18:
                case 19:
                    func_801C5994((s32)arg0, 8);
                    break;
                case 28:
                case 29:
                case 30:
                case 31:
                    func_801C5994((s32)arg0, 9);
                    break;
                case 32:
                case 33:
                case 34:
                case 35:
                    func_801C5994((s32)arg0, 10);
                    break;
                }
            }
        }
        break;
    }
    return 0;
}

void func_801C5C18(Obj801C5C18 *arg0, Sub801C5C18 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 vec;
    s32 anim;

    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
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
        arg0->unk64 = 0xFF;
        arg0->unk36 |= 0x10;
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        func_8007790C(arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801C5DA8(arg0)
    Obj801C5DA8 *arg0;
{
    arg0->unk50 = func_801C52B8;
    arg0->unk54 = func_801C59F8;
    arg0->unk58 = func_801C56C4;
    arg0->unk5C = func_801C5C18;
    arg0->unk64 = 0;
    arg0->unk108 = 0;
    arg0->unk42 = 1;
    arg0->unk164 <<= 2;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    arg0->unk76 = D_80039C78;
}

void func_801C5E7C(Obj801C4FA0 *arg0) {
    arg0->unk36 = 2;
    func_801C5DA8();
}

void func_801C5EA0(Obj801C4FA0 *arg0) {
    arg0->unk36 = 1;
    func_801C5DA8();
}

void func_801C5EC4(Elem801C5EA8 *arg0, s32 arg1) {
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

s32 func_801C5F14(Elem801C5EA8 *arg0, s32 arg1, Sub801C5F14 **arg2, ...) {
    Elem801C5EA8 *elem;
    s32 mode;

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
        mode = 1;
        goto open;
    case 0x8201:
        mode = 4;
    open:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C5EC4(arg0, mode);
        }
        return 1;
    }
    return 0;
}

s32 func_801C6030(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C6080(Elem801C5EA8 *arg0, s32 arg1) {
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
            D_801C7118 = speed;
            func_8001380C(&D_801C7114, &sub->unk8, rot);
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
            if (func_801C6030((struct Obj801C4EB8 *)sub) != 0) {
                func_801C5EC4(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C6030((struct Obj801C4EB8 *)sub) == 0) {
                func_801C5EC4(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C6340(Elem801C5EA8 *arg0) {
    switch (func_801C6080(arg0, arg0->unk38->unk7)) {
    case 1:
        if (arg0->unk38->unk8 != 0) {
            func_8004CC30(arg0->unk38->unk8, (u8 *)((arg0 - D_801D0B68) + 0x3000), &arg0->unk2C->unk22, 0x64, 0x1F40, 0x2710, 0);
        }
        break;
    case 2:
        if (arg0->unk38->unk9 != 0) {
            func_8004CE44(arg0->unk38->unk9, &arg0->unk2C->unk22, 0x78, 0);
        }
        break;
    }
}

void func_801C6414(Obj801C6414 *arg0) {
    s32 unused[36];
    Sub801C5EA8 *sub;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = sub;
    sub->unk0 = func_801C6340;
    sub->unk4 = func_801C5F14;
    sub->unk11 = 0;
    sub->unk10 = 0;
    sub->unk22 = arg0->unk10;
    sub->unk12 = (u32)arg0->unk38->unk2 / arg0->unk38->unk0;
    sub->unk13 = (u32)arg0->unk38->unk4 / arg0->unk38->unk0;
    dx = arg0->unk20 - arg0->unk18;
    dy = arg0->unk22 - arg0->unk1A;
    dz = arg0->unk24 - arg0->unk1C;
    if (dx < dz) {
        dx = dz;
    }
    sub->unk16 = dx;
    sub->unk18 = dy;
    func_800131D0(&sub->unk1A, sub->unk12, arg0->unk38->unk2);
}

s32 func_801C6520(Obj801C6520 *arg0, s32 arg1, Elem801C6520 *arg2, ...) {
    Sub8004DE88 vec;
    Sub801C6568 sp20;
    Sub801C6520 *sub;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= (&arg2)[1]->unk2;
        if (hp <= 0) {
            vec.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            vec.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            vec.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            sub->unk0 = 0xFFFF;
            if (sub->unk4 != 0) {
                func_8004CE44(sub->unk4, &arg0->unk10, sub->unk5, 0);
            }
            if (sub->unk3 != 0) {
                D_801C711C.unk17 = D_801C7120.unk17 = sub->unk3 * 100;
                func_800869F0(0, &vec, D_801C711C.unk17 & ~3, sub->unk3 * 2 - 1, &D_801C711C);
            }
            if (sub->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 30, 20, sub->unk2, 0);
            }
            if (sub->unkC != 0 && sub->unkC != 99) {
                sp20.unk0 = 0x17;
                sp20.unk2 = sub->unkE;
                sp20.unk4 = sub->unkD;
                func_80087798(0, &vec, &sp20, sub->unkC, 1);
            }
            if (func_8006D45C((Obj801C68C8 *)arg0) != 0) {
                if (sub->unkC != 99) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(sub->unk6, sub->unk7, sub->unk8, sub->unkA, sub->unkB);
            } else {
                if (sub->unkC != 99) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
            }
        } else {
            sub->unk0 = hp;
        }
    }
    return 0;
}

void func_801C6778(Obj801C4FA0 *arg0) {
    Sub801C6778 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C6520;
}

void func_801C67B4(Obj801C52C0 *arg0) {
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

void func_801C6874(Obj801C52C0 *arg0) {
    s32 unused[36];
    Sub801C5550 *task;

    task = (Sub801C5550 *)func_80072120(2);
    arg0->unk2C = task;
    task->unk10 = (Elem801C5EA8 *)arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C67B4;
}

void func_801C68C8(Obj801C68C8 *arg0) {
    Sub801C68C8 *sub;
    Elem8019FAB8 *elem;
    Sub8019FAB8 *actor;
    s32 count;

    sub = arg0->unk38;
    elem = &D_8019FAB8.unk0[sub->unk2];
    count = sub->unk3;
    do {
        if (elem->unkA != -1) {
            if (elem->unk0 == 1) {
                actor = &D_8019FAB8.unk2C00[elem->unk1];
                if (sub->unk0 == 1 && actor->unk40 == 0xFF) {
                    return;
                }
                if (actor->unk160 >= sub->unk0 - 1) {
                    return;
                }
            } else if (elem->unk0 != 3) {
                return;
            }
        }
        elem++;
        count--;
    } while (count != 0);
    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(sub->unk4, sub->unk5, sub->unk6, sub->unk8, sub->unk9);
    }
}

void func_801C69F0(Obj801C4FA0 *arg0) {
    Sub801C6778 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C68C8;
}

void func_801C6A2C(Obj801C6A40 *arg0) {
    Sub801C6A40 *task;
    Sub801C6568 info;
    Sub8004DE88 vec;
    Sub8004DE88 pos;
    s32 hit;
    s32 n;

    task = arg0->unk14;
    if (task->unk8 == -1) {
        return;
    }
    if (task->unk8 == 0) {
        info.unk0 = 7;
        info.unk2 = arg0->unk2A;
        info.unk4 = arg0->unk29;
        task->unk8 = arg0->unk28;
        func_80014774(&arg0->unk8, &vec);
        switch (arg0->unk22) {
        case 0:
            arg0->unk24 = 0x240;
            vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
            vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
            vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
            func_80086598(0, &info, D_801C7124, D_801C7128, arg0, &arg0->unk8, &vec, 0x37, 0x7530);
            func_800889B4(0, arg0, &vec, &info, 0x7530, 9);
            break;
        case 1:
        case 3:
            hit = D_801AC860[arg0->unk8.unk6 >> 5] & (1 << (arg0->unk8.unk6 & 0x1F));
            if (hit != 0) {
                vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
                vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
                vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
                func_80089628(arg0, &vec, 0xC, arg0->unk22);
            }
            break;
        case 2:
            hit = D_801AC860[arg0->unk8.unk6 >> 5] & (1 << (arg0->unk8.unk6 & 0x1F));
            if (hit != 0) {
                vec.unk0 = (vec.unk0 * 0x80) >> 12;
                vec.unk2 = (vec.unk2 * 0x80) >> 12;
                vec.unk4 = (vec.unk4 * 0x80) >> 12;
                func_800898A4(&info, D_801C712C, D_801C7130, arg0, &vec, &arg0->unk8, 6);
            }
            break;
        case 4:
            vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
            vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
            vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
            func_80086598(0, &info, D_801C7134, D_801C7138, arg0, &arg0->unk8, &vec, 0x3B, 0x7530);
            break;
        case 5:
            hit = D_801AC860[arg0->unk8.unk6 >> 5] & (1 << (arg0->unk8.unk6 & 0x1F));
            if (hit != 0) {
                vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
                vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
                vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
                func_80089A80(arg0, &vec);
            }
            break;
        case 6:
            n = arg0->unk26;
            vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
            vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
            vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
            for (n--; n != -1; n--) {
                pos.unk0 = arg0->unk0 + (((rand() * 14000) >> 15) - 7000);
                pos.unk2 = arg0->unk2 + (((rand() * 2800) >> 15) - 2000);
                pos.unk4 = arg0->unk4;
                func_80089C30(&pos, &vec, 0x60);
            }
            break;
        }
    } else {
        task->unk8--;
    }
}

void func_801C6F04(Obj801C6F04 *arg0) {
    Sub801C6F04 *task;

    task = func_80073674(4);
    arg0->unk14 = task;
    task->unk0 = func_801C6A2C;
    if (arg0->unk28 == 0xFF) {
        arg0->unk14->unk8 = -1;
        return;
    }
    arg0->unk14->unk8 = func_80014D78(arg0->unk28);
}

void func_801C6F70(void) {
}

void func_801C6F78(void) {
    Elem8019FB68 *p;
    s32 i;

    func_8008A80C();
    if (D_801C713E == 0 && (D_801C713C++ & 0xF) == 0) {
        i = 0xFC;
        p = D_8019FB68;
        do {
            if (p->unkA != -1 && p->unk0 != 3) {
                return;
            }
            i--;
            p++;
        } while (i != 0);
        func_800529F0(0, 0, 0x68);
        func_8004C318(0x80);
        D_801C713E = 1;
    }
}
