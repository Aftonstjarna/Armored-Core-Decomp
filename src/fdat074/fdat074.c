#include "common.h"
#include "fdat074.h"

INCLUDE_RODATA("asm/USA/fdat074/nonmatchings/fdat074", D_801C4B40);

void func_801C4D50(Obj801C5AF0 *arg0) {
    Sub801C4C94 vec;
    s32 len;

    func_800784F8(arg0, 400, 300, 500);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 == 0) {
            arg0->unk36 &= ~0x10;
        } else {
            arg0->unkCC.unk6--;
        }
    }
    if (arg0->unk40 != 0xFF && rand() < 0x2667) {
        arg0->unkCC.unk2 += 8;
        if (arg0->unkCC.unk2 > 300) {
            arg0->unkCC.unk2 = 300;
        }
    } else {
        func_80075FC0(arg0);
        func_80075BC0(arg0, &vec);
        if (vec.unk2 <= 0 || arg0->unkCC.unk2 > 0x4B0) {
            arg0->unkCC.unk2 -= 0x40;
            if (arg0->unkCC.unk2 < -0x780) {
                arg0->unkCC.unk2 = -0x780;
            }
        } else {
            arg0->unkCC.unk2 += 0x100;
            if (arg0->unkCC.unk2 > 0x2580) {
                arg0->unkCC.unk2 = 0x2580;
            }
        }
    }
    switch (arg0->unk3C) {
        case 3:
            func_80014728(arg0->unk12, &vec);
        move_slow:
            vec.unk0 >>= 1;
            vec.unk4 >>= 1;
            arg0->unkCC.unk0 += vec.unk0;
            arg0->unkCC.unk4 += vec.unk4;
            len = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
            if (len > 0x500 * 0x500) {
                len = SquareRoot0(len);
                arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0x500) / len;
                arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0x500) / len;
            }
            break;
        move_fast:
            vec.unk0 >>= 1;
            vec.unk4 >>= 1;
            arg0->unkCC.unk0 += vec.unk0;
            arg0->unkCC.unk4 += vec.unk4;
            len = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
            if (len > 0xA00 * 0xA00) {
                len = SquareRoot0(len);
                arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0xA00) / len;
                arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0xA00) / len;
            }
            break;
        case 4:
            func_80014728(arg0->unk12 + 0x800, &vec);
            goto move_slow;
        case 5:
            func_80014728(arg0->unk12 + 0x400, &vec);
            goto move_slow;
        case 6:
            func_80014728(arg0->unk12 - 0x400, &vec);
            goto move_slow;
        case 8:
            func_80014728(arg0->unk12 + 0x400, &vec);
            goto move_fast;
        case 9:
            func_80014728(arg0->unk12 - 0x400, &vec);
            goto move_fast;
        case 10:
            func_80014728(arg0->unk12, &vec);
            goto move_fast;
        default:
            func_800143B8(&arg0->unkCC, 0x80, 0x500, &arg0->unkCC);
            break;
    }
    func_8004CC30(0x89, &D_801A5DC0->unk1000, &arg0->unk8, 100, 8000, 8500, 0);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C5138(Obj801C5AF0 *arg0, s32 arg1) {
    if ((arg0->unk36 & 0x10) != 0) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
        case 0:
            func_800765E8(arg0, 0, 1, D_80076078);
            break;
        case 1:
            if (arg0->unk64 == 1) {
                func_800775B8(arg0, 1, 1, 0x200, &arg0->unkCC, func_801C4D50);
            } else {
                arg0->unkCC.unk2 = -0x40;
                arg0->unkCC.unk0 = arg0->unkCC.unk4 = arg0->unkCC.unk6 = 0;
                func_800775B8(arg0, 1, 1, 0x200, &arg0->unkCC, func_801C4D50);
            }
            break;
        case 2:
            func_800775B8(arg0, 2, 1, 0x200, &arg0->unkCC, func_801C4D50);
            break;
        case 3:
        case 10:
            func_800775B8(arg0, 3, 1, 0x200, &arg0->unkCC, func_801C4D50);
            break;
        case 4:
            func_800775B8(arg0, 4, 1, 0x200, &arg0->unkCC, func_801C4D50);
            break;
        case 5:
        case 8:
            func_800775B8(arg0, 5, 1, 0x200, &arg0->unkCC, func_801C4D50);
            break;
        case 6:
        case 9:
            func_800775B8(arg0, 6, 1, 0x200, &arg0->unkCC, func_801C4D50);
            break;
        case 7:
            if (arg0->unk64 == 1 && arg0->unk6E == 0) {
                arg0->unk36 &= ~0x10;
                func_800765E8(arg0, 0, 1, D_80076078);
                arg1 = 0;
            } else {
                func_800765E8(arg0, 1, -1, D_80076078);
            }
            break;
        case 0x81:
            func_800775B8(arg0, arg0->unk64, 0, 0x200, &arg0->unkCC, func_801C4D50);
            break;
    }
    if ((arg0->unk36 & 0x10) == 0) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5390(Obj801C5AF0 *arg0) {
    Buf801C5390 buf;
    Sub801C4C94 vec;

    if (func_800745D0(arg0, &vec, 1, 5, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, arg0->unk36, 10000, -0x100, 0x400, -0x200, 0x200, &buf) != 0 &&
        (buf.unk16 & 2) != 0) {
        arg0->unk76.unk0 = func_800132CC(arg0->unk76.unk0, buf.unk18, 0x18);
        arg0->unk76.unk6 = 0;
        return 1;
    }
    arg0->unk76 = D_80039C78;
    return 0;
}

