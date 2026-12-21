#include "common.h"
#include "fdat082.h"

void func_801C5438(Obj801C4E64 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CCA8C;
    func_801CCA40(arg0);
}

void func_801C5468(Obj801C4E64 *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_801CCFD0;
    func_801CCA40(arg0);
}

void func_801C5498(Obj801CB4AC *arg0) {
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (arg0->unk64.unkA == 4) {
            func_80078250(arg0, 9, 1, 0, 0x50, 0xC8, 0x41, 0);
        } else if (arg0->unk64.unkA == 0xC) {
            func_80078250(arg0, 4, 6, 0, 0x50, 0xC8, 0x41, 0);
        }
    }
    func_80075FC0(arg0);
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C5578(Obj801C4EB8 *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C55F0(Obj801C4E64 *arg0) {
    func_801C5578((Obj801C4EB8 *)arg0);
    if (arg0->unkCC.unk0 >= 0x19) {
        arg0->unkCC.unk0 = 0x18;
    }
    arg0->unk12 += arg0->unkCC.unk0;
}

void func_801C5644(Obj801C4E64 *arg0) {
    func_801C5578((Obj801C4EB8 *)arg0);
    if (arg0->unkCC.unk0 < -0x18) {
        arg0->unkCC.unk0 = -0x18;
    }
    arg0->unk12 += arg0->unkCC.unk0;
}

INCLUDE_RODATA("asm/USA/fdat082/nonmatchings/fdat082", D_801C4B40);

s32 func_801C5698(Obj801CB4AC *arg0) {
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
        return 1;
    case 15:
    case 17:
    case 19:
        func_80076E20(arg0, 0x14, 1, D_8007618C);
        arg0->unk64.unkE = 0x100;
        return 1;
    case 20:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0x14, 1, D_8007618C);
            return 1;
        }
        return 1;
    case 9:
        func_80076E20(arg0, 0xA, 1, D_8007618C);
        arg0->unk64.unkE = 0x100;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xA, 1, D_8007618C);
            return 1;
        }
        return 1;
    case 12:
        func_80076E20(arg0, 0xD, 1, D_8007618C);
        arg0->unk64.unkE = 0x100;
        return 1;
    case 13:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xD, 1, D_8007618C);
            return 1;
        }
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

void func_801C57E8(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
    case 9:
    case 12:
    case 15:
    case 17:
    case 19:
        func_800766E0(arg0, arg1, 1, 1, 0, NULL, func_801C5498);
        arg0->unk64.unkE = 0x100;
        break;
    default:
        if (arg0->unk64.unk0 == arg2) {
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, arg1, 1, 0, 2, D_801CD514[arg0->unkFC], func_801C5498);
            } else {
                func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5498);
            }
        } else if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, arg1, 1, 0, 2, D_801CD514[arg0->unkFC], func_801C5498);
            } else {
                func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5498);
            }
        } else {
            if (func_801C5698(arg0) != 0) {
                func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5498);
                arg0->unk64.unkE = 0x100;
            }
        }
        break;
    }
}

void func_801C595C(View801C9C9C *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_801C57E8((Obj801CB4AC *)arg0, 2, 1, 3, 5);
        break;
    case 2:
        func_801C57E8((Obj801CB4AC *)arg0, 4, 3, 1, 5);
        break;
    case 3:
        func_801C57E8((Obj801CB4AC *)arg0, 6, 5, 1, 3);
        break;
    case 6:
        func_801C57E8((Obj801CB4AC *)arg0, 0xF, 0xE, 0x10, 0x12);
        break;
    case 7:
        func_801C57E8((Obj801CB4AC *)arg0, 0x11, 0x10, 0xE, 0x12);
        break;
    case 8:
        func_801C57E8((Obj801CB4AC *)arg0, 0x13, 0x12, 0xE, 0x10);
        break;
    case 4:
        func_801C57E8((Obj801CB4AC *)arg0, 9, 8, 0xFF, 0xFF);
        break;
    case 5:
        func_801C57E8((Obj801CB4AC *)arg0, 0xC, 0xB, 0xFF, 0xFF);
        break;
    case 0:
        if (func_801C5698((Obj801CB4AC *)arg0) != 0) {
            func_80076578((Obj801CB4AC *)arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = 0x100;
        }
        break;
    case 9:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 2, func_801C55F0);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCC.unk2 = 8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C5698((Obj801CB4AC *)arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 2, 8, 0x20, func_801C55F0);
        }
        break;
    case 10:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 3, func_801C5644);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCC.unk2 = -8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C5698((Obj801CB4AC *)arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 3, -8, -0x20, func_801C5644);
        }
        break;
    case 11:
        func_8007790C((Obj801CB4AC *)arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    }
    if ((arg0->unk36 & 0x10) == 0) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5C40(Obj801C5D08 *arg0, u8 *arg1) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C5C40 *tbl;

    tbl = (Sub801C5C40 *)arg1;
    if (func_800745D0(arg0, &vec, tbl->unk0, tbl->unk2, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, arg0->unk36, 7000, -1024, 512, -250, 250, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk76.unk0 = func_800132CC(arg0->unk76.unk0, buf.unk18, 0x10);
        arg0->unk76.unk2 = func_800132CC(arg0->unk76.unk2, -buf.unk1A, 0x10);
        return 1;
    }
    arg0->unk76.unk0 = func_800132CC(arg0->unk76.unk0, 0, 0x10);
    arg0->unk76.unk2 = func_800132CC(arg0->unk76.unk2, 0, 0x10);
    return 0;
}

