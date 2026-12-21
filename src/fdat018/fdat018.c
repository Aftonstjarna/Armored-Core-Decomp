#include "common.h"
#include "fdat018.h"

s32 func_801C4E14(Obj801C52C0 *arg0) {
    Buf801C5D08 buf;

    if (func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, arg0->unkFC, 0, 0x400, -0x800, 0x800, &buf) != 0 && (buf.unk16 & 2)) {
        arg0->unk64.unk12.unk0 = buf.unk18;
        arg0->unk64.unk12.unk2 = buf.unk1A + arg0->unk10.unk2;
        arg0->unk64.unk12.unk4 = 0;
        return 1;
    }
    arg0->unk64.unk12 = D_80039C78;
    return 0;
}

void func_801C4EF0(Obj801C52C0 *arg0) {
    Sub801C5D08 *sub;
    u16 saved;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C80D8.unk0) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk64.unk12.unk6 == 0 && func_801C4E14(arg0) != 0) {
        arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, arg0->unk64.unk12.unk2, 0x30);
        arg0->unk64.unk12.unk6 = 0;
        if (func_800148E4(arg0->unk10.unk2, arg0->unk64.unk12.unk2, 0x20) != 0 && arg0->unk3F == 0) {
            D_801C80D8.unk24.unk6 = arg0->unkFC;
            saved = arg0->unk64.unk12.unk2;
            sub = arg0->unk0;
            arg0->unk64.unk12.unk2 = 0;
            func_80077B78((View801C5A48 *)arg0, 0x27, sub->unk1C, sub->unk20, D_801C80D8.unk24.unk0, 1, 0, 1);
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xB4;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk64.unk12.unk2 = saved;
            arg0->unk15C = 1;
            arg0->unk3F = 0x3C;
        }
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
    }
}

s32 func_801C5054(Obj801C52C0 *arg0, s32 arg1, ...) {
    arg0->unk64.unk12.unk6 = -1;
    if (func_80073714(arg0, arg0->unkFC) != -1) {
        arg0->unk64.unk12.unk6 = 0;
    }
    return 0;
}

void func_801C50A4(Obj801C52C0 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x14, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
}