void func_801C5498(Obj801C5AF0 *arg0) {
    Sub801C4C94 vec;
    s32 t;
    s32 diff;

    func_80078598();
    arg0->unk148 = 0xF0;
    arg0->unk15C = 0;
    t = (rsin(arg0->unkFC) + 0x1000) >> 1;
    arg0->unkFC += 0x40;
    LoadAverageCol(D_801C727C, D_801C7280, t, 0x1000 - t, arg0->unk14E);
    diff = *(s16 *)&arg0->unk2C - arg0->unkA;
    if (diff >= 0 && diff <= 0x1000) {
        vec.unk0 = arg0->unk8;
        vec.unk4 = arg0->unkC;
        vec.unk2 = *(s16 *)&arg0->unk2C;
        func_80056B54(arg0, &vec, 0, arg0->unk16, 0xFFFF, arg0->unk14E, (diff >> 2) + 0x400);
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, &D_801C7284) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (arg0->unk42 == 1) {
            if (func_801C5390(arg0) != 0) {
                if (arg0->unk3D == 0xC0 && arg0->unk3E == 0) {
                    if (func_80073714(arg0, 0x7FFFFFFF) < 1500 && rand() < 0xCCD) {
                        arg0->unk3E = 5;
                    }
                } else {
                    if (arg0->unk3F == 0) {
                        func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, &D_801C72A8, 1, 0, 1);
                        arg0->unk3F = 1;
                        arg0->unk148 = 0xFF;
                        arg0->unk14A = 0xB4;
                        arg0->unk14B = 0xA0;
                        arg0->unk14C = 0x8C;
                        arg0->unk15C = 0x20;
                        arg0->unk3E--;
                    } else {
                        arg0->unk3F--;
                    }
                }
            }
        } else {
            arg0->unk76.unk6 = -1;
        }
    }
}

void func_801C56A4(Obj801C56A4 *arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = vec.unk4 = 0;
    vec.unk2 = arg0->unk2C - func_80014D78(300) - 500;
    func_80075A90(arg0, arg1, &vec);
}

