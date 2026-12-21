#include "common.h"
#include "fdat002.h"

void func_801C4DD8(Obj801C4DD8 *arg0) {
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

void func_801C4EB8(Obj801C4EB8 *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C4F30(Obj801C4EB8 *arg0) {
    func_801C4EB8(arg0);
    if (arg0->unkCC > 0x18) {
        arg0->unkCC = 0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

void func_801C4F84(Obj801C4EB8 *arg0) {
    func_801C4EB8(arg0);
    if (arg0->unkCC < -0x18) {
        arg0->unkCC = -0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

INCLUDE_RODATA("asm/USA/fdat002/nonmatchings/fdat002", D_801C4B40);

s32 func_801C4FD8(Obj801C4EB8 *arg0) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_80076E20(arg0, 7, 1, D_8007618C);
        arg0->unk72 = 0x100;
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
        func_80076E20(arg0, 20, 1, D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 20:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20(arg0, 20, 1, D_8007618C);
        return 1;
    case 9:
        func_80076E20(arg0, 10, 1, D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20(arg0, 10, 1, D_8007618C);
        return 1;
    case 12:
        func_80076E20(arg0, 13, 1, D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 13:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20(arg0, 13, 1, D_8007618C);
        return 1;
    case 21:
        func_8004E98C(&arg0->unk64, 0, 1, 0x100);
        arg0->unk64.unk2 = 4;
        arg0->unkCE = 0;
        arg0->unkCC = 0;
        return 1;
    }
    return 1;
}

void func_801C5128(Obj801C4EB8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
    case 9:
    case 12:
    case 15:
    case 17:
    case 19:
        func_800766E0(arg0, arg1, 1, 1, 0, NULL, func_801C4DD8);
        arg0->unk72 = 0x100;
        break;
    default:
        if (arg0->unk64.unk0 == arg2) {
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, arg1, 1, 0, 2, D_801C6CF0[arg0->unkFC], func_801C4DD8);
            } else {
                func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C4DD8);
            }
        } else if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, arg1, 1, 0, 2, D_801C6CF0[arg0->unkFC], func_801C4DD8);
            } else {
                func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C4DD8);
            }
        } else if (func_801C4FD8(arg0) != 0) {
            func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C4DD8);
            arg0->unk72 = 0x100;
        }
        break;
    }
}

void func_801C529C(Obj801C4EB8 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_801C5128(arg0, 2, 1, 3, 5);
        break;
    case 2:
        func_801C5128(arg0, 4, 3, 1, 5);
        break;
    case 3:
        func_801C5128(arg0, 6, 5, 1, 3);
        break;
    case 6:
        func_801C5128(arg0, 0xF, 0xE, 0x10, 0x12);
        break;
    case 7:
        func_801C5128(arg0, 0x11, 0x10, 0xE, 0x12);
        break;
    case 8:
        func_801C5128(arg0, 0x13, 0x12, 0xE, 0x10);
        break;
    case 4:
        func_801C5128(arg0, 9, 8, 0xFF, 0xFF);
        break;
    case 5:
        func_801C5128(arg0, 0xC, 0xB, 0xFF, 0xFF);
        break;
    case 0:
        if (func_801C4FD8(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk72 = 0x100;
        }
        break;
    case 9:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 2, func_801C4F30);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCE = 8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C4FD8(arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 2, 8, 0x20, func_801C4F30);
        }
        break;
    case 10:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 3, func_801C4F84);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCE = -8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C4FD8(arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 3, -8, -0x20, func_801C4F84);
        }
        break;
    case 11:
        func_8007790C((Obj801C5BFC *)arg0, arg0->unk64.unk0, 1, 0x400, (Sub801C4C94 *)&arg0->unkCC, -1, D_800764C4);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5580(Obj801C5D08 *arg0, u8 *arg1) {
    Buf801C5D08 buf;
    Sub801C4C94 vec;
    Sub801C5580 *param;

    param = (Sub801C5580 *)arg1;
    if (func_800745D0(arg0, &vec, param->unk0, param->unk2, 1, 1) != 0 &&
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

void func_801C56A8(Obj801C5D08 *arg0) {
    Buf801C5D08 buf;
    Sub801C4C94 vec;
    Sub801C5D08 *sub;
    u8 *tbl;
    u8 kind;
    s32 flags;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C6D90) != 0) {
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
        func_80077B78(arg0, 0x17, sub->unk1E, sub->unk21, D_801C6DB4, kind, 0, kind, 0, 0, arg0->unk48);
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
        return;
    }
    tbl = D_801C6D10[arg0->unkFC];
    if (func_801C5580(arg0, tbl) == 0) {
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

void func_801C5978(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

s32 func_801C59DC(Obj801C4EB8 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 dir;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        break;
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
                func_801C5978((s32)arg0, 1);
            } else {
                func_801C5978((s32)arg0, 6);
            }
        }
        break;
    default:
        if (arg0->unk42 == 1) {
            if (dist > 2500) {
                func_801C5978((s32)arg0, 1);
            } else if (dist < 1000) {
                func_801C5978((s32)arg0, 6);
            } else {
                switch (func_80014D78(80)) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                    func_801C5978((s32)arg0, 1);
                    break;
                case 6:
                case 7:
                    func_801C5978((s32)arg0, 2);
                    break;
                case 8:
                case 9:
                    func_801C5978((s32)arg0, 3);
                    break;
                case 10:
                case 11:
                    func_801C5978((s32)arg0, 4);
                    break;
                case 12:
                case 13:
                    func_801C5978((s32)arg0, 5);
                    break;
                case 14:
                case 15:
                    func_801C5978((s32)arg0, 6);
                    break;
                case 16:
                case 17:
                    func_801C5978((s32)arg0, 7);
                    break;
                case 18:
                case 19:
                    func_801C5978((s32)arg0, 8);
                    break;
                case 28:
                case 29:
                case 30:
                case 31:
                    func_801C5978((s32)arg0, 9);
                    break;
                case 32:
                case 33:
                case 34:
                case 35:
                    func_801C5978((s32)arg0, 10);
                    break;
                }
            }
        }
        break;
    }
    return 0;
}

