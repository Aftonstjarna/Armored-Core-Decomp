#include "common.h"
#include "fdat050.h"

void func_801C5454(Obj801C5454 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CCD2C;
    func_801CCCE0(arg0);
}

void func_801C5484(Obj801CB74C *arg0) {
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

void func_801C5564(Obj801C4EB8 *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C55DC(Obj801C5454 *arg0) {
    func_801C5564(arg0);
    if (arg0->unkCC.unk0 >= 0x19) {
        arg0->unkCC.unk0 = 0x18;
    }
    arg0->unk12 += arg0->unkCC.unk0;
}

void func_801C5630(Obj801C5454 *arg0) {
    func_801C5564(arg0);
    if (arg0->unkCC.unk0 < -0x18) {
        arg0->unkCC.unk0 = -0x18;
    }
    arg0->unk12 += arg0->unkCC.unk0;
}

INCLUDE_RODATA("asm/USA/fdat050/nonmatchings/fdat050", D_801C4B40);

s32 func_801C5684(Obj801C5454 *arg0) {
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

void func_801C57D4(Obj801C5454 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
    case 9:
    case 12:
    case 15:
    case 17:
    case 19:
        func_800766E0((Obj801CB74C *)arg0, arg1, 1, 1, 0, NULL, func_801C5484);
        arg0->unk64.unkE = 0x100;
        break;
    default:
        if (arg0->unk64.unk0 == arg2) {
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0((Obj801CB74C *)arg0, arg1, 1, 0, 2, D_801CD270[arg0->unkFC], func_801C5484);
            } else {
                func_800766E0((Obj801CB74C *)arg0, arg2, 1, 0, 0, NULL, func_801C5484);
            }
        } else if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
            if (func_8004EAD0(&arg0->unk64) != 0) {
                func_800766E0((Obj801CB74C *)arg0, arg1, 1, 0, 2, D_801CD270[arg0->unkFC], func_801C5484);
            } else {
                func_800766E0((Obj801CB74C *)arg0, arg2, 1, 0, 0, NULL, func_801C5484);
            }
        } else if (func_801C5684(arg0) != 0) {
            func_800766E0((Obj801CB74C *)arg0, arg2, 1, 0, 0, NULL, func_801C5484);
            arg0->unk64.unkE = 0x100;
        }
        break;
    }
}

void func_801C5948(Obj801C5454 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_801C57D4(arg0, 2, 1, 3, 5);
        break;
    case 2:
        func_801C57D4(arg0, 4, 3, 1, 5);
        break;
    case 3:
        func_801C57D4(arg0, 6, 5, 1, 3);
        break;
    case 6:
        func_801C57D4(arg0, 0xF, 0xE, 0x10, 0x12);
        break;
    case 7:
        func_801C57D4(arg0, 0x11, 0x10, 0xE, 0x12);
        break;
    case 8:
        func_801C57D4(arg0, 0x13, 0x12, 0xE, 0x10);
        break;
    case 4:
        func_801C57D4(arg0, 9, 8, 0xFF, 0xFF);
        break;
    case 5:
        func_801C57D4(arg0, 0xC, 0xB, 0xFF, 0xFF);
        break;
    case 0:
        if (func_801C5684(arg0) != 0) {
            func_80076578((Obj801CB74C *)arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = 0x100;
        }
        break;
    case 9:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 2, func_801C55DC);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCC.unk2 = 8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C5684(arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 2, 8, 0x20, func_801C55DC);
        }
        break;
    case 10:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 3, func_801C5630);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCC.unk2 = -8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C5684(arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 3, -8, -0x20, func_801C5630);
        }
        break;
    case 11:
        func_8007790C((Obj801CB74C *)arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5C2C(Obj801C5D08 *arg0, u8 *arg1) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C6568 *sub;

    sub = (Sub801C6568 *)arg1;
    if (func_800745D0(arg0, &vec, sub->unk0, sub->unk2, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, arg0->unk36, 7000, -0x400, 0x200, -250, 250, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk76.unk0 = func_800132CC(arg0->unk76.unk0, buf.unk18, 0x10);
        arg0->unk76.unk2 = func_800132CC(arg0->unk76.unk2, -buf.unk1A, 0x10);
        return 1;
    }
    arg0->unk76.unk0 = func_800132CC(arg0->unk76.unk0, 0, 0x10);
    arg0->unk76.unk2 = func_800132CC(arg0->unk76.unk2, 0, 0x10);
    return 0;
}

void func_801C5D54(Obj801C5D08 *arg0) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C5D08 *sub;
    u8 *tbl;
    u8 kind;
    s32 flags;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CD310) != 0) {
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
        func_80077B78(arg0, 0x17, sub->unk1E, sub->unk21, D_801CD334, kind, 0, kind, 0, 0, arg0->unk48);
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
        return;
    }
    tbl = D_801CD290[arg0->unkFC];
    if (func_801C5C2C(arg0, tbl) == 0) {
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

void func_801C6024(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4((Obj801C5454 *)arg0, arg1, (Sub8004DE88 *)&vec);
}

s32 func_801C6088(Obj801C5454 *arg0, s32 arg1, ...) {
    s32 dist;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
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
    case 1:
    case 2:
        if (rand() < 0x2A3E) {
            if (rand() < 0x4000) {
                func_801C6024((s32)arg0, 1);
            } else {
                func_801C6024((s32)arg0, 6);
            }
        }
        return 0;
    }
    if (arg0->unk42 == 1) {
        if (dist > 2500) {
            func_801C6024((s32)arg0, 1);
        } else if (dist < 1000) {
            func_801C6024((s32)arg0, 6);
        } else {
            switch (func_80014D78(0x50)) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                func_801C6024((s32)arg0, 1);
                break;
            case 6:
            case 7:
                func_801C6024((s32)arg0, 2);
                break;
            case 8:
            case 9:
                func_801C6024((s32)arg0, 3);
                break;
            case 10:
            case 11:
                func_801C6024((s32)arg0, 4);
                break;
            case 12:
            case 13:
                func_801C6024((s32)arg0, 5);
                break;
            case 14:
            case 15:
                func_801C6024((s32)arg0, 6);
                break;
            case 16:
            case 17:
                func_801C6024((s32)arg0, 7);
                break;
            case 18:
            case 19:
                func_801C6024((s32)arg0, 8);
                break;
            case 28:
            case 29:
            case 30:
            case 31:
                func_801C6024((s32)arg0, 9);
                break;
            case 32:
            case 33:
            case 34:
            case 35:
                func_801C6024((s32)arg0, 10);
                break;
            }
        }
    }
    return 0;
}