s32 func_801C5704(Obj801C5AF0 *arg0, s32 arg1, ...) {
    Sub801C4C94 vec;
    s32 dist;
    s32 r;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
        case 5:
        case 0x8100:
            return 0;
        case 4:
            if (arg0->unk40 != 0xFF) {
                arg0->unk40 = 0;
            }
            arg0->unk3C = 7;
            arg0->unk41 = 7;
            arg0->unk42 = 0;
            arg0->unk44 = func_80073904();
            return 0;
        case 1:
        case 2:
            if (arg0->unk42 == 0) {
                goto wake_up;
            }
            arg0->unk42 = 1;
            arg0->unk44 = func_80073904();
            r = rand() & 0xF;
            goto select_action;
    }
    switch (arg0->unk42) {
        case 0:
            if (dist >= 15000 && arg0->unkFE == 0) {
                return 0;
            }
        wake_up:
            arg0->unk42 = 1;
            arg0->unk44 = func_80073904();
            func_801C56A4((Obj801C56A4 *)arg0, 1);
            return 0;
        case 1:
            if (dist > 18000 && arg0->unkFE == 0) {
                arg0->unk42 = 0;
                arg0->unk44 = func_80073904();
                vec.unk0 = vec.unk4 = 0;
                vec.unk2 = 0x7FFF;
                func_80075A90((Obj801C56A4 *)arg0, 2, &vec);
            }
            if (dist <= 1600) {
                if ((rand() & 1) != 0) {
                    r = (rand() & 3) + 8;
                } else {
                    r = rand() & 0x1F;
                }
            } else {
                r = 34;
            }
        select_action:
            switch (r) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                    func_801C56A4((Obj801C56A4 *)arg0, 3);
                    break;
                case 6:
                case 7:
                    func_801C56A4((Obj801C56A4 *)arg0, 2);
                    break;
                case 8:
                case 9:
                    func_801C56A4((Obj801C56A4 *)arg0, 5);
                    break;
                case 10:
                case 11:
                    func_801C56A4((Obj801C56A4 *)arg0, 6);
                    break;
                case 32:
                    func_801C56A4((Obj801C56A4 *)arg0, 8);
                    break;
                case 33:
                    func_801C56A4((Obj801C56A4 *)arg0, 9);
                    break;
                case 34:
                    func_801C56A4((Obj801C56A4 *)arg0, 10);
                    break;
            }
            break;
    }
    if (arg0->unkFE != 0) {
        arg0->unkFE--;
    }
    return 0;
}

void func_801C596C(Obj801C5AF0 *arg0, Sub801C596C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_s1;

    arg0->unkFE = 0xA;
    if (arg1->unk4 != 0) {
        arg0->unk3C = 0x81;
        arg0->unk36 |= 0x10;
        temp_v0 = (func_80075798(arg0, arg1, arg2, arg3, 0xF33, &arg0->unkCC) - 0x200) & 0xFFF;
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        switch (temp_v0 >> 10) {
            case 0:
                var_s1 = 3;
                break;
            case 1:
                var_s1 = 6;
                break;
            case 2:
                var_s1 = 4;
                break;
            case 3:
                var_s1 = 5;
                break;
        }
        arg0->unk3C = 0x81;
        arg0->unk36 |= 0x10;
        func_800775B8(arg0, var_s1, 0, 0x200, &arg0->unkCC, func_801C4D50);
    }
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 100, 0x100);
        arg0->unkCC.unk6 = -1;
    } else {
        arg0->unkCC.unk6 = func_80075750(arg0, arg4);
    }
}

