#include "common.h"
#include "fdat056.h"

void func_801C5438(Obj801CBB48 *arg0) {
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

void func_801C5518(Obj801C4EB8 *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C5590(Obj801C5590 *arg0) {
    func_801C5518(arg0);
    if (arg0->unkCC > 24) {
        arg0->unkCC = 24;
    }
    arg0->unk12 += arg0->unkCC;
}

void func_801C55E4(Obj801C5590 *arg0) {
    func_801C5518(arg0);
    if (arg0->unkCC < -24) {
        arg0->unkCC = -24;
    }
    arg0->unk12 += arg0->unkCC;
}

INCLUDE_RODATA("asm/USA/fdat056/nonmatchings/fdat056", D_801C4B40);

s32 func_801C5638(Obj801C5638 *arg0) {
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

void func_801C5788(Obj801C5638 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
    case 9:
    case 12:
    case 15:
    case 17:
    case 19:
        func_800766E0(arg0, arg1, 1, 1, 0, NULL, func_801C5438);
        arg0->unk64.unkE = 0x100;
        break;
    default:
        if (arg0->unk64.unk0 == arg2) {
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, arg1, 1, 0, 2, D_801CD128[arg0->unkFC], func_801C5438);
            } else {
                func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5438);
            }
        } else if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0(arg0, arg1, 1, 0, 2, D_801CD128[arg0->unkFC], func_801C5438);
            } else {
                func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5438);
            }
        } else {
            if (func_801C5638(arg0) != 0) {
                func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5438);
                arg0->unk64.unkE = 0x100;
            }
        }
        break;
    }
}

void func_801C58FC(Obj801C4F4C *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_801C5788((Obj801C5638 *)arg0, 2, 1, 3, 5);
        break;
    case 2:
        func_801C5788((Obj801C5638 *)arg0, 4, 3, 1, 5);
        break;
    case 3:
        func_801C5788((Obj801C5638 *)arg0, 6, 5, 1, 3);
        break;
    case 6:
        func_801C5788((Obj801C5638 *)arg0, 0xF, 0xE, 0x10, 0x12);
        break;
    case 7:
        func_801C5788((Obj801C5638 *)arg0, 0x11, 0x10, 0xE, 0x12);
        break;
    case 8:
        func_801C5788((Obj801C5638 *)arg0, 0x13, 0x12, 0xE, 0x10);
        break;
    case 4:
        func_801C5788((Obj801C5638 *)arg0, 9, 8, 0xFF, 0xFF);
        break;
    case 5:
        func_801C5788((Obj801C5638 *)arg0, 0xC, 0xB, 0xFF, 0xFF);
        break;
    case 0:
        if (func_801C5638((Obj801C5638 *)arg0) != 0) {
            func_80076578((Obj801CBB48 *)arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = 0x100;
        }
        break;
    case 9:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 2, func_801C5590);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCC.unk2 = 8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C5638((Obj801C5638 *)arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 2, 8, 0x20, func_801C5590);
        }
        break;
    case 10:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 3, func_801C55E4);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCC.unk2 = -8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C5638((Obj801C5638 *)arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 3, -8, -0x20, func_801C55E4);
        }
        break;
    case 11:
        func_8007790C((Obj801CBB48 *)arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5BE0(Obj801C5D08 *arg0, u8 *arg1) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C5BE0 *sub;

    sub = (Sub801C5BE0 *)arg1;
    if (func_800745D0(arg0, &vec, sub->unk0, sub->unk2, 1, 1) != 0 &&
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

void func_801C5D08(Obj801C5D08 *arg0) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C5D08 *sub;
    u8 *tbl;
    u8 kind;
    s32 flags;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CD1C8) != 0) {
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
        func_80077B78(arg0, 0x17, sub->unk1E, sub->unk21, D_801CD1EC, kind, 0, kind, 0, 0, arg0->unk48);
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
        return;
    }
    tbl = D_801CD148[arg0->unkFC];
    if (func_801C5BE0(arg0, tbl) == 0) {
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

void func_801C5FD8(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4((Obj801C4F4C *)arg0, arg1, (Sub8004DE88 *)&vec);
}

s32 func_801C603C(Obj801C4F4C *arg0, s32 arg1, ...) {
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
                func_801C5FD8((s32)arg0, 1);
            } else {
                func_801C5FD8((s32)arg0, 6);
            }
        }
        break;
    default:
        if (arg0->unk42 == 1) {
            if (dist > 2500) {
                func_801C5FD8((s32)arg0, 1);
            } else if (dist < 1000) {
                func_801C5FD8((s32)arg0, 6);
            } else {
                switch (func_80014D78(80)) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                    func_801C5FD8((s32)arg0, 1);
                    break;
                case 6:
                case 7:
                    func_801C5FD8((s32)arg0, 2);
                    break;
                case 8:
                case 9:
                    func_801C5FD8((s32)arg0, 3);
                    break;
                case 10:
                case 11:
                    func_801C5FD8((s32)arg0, 4);
                    break;
                case 12:
                case 13:
                    func_801C5FD8((s32)arg0, 5);
                    break;
                case 14:
                case 15:
                    func_801C5FD8((s32)arg0, 6);
                    break;
                case 16:
                case 17:
                    func_801C5FD8((s32)arg0, 7);
                    break;
                case 18:
                case 19:
                    func_801C5FD8((s32)arg0, 8);
                    break;
                case 28:
                case 29:
                case 30:
                case 31:
                    func_801C5FD8((s32)arg0, 9);
                    break;
                case 32:
                case 33:
                case 34:
                case 35:
                    func_801C5FD8((s32)arg0, 10);
                    break;
                }
            }
        }
        break;
    }
    return 0;
}