void func_801C5D68(Obj801C5D08 *arg0) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C5D08 *sub;
    u8 *tbl;
    u8 kind;
    s32 flags;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CD5B4) != 0) {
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
        func_80077B78(arg0, 0x17, sub->unk1E, sub->unk21, D_801CD5D8, kind, 0, kind, 0, 0, arg0->unk48);
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
        return;
    }
    tbl = D_801CD534[arg0->unkFC];
    if (func_801C5C40(arg0, tbl) == 0) {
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

void func_801C6038(s32 arg0, s32 arg1) {
    Sub801C50B0 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4((Obj801C4E64 *)arg0, arg1, (u8 *)&vec);
}

s32 func_801C609C(Obj801C4E64 *arg0, s32 arg1, ...) {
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
                func_801C6038((s32)arg0, 1);
            } else {
                func_801C6038((s32)arg0, 6);
            }
        }
        break;
    default:
        if (arg0->unk42 != 1) {
            return 0;
        }
        if (dist > 2500) {
            func_801C6038((s32)arg0, 1);
        } else if (dist < 1000) {
            func_801C6038((s32)arg0, 6);
        } else {
            switch (func_80014D78(0x50)) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                func_801C6038((s32)arg0, 1);
                break;
            case 6:
            case 7:
                func_801C6038((s32)arg0, 2);
                break;
            case 8:
            case 9:
                func_801C6038((s32)arg0, 3);
                break;
            case 10:
            case 11:
                func_801C6038((s32)arg0, 4);
                break;
            case 12:
            case 13:
                func_801C6038((s32)arg0, 5);
                break;
            case 14:
            case 15:
                func_801C6038((s32)arg0, 6);
                break;
            case 16:
            case 17:
                func_801C6038((s32)arg0, 7);
                break;
            case 18:
            case 19:
                func_801C6038((s32)arg0, 8);
                break;
            case 28:
            case 29:
            case 30:
            case 31:
                func_801C6038((s32)arg0, 9);
                break;
            case 32:
            case 33:
            case 34:
            case 35:
                func_801C6038((s32)arg0, 10);
                break;
            }
        }
        break;
    }
    return 0;
}