void func_801C62A8(Obj801C5D08 *arg0, Sub801C62A8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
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
        func_8007790C((Obj801CB74C *)arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801C6438(Obj801C5D08 *arg0) {
    arg0->unk50 = func_801C5948;
    arg0->unk54 = func_801C6088;
    arg0->unk58 = func_801C5D54;
    arg0->unk5C = func_801C62A8;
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

void func_801C650C(Obj801C5D08 *arg0) {
    arg0->unk36 = 2;
    func_801C6438(arg0);
}

void func_801C6530(Obj801C5D08 *arg0) {
    arg0->unk36 = 1;
    func_801C6438(arg0);
}

s32 func_801C6554(Obj801C6554 *arg0, s32 arg1, s32 arg2, ...) {
    Sub8004DE88 pos;
    Sub801C6568 info;
    Sub801C6554 *data;
    s32 hp;

    if (arg1 == 0x8000) {
        data = arg0->unk38;
        hp = data->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= (*((Sub801C6568 **)(&arg2 + 1)))->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            data->unk0 = 0xFFFF;
            if (data->unk4 != 0) {
                func_8004CE44(data->unk4, &arg0->unk10, data->unk5, 0);
            }
            if (data->unk3 != 0) {
                D_801CD354.unk17 = D_801CD358.unk17 = data->unk3 * 100;
                func_800869F0(0, &pos, D_801CD354.unk17 & ~3, data->unk3 * 2 - 1, &D_801CD354);
            }
            if (data->unk2 != 0) {
                func_800873F8((Obj801C5B54 *)arg0, &arg0->unk10, 30, 20, data->unk2, 0);
            }
            if (data->unkC != 0 && data->unkC != 0x63) {
                info.unk0 = 0x17;
                info.unk2 = data->unkE;
                info.unk4 = data->unkD;
                func_80087798(0, &pos, &info, data->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (data->unkC != 0x63) {
                    func_8006D39C((Obj801C5454 *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(data->unk6, data->unk7, data->unk8, data->unkA, data->unkB);
            } else {
                if (data->unkC != 0x63) {
                    func_8006D39C((Obj801C5454 *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
            }
        } else {
            data->unk0 = hp;
        }
    }
    return 0;
}

void func_801C67AC(Obj801C5454 *arg0) {
    Sub801C67AC *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C6554;
}

void func_801C67E8(Obj801C5454 *arg0) {
    Sub801C67E8 *data;
    Elem801C67E8 *e;
    Ent801C67E8 *ent;
    s32 count;

    data = (Sub801C67E8 *)arg0->unk38;
    e = &D_8019FAB8.unk0[data->unk2];
    count = data->unk3;
    do {
        if (e->unkA != -1) {
            if (e->unk0 == 1) {
                ent = &D_8019FAB8.unk2C00[e->unk1];
                if (data->unk0 == 1) {
                    if (ent->unk40 == 0xFF) {
                        return;
                    }
                }
                if (ent->unk160 >= data->unk0 - 1) {
                    return;
                }
            } else if (e->unk0 != 3) {
                return;
            }
        }
        e++;
    } while (--count != 0);
    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(data->unk4, data->unk5, data->unk6, data->unk8, data->unk9);
    }
}

void func_801C6910(Obj801C5454 *arg0) {
    Sub801C67AC *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C67E8;
}

void func_801C694C(Obj801C5454 *arg0) {
    Sub801C67AC *task;
    Sub801C694C *data;
    s32 timer;

    if (arg0->unk38->unk0 == 1) {
        task = arg0->unk2C;
        timer = task->unk10;
        if (timer == 0) {
            if (func_8006D45C() != 0) {
                func_8006D39C(arg0);
                data = arg0->unk38;
                func_8008A0B0(data->unk4, data->unk5, data->unk6, data->unk8, data->unk9);
            }
        } else {
            task->unk10 = timer - 1;
        }
    }
}

s32 func_801C69E8(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C6A0C(Obj801C5454 *arg0) {
    s32 unused[0x24];
    Sub801C67AC *task;

    task = func_80072120(4);
    arg0->unk2C = task;
    task->unk10 = arg0->unk38->unk2 * 0x16;
    arg0->unk2C->unk0 = func_801C694C;
    arg0->unk2C->unk4 = func_801C69E8;
}

void func_801C6A80(Obj801C7360 *arg0) {
    arg0->unk8 += arg0->unk22;
    arg0->unkA += arg0->unk24;
    arg0->unkC += arg0->unk26;
}

void func_801C6AB4(Obj801C5B54 *arg0) {
    Sub801C5B54 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6A80;
}

s32 func_801C6AF0(Obj801C5B54 *arg0, s32 arg1) {
    Sub8004DE88 pos;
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
            pos.unk0 = arg0->unk0;
            pos.unk4 = arg0->unk4;
            pos.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, &pos, D_801CD35C);
            func_800873F8(arg0, &pos, 10, 20, 8, 0);
        }
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0xC000;
        func_80073170();
    }
    return 1;
}

s32 func_801C6C30(s32 arg0, s32 arg1) {
    if (arg0 == 7) {
        if (D_80031A94[arg1] != 0 || D_80031B34[arg1] != 0) {
            return 0;
        }
    }
    return 1;
}

void func_801C6C78(Obj801C5B54 *arg0) {
    Sub801C5B54 *task;

    if (func_801C6C30(arg0->unk22, arg0->unk24) != 0 && func_801C6C30(arg0->unk2A, arg0->unk2C) != 0) {
        task = func_80073674(4);
        arg0->unk14 = task;
        task->unk4 = func_801C6AF0;
        return;
    }
    arg0->unk6 = -1;
}

void func_801C6CEC(Obj801C63CC *arg0) {
    arg0->unkBE = arg0->unk26 >> 4;
    arg0->unk26 += arg0->unk1E;
    arg0->unkB8 += arg0->unk28;
    arg0->unkB9 += arg0->unk29;
    arg0->unkBA += arg0->unk2A;
    arg0->unk0 += arg0->unk18 >> 8;
    arg0->unk2 += arg0->unk1A >> 8;
    arg0->unk4 += arg0->unk1C >> 8;
    arg0->unk18 += arg0->unk20;
    arg0->unk1A += arg0->unk22;
    arg0->unk1C += arg0->unk24;
}

void func_801C6DB8(Obj801C6DB8 *arg0) {
    Sub8004DE88 min;
    Sub8004DE88 max;
    Sub801C6568 info;
    Sub8004DE88 pos;
    Fx801C6DB8 fx;
    Buf801C6DB8 buf;
    Sub801C5B54 *task;
    Obj801C63CC *fxObj;

    task = arg0->unk14;
    if (task->unk8 == 0) {
        task->unk8 = arg0->unk28;
        min.unk0 = arg0->unk0.unk0 + (arg0->unk22 << 8);
        max.unk0 = arg0->unk0.unk0 + (arg0->unk25 << 8);
        min.unk2 = arg0->unk0.unk2 + (arg0->unk23 << 8);
        max.unk2 = arg0->unk0.unk2 + (arg0->unk26 << 8);
        min.unk4 = arg0->unk0.unk4 + (arg0->unk24 << 8);
        max.unk4 = arg0->unk0.unk4 + (arg0->unk27 << 8);
        if (D_801A26B8.unk8.unk0 >= min.unk0 && D_801A26B8.unk8.unk0 <= max.unk0 &&
            D_801A26B8.unk8.unk2 >= min.unk2 && D_801A26B8.unk8.unk2 <= max.unk2 &&
            D_801A26B8.unk8.unk4 >= min.unk4 && D_801A26B8.unk8.unk4 <= max.unk4) {
            info.unk0 = 7;
            info.unk2 = arg0->unk2A;
            info.unk4 = 0;
            func_800835E8(0, &D_801A26B8, &info, &D_80039C78, &D_80039C78);
            switch (arg0->unk29) {
            case 0:
                fx.unk0 = 0x01901D88;
                pos.unk0 = D_801A26B8.unk8.unk0 + func_80014DAC(D_801A26B8.unk28);
                pos.unk4 = D_801A26B8.unk8.unk4 + func_80014DAC(D_801A26B8.unk28);
                pos.unk2 = D_801A26B8.unk8.unk2 - func_80014D78(D_801A26B8.unk2A);
                func_80086854(0, &pos, (u8 *)&fx);
                break;
            case 1:
                if (func_800564AC(D_801A2718, D_801A26C6 + 0x80, &D_801A26B8.unk8, &D_801A26B8.unk10, 1, &buf) != 0) {
                    fxObj = func_80086F20(0, &buf.unk4, 0x126, 5, 6, D_801CD360, D_801CD368, D_801CD370, D_801CD374);
                    fxObj->unk12 = 0x28;
                    fxObj->unkC0 = 0x50;
                    fxObj->unk14 = func_801C6CEC;
                    fxObj->unk26 = fxObj->unkBE << 4;
                }
                break;
            }
        }
    } else {
        task->unk8--;
    }
}

void func_801C706C(Obj801C5B54 *arg0) {
    Sub801C5B54 *task;

    task = func_80073674(4);
    arg0->unk14 = task;
    task->unk0 = func_801C6DB8;
    arg0->unk14->unk8 = func_80014D78(arg0->unk28);
}

void func_801C70C0(Obj801C6A40 *arg0) {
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
            func_80086598(0, &info, D_801CD378, D_801CD37C, arg0, &arg0->unk8, &vec, 0x37, 0x7530);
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
                func_800898A4(&info, D_801CD380, D_801CD384, arg0, &vec, &arg0->unk8, 6);
            }
            break;
        case 4:
            vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
            vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
            vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
            func_80086598(0, &info, D_801CD388, D_801CD38C, arg0, &arg0->unk8, &vec, 0x3B, 0x7530);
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

void func_801C7598(Obj801C5B54 *arg0) {
    Sub801C5B54 *task;
    u8 id;

    task = func_80073674(4);
    arg0->unk14 = task;
    task->unk0 = func_801C70C0;
    id = arg0->unk28;
    if (id == 0xFF) {
        arg0->unk14->unk8 = -1;
        return;
    }
    arg0->unk14->unk8 = func_80014D78(id);
}

void func_801C7604(Obj801C7604 *arg0) {
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;

    sp20.unk0 = arg0->unk0.unk0 + (arg0->unk22 << 8);
    sp20.unk2 = arg0->unk0.unk2 + (arg0->unk23 << 8);
    sp20.unk4 = arg0->unk0.unk4 + (arg0->unk24 << 8);
    sp28.unk0 = arg0->unk0.unk0 + (arg0->unk25 << 8);
    sp28.unk2 = arg0->unk0.unk2 + (arg0->unk26 << 8);
    sp28.unk4 = arg0->unk0.unk4 + (arg0->unk27 << 8);
    func_8004D610(&sp20, &sp28, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C76E4(Obj801C5B54 *arg0) {
    Sub801C5B54 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C7604;
}

void func_801C7720(void) {
}

void func_801C7728(void) {
    func_8008A80C();
}

void func_801C7748(Obj801C5454 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C77C8(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C77F0(Obj801C5454 *arg0, Sub801C5634 *arg1) {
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

void func_801C785C(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C7878(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C7898(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C78B4(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C78D0(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C78F0(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C790C(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C792C(Obj801C5454 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C7E4C);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C79C8(Obj801C5454 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    s32 ret;

    func_80076548(arg0, 0x10, func_801C7B80);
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

void func_801C7B80(Obj801CB74C *arg0) {
    Sub8004DE88 sp20;
    Elem801C5454 *info;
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
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (info->unk2F != 0) {
            pair = &info->unk30 + (D_801A5DC4 % info->unk2F) * 2;
            func_80078250(arg0, pair[0], pair[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C7E4C(Obj801C5454 *arg0) {
    Sub8004DE88 sp10;
    Elem801C5454 *info;
    s32 minY;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0((Obj801CB74C *)arg0);
    if (arg0->unk3C != 0x4B) {
        func_80075BC0(arg0, &sp10);
        if (sp10.unk2 < 0) {
            minY = info->unk16;
            arg0->unkCC.unk2 -= minY;
            func_801C7748(arg0);
            func_801C77F0(arg0, (Sub801C5634 *)info);
            goto clamp_y;
        }
    }
fall:
    arg0->unkCC.unk2 += 0x100;
    if (arg0->unkCC.unk2 > 0x2580) {
        arg0->unkCC.unk2 = 0x2580;
    }
    func_801C77C8(arg0, (Sub801C5634 *)info);
clamp_y:
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
    switch (arg0->unk3C) {
    case 0x41:
        func_80014728((s16)arg0->unk12, &sp10);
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
        func_80014728((s16)arg0->unk12 + 0x200, &sp10);
        goto move;
    case 0x43:
        func_80014728((s16)arg0->unk12 - 0x200, &sp10);
        goto move;
    case 0x44:
        func_80014728((s16)arg0->unk12 + 0x800, &sp10);
        goto move;
    case 0x45:
        func_80014728((s16)arg0->unk12 + 0x600, &sp10);
        goto move;
    case 0x46:
        func_80014728((s16)arg0->unk12 + 0xA00, &sp10);
        goto move;
    case 0x47:
        func_80014728((s16)arg0->unk12 + 0x400, &sp10);
        goto move;
    case 0x48:
        func_80014728((s16)arg0->unk12 - 0x400, &sp10);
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

void func_801C8138(Obj801CB74C *arg0) {
    Sub8004DE88 sp20;
    Elem801C5454 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C7748((Obj801C5454 *)arg0);
    func_801C77F0((Obj801C5454 *)arg0, (Sub801C5634 *)info);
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

const s32 D_801C4E58 = 0;

void func_801C843C(Obj801C5454 *arg0, Elem801C5454 *arg1, u8 *arg2) {
    Seg801C9F3C sp20;
    Seg801C9F3C sp30;
    Sub8004DE88 sp40;
    Sub8004DE88 sp48;
    Sub8004DE88 sp50;
    s32 len;
    Obj801C5454 *hit;

    if (arg1->unk42 & 0x8000) {
        Bit801CD354 sp58 = { 0x1C4A, 300, 31 };
        s32 x;

        len = arg1->unk42 & 0xFFF;
        func_80014728((s16)arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, len, arg0->unk64.unk8);
        x = 10;
        if (hit != NULL && (u8 *)hit >= (u8 *)&D_801A26B8 && (u8 *)hit <= (u8 *)&D_801A26B8 + 0x1590) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8((s32)arg0, (Obj801A26B8 *)hit, (Sub801C6568 *)arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C5B54 *)hit, &sp48, 20, 20, x, 1);
            func_800869F0(0, &sp48, 500, 6, &sp58);
        }
    } else if (func_800745D0((Obj801C5D08 *)arg0, &sp20.unk0, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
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

void func_801C872C(Obj801C5454 *arg0) {
    Elem801C5454 *info;

    info = arg0->unk108;
    func_80075FC0((Obj801CB74C *)arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_801C7748(arg0);
        func_801C77F0(arg0, (Sub801C5634 *)info);
    } else {
        func_801C77C8(arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 0x14) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C785C(arg0, (Sub801C5634 *)info);
    } else {
        func_801C7878(arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA > info->unk46 && arg0->unk64.unkA < info->unk47) {
        func_801C843C(arg0, info, info->unk3C);
    } else if (arg0->unk64.unkA == info->unk46) {
        func_800745D0((Obj801C5D08 *)arg0, &arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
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

void func_801C88E0(Obj801C5454 *arg0) {
    Sub8004DE88 sp20;
    Sub801C88E0 sp28;
    Elem801C5454 *info;
    s32 minY;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    func_80075FC0((Obj801CB74C *)arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= info->unk16 << 2;
        func_801C77F0(arg0, (Sub801C5634 *)info);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C77C8(arg0, (Sub801C5634 *)info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 10) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C785C(arg0, (Sub801C5634 *)info);
    } else {
        func_8007A0E4(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk48 && arg0->unk64.unkA < info->unk49) {
        sp28 = *(Sub801C88E0 *)info->unk3C;
        sp28.unk2 <<= 2;
        func_801C843C(arg0, info, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == info->unk48) {
        func_800745D0((Obj801C5D08 *)arg0, &arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
    func_80014728((s16)arg0->unk12, &sp20);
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

void func_801C8BBC(Obj801CB74C *arg0) {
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

s32 func_801C8CC4(Elem801C93F8 *arg0, s32 arg1) {
    if (arg0->unk28.b.unk0 == arg1 || arg0->unk28.b.unk1 == arg1) {
        return 1;
    }
    if (arg0->unk28.h == 0) {
        return 0;
    }
    if (arg0->unk28.b.unk0 != 0) {
        if (func_801C8CC4(&D_80198B08[arg0->unk28.b.unk0], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.b.unk1 != 0) {
        if (func_801C8CC4(&D_80198B08[arg0->unk28.b.unk1], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C8D94(Elem801C93F8 *arg0, s32 arg1, s32 arg2) {
    s32 res0;
    s32 res1;

    if (arg0->unk28.h == 0) {
        return 9999;
    }
    if (arg0->unk28.b.unk0 == arg1 || arg0->unk28.b.unk1 == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.b.unk0 != 0) {
        res0 = func_801C8D94(&D_80198B08[arg0->unk28.b.unk0], arg1, arg2);
    } else {
        res0 = 9999;
    }
    if (arg0->unk28.b.unk1 != 0) {
        res1 = func_801C8D94(&D_80198B08[arg0->unk28.b.unk1], arg1, arg2);
    } else {
        res1 = 9999;
    }
    if (res0 <= res1) {
        return res0;
    }
    return res1;
}

void func_801C8EA4(Obj801C5454 *arg0, s32 arg1, u32 *arg2) {
    Elem801C93F8 *elem;
    Elem801C93F8 *best;
    s32 bestDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 unkFE;

    elem = D_80198B08;
    best = NULL;
    bestDist = 0x7FFFFFFF;
    unkFE = arg0->unkFE;
    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 == -1) {
            continue;
        }
        if (elem->unk2A != unkFE) {
            continue;
        }
        if (D_8019880E[elem->unk6].unk0 != 0xF8) {
            continue;
        }
        if (i != arg1 && func_801C8CC4(elem, arg1) == 0) {
            continue;
        }
        dx = (elem->unk0 - arg0->unk8.unk0) >> 2;
        dy = (elem->unk2 - arg0->unk8.unk2) >> 2;
        dz = (elem->unk4 - arg0->unk8.unk4) >> 2;
        dist = dx * dx + dy * dy + dz * dz;
        if (!(arg2[elem->unkE >> 5] & (1 << (elem->unkE & 0x1F)))) {
            dist += 0x40000000;
        }
        if (dist < bestDist) {
            best = elem;
            bestDist = dist;
        }
    }
    if (best != NULL) {
        arg0->unk126 = best - D_80198B08;
    } else {
        arg0->unk126 = -1;
    }
}

s32 func_801C906C(Obj801C5454 *arg0) {
    u32 mask[0x10];
    Elem801C93F8 *elem;
    Elem801C93F8 *best;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 prev124;
    u8 unkFE;

    best = NULL;
    bestScore = -1;
    elem = D_80198B08;
    prev124 = arg0->unk124;
    unkFE = arg0->unkFE;
    if (prev124 != -1 && arg0->unk126 != -1 && D_80198B08[prev124].unk2D == 1) {
        best = &D_80198B08[prev124];
    } else {
        for (i = 0; i < 0x200; elem++, i++) {
            if (elem->unk6 == -1) {
                continue;
            }
            if (elem->unk2A != unkFE) {
                continue;
            }
            if (elem->unk2C == 0) {
                continue;
            }
            if (D_8019880E[elem->unk6].unk0 != 0xF8) {
                continue;
            }
            switch (elem->unk2C) {
                case 1:
                    score = ((arg0->unk160 << 8) / arg0->unk162) - elem->unk2E;
                    score = 0x100 - abs(score);
                    break;
                case 3:
                    score = elem->unk2E;
                    if (i == prev124) {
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
        arg0->unk8.unk0 <= best->unk0 + (best->unk25 << 8) &&
        arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8 &&
        arg0->unk8.unk2 <= best->unk2 + (best->unk26 << 8) &&
        arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8) &&
        arg0->unk8.unk4 <= best->unk4 + (best->unk27 << 8)) {
        arg0->unk126 = -1;
        return 0;
    }

    func_8006E780(mask, &D_801D0B68[arg0->unk16]);
    if (prev124 != arg0->unk124) {
    recalc:
        func_801C8EA4(arg0, arg0->unk124, mask);
        if (arg0->unk126 != -1) {
            arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
            arg0->unk44 = func_80073904();
        }
    } else if (arg0->unk126 == -1 ||
               !(mask[D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F)))) {
        goto recalc;
    }
    return 1;

fail:
    arg0->unk124 = -1;
    return 0;
}

void func_801C93F8(Obj801C5454 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C9458(Obj801C5454 *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C94B4(Obj801C5454 *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C9510(Obj801CB74C *arg0, s32 arg1) {
    Sub8004DE88 vec;

    if ((u32)arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C93F8((Obj801C5454 *)arg0, 0x38);
            return;
        }
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C9458((Obj801C5454 *)arg0, 0x41, &vec);
            return;
        }
        vec.unk0 = func_80014D78(500) - 250;
        vec.unk4 = func_80014D78(500) - 250;
        vec.unk2 = 0;
        func_801C94B4((Obj801C5454 *)arg0, arg1, &vec);
    } else if ((u32)(arg1 - 0x30) < 8) {
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C9458((Obj801C5454 *)arg0, 0x41, &vec);
        } else {
            func_801C93F8((Obj801C5454 *)arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() < 0x2667 || arg0->unkEC != 4) {
                vec.unk0 = vec.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    vec.unk2 = (arg0->unk2C - func_80014D78(arg0->unkFC)) - 100;
                } else {
                    vec.unk2 = (arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC)) - 100;
                }
                func_801C9458((Obj801C5454 *)arg0, arg1, &vec);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            vec.unk0 = vec.unk4 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                vec.unk2 = (arg0->unk2C - func_80014D78(arg0->unkFC)) - 100;
            } else {
                vec.unk2 = (arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC)) - 100;
            }
            func_801C9458((Obj801C5454 *)arg0, 0x40, &vec);
        }
    }
}

s32 func_801C9750(Obj801C5454 *arg0, s32 arg1, ...) {
    Sub8004DE88 pos;
    u8 weights[8];
    Elem801C5454 *info;
    s32 dist;
    Seg801C9F3C *seg;
    Elem801C93F8 *elem;
    Sub801C9750_D8 *subD8;
    Sub801C9750_E *subE;
    Sub801C9750_D8 *p;
    u8 *dst;
    u8 *src;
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
        subD8 = &info->unkD8[arg0->unk42];
        subE = &subD8->unkE[arg0->unk136];
        goto pick_substate;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = *(Obj801C5454 **)(&arg1 + 1);
        if (rand() >= 0x2667) {
            return 0;
        }
        subD8 = &info->unkD8[arg0->unk42];
        subE = &subD8->unkE[arg0->unk136];
        goto pick_substate;
    case 8:
        seg = *(Seg801C9F3C **)(&arg1 + 1);
        pos.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        pos.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 1:
        case 0x30:
            pos.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C93F8 *)&pos);
            break;
        case 0x41:
            pos.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C93F8 *)&pos);
            break;
        }
        return 0;
    case 9:
        elem = &D_80198B08[arg0->unk126];
        if (elem->unk28.b.unk0 != 0) {
            if (elem->unk28.b.unk1 != 0) {
                if (elem->unk28.b.unk0 == arg0->unk124) {
                    arg0->unk126 = elem->unk28.b.unk0;
                update_42:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    break;
                }
                if (elem->unk28.b.unk1 == arg0->unk124) {
                    arg0->unk126 = elem->unk28.b.unk1;
                    goto update_42;
                }
                if (func_801C8D94(&D_80198B08[elem->unk28.b.unk0], arg0->unk124, 0) <=
                    func_801C8D94(&D_80198B08[elem->unk28.b.unk1], arg0->unk124, 0)) {
                    arg0->unk126 = elem->unk28.b.unk0;
                    goto update_42;
                }
                arg0->unk126 = elem->unk28.b.unk1;
                goto update_42;
            }
            arg0->unk126 = elem->unk28.b.unk0;
            goto update_42;
        }
        if (elem->unk28.b.unk1 != 0) {
            arg0->unk126 = elem->unk28.b.unk1;
            goto update_42;
        }
        arg0->unk126 = -1;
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

    if (arg0->unkFE != 0 && func_801C906C(arg0) != 0) {
        subD8 = &info->unkD8[arg0->unk42];
    } else {
        subD8 = &info->unkD8[arg0->unk42];
        if (dist >= subD8->unk4 || func_80073924(arg0->unk44) > subD8->unkC) {
            dst = weights;
            src = info->unkCF;
            count = info->unkC8;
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
            } while (--count != 0);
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
    pick_substate:
        arg0->unk130 = func_80014DFC(info->unkCA, subE->unk0, 1);
        arg0->unk12A = func_80073904();
    }

    act = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
    if (act != 0) {
        act--;
        func_801C9510((Obj801CB74C *)arg0, info->unk398[act]);
    }

    if (func_80073924(arg0->unk12C) > info->unk50[arg0->unk132].unkC * 60) {
        arg0->unk132 = func_80014DFC(info->unk4C, &info->unk50[0].unkB, 0x28);
        arg0->unk12C = func_80073904();
    }
    return 0;
}

s32 func_801C9CB0(Obj801C5454 *arg0, Sub801C9F3C *arg1, s32 arg2, s32 arg3) {
    Buf801C9CB0 buf;
    Sub8004DE88 sp60;
    Sub8004DE88 sp68;
    Sub8004DE88 sp70;
    Sub8004DE88 sp78;

    if (func_800745D0((Obj801C5D08 *)arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C((s32)arg0->unk48, &sp60, arg0->unk12, 0, (u16)arg2, (u16)arg0->unk36, arg1->unk12, (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18, arg1->unk1A, (Buf801C5D08 *)&buf) != 0 &&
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
                sp68.unk0 = buf.unk10.unk0 - arg0->unk10C.unk0;
                sp68.unk2 = buf.unk10.unk2 - arg0->unk10C.unk2;
                sp68.unk4 = buf.unk10.unk4 - arg0->unk10C.unk4;
                arg0->unk10C = buf.unk10;
                func_80015258(&sp60, (Sub8004DE88 *)&arg0->unk10, arg3, &buf.unk10, &sp68, &sp70, &sp78, arg1->unk11);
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

void func_801C9F3C(Obj801C5454 *arg0, Sub801C9F3C *arg1) {
    Seg801C9F3C seg;
    Sub8004DE88 rot;
    Tbl801C9F3C *tbl;
    Elem801C5454 *sub;
    Mdl801C9F3C *mdl;
    Hdr801C9F3C *hdr;
    Part801C9F3C *part;
    Slot801C9F3C *slot;
    Elem801C9F3C *elem;
    Obj801C5454 *target;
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
    ok = func_801C9CB0(arg0, arg1, 0, tbl->unk0);
    if (sub->unk0 != 0
        || (arg0->unk3C == 0x22 && arg0->unk64.unk0 == arg0->unk135 && func_8004EBF8(&arg0->unk64))) {
        arg0->unk64.unk18 = arg1->unkB;
        mdl = arg0->unk60;
        if (mdl != NULL && mdl->unkE == arg1->unkB) {
            hdr = D_801A6134[arg0->unk8.unk6];
            part = (Part801C9F3C *)((u8 *)hdr + ((s32 *)((u8 *)hdr + hdr->unk14))[arg1->unkB]);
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
            scale = (arg0->unk108->unk24 * tbl->unk2) >> 8;
            if (scale != 0) {
                arg0->unkCC.unk0 -= (seg.unk8.unk0 * scale) >> 6;
                arg0->unkCC.unk2 -= (seg.unk8.unk2 * scale) >> 6;
                arg0->unkCC.unk4 -= (seg.unk8.unk4 * scale) >> 6;
                if (arg0->unk3D == 2 || arg0->unk3D == 3) {
                    func_801C79C8(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CD390, 0x14, 3, 0x78, &D_801CD394, &D_801CD398, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CD39C, 0x14, 3, 0x78, &D_801CD3A0, &D_801CD3A4, 0, 4);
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

void func_801CA710(Obj801C5454 *arg0, Sub801C9F3C *arg1) {
    Buf801CA710 buf;
    s32 unused[2];
    Tbl8008E530 *tbl;
    Sub801C6568 *sub22;
    s32 speed;
    s32 ok;
    s32 slot;

    slot = 0;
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
    ok = func_801C9CB0(arg0, arg1, 0, speed);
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
            sub22 = (Sub801C6568 *)&arg1->unk22;
            func_80077B78((Obj801C5D08 *)arg0, sub22->unk0, sub22->unk2, sub22->unk4, (u8 *)&buf, 1, slot, slot + 1);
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

void func_801CAA80(Obj801C5454 *arg0, Sub801C9F3C *arg1) {
    Buf801CA710 buf;
    Tbl8008E610 *tbl;
    Sub801C6568 *sub22;
    s32 count;
    s32 kind;
    s32 slot;

    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C9CB0(arg0, arg1, 0, 0);
            if (arg0->unk134 == 0) {
                return;
            }
            if (arg1->unkF < (rand() & 0xFF)) {
                return;
            }
            if ((arg1->unk2 & 0x20) && (arg0->unk134 < arg1->unk1C)) {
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
            if ((((Sub801C5634 *)arg0->unk48)->unk38 & 8) && (rand() < 0x4000)) {
                break;
            }
            if (!(arg1->unk2 & 0x40)) {
                buf.unk0 = (kind < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                buf.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                buf.unk0 = (kind < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                buf.unk2 = arg1->unk6;
            } else {
                buf.unk0 = (kind < 10) ? (arg1->unk7 | 0x800) : (arg1->unk7 | 0x900);
                buf.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                slot = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                slot = arg0->unk3E * 2;
            } else {
                slot = arg0->unk3E & 0xFFFE;
            }
            if (kind < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                buf.unkA = tbl->unk0;
                buf.unkC = 0x30;
                buf.unkE = tbl->unk1;
                sub22 = (Sub801C6568 *)&arg1->unk22;
                func_80077B78(
                    (Obj801C5D08 *)arg0,
                    sub22->unk0,
                    sub22->unk2,
                    sub22->unk4,
                    (u8 *)&buf,
                    1,
                    slot,
                    slot + 1,
                    func_80014D78(tbl->unk4) - (tbl->unk4 >> 1),
                    func_80014D78(tbl->unk6) - (tbl->unk6 >> 1),
                    arg0->unk48
                );
            } else {
                buf.unkA = arg1->unk2 - 10;
                sub22 = (Sub801C6568 *)&arg1->unk22;
                func_80077B78(
                    (Obj801C5D08 *)arg0,
                    sub22->unk0,
                    sub22->unk2,
                    sub22->unk4,
                    (u8 *)&buf,
                    1,
                    slot,
                    slot + 1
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

s32 func_801CADFC(Obj801C5454 *arg0, Sub8004DE88 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CAE50(Obj801C5454 *arg0) {
    Elem801CAE50 sp30[3];
    Buf801C5D08 sp90;
    Elem801C5454 *info;
    Elem801C93F8 *elem;
    Sub801CAE50 *sub;
    Elem801CAE50 *p;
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
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, (Sub8004DE88 *)&arg0->unk10, 2, (Buf801C6DB8 *)sp30) != 0) {
            for (i = 2, p = sp30; i != 0; i--, p++) {
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CD3F0, D_8019F52E, D_801CD3F8, D_801CD3FC)->unk12 = 0x50;
            }
        }
        if (func_800754D0((Obj801C5D08 *)arg0, D_801CD3A8[info->unk4B]) != 0) {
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
            arg0->unk8.unk4 <= elem->unk4 + (elem->unk27 << 8)) {
            if (arg0->unk54 != NULL) {
                arg0->unk54(arg0, 9);
            }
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
        if (arg0->unk48 != NULL &&
            ((Sub801C88E0 *)info->unk3C)->unk2 != 0 &&
            ((arg0->unk8.unk2 - arg0->unk48->unk8.unk2 < 0)
                 ? -(arg0->unk8.unk2 - arg0->unk48->unk8.unk2)
                 : (arg0->unk8.unk2 - arg0->unk48->unk8.unk2)) < 1000 &&
            func_80073C2C((s32)arg0->unk48, &arg0->unk8, arg0->unk12, 0, 0, (u16)arg0->unk36, info->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &sp90) != 0 &&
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
        sub = &((Sub801CAE50 *)info->unk4E)[arg0->unk131];
        switch (sub->unk0) {
        case 0:
        case 0x80:
            func_801CA710(arg0, (Sub801C9F3C *)sub);
            break;
        case 1:
            func_801CAA80(arg0, (Sub801C9F3C *)sub);
            break;
        case 2:
            func_801C9F3C(arg0, (Sub801C9F3C *)sub);
            break;
        }
    }
}

void func_801CB360(Obj801C5454 *arg0, Sub801C62A8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Elem801C5454 *info;
    Sub8004DE88 vec;
    u8 tbl[2];
    s32 dir;
    s32 anim;

    info = arg0->unk108;
    if (arg0->unk160 == 0) {
        tbl[0] = 0x3C;
        tbl[1] = 0x78;
        func_80075418((Obj801C5D08 *)arg0, arg1, arg4, tbl[info->unk4B], 0x100);
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        dir = func_80075798((Obj801C5D08 *)arg0, arg1, arg2, arg3, 0xCCC, &vec);
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = vec;
            func_80077170((Obj801CB74C *)arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8BBC);
            return;
        }
        dir = ((dir - 0x200) & 0xFFF) >> 10;
        if ((arg0->unk3D == 0xC0 || vec.unk2 < -0x1D) && info->unk16 != 0) {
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
            func_800778B8((Obj801CB74C *)arg0, anim, 0x400, &arg0->unkCC, func_80075750((Obj801C5D08 *)arg0, arg1->unk4), func_801C7E4C);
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
            func_8007790C((Obj801CB74C *)arg0, anim, 1, 0x400, &vec, func_80075750((Obj801C5D08 *)arg0, arg1->unk4), D_800764C4);
        }
    }
}

void func_801CB6AC(Obj801C5454 *arg0) {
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

void func_801CB74C(Obj801CB74C *arg0) {
    Elem801C5454 *elem;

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

s32 func_801CB888(Obj801CB74C *arg0) {
    Elem801C5454 *elem;

    elem = arg0->unk108;
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_80076E20((Obj801C5454 *)arg0, 7, 1, D_8007618C);
        arg0->unk64.unkE = elem->unk22;
        return 1;
    case 7:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20((Obj801C5454 *)arg0, 7, 1, D_8007618C);
        }
        break;
    case 15:
    case 17:
    case 19:
        func_80076E20((Obj801C5454 *)arg0, 20, 1, D_8007618C);
        arg0->unk64.unkE = elem->unk22;
        return 1;
    case 20:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20((Obj801C5454 *)arg0, 20, 1, D_8007618C);
        }
        break;
    case 9:
        func_80076E20((Obj801C5454 *)arg0, 10, 1, D_8007618C);
        arg0->unk64.unkE = elem->unk22;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20((Obj801C5454 *)arg0, 10, 1, D_8007618C);
        }
        break;
    case 12:
        func_80076E20((Obj801C5454 *)arg0, 13, 1, D_8007618C);
        arg0->unk64.unkE = elem->unk22;
        return 1;
    case 13:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20((Obj801C5454 *)arg0, 13, 1, D_8007618C);
        }
        break;
    }
    return 1;
}

const s32 D_801C4ED0 = 0;

void func_801CB9B0(Obj801CB74C *arg0, s32 arg1) {
    Elem801C5454 *info;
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
            func_801C792C(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C792C(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C792C(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C792C(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C792C(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C792C(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C792C(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C792C(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C792C(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CB74C);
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
            if (func_801CB888(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CB74C);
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
            if (func_801CB888(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CB74C);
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
            if (func_801CB888(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CB74C);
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
            if (func_801CB888(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CB74C);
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
            if (func_801CB888(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CB74C);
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
            if (func_801CB888(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CB74C);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB888(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CB74C);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB888(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CB888(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CB888(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C7E4C);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C7E4C);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C7E4C);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C7E4C);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C7E4C);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C7E4C);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C7E4C);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C7E4C);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C7E4C);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C7E4C);
        break;
    case 0x60:
        func_801C77C8(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CB74C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CB74C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CB74C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CB74C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CB74C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CB74C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CB74C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CB74C);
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
        func_801C77C8(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C8138);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C8138);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C8138);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C8138);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C8138);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C8138);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C8138);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C8138);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C8138);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C8138);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C8138);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C8138);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C8138);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C8138);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C8138);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C8138);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C77C8(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C872C);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C88E0);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8BBC);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C8BBC);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8BBC);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C7E4C);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CCCE0(Obj801C5454 *arg0) {
    arg0->unk50 = func_801CB9B0;
    arg0->unk54 = func_801C9750;
    arg0->unk58 = func_801CAE50;
    arg0->unk5C = func_801CB360;
    func_801CB6AC(arg0);
}