void func_801C5BFC(Obj801C5BFC *arg0, Sub801C5BFC *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C4C94 vec;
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

void func_801C5D8C(Obj801C4EB8 *arg0) {
    arg0->unk50 = func_801C529C;
    arg0->unk54 = func_801C59DC;
    arg0->unk58 = func_801C56A8;
    arg0->unk5C = func_801C5BFC;
    arg0->unk64.unk0 = 0;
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

void func_801C5E60(Obj801C4EB8 *arg0) {
    arg0->unk36 = 2;
    func_801C5D8C(arg0);
}

void func_801C5E84(Obj801C4EB8 *arg0) {
    arg0->unk36 = 1;
    func_801C5D8C(arg0);
}

void func_801C5EA8(Elem801C5EA8 *arg0, s32 arg1) {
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

s32 func_801C5EF8(Elem801C5EA8 *arg0, s32 arg1, Sub801C5EF8 **arg2, ...) {
    Elem801C5EA8 *elem;
    s32 mode;

    switch (arg1) {
    case 0x8100:
        if (arg0->unk2C->unk10 < 4) {
            if (((*arg2)->unkC & 7) != 2) {
                return 0;
            }
            if (arg0->unk38->unk6 != 0) {
                func_800529F0(0, 0, arg0->unk38->unk6);
                return 1;
            }
        } else {
            break;
        }
    case 0x8200:
        mode = 1;
    open:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C5EA8(arg0, mode);
        }
        return 1;
    case 0x8201:
        mode = 4;
        goto open;
    }
    return 0;
}

s32 func_801C6014(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C6064(Elem801C5EA8 *arg0, s32 arg1) {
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
            D_801C6DD8 = speed;
            func_8001380C(&D_801C6DD4, &sub->unk8, rot);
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
            if (func_801C6014((struct Obj801C4EB8 *)sub) != 0) {
                func_801C5EA8(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C6014((struct Obj801C4EB8 *)sub) == 0) {
                func_801C5EA8(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C6324(Elem801C5EA8 *arg0) {
    switch (func_801C6064(arg0, arg0->unk38->unk7)) {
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

void func_801C63F8(Obj801C63F8 *arg0) {
    s32 unused[0x24];
    Sub801C5EA8 *task;
    s32 dx;
    s32 dy;
    s32 dz;

    task = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = task;
    task->unk0 = func_801C6324;
    task->unk4 = (void (*)())func_801C5EF8;
    task->unk10 = task->unk11 = 0;
    task->unk22 = arg0->unk10;
    task->unk12 = (u32)arg0->unk38->unk2 / arg0->unk38->unk0;
    task->unk13 = (u32)arg0->unk38->unk4 / arg0->unk38->unk0;
    dx = arg0->unk20 - arg0->unk18;
    dy = arg0->unk22 - arg0->unk1A;
    dz = arg0->unk24 - arg0->unk1C;
    if (dx < dz) {
        dx = dz;
    }
    task->unk16 = dx;
    task->unk18 = dy;
    func_800131D0(&task->unk1A, task->unk12, arg0->unk38->unk2);
}

s32 func_801C6504(Obj801C6504 *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C4C94 pos;
    Sub801C6504Param param;
    Sub801C6504 *sub;
    Sub801C6504Arg *dmg;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        dmg = ((Sub801C6504Arg **)&arg2)[1];
        hp -= dmg->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            pos.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            pos.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            sub->unk0 = 0xFFFF;
            if (sub->unk4 != 0) {
                func_8004CE44(sub->unk4, &arg0->unk10, sub->unk5, 0);
            }
            if (sub->unk3 != 0) {
                D_801C6DDC.unk17 = D_801C6DE0.unk17 = sub->unk3 * 100;
                func_800869F0(0, &pos, D_801C6DDC.unk17, sub->unk3 * 2 - 1, &D_801C6DDC);
            }
            if (sub->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, sub->unk2, 0);
            }
            if (sub->unkC != 0 && sub->unkC != 0x63) {
                param.unk0 = 0x17;
                param.unk2 = sub->unkE;
                param.unk4 = sub->unkD;
                func_80087798(0, &pos, &param, sub->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (sub->unkC != 0x63) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(sub->unk6, sub->unk7, sub->unk8, sub->unkA, sub->unkB);
            } else {
                if (sub->unkC != 0x63) {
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

void func_801C675C(Obj801C4EB8 *arg0) {
    Sub801C5550 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C6504;
}

void func_801C6798(Obj801C52C0 *arg0) {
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

void func_801C6858(Elem801C5EA8 *arg0) {
    s32 unused[36];
    Sub801C5550 *task;

    task = func_80072120(2);
    arg0->unk2C = (Sub801C5EA8 *)task;
    task->unk10 = arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C6798;
}

void func_801C68AC(Elem801C5EA8 *arg0) {
    s32 idx;
    s32 hit;
    Sub801C6050 *sub;

    idx = arg0 - D_801D0B68;
    hit = D_801AC860[idx >> 5] & (1 << (idx & 0x1F));
    if (hit != 0) {
        sub = arg0->unk38;
        func_8004D610(arg0->unk18, arg0->unk20, sub->unk0, sub->unk2, sub->unk3, sub->unk4, sub->unk5, sub->unk6);
    }
}

void func_801C6944(Obj801C4EB8 *arg0) {
    s32 unused[0x24];
    Sub801C5550 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C68AC;
    arg0->unk2C->unk4 = NULL;
}

void func_801C698C(void) {
}

void func_801C6994(void) {
    func_8008A80C();
    if (D_8019F528 == 0) {
        if (D_801C6DE8 == 0 && D_8019FB68[0].unkA != -1) {
            if (D_801A26B8[D_8019FB68[0].unk1].unk0 == &D_8019FB68[0] &&
                D_801A26B8[D_8019FB68[0].unk1].unk40 != 0xFF) {
                D_801C6DE8 = 1;
            }
        }
        if (D_8019FB68[0].unkA != -1 && D_8019FB68[0].unk0 == 3 && func_80052338() != 0) {
            if (D_801C6DEC == 10) {
                func_800529F0(0, 0, 0x68);
                func_8004C318(0x80);
            }
            D_801C6DEC++;
        } else if (D_801C6DE4 == 0 && D_8019FB68[0].unk0 == 1 && D_8019FB68[0].unk24 != 0) {
            if (D_801A26B8[D_8019FB68[0].unk1].unk160 <= 4000) {
                D_801C6DE4 = 1;
            }
        }
        if (D_8019FB68[16].unk0 == 1 && func_80052338() != 0) {
            if (D_801A26B8[D_8019FB68[16].unk1].unk40 == 0xFF) {
                D_801A26B8[D_8019FB68[16].unk1].unk40 = 0x14;
                D_801A26B8[D_8019FB68[16].unk1].unk160 = 0x64;
            }
        }
    }
}

s32 func_801C6BE4(s32 arg0) {
    if (arg0 == 0) {
        func_800529F0(0, 0, 1);
        func_80078CFC(D_8019FE28);
    }
    return 1;
}

void func_801C6C20(Obj801C4EB8 *arg0) {
    Sub801C6C20 *ref;

    if (arg0->unk160 == 0) {
        ref = arg0->unk0;
        if (D_8019F51C->unk20[ref->unkA] == func_801C5E60) {
            D_801C6DF4 += 0x1F4;
        }
        if (D_8019F51C->unk20[ref->unkA] == func_801C5E84) {
            D_801C6DF0 -= 0x3E8;
        }
    }
}

void func_801C6CBC(s32 *arg0, s32 *arg1) {
    *arg0 += D_801C6DF4;
    *arg1 += D_801C6DF0;
}
