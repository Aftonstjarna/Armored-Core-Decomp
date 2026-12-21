#include "common.h"
#include "fdat008.h"

void func_801C5418(Obj801C5418 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CBEAC;
    func_801CBE60((Obj801C4C94 *)arg0);
}

void func_801C5448(Obj801C4C94 *arg0) {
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

void func_801C5528(Obj801C4EB8 *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C55A0(Obj801C5418 *arg0) {
    func_801C5528((Obj801C4EB8 *)arg0);
    if (arg0->unkCC > 0x18) {
        arg0->unkCC = 0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

void func_801C55F4(Obj801C5418 *arg0) {
    func_801C5528((Obj801C4EB8 *)arg0);
    if (arg0->unkCC < -0x18) {
        arg0->unkCC = -0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

INCLUDE_RODATA("asm/USA/fdat008/nonmatchings/fdat008", D_801C4B40);

s32 func_801C5648(Obj801C4C94 *arg0) {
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
    case 0xF:
    case 0x11:
    case 0x13:
        func_80076E20(arg0, 0x14, 1, D_8007618C);
        arg0->unk64.unkE = 0x100;
        return 1;
    case 0x14:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0x14, 1, D_8007618C);
            return 1;
        }
        return 1;
    case 9:
        func_80076E20(arg0, 0xA, 1, D_8007618C);
        arg0->unk64.unkE = 0x100;
        return 1;
    case 0xA:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xA, 1, D_8007618C);
            return 1;
        }
        return 1;
    case 0xC:
        func_80076E20(arg0, 0xD, 1, D_8007618C);
        arg0->unk64.unkE = 0x100;
        return 1;
    case 0xD:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xD, 1, D_8007618C);
            return 1;
        }
        return 1;
    case 0x15:
        func_8004E98C(&arg0->unk64, 0, 1, 0x100);
        arg0->unk64.unk2 = 4;
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 = 0;
        return 1;
    }
    return 1;
}

void func_801C5798(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
    case 9:
    case 0xC:
    case 0xF:
    case 0x11:
    case 0x13:
        func_800766E0(arg0, arg1, 1, 1, 0, NULL, func_801C5448);
        arg0->unk64.unkE = 0x100;
        return;
    }
    if (arg0->unk64.unk0 == arg2) {
        if (func_8004EAD0(&arg0->unk64) != 0) {
            func_800766E0(arg0, arg1, 1, 0, 2, D_801CC3F0[arg0->unkFC], func_801C5448);
        } else {
            func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5448);
        }
    } else if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
        if (func_8004EAD0(&arg0->unk64) != 0) {
            func_800766E0(arg0, arg1, 1, 0, 2, D_801CC3F0[arg0->unkFC], func_801C5448);
        } else {
            func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5448);
        }
    } else if (func_801C5648(arg0) != 0) {
        func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5448);
        arg0->unk64.unkE = 0x100;
    }
}

void func_801C590C(Obj801C4C94 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_801C5798(arg0, 2, 1, 3, 5);
        break;
    case 2:
        func_801C5798(arg0, 4, 3, 1, 5);
        break;
    case 3:
        func_801C5798(arg0, 6, 5, 1, 3);
        break;
    case 6:
        func_801C5798(arg0, 0xF, 0xE, 0x10, 0x12);
        break;
    case 7:
        func_801C5798(arg0, 0x11, 0x10, 0xE, 0x12);
        break;
    case 8:
        func_801C5798(arg0, 0x13, 0x12, 0xE, 0x10);
        break;
    case 4:
        func_801C5798(arg0, 9, 8, 0xFF, 0xFF);
        break;
    case 5:
        func_801C5798(arg0, 0xC, 0xB, 0xFF, 0xFF);
        break;
    case 0:
        if (func_801C5648(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = 0x100;
        }
        break;
    case 9:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 2, func_801C55A0);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCC.unk2 = 8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C5648(arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 2, 8, 0x20, func_801C55A0);
        }
        break;
    case 10:
        if (arg0->unk64.unk0 == 0x15) {
            func_80076548(arg0, 3, func_801C55F4);
            func_8004E98C(&arg0->unk64, 0x15, 0, 0);
            arg0->unkCC.unk2 = -8;
            arg0->unk64.unk2 = 2;
        } else if (func_801C5648(arg0) != 0) {
            func_80076658(arg0, 0x15, 0, 3, -8, -0x20, func_801C55F4);
        }
        break;
    case 11:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5BF0(Obj801C4C94 *arg0, u8 *arg1) {
    Buf801C5D08 buf;
    Sub801C4C94 vec;
    Sub801C5BF0 *sub;

    sub = (Sub801C5BF0 *)arg1;
    if (func_800745D0(arg0, &vec, sub->unk0, sub->unk2, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, arg0->unk36, 0x1B58, -0x400, 0x200, -0xFA, 0xFA, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk64.unk12 = func_800132CC(arg0->unk64.unk12, buf.unk18, 0x10);
        arg0->unk64.unk14 = func_800132CC(arg0->unk64.unk14, -buf.unk1A, 0x10);
        return 1;
    }
    arg0->unk64.unk12 = func_800132CC(arg0->unk64.unk12, 0, 0x10);
    arg0->unk64.unk14 = func_800132CC(arg0->unk64.unk14, 0, 0x10);
    return 0;
}

void func_801C5D18(Obj801C4C94 *arg0) {
    Buf801C5D08 buf;
    Sub801C4C94 vec;
    Sub801C4E00 *sub;
    u8 *tbl;
    u8 kind;
    s32 flags;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CC490) != 0) {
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
        func_80077B78(arg0, 0x17, sub->unk1E, sub->unk21, D_801CC4B4, kind, 0, kind, 0, 0, arg0->unk48);
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
        return;
    }
    tbl = D_801CC410[arg0->unkFC];
    if (func_801C5BF0(arg0, tbl) == 0) {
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

void func_801C5FE8(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4((Obj801C4C94 *)arg0, arg1, (Sub801C4C94 *)&vec);
}

s32 func_801C604C(Obj801C4C94 *arg0, s32 arg1, ...) {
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
                func_801C5FE8((s32)arg0, 1);
            } else {
                func_801C5FE8((s32)arg0, 6);
            }
        }
        break;
    default:
        if (arg0->unk42 == 1) {
            if (dist > 2500) {
                func_801C5FE8((s32)arg0, 1);
            } else if (dist < 1000) {
                func_801C5FE8((s32)arg0, 6);
            } else {
                switch (func_80014D78(0x50)) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                    func_801C5FE8((s32)arg0, 1);
                    break;
                case 6:
                case 7:
                    func_801C5FE8((s32)arg0, 2);
                    break;
                case 8:
                case 9:
                    func_801C5FE8((s32)arg0, 3);
                    break;
                case 10:
                case 11:
                    func_801C5FE8((s32)arg0, 4);
                    break;
                case 12:
                case 13:
                    func_801C5FE8((s32)arg0, 5);
                    break;
                case 14:
                case 15:
                    func_801C5FE8((s32)arg0, 6);
                    break;
                case 16:
                case 17:
                    func_801C5FE8((s32)arg0, 7);
                    break;
                case 18:
                case 19:
                    func_801C5FE8((s32)arg0, 8);
                    break;
                case 28:
                case 29:
                case 30:
                case 31:
                    func_801C5FE8((s32)arg0, 9);
                    break;
                case 32:
                case 33:
                case 34:
                case 35:
                    func_801C5FE8((s32)arg0, 10);
                    break;
                }
            }
        }
        break;
    }
    return 0;
}

