#include "common.h"
#include "fdat036.h"

INCLUDE_RODATA("asm/USA/fdat036/nonmatchings/fdat036", D_801C4B40);

void func_801C4DBC(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_800767D8(arg0, 1, 1, 0, 1, D_801C729C, D_800760DC);
        break;
    case 2:
        func_800767D8(arg0, 2, 1, 0, 1, D_801C729C, D_800760DC);
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 3:
        case 4:
            func_80076548(arg0, 2, D_800763F4);
            func_8004E98C((Sub801C4D98 *)&arg0->unk64, 3, 1, 0);
            arg0->unkCC.unk2 = 20;
            arg0->unkCC.unk4 = 110;
            arg0->unk64.unk2 = 2;
            break;
        default:
            func_80076658(arg0, 3, 1, 8, 20, 110, D_800763F4);
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 3:
        case 4:
            func_80076548(arg0, 3, D_800763F4);
            func_8004E98C((Sub801C4D98 *)&arg0->unk64, 4, 1, 0);
            arg0->unkCC.unk2 = -20;
            arg0->unkCC.unk4 = -110;
            arg0->unk64.unk2 = 2;
            break;
        default:
            func_80076658(arg0, 4, 1, 8, -20, -110, D_800763F4);
            break;
        }
        break;
    case 0:
        func_80076578(arg0, 0, 1, D_80076014);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

const s32 D_801C4C74 = 0;

s32 func_801C4FAC(Obj801C52C0 *arg0) {
    Sub801C4FAC buf;
    Sub8004DE88 vec;

    if (func_800745D0(arg0, &vec, 0, 8, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, arg0->unk36, 6000, -200, 200, -200, 200, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk64.unk12 = buf.unk18;
        arg0->unk64.unk14 = -buf.unk1A;
        arg0->unk64.unk16 = 0;
        return 1;
    }
    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    return 0;
}

void func_801C5094(Obj801C52C0 *arg0) {
    Sub801C4E00 *sub;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C72A0) != 0) {
            func_80078E1C(arg0);
        }
    } else if (arg0->unk3F != 0 && arg0->unk3E == 0) {
        arg0->unk3F--;
    } else if (rand() < 0x290 && (rand() < 0xCCD || func_801C4FAC(arg0) != 0)) {
        sub = arg0->unk0;
        func_80077B78(arg0, 0x27, sub->unk1C, sub->unk20, D_801C72C4, 1, 0);
        arg0->unk148 = 0xF;
        arg0->unk14A[0] = 0xC8;
        arg0->unk14A[1] = 0x3C;
        arg0->unk15C = 0x100;
        arg0->unk14A[2] = 0;
        arg0->unk3F = 5;
    }
}

void func_801C51A4(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014D78(500) - 250;
    vec.unk4 = func_80014D78(500) - 250;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

s32 func_801C5208(Obj801C52C0 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 r;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        if (arg0->unk41 == 1) {
            arg0->unk41 = 2;
        } else if (arg0->unk41 == 2) {
            arg0->unk41 = 1;
        }
        return 0;
    case 1:
    case 2:
        if (rand() < 0x2A3E) {
            r = rand() & 0xF;
            goto pick;
        }
        return 0;
    }
    if (arg0->unk42 != 1) {
        return 0;
    }
    if (dist > 1000) {
        func_801C51A4(arg0, 1);
        return 0;
    }
    if (dist < 500) {
        func_801C51A4(arg0, 2);
        return 0;
    }
    if (arg0->unk41 == 3 || arg0->unk41 == 4) {
        r = rand() & 7;
    } else {
        r = rand() & 0x3F;
    }
pick:
    switch (r) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        func_801C51A4(arg0, 1);
        break;
    case 6:
    case 7:
        func_801C51A4(arg0, 2);
        break;
    case 8:
    case 9:
        func_80075A18(arg0, 1, &D_80039C78);
        return 0;
    case 10:
    case 11:
        func_80075A54(arg0, 1, &D_80039C78);
        return 0;
    case 12:
    case 13:
        func_80075A18(arg0, 2, &D_80039C78);
        break;
    case 14:
    case 15:
        func_80075A54(arg0, 2, &D_80039C78);
        break;
    case 16:
    case 17:
    case 18:
    case 19:
        func_801C51A4(arg0, 3);
        break;
    case 20:
    case 21:
    case 22:
    case 23:
        func_801C51A4(arg0, 4);
        break;
    }
    return 0;
}