void func_801C50F8(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk54 = func_801C5054;
    arg0->unk58 = func_801C4EF0;
    arg0->unk5C = func_801C50A4;
    arg0->unk50 = NULL;
    arg0->unk2C = 0x7FFF;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

void func_801C5178(Obj801C52C0 *arg0) {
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

void func_801C5258(Obj801C4EB8 *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C52D0(Obj801C52C0 *arg0) {
    func_801C5258(arg0);
    if (arg0->unkCC.unk0 >= 0x19) {
        arg0->unkCC.unk0 = 0x18;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

void func_801C5324(Obj801C52C0 *arg0) {
    func_801C5258(arg0);
    if (arg0->unkCC.unk0 < -0x18) {
        arg0->unkCC.unk0 = -0x18;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

INCLUDE_RODATA("asm/USA/fdat018/nonmatchings/fdat018", D_801C4B40);

s32 func_801C5378(Obj801C54C8 *arg0) {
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

void func_801C54C8(Obj801C54C8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
        case 9:
        case 12:
        case 15:
        case 17:
        case 19:
            func_800766E0(arg0, arg1, 1, 1, 0, NULL, func_801C5178);
            arg0->unk64.unkE = 0x100;
            return;
    }
    if (arg0->unk64.unk0 == arg2) {
        if (func_8004EAD0(&arg0->unk64) != 0) {
            func_800766E0(arg0, arg1, 1, 0, 2, D_801C811C[arg0->unkFC], func_801C5178);
        } else {
            func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5178);
        }
    } else if (arg0->unk64.unk0 == arg3 || arg0->unk64.unk0 == arg4) {
        if (func_8004EAD0(&arg0->unk64) != 0) {
            func_800766E0(arg0, arg1, 1, 0, 2, D_801C811C[arg0->unkFC], func_801C5178);
        } else {
            func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5178);
        }
    } else if (func_801C5378(arg0) != 0) {
        func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5178);
        arg0->unk64.unkE = 0x100;
    }
}

void func_801C563C(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
        case 1:
            func_801C54C8((Obj801C54C8 *)arg0, 2, 1, 3, 5);
            break;
        case 2:
            func_801C54C8((Obj801C54C8 *)arg0, 4, 3, 1, 5);
            break;
        case 3:
            func_801C54C8((Obj801C54C8 *)arg0, 6, 5, 1, 3);
            break;
        case 6:
            func_801C54C8((Obj801C54C8 *)arg0, 0xF, 0xE, 0x10, 0x12);
            break;
        case 7:
            func_801C54C8((Obj801C54C8 *)arg0, 0x11, 0x10, 0xE, 0x12);
            break;
        case 8:
            func_801C54C8((Obj801C54C8 *)arg0, 0x13, 0x12, 0xE, 0x10);
            break;
        case 4:
            func_801C54C8((Obj801C54C8 *)arg0, 9, 8, 0xFF, 0xFF);
            break;
        case 5:
            func_801C54C8((Obj801C54C8 *)arg0, 0xC, 0xB, 0xFF, 0xFF);
            break;
        case 0:
            if (func_801C5378((Obj801C54C8 *)arg0) != 0) {
                func_80076578(arg0, 0, 1, D_80076014);
                arg0->unk64.unkE = 0x100;
            }
            break;
        case 9:
            if (arg0->unk64.unk0 == 0x15) {
                func_80076548(arg0, 2, func_801C52D0);
                func_8004E98C(&arg0->unk64, 0x15, 0, 0);
                arg0->unkCC.unk2 = 8;
                arg0->unk64.unk2 = 2;
            } else if (func_801C5378((Obj801C54C8 *)arg0) != 0) {
                func_80076658(arg0, 0x15, 0, 2, 8, 0x20, func_801C52D0);
            }
            break;
        case 10:
            if (arg0->unk64.unk0 == 0x15) {
                func_80076548(arg0, 3, func_801C5324);
                func_8004E98C(&arg0->unk64, 0x15, 0, 0);
                arg0->unkCC.unk2 = -8;
                arg0->unk64.unk2 = 2;
            } else if (func_801C5378((Obj801C54C8 *)arg0) != 0) {
                func_80076658(arg0, 0x15, 0, 3, -8, -0x20, func_801C5324);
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

s32 func_801C5920(View801C5A48 *arg0, u8 *arg1) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C5920 *data;

    data = (Sub801C5920 *)arg1;
    if (func_800745D0(arg0, &vec, data->unk0, data->unk2, 1, 1) != 0 &&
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

void func_801C5A48(View801C5A48 *arg0) {
    Buf801C5D08 buf;
    Sub8004DE88 vec;
    Sub801C5D08 *sub;
    u8 *tbl;
    u8 kind;
    s32 flags;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C81BC) != 0) {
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
        func_80077B78(arg0, 0x17, sub->unk1E, sub->unk21, D_801C81E0, kind, 0, kind, 0, 0, arg0->unk48);
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
        return;
    }
    tbl = D_801C813C[arg0->unkFC];
    if (func_801C5920(arg0, tbl) == 0) {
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

void func_801C5D18(s32 arg0, s32 arg1) {
    Sub801C52D0 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

s32 func_801C5D7C(Obj801C52C0 *arg0, s32 arg1, ...) {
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
                    func_801C5D18((s32)arg0, 1);
                } else {
                    func_801C5D18((s32)arg0, 6);
                }
            }
            return 0;
    }
    if (arg0->unk42 != 1) {
        return 0;
    }
    if (dist > 2500) {
        func_801C5D18((s32)arg0, 1);
        return 0;
    }
    if (dist < 1000) {
        func_801C5D18((s32)arg0, 6);
        return 0;
    }
    switch (func_80014D78(0x50)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_801C5D18((s32)arg0, 1);
            break;
        case 6:
        case 7:
            func_801C5D18((s32)arg0, 2);
            break;
        case 8:
        case 9:
            func_801C5D18((s32)arg0, 3);
            break;
        case 10:
        case 11:
            func_801C5D18((s32)arg0, 4);
            break;
        case 12:
        case 13:
            func_801C5D18((s32)arg0, 5);
            break;
        case 14:
        case 15:
            func_801C5D18((s32)arg0, 6);
            break;
        case 16:
        case 17:
            func_801C5D18((s32)arg0, 7);
            break;
        case 18:
        case 19:
            func_801C5D18((s32)arg0, 8);
            break;
        case 28:
        case 29:
        case 30:
        case 31:
            func_801C5D18((s32)arg0, 9);
            break;
        case 32:
        case 33:
        case 34:
        case 35:
            func_801C5D18((s32)arg0, 10);
            break;
    }
    return 0;
}

void func_801C5F9C(Obj801C52C0 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C52D0 vec;
    s32 anim;

    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
    if (arg1[4] == 0) {
        return;
    }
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
    func_8007790C(arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1[4]), D_800764C4);
}

void func_801C612C(Obj801C52C0 *arg0) {
    arg0->unk50 = func_801C563C;
    arg0->unk54 = func_801C5D7C;
    arg0->unk58 = func_801C5A48;
    arg0->unk5C = func_801C5F9C;
    arg0->unk64.unk0 = 0;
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
    arg0->unk64.unk12 = D_80039C78;
}

void func_801C6200(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    func_801C612C(arg0);
}

void func_801C6224(Obj801C52C0 *arg0) {
    arg0->unk36 = 1;
    func_801C612C(arg0);
}

void func_801C6248(Obj801C52C0 *arg0) {
    Sub801C52D0 vec;
    s32 len;

    func_800784F8(arg0, 0x190, 0x12C, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_80075BC0(arg0, &vec);
    if (vec.unk2 <= 0 || arg0->unkCC.unk2 > 0x4B0) {
        arg0->unkCC.unk2 -= 0x80;
        if (arg0->unkCC.unk2 < -0x500) {
            arg0->unkCC.unk2 = -0x500;
        }
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
    }
    switch (arg0->unk3C) {
        case 2:
            func_80014728(arg0->unk10.unk2, &vec);
        move:
            vec.unk0 >>= 1;
            vec.unk4 >>= 1;
            arg0->unkCC.unk0 += vec.unk0;
            arg0->unkCC.unk4 += vec.unk4;
            len = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
            if (len > 0xE1000) {
                len = SquareRoot0(len);
                arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0x3C0) / len;
                arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0x3C0) / len;
            }
            break;
        case 3:
            func_80014728(arg0->unk10.unk2 + 0x800, &vec);
            goto move;
        case 4:
            func_80014728(arg0->unk10.unk2 + 0x400, &vec);
            goto move;
        case 5:
            func_80014728(arg0->unk10.unk2 - 0x400, &vec);
            goto move;
        default:
            func_800143B8(&arg0->unkCC, 0x80, 0x3C0, &arg0->unkCC);
            break;
    }
    func_8004C98C(0x80, D_801A5DC0 + 0x1000, &arg0->unk8, &arg0->unkCC, 0x64, 0x1F40, 0x2134, 0, 0x32);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C6518(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    D_801A5DC8 = 0;
    switch (arg1) {
        case 1:
            func_800775B8(arg0, 0, 1, 0x200, &arg0->unkCC, func_801C6248);
            break;
        case 2:
            func_800775B8(arg0, 1, 1, 0x200, &arg0->unkCC, func_801C6248);
            break;
        case 3:
            func_800775B8(arg0, 2, 1, 0x200, &arg0->unkCC, func_801C6248);
            break;
        case 4:
            func_800775B8(arg0, 3, 1, 0x200, &arg0->unkCC, func_801C6248);
            break;
        case 5:
            func_800775B8(arg0, 4, 1, 0x200, &arg0->unkCC, func_801C6248);
            break;
        case 0x81:
            func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C6248);
            break;
        case 0:
        default:
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = 0x200;
            break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

void func_801C6658(Obj801C52C0 *arg0) {
    func_80078598(arg0);
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF && func_800754D0(arg0, D_801C8200) != 0) {
        func_80078E1C(arg0);
    }
}

void func_801C66B4(s32 arg0, s32 arg1) {
    Sub801C52D0 vec;

    vec.unk0 = func_80014D78(2000) - 1000;
    vec.unk4 = func_80014D78(2000) - 1000;
    vec.unk2 = -func_80014D78(2000);
    func_800759A4(arg0, arg1, &vec);
}

void func_801C6724(s32 arg0, s32 arg1) {
    Sub801C52D0 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D30(1000);
    func_80075A18(arg0, arg1, &vec);
}

void func_801C678C(s32 arg0, s32 arg1) {
    Sub801C52D0 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D30(1000);
    func_80075A54(arg0, arg1, &vec);
}

s32 func_801C67F4(Obj801C52C0 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 rnd;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
        case 0x8100:
            return 0;
        case 4:
            if (arg0->unk40 != 0xFF) {
                arg0->unk40 = 0;
            }
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            return 0;
        case 1:
        case 2:
            rnd = rand() & 0xF;
            goto select;
    }
    if (dist > 7000) {
        func_801C66B4((s32)arg0, 2);
        return 0;
    }
    rnd = rand() & 0x3F;
select:
    switch (rnd) {
        case 0:
        case 1:
        case 2:
            func_801C66B4((s32)arg0, 2);
            break;
        case 3:
            func_801C66B4((s32)arg0, 3);
            break;
        case 4:
        case 5:
            func_801C6724((s32)arg0, 2);
            break;
        case 6:
        case 7:
            func_801C678C((s32)arg0, 2);
            break;
        case 8:
            func_801C6724((s32)arg0, 3);
            break;
        case 11:
            func_801C678C((s32)arg0, 3);
            break;
        case 12:
            func_801C66B4((s32)arg0, 4);
            break;
        case 13:
            func_801C66B4((s32)arg0, 5);
            break;
        case 14:
            func_801C66B4((s32)arg0, 1);
            break;
    }
    return 0;
}

void func_801C6998(Obj801C52C0 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk3D == 0xC0) {
        arg0->unk3C = 0x81;
        arg0->unk36 |= 0x10;
        func_80075798(arg0, arg1, arg2, arg3, 0xF33, &arg0->unkCC);
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C6248);
        if (arg0->unk160 == 0) {
            func_80075418(arg0, arg1, arg4, 0x64, -1);
            arg0->unkCC.unk6 = -1;
        } else {
            arg0->unkCC.unk6 = func_80075750(arg0, arg4);
        }
    } else if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x32, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C6AD4(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C6518;
    arg0->unk54 = func_801C67F4;
    arg0->unk58 = func_801C6658;
    arg0->unk5C = func_801C6998;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C6B68(Elem801C5EA8 *arg0, s32 arg1) {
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

s32 func_801C6BB8(Elem801C5EA8 *arg0, s32 arg1, Sub801C6BB8 **arg2, ...) {
    Elem801C5EA8 *elem;
    s32 state;

    switch (arg1) {
    case 0x8100:
        if (arg0->unk2C->unk10 < 4 && ((*arg2)->unkC & 7) == 2) {
            if (arg0->unk38->unk6 != 0) {
                func_800529F0(0, 0, arg0->unk38->unk6);
                return 1;
            }
        } else {
            break;
        }
    case 0x8200:
        state = 1;
        goto open;
    case 0x8201:
        state = 4;
    open:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C6B68(arg0, state);
        }
        return 1;
    }
    return 0;
}

s32 func_801C6CD4(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C6D24(Elem801C5EA8 *arg0, s32 arg1) {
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
            D_801C8228 = speed;
            func_8001380C(&D_801C8224, &sub->unk8, rot);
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
            if (func_801C6CD4((struct Obj801C4EB8 *)sub) != 0) {
                func_801C6B68(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C6CD4((struct Obj801C4EB8 *)sub) == 0) {
                func_801C6B68(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C6FE4(Elem801C5EA8 *arg0) {
    switch (func_801C6D24(arg0, arg0->unk38->unk7)) {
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

void func_801C70B8(Obj801C70B8 *arg0) {
    s32 unused[36];
    Sub801C5EA8 *sub;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = sub;
    sub->unk0 = func_801C6FE4;
    sub->unk4 = func_801C6BB8;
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

s32 func_801C71C4(Obj801C71C4 *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C52D0 center;
    Sub801C71C4Sp sp20;
    Sub801C71C4 *data;
    s32 hp;
    s32 scale;

    if (arg1 == 0x8000) {
        data = arg0->unk38;
        hp = data->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Sub801C71C4Arg **)&arg2)[1]->unk2;
        if (hp <= 0) {
            center.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            center.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            center.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            data->unk0 = 0xFFFF;
            if (data->unk4 != 0) {
                func_8004CE44(data->unk4, &arg0->unk10, data->unk5, 0);
            }
            if (data->unk3 != 0) {
                scale = data->unk3 * 100;
                D_801C8230.unk1 = scale;
                D_801C822C.unk1 = scale;
                func_800869F0(0, &center, D_801C822C.unk1, data->unk3 * 2 - 1, &D_801C822C);
            }
            if (data->unk2 != 0) {
                func_800873F8((Obj801C7AB8 *)arg0, &arg0->unk10, 0x1E, 0x14, data->unk2, 0);
            }
            if (data->unkC != 0 && data->unkC != 0x63) {
                sp20.unk0 = 0x17;
                sp20.unk2 = data->unkE;
                sp20.unk4 = data->unkD;
                func_80087798(0, &center, &sp20, data->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (data->unkC != 0x63) {
                    func_8006D39C((Obj801C53D4 *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(data->unk6, data->unk7, data->unk8, data->unkA, data->unkB);
            } else if (data->unkC != 0x63) {
                func_8006D39C((Obj801C53D4 *)arg0);
            } else {
                arg0->unk2C = NULL;
            }
        } else {
            data->unk0 = hp;
        }
    }
    return 0;
}

void func_801C741C(Obj801C53D4 *arg0) {
    Sub801C53D4 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C71C4;
}

void func_801C7458(Obj801C7458 *arg0) {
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

void func_801C7518(Obj801C7458 *arg0) {
    s32 unused[36];

    arg0->unk2C = (Task801C7458 *)func_80072120(2);
    arg0->unk2C->unk10 = (Elem801C5EA8 *)arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C7458;
}

void func_801C756C(Obj801C756C *arg0) {
    Sub801C756C *data;
    Elem8019FAB8 *elem;
    Unit8019FAB8 *unit;
    s32 count;

    data = arg0->unk38;
    elem = &D_8019FAB8.unk0[data->unk2];
    count = data->unk3;
    do {
        if (elem->unkA != -1) {
            if (elem->unk0 == 1) {
                unit = &D_8019FAB8.unk2C00[elem->unk1];
                if (data->unk0 == 1 && unit->unk40 == 0xFF) {
                    return;
                }
                if (unit->unk160 >= data->unk0 - 1) {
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
        func_8008A0B0(data->unk4, data->unk5, data->unk6, data->unk8, data->unk9);
    }
}

void func_801C7694(Obj801C53D4 *arg0) {
    Sub801C53D4 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C756C;
}

void func_801C76D0(Obj801C53D4 *arg0) {
    Sub801C53D4 *task;
    Sub801C76D0 *data;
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

s32 func_801C776C(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C7790(Obj801C53D4 *arg0) {
    s32 unused[36];

    arg0->unk2C = func_80072120(4);
    arg0->unk2C->unk10 = arg0->unk38->unk2 * 0x16;
    arg0->unk2C->unk0 = func_801C76D0;
    arg0->unk2C->unk4 = func_801C776C;
}

void func_801C7804(Obj801C7804 *arg0) {
    Sub801C7804 *data;
    Elem8019FAB8 *elem;
    Unit8019FAB8 *unit;
    s32 count;
    s32 i;

    if (D_8019FAB8.unk630C & 7) {
        return;
    }
    data = arg0->unk38;
    elem = &D_8019FAB8.unk0[data->unk0];
    count = data->unk1;
    for (count--; count != -1; count--) {
        if (elem->unk0 == 1) {
            goto found;
        }
        elem++;
    }
    unit = D_8019FAB8.unk2C00;
    for (i = 0x10; i != 0; i--) {
        if (unit->unk0 != 0 && (unit->unk36 & 7) == 2) {
            unit->unk38 &= ~1;
        }
        unit++;
    }
    return;
found:
    unit = D_8019FAB8.unk2C00;
    for (i = 0x10; i != 0; i--) {
        if (unit->unk0 != 0 && (unit->unk36 & 7) == 2) {
            unit->unk38 |= 1;
        }
        unit++;
    }
}

void func_801C7938(Obj801C53D4 *arg0) {
    Sub801C53D4 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C7804;
}

s32 func_801C7974(Obj801C7AB8 *arg0, s32 arg1) {
    Sub801C52D0 vec;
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
            func_80086854(0, &vec, D_801C8234);
            func_800873F8(arg0, &vec, 0xA, 0x14, 8, 0);
        }
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0xC000;
        func_80073170();
    }
    return 1;
}

s32 func_801C7AB4(s32 arg0, s32 arg1) {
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

void func_801C7AFC(Obj801C7AB8 *arg0) {
    Sub801C7AB8 *task;

    if (func_801C7AB4(arg0->unk22, arg0->unk24) != 0 && func_801C7AB4(arg0->unk2A, arg0->unk2C) != 0) {
        task = func_80073674(4);
        arg0->unk14 = task;
        task->unk4 = func_801C7974;
        return;
    }
    arg0->unk6 = -1;
}

void func_801C7B70(Obj801C7B70 *arg0) {
    Sub801C52D0 vec0;
    Sub801C52D0 vec1;

    vec0.unk0 = arg0->unk0 + ((s8)arg0->unk22 << 8);
    vec0.unk2 = arg0->unk2 + ((s8)arg0->unk23 << 8);
    vec0.unk4 = arg0->unk4 + ((s8)arg0->unk24 << 8);
    vec1.unk0 = arg0->unk0 + ((s8)arg0->unk25 << 8);
    vec1.unk2 = arg0->unk2 + ((s8)arg0->unk26 << 8);
    vec1.unk4 = arg0->unk4 + ((s8)arg0->unk27 << 8);
    func_8004D610(&vec0, &vec1, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C7C50(Obj801C7AB8 *arg0) {
    Sub801C7AB8 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C7B70;
}

void func_801C7C8C(Obj801C7C8C *arg0) {
    Box801C7C8C box;
    Unit8019FAB8 *unit;
    s32 i;

    box.unk0.unk0 = arg0->unk0 + ((s8)arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0 + ((s8)arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk2 + ((s8)arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk2 + ((s8)arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk4 + ((s8)arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk4 + ((s8)arg0->unk27 << 8);

    if (D_8019F52A != 0xFFFF) {
        if (D_8019FAB8.unk2C00[0].unk8.unk0 >= box.unk0.unk0 &&
            D_8019FAB8.unk2C00[0].unk8.unk0 <= box.unk8.unk0 &&
            D_8019FAB8.unk2C00[0].unk8.unk2 >= box.unk0.unk2 &&
            D_8019FAB8.unk2C00[0].unk8.unk2 <= box.unk8.unk2 &&
            D_8019FAB8.unk2C00[0].unk8.unk4 >= box.unk0.unk4 &&
            D_8019FAB8.unk2C00[0].unk8.unk4 <= box.unk8.unk4) {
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
        unit = &D_8019FAB8.unk2C00[1];
        for (i = 0xF; i != 0; unit++, i--) {
            if (unit->unk0 != 0 && (unit->unk36 & 0x100)) {
                if (unit->unk8.unk0 < box.unk0.unk0 || unit->unk8.unk0 > box.unk8.unk0 ||
                    unit->unk8.unk2 < box.unk0.unk2 || unit->unk8.unk2 > box.unk8.unk2 ||
                    unit->unk8.unk4 < box.unk0.unk4 || unit->unk8.unk4 > box.unk8.unk4) {
                    if (unit->unk54 != NULL) {
                        unit->unk54(unit, 8, &box);
                    }
                }
            }
        }
    }
}

void func_801C7FA8(Obj801C7AB8 *arg0) {
    Sub801C7AB8 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C7C8C;
}

void func_801C7FE4(void) {
}

void func_801C7FEC(void) {
    func_8008A80C();
}

s32 func_801C800C(s32 arg0) {
    if (D_8019F528 == 0) {
        switch (arg0) {
        case 0:
            if (D_80041226 & 1) {
                func_800529F0(0, 0, 0x83);
            }
            break;
        case 1:
            if (D_80041226 & 1) {
                func_800529F0(0, 0, 0x81);
                func_800529F0(0, 0, 0x82);
            }
            func_80078CFC(&D_8019FB68[0]);
            func_80078CFC(&D_8019FB68[1]);
            func_80078CFC(&D_8019FB68[2]);
            break;
        case 2:
            break;
        }
    }
    return 1;
}