void func_801C5AF0(Obj801C5AF0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C5138;
    arg0->unk54 = func_801C5704;
    arg0->unk58 = func_801C5498;
    arg0->unk5C = func_801C596C;
    arg0->unk76.unk6 = 0;
    arg0->unkFC = 0;
    arg0->unkFE = 0;
    arg0->unk42 = 0;
    arg0->unk164 *= 4;
    arg0->unk44 = func_80073904();
    arg0->unk41 = 0;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C5BA4(Obj801C5AF0 *arg0) {
    Sub801C4C94 vec;
    s32 len;

    func_800784F8(arg0, 400, 300, 500);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto rise;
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
    rise:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
    }
    switch (arg0->unk3C) {
        case 2:
            func_80014728(arg0->unk12, &vec);
        move:
            vec.unk0 >>= 1;
            vec.unk4 >>= 1;
            arg0->unkCC.unk0 += vec.unk0;
            arg0->unkCC.unk4 += vec.unk4;
            len = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
            if (len > 0x3C0 * 0x3C0) {
                len = SquareRoot0(len);
                arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0x3C0) / len;
                arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0x3C0) / len;
            }
            break;
        case 3:
            func_80014728(arg0->unk12 + 0x800, &vec);
            goto move;
        case 4:
            func_80014728(arg0->unk12 + 0x400, &vec);
            goto move;
        case 5:
            func_80014728(arg0->unk12 - 0x400, &vec);
            goto move;
        default:
            func_800143B8(&arg0->unkCC, 0x80, 0x3C0, &arg0->unkCC);
            break;
    }
    func_8004C98C(0x80, &D_801A5DC0->unk1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 8500, 0, 50);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C5E74(Obj801C5AF0 *arg0, s32 arg1) {
    if ((arg0->unk36 & 0x10) != 0) {
        arg1 = arg0->unk3C;
    }
    D_801A5DC8 = 0;
    switch (arg1) {
        case 1:
            func_800775B8(arg0, 0, 1, 0x200, &arg0->unkCC, func_801C5BA4);
            break;
        case 2:
            func_800775B8(arg0, 1, 1, 0x200, &arg0->unkCC, func_801C5BA4);
            break;
        case 3:
            func_800775B8(arg0, 2, 1, 0x200, &arg0->unkCC, func_801C5BA4);
            break;
        case 4:
            func_800775B8(arg0, 3, 1, 0x200, &arg0->unkCC, func_801C5BA4);
            break;
        case 5:
            func_800775B8(arg0, 4, 1, 0x200, &arg0->unkCC, func_801C5BA4);
            break;
        case 0x81:
            func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C5BA4);
            break;
        case 0:
        default:
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk72 = 0x200;
            break;
    }
    if ((arg0->unk36 & 0x10) == 0) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5FB4(Obj801C5AF0 *arg0) {
    Buf801C5390 buf;
    Sub801C4C94 vec;

    if (func_800745D0(arg0, &vec, 1, 0, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 8, arg0->unk36, 15000, -600, 600, -1600, 1600, &buf) != 0 &&
        (buf.unk16 & 2) != 0) {
        arg0->unk76.unk0 = buf.unk18;
        arg0->unk76.unk2 = -buf.unk1A;
        arg0->unk76.unk4 = 0;
        return 1;
    }
    arg0->unk76.unk4 = 0;
    arg0->unk76.unk2 = 0;
    arg0->unk76.unk0 = 0;
    return 0;
}

void func_801C60A8(Obj801C5AF0 *arg0) {
    func_80078598();
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, &D_801C72C8) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (func_801C5FB4(arg0) != 0 && arg0->unk3F == 0) {
            func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, &D_801C72EC, 1, 0, 1, 0, 0, arg0->unk48);
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xC8;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk15C = 1;
            arg0->unk3F = (rand() & 0x1F) + 0x32;
        }
        if (arg0->unk3F != 0) {
            arg0->unk3F--;
        }
    }
}

void func_801C61C8(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014D78(2000) - 1000;
    vec.unk4 = func_80014D78(2000) - 1000;
    vec.unk2 = -func_80014D78(2000);
    func_800759A4(arg0, arg1, &vec);
}

void func_801C6238(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D30(1000);
    func_80075A18(arg0, arg1, &vec);
}

void func_801C62A0(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D30(1000);
    func_80075A54(arg0, arg1, &vec);
}

s32 func_801C6308(Obj801C5AF0 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 r;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
        case 5:
        case 0x8100:
            return 0;
        case 4:
            if (arg0->unk40 != 0xFF) {
                arg0->unk40 = 0;
            }
            arg0->unk36 &= ~0x10;
            break;
        case 1:
        case 2:
            r = rand() & 0xF;
            goto select_action;
    }
    if (dist > 7000) {
        func_801C61C8((s32)arg0, 2);
        return 0;
    }
    r = rand() & 0x3F;
select_action:
    switch (r) {
        case 0:
        case 1:
        case 2:
            func_801C61C8((s32)arg0, 2);
            break;
        case 3:
            func_801C61C8((s32)arg0, 3);
            break;
        case 4:
        case 5:
            func_801C6238((s32)arg0, 2);
            break;
        case 6:
        case 7:
            func_801C62A0((s32)arg0, 2);
            break;
        case 8:
            func_801C6238((s32)arg0, 3);
            break;
        case 11:
            func_801C62A0((s32)arg0, 3);
            break;
        case 12:
            func_801C61C8((s32)arg0, 4);
            break;
        case 13:
            func_801C61C8((s32)arg0, 5);
            break;
        case 14:
            func_801C61C8((s32)arg0, 1);
            break;
    }
    return 0;
}