void func_801C5404(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C5458(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C4DBC;
    arg0->unk54 = func_801C5208;
    arg0->unk58 = func_801C5094;
    arg0->unk5C = func_801C5404;
    arg0->unk42 = 1;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    arg0->unk64.unk18 = -1;
}

void func_801C5500(Obj801C52C0 *arg0) {
    Sub8004DE88 vec;
    s32 len;

    func_80075FC0(arg0);
    switch (arg0->unk3C) {
    case 1:
        func_80014728(arg0->unk12, &vec);
    apply_vel:
        arg0->unkCC.unk0 += (vec.unk0 * 5) >> 6;
        arg0->unkCC.unk4 += (vec.unk4 * 5) >> 6;
        len = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (len > 3200) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 3200) / len;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 3200) / len;
        }
        break;
    case 2:
        func_80014728(arg0->unk12 + 0x200, &vec);
        goto apply_vel;
    case 3:
        func_80014728(arg0->unk12 - 0x200, &vec);
        goto apply_vel;
    case 6:
        func_80014728(arg0->unk12 + 0x800, &vec);
        goto apply_vel;
    case 4:
        func_80014728(arg0->unk12 + 0x600, &vec);
        goto apply_vel;
    case 5:
        func_80014728(arg0->unk12 + 0xA00, &vec);
        goto apply_vel;
    case 7:
        if (arg0->unkCC.unk6 == 0) {
            arg0->unk36 &= ~0x10;
        } else {
            arg0->unkCC.unk6--;
        }
        goto apply_vel;
    default:
        func_800143B8(&arg0->unkCC, 320, 3200, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

const s32 D_801C4CF4 = 0;

void func_801C56F8(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 0:
        func_8007732C(arg0, 0, 1, 0x200, &arg0->unkCC, func_801C5500);
        break;
    case 1:
        func_8007732C(arg0, 1, 1, 0x200, &arg0->unkCC, func_801C5500);
        break;
    case 2:
        func_8007732C(arg0, 2, 1, 0x200, &arg0->unkCC, func_801C5500);
        break;
    case 3:
        func_8007732C(arg0, 3, 1, 0x200, &arg0->unkCC, func_801C5500);
        break;
    case 4:
        func_8007732C(arg0, 4, 1, 0x200, &arg0->unkCC, func_801C5500);
        break;
    case 5:
        func_8007732C(arg0, 5, 1, 0x200, &arg0->unkCC, func_801C5500);
        break;
    case 6:
        func_8007732C(arg0, 6, 1, 0x200, &arg0->unkCC, func_801C5500);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

const s32 D_801C4D14 = 0;

s32 func_801C57F0(Obj801C52C0 *arg0) {
    Sub801C4FAC buf;
    Sub8004DE88 vec;

    if (func_800745D0(arg0, &vec, 1, 6, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, arg0->unk36, 8000, -1024, 512, -512, 512, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk64.unk12 = buf.unk18;
        arg0->unk64.unk14 = -buf.unk1A;
        return 1;
    }
    arg0->unk64.unk12 = arg0->unk64.unk14 = 0;
    return 0;
}

void func_801C58D4(Obj801C52C0 *arg0) {
    Sub801C4FAC buf;
    Sub8004DE88 vec;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C72E4) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (rand() < 0x148 &&
        func_800745D0(arg0, &vec, 0, 7, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 8, arg0->unk36, 10000, -800, 800, -500, 500, &buf) != 0 &&
        (buf.unk16 & 2)) {
        func_80077B78(arg0, 0x17, arg0->unk0->unk1E, arg0->unk0->unk21, D_801C7308, 1, 2, 3, 0, -0x100, arg0->unk48);
        func_80077B78(arg0, 0x17, arg0->unk0->unk1E, arg0->unk0->unk21, D_801C7308, 1, 4, 5, 0, 0x100, arg0->unk48);
        arg0->unk15C = 0x80;
    }
    if (arg0->unk3F == 0) {
        if (func_801C57F0(arg0) != 0) {
            if (arg0->unk3E == 0) {
                if (rand() < 0x290) {
                    arg0->unk3E = 6;
                }
            } else {
                func_80077B78(arg0, 0x27, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C7328, 1, 0);
                arg0->unk148 = 0xF;
                arg0->unk14A[0] = 0xB4;
                arg0->unk14A[1] = 0xA0;
                arg0->unk14A[2] = 0x8C;
                arg0->unk15C = 0x40;
                if (arg0->unk3E-- == 0) {
                    arg0->unk3F = 0xA;
                }
            }
        }
    } else {
        arg0->unk3F--;
    }
}

void func_801C5B38(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

s32 func_801C5B9C(Obj801C52C0 *arg0, s32 arg1, ...) {
    s32 dist;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        arg0->unkCC.unk0 = arg0->unkCC.unk2 = arg0->unkCC.unk4 = 0;
        switch (arg0->unk41) {
        case 1:
            arg0->unk41 = 6;
            break;
        case 2:
            arg0->unk41 = 5;
            break;
        case 3:
            arg0->unk41 = 4;
            break;
        case 6:
            arg0->unk41 = 1;
            break;
        case 4:
            arg0->unk41 = 3;
            break;
        case 5:
            arg0->unk41 = 2;
            break;
        }
        return 0;
    case 1:
    case 2:
        if (rand() < 0x2A3E) {
            if (rand() < 0x4000) {
                func_801C5B38((s32)arg0, 1);
            } else {
                func_801C5B38((s32)arg0, 6);
            }
        }
        return 0;
    }
    if (arg0->unk42 != 1) {
        return 0;
    }
    if (dist > 6000) {
        if (rand() < 0x199A) {
            func_801C5B38((s32)arg0, 1);
            return 0;
        }
    } else if (dist < 3000) {
        if (rand() < 0x199A) {
            func_801C5B38((s32)arg0, 6);
            return 0;
        }
    }
    switch (func_80014D78(80)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        func_801C5B38((s32)arg0, 1);
        break;
    case 6:
    case 7:
        func_801C5B38((s32)arg0, 2);
        break;
    case 8:
    case 9:
        func_801C5B38((s32)arg0, 3);
        break;
    case 10:
    case 11:
        func_801C5B38((s32)arg0, 6);
        break;
    case 16:
    case 17:
        func_801C5B38((s32)arg0, 4);
        break;
    case 18:
    case 19:
        func_801C5B38((s32)arg0, 5);
        break;
    }
    return 0;
}

void func_801C5DA8(Obj801C52C0 *arg0, Sub801C5DA8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 unused;

    if (arg0->unk160 == 0) {
        func_80075418(arg0, (s32)arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1->unk4 != 0) {
        func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &arg0->unkCC);
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        arg0->unkCC.unk6 = func_80075750(arg0, arg4);
        arg0->unk64.unk0 = 0;
    }
}

void func_801C5E90(Obj801C5E90 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C56F8;
    arg0->unk54 = func_801C5B9C;
    arg0->unk58 = func_801C58D4;
    arg0->unk5C = func_801C5DA8;
    arg0->unk64 = 0;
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

void func_801C5F68(Obj801C4C94 *arg0) {
    arg0->unk36 = 0;
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

void func_801C5F98(Obj801C52C0 *arg0) {
    Sub8004DE88 vec;
    s16 angle;
    s32 lenSq;

    func_80075BC0(arg0, &vec);
    if (vec.unk2 <= 0) {
        arg0->unkCC.unk2 -= 12;
        if (arg0->unkCC.unk2 < -128) {
            arg0->unkCC.unk2 = -128;
        }
    } else {
        arg0->unkCC.unk2 += 12;
        if (arg0->unkCC.unk2 > 128) {
            arg0->unkCC.unk2 = 128;
        }
    }
    angle = func_80075EB4(arg0);
    switch (arg0->unk3C) {
    case 2:
    move:
        arg0->unk12 = func_800132CC(arg0->unk12, angle, arg0->unk4->unk8);
        func_80014728(arg0->unk12, &vec);
        vec.unk0 >>= 1;
        vec.unk4 >>= 1;
        arg0->unkCC.unk0 += vec.unk0;
        arg0->unkCC.unk4 += vec.unk4;
        lenSq = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
        if (lenSq > 0x10000) {
            lenSq = SquareRoot0(lenSq);
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 << 8) / lenSq;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 << 8) / lenSq;
        }
        break;
    case 3:
        angle += 0x800;
        goto move;
    case 4:
        angle += 0x400;
        goto move;
    case 5:
        angle -= 0x400;
        goto move;
    default:
        func_800143B8(&arg0->unkCC, 25, 256, &arg0->unkCC);
        break;
    }
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C61AC(Obj801C52C0 *arg0, u8 arg1) {
    u8 saved;

    saved = arg1;
    if (arg0->unk36 & 0x10) {
        saved = arg0->unk3C;
    }
    D_801A5DC8 = 0;
    func_800775B8(arg0, 0, 1, 0, &arg0->unkCC, func_801C5F98);
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = saved;
    }
}

void func_801C6238(void) {
    func_80078598();
}

void func_801C6258(Obj801C52C0 *arg0) {
    s32 s;
    s32 sum;
    s32 t;

    func_801C6238();
    arg0->unk148 = 0xF;
    arg0->unkFC += 0x40;
    arg0->unkFE += 0x30;
    s = rsin(arg0->unkFC);
    sum = s + rsin(arg0->unkFE) + 0x2000;
    t = sum >> 2;
    LoadAverageCol(D_801C7348, D_801C734C, t, 0x1000 - t, arg0->unk14A);
    func_80056B54(arg0, &arg0->unk8, 0, arg0->unk16, 0xFFFF, D_801C734C, sum >> 4);
}

void func_801C6320(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014D78(2000) - 1000;
    vec.unk4 = func_80014D78(2000) - 1000;
    vec.unk2 = -func_80014D78(1000);
    func_800759A4(arg0, arg1, &vec);
}

void func_801C6390(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D78(1000);
    func_80075A18(arg0, arg1, &vec);
}

void func_801C63F8(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D78(1000);
    func_80075A54(arg0, arg1, &vec);
}

s32 func_801C6460(Obj801C52C0 *arg0, s32 arg1, ...) {
    s32 dist;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    if (arg1 == 5 || arg1 == 0x8100) {
        return 0;
    }
    if (dist > 7000) {
        func_801C6320((s32)arg0, 2);
        return 0;
    }
    switch (rand() & 0x3F) {
    case 0:
    case 1:
    case 2:
        func_801C6320((s32)arg0, 2);
        break;
    case 3:
        func_801C6320((s32)arg0, 3);
        break;
    case 4:
    case 5:
        func_801C6390((s32)arg0, 2);
        return 0;
    case 6:
    case 7:
        func_801C63F8((s32)arg0, 2);
        return 0;
    case 8:
        func_801C6390((s32)arg0, 3);
        return 0;
    case 11:
        func_801C63F8((s32)arg0, 3);
        return 0;
    case 12:
        func_801C6320((s32)arg0, 4);
        break;
    case 13:
        func_801C6320((s32)arg0, 5);
        break;
    case 14:
        func_801C6320((s32)arg0, 1);
        break;
    }
    return 0;
}

void func_801C6594(Obj801C4C94 *arg0) {
    arg0->unk36 = 2;
    arg0->unk38 = 0x10;
    arg0->unk50 = func_801C61AC;
    arg0->unk54 = func_801C6460;
    arg0->unk58 = func_801C6238;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C6618(Obj801C52C0 *arg0) {
    func_801C6594((Obj801C4C94 *)arg0);
    arg0->unk58 = func_801C6258;
    arg0->unkFC = rand() & 0xFFF;
    arg0->unkFE = rand() & 0xFFF;
}

void func_801C6664(Obj801C4C94 *arg0) {
    func_801C6594(arg0);
}

void func_801C6684(Obj801C4C94 *arg0) {
    func_801C6594(arg0);
}

void func_801C66A4(Elem801C5EA8 *arg0, s32 arg1) {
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

s32 func_801C66F4(Elem801C5EA8 *arg0, s32 arg1, Elem801C66F4 **arg2, ...) {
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
        goto open_door;
    case 0x8201:
        mode = 4;
    open_door:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C66A4(arg0, mode);
        }
        return 1;
    }
    return 0;
}

s32 func_801C6810(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C6860(Elem801C5EA8 *arg0, s32 arg1) {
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
            D_801C7354 = speed;
            func_8001380C(&D_801C7350, &sub->unk8, rot);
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
            if (func_801C6810((struct Obj801C4EB8 *)sub) != 0) {
                func_801C66A4(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C6810((struct Obj801C4EB8 *)sub) == 0) {
                func_801C66A4(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C6B20(Elem801C5EA8 *arg0) {
    u8 id;

    switch (func_801C6860(arg0, arg0->unk38->unk7)) {
    case 1:
        id = arg0->unk38->unk8;
        if (id != 0) {
            func_8004CC30(id, (u8 *)((arg0 - D_801D0B68) + 0x3000), &arg0->unk2C->unk22, 0x64, 0x1F40, 0x2710, 0);
        }
        break;
    case 2:
        id = arg0->unk38->unk9;
        if (id != 0) {
            func_8004CE44(id, &arg0->unk2C->unk22, 0x78, 0);
        }
        break;
    }
}

void func_801C6BF4(Obj801C6BF4 *arg0) {
    s32 unused[36];
    Sub801C5EA8 *sub;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = sub;
    sub->unk0 = func_801C6B20;
    sub->unk4 = func_801C66F4;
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

s32 func_801C6D00(Obj801C6D00 *arg0, s32 arg1, Elem801C6D00 *arg2, ...) {
    Sub8004DE88 pos;
    Sub80087798 info;
    Sub801C6D00 *sub;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= (&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            pos.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            pos.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            sub->unk0 = 0xFFFF;
            if (sub->unk4 != 0) {
                func_8004CE44(sub->unk4, &arg0->unk10, sub->unk5, 0);
            }
            if (sub->unk3 != 0) {
                D_801C7358.unk0_17 = D_801C735C.unk0_17 = sub->unk3 * 100;
                func_800869F0(0, &pos, D_801C7358.unk0_17, sub->unk3 * 2 - 1, &D_801C7358);
            }
            if (sub->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 30, 20, sub->unk2, 0);
            }
            if (sub->unkC != 0 && sub->unkC != 0x63) {
                info.unk0 = 0x17;
                info.unk2 = sub->unkE;
                info.unk4 = sub->unkD;
                func_80087798(0, &pos, &info, sub->unkC, 1);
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

void func_801C6F58(Obj801C52C0 *arg0) {
    Task801C6254 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C6D00;
}

void func_801C6F94(Obj801C52C0_fdat000 *arg0) {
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

void func_801C7054(Obj801C52C0_fdat000 *arg0) {
    s32 unused[36];

    arg0->unk2C = (Sub801C5550 *)func_80072120(2);
    arg0->unk2C->unk10 = (Elem801C5EA8 *)arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C6F94;
}

void func_801C70A8(void) {
}

void func_801C70B0(void) {
    func_80056C6C(0x240, 0x180, 1, 0x20, 3, 0x40, 0x40);
}

void func_801C70F0(void) {
    if (D_801C7360 == 0) {
        func_8008C2FC(0);
        D_801C7360 = 1;
    }
    if (D_801C7364 != 0) {
        if (D_801C7364 == 0x528) {
            D_8019FBA8[0].unk0 &= ~0x40;
            D_8019FBA8[1].unk0 &= ~0x40;
        }
        D_801C7364++;
    }
    if (D_801C7368 == 1 && D_801C7364 != 0) {
        if (func_80052338() != 0) {
            func_8004DB18(5);
            D_801C7368 = 2;
        }
    }
    func_8008A80C();
}

s32 func_801C71D8(s32 arg0) {
    Sub801C71D8 *p;

    if (D_8019F528 == 0) {
        switch (arg0) {
        case 0:
            if (D_801C7364 != 0) {
                return 1;
            }
            if (D_801D3214->unk10 == 0) {
                func_8004CFC8(0x4F, 0x78);
                func_800529F0(0, 0, 0x3B);
                p = D_801D3220;
                D_801D3260->unk6 = 0x66;
                p->unk6 = 0x66;
                D_801C7364 = 1;
                return 1;
            }
            return 0;
        case 1:
            D_801C7368 = arg0;
            break;
        }
    }
    return 1;
}