void func_801C626C(Obj801C4C94 *arg0, Sub801C626C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C4C94 sp20;
    s32 action;

    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
    if (arg1->unk4 != 0) {
        switch (((func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &sp20) - 0x200) & 0xFFF) >> 10) {
        case 0:
            action = 0x16;
            break;
        case 1:
            action = 0x18;
            break;
        case 2:
            action = 0x17;
            break;
        case 3:
            action = 0x19;
            break;
        }
        arg0->unk3C = 0xB;
        arg0->unk36 |= 0x10;
        arg0->unk64.unk0 = 0xFF;
        sp20.unk0 <<= 6;
        sp20.unk2 <<= 6;
        sp20.unk4 <<= 6;
        func_8007790C(arg0, action, 1, 0x400, &sp20, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801C63FC(Obj801C63FC *arg0) {
    arg0->unk50 = func_801C590C;
    arg0->unk54 = func_801C604C;
    arg0->unk58 = func_801C5D18;
    arg0->unk5C = func_801C626C;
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

void func_801C64D0(Obj801C5418 *arg0) {
    arg0->unk36 = 2;
    func_801C63FC((Obj801C63FC *)arg0);
}

void func_801C64F4(Obj801C5418 *arg0) {
    arg0->unk36 = 1;
    func_801C63FC((Obj801C63FC *)arg0);
}

void func_801C6518(Obj801C52C0_fdat000 *arg0) {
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

void func_801C65D8(Elem801C53D4 *arg0) {
    s32 unused[36];
    Sub801C5CD0 *task;

    task = func_80072120(2);
    arg0->unk2C = task;
    task->unk10 = arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C6518;
}

void func_801C662C(Obj801C662C *arg0) {
    Sub801C662C *sub;
    Elem8019FAB8 *elem;
    Elem801A26B8 *obj;

    sub = arg0->unk38;
    elem = &D_8019FAB8.unk0[sub->unk2];
    if (elem->unk0 == 3) {
    trigger:
        arg0->unk2C = NULL;
        if (func_8006D45C() != 0) {
            func_8008A0B0(sub->unk3, sub->unk4, sub->unk6, sub->unk8, sub->unk9);
        }
    } else if (elem->unk0 == 1) {
        obj = &D_8019FAB8.unk2C00[elem->unk1];
        if ((sub->unk0 == 1 && obj->unk40 != 0xFF) || obj->unk160 < sub->unk0 - 1) {
            goto trigger;
        }
    }
}

void func_801C6710(Obj801C6710 *arg0) {
    Sub801C5CD0 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C662C;
}

void func_801C674C(Obj801C6D74 *arg0) {
    Sub801C6D74 *sub;
    s32 hit;
    Sub801C674C *task;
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
                task = func_80086854(0, arg0, &D_801CC4D4);
                task->unk10 = 5;
                task->unkBC = 0xC8;
                task->unkBA = 0xC8;
                task->unkBE = 0x64;
            }
        }
    }
    sub->unk8++;
}

void func_801C6870(Obj801C6870 *arg0) {
    arg0->unkA += 0x80;
}

void func_801C6884(Obj801C6D74 *arg0) {
    Sub801C4C94 sp10;
    Sub801C4C94 sp18;
    Sub801C6D74 *sub;
    Elem801C6D74 *elem;

    sub = arg0->unk14;
    elem = (Elem801C6D74 *)sub->unkC;
    sp10.unk0 = elem->unk0 - arg0->unk0;
    sp10.unk2 = elem->unk2 - arg0->unk2;
    sp10.unk4 = elem->unk4 - arg0->unk4;
    func_80014AE4(sp10.unk0, sp10.unk2, sp10.unk4, &sp18);
    arg0->unk8 = func_800132CC(arg0->unk8, sp18.unk0, arg0->unk2C);
    arg0->unkA = func_800132CC(arg0->unkA, sp18.unk2 - 0x400, arg0->unk2C);
    arg0->unkC = func_800132CC(arg0->unkC, sp18.unk4, arg0->unk2C);
    func_80014338(&sp10, arg0->unk2A, &sp10);
    arg0->unk0 += sp10.unk0;
    arg0->unk2 += sp10.unk2;
    arg0->unk4 += sp10.unk4;
    if (arg0->unk0 >= elem->unk0 - 0x20 && arg0->unk0 <= elem->unk0 + 0x20 &&
        arg0->unk2 >= elem->unk2 - 0x28 && arg0->unk2 <= elem->unk2 + 0x20 &&
        arg0->unk4 >= elem->unk4 - 0x20 && arg0->unk4 <= elem->unk4 + 0x20) {
        if (elem->unk28.b[0] != 0) {
            sub->unkC = (u32)&D_80198B08[elem->unk28.b[0]];
        } else {
            elem = &D_80198B08[arg0->unk28];
            sub->unkC = (u32)elem;
            arg0->unk0 = elem->unk0;
            arg0->unk2 = elem->unk2;
            arg0->unk4 = elem->unk4;
        }
    }
    arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
}

void func_801C6AB0(Obj801C6D74 *arg0) {
    Sub801C6D74 *sub;
    Elem801A26B8 *elem;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    Sub801C4C94 sp18;
    Sub801C4C94 sp20;

    sub = arg0->unk14;
    sub->unk8++;
    if ((sub->unk8 & 7) == 0) {
        elem = D_801A26B8;
        for (i = 0x10; i != 0; elem++, i--) {
            if (elem->unk0 != 0) {
                dx = (elem->unk8.unk0 - arg0->unk0) >> 2;
                dy = (elem->unk8.unk2 - arg0->unk2) >> 2;
                dz = (elem->unk8.unk4 - arg0->unk4) >> 2;
                if ((u32)(dx * dx + dy * dy + dz * dz) < sub->unkC) {
                    func_801C6BBC(arg0, &sp20, &sp18, &sp18, 0);
                }
            }
        }
    }
}

s32 func_801C6BBC(Obj801C6D74 *arg0, s32 arg1) {
    Sub801C4C94 sp18;
    Sub801C6BBC sp20;
    Sub801C6D74 *sub;
    s32 hit;

    sub = arg0->unk14;
    if (arg1 != 0) {
        if (sub->unk9 == 0) {
            sub->unk9 = 1;
            arg0->unk1C |= 0x4000;
            func_80073170();
            hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
            if (hit != 0) {
                sp18.unk0 = arg0->unk0;
                sp18.unk4 = arg0->unk4;
                sp18.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
                func_80086854(0, (Obj801C6D74 *)&sp18, &D_801CC4D8);
                func_800873F8(arg0, &sp18, 0xA, 0x14, 8, 0);
            }
            if (arg0->unk24 != 0) {
                sp20.unk0 = 0x17;
                sp20.unk2 = arg0->unk26;
                sp20.unk4 = arg0->unk25;
                sp20.unk8 = *(Sub801C4C94 *)arg0;
                func_80087798(0, arg0, &sp20, arg0->unk24, 1);
            }
            if (arg0->unk22 != 0) {
                arg0->unk6 = D_80198B08[arg0->unk22].unk6;
                sub->unk0 = func_801C674C;
                sub->unk8 = 0;
            } else {
                arg0->unk6 = -1;
                arg0->unk14 = NULL;
                arg0->unk1C |= 0x8000;
                func_80073170();
            }
        }
        return 0;
    }
}

void func_801C6D74(Obj801C6D74 *arg0) {
    Sub801C6D74 *task;
    u16 n;

    task = func_80073674(8);
    arg0->unk14 = task;
    task->unk4 = func_801C6BBC;
    switch (arg0->unk23) {
    case 1:
        arg0->unk14->unk0 = func_801C6870;
        break;
    case 2:
        arg0->unk14->unk0 = func_801C6884;
        arg0->unk14->unkC = (u32)&D_80198B08[arg0->unk28];
        break;
    case 3:
        arg0->unk14->unk0 = func_801C6AB0;
        n = arg0->unk28;
        arg0->unk14->unkC = (u32)(n * n) >> 4;
        arg0->unk14->unk8 = rand() & 0x1F;
        break;
    }
    arg0->unk14->unk9 = 0;
}

void func_801C6E88(void) {
}

s32 func_801C6E90(s32 arg0) {
    if (D_8019F528 == 0 && arg0 == 0) {
        if (D_8019FB94 == 1) {
            func_8008C2FC(0);
        }
        func_800529F0(0, 0, 0x68);
        func_8004C318(0x80);
    }
    return 1;
}

void func_801C6EF0(void) {
    func_8008A80C();
}

void func_801C6F10(s32 arg0, s32 *arg1) {
    Elem801C6D74 *elem;
    s32 i;

    elem = D_80198B08;
    for (i = 0; i < 0x200; i++, elem++) {
        if (elem->unk6 != -1 && !(elem->unk1C & 0x8000)) {
            if (D_8019880E[elem->unk6].unk0 == 0xD) {
                if (i == 0x3B || i == 0x3D) {
                    *arg1 -= 0x1F4;
                } else {
                    *arg1 -= 0xC8;
                }
            }
        }
    }
}

void func_801C6FB4(Obj801C5418 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C7034(Obj801C4C94 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C705C(Obj801C4C94 *arg0, Sub801C5634 *arg1) {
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

void func_801C70C8(Obj801C4C94 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C70E4(Obj801C4C94 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C7104(Obj801C4C94 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C7120(Obj801C4C94 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C713C(Obj801C4C94 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C715C(Obj801C4C94 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C7178(Obj801C4C94 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C7198(Obj801C4C94 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C76B8);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C7234(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C4C94 *arg4) {
    Sub801C4C94 sp18;
    Sub801C4C94 sp20;
    Sub801C4C94 sp28;
    Sub801C4C94 sp30;
    Sub801C4C94 sp38;
    s32 x;
    s32 z;
    s32 temp;

    func_80076548(arg0, 0x10, func_801C73EC);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    x = arg4->unk0 >> 6;
    sp18.unk0 = x;
    z = arg4->unk4 >> 6;
    sp18.unk4 = z;
    sp18.unk2 = SquareRoot0(x * x + z * z) >> 1;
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

void func_801C73EC(Obj801C4C94 *arg0) {
    Sub801C4C94 sp20;
    Sub801C5634 *sub;
    s32 speed;
    Sub801C73EC *ptr;

    sub = arg0->unk108.s;
    func_80075FC0(arg0);
    switch (arg0->unk3C) {
    case 1:
        func_80014728(arg0->unk12, &sp20);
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
        speed = func_800143B8(&arg0->unkCC, sub->unk1E, sub->unk20, &arg0->unkCC);
        break;
    }
    arg0->unk122 = func_80013390((s16)arg0->unk122, speed, 0x200);
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (sub->unk2F != 0) {
            ptr = &sub->unk30[D_801A5DC4 % sub->unk2F];
            func_80078250(arg0, ptr->unk0, ptr->unk1, 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C76B8(Obj801C4C94 *arg0) {
    Sub801C4C94 sp10;
    Sub801C5634 *sub;
    s32 minY;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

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
    if (arg0->unk3C != 0x4B) {
        func_80075BC0(arg0, &sp10);
        if (sp10.unk2 < 0) {
            minY = sub->unk16;
            arg0->unkCC.unk2 -= minY;
            func_801C6FB4((Obj801C5418 *)arg0);
            func_801C705C(arg0, sub);
            goto clamp_y;
        }
    }
fall:
    arg0->unkCC.unk2 += 0x100;
    if (arg0->unkCC.unk2 > 0x2580) {
        arg0->unkCC.unk2 = 0x2580;
    }
    func_801C7034(arg0, sub);
clamp_y:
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C79A4(Obj801C4C94 *arg0) {
    Sub801C4C94 sp20;
    Sub801C5634 *sub;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    sub = arg0->unk108.s;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C6FB4((Obj801C5418 *)arg0);
    func_801C705C(arg0, sub);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, sub->unk30[0].unk0, sub->unk30[0].unk1, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)D_801A5DC0->unk1F00);
        func_80078250(arg0, sub->unk30[1].unk0, sub->unk30[1].unk1, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007832C(arg0, sub->unk30[0].unk0, sub->unk30[0].unk1);
        func_8007832C(arg0, sub->unk30[1].unk0, sub->unk30[1].unk1);
    }
    accel = sub->unk1E;
    maxSpeed = sub->unk20;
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

void func_801C7CA8(Obj801C4C94 *arg0, Sub801C5634 *arg1, u8 *arg2) {
    Seg801C97A8 sp20;
    Seg801C97A8 sp30;
    Sub801C4C94 sp40;
    Sub801C4C94 sp48;
    Sub801C4C94 sp50;
    Sub801C7CA8 sp58;
    s32 dist;
    Elem801A26B8 *hit;
    s32 unk;

    if (arg1->unk42 & 0x8000) {
        sp58.unk0 = 0xFA581C4A;
        dist = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * dist) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * dist) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, dist, arg0->unk64.unk8);
        unk = 0xA;
        if (hit != NULL && hit >= D_801A26B8 && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk6C >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C6D74 *)hit, &sp48, 0x14, 0x14, unk, 1);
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

void func_801C7F98(Obj801C4C94 *arg0) {
    Sub801C5634 *sub;

    sub = arg0->unk108.s;
    func_80075FC0(arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 0xC) {
        func_801C6FB4((Obj801C5418 *)arg0);
        func_801C705C(arg0, sub);
    } else {
        func_801C7034(arg0, sub);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0x15) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C70C8(arg0, sub);
    } else {
        func_801C70E4(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk46 && arg0->unk64.unkA < sub->unk47) {
        func_801C7CA8(arg0, sub, sub->unk3C);
    } else if (arg0->unk64.unkA == sub->unk46) {
        func_800745D0(arg0, &arg0->unk10C, sub->unk2C, sub->unk2D, 2, 0, 1);
    } else if (arg0->unk64.unkA >= sub->unk47) {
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

void func_801C814C(Obj801C4C94 *arg0) {
    Sub801C4C94 sp20;
    Sub801C814C sp28;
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
        func_801C705C(arg0, sub);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7034(arg0, sub);
    }
    minY = -sub->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0xB) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C70C8(arg0, sub);
    } else {
        func_8007A0E4(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk48 && arg0->unk64.unkA < sub->unk49) {
        sp28 = *(Sub801C814C *)sub->unk3C;
        sp28.unk2 <<= 2;
        func_801C7CA8(arg0, sub, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == sub->unk48) {
        func_800745D0(arg0, &arg0->unk10C, sub->unk2C, sub->unk2D, 2, 0, 1);
    }
    accel = sub->unk1A;
    maxSpeed = sub->unk1C;
    func_80014728(arg0->unk12, &sp20);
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

void func_801C8428(Obj801C4C94 *arg0) {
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

s32 func_801C8530(Elem801C6D74 *arg0, s32 arg1) {
    if (arg0->unk28.b[0] == arg1 || arg0->unk28.b[1] == arg1) {
        return 1;
    }
    if (arg0->unk28.h == 0) {
        return 0;
    }
    if (arg0->unk28.b[0] != 0) {
        if (func_801C8530(&D_80198B08[arg0->unk28.b[0]], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.b[1] != 0) {
        if (func_801C8530(&D_80198B08[arg0->unk28.b[1]], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C8600(Elem801C6D74 *arg0, s32 arg1, s32 arg2) {
    s32 res0;
    s32 res1;

    if (arg0->unk28.h == 0) {
        return 9999;
    }
    if (arg0->unk28.b[0] == arg1 || arg0->unk28.b[1] == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.b[0] != 0) {
        res0 = func_801C8600(&D_80198B08[arg0->unk28.b[0]], arg1, arg2);
    } else {
        res0 = 9999;
    }
    if (arg0->unk28.b[1] != 0) {
        res1 = func_801C8600(&D_80198B08[arg0->unk28.b[1]], arg1, arg2);
    } else {
        res1 = 9999;
    }
    if (res0 <= res1) {
        return res0;
    }
    return res1;
}

void func_801C8710(Obj801C4C94 *arg0, s32 arg1, u32 *arg2) {
    Elem801C6D74 *p;
    Elem801C6D74 *best;
    s32 bestDist;
    s32 i;
    u8 unkFE;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;

    p = D_80198B08;
    best = NULL;
    bestDist = 0x7FFFFFFF;
    unkFE = arg0->unkFE;
    for (i = 0; i < 0x200; p++, i++) {
        if (p->unk6 != -1 && p->unk2A == unkFE && D_8019880E[p->unk6].unk0 == 0xF8) {
            if (i == arg1 || func_801C8530(p, arg1) != 0) {
                dx = (p->unk0 - arg0->unk8.unk0) >> 2;
                dy = (p->unk2 - arg0->unk8.unk2) >> 2;
                dz = (p->unk4 - arg0->unk8.unk4) >> 2;
                dist = dx * dx + dy * dy + dz * dz;
                if (!(arg2[p->unkE >> 5] & (1 << (p->unkE & 0x1F)))) {
                    dist += 0x40000000;
                }
                if (dist < bestDist) {
                    best = p;
                    bestDist = dist;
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

s32 func_801C88D8(Obj801C4C94 *arg0) {
    u32 sp10[16];
    Elem801C6D74 *p;
    Elem801C6D74 *best;
    s32 bestScore;
    s32 i;
    s32 score;
    s16 prev;
    u8 unkFE;

    best = NULL;
    bestScore = -1;
    p = D_80198B08;
    prev = arg0->unk124;
    unkFE = arg0->unkFE;
    if (prev != -1 && arg0->unk126 != -1 && D_80198B08[prev].unk2D == 1) {
        best = &p[prev];
        goto check;
    }
    for (i = 0; i < 0x200; p++, i++) {
        if (p->unk6 != -1 && p->unk2A == unkFE && p->unk2C != 0 && D_8019880E[p->unk6].unk0 == 0xF8) {
            switch (p->unk2C) {
            case 1:
                score = ((arg0->unk160 << 8) / arg0->unk162) - p->unk2E;
                score = 0x100 - abs(score);
                break;
            case 3:
                score = p->unk2E;
                if (i == prev) {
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
    }
    if (best != NULL) {
        arg0->unk124 = best - D_80198B08;
    check:
        if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8) &&
            arg0->unk8.unk0 <= best->unk0 + (best->unk25 << 8) &&
            arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8 &&
            arg0->unk8.unk2 <= best->unk2 + (best->unk26 << 8) &&
            arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8) &&
            arg0->unk8.unk4 <= best->unk4 + (best->unk27 << 8)) {
            arg0->unk126 = -1;
        } else {
            func_8006E780(sp10, &D_801D0B68[arg0->unk16]);
            if (prev != arg0->unk124) {
            repath:
                func_801C8710(arg0, arg0->unk124, sp10);
                if (arg0->unk126 != -1) {
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                }
            } else if (arg0->unk126 == -1 ||
                       !(sp10[D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F)))) {
                goto repath;
            }
            return 1;
        }
    } else {
        arg0->unk124 = -1;
    }
    return 0;
}

void func_801C8C64(Obj801C4C94 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8CC4(Obj801C4C94 *arg0, s32 arg1, Sub801C4C94 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8D20(Obj801C4C94 *arg0, s32 arg1, Sub801C4C94 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8D7C(Obj801C8D7C *arg0, s32 arg1) {
    Sub801C4C94 sp10;

    if (arg1 >= 0 && arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C8C64((Obj801C4C94 *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801C8CC4((Obj801C4C94 *)arg0, 0x41, &sp10);
        } else {
            sp10.unk0 = func_80014D78(500) - 250;
            sp10.unk4 = func_80014D78(500) - 250;
            sp10.unk2 = 0;
            func_801C8D20((Obj801C4C94 *)arg0, arg1, &sp10);
        }
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801C8CC4((Obj801C4C94 *)arg0, 0x41, &sp10);
        } else {
            func_801C8C64((Obj801C4C94 *)arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() < 0x2667 || arg0->unkEC != 4) {
                sp10.unk0 = sp10.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    sp10.unk2 = (arg0->unk2C - func_80014D78(arg0->unkFC)) - 100;
                } else {
                    sp10.unk2 = (arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC)) - 100;
                }
                func_801C8CC4((Obj801C4C94 *)arg0, arg1, &sp10);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            sp10.unk0 = sp10.unk4 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                sp10.unk2 = (arg0->unk2C - func_80014D78(arg0->unkFC)) - 100;
            } else {
                sp10.unk2 = (arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC)) - 100;
            }
            func_801C8CC4((Obj801C4C94 *)arg0, 0x40, &sp10);
        }
    }
}

s32 func_801C8FBC(Obj801C4C94 *arg0, s32 arg1, ...) {
    Sub801C4C94 sp10;
    u8 sp18[8];
    Elem801C52C0 *info;
    s32 dist;
    Sub801C8FBC_D8 *state;
    Sub801C8FBC_E *sub;
    Seg801C97A8 *seg;
    Elem801C6D74 *elem;
    Sub801C8FBC_D8 *p;
    s32 count;
    u8 *dst;
    u8 *src;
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
        state = &info->unkD8[arg0->unk42];
        sub = &state->unkE[arg0->unk136];
        goto pick_action;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = *(Obj801C4C94 **)(&arg1 + 1);
        if (rand() >= 0x2667) {
            return 0;
        }
        state = &info->unkD8[arg0->unk42];
        sub = &state->unkE[arg0->unk136];
        goto pick_action;
    case 8:
        seg = *(Seg801C97A8 **)(&arg1 + 1);
        sp10.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        sp10.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 1:
        case 0x30:
            sp10.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C6D74 *)&sp10);
            break;
        case 0x41:
            sp10.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C6D74 *)&sp10);
            break;
        }
        return 0;
    case 9:
        elem = &D_80198B08[arg0->unk126];
        if (elem->unk28.b[0] != 0) {
            if (elem->unk28.b[1] != 0) {
                if (elem->unk28.b[0] == arg0->unk124) {
                    arg0->unk126 = elem->unk28.b[0];
                lbl_update:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    break;
                }
                if (elem->unk28.b[1] == arg0->unk124) {
                    arg0->unk126 = elem->unk28.b[1];
                    goto lbl_update;
                }
                if (func_801C8600(&D_80198B08[elem->unk28.b[0]], arg0->unk124, 0) <=
                    func_801C8600(&D_80198B08[elem->unk28.b[1]], arg0->unk124, 0)) {
                    arg0->unk126 = elem->unk28.b[0];
                    goto lbl_update;
                }
                arg0->unk126 = elem->unk28.b[1];
                goto lbl_update;
            }
            arg0->unk126 = elem->unk28.b[0];
            goto lbl_update;
        }
        if (elem->unk28.b[1] != 0) {
            arg0->unk126 = elem->unk28.b[1];
            goto lbl_update;
        }
        arg0->unk126 = -1;
        break;
    case 0:
        break;
    case 5:
    case 0x8100:
    default:
        return 0;
    }

    if (arg0->unkFE != 0 && func_801C88D8(arg0) != 0) {
        state = &info->unkD8[arg0->unk42];
    } else {
        state = &info->unkD8[arg0->unk42];
        if (dist >= state->unk4 || func_80073924(arg0->unk44) > state->unkC) {
            dst = sp18;
            src = info->unkCF;
            count = info->unkC8;
            p = info->unkD8;
            do {
                *dst = 0;
                if (p == state) {
                    if (dist < state->unk4) {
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
            arg0->unk42 = func_80014DFC(info->unkC8, sp18, 1);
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
    pick_action:
        arg0->unk130 = func_80014DFC(info->unkCA, sub->unk0, 1);
        arg0->unk12A = func_80073904();
    }
    act = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
    if (act != 0) {
        func_801C8D7C((Obj801C8D7C *)arg0, *(info->unk398 + act - 1));
    }
    if (func_80073924(arg0->unk12C) > info->unk50[arg0->unk132].unkC * 60) {
        arg0->unk132 = func_80014DFC(info->unk4C, &info->unk50[0].unkB, 0x28);
        arg0->unk12C = func_80073904();
    }
    return 0;
}

s32 func_801C951C(Obj801C4C94 *arg0, Sub801C97A8 *arg1, s32 arg2, s32 arg3) {
    Buf801C951C sp30;
    Sub801C4C94 sp60;
    Sub801C4C94 sp68;
    Sub801C4C94 sp70;
    Sub801C4C94 sp78;

    if (func_800745D0(arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk12, 0, (u16)arg2, arg0->unk36, arg1->unk12, (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18, arg1->unk1A, (Buf801C5D08 *)&sp30) != 0 &&
            (sp30.unk10.unk6 & 2)) {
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
                sp68.unk0 = sp30.unk10.unk0 - arg0->unk10C.unk0;
                sp68.unk2 = sp30.unk10.unk2 - arg0->unk10C.unk2;
                sp68.unk4 = sp30.unk10.unk4 - arg0->unk10C.unk4;
                arg0->unk10C = sp30.unk10;
                func_80015258(&sp60, &arg0->unk10, arg3, &sp30.unk10, &sp68, &sp70, &sp78, arg1->unk11);
            } else {
                sp78 = sp30.unk18;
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

void func_801C97A8(Obj801C4C94 *arg0, Sub801C97A8 *arg1) {
    Seg801C97A8 seg;
    Sub801C4C94 rot;
    Tbl801C97A8 *tbl;
    Elem801C52C0 *sub;
    Mdl801C97A8 *mdl;
    Hdr801C97A8 *hdr;
    Part801C97A8 *part;
    Slot801C97A8 *slot;
    Elem801C97A8 *elem;
    Obj801C4C94 *target;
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
    ok = func_801C951C(arg0, arg1, 0, tbl->unk0);
    if (sub->unk0 != 0
        || (arg0->unk3C == 0x22 && arg0->unk64.unk0 == arg0->unk135 && func_8004EBF8(&arg0->unk64))) {
        arg0->unk64.unk18 = arg1->unkB;
        mdl = arg0->unk60;
        if (mdl != NULL && mdl->unkE == arg1->unkB) {
            hdr = D_801A6134[arg0->unk8.unk6];
            part = (Part801C97A8 *)((u8 *)hdr + ((s32 *)((u8 *)hdr + hdr->unk14))[arg1->unkB]);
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
                    func_801C7234(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CC4DC, 0x14, 3, 0x78, &D_801CC4E0, &D_801CC4E4, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CC4E8, 0x14, 3, 0x78, &D_801CC4EC, &D_801CC4F0, 0, 4);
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

void func_801C9F7C(Obj801C4C94 *arg0, Sub801C97A8 *arg1) {
    Buf801C9F7C buf;
    s32 unused[2];
    Tbl8008E530 *tbl;
    Sub801C9F7C_22 *info;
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
            speed = 600;
            break;
        }
    } else {
        tbl = &D_8008E530[arg1->unk2 & 0xF];
        buf.unk4 = speed = tbl->unk8;
        buf.unk8 = tbl->unkC;
        buf.unkA = tbl->unkE;
        buf.unkC = tbl->unk10;
        buf.unkE = tbl->unk12;
        buf.unk10 = arg1->unk4;
        buf.unk12 = tbl->unk18;
        buf.unk18 = tbl->unk0;
        buf.unk1C = tbl->unk4;
    }

    ok = func_801C951C(arg0, arg1, 0, speed);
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
            info = (Sub801C9F7C_22 *)&arg1->unk22;
            func_80077B78(arg0, info->unk0, info->unk2, info->unk4, (u8 *)&buf, 1, slot, slot + 1);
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

void func_801CA2EC(Obj801C4C94 *arg0, Sub801C97A8 *arg1) {
    Buf801C9F7C buf;
    Tbl8008E610 *tbl;
    Sub801C9F7C_22 *info;
    s32 count;
    s32 type;
    s32 delay;
    s32 r1;
    s32 r2;

    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C951C(arg0, arg1, 0, 0);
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
                    buf.unk0 = arg1->unk5 | 0x800;
                } else {
                    buf.unk0 = arg1->unk5 | 0x900;
                }
                buf.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                if (type < 10) {
                    buf.unk0 = arg1->unk5 | 0x800;
                } else {
                    buf.unk0 = arg1->unk5 | 0x900;
                }
                buf.unk2 = arg1->unk6;
            } else {
                if (type < 10) {
                    buf.unk0 = arg1->unk7 | 0x800;
                } else {
                    buf.unk0 = arg1->unk7 | 0x900;
                }
                buf.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                delay = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                delay = arg0->unk3E << 1;
            } else {
                delay = arg0->unk3E & 0xFFFE;
            }
            if (type < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                buf.unkA = tbl->unk0;
                buf.unkC = 0x30;
                buf.unkE = tbl->unk1;
                r1 = func_80014D78(tbl->unk4) - (tbl->unk4 >> 1);
                r2 = func_80014D78(tbl->unk6) - (tbl->unk6 >> 1);
                info = (Sub801C9F7C_22 *)&arg1->unk22;
                func_80077B78(arg0, info->unk0, info->unk2, info->unk4, (u8 *)&buf, 1, delay, delay + 1, r1, r2, arg0->unk48);
            } else {
                buf.unkA = arg1->unk2 - 10;
                info = (Sub801C9F7C_22 *)&arg1->unk22;
                func_80077B78(arg0, info->unk0, info->unk2, info->unk4, (u8 *)&buf, 1, delay, delay + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CA668(Obj801C4C94 *arg0, Sub801C4C94 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CA6BC(Obj801C4C94 *arg0) {
    Buf801CA6BC sp30[3];
    Buf801C5D08 sp90;
    Sub801CA6BC *sub;
    Buf801CA6BC *p;
    Elem801C6D74 *elem;
    Sub801CA6BC_4E *wpn;
    s32 i;

    sub = arg0->unk108.c;
    func_80078598(arg0);
    arg0->unk148 &= 0xF;
    if (arg0->unk64.unk0 == 0x38 || arg0->unk64.unk0 == 0x2F) {
        arg0->unk15C &= sub->unk38 | (1 << sub->unk2D);
    } else {
        arg0->unk15C &= sub->unk38;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, sp30) != 0) {
            for (i = 2, p = sp30; i != 0; i--, p++) {
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CC53C, D_8019F52E, D_801CC544, D_801CC548)->unk12 = 0x50;
            }
        }
        if (func_800754D0(arg0, D_801CC4F4[sub->unk4B]) != 0) {
            func_80078E1C(arg0);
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
        if (arg0->unk48 != NULL && sub->unk3E != 0 &&
            (arg0->unk8.unk2 - arg0->unk48->unk8.unk2 >= 0
                ? arg0->unk8.unk2 - arg0->unk48->unk8.unk2
                : arg0->unk48->unk8.unk2 - arg0->unk8.unk2) < 1000 &&
            func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk12, 0, 0, arg0->unk36, sub->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &sp90) != 0 &&
            (sp90.unk16 & 2)) {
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
    } else {
        arg0->unk12E--;
    }
    if (sub->unk4C != 0) {
        wpn = &sub->unk4E[arg0->unk131];
        switch (wpn->unk0) {
        case 0:
        case 0x80:
            func_801C9F7C(arg0, (Sub801C97A8 *)wpn);
            break;
        case 1:
            func_801CA2EC(arg0, (Sub801C97A8 *)wpn);
            break;
        case 2:
            func_801C97A8(arg0, (Sub801C97A8 *)wpn);
            break;
        }
    }
}

void func_801CABCC(Obj801C4C94 *arg0, Sub801C626C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C4C94 sp20;
    Sub801C5634 *sub;
    s32 dir;
    s32 action;

    sub = arg0->unk108.s;
    if (arg0->unk160 == 0) {
        u8 sp28[2];

        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418(arg0, arg1, arg4, sp28[sub->unk4B], 0x100);
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        dir = func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &sp20);
        sp20.unk0 <<= 6;
        sp20.unk2 <<= 6;
        sp20.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = sp20;
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8428);
            return;
        }
        dir = ((dir - 0x200) & 0xFFF) >> 10;
        if ((arg0->unk3D == 0xC0 || sp20.unk2 < -0x1D) && sub->unk16 != 0) {
            switch (dir) {
            case 0:
                action = 0x29;
                break;
            case 1:
                action = 0x2B;
                break;
            case 2:
                action = 0x2A;
                break;
            case 3:
                action = 0x2C;
                break;
            }
            arg0->unk36 |= 0x10;
            arg0->unk3C = 0x81;
            arg0->unkCC.unk0 += sp20.unk0;
            arg0->unkCC.unk2 += sp20.unk2 >> 1;
            arg0->unkCC.unk4 += sp20.unk4;
            func_800778B8(arg0, action, 0x400, &arg0->unkCC, func_80075750(arg0, arg1->unk4), func_801C76B8);
        } else {
            switch (dir) {
            case 0:
                action = 0x25;
                break;
            case 1:
                action = 0x27;
                break;
            case 2:
                action = 0x26;
                break;
            case 3:
                action = 0x28;
                break;
            }
            arg0->unk3C = 0x80;
            arg0->unk36 |= 0x10;
            arg0->unk64.unk0 = 0xFF;
            sp20.unk0 = arg0->unkCC.unk0 + sp20.unk0;
            sp20.unk2 = arg0->unkCC.unk2 + sp20.unk2;
            sp20.unk4 = arg0->unkCC.unk4 + sp20.unk4;
            func_8007790C(arg0, action, 1, 0x400, &sp20, func_80075750(arg0, arg1->unk4), D_800764C4);
        }
    }
}

void func_801CAF18(Obj801C4C94 *arg0) {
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

s32 func_801CAFB8(Obj801C4C94 *arg0) {
    switch (arg0->unk64.unk0) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 9:
    case 12:
    case 15:
    case 17:
    case 19:
        if (arg0->unkCC.unk0 != 0 || arg0->unkCC.unk4 != 0) {
            func_801C7234(arg0, 0, 0, 0x100, &arg0->unkCC);
            return 0;
        }
    }
    return 1;
}

void func_801CB03C(Obj801C4C94 *arg0, s32 arg1) {
    Elem801C52C0 *info;
    s32 state;
    s32 v;
    s32 hit;
    s32 *flag;
    Sub801C4C94 pos;

    info = arg0->unk108.p;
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
    } else if (arg0->unk3D != 0xC0 && (u32)(state - 0x60) >= 2) {
        if (arg0->unk41 != 0x40) {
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
            arg0->unk36 &= ~0x10;
        }
        arg0->unk148 = 0;
        arg0->unk15C = 0;
        switch (arg0->unk64.unk0) {
        case 0:
            break;
        case 2:
            arg0->unkCC.unk2 = 0;
            func_801C7198(arg0, 0x1A);
            return;
        case 4:
            arg0->unkCC.unk2 = 0;
            func_801C7198(arg0, 0x20);
            return;
        case 6:
            arg0->unkCC.unk2 = 0;
            func_801C7198(arg0, 0x21);
            return;
        case 15:
            arg0->unkCC.unk2 = 0;
            func_801C7198(arg0, 0x1B);
            return;
        case 17:
            arg0->unkCC.unk2 = 0;
            func_801C7198(arg0, 0x22);
            return;
        case 19:
            arg0->unkCC.unk2 = 0;
            func_801C7198(arg0, 0x23);
            return;
        case 9:
            arg0->unkCC.unk2 = 0;
            func_801C7198(arg0, 0x1C);
            return;
        case 12:
            arg0->unkCC.unk2 = 0;
            func_801C7198(arg0, 0x1D);
            return;
        case 21:
            arg0->unkCC = D_80039C78;
            if (arg0->unk3D == 2) {
                func_800775B8(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_801C76B8);
                v = 0x49;
            } else {
                func_800775B8(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_801C76B8);
                v = 0x4A;
            }
            arg0->unk3C = v;
            arg0->unk41 = v;
            return;
        }
    }
act:
    switch (state) {
    case 1:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7234(arg0, 2, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CAFB8(arg0) != 0) {
                func_801C7234(arg0, 2, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7234(arg0, 4, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CAFB8(arg0) != 0) {
                func_801C7234(arg0, 4, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7234(arg0, 6, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CAFB8(arg0) != 0) {
                func_801C7234(arg0, 6, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7234(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CAFB8(arg0) != 0) {
                func_801C7234(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7234(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CAFB8(arg0) != 0) {
                func_801C7234(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7234(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CAFB8(arg0) != 0) {
                func_801C7234(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7234(arg0, 9, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CAFB8(arg0) != 0) {
                func_801C7234(arg0, 9, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7234(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CAFB8(arg0) != 0) {
                func_801C7234(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 0:
        switch (arg0->unk64.unk0) {
        default:
            if (func_801CAFB8(arg0) == 0) {
                break;
            }
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7234(arg0, 0, 0, 0x100, &arg0->unkCC);
            break;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (info->unk0 == 1) {
                arg0->unkCC.unk2 = 0;
            } else {
                if (func_801CAFB8(arg0) != 0) {
                    if (arg0->unk64.unk0 == 0x38) {
                        func_80076A84(arg0, 0x16, 1, 0xFF, info->unkD, D_800760DC);
                        arg0->unk64.unkE = 0x400;
                    } else {
                        func_80076A84(arg0, 0x16, 1, 0xFF, info->unkD, D_800760DC);
                    }
                }
                break;
            }
        }
    fall:
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x49:
        func_800775B8(arg0, 0x1E, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x4A:
        func_800775B8(arg0, 0x1F, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C76B8);
        break;
    case 0x60:
        func_8007A02C(arg0);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (arg0->unk64.unk0) {
        case 0x18:
        case 0x19:
            func_801C7234(arg0, 0, 0, 0x100, &arg0->unkCC);
            state = 0;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1A:
            func_801C7234(arg0, 2, 0, 0x100, &arg0->unkCC);
            state = 1;
            arg0->unk36 &= ~0x10;
            break;
        case 0x20:
            func_801C7234(arg0, 4, 0, 0x100, &arg0->unkCC);
            state = 2;
            arg0->unk36 &= ~0x10;
            break;
        case 0x21:
            func_801C7234(arg0, 6, 0, 0x100, &arg0->unkCC);
            state = 3;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1B:
            func_801C7234(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            state = 6;
            arg0->unk36 &= ~0x10;
            break;
        case 0x22:
            func_801C7234(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            state = 7;
            arg0->unk36 &= ~0x10;
            break;
        case 0x23:
            func_801C7234(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            state = 8;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1C:
            func_801C7234(arg0, 9, 0, 0x100, &arg0->unkCC);
            state = 4;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1D:
            func_801C7234(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            state = 5;
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004EBF8(&arg0->unk64) != 0) {
                    arg0->unk36 &= ~0x10;
                    func_801C7234(arg0, 0, 0, 0x100, &arg0->unkCC);
                } else {
                    func_800765E8(arg0, 0x17, 1, D_80076078);
                }
            } else {
                func_800765E8(arg0, 0x17, 1, D_80076078);
                arg0->unkCC = D_80039C78;
            }
            arg0->unk64.unkE = 0x200;
            break;
        }
        break;
    case 0x61:
        func_801C7034(arg0, info);
        if (arg0->unk64.unk0 == 0x24) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
                func_80076578(arg0, 0, 1, D_80076014);
            } else {
                func_800765E8(arg0, 0x24, 1, D_80076078);
                arg0->unk64.unkE = 0x200;
            }
        } else {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_800765E8(arg0, 0x24, 1, D_80076078);
            arg0->unk64.unkE = 0x200;
            func_8004EA3C(&arg0->unk64, 1, info->unk9);
            arg0->unkCC = D_80039C78;
            if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
                func_8007847C(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C7F98);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C814C);
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C76B8);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CBDC8(Obj801C4C94 *arg0) {
    func_801CA6BC(arg0);
    func_8004CC30(D_80040FEC->unk1, D_801A5DC0->unk1300, &arg0->unk8, ((s16)arg0->unk122 >> 7) + 0x32, 0x1F40, 0x2710, (s16)arg0->unk122 >> 7);
    arg0->unk122 -= 0x100;
    if ((s16)arg0->unk122 < 0) {
        arg0->unk122 = 0;
    }
}

void func_801CBE60(Obj801C4C94 *arg0) {
    arg0->unk50 = func_801CB03C;
    arg0->unk54 = func_801C8FBC;
    arg0->unk58 = func_801CBDC8;
    arg0->unk5C = func_801CABCC;
    func_801CAF18((Obj801C4C94 *)arg0);
}