void func_801C62BC(Obj801C5D08 *arg0, Sub801C62BC *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C50B0 vec;
    s32 motion;

    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
    if (arg1->unk4 != 0) {
        switch (((func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &vec) - 0x200) & 0xFFF) >> 10) {
        case 0:
            motion = 0x16;
            break;
        case 1:
            motion = 0x18;
            break;
        case 2:
            motion = 0x17;
            break;
        case 3:
            motion = 0x19;
            break;
        }
        arg0->unk3C = 0xB;
        arg0->unk36 |= 0x10;
        arg0->unk64 = 0xFF;
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        func_8007790C((Obj801CB4AC *)arg0, motion, 1, 0x400, &vec, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801C644C(Obj801C5D08 *arg0) {
    arg0->unk50 = func_801C595C;
    arg0->unk54 = func_801C609C;
    arg0->unk58 = func_801C5D68;
    arg0->unk5C = func_801C62BC;
    arg0->unk64 = 0;
    arg0->unk108 = 0;
    arg0->unk42 = 1;
    arg0->unk164 *= 4;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    arg0->unk76 = D_80039C78;
}

void func_801C6520(Obj801C4E64 *arg0) {
    arg0->unk36 = 2;
    func_801C644C((Obj801C5D08 *)arg0);
}

void func_801C6544(Obj801C4E64 *arg0) {
    arg0->unk36 = 1;
    func_801C644C((Obj801C5D08 *)arg0);
}

void func_801C6568(Obj801C4E64 *arg0) {
    arg0->unk36 = 1;
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

void func_801C659C(Elem801C5EA8 *arg0, s32 arg1) {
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

s32 func_801C65EC(Elem801C5EA8 *arg0, s32 arg1, Arg801C65EC *arg2, ...) {
    Elem801C5EA8 *elem;

    switch (arg1) {
    case 0x8100:
        if (arg0->unk2C->unk10 >= 4) {
            break;
        }
        if ((arg2->unk0->unkC & 7) != 2) {
            return 0;
        }
        if (arg0->unk38->unk6 != 0) {
            func_800529F0(0, 0, arg0->unk38->unk6);
            return 1;
        }
    case 0x8200:
        arg1 = 1;
        goto open;
    case 0x8201:
        arg1 = 4;
    open:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C659C(arg0, arg1);
        }
        return 1;
    }
    return 0;
}

s32 func_801C6708(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C6758(Elem801C5EA8 *arg0, s32 arg1) {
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
            D_801CD5FC = speed;
            func_8001380C(&D_801CD5F8, &sub->unk8, rot);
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
            if (func_801C6708((struct Obj801C4EB8 *)sub) != 0) {
                func_801C659C(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C6708((struct Obj801C4EB8 *)sub) == 0) {
                func_801C659C(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C6A18(Elem801C5EA8 *arg0) {
    switch (func_801C6758(arg0, arg0->unk38->unk7)) {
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

void func_801C6AEC(Obj801C6AEC *arg0) {
    s32 unused[36];
    Sub801C5EA8 *sub;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = sub;
    sub->unk0 = func_801C6A18;
    sub->unk4 = func_801C65EC;
    sub->unk11 = 0;
    sub->unk10 = 0;
    sub->unk22 = arg0->unk10;
    sub->unk12 = arg0->unk38->unk2 / arg0->unk38->unk0;
    sub->unk13 = arg0->unk38->unk4 / arg0->unk38->unk0;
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

void func_801C6BF8(Obj801C6BF8 *arg0) {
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

void func_801C6CB8(Obj801C6BF8 *arg0) {
    s32 unused[36];
    Task801C6BF8 *task;

    task = (Task801C6BF8 *)func_80072120(2);
    arg0->unk2C = task;
    task->unk10 = (Elem801C5EA8 *)arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C6BF8;
}

void func_801C6D0C(Obj801C6D0C *arg0) {
    Sub801C6B04 *task;
    Sub801C6D0C *info;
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

s32 func_801C6DA8(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C6DCC(Obj801C6D0C *arg0) {
    s32 unused[36];

    arg0->unk2C = func_80072120(4);
    arg0->unk2C->unk10 = arg0->unk38->unk2 * 0x16;
    arg0->unk2C->unk0 = func_801C6D0C;
    arg0->unk2C->unk4 = func_801C6DA8;
}

s32 func_801C6E40(Obj801C6B04 *arg0, s32 arg1) {
    Sub801C50B0 sp18;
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
            sp18.unk0 = arg0->unk0;
            sp18.unk4 = arg0->unk4;
            sp18.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, &sp18, D_801CD600);
            func_800873F8(arg0, &sp18, 0xA, 0x14, 8, 0);
        }
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0xC000;
        func_80073170();
    }
    return 1;
}

s32 func_801C6F80(s32 arg0, s32 arg1) {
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

void func_801C6FC8(Obj801C6B04 *arg0) {
    Sub801C6B04 *task;

    if (func_801C6F80(arg0->unk22, arg0->unk24) != 0 && func_801C6F80(arg0->unk2A, arg0->unk2C) != 0) {
        task = func_80073674(4);
        arg0->unk14 = task;
        task->unk4 = func_801C6E40;
        return;
    }
    arg0->unk6 = -1;
}

void func_801C703C(Obj801C703C *arg0) {
    View801C9C9C_1 sp10;
    Obj801C4E64 *p;
    s32 i;

    sp10.unk0.unk0 = arg0->unk0 + (arg0->unk22 << 8);
    sp10.unk8.unk0 = arg0->unk0 + (arg0->unk25 << 8);
    sp10.unk0.unk2 = arg0->unk2 + (arg0->unk23 << 8);
    sp10.unk8.unk2 = arg0->unk2 + (arg0->unk26 << 8);
    sp10.unk0.unk4 = arg0->unk4 + (arg0->unk24 << 8);
    sp10.unk8.unk4 = arg0->unk4 + (arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (*(s16 *)D_801A26C0 >= sp10.unk0.unk0 && *(s16 *)D_801A26C0 <= sp10.unk8.unk0 &&
            D_801A26C2 >= sp10.unk0.unk2 && D_801A26C2 <= sp10.unk8.unk2 &&
            D_801A26C4 >= sp10.unk0.unk4 && D_801A26C4 <= sp10.unk8.unk4) {
            D_80040FB0[0] |= 1 << arg0->unk28;
        }
        switch (arg0->unk28) {
        case 1:
            D_800411C6 = sp10;
            break;
        case 2:
            D_800411D6 = sp10;
            break;
        }
    }
    if (arg0->unk28 == 1) {
        for (i = 0xF, p = D_801A2828; i != 0; p++, i--) {
            if (p->unk0 != NULL && (p->unk36 & 0x100)) {
                if (p->unk8.unk0 < sp10.unk0.unk0 || p->unk8.unk0 > sp10.unk8.unk0 ||
                    p->unk8.unk2 < sp10.unk0.unk2 || p->unk8.unk2 > sp10.unk8.unk2 ||
                    p->unk8.unk4 < sp10.unk0.unk4 || p->unk8.unk4 > sp10.unk8.unk4) {
                    if (p->unk54 != NULL) {
                        p->unk54(p, 8, &sp10);
                    }
                }
            }
        }
    }
}

void func_801C7358(Obj801C6B04 *arg0) {
    Sub801C6B04 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C703C;
}

void func_801C7394(void) {
}

void func_801C739C(void) {
    func_8008A80C();
}

void func_801C73BC(s32 *arg0, s32 *arg1) {
    Elem801C73BC *p;
    s32 i;
    void (*fn)();

    for (i = 0xFC, p = D_8019FB68; i != 0; i--, p++) {
        if (D_8019F51C->unk20[p->unkA] == func_801C6544 && p->unk0 == 3) {
            *arg1 -= 1000;
        }
    }
    for (i = 0xFC, p = D_8019FB68; i != 0; i--, p++) {
        fn = D_8019F51C->unk20[p->unkA];
        if ((fn == func_801C5438 || fn == func_801C5468) && p->unk0 != 3) {
            return;
        }
    }
    *arg0 += 10000;
}

void func_801C74A8(Obj801C4E64 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C7528(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C7550(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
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

void func_801C75BC(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C75D8(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C75F8(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C7614(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C7630(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C7650(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C766C(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C768C(Obj801C4E64 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C7BAC);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C7728(View801C9C9C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4) {
    Sub801C50B0 sp18;
    Sub801C50B0 sp20;
    Sub801C50B0 sp28;
    Sub801C50B0 sp30;
    Sub801C50B0 sp38;
    s32 ret;

    func_80076548(arg0, 0x10, func_801C78E0);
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

void func_801C78E0(Obj801CB4AC *arg0) {
    Sub801C50B0 sp20;
    Elem801C6B68 *info;
    s32 speed;
    u8 *p;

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
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (info->unk2F != 0) {
            p = &info->unk30 + (D_801A5DC4 % info->unk2F) * 2;
            func_80078250(arg0, p[0], p[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)(D_801A5DC0->unk1000 + 0xF00));
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C7BAC(Obj801C4E64 *arg0) {
    Sub801C50B0 sp10;
    Elem801C6B68 *info;
    s32 minY;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 lift;

    info = arg0->unk108;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0((Obj801CB4AC *)arg0);
    if (arg0->unk3C != 0x4B) {
        func_80075BC0(arg0, &sp10);
        if (sp10.unk2 < 0) {
            lift = info->unk16;
            arg0->unkCC.unk2 -= lift;
            func_801C74A8(arg0);
            func_801C7550(arg0, (Sub801C5634 *)info);
        } else {
            goto fall;
        }
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7528(arg0, (Sub801C5634 *)info);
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

void func_801C7E98(Obj801CB4AC *arg0) {
    Sub801C50B0 sp20;
    Elem801C6B68 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C74A8((Obj801C4E64 *)arg0);
    func_801C7550((Obj801C4E64 *)arg0, (Sub801C5634 *)info);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, info->unk30, info->unk31, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)(D_801A5DC0->unk1000 + 0xF00));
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

const s32 D_801C4E3C = 0;

void func_801C819C(Obj801C4E64 *arg0, Elem801C6B68 *arg1, u8 *arg2) {
    View801C9C9C_1 sp20;
    View801C9C9C_1 sp30;
    Sub801C50B0 sp40;
    Sub801C50B0 sp48;
    Sub801C50B0 sp50;
    Sub801C819C sp58;
    s32 range;
    s32 count;
    Obj801C4E64 *hit;

    if (arg1->unk42 & 0x8000) {
        sp58.unk0 = 0xFA581C4A;
        range = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * range) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * range) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, range, arg0->unk64.unk8);
        count = 10;
        if (hit != NULL && hit >= &D_801A26B8[0] && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C6B04 *)hit, &sp48, 0x14, 0x14, count, 1);
            func_800869F0(0, &sp48, 0x1F4, 6, &sp58);
        }
    } else if (func_800745D0((Obj801C5D08 *)arg0, (Sub8004DE88 *)&sp20, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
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

void func_801C848C(Obj801C4E64 *arg0) {
    Elem801C6B68 *info;

    info = arg0->unk108;
    func_80075FC0((Obj801CB4AC *)arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_801C74A8(arg0);
        func_801C7550(arg0, (Sub801C5634 *)info);
    } else {
        func_801C7528(arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 21) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C75BC(arg0, (Sub801C5634 *)info);
    } else {
        func_801C75D8(arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA > info->unk46 && arg0->unk64.unkA < info->unk47) {
        func_801C819C(arg0, info, info->unk3C);
    } else if (arg0->unk64.unkA == info->unk46) {
        func_800745D0((Obj801C5D08 *)arg0, (Sub8004DE88 *)&arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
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

void func_801C8640(Obj801C4E64 *arg0) {
    Sub801C50B0 sp20;
    Sub801C8640 sp28;
    Elem801C6B68 *info;
    s32 minY;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    func_80075FC0((Obj801CB4AC *)arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= info->unk16 << 2;
        func_801C7550(arg0, (Sub801C5634 *)info);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7528(arg0, (Sub801C5634 *)info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 11) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C75BC(arg0, (Sub801C5634 *)info);
    } else {
        func_8007A0E4(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk48 && arg0->unk64.unkA < info->unk49) {
        sp28 = *(Sub801C8640 *)info->unk3C;
        sp28.unk2 <<= 2;
        func_801C819C(arg0, info, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == info->unk48) {
        func_800745D0((Obj801C5D08 *)arg0, (Sub8004DE88 *)&arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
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

void func_801C891C(Obj801CB4AC *arg0) {
    s32 ret;

    ret = func_80075FC0(arg0);
    if (arg0->unk12 != (ret & 0xFFF)) {
        func_8004CC30(0xD, D_801A5DC0->unk1000 + 0x300, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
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

s32 func_801C8A24(Elem801C9158 *arg0, s32 arg1) {
    if (arg0->u.b.unk28 == arg1) {
        return 1;
    }
    if (arg0->u.b.unk29 == arg1) {
        return 1;
    }
    if (arg0->u.unk28_16 == 0) {
        return 0;
    }
    if (arg0->u.b.unk28 != 0 && func_801C8A24(&D_80198B08[arg0->u.b.unk28], arg1) != 0) {
        return 1;
    }
    if (arg0->u.b.unk29 != 0 && func_801C8A24(&D_80198B08[arg0->u.b.unk29], arg1) != 0) {
        return 1;
    }
    return 0;
}

s32 func_801C8AF4(Elem801C9158 *arg0, s32 arg1, s32 arg2) {
    s32 var0;
    s32 var1;

    if (arg0->u.unk28_16 == 0) {
        return 9999;
    }
    if (arg0->u.b.unk28 == arg1) {
        return arg2;
    }
    if (arg0->u.b.unk29 == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->u.b.unk28 != 0) {
        var0 = func_801C8AF4(&D_80198B08[arg0->u.b.unk28], arg1, arg2);
    } else {
        var0 = 9999;
    }
    if (arg0->u.b.unk29 != 0) {
        var1 = func_801C8AF4(&D_80198B08[arg0->u.b.unk29], arg1, arg2);
    } else {
        var1 = 9999;
    }
    if (var0 <= var1) {
        return var0;
    }
    return var1;
}

INCLUDE_ASM("asm/USA/fdat082/nonmatchings/fdat082", func_801C8C04);

s32 func_801C8DCC(Obj801C4E64 *arg0) {
    s32 sp10[16];
    Elem801C9158 *elem;
    Elem801C9158 *best;
    s32 i;
    s32 score;
    s32 bestScore;
    s16 prev;
    u8 group;
    s32 hit;

    best = NULL;
    bestScore = -1;
    elem = D_80198B08;
    prev = arg0->unk124;
    group = arg0->unkFE;

    if (prev != -1 && arg0->unk126 != -1 && D_80198B08[prev].unk2D == 1) {
        best = &D_80198B08[prev];
        goto check_bounds;
    }

    for (i = 0; i < 0x200; i++, elem++) {
        if (elem->unk6 != -1 && elem->unk2A == group && elem->unk2C != 0 &&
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
            if (bestScore < score) {
                best = elem;
                bestScore = score;
            }
        }
    }

    if (best != NULL) {
        arg0->unk124 = best - D_80198B08;
    check_bounds:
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
        repath:
            func_801C8C04(arg0, arg0->unk124, sp10);
            if (arg0->unk126 != -1) {
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
            }
        } else if (arg0->unk126 == -1) {
            goto repath;
        } else {
            hit = sp10[(s16)D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F));
            if (hit == 0) {
                goto repath;
            }
        }
        return 1;
    }

    arg0->unk124 = -1;
    return 0;
}

void func_801C9158(Obj801C4E64 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C91B8(Obj801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C9214(Obj801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C9270(View801C9C9C *arg0, s32 arg1) {
    Sub801C50B0 vec;

    if (arg1 >= 0 && arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C9158((Obj801C4E64 *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C91B8((Obj801C4E64 *)arg0, 0x41, &vec);
        } else {
            vec.unk0 = func_80014D78(500) - 250;
            vec.unk4 = func_80014D78(500) - 250;
            vec.unk2 = 0;
            func_801C9214((Obj801C4E64 *)arg0, arg1, &vec);
        }
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C91B8((Obj801C4E64 *)arg0, 0x41, &vec);
        } else {
            func_801C9158((Obj801C4E64 *)arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() < 0x2667 || arg0->unkEC != 4) {
                vec.unk0 = vec.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    vec.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 100;
                } else {
                    vec.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 100;
                }
                func_801C91B8((Obj801C4E64 *)arg0, arg1, &vec);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            vec.unk0 = vec.unk4 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                vec.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 100;
            } else {
                vec.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 100;
            }
            func_801C91B8((Obj801C4E64 *)arg0, 0x40, &vec);
        }
    }
}

s32 func_801C94B0(Obj801C4E64 *arg0, s32 arg1, ...) {
    Sub801C50B0 vec;
    u8 weights[8];
    Elem801C6B68 *info;
    s32 dist;
    Sub801C94B0_D8 *tier;
    Sub801C94B0_E *sub;
    View801C9C9C_1 *box;
    Elem801C9158 *elem;
    s32 d0;
    s32 d1;
    u8 *dst;
    u8 *src;
    Sub801C94B0_D8 *p;
    s32 count;
    s32 act;

    info = arg0->unk108;
    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 4:
        if (arg0->unk3C == 0x61 && arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unkCC.unk2 = 0;
        arg0->unk3D = 0;
        tier = &info->unkD8[arg0->unk42];
        sub = &tier->unkE[arg0->unk136];
        goto pick_stance;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = *(s32 *)(&arg1 + 1);
        if (rand() >= 0x2667) {
            return 0;
        }
        tier = &info->unkD8[arg0->unk42];
        sub = &tier->unkE[arg0->unk136];
        goto pick_stance;
    case 8:
        box = *(View801C9C9C_1 **)(&arg1 + 1);
        vec.unk0 = (box->unk0.unk0 + box->unk8.unk0) >> 1;
        vec.unk4 = (box->unk0.unk4 + box->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 1:
        case 0x30:
            vec.unk2 = box->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C9158 *)&vec);
            break;
        case 0x41:
            vec.unk2 = (box->unk0.unk2 + box->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C9158 *)&vec);
            break;
        }
        return 0;
    case 9:
        elem = &D_80198B08[arg0->unk126];
        if (elem->u.b.unk28 != 0) {
            if (elem->u.b.unk29 != 0) {
                if (elem->u.b.unk28 == arg0->unk124) {
                    arg0->unk126 = elem->u.b.unk28;
                update_node:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    break;
                } else if (elem->u.b.unk29 == arg0->unk124) {
                    arg0->unk126 = elem->u.b.unk29;
                    goto update_node;
                } else {
                    d0 = func_801C8AF4(&D_80198B08[elem->u.b.unk28], arg0->unk124, 0);
                    d1 = func_801C8AF4(&D_80198B08[elem->u.b.unk29], arg0->unk124, 0);
                    if (d0 <= d1) {
                        arg0->unk126 = elem->u.b.unk28;
                    } else {
                        arg0->unk126 = elem->u.b.unk29;
                    }
                    goto update_node;
                }
            } else {
                arg0->unk126 = elem->u.b.unk28;
                goto update_node;
            }
        } else if (elem->u.b.unk29 != 0) {
            arg0->unk126 = elem->u.b.unk29;
            goto update_node;
        } else {
            arg0->unk126 = -1;
        }
        break;
    case 0:
        break;
    case 5:
        return 0;
    case 0x8100:
        return 0;
    default:
        return 0;
    }

    if (arg0->unkFE != 0 && func_801C8DCC(arg0) != 0) {
        tier = &info->unkD8[arg0->unk42];
    } else {
        tier = &info->unkD8[arg0->unk42];
        if (dist >= tier->unk4 || func_80073924(arg0->unk44) > tier->unkC) {
            dst = weights;
            src = info->unkCF;
            count = info->unkC8;
            p = info->unkD8;
            do {
                *dst = 0;
                if (p == tier) {
                    if (dist < tier->unk4) {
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
                count--;
            } while (count != 0);
            arg0->unk42 = func_80014DFC(info->unkC8, weights, 1);
            arg0->unk44 = func_80073904();
            tier = &info->unkD8[arg0->unk42];
        }
    }

    if (dist >= tier->unk8) {
        arg0->unk136 = 0;
    } else {
        arg0->unk136 = 1;
    }
    sub = &tier->unkE[arg0->unk136];
    if (func_80073924(arg0->unk12A) > sub->unkC[arg0->unk130]) {
    pick_stance:
        arg0->unk130 = func_80014DFC(info->unkCA, sub->unk0, 1);
        arg0->unk12A = func_80073904();
    }

    act = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
    if (act != 0) {
        func_801C9270((View801C9C9C *)arg0, *(act + info->unk398 - 1));
    }
    if (func_80073924(arg0->unk12C) > info->unk50[arg0->unk132].unkC * 60) {
        arg0->unk132 = func_80014DFC(info->unk4C, &info->unk50[0].unkB, sizeof(Sub801C94B0_50));
        arg0->unk12C = func_80073904();
    }
    return 0;
}

s32 func_801C9A10(View801C9C9C *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C9A10 buf;
    Sub801C50B0 sp60;
    Sub801C50B0 sp68;
    Sub801C50B0 sp70;
    Sub801C50B0 sp78;

    if (func_800745D0((Obj801C5D08 *)arg0, (Sub8004DE88 *)&sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C((s32)arg0->unk48, (Sub8004DE88 *)&sp60, arg0->unk10.unk2, 0, (u16)arg2, arg0->unk36, arg1->unk12, (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18, arg1->unk1A, (Buf801C5D08 *)&buf) != 0 && (buf.unk10.unk6 & 2)) {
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
                sp68.unk0 = buf.unk10.unk0 - arg0->unk10C.unk0;
                sp68.unk2 = buf.unk10.unk2 - arg0->unk10C.unk2;
                sp68.unk4 = buf.unk10.unk4 - arg0->unk10C.unk4;
                arg0->unk10C = buf.unk10;
                func_80015258(&sp60, &arg0->unk10, arg3, &buf.unk10, &sp68, &sp70, &sp78, arg1->unk11);
            } else {
                sp78 = buf.unk18;
            }
            if (arg1->unk0 != 0) {
                arg0->unk64.unk12 = sp78.unk0;
                arg0->unk64.unk14 = -sp78.unk2;
                arg0->unk64.unk16 = 0;
            } else {
                arg0->unk64.unk12 = sp78.unk0;
                arg0->unk64.unk16 = -sp78.unk2;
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

void func_801C9C9C(View801C9C9C *arg0, Sub801C7DA8 *arg1) {
    View801C9C9C_1 seg;
    Sub801C50B0 rot;
    Tbl801C7DA8 *tbl;
    Elem801C6B68 *sub;
    Mdl801C7DA8 *mdl;
    Hdr801C7DA8 *hdr;
    Part801C7DA8 *part;
    Slot801C7DA8 *slot;
    Elem801C7DA8 *elem;
    View801C9C9C *target;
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
    ok = func_801C9A10(arg0, arg1, 0, tbl->unk0);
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
                    func_801C7728(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CD604, 0x14, 3, 0x78, &D_801CD608, &D_801CD60C, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CD610, 0x14, 3, 0x78, &D_801CD614, &D_801CD618, 0, 4);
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

void func_801CA470(View801C9C9C *arg0, Sub801CA470 *arg1) {
    Buf801CA470 spec;
    s32 unused[2];
    Elem8008E530 *elem;
    s32 speed;
    s32 ok;
    s32 idx;

    idx = 0;
    if (arg1->unk2 & 0xFF00) {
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
        elem = &D_8008E530[arg1->unk2 & 0xF];
        speed = elem->unk8;
        spec.unk4 = speed;
        spec.unk8 = elem->unkC;
        spec.unkA = elem->unkE;
        spec.unkC = elem->unk10;
        spec.unkE = elem->unk12;
        spec.unk10 = arg1->unk4;
        spec.unk12 = elem->unk18;
        spec.unk18 = elem->unk0;
        spec.unk1C = elem->unk4;
    }
    ok = func_801C9A10(arg0, (Sub801C7DA8 *)arg1, 0, speed);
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
                spec.unk0 = arg1->unk5;
                spec.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                spec.unk0 = arg1->unk5;
                spec.unk2 = arg1->unk6;
            } else {
                spec.unk0 = arg1->unk7;
                spec.unk2 = arg1->unk8;
            }
            if (arg1->unk2 & 0x20) {
                spec.unk0 |= 0x8000;
            }
            spec.unk0 |= arg1->unk2 & 0xFF00;
            spec.unk6 = arg1->unk12 + 0x190;
            func_80077B78((Obj801C5D08 *)arg0, arg1->unk22, arg1->unk24, arg1->unk26, (u8 *)&spec, 1, idx, idx + 1);
            arg0->unk14E = 0xB4;
            arg0->unk14F = 0xA0;
            arg0->unk150 = 0x8C;
            arg0->unk148 |= 0xF0;
            arg0->unk15C |= 1 << spec.unk2;
            if (--arg0->unk3E == 0) {
                arg0->unk64.unk1 = arg1->unkC;
                arg0->unk3F = arg1->unk20;
            }
        } else {
            arg0->unk3F--;
        }
    }
}

void func_801CA7E0(View801C9C9C *arg0, Sub801CA470 *arg1) {
    Buf801CA470 spec;
    Elem8008E610 *elem;
    s32 idx;
    s32 count;
    s32 type;

    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C9A10(arg0, (Sub801C7DA8 *)arg1, 0, 0);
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
            if ((arg0->unk48->unk38 & 8) && rand() < 0x4000) {
                break;
            }
            if (!(arg1->unk2 & 0x40)) {
                if (type < 10) {
                    spec.unk0 = arg1->unk5 | 0x800;
                } else {
                    spec.unk0 = arg1->unk5 | 0x900;
                }
                spec.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                if (type < 10) {
                    spec.unk0 = arg1->unk5 | 0x800;
                } else {
                    spec.unk0 = arg1->unk5 | 0x900;
                }
                spec.unk2 = arg1->unk6;
            } else {
                if (type < 10) {
                    spec.unk0 = arg1->unk7 | 0x800;
                } else {
                    spec.unk0 = arg1->unk7 | 0x900;
                }
                spec.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                idx = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                idx = arg0->unk3E << 1;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            if (type < 10) {
                elem = &D_8008E610[arg1->unk2 & 0xF];
                spec.unkA = elem->unk0;
                spec.unkC = 0x30;
                spec.unkE = elem->unk1;
                func_80077B78(
                    (Obj801C5D08 *)arg0,
                    arg1->unk22,
                    arg1->unk24,
                    arg1->unk26,
                    (u8 *)&spec,
                    1,
                    idx,
                    idx + 1,
                    func_80014D78(elem->unk4) - (elem->unk4 >> 1),
                    func_80014D78(elem->unk6) - (elem->unk6 >> 1),
                    arg0->unk48
                );
            } else {
                spec.unkA = arg1->unk2 - 10;
                func_80077B78(
                    (Obj801C5D08 *)arg0,
                    arg1->unk22,
                    arg1->unk24,
                    arg1->unk26,
                    (u8 *)&spec,
                    1,
                    idx,
                    idx + 1
                );
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CAB5C(Obj801C4E64 *arg0, Sub801C50B0 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CABB0(View801C9C9C *arg0) {
    Buf801CABB0 sp30[3];
    Buf801C5D08 sp90;
    Buf801CABB0 *ptr;
    Sub801CABB0 *info;
    Elem801C9158 *elem;
    Sub801CA470 *slot;
    s32 i;

    info = (Sub801CABB0 *)arg0->unk108;
    func_80078598(arg0);
    arg0->unk148 &= 0xF;
    if (arg0->unk64.unk0 == 0x38 || arg0->unk64.unk0 == 0x2F) {
        arg0->unk15C &= info->unk38 | (1 << info->unk2D);
    } else {
        arg0->unk15C &= info->unk38;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, sp30) != 0) {
            i = 2;
            ptr = sp30;
            do {
                func_80086F20(0, &ptr->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CD664, D_8019F52E, D_801CD66C, D_801CD670)->unk12 = 0x50;
                ptr++;
            } while (--i != 0);
        }
        if (func_800754D0((Obj801C5D08 *)arg0, D_801CD61C[info->unk4B]) != 0) {
            func_80078E1C((Obj801C5D08 *)arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        elem = &D_80198B08[arg0->unk126];
        if (arg0->unk8.unk0 >= elem->unk0 + (elem->unk22 << 8) &&
            arg0->unk8.unk0 <= elem->unk0 + (elem->unk25 << 8) &&
            arg0->unk8.unk2 >= elem->unk2 + (elem->unk23 << 8) - 8 &&
            arg0->unk8.unk2 <= elem->unk2 + (elem->unk26 << 8) &&
            arg0->unk8.unk4 >= elem->unk4 + (elem->unk24 << 8) &&
            arg0->unk8.unk4 <= elem->unk4 + (elem->unk27 << 8) &&
            arg0->unk54 != NULL) {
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
        if (arg0->unk48 != NULL && info->unk3E != 0 &&
            ((arg0->unk8.unk2 - arg0->unk48->unk8.unk2) >= 0
                ? (arg0->unk8.unk2 - arg0->unk48->unk8.unk2)
                : -(arg0->unk8.unk2 - arg0->unk48->unk8.unk2)) < 1000 &&
            func_80073C2C((s32)arg0->unk48, (Sub8004DE88 *)&arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, info->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &sp90) != 0 &&
            (sp90.unk16 & 2)) {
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
            }
            if (arg0->unk3C == 0x22 && info->unk0 == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
                return;
            }
        }
    } else {
        arg0->unk12E--;
    }
    if (info->unk4C != 0) {
        slot = &info->unk4E[arg0->unk131];
        switch (slot->unk0) {
        case 0:
        case 0x80:
            func_801CA470(arg0, slot);
            break;
        case 1:
            func_801CA7E0(arg0, slot);
            break;
        case 2:
            func_801C9C9C(arg0, (Sub801C7DA8 *)slot);
            break;
        }
    }
}

void func_801CB0C0(Obj801C4E64 *arg0, Sub801C62BC *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C50B0 vec;
    u8 sp28[2];
    Elem801C6B68 *info;
    s32 ret;
    s32 motion;

    info = arg0->unk108;
    if (arg0->unk160 == 0) {
        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418((Obj801C5D08 *)arg0, arg1, arg4, sp28[info->unk4B], 0x100);
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        ret = func_80075798((Obj801C5D08 *)arg0, arg1, arg2, arg3, 0xCCC, &vec);
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = vec;
            func_80077170((Obj801CB4AC *)arg0, arg0->unk135, 1, &arg0->unkCC, func_801C891C);
            return;
        }
        ret = ((ret - 0x200) & 0xFFF) >> 10;
        if ((arg0->unk3D == 0xC0 || vec.unk2 <= -30) && info->unk16 != 0) {
            switch (ret) {
            case 0:
                motion = 0x29;
                break;
            case 1:
                motion = 0x2B;
                break;
            case 2:
                motion = 0x2A;
                break;
            case 3:
                motion = 0x2C;
                break;
            }
            arg0->unk3C = 0x81;
            arg0->unk36 |= 0x10;
            arg0->unkCC.unk0 += vec.unk0;
            arg0->unkCC.unk2 += vec.unk2 >> 1;
            arg0->unkCC.unk4 += vec.unk4;
            func_800778B8((Obj801CB4AC *)arg0, motion, 0x400, &arg0->unkCC, func_80075750((Obj801C5D08 *)arg0, arg1->unk4), func_801C7BAC);
        } else {
            switch (ret) {
            case 0:
                motion = 0x25;
                break;
            case 1:
                motion = 0x27;
                break;
            case 2:
                motion = 0x26;
                break;
            case 3:
                motion = 0x28;
                break;
            }
            arg0->unk3C = 0x80;
            arg0->unk36 |= 0x10;
            arg0->unk64.unk0 = 0xFF;
            vec.unk0 = arg0->unkCC.unk0 + vec.unk0;
            vec.unk2 = arg0->unkCC.unk2 + vec.unk2;
            vec.unk4 = arg0->unkCC.unk4 + vec.unk4;
            func_8007790C((Obj801CB4AC *)arg0, motion, 1, 0x400, &vec, func_80075750((Obj801C5D08 *)arg0, arg1->unk4), D_800764C4);
        }
    }
}

void func_801CB40C(Obj801C4E64 *arg0) {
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

void func_801CB4AC(Obj801CB4AC *arg0) {
    Elem801C6B68 *elem;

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

s32 func_801CB5E8(Obj801CB4AC *arg0) {
    Elem801C6B68 *info;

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
        func_80076E20(arg0, 20, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 20:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 20, 1, D_8007618C);
        }
        break;
    case 9:
        func_80076E20(arg0, 10, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 10, 1, D_8007618C);
        }
        break;
    case 12:
        func_80076E20(arg0, 13, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 13:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 13, 1, D_8007618C);
        }
        break;
    }
    return 1;
}

const s32 D_801C4EB4 = 0;

void func_801CB710(Obj801CB4AC *arg0, s32 arg1) {
    Elem801C6B68 *info;
    s32 state;
    s32 orig;
    s32 hit;
    s32 *flag;
    s32 dir;
    Sub801C50B0 pos;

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
            func_801C768C(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C768C(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C768C(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C768C(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C768C(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C768C(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C768C(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C768C(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C768C(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CB4AC);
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
            if (func_801CB5E8(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CB4AC);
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
            if (func_801CB5E8(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CB4AC);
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
            if (func_801CB5E8(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CB4AC);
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
            if (func_801CB5E8(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CB4AC);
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
            if (func_801CB5E8(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CB4AC);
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
            if (func_801CB5E8(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CB4AC);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB5E8(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CB4AC);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB5E8(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CB5E8(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CB5E8(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C7BAC);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C7BAC);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C7BAC);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C7BAC);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C7BAC);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C7BAC);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C7BAC);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C7BAC);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C7BAC);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C7BAC);
        break;
    case 0x60:
        func_801C7528(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CB4AC);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CB4AC);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CB4AC);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CB4AC);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CB4AC);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CB4AC);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CB4AC);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CB4AC);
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
        func_801C7528(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C7E98);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C7E98);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C7E98);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C7E98);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C7E98);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C7E98);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C7E98);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C7E98);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C7E98);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C7E98);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C7E98);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C7E98);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C7E98);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C7E98);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C7E98);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C7E98);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C7528(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C848C);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C8640);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C891C);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C891C);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C891C);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C7BAC);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CCA40(Obj801C4E64 *arg0) {
    arg0->unk50 = func_801CB710;
    arg0->unk54 = func_801C94B0;
    arg0->unk58 = func_801CABB0;
    arg0->unk5C = func_801CB0C0;
    func_801CB40C((Obj801C4E64 *)arg0);
}