void func_801C64AC(Obj801C5AF0 *arg0, Sub801C596C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk3D == 0xC0) {
        arg0->unk3C = 0x81;
        arg0->unk36 |= 0x10;
        func_80075798(arg0, arg1, arg2, arg3, 0xF33, &arg0->unkCC);
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C5BA4);
        if (arg0->unk160 == 0) {
            func_80075418(arg0, arg1, arg4, 100, -1);
            arg0->unkCC.unk6 = -1;
        } else {
            arg0->unkCC.unk6 = func_80075750(arg0, arg4);
        }
    } else if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 50, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C65E8(Obj801C5AF0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C5E74;
    arg0->unk54 = func_801C6308;
    arg0->unk58 = func_801C60A8;
    arg0->unk5C = func_801C64AC;
    arg0->unk76.unk6 = 0;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

s32 func_801C6680(Obj801C5AF0 *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C4C94 pos;
    Sub801C6680Param sp20;
    Sub801C6680 *info;
    Sub801C6680Hit *hit;
    s32 hp;

    if (arg1 == 0x8000) {
        info = (Sub801C6680 *)arg0->unk38;
        hp = info->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hit = *((Sub801C6680Hit **)(&arg2 + 1));
        hp -= hit->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            info->unk0 = 0xFFFF;
            if (info->unk4 != 0) {
                func_8004CE44(info->unk4, &arg0->unk10, info->unk5, 0);
            }
            if (info->unk3 != 0) {
                D_801C730C.unk11 = D_801C7310.unk11 = info->unk3 * 100;
                func_800869F0(0, &pos, D_801C730C.unk11, info->unk3 * 2 - 1, &D_801C730C);
            }
            if (info->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 30, 20, info->unk2, 0);
            }
            if (info->unkC != 0 && info->unkC != 99) {
                sp20.unk0 = 0x17;
                sp20.unk2 = info->unkE;
                sp20.unk4 = info->unkD;
                func_80087798(0, &pos, &sp20, info->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (info->unkC != 99) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(info->unk6, info->unk7, info->unk8, info->unkA, info->unkB);
            } else {
                if (info->unkC != 99) {
                    func_8006D39C(arg0);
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

void func_801C68D8(Obj801C5AF0 *arg0) {
    Sub801C68D8 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C6680;
}

void func_801C6914(Obj801C5AF0 *arg0) {
    Sub801C6914 *info;
    Elem8019FAB8 *e;
    Obj801C5AF0 *obj;
    s32 i;

    info = arg0->unk38;
    e = &D_8019FAB8.unk0[info->unk2];
    i = info->unk3;
    do {
        if (e->unkA != -1) {
            if (e->unk0 == 1) {
                obj = &D_8019FAB8.unk2C00[e->unk1];
                if (info->unk0 == 1 && obj->unk40 == 0xFF) {
                    return;
                }
                if (obj->unk160 >= info->unk0 - 1) {
                    return;
                }
            } else if (e->unk0 != 3) {
                return;
            }
        }
        e++;
        i--;
    } while (i != 0);
    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(info->unk4, info->unk5, info->unk6, info->unk8, info->unk9);
    }
}

void func_801C6A3C(Obj801C5AF0 *arg0) {
    Sub801C68D8 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C6914;
}

void func_801C6A78(Obj801C6B58 *arg0) {
    Sub801C4C94 vec0;
    Sub801C4C94 vec1;

    vec0.unk0 = arg0->unk0 + ((s8)arg0->unk22 << 8);
    vec0.unk2 = arg0->unk2 + ((s8)arg0->unk23 << 8);
    vec0.unk4 = arg0->unk4 + ((s8)arg0->unk24 << 8);
    vec1.unk0 = arg0->unk0 + ((s8)arg0->unk25 << 8);
    vec1.unk2 = arg0->unk2 + ((s8)arg0->unk26 << 8);
    vec1.unk4 = arg0->unk4 + ((s8)arg0->unk27 << 8);
    func_8004D610(&vec0, &vec1, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C6B58(Obj801C6B58 *arg0) {
    Sub801C6B58 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6A78;
}

void func_801C6B94(Obj801C6B94 *arg0) {
    Sub801C6B94 box;
    Obj801C5AF0 *obj;
    s32 i;

    box.unk0.unk0 = arg0->unk0 + ((s8)arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0 + ((s8)arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk2 + ((s8)arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk2 + ((s8)arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk4 + ((s8)arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk4 + ((s8)arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (D_801A26B8[0].unk8 >= box.unk0.unk0 && D_801A26B8[0].unk8 <= box.unk8.unk0 &&
            D_801A26B8[0].unkA >= box.unk0.unk2 && D_801A26B8[0].unkA <= box.unk8.unk2 &&
            D_801A26B8[0].unkC >= box.unk0.unk4 && D_801A26B8[0].unkC <= box.unk8.unk4) {
            ((Sub80040FB0 *)&D_800411C6)[-1].unk0 |= 1 << arg0->unk28;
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
        obj = &D_801A26B8[1];
        i = 0xF;
        do {
            if (obj->unk0 != NULL && (obj->unk36 & 0x100)) {
                if (obj->unk8 < box.unk0.unk0 || obj->unk8 > box.unk8.unk0 ||
                    obj->unkA < box.unk0.unk2 || obj->unkA > box.unk8.unk2 ||
                    obj->unkC < box.unk0.unk4 || obj->unkC > box.unk8.unk4) {
                    if (obj->unk54 != NULL) {
                        obj->unk54(obj, 8, &box);
                    }
                }
            }
            obj++;
            i--;
        } while (i != 0);
    }
}

void func_801C6EB0(Obj801C6B58 *arg0) {
    Sub801C6B58 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6B94;
}

void func_801C6EEC(void) {
}

Obj801C5AF0 *func_801C6EF4(void) {
    Obj801C5AF0 *obj;
    Obj801C5AF0 *best;
    s32 r;
    s32 i;
    s32 max;

    obj = D_801A26B8;
    best = NULL;
    i = 0x10;
    max = -1;
    do {
        if (obj->unk0 != NULL && (obj->unk36 & 7) == 2) {
            r = rand();
            if (max < r) {
                max = r;
                best = obj;
            }
        }
        i--;
        obj++;
    } while (i != 0);
    return best;
}

void func_801C6FA0(void) {
    Obj801C5AF0 *obj;
    s32 i;

    func_8008A80C();
    if (D_8019F528 == 0) {
        if (D_801C7314 == 0x528) {
            func_800529F0(0, 0, 0x54);
        } else if (D_801C7314 > 0x528) {
            if (D_801C731C < 3 && func_80052338() != 0) {
                if (D_801C7318 == 0) {
                    Sub801C6FA0 sp28 = { 7, 10000, 16 };
                    Sub801C4C94 sp30;

                    i = 6;
                    do {
                        obj = func_801C6EF4();
                        sp30 = D_80198C14[0];
                        sp30.unk0 += func_80014D78(0x200) - 0x100;
                        sp30.unk2 += func_80014D78(0x200) - 0x100;
                        if (obj != NULL) {
                            func_800862E8(D_801A26B8, &sp28, &D_80198C14[-1], &sp30, &D_80039C78, 0x30, 0xA, 0, obj)->unk12 = 0xC8;
                        }
                        i--;
                    } while (i != 0);
                    D_801C7318 = 0x42;
                    D_801C731C++;
                } else {
                    D_801C7318--;
                }
            }
        }
        if (D_801C7314 < 0xFFFF) {
            D_801C7314++;
        }
    }
}

void func_801C7190(void) {
    func_80056C6C(1, 0x1FB, 1, 1, 2, 0xD, 1);
}

s32 func_801C71D4(s32 arg0) {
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

void func_801C7220(s32 arg0, s32 *arg1) {
    if (func_801C71D4(2) + func_801C71D4(3) == 0) {
        *arg1 -= 5000;
    }
}