void func_801C625C(Obj801C5D08 *arg0, Sub801C625C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 vec;
    s32 anim;

    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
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
        arg0->unk64 = 0xFF;
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        func_8007790C((Obj801CBB48 *)arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801C63EC(Obj801C5D08 *arg0) {
    arg0->unk50 = func_801C58FC;
    arg0->unk54 = func_801C603C;
    arg0->unk58 = func_801C5D08;
    arg0->unk5C = func_801C625C;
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

void func_801C64C0(Obj801C64C0 *arg0) {
    arg0->unk36 = 2;
    func_801C63EC(arg0);
}

void func_801C64E4(Obj801C64C0 *arg0) {
    arg0->unk36 = 1;
    func_801C63EC(arg0);
}

void func_801C6508(Obj801C64C0 *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_801CD20C;
    func_801CD0DC(arg0);
}

s32 func_801C6538(Obj801C6538 *arg0, s32 arg1, s32 arg2, ...) {
    Sub8004DE88 pos;
    Sub801C6538Eff sp20;
    Sub801C6538 *info;
    s32 hp;

    if (arg1 == 0x8000) {
        info = arg0->unk38;
        hp = info->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Sub801C6538Dmg **)&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            info->unk0 = 0xFFFF;
            if (info->unk4 != 0) {
                func_8004CE44(info->unk4, &arg0->unk10, info->unk5, 0);
            }
            if (info->unk3 != 0) {
                D_801CD750.unk17 = D_801CD754.unk17 = info->unk3 * 100;
                func_800869F0(0, &pos, D_801CD750.unk17, info->unk3 * 2 - 1, &D_801CD750);
            }
            if (info->unk2 != 0) {
                func_800873F8((Obj801C7358 *)arg0, &arg0->unk10, 0x1E, 0x14, info->unk2, 0);
            }
            if (info->unkC != 0 && info->unkC != 0x63) {
                sp20.unk0 = 0x17;
                sp20.unk2 = info->unkE;
                sp20.unk4 = info->unkD;
                func_80087798(0, (Obj801C7358 *)&pos, (Sub801C6D70 *)&sp20, info->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (info->unkC != 0x63) {
                    func_8006D39C((Obj801C4F4C *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(info->unk6, info->unk7, info->unk8, info->unkA, info->unkB);
            } else {
                if (info->unkC != 0x63) {
                    func_8006D39C((Obj801C4F4C *)arg0);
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

void func_801C6790(Obj801C4F4C *arg0) {
    Sub801C667C *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C6538;
}

void func_801C67CC(Obj801C4F4C *arg0) {
    Sub801C667C *task;
    Sub801C66B8 *info;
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

s32 func_801C6868(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C688C(Obj801C4F4C *arg0) {
    s32 unused[36];

    arg0->unk2C = func_80072120(4);
    arg0->unk2C->unk10 = arg0->unk38->unk2 * 0x16;
    arg0->unk2C->unk0 = func_801C67CC;
    arg0->unk2C->unk4 = func_801C6868;
}

void func_801C6900(Obj801C7358 *arg0) {
    Sub801C7358 *sub;
    s32 hit;
    Sub801C6900 *task;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = arg0->unk14;
    if (!(sub->unk8 & 7)) {
        hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            dx = D_801A26C0 - arg0->unk0;
            dy = D_801A26C2 - arg0->unk2;
            dz = D_801A26C4 - arg0->unk4;
            if (SquareRoot0(dx * dx + dy * dy + dz * dz) < 0x1770) {
                task = func_80086854(0, arg0, &D_801CD758);
                task->unk10 = 5;
                task->unkBC = 0xC8;
                task->unkBA = 0xC8;
                task->unkBE = 0x64;
            }
        }
    }
    sub->unk8++;
}

void func_801C6A24(Obj801C6870 *arg0) {
    arg0->unkA += 0x80;
}

void func_801C6A38(Obj801C6A38 *arg0) {
    Sub8004DE88 delta;
    Sub8004DE88 rot;
    Sub801C6A38 *sub;
    Elem801C5F64 *target;

    sub = arg0->unk14;
    target = sub->unkC;
    delta.unk0 = target->unk0 - arg0->unk0;
    delta.unk2 = target->unk2 - arg0->unk2;
    delta.unk4 = target->unk4 - arg0->unk4;
    func_80014AE4(delta.unk0, delta.unk2, delta.unk4, &rot);
    arg0->unk8 = func_800132CC(arg0->unk8, rot.unk0, arg0->unk2C);
    arg0->unkA = func_800132CC(arg0->unkA, rot.unk2 - 0x400, arg0->unk2C);
    arg0->unkC = func_800132CC(arg0->unkC, rot.unk4, arg0->unk2C);
    func_80014338(&delta, arg0->unk2A, &delta);
    arg0->unk0 += delta.unk0;
    arg0->unk2 += delta.unk2;
    arg0->unk4 += delta.unk4;
    if (arg0->unk0 >= target->unk0 - 0x20 && arg0->unk0 <= target->unk0 + 0x20 &&
        arg0->unk2 >= target->unk2 - 0x28 && arg0->unk2 <= target->unk2 + 0x20 &&
        arg0->unk4 >= target->unk4 - 0x20 && arg0->unk4 <= target->unk4 + 0x20) {
        if (target->unk28.byte[0] != 0) {
            sub->unkC = &D_80198B08[target->unk28.byte[0]];
        } else {
            target = &D_80198B08[arg0->unk28];
            sub->unkC = target;
            arg0->unk0 = target->unk0;
            arg0->unk2 = target->unk2;
            arg0->unk4 = target->unk4;
        }
    }
    arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
}

void func_801C6C64(Obj801C7358 *arg0) {
    Sub801C7358 *sub;
    Elem801C6C64 *elem;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;

    sub = arg0->unk14;
    if ((++sub->unk8 & 7) == 0) {
        elem = D_801A26B8;
        i = 0x10;
        do {
            if (elem->unk0 != 0) {
                dx = (elem->unk8.unk0 - arg0->unk0) >> 2;
                dy = (elem->unk8.unk2 - arg0->unk2) >> 2;
                dz = (elem->unk8.unk4 - arg0->unk4) >> 2;
                if ((u32)(dx * dx + dy * dy + dz * dz) < sub->unkC) {
                    func_801C6D70(arg0, &sp20, &sp18, &sp18, 0);
                }
            }
            elem++;
            i--;
        } while (i != 0);
    }
}

s32 func_801C6D70(Obj801C7358 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4) {
    Sub8004DE88 sp18;
    Sub801C6D70 sp20;
    Sub801C7358 *sub;
    s32 hit;

    sub = arg0->unk14;
    if (arg1 != NULL) {
        if (sub->unk9 != 0) {
            return 0;
        }
        sub->unk9 = 1;
        arg0->unk1C |= 0x4000;
        func_80073170();
        hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            sp18.unk0 = arg0->unk0;
            sp18.unk4 = arg0->unk4;
            sp18.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, (Obj801C7358 *)&sp18, &D_801CD75C);
            func_800873F8(arg0, &sp18, 0xA, 0x14, 8, 0);
        }
        if (arg0->unk24 != 0) {
            sp20.unk0 = 0x17;
            sp20.unk2 = arg0->unk26;
            sp20.unk4 = arg0->unk25;
            sp20.unk8 = *(Sub8004DE88 *)arg0;
            func_80087798(0, arg0, &sp20, arg0->unk24, 1);
        }
        if (arg0->unk22 != 0) {
            arg0->unk6 = D_80198B08[arg0->unk22].unk6;
            sub->unk0 = func_801C6900;
            sub->unk8 = 0;
        } else {
            arg0->unk6 = -1;
            arg0->unk14 = NULL;
            arg0->unk1C |= 0x8000;
            func_80073170();
        }
        return 0;
    }
}

void func_801C6F28(Obj801C7358 *arg0) {
    Sub801C7358 *task;
    u16 n;

    task = func_80073674(8);
    arg0->unk14 = task;
    task->unk4 = func_801C6D70;
    switch (arg0->unk23) {
    case 1:
        arg0->unk14->unk0 = func_801C6A24;
        break;
    case 2:
        arg0->unk14->unk0 = func_801C6A38;
        arg0->unk14->unkC = (u32)&D_80198B08[arg0->unk28];
        break;
    case 3:
        arg0->unk14->unk0 = func_801C6C64;
        n = arg0->unk28;
        arg0->unk14->unkC = (u32)(n * n) >> 4;
        arg0->unk14->unk8 = rand() & 0x1F;
        break;
    }
    arg0->unk14->unk9 = 0;
}

void func_801C703C(Obj801C703C *arg0) {
    Seg801C7DA8 box;
    Elem801C6C64 *p;
    s32 i;

    box.unk0.unk0 = arg0->unk0 + ((s8)arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0 + ((s8)arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk2 + ((s8)arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk2 + ((s8)arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk4 + ((s8)arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk4 + ((s8)arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (D_801A26C0 >= box.unk0.unk0 && D_801A26C0 <= box.unk8.unk0 &&
            D_801A26C2 >= box.unk0.unk2 && D_801A26C2 <= box.unk8.unk2 &&
            D_801A26C4 >= box.unk0.unk4 && D_801A26C4 <= box.unk8.unk4) {
            D_80040FB0[0] |= 1 << arg0->unk28;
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
        i = 0xF;
        p = D_801A2828;
        do {
            if (p->unk0 != 0 && (p->unk36 & 0x100)) {
                if (p->unk8.unk0 < box.unk0.unk0 || p->unk8.unk0 > box.unk8.unk0 ||
                    p->unk8.unk2 < box.unk0.unk2 || p->unk8.unk2 > box.unk8.unk2 ||
                    p->unk8.unk4 < box.unk0.unk4 || p->unk8.unk4 > box.unk8.unk4) {
                    if (p->unk54 != NULL) {
                        p->unk54(p, 8, &box);
                    }
                }
            }
            p++;
            i--;
        } while (i != 0);
    }
}

void func_801C7358(Obj801C7358 *arg0) {
    Sub801C7358 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C703C;
}

void func_801C7394(void) {
}

s32 func_801C739C(s32 arg0) {
    Elem801C5F64 *p;
    s32 i;
    s32 count;

    p = D_80198B08;
    i = 0x200;
    count = 0;
    do {
        if (D_8019880E[p->unk6].unk0 == arg0) {
            count++;
        }
        i--;
        p++;
    } while (i != 0);
    return count;
}

s32 func_801C73F0(s32 arg0) {
    Elem801C5F00 *p;
    s32 i;
    s32 count;

    i = 0x200;
    count = 0;
    p = D_801D0B68;
    do {
        if (p->unk6 != -1 && p->unk1E == arg0) {
            count++;
        }
        i--;
        p++;
    } while (i != 0);
    return count;
}

void func_801C743C(void) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;

    a = func_801C739C(4);
    b = func_801C739C(5);
    D_801CD7E8 = a + b + func_801C739C(6);
    c = func_801C739C(0x15);
    D_801CD7EC = c + func_801C739C(0x16);
    d = func_801C73F0(0x23);
    e = func_801C73F0(0x24);
    f = func_801C73F0(0x25);
    g = func_801C73F0(0x26);
    D_801CD7F0 = d + e + f + g + func_801C73F0(0x27);
    D_801CD7F4 = func_801C73F0(0x29);
    D_801CD7F8 = func_801C73F0(0x2A);
    D_801CD7FC = func_801C73F0(0x2B);
}

void func_801C7544(s32 *arg0) {
    s32 n;
    s32 e8;

    D_801CD7E8 -= func_801C739C(4) + func_801C739C(5) + func_801C739C(6);
    D_801CD7EC -= func_801C739C(0x15) + func_801C739C(0x16);
    D_801CD7F0 -= func_801C73F0(0x23) + func_801C73F0(0x24) + func_801C73F0(0x25) +
                  func_801C73F0(0x26) + func_801C73F0(0x27);
    D_801CD7F4 -= func_801C73F0(0x29);
    D_801CD7F8 -= func_801C73F0(0x2A);
    n = D_801CD7FC - func_801C73F0(0x2B);
    e8 = D_801CD7E8 * 0x19;
    D_801CD7FC = n;
    *arg0 += (D_801CD7EC * 0x7D + e8) * 8 + D_801CD7F0 * 0x190 +
             D_801CD7F8 * 0x2BC + n * 0x12C + D_801CD760 * 0x2BC + D_801CD764 * 0xDAC;
}

void func_801C779C(Obj801C4EB8 *arg0) {
    s32 idx;

    if (arg0->unk160 == 0) {
        idx = arg0->unk0 - D_8019FAB8;
        if (idx >= 4 && idx < 11) {
            D_801CD760++;
        }
        if (idx >= 11 && idx < 18) {
            D_80049E78 = 0;
            D_801CD764++;
        }
    }
}

s32 func_801C784C(Sub801C6AE0 *arg0) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = (arg0->unk4 - D_801A26C0) >> 2;
    dy = (arg0->unk6 - D_801A26C2) >> 2;
    dz = (arg0->unk8 - D_801A26C4) >> 2;
    return dx * dx + dy * dy + dz * dz;
}

void func_801C78B0(void) {
    Sub801C6AE0 *p;
    s32 i;
    s32 dist;
    s32 count;

    func_8008A80C();
    if (D_8019F528 != 0) {
        return;
    }
    if (D_801CD768 == 0x44C) {
        func_800529F0(0, 0, 0x3E);
        func_800529F0(0, 0, 0x3F);
    }
    if (D_801CD768 >= 0x462 && func_80052338() != 0) {
        D_801CD76C = 1;
    }
    if (D_801CD768 == 0x974) {
        func_800529F0(0, 0, 0x98);
        func_800529F0(0, 0, 0xA2);
    }
    if (D_801CD770 == 0 && D_801CD768 >= 0x98A && func_80052338() != 0) {
        Sub801C6AE0 *best;
        Sub801C6AE0 *target;
        s32 minDist;

        best = NULL;
        minDist = 0x7FFFFFFF;
        D_801CD770 = 1;
        p = D_8019FC9C;
        for (i = 0; i < 7; i++, p++) {
            if (p->unk0 == 0) {
                dist = func_801C784C(p);
                if (dist >= 1000000 && dist < minDist) {
                    minDist = dist;
                    best = p;
                }
            }
        }
        target = D_8019FC9C;
        if (best != NULL) {
            target = best;
        }
        func_80078CFC(target);
    }
    if (D_801CD768 < 0x10000) {
        D_801CD768++;
    }
    if (D_801CD76C != 0) {
        count = 0;
        p = D_8019FB68;
        for (i = 0; i < 7; i++, p++) {
            if (p->unk0 == 1) {
                count++;
            }
        }
        if (count < 3) {
            s32 minDist;
            Sub801C6AE0 *best;

            minDist = 0x7FFFFFFF;
            best = NULL;
            p = D_8019FB68;
            for (i = 0; i < 7; i++, p++) {
                if (p->unk0 == 0) {
                    dist = func_801C784C(p);
                    if (dist >= 1562500 && dist < minDist) {
                        minDist = dist;
                        best = p;
                    }
                }
            }
            if (best != NULL) {
                func_80078CFC(best);
            }
        }
    }
}

void func_801C7B44(Obj801C4F4C *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C7BC4(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C7BEC(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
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

void func_801C7C58(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C7C74(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C7C94(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C7CB0(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C7CCC(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C7CEC(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C7D08(Obj801C4F4C *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C7D28(Obj801C4F4C *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C8248);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C7DC4(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    s32 temp;

    func_80076548(arg0, 0x10, func_801C7F7C);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    sp18.unk0 = arg4->unk0 >> 6;
    sp18.unk4 = arg4->unk4 >> 6;
    sp18.unk2 = SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    temp = func_8004E06C(&sp18, &sp28, arg0->unk64.unk6, arg0->unk64.unk8, arg0->unk64.unk4);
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
    func_8004DFF8(&arg0->unk64, temp, &sp28);
}

void func_801C7F7C(Obj801CBB48 *arg0) {
    Sub8004DE88 sp20;
    Elem801C6814 *info;
    s32 speed;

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
    if (speed != 0) {
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            if (info->unk2F != 0) {
                u8 *p = &info->unk30 + (D_801A5DC4 % info->unk2F) * 2;
                func_80078250(arg0, p[0], p[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
            }
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C8248(Obj801C4F4C *arg0) {
    Sub8004DE88 sp10;
    Elem801C6814 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 minY;

    info = arg0->unk108;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0((Obj801CBB48 *)arg0);
    if (arg0->unk3C != 0x4B && (func_80075BC0(arg0, &sp10), sp10.unk2 < 0)) {
        minY = info->unk16;
        arg0->unkCC.unk2 -= minY;
        func_801C7B44(arg0);
        func_801C7BEC(arg0, (Sub801C5634 *)info);
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7BC4(arg0, (Sub801C5634 *)info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C8534(Obj801CBB48 *arg0) {
    Sub8004DE88 sp20;
    Elem801C6814 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C7B44((Obj801C4F4C *)arg0);
    func_801C7BEC((Obj801C4F4C *)arg0, (Sub801C5634 *)info);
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

const s32 D_801C4E3C = 0;

void func_801C8838(Obj801C4F4C *arg0, Elem801C6814 *arg1, u8 *arg2) {
    Sub8004DE88 sp20[2];
    Sub8004DE88 sp30[2];
    Sub8004DE88 sp40;
    Sub8004DE88 sp48;
    Sub8004DE88 sp50;
    s32 len;
    Elem801C6C64 *hit;

    if (arg1->unk42 & 0x8000) {
        Bit801CD750 sp58 = { 0x1C4A, 0x12C, 0x1F };
        s32 count;

        len = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk10.unk2, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, len, arg0->unk64.unk8);
        count = 0xA;
        if (hit != NULL && hit >= &D_801A26B8[0] && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk6C >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C7358 *)hit, &sp48, 0x14, 0x14, count, 1);
            func_800869F0(0, &sp48, 0x1F4, 6, &sp58);
        }
    } else if (func_800745D0((Obj801C5D08 *)arg0, sp20, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
        sp30[0].unk0 = (arg0->unk10C.unk0 + sp20[0].unk0) >> 1;
        sp30[0].unk2 = (arg0->unk10C.unk2 + sp20[0].unk2) >> 1;
        sp30[0].unk4 = (arg0->unk10C.unk4 + sp20[0].unk4) >> 1;
        sp30[1].unk0 = (arg0->unk114.unk0 + sp20[1].unk0) >> 1;
        sp30[1].unk2 = (arg0->unk114.unk2 + sp20[1].unk2) >> 1;
        sp30[1].unk4 = (arg0->unk114.unk4 + sp20[1].unk4) >> 1;
        func_8007A334(arg0, sp30, arg2);
        func_8007A334(arg0, sp20, arg2);
        arg0->unk10C = sp20[0];
        arg0->unk114 = sp20[1];
    }
}

void func_801C8B28(Obj801C4F4C *arg0) {
    Elem801C6814 *info;

    info = arg0->unk108;
    func_80075FC0(arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_801C7B44(arg0);
        func_801C7BEC(arg0, info);
    } else {
        func_801C7BC4(arg0, info);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0x15) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C7C58(arg0, info);
    } else {
        func_801C7C74(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk46 && arg0->unk64.unkA < info->unk47) {
        func_801C8838(arg0, info, info->unk3C);
    } else if (arg0->unk64.unkA == info->unk46) {
        func_800745D0(arg0, &arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
    } else if (arg0->unk64.unkA >= info->unk47) {
        if (arg0->unk41 != 0) {
            arg0->unk64.unk2 = 1;
            arg0->unk36 &= ~0x10;
            func_8007A0E4(arg0);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C8CDC(Obj801C4F4C *arg0) {
    Sub8004DE88 sp20;
    Sub801C8CDC sp28;
    Elem801C6814 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 minY;

    info = arg0->unk108;
    func_80075FC0((Obj801CBB48 *)arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= info->unk16 * 4;
        func_801C7BEC(arg0, (Sub801C5634 *)info);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7BC4(arg0, (Sub801C5634 *)info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0xB) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C7C58(arg0, (Sub801C5634 *)info);
    } else {
        func_8007A0E4(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk48 && arg0->unk64.unkA < info->unk49) {
        sp28 = *(Sub801C8CDC *)info->unk3C;
        sp28.unk2 <<= 2;
        func_801C8838(arg0, info, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == info->unk48) {
        func_800745D0((Obj801C5D08 *)arg0, &arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
    func_80014728(arg0->unk10.unk2, &sp20);
    arg0->unkCC.unk0 += (sp20.unk0 * accel) >> 12;
    arg0->unkCC.unk4 += (sp20.unk4 * accel) >> 12;
    speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
    if (speed > maxSpeed) {
        arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / speed;
        arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / speed;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C8FB8(Obj801CBB48 *arg0) {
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

s32 func_801C90C0(Elem801C5F64 *arg0, s32 arg1) {
    if (arg0->unk28.byte[0] == arg1 || arg0->unk28.byte[1] == arg1) {
        return 1;
    }
    if (arg0->unk28.half == 0) {
        return 0;
    }
    if (arg0->unk28.byte[0] != 0 && func_801C90C0(&D_80198B08[arg0->unk28.byte[0]], arg1) != 0) {
        return 1;
    }
    if (arg0->unk28.byte[1] != 0 && func_801C90C0(&D_80198B08[arg0->unk28.byte[1]], arg1) != 0) {
        return 1;
    }
    return 0;
}

s32 func_801C9190(Elem801C5F64 *arg0, s32 arg1, s32 arg2) {
    s32 d0;
    s32 d1;

    if (arg0->unk28.half == 0) {
        return 9999;
    }
    if (arg0->unk28.byte[0] == arg1 || arg0->unk28.byte[1] == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.byte[0] != 0) {
        d0 = func_801C9190(&D_80198B08[arg0->unk28.byte[0]], arg1, arg2);
    } else {
        d0 = 9999;
    }
    if (arg0->unk28.byte[1] != 0) {
        d1 = func_801C9190(&D_80198B08[arg0->unk28.byte[1]], arg1, arg2);
    } else {
        d1 = 9999;
    }
    if (d0 <= d1) {
        return d0;
    }
    return d1;
}

void func_801C92A0(Obj801C4F4C *arg0, s32 arg1, u32 *arg2) {
    Elem801C5F64 *p;
    Elem801C5F64 *best;
    s32 minDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 unkFE;

    p = D_80198B08;
    best = NULL;
    minDist = 0x7FFFFFFF;
    unkFE = arg0->unkFE;
    for (i = 0; i < 0x200; p++, i++) {
        if (p->unk6 == -1) {
            continue;
        }
        if (p->unk2A != unkFE) {
            continue;
        }
        if (D_8019880E[p->unk6].unk0 != 0xF8) {
            continue;
        }
        if (i != arg1 && func_801C90C0(p, arg1) == 0) {
            continue;
        }
        dx = (p->unk0 - arg0->unk8.unk0) >> 2;
        dy = (p->unk2 - arg0->unk8.unk2) >> 2;
        dz = (p->unk4 - arg0->unk8.unk4) >> 2;
        dist = dx * dx + dy * dy + dz * dz;
        if ((arg2[p->unkE >> 5] & (1 << (p->unkE & 0x1F))) == 0) {
            dist += 0x40000000;
        }
        if (dist < minDist) {
            best = p;
            minDist = dist;
        }
    }
    if (best != NULL) {
        arg0->unk126 = best - D_80198B08;
    } else {
        arg0->unk126 = -1;
    }
}

s32 func_801C9468(Obj801C4F4C *arg0) {
    u32 sp10[16];
    Elem801C5F64 *p;
    Elem801C5F64 *best;
    s32 i;
    s32 bestScore;
    s32 score;
    s16 oldUnk124;
    u8 unkFE;

    best = NULL;
    bestScore = -1;
    p = D_80198B08;
    oldUnk124 = arg0->unk124;
    unkFE = arg0->unkFE;
    if (oldUnk124 != -1 && arg0->unk126 != -1 && D_80198B08[oldUnk124].unk2D == 1) {
        best = &D_80198B08[oldUnk124];
        goto has_best;
    }
    for (i = 0; i < 0x200; p++, i++) {
        if (p->unk6 == -1) {
            continue;
        }
        if (p->unk2A != unkFE) {
            continue;
        }
        if (p->unk2C == 0) {
            continue;
        }
        if (D_8019880E[p->unk6].unk0 != 0xF8) {
            continue;
        }
        switch (p->unk2C) {
            case 1:
                score = ((arg0->unk160 << 8) / arg0->unk162) - p->unk2E;
                score = 0x100 - abs(score);
                break;
            case 3:
                score = p->unk2E;
                if (i == oldUnk124) {
                    score += p->unk2F;
                }
                score = func_80014D78(score);
                break;
        }
        if (score > bestScore) {
            best = p;
            bestScore = score;
        }
    }
    if (best != NULL) {
        arg0->unk124 = best - D_80198B08;
    has_best:
        if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8) &&
            arg0->unk8.unk0 <= best->unk0 + (best->unk25 << 8) &&
            arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8 &&
            arg0->unk8.unk2 <= best->unk2 + (best->unk26 << 8) &&
            arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8) &&
            arg0->unk8.unk4 <= best->unk4 + (best->unk27 << 8)) {
            arg0->unk126 = -1;
            return 0;
        }
        func_8006E780(sp10, &D_801D0B68[arg0->unk10.unk6]);
        if (oldUnk124 != arg0->unk124) {
        recalc:
            func_801C92A0(arg0, arg0->unk124, sp10);
            if (arg0->unk126 != -1) {
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
            }
        } else if (arg0->unk126 == -1 ||
                   (sp10[D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F))) == 0) {
            goto recalc;
        }
        return 1;
    }
    arg0->unk124 = -1;
    return 0;
}

void func_801C97F4(Obj801C4F4C *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C9854(Obj801C4F4C *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C98B0(Obj801C4F4C *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C990C(Obj801CBB48 *arg0, s32 arg1) {
    Sub8004DE88 vec;

    if ((u32)arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C97F4((Obj801C4F4C *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C9854((Obj801C4F4C *)arg0, 0x41, &vec);
        } else {
            vec.unk0 = func_80014D78(0x1F4) - 0xFA;
            vec.unk4 = func_80014D78(0x1F4) - 0xFA;
            vec.unk2 = 0;
            func_801C98B0((Obj801C4F4C *)arg0, arg1, &vec);
        }
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C9854((Obj801C4F4C *)arg0, 0x41, &vec);
        } else {
            func_801C97F4((Obj801C4F4C *)arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() < 0x2667 || arg0->unkEC != 4) {
                vec.unk0 = vec.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    vec.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 0x64;
                } else {
                    vec.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 0x64;
                }
                func_801C9854((Obj801C4F4C *)arg0, arg1, &vec);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            vec.unk0 = vec.unk4 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                vec.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 0x64;
            } else {
                vec.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 0x64;
            }
            func_801C9854((Obj801C4F4C *)arg0, 0x40, &vec);
        }
    }
}

s32 func_801C9B4C(Obj801C4F4C *arg0, s32 arg1, ...) {
    Sub8004DE88 pos;
    u8 weights[8];
    Elem801C6814 *info;
    s32 dist;
    Sub801C9B4CState *state;
    Sub801C9B4CSub *sub;
    Seg801C7DA8 *seg;
    Elem801C5F64 *node;
    u8 *dst;
    u8 *src;
    Sub801C9B4CState *cur;
    s32 count;
    s32 act;

    info = arg0->unk108;
    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0:
        break;
    case 4:
        if (arg0->unk3C == 0x61 && arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unkCC.unk2 = 0;
        arg0->unk3D = 0;
        state = &info->unkD8[arg0->unk42];
        sub = &state->unkE[arg0->unk136];
        goto pick_sub;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = ((Obj801C4F4C **)&arg1)[1];
        if (rand() < 0x2667) {
            state = &info->unkD8[arg0->unk42];
            sub = &state->unkE[arg0->unk136];
            goto pick_sub;
        }
        return 0;
    case 8:
        seg = ((Seg801C7DA8 **)&arg1)[1];
        pos.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        pos.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 0x01:
        case 0x30:
            pos.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C5F64 *)&pos);
            break;
        case 0x41:
            pos.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C5F64 *)&pos);
            break;
        }
        return 0;
    case 9:
        node = &D_80198B08[arg0->unk126];
        if (node->unk28.byte[0] != 0) {
            if (node->unk28.byte[1] != 0) {
                if (node->unk28.byte[0] == arg0->unk124) {
                    arg0->unk126 = node->unk28.byte[0];
                set_wp:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    break;
                } else if (node->unk28.byte[1] == arg0->unk124) {
                    arg0->unk126 = node->unk28.byte[1];
                    goto set_wp;
                } else if (func_801C9190(&D_80198B08[node->unk28.byte[0]], arg0->unk124, 0) <=
                           func_801C9190(&D_80198B08[node->unk28.byte[1]], arg0->unk124, 0)) {
                    arg0->unk126 = node->unk28.byte[0];
                    goto set_wp;
                } else {
                    arg0->unk126 = node->unk28.byte[1];
                    goto set_wp;
                }
            }
            arg0->unk126 = node->unk28.byte[0];
            goto set_wp;
        }
        if (node->unk28.byte[1] != 0) {
            arg0->unk126 = node->unk28.byte[1];
            goto set_wp;
        }
        arg0->unk126 = -1;
        break;
    case 5:
    case 0x8100:
    default:
        return 0;
    }

    if (arg0->unkFE != 0 && func_801C9468(arg0) != 0) {
        state = &info->unkD8[arg0->unk42];
    } else {
        state = &info->unkD8[arg0->unk42];
        if (dist >= state->unk4 || func_80073924(arg0->unk44) > state->unkC) {
            dst = weights;
            src = info->unkCF;
            count = info->unkC8;
            cur = info->unkD8;
            do {
                *dst = 0;
                if (cur == state) {
                    if (dist < state->unk4) {
                        *dst = *src;
                    }
                } else {
                    if (dist < cur->unk0) {
                        *dst = *src;
                    }
                }
                cur++;
                dst++;
                src++;
            } while (--count != 0);
            arg0->unk42 = func_80014DFC(info->unkC8, weights, 1);
            arg0->unk44 = func_80073904();
            state = &info->unkD8[arg0->unk42];
        }
    }

    if (dist >= state->unk8) {
        arg0->unk136 = 0;
    } else {
        arg0->unk136 = 1;
    }
    sub = &state->unkE[arg0->unk136];
    if (func_80073924(arg0->unk12A) > sub->unkC[arg0->unk130]) {
    pick_sub:
        arg0->unk130 = func_80014DFC(info->unkCA, sub->unk0, 1);
        arg0->unk12A = func_80073904();
    }
    act = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
    if (act != 0) {
        func_801C990C((Obj801CBB48 *)arg0, *(act + info->unk398 - 1));
    }
    if (func_80073924(arg0->unk12C) > info->unk4E[arg0->unk132].unkE * 60) {
        arg0->unk132 = func_80014DFC(info->unk4C, &info->unk4E[0].unkD, 0x28);
        arg0->unk12C = func_80073904();
    }
    return 0;
}

s32 func_801CA0AC(Obj801C4F4C *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801CA0AC buf;
    Sub8004DE88 vec60;
    Sub8004DE88 vec68;
    Sub8004DE88 vec70;
    Sub8004DE88 vec78;

    if (func_800745D0((Obj801C5D08 *)arg0, &vec60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C((s32)arg0->unk48, &vec60, arg0->unk10.unk2, 0, (u16)arg2, (u16)arg0->unk36,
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
                vec68.unk0 = buf.unk10.unk0 - arg0->unk10C.unk0;
                vec68.unk2 = buf.unk10.unk2 - arg0->unk10C.unk2;
                vec68.unk4 = buf.unk10.unk4 - arg0->unk10C.unk4;
                arg0->unk10C = buf.unk10;
                func_80015258(&vec60, &arg0->unk10, arg3, &buf.unk10, &vec68, &vec70, &vec78, arg1->unk11);
            } else {
                vec78 = buf.unk18;
            }
            if (arg1->unk0 != 0) {
                arg0->unk64.unk12 = vec78.unk0;
                arg0->unk64.unk14 = -vec78.unk2;
                arg0->unk64.unk16 = 0;
            } else {
                arg0->unk64.unk12 = vec78.unk0;
                arg0->unk64.unk16 = -vec78.unk2;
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

void func_801CA338(Obj801C4F4C *arg0, Sub801C7DA8 *arg1) {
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
    sub = arg0->unk108;
    ok = func_801CA0AC(arg0, arg1, 0, tbl->unk0);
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
                    func_801C7DC4(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CD774, 0x14, 3, 0x78, &D_801CD778, &D_801CD77C, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CD780, 0x14, 3, 0x78, &D_801CD784, &D_801CD788, 0, 4);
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

void func_801CAB0C(Obj801C4F4C *arg0, Sub801C7DA8 *arg1) {
    Buf801CAB0C buf;
    s32 unused[2];
    Tbl8008E530 *tbl;
    Sub801C6538Eff *eff;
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
    ok = func_801CA0AC(arg0, arg1, 0, speed);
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
            buf.unk6 = arg1->unk12 + 0x190;
            eff = (Sub801C6538Eff *)&arg1->unk22;
            func_80077B78((Obj801C5D08 *)arg0, eff->unk0, eff->unk2, eff->unk4, (u8 *)&buf, 1, idx, idx + 1);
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

void func_801CAE7C(Obj801C4F4C *arg0, Sub801C7DA8 *arg1) {
    Buf801CAB0C buf;
    Tbl8008E610 *tbl;
    Sub801C6538Eff *eff;
    s32 count;
    s32 kind;
    s32 idx;

    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801CA0AC(arg0, arg1, 0, 0);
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
        kind = arg1->unk2 & 0xF;
        for (count--; count != -1; count--) {
            arg0->unk3E--;
            if ((((Sub801C5634 *)arg0->unk48)->unk38 & 8) && rand() < 0x4000) {
                break;
            }
            if (!(arg1->unk2 & 0x40)) {
                buf.unk0 = (kind < 0xA) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                buf.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                buf.unk0 = (kind < 0xA) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                buf.unk2 = arg1->unk6;
            } else {
                buf.unk0 = (kind < 0xA) ? (arg1->unk7 | 0x800) : (arg1->unk7 | 0x900);
                buf.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                idx = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                idx = arg0->unk3E << 1;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            eff = (Sub801C6538Eff *)&arg1->unk22;
            if (kind < 0xA) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                buf.unkA = tbl->unk0;
                buf.unkC = 0x30;
                buf.unkE = tbl->unk1;
                func_80077B78(
                    (Obj801C5D08 *)arg0,
                    eff->unk0,
                    eff->unk2,
                    eff->unk4,
                    (u8 *)&buf,
                    1,
                    idx,
                    idx + 1,
                    func_80014D78(tbl->unk4) - (tbl->unk4 >> 1),
                    func_80014D78(tbl->unk6) - (tbl->unk6 >> 1),
                    arg0->unk48
                );
            } else {
                buf.unkA = arg1->unk2 - 0xA;
                func_80077B78(
                    (Obj801C5D08 *)arg0,
                    eff->unk0,
                    eff->unk2,
                    eff->unk4,
                    (u8 *)&buf,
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

s32 func_801CB1F8(Obj801C4F4C *arg0, Sub8004DE88 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CB24C(Obj801C4F4C *arg0) {
    Sub801CB24C sp30[3];
    Buf801C5D08 buf;
    Elem801C6814 *info;
    Sub801CB24C *p;
    Elem801C5F64 *node;
    Sub801C7DA8 *weapon;
    s32 i;

    info = arg0->unk108;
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
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CD7D4, D_8019F52E, D_801CD7DC, D_801CD7E0)->unk12 = 0x50;
            }
        }
        if (func_800754D0((Obj801C5D08 *)arg0, D_801CD78C[info->unk4B]) != 0) {
            func_80078E1C((Obj801C5D08 *)arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        node = &D_80198B08[arg0->unk126];
        if (arg0->unk8.unk0 >= node->unk0 + (node->unk22 << 8) &&
            arg0->unk8.unk0 <= node->unk0 + (node->unk25 << 8) &&
            arg0->unk8.unk2 >= node->unk2 + (node->unk23 << 8) - 8 &&
            arg0->unk8.unk2 <= node->unk2 + (node->unk26 << 8) &&
            arg0->unk8.unk4 >= node->unk4 + (node->unk24 << 8) &&
            arg0->unk8.unk4 <= node->unk4 + (node->unk27 << 8) &&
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
        if (arg0->unk48 != NULL && ((Sub801C8CDC *)info->unk3C)->unk2 != 0 &&
            ((arg0->unk8.unk2 - arg0->unk48->unk8.unk2) >= 0
                ? (arg0->unk8.unk2 - arg0->unk48->unk8.unk2)
                : (arg0->unk48->unk8.unk2 - arg0->unk8.unk2)) < 1000 &&
            func_80073C2C((s32)arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, (u16)arg0->unk36,
                          info->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &buf) != 0 &&
            (buf.unk16 & 2) != 0) {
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
        weapon = (Sub801C7DA8 *)&info->unk4E[arg0->unk131];
        switch (weapon->unk0) {
        case 0:
        case 0x80:
            func_801CAB0C(arg0, weapon);
            break;
        case 1:
            func_801CAE7C(arg0, weapon);
            break;
        case 2:
            func_801CA338(arg0, weapon);
            break;
        }
    }
}

void func_801CB75C(Obj801C4F4C *arg0, Sub801C625C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 vec;
    u8 sp28[2];
    Elem801C6814 *info;
    s32 ret;
    s32 anim;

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
            func_80077170((Obj801CBB48 *)arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8FB8);
        } else {
            ret = ((ret - 0x200) & 0xFFF) >> 10;
            if ((arg0->unk3D == 0xC0 || vec.unk2 <= -30) && info->unk16 != 0) {
                switch (ret) {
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
                func_800778B8((Obj801CBB48 *)arg0, anim, 0x400, &arg0->unkCC, func_80075750((Obj801C5D08 *)arg0, arg1->unk4), func_801C8248);
            } else {
                switch (ret) {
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
                vec.unk0 = arg0->unkCC.unk0 + vec.unk0;
                vec.unk2 = arg0->unkCC.unk2 + vec.unk2;
                vec.unk4 = arg0->unkCC.unk4 + vec.unk4;
                func_8007790C((Obj801CBB48 *)arg0, anim, 1, 0x400, &vec, func_80075750((Obj801C5D08 *)arg0, arg1->unk4), D_800764C4);
            }
        }
    }
}

void func_801CBAA8(Obj801C4F4C *arg0) {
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

void func_801CBB48(Obj801CBB48 *arg0) {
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

s32 func_801CBC84(Obj801CBB48 *arg0) {
    Elem801C6814 *info;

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
    case 0xF:
    case 0x11:
    case 0x13:
        func_80076E20(arg0, 0x14, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 0x14:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0x14, 1, D_8007618C);
        }
        break;
    case 9:
        func_80076E20(arg0, 0xA, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 0xA:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xA, 1, D_8007618C);
        }
        break;
    case 0xC:
        func_80076E20(arg0, 0xD, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 0xD:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xD, 1, D_8007618C);
        }
        break;
    }
    return 1;
}

const s32 D_801C4EB4 = 0;

void func_801CBDAC(Obj801CBB48 *arg0, s32 arg1) {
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
            func_801C7D28(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C7D28(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C7D28(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C7D28(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C7D28(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C7D28(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C7D28(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C7D28(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C7D28(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CBB48);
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
            if (func_801CBC84(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CBB48);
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
            if (func_801CBC84(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CBB48);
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
            if (func_801CBC84(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CBB48);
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
            if (func_801CBC84(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CBB48);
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
            if (func_801CBC84(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CBB48);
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
            if (func_801CBC84(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CBB48);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CBC84(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CBB48);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CBC84(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CBC84(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CBC84(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C8248);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C8248);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C8248);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C8248);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C8248);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C8248);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C8248);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C8248);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C8248);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C8248);
        break;
    case 0x60:
        func_801C7BC4(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CBB48);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CBB48);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CBB48);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CBB48);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CBB48);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CBB48);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CBB48);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CBB48);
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
        func_801C7BC4(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C8534);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C8534);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C8534);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C8534);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C8534);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C8534);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C8534);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C8534);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C8534);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C8534);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C8534);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C8534);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C8534);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C8534);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C8534);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C8534);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C7BC4(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C8B28);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C8CDC);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8FB8);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C8FB8);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8FB8);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C8248);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CD0DC(Obj801C4F4C *arg0) {
    arg0->unk50 = func_801CBDAC;
    arg0->unk54 = func_801C9B4C;
    arg0->unk58 = func_801CB24C;
    arg0->unk5C = func_801CB75C;
    func_801CBAA8(arg0);
}
