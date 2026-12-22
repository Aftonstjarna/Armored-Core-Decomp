#include "common.h"
#include "main.h"

void __main(void) {
}

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", __SN_ENTRY_POINT);

void func_80011F28(void) {
    __main();
    func_80015538(D_80039CC0, 0, ((s32)0x801F8000 - (s32)D_80039CC0) >> 2);
    CdInit();
    func_8002A490(D_8004A268, 0, 0x10);
    InitPAD(D_8004A268, 8, &D_8004A268[1], 8);
    InitCARD(0);
    StartCARD();
    _bu_init();
    StartPAD();
    ChangeClearPAD(0);
    ExitCriticalSection();
    func_800122A8();
}

void func_80011FD8(u32 *arg0) {
    Obj80011FD8 tim;

    OpenTIM(arg0);
    while (ReadTIM(&tim) != 0) {
        if (tim.unk8 != NULL) {
            LoadImage(tim.unk4, tim.unk8);
        }
        if (tim.unk10 != NULL) {
            LoadImage(tim.unkC, tim.unk10);
        }
    }
}

void func_80012048(void) {
    s32 c;

    if ((D_80049FA0.unk0 & 0xC0) == 0) {
        DrawSync(0);
        c = rsin(D_80049FA0.unk0) / 96 + 100;
        D_80049FA0.unk4.unkE = 0xC00;
        D_80049FA0.unk4.unk16 = 0x20;
        D_80049FA0.unk4.unk8 = 0x20;
        D_80049FA0.unk4.unkA = 0x60;
        D_80049FA0.unk4.unk10 = 0x11F;
        D_80049FA0.unk4.unk12 = 0x60;
        D_80049FA0.unk4.unk18 = 0x20;
        D_80049FA0.unk4.unk1A = 0x90;
        D_80049FA0.unk4.unk20 = 0x11F;
        D_80049FA0.unk4.unk22 = 0x90;
        D_80049FA0.unk4.unkC = 0;
        D_80049FA0.unk4.unkD = 0;
        D_80049FA0.unk4.unk14 = 0xFF;
        D_80049FA0.unk4.unk15 = 0;
        D_80049FA0.unk4.unk1C = 0;
        D_80049FA0.unk4.unk1D = 0x30;
        D_80049FA0.unk4.unk24 = 0xFF;
        D_80049FA0.unk4.unk25 = 0x30;
        D_80049FA0.unk4.unk3 = 9;
        D_80049FA0.unk4.unk7 = 0x2C;
        D_80049FA0.unk4.unk4 = c;
        D_80049FA0.unk4.unk5 = c;
        D_80049FA0.unk4.unk6 = c;
        DrawPrim(&D_80049FA0.unk4);
    }
    D_80049FA0.unk0 += 0x40;
}

void func_800121AC(void) {
    Obj800121AC disp;
    Sub800121AC draw;

    SetDispMask(0);
    DrawSync(0);
    ClearImage(D_80039C60, 0, 0, 0);
    func_800165E4(1, 0x65, D_800112C8);
    DrawSync(0);
    func_80011FD8(D_800112C8);
    DrawSync(0);
    SetDefDispEnv(&disp, 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(&draw, 0, 0xF0, 0x140, 0xF0);
    PutDispEnv(&disp);
    PutDrawEnv(&draw);
    D_80049F98 = (s32)func_80012048;
    D_80049FA0.unk0 = 0;
    SetDispMask(1);
}

void func_80012298(void) {
    D_80049F98 = 0;
}

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_800122A8);

s32 func_800125D0(u8 *arg0, s32 arg1) {
    s32 div = 100000;
    s32 len = 0;
    s32 started = 0;
    s32 i;

    if (arg1 < 0) {
        *arg0++ = '-';
        len = 1;
        arg1 = -arg1;
    }
    for (i = 0; i < 6; i++) {
        s32 digit = arg1 / div;

        arg1 %= div;
        if (digit != 0 || started != 0 || i == 5) {
            *arg0++ = digit + '0';
            len++;
            started = 1;
        }
        div /= 10;
    }
    *arg0 = 0;
    return len;
}

void func_80012670(u8 *arg0, s32 arg1, s32 arg2) {
    arg0 += arg2;
    *arg0-- = 0;
    for (arg2--; arg2 != -1; arg2--) {
        *arg0-- = arg1 % 10 + '0';
        arg1 /= 10;
    }
}

s32 func_800126D8(Obj800138F0 *arg0, s32 arg1, s32 arg2, Obj800138F0 *arg3) {
    s32 dx;
    s32 dz;
    s32 dy;
    s32 dist2;

    dx = arg3->unk0 - arg0->unk0;
    if (dx >= -arg1 && dx <= arg1) {
        dz = arg3->unk4 - arg0->unk4;
        if (dz >= -arg1 && dz <= arg1) {
            dy = arg3->unk2 - arg0->unk2;
            if (dy >= -arg1 && dy <= arg1) {
                dx >>= 1;
                dz >>= 1;
                dy >>= 1;
                dist2 = dx * dx + dz * dz + dy * dy;
                if (dist2 <= arg2) {
                    return dist2;
                }
            }
        }
    }
    return -1;
}

s32 func_80012794(Obj800138F0 *arg0, s32 arg1, s32 arg2, Obj800138F0 *arg3, Obj800138F0 *arg4, s32 arg5, s32 arg6) {
    s32 radSum;
    s32 dx;
    s32 dz;
    s32 distSq;
    s32 radSq;
    s32 dy;
    s32 absDy;
    s32 absVy;
    s32 tx;
    s32 tz;
    s32 dist;
    s16 prev;

    radSum = arg1 + arg5;
    dx = arg4->unk0 - arg0->unk0;
    if (dx < -radSum || dx > radSum) {
        return 0;
    }
    dz = arg4->unk4 - arg0->unk4;
    if (dz < -radSum || dz > radSum) {
        return 0;
    }
    if (arg4->unk2 > arg0->unk2) {
        if (arg0->unk2 >= arg4->unk2 - arg6) {
            goto in_cyl;
        }
        return 0;
    }
    if (arg0->unk2 - arg2 > arg4->unk2) {
        return 0;
    }
in_cyl:
    distSq = dx * dx + dz * dz;
    radSq = radSum * radSum;
    if (distSq > radSq) {
        return 0;
    }
    if (arg3 == NULL) {
    ret1:
        return 1;
    }
    if (arg3->unk2 > 0) {
        dy = arg0->unk2 - (arg4->unk2 - arg6) + 1;
    check_y:
        absDy = abs(dy);
        absVy = abs(arg3->unk2);
        tx = (abs(arg3->unk0) * absDy / absVy + abs(dx)) >> 2;
        tz = (abs(arg3->unk4) * absDy / absVy + abs(dz)) >> 2;
        if (tx * tx + tz * tz <= (radSq >> 4)) {
            arg0->unk2 -= dy;
            arg3->unk2 -= dy;
            goto ret1;
        }
    horiz:
        dist = SquareRoot0(distSq);
        if (dist != 0) {
            radSum += radSum >> 2;
            dx = (dx * radSum) / dist;
            dz = (dz * radSum) / dist;
            prev = arg0->unk0 - arg3->unk0;
            arg0->unk0 = arg4->unk0 - dx;
            arg3->unk0 = arg0->unk0 - prev;
            prev = arg0->unk4 - arg3->unk4;
            arg0->unk4 = arg4->unk4 - dz;
            arg3->unk4 = arg0->unk4 - prev;
            goto ret1;
        }
        goto ret0;
    }
    if (arg3->unk2 < 0) {
        dy = (arg0->unk2 - arg2) - arg4->unk2 - 1;
        goto check_y;
    }
    goto horiz;
ret0:
    return 0;
}

s32 func_80012A78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6) {
    s32 absDx;
    s32 absDz;
    s32 m;
    s32 b;
    s32 c2;
    s32 a;
    s32 flags;
    s32 *out6;

    absDx = abs(arg2);
    absDz = abs(arg3);
    out6 = arg6;
    if (absDx > absDz) {
    x_major:
        {
            s32 c;
            s32 disc;
            s32 root;
            s32 r1;
            s32 r2;
            s32 d1;
            s32 d2;

            m = (arg3 << 6) / arg2;
            b = ((-m * arg0) >> 6) + arg1;
            a = m * m + 0x1000;
            c2 = (m * b) << 1;
            c = b * b - arg4;
            disc = (c2 >> 6) * (c2 >> 6) - (a >> 4) * (c >> 6);
            if (disc < 0) {
                return 0;
            }
            root = SquareRoot0(disc);
            root <<= 6;
            r1 = ((-c2 + root) << 5) / a;
            flags = 0;
            r2 = ((-c2 - root) << 5) / a;
            d1 = r1 - arg0;
            if (arg2 >= 0) {
                if (d1 < 0 || d1 > arg2) {
                    flags = 1;
                }
            } else if (d1 > 0 || d1 < arg2) {
                flags = 1;
            } else {
                d1 = -d1;
            }
            d2 = r2 - arg0;
            if (arg2 > 0) {
                if (d2 < 0 || d2 > arg2) {
                    flags |= 2;
                }
            } else if (d2 > 0 || d2 < arg2) {
                flags |= 2;
            } else {
                d2 = -d2;
            }
            switch (flags) {
            case 0:
                if (d2 < d1) {
                    r1 = r2;
                }
                break;
            case 1:
                r1 = r2;
                break;
            case 2:
                break;
            case 3:
                return 0;
            }
            *arg5 = r1;
            *out6 = ((m * r1) >> 6) + b;
            return 1;
        }
    }
    if (absDz > absDx) {
        s32 c;
        s32 disc;
        s32 root;
        s32 r1;
        s32 r2;
        s32 d1;
        s32 d2;

        m = (arg2 << 6) / arg3;
        b = ((-m * arg1) >> 6) + arg0;
        a = m * m + 0x1000;
        c2 = (m * b) << 1;
        c = b * b - arg4;
        disc = (c2 >> 6) * (c2 >> 6) - (a >> 4) * (c >> 6);
        if (disc < 0) {
            return 0;
        }
        root = SquareRoot0(disc);
        root <<= 6;
        r1 = ((-c2 + root) << 5) / a;
        flags = 0;
        r2 = ((-c2 - root) << 5) / a;
        d1 = r1 - arg1;
        if (arg3 >= 0) {
            if (d1 < 0 || d1 > arg3) {
                flags = 1;
            }
        } else if (d1 > 0 || d1 < arg3) {
            flags = 1;
        } else {
            d1 = -d1;
        }
        d2 = r2 - arg1;
        if (arg3 > 0) {
            if (d2 < 0 || d2 > arg3) {
                flags |= 2;
            }
        } else if (d2 > 0 || d2 < arg3) {
            flags |= 2;
        } else {
            d2 = -d2;
        }
        switch (flags) {
        case 0:
            if (d2 < d1) {
                r1 = r2;
            }
            break;
        case 1:
            r1 = r2;
            break;
        case 2:
            break;
        case 3:
            return 0;
        }
        *out6 = r1;
        *arg5 = ((m * r1) >> 6) + b;
        return 2;
    }
    if (arg2 != 0) {
        goto x_major;
    }
    return 0;
}

s32 func_80012E5C(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2, Obj800138F0 *arg3, s32 arg4, s32 arg5) {
    s32 min;
    s32 max;
    s32 cMin;
    s32 cMax;
    s32 radSq;
    s32 dx;
    s32 dz;
    s32 dy;
    s32 hx;
    s32 hz;
    s32 hitX;
    s32 hitZ;

    if (arg1->unk0 >= 0) {
        min = arg0->unk0;
        max = min + arg1->unk0;
    } else {
        max = arg0->unk0;
        min = max + arg1->unk0;
    }
    cMin = arg3->unk0 - arg4;
    cMax = arg3->unk0 + arg4;
    if (min < cMin ? max < cMin : min > cMax) {
        return 0;
    }
    if (arg1->unk4 >= 0) {
        min = arg0->unk4;
        max = min + arg1->unk4;
    } else {
        max = arg0->unk4;
        min = max + arg1->unk4;
    }
    cMin = arg3->unk4 - arg4;
    cMax = arg3->unk4 + arg4;
    if (min < cMin ? max < cMin : min > cMax) {
        return 0;
    }
    if (arg1->unk2 >= 0) {
        min = arg0->unk2;
        max = min + arg1->unk2;
    } else {
        max = arg0->unk2;
        min = max + arg1->unk2;
    }
    cMin = arg3->unk2 - arg5;
    cMax = arg3->unk2;
    if (min < cMin ? max < cMin : min > cMax) {
        return 0;
    }
    radSq = arg4 * arg4;
    dx = arg3->unk0 - arg0->unk0;
    dz = arg3->unk4 - arg0->unk4;
    if (arg1->unk2 > 0) {
        dy = arg3->unk2 - arg0->unk2;
    check_cap:
        hx = ((arg1->unk0 * dy) / arg1->unk2 + dx) >> 2;
        hz = ((arg1->unk4 * dy) / arg1->unk2 + dz) >> 2;
        if (hx * hx + hz * hz <= (radSq >> 4)) {
            arg2->unk0 = arg0->unk0 + hx;
            arg2->unk2 = arg0->unk2 + dy;
            arg2->unk4 = arg0->unk4 + hz;
            return 1;
        }
        if (func_80012A78(-dx, -dz, arg1->unk0, arg1->unk4, radSq, &hitX, &hitZ) == 0) {
            return 0;
        }
        arg2->unk0 = arg3->unk0 + hitX;
        arg2->unk4 = arg3->unk4 + hitZ;
        dx = arg2->unk0 - arg0->unk0;
        dz = arg2->unk4 - arg0->unk4;
        if (abs(dx) >= abs(dz)) {
            arg2->unk2 = arg0->unk2 + (arg1->unk2 * dx) / arg1->unk0;
        } else {
            arg2->unk2 = arg0->unk2 + (arg1->unk2 * dz) / arg1->unk4;
        }
        return 1;
    }
    if (arg1->unk2 < 0) {
        dy = (arg3->unk2 - arg5) - arg0->unk2;
        goto check_cap;
    }
    if (func_80012A78(-dx, -dz, arg1->unk0, arg1->unk4, radSq, &hitX, &hitZ) != 0) {
        arg2->unk2 = arg0->unk2;
        arg2->unk0 = arg3->unk0 + hitX;
        arg2->unk4 = arg3->unk4 + hitZ;
        return 1;
    }
    return 0;
}

void func_800131D0(Obj800131D0 *arg0, s32 arg1, s32 arg2) {
    s32 tmp;

    tmp = abs(arg2 % arg1);
    arg0->unk4 = (arg1 + 1) >> 1;
    arg0->unk0 = arg2 / arg1;
    arg0->unk6 = tmp;
    tmp = arg0->unk0;
    if (arg2 >= 0) {
        tmp++;
    } else {
        tmp--;
    }
    arg0->unk2 = tmp;
}

void func_8001321C(s32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 < *arg1) {
        *arg1 = arg0;
    } else if (*arg2 < arg0) {
        *arg2 = arg0;
    }
}

void func_80013258(s32 arg0, s32 *arg1, s32 arg2, s32 *arg3) {
    if (*arg1 < arg0) {
        *arg1 = arg0;
        *arg3 = arg2;
    }
}

void func_8001327C(s32 arg0, s32 *arg1, s32 arg2, s32 *arg3) {
    if (arg0 < *arg1) {
        *arg1 = arg0;
        *arg3 = arg2;
    }
}

s32 func_800132A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 < arg2) {
        return arg1 >= arg2;
    }
    if (arg2 < arg0) {
        return arg3 >= arg0;
    }
    return 1;
}

s16 func_800132CC(s16 arg0, s16 arg1, s32 arg2) {
    arg0 &= 0xFFF;
    arg1 &= 0xFFF;
    if (arg1 == arg0) {
        return arg1;
    }
    if (arg0 < arg1) {
        if (arg1 - arg0 <= 0x800) {
            arg0 += arg2;
            if (arg0 > arg1) {
                return arg1;
            }
        } else {
            arg0 = (arg0 - arg2) & 0xFFF;
            if (arg0 >= 0x800 && arg0 <= arg1) {
                return arg1;
            }
        }
    } else {
        if (arg0 - arg1 <= 0x800) {
            arg0 -= arg2;
            if (arg0 < arg1) {
                return arg1;
            }
        } else {
            arg0 = (arg0 + arg2) & 0xFFF;
            if (arg0 <= 0x800 && arg0 >= arg1) {
                return arg1;
            }
        }
    }
    return arg0;
}

s32 func_80013390(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 > 0) {
        if (arg0 < arg1) {
            arg0 += arg2;
            if (arg1 < arg0) {
                arg0 = arg1;
            }
        } else if (arg1 < arg0) {
            arg0 -= arg2;
            if (arg0 < arg1) {
                arg0 = arg1;
            }
        }
    } else {
        if (arg1 < arg0) {
            arg0 += arg2;
            if (arg0 < arg1) {
                arg0 = arg1;
            }
        } else if (arg0 < arg1) {
            arg0 -= arg2;
            if (arg1 < arg0) {
                arg0 = arg1;
            }
        }
    }
    return arg0;
}

s32 func_800133F8(s32 arg0, s32 arg1) {
    if (arg0 > 0) {
        arg0 += arg1;
        if (arg0 < 0) {
            arg0 = 0;
        }
    } else {
        arg0 += arg1;
        if (arg0 > 0) {
            arg0 = 0;
        }
    }
    return arg0;
}

s32 func_80013430(Obj80013430 *arg0, Obj80013430 *arg1, s32 arg2, Obj800138F0 *arg3) {
    s32 x;
    s32 y;
    s32 z;
    s32 len;

    x = arg1->unk0 - arg0->unk0;
    y = arg1->unk4 - arg0->unk4;
    z = arg1->unk8 - arg0->unk8;
    len = func_80014988(x, y, z);
    arg3->unk0 = x * arg2 / len;
    arg3->unk2 = y * arg2 / len;
    arg3->unk4 = z * arg2 / len;
    return len;
}

s32 func_80013510(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (func_800148E4((s16)arg0, (s16)arg1, arg3 >> 1) != 0 && arg2 <= arg3 && arg2 >= -arg3) {
        return arg0 - arg1;
    }
    if (arg1 != arg0) {
        if (func_80014920((s16)arg1, (s16)arg0) != 0) {
            arg2 -= arg3;
        } else {
            arg2 += arg3;
        }
    }
    if (arg2 > 0) {
        arg2 -= arg4;
    } else if (arg2 < 0) {
        arg2 += arg4;
    }
    return arg2;
}

void func_800135E8(Obj80013A88 *arg0, Obj80013A88 *arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        arg1->unk0 = arg0->unk0;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = arg0->unk4;
        arg1->unk6 = arg0->unk6;
        arg1->unk8 = arg0->unk8;
        arg1->unkA = arg0->unkA;
        arg1->unkC = arg0->unkC;
        arg1->unkE = arg0->unkE;
        arg1->unk10 = arg0->unk10;
        break;
    case 1:
        arg1->unk0 = -arg0->unk4;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = arg0->unk0;
        arg1->unk6 = -arg0->unkA;
        arg1->unk8 = arg0->unk8;
        arg1->unkA = arg0->unk6;
        arg1->unkC = -arg0->unk10;
        arg1->unkE = arg0->unkE;
        arg1->unk10 = arg0->unkC;
        break;
    case 2:
        arg1->unk0 = -arg0->unk0;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = -arg0->unk4;
        arg1->unk6 = -arg0->unk6;
        arg1->unk8 = arg0->unk8;
        arg1->unkA = -arg0->unkA;
        arg1->unkC = -arg0->unkC;
        arg1->unkE = arg0->unkE;
        arg1->unk10 = -arg0->unk10;
        break;
    case 3:
        arg1->unk0 = arg0->unk4;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = -arg0->unk0;
        arg1->unk6 = arg0->unkA;
        arg1->unk8 = arg0->unk8;
        arg1->unkA = -arg0->unk6;
        arg1->unkC = arg0->unk10;
        arg1->unkE = arg0->unkE;
        arg1->unk10 = -arg0->unkC;
        break;
    }
}

void func_8001380C(Obj800138F0 *arg0, Obj800138F0 *arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        arg1->unk0 = arg0->unk0;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = arg0->unk4;
        break;
    case 1:
        arg1->unk0 = -arg0->unk4;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = arg0->unk0;
        break;
    case 2:
        arg1->unk0 = -arg0->unk0;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = -arg0->unk4;
        break;
    case 3:
        arg1->unk0 = arg0->unk4;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = -arg0->unk0;
        break;
    }
}

void func_800138F0(Obj800138F0 *arg0, Obj800138F0 *arg1, s32 arg2) {
    s32 s;
    s32 c;

    s = rsin(arg2);
    c = rcos(arg2);
    arg1->unk0 = (arg0->unk0 * c - arg0->unk4 * s) >> 12;
    arg1->unk4 = (arg0->unk0 * s + arg0->unk4 * c) >> 12;
    arg1->unk2 = arg0->unk2;
}

void func_800139A4(Obj80013430 *arg0, Obj80013430 *arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        arg1->unk0 = arg0->unk0;
        arg1->unk4 = arg0->unk4;
        arg1->unk8 = arg0->unk8;
        break;
    case 1:
        arg1->unk0 = -arg0->unk8;
        arg1->unk4 = arg0->unk4;
        arg1->unk8 = arg0->unk0;
        break;
    case 2:
        arg1->unk0 = -arg0->unk0;
        arg1->unk4 = arg0->unk4;
        arg1->unk8 = -arg0->unk8;
        break;
    case 3:
        arg1->unk0 = arg0->unk8;
        arg1->unk4 = arg0->unk4;
        arg1->unk8 = -arg0->unk0;
        break;
    }
}

void func_80013A88(s16 arg0, Obj80013A88 *arg1) {
    s16 s;
    s16 c;

    s = rsin(arg0);
    c = rcos(arg0);
    arg1->unk0 = 0x1000;
    arg1->unk2 = 0;
    arg1->unk4 = 0;
    arg1->unk6 = 0;
    arg1->unk8 = c;
    arg1->unkA = -s;
    arg1->unkC = 0;
    arg1->unkE = s;
    arg1->unk10 = c;
}

void func_80013AFC(s16 arg0, Obj80013A88 *arg1) {
    s16 s;
    s16 c;

    s = rsin(arg0);
    c = rcos(arg0);
    arg1->unk4 = s;
    arg1->unk0 = c;
    arg1->unk2 = 0;
    arg1->unk6 = 0;
    arg1->unk8 = 0x1000;
    arg1->unkA = 0;
    arg1->unkC = -s;
    arg1->unkE = 0;
    arg1->unk10 = c;
}

void func_80013B74(s16 arg0, Obj80013A88 *arg1) {
    s16 s;
    s16 c;

    s = rsin(arg0);
    c = rcos(arg0);
    arg1->unk0 = c;
    arg1->unk2 = -s;
    arg1->unk8 = c;
    arg1->unk4 = 0;
    arg1->unk6 = s;
    arg1->unkA = 0;
    arg1->unkC = 0;
    arg1->unkE = 0;
    arg1->unk10 = 0x1000;
}

void func_80013BE8(Obj800138F0 *arg0, Obj80013A88 *arg1) {
    Obj80013A88 m;

    func_80013AFC(arg0->unk2, &m);
    func_80013A88(arg0->unk0, arg1);
    MulMatrix(arg1, &m);
    func_80013B74(arg0->unk4, &m);
    MulMatrix2(&m, arg1);
}

void func_80013C54(Obj800138F0 *arg0, Obj80013A88 *arg1) {
    Obj80013A88 m;

    func_80013AFC(arg0->unk2, &m);
    func_80013B74(arg0->unk4, arg1);
    MulMatrix(arg1, &m);
    func_80013A88(arg0->unk0, &m);
    MulMatrix2(&m, arg1);
}

void func_80013CC0(Obj800138F0 *arg0, Obj80013A88 *arg1) {
    Obj80013A88 m;
    s32 x;
    s32 y;
    s32 z;
    s32 xySq;
    s32 xyLen;
    s32 len;
    s32 sinA;
    s32 cosA;
    s32 cosB;
    s32 sinB;
    s16 c;

    x = arg0->unk0;
    y = arg0->unk2;
    z = arg0->unk4;
    xySq = x * x + y * y;
    xyLen = SquareRoot0(xySq);
    if (xyLen == 0) {
        return;
    }
    len = SquareRoot0(xySq + z * z);
    if (len == 0) {
        return;
    }
    sinA = (z << 12) / len;
    cosA = (xyLen << 12) / len;
    cosB = (y << 12) / xyLen;
    sinB = (x << 12) / xyLen;
    arg1->unk0 = 0x1000;
    arg1->unk2 = 0;
    arg1->unk4 = 0;
    arg1->unk6 = 0;
    arg1->unkC = 0;
    c = cosA;
    arg1->unk8 = c;
    arg1->unk10 = c;
    c = cosB;
    arg1->unkA = -sinA;
    arg1->unkE = sinA;
    m.unk2 = sinB;
    m.unk0 = c;
    m.unk4 = 0;
    m.unk6 = -sinB;
    m.unk8 = c;
    m.unkA = 0;
    m.unkC = 0;
    m.unkE = 0;
    m.unk10 = 0x1000;
    MulMatrix(arg1, &m);
}

void func_80013E04(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj80013A88 *arg2) {
    Obj80013A88 m;
    s32 dx;
    s32 dz;
    s32 dy;
    s32 xzSq;
    s32 xzLen;
    s32 len;
    s32 sinX;
    s32 cosX;
    s32 cosY;
    s32 sinY;
    s16 c;

    dx = arg1->unk0 - arg0->unk0;
    dz = arg1->unk4 - arg0->unk4;
    xzSq = dx * dx + dz * dz;
    dy = arg1->unk2 - arg0->unk2;
    xzLen = SquareRoot0(xzSq);
    if (xzLen == 0) {
        return;
    }
    len = SquareRoot0(xzSq + dy * dy);
    if (len == 0) {
        return;
    }
    sinX = (dy << 12) / len;
    cosX = (xzLen << 12) / len;
    cosY = (dz << 12) / xzLen;
    sinY = (dx << 12) / xzLen;
    arg2->unk0 = 0x1000;
    arg2->unk2 = 0;
    arg2->unk4 = 0;
    arg2->unk6 = 0;
    arg2->unkC = 0;
    c = cosX;
    arg2->unk8 = c;
    arg2->unk10 = c;
    c = cosY;
    arg2->unkA = -sinX;
    arg2->unkE = sinX;
    m.unk0 = c;
    m.unk2 = 0;
    m.unk4 = -sinY;
    m.unk6 = 0;
    m.unk8 = 0x1000;
    m.unkA = 0;
    m.unkC = sinY;
    m.unkE = 0;
    m.unk10 = c;
    MulMatrix(arg2, &m);
}

void func_80013F5C(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj80013A88 *arg2, Obj80013A88 *arg3, Obj80013A88 *arg4) {
    s32 dx;
    s32 dz;
    s32 dy;
    s32 xzSq;
    s32 xzLen;
    s32 len;
    s32 sinX;
    s32 cosX;
    s32 cosY;
    s32 sinY;
    s16 c;

    dx = arg1->unk0 - arg0->unk0;
    dz = arg1->unk4 - arg0->unk4;
    xzSq = dx * dx + dz * dz;
    dy = arg1->unk2 - arg0->unk2;
    xzLen = SquareRoot0(xzSq);
    if (xzLen == 0) {
        return;
    }
    len = SquareRoot0(xzSq + dy * dy);
    if (len == 0) {
        return;
    }
    sinX = (dy << 12) / len;
    cosX = (xzLen << 12) / len;
    cosY = (dz << 12) / xzLen;
    sinY = (dx << 12) / xzLen;
    arg2->unk0 = 0x1000;
    arg2->unk2 = 0;
    arg2->unk4 = 0;
    arg2->unk6 = 0;
    arg2->unkC = 0;
    c = cosX;
    arg2->unk8 = c;
    arg2->unk10 = c;
    c = cosY;
    arg2->unkA = -sinX;
    arg2->unkE = sinX;
    arg3->unk0 = c;
    arg3->unk2 = 0;
    arg3->unk4 = -sinY;
    arg3->unk6 = 0;
    arg3->unk8 = 0x1000;
    arg3->unkA = 0;
    arg3->unkC = sinY;
    arg3->unkE = 0;
    arg3->unk10 = c;
    MulMatrix0(arg2, arg3, arg4);
}

void func_800140C4(Obj80013A88 *arg0, Obj80013A88 *arg1) {
    arg1->unk0 = (arg0->unk8 * arg0->unk10 - arg0->unkA * arg0->unkE) >> 12;
    arg1->unk6 = (arg0->unkA * arg0->unkC - arg0->unk6 * arg0->unk10) >> 12;
    arg1->unkC = (arg0->unk6 * arg0->unkE - arg0->unk8 * arg0->unkC) >> 12;
    arg1->unk2 = (arg0->unk4 * arg0->unkE - arg0->unk2 * arg0->unk10) >> 12;
    arg1->unk8 = (arg0->unk0 * arg0->unk10 - arg0->unk4 * arg0->unkC) >> 12;
    arg1->unkE = (arg0->unk2 * arg0->unkC - arg0->unk0 * arg0->unkE) >> 12;
    arg1->unk4 = (arg0->unk2 * arg0->unkA - arg0->unk4 * arg0->unk8) >> 12;
    arg1->unkA = (arg0->unk4 * arg0->unk6 - arg0->unk0 * arg0->unkA) >> 12;
    arg1->unk10 = (arg0->unk0 * arg0->unk8 - arg0->unk2 * arg0->unk6) >> 12;
}

void func_8001429C(Obj800138F0 *arg0) {
    Obj800138F0 tmp;

    tmp.unk0 = arg0[0].unk0;
    tmp.unk2 = arg0[0].unk2;
    tmp.unk4 = arg0[0].unk4;
    VectorNormalSS(&tmp, &arg0[0]);
    tmp.unk0 = arg0[1].unk0;
    tmp.unk2 = arg0[1].unk2;
    tmp.unk4 = arg0[1].unk4;
    VectorNormalSS(&tmp, &arg0[1]);
    tmp.unk0 = arg0[2].unk0;
    tmp.unk2 = arg0[2].unk2;
    tmp.unk4 = arg0[2].unk4;
    VectorNormalSS(&tmp, &arg0[2]);
}

void func_80014338(Obj80013430 *arg0, s32 arg1, Obj800138F0 *arg2) {
    VectorNormalSS(arg0, arg2);
    arg2->unk0 = arg2->unk0 * arg1 >> 12;
    arg2->unk2 = arg2->unk2 * arg1 >> 12;
    arg2->unk4 = arg2->unk4 * arg1 >> 12;
}

s32 func_800143B8(Obj800138F0 *arg0, s32 arg1, s32 arg2, Obj800138F0 *arg3) {
    s32 len;
    s32 div;

    len = SquareRoot0(arg0->unk0 * arg0->unk0 + arg0->unk4 * arg0->unk4);
    div = len;
    if (arg2 < len) {
        arg3->unk0 = arg0->unk0 * arg2 / len;
        arg3->unk4 = arg0->unk4 * arg2 / len;
        len = arg2;
        div = len;
    }
    len -= arg1;
    if (len <= 0) {
        len = 0;
        arg3->unk4 = 0;
        arg3->unk0 = 0;
    } else {
        arg3->unk0 = arg0->unk0 * len / div;
        arg3->unk4 = arg0->unk4 * len / div;
    }
    return len;
}

void func_800144FC(Obj80013A88 *arg0, Obj800138F0 *arg1) {
    s32 sinY;
    s32 cosY;
    s32 x;
    s32 y;

    sinY = arg0->unk4;
    cosY = SquareRoot0(0x1000000 - sinY * sinY);
    arg1->unk2 = ratan2(sinY, cosY);
    if (cosY == 0) {
        cosY = 1;
    }
    x = (arg0->unk10 << 12) / cosY;
    y = (-arg0->unkA << 12) / cosY;
    arg1->unk0 = ratan2(y, x);
    x = (arg0->unk0 << 12) / cosY;
    y = (-arg0->unk2 << 12) / cosY;
    arg1->unk4 = ratan2(y, x);
}

void func_800145E4(Obj800138F0 *arg0, s32 arg1) {
    gte_lddp(arg1);
    gte_ldsv(arg0);
    gte_gpf12();
    gte_stsv(arg0);
}

void func_8001462C(Obj800138F0 *arg0, Obj800138F0 *arg1) {
    func_800145E4(&arg0[0], arg1->unk0);
    func_800145E4(&arg0[1], arg1->unk2);
    func_800145E4(&arg0[2], arg1->unk4);
}

void func_8001467C(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2, Obj800138F0 *arg3) {
    s32 ax;
    s32 ay;
    s32 az;
    s32 bx;
    s32 by;
    s32 bz;

    ay = arg1->unk2 - arg0->unk2;
    az = arg1->unk4 - arg0->unk4;
    by = arg2->unk2 - arg0->unk2;
    bx = arg2->unk0 - arg0->unk0;
    bz = arg2->unk4 - arg0->unk4;
    ax = arg1->unk0 - arg0->unk0;
    arg3->unk0 = (ay * bz - az * by) >> 6;
    arg3->unk2 = (az * bx - ax * bz) >> 6;
    arg3->unk4 = (ax * by - ay * bx) >> 6;
}

void func_80014728(s32 arg0, Obj800138F0 *arg1) {
    arg1->unk0 = -rsin(arg0);
    arg1->unk4 = rcos(arg0);
    arg1->unk2 = 0;
}

void func_80014774(Obj800138F0 *arg0, Obj800138F0 *arg1) {
    s32 c;

    c = rcos(arg0->unk0);
    arg1->unk2 = -rsin(arg0->unk0);
    arg1->unk0 = (-rsin(arg0->unk2) * c) >> 12;
    arg1->unk4 = (rcos(arg0->unk2) * c) >> 12;
}

void func_80014804(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2) {
    Obj80013A88 m;

    func_80013BE8(arg0, &m);
    ApplyMatrixSV(&m, arg1, arg2);
}

void func_8001484C(s32 arg0, Obj800138F0 *arg1) {
    arg1->unk0 = (arg1->unk0 * arg0) >> 12;
    arg1->unk2 = (arg1->unk2 * arg0) >> 12;
    arg1->unk4 = (arg1->unk4 * arg0) >> 12;
}

void func_80014898(s32 arg0, Obj800138F0 *arg1) {
    arg1->unk0 = (arg1->unk0 * arg0) >> 12;
    arg1->unk2 = (arg1->unk2 * arg0) >> 12;
    arg1->unk4 = (arg1->unk4 * arg0) >> 12;
}

s32 func_800148E4(s32 arg0, s32 arg1, s16 arg2) {
    s32 diff;
    s32 ret;

    diff = (arg0 - arg1) & 0xFFF;
    ret = 0;
    if (arg2 >= diff || diff >= 0x1000 - arg2) {
        ret = 1;
    }
    return ret;
}

s32 func_80014920(s32 arg0, s32 arg1) {
    return ((arg0 - arg1) & 0xFFF) < 0x801;
}

s32 func_80014930(s32 arg0, s32 arg1) {
    s32 d;

    d = (arg1 - arg0) & 0xFFF;
    if (d > 0x800) {
        return d - 0x1000;
    }
    return d;
}

s32 func_80014950(s32 arg0, s32 arg1) {
    return SquareRoot0(arg0 * arg0 + arg1 * arg1);
}

s32 func_80014988(s32 arg0, s32 arg1, s32 arg2) {
    return SquareRoot0(arg0 * arg0 + arg1 * arg1 + arg2 * arg2);
}

s32 func_800149D4(Obj800138F0 *arg0, Obj800138F0 *arg1) {
    Obj80013430 vec;

    vec.unk0 = arg1->unk0 - arg0->unk0;
    vec.unk4 = arg1->unk2 - arg0->unk2;
    vec.unk8 = arg1->unk4 - arg0->unk4;
    gte_ldlvl(&vec);
    gte_sqr0();
    gte_stlvnl(&vec);
    return SquareRoot0(vec.unk0 + vec.unk4 + vec.unk8);
}

s32 func_80014A68(Obj800138F0 *arg0) {
    Obj80013430 vec;

    vec.unk0 = arg0->unk0;
    vec.unk4 = arg0->unk2;
    vec.unk8 = arg0->unk4;
    gte_ldlvl(&vec);
    gte_sqr0();
    gte_stlvnl(&vec);
    return SquareRoot0(vec.unk0 + vec.unk4 + vec.unk8);
}

void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Obj800138F0 *arg3) {
    arg3->unk2 = -ratan2(arg0, arg2);
    arg3->unk0 = ratan2(arg1, SquareRoot0(arg0 * arg0 + arg2 * arg2)) & 0xFFF;
    arg3->unk4 = 0;
}

void func_80014B74(Obj800138F0 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk0;
    dz = arg1->unk4 - arg0->unk4;
    dy = arg1->unk2 - arg0->unk2;
    arg2->unk2 = -ratan2(dx, dz);
    arg2->unk0 = ratan2(dy, func_80014950(dx, dz)) & 0xFFF;
    arg2->unk4 = 0;
}

s32 func_80014C10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 < arg0) {
        if (arg2 < arg0 - arg1) {
            return 0;
        }
    } else if (arg0 < arg2 - arg3) {
        return 0;
    }
    return 1;
}

s32 func_80014C40(Obj80013430 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 dx;
    s32 dz;
    s32 dist;

    dx = arg0->unk0 - arg1;
    if (dx >= -arg4 && dx <= arg4) {
        dz = arg0->unk8 - arg3;
        if (dz >= -arg4 && dz <= arg4) {
            if (arg2 != 0xFFFF) {
                if (arg0->unk4 < arg2) {
                    if (arg0->unk4 < arg2 - arg6) {
                        return -1;
                    }
                } else if (arg2 < arg0->unk4 - arg5) {
                    return -1;
                }
            }
            dx >>= 3;
            dz >>= 3;
            dist = SquareRoot0(dx * dx + dz * dz) << 3;
            if (dist <= arg4) {
                return dist;
            }
        }
    }
    return -1;
}

s32 func_80014D30(s32 arg0) {
    s32 r;

    r = rand();
    return ((r + rand()) * arg0) >> 15;
}

s32 func_80014D78(s32 arg0) {
    return (rand() * arg0) >> 15;
}

s32 func_80014DAC(s32 arg0) {
    s32 r;

    r = rand();
    return ((r + rand() - 0x8000) * arg0) >> 15;
}

s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2) {
    u8 *p;
    s32 total;
    s32 i;
    s32 r;
    s32 acc;

    p = arg1;
    total = 0;
    for (i = arg0 - 1; i != -1; i--) {
        total += *p;
        p += arg2;
    }
    r = (rand() * total) >> 15;
    p = arg1;
    acc = 0;
    for (i = 0; i < arg0; i++) {
        acc += *p;
        p += arg2;
        if (r < acc) {
            return i;
        }
    }
    return -1;
}

s32 func_80014EC0(s32 arg0, s32 arg1, s32 arg2) {
    return (((arg1 - arg0) * arg2) >> 12) + arg0;
}

u16 func_80014ED8(s16 arg0, s16 arg1, s32 arg2) {
    s32 diff;

    diff = (arg1 - arg0) & 0xFFF;
    if (diff > 0x800) {
        diff -= 0x1000;
    }
    return (arg0 + ((diff * arg2) >> 12)) & 0xFFF;
}

void func_80014F18(Obj80013A88 *arg0, Obj80013A88 *arg1, Obj80013A88 *arg2, s16 arg3) {
    s32 i;
    u16 *p0;
    u16 *p1;
    u16 *p2;
    u16 a;
    u16 b;

    p0 = (u16 *)arg0;
    p1 = (u16 *)arg1;
    p2 = (u16 *)arg2;
    for (i = 8; i != -1; i--) {
        a = *p0++;
        b = *p1++;
        *p2++ = a + ((((s16)b - (s16)a) * arg3) >> 12);
    }
}

s32 func_80014F78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6) {
    s32 a2;
    s32 b2;
    s32 c;
    s32 r;
    s32 b;
    s32 t1;
    s32 t2;
    s32 t;
    s32 s;
    s32 q;

    a2 = arg4 * arg4;
    b2 = arg3 * arg3;
    c = a2 >> 6;
    r = c * c - ((b2 * arg1) >> 10) * (arg1 >> 2) - ((arg3 * c) >> 3) * (arg2 >> 2);
    if (r < 0) {
        return -1;
    }
    r = SquareRoot0(r * 16) * 4;
    b = (a2 >> 2) - ((arg2 * arg3) >> 2);
    t1 = (b + r) * 2 / b2;
    t2 = (b - r) * 2 / b2;
    if (t1 <= 0 && t2 <= 0) {
        return -1;
    }
    if (arg0 == 0) {
        t = t2;
        if (t1 > 0) {
            if (t2 >= t1) {
                t = t1;
            }
        }
    } else {
        t = t2;
        if (t1 >= t2) {
            t = t1;
        }
    }
    s = SquareRoot0(t << 14);
    q = (arg1 << 14) / arg4 / s;
    *arg5 = s;
    *arg6 = -ratan2(((arg2 + arg3 * t * 2) << 12) / (arg4 >> 1) / (s >> 1), q);
    return 0;
}

s32 func_8001514C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 *arg9, s16 *arg10, s16 *arg11) {
    s32 sp20;
    s32 sp24;
    s32 ret;

    ret = func_80014F78(arg0, func_80014950(arg4 - arg1, arg6 - arg3), arg2 - arg5, arg7, arg8, &sp20, &sp24);
    if (ret == 0) {
        *arg10 = (arg8 * rcos(sp24)) >> 12;
        *arg11 = (arg8 * -rsin(sp24)) >> 12;
        *arg9 = sp20;
    }
    return ret;
}

s32 func_80015258(Obj800138F0 *arg0, Obj800138F0 *arg1, s32 arg2, Obj800131D0 *arg3, Obj800138F0 *arg4,
                  Obj800131D0 *arg5, Obj800138F0 *arg6, s32 arg7) {
    s32 dx;
    s32 dy;
    s32 dz;
    s32 t;

    *arg5 = *arg3;
    for (;;) {
        dx = arg5->unk0 - arg0->unk0;
        dy = arg5->unk2 - arg0->unk2;
        dz = arg5->unk4 - arg0->unk4;
        t = SquareRoot0(dx * dx + dy * dy + dz * dz) / arg2;
        if (--arg7 == -1) {
            break;
        }
        arg5->unk0 = arg3->unk0 + arg4->unk0 * t;
        arg5->unk2 = arg3->unk2 + arg4->unk2 * t;
        arg5->unk4 = arg3->unk4 + arg4->unk4 * t;
    }
    if (arg6 != NULL) {
        func_80014AE4(dx, dy, dz, arg6);
        if (arg6->unk0 >= 0x800) {
            arg6->unk0 -= 0x1000;
        }
        arg6->unk2 = (arg6->unk2 - arg1->unk2) & 0xFFF;
        if (arg6->unk2 >= 0x800) {
            arg6->unk2 -= 0x1000;
        }
    }
    return t;
}

u8 *func_80015440(u8 *arg0, s32 arg1, s32 arg2, s32 (*arg3)(u8 *, u8 *, s32), s32 arg4) {
    u8 *best = arg0;

    for (arg1--; arg1 != 0; arg1--) {
        arg0 += arg2;
        if (arg3(best, arg0, arg4) > 0) {
            best = arg0;
        }
    }
    return best;
}

s32 *func_800154D8(s32 *arg0, s32 *arg1, s32 arg2) {
    while (arg2--) {
        *arg0++ = *arg1++;
    }
    return arg1;
}

u16 *func_80015508(u16 *arg0, u16 *arg1, s32 arg2) {
    while (arg2--) {
        *arg0++ = *arg1++;
    }
    return arg1;
}

s32 *func_80015538(s32 *arg0, s32 arg1, s32 arg2) {
    while (arg2--) {
        *arg0++ = arg1;
    }
    return arg0;
}

u16 *func_8001555C(u16 *arg0, u16 arg1, s32 arg2) {
    while (arg2--) {
        *arg0++ = arg1;
    }
    return arg0;
}

void func_80015580(Elem80015580 *arg0) {
    arg0->unk0 = 0;
    arg0->unk1 = 0;
    arg0++;
    if (arg0 == (Elem80015580 *)&D_8004A260) {
        arg0 -= 16;
    }
    D_8004A264 = arg0;
    if (arg0->unk0 != 0) {
        while (CdControl(0x16, arg0->unk2, 0) == 0) {
        }
    }
}

void func_800155F0(void) {
    Elem80015580 tmp;
    Elem80015580 *p;
    Elem80015580 *p2;
    Elem80015580 **q;
    s32 i;

    EnterCriticalSection();
    tmp = *D_8004A264;
    p = D_80049FE0;
    for (i = 0; i < 16; p++) {
        i++;
        p->unk0 = 0;
        p->unk1 = 0;
    }
    q = &D_8004A260;
    p2 = (Elem80015580 *)q - 16;
    D_8004A264 = p2;
    *q = p2;
    if (tmp.unk0 != 0) {
        tmp.unk0 = 0x60;
        *p2 = tmp;
        *(Elem80015580 * volatile *)&D_8004A260 += 1;
    }
    ExitCriticalSection();
}

s32 func_80015710(void) {
    Elem80015580 *p;

    p = D_8004A264;
    switch (p->unk0) {
    case 0:
        break;
    case 0x10:
    case 0x30:
    case 0x40:
        switch (p->unk1) {
        case 0:
            while (CdRead(p->unk10, p->unkC, 0x80) == 0) {
            }
            p->unk1 = 1;
            break;
        case 1:
            if (p->unk0 == 0x10) {
                if (func_80015B24(p->unkC, p->unk10) != 0) {
                    p->unk1 = 0;
                    while (CdControl(0x16, p->unk6, 0) == 0) {
                    }
                    break;
                }
                if (p->unk14 != NULL) {
                    p->unk14(p->unkC);
                }
            release:
                func_80015580(p);
            } else if (p->unk14 != NULL) {
                p->unk14(p);
            }
            break;
        }
        break;
    case 0x60:
        goto release;
    }
}

void func_80015854(void) {
}

void func_8001585C(void) {
}

void func_80015864(void) {
}

s32 func_8001586C(u8 arg0) {
    return (arg0 >> 4) * 10 + (arg0 & 0xF);
}

s32 func_8001588C(u8 arg0) {
    return ((u8)(arg0 / 10) << 4) | (u8)(arg0 % 10);
}

s32 func_800158C8(Obj800158C8 *arg0) {
    s32 min;
    s32 sec;

    min = func_8001586C(arg0->unk0);
    sec = func_8001586C(arg0->unk1);
    return min * 4500 + sec * 75 + func_8001586C(arg0->unk2);
}

void func_8001594C(Obj800158C8 *arg0, u32 arg1) {
    arg0->unk0 = func_8001588C(arg1 / 4500);
    arg1 %= 4500;
    arg0->unk1 = func_8001588C(arg1 / 75);
    arg0->unk2 = func_8001588C(arg1 % 75);
    arg0->unk3 = 0;
}

void func_80015A08(Obj800158C8 *arg0, s32 arg1, Obj800158C8 *arg2) {
    func_8001594C(arg2, func_800158C8(arg0) + arg1);
}

void func_80015A48(void) {
    Elem80015580 * volatile *p;

    p = &D_8004A264;
    for (;;) {
        EnterCriticalSection();
        if (p[0] == p[-1] && D_8004A264->unk0 == 0) {
            break;
        }
        ExitCriticalSection();
        func_800161F8();
    }
    ExitCriticalSection();
}

void func_80015AC8(u8 *arg0) {
    for (;;) {
        EnterCriticalSection();
        if (*arg0 == 0) {
            break;
        }
        ExitCriticalSection();
        func_800161F8();
    }
    ExitCriticalSection();
}

s32 func_80015B24(u32 *arg0, s32 arg1) {
    u32 sum;
    u32 *p;
    s32 i;
    s32 last;

    sum = 0x12345678;
    p = arg0;
    arg1 <<= 9;
    last = arg1 - 1;
    for (i = arg1 - 2; i != -1; i--) {
        sum += *p++;
    }
    return sum != arg0[last];
}

Elem80015580 *func_80015B78(s32 arg0, u8 *arg1, u32 arg2, u32 *arg3, void (*arg4)()) {
    Elem80015580 **q;
    Elem80015580 *slot;

    q = &D_8004A260;
    slot = *q;
    func_80015AC8(&slot->unk0);
    EnterCriticalSection();
    slot->unk0 = arg0;
    slot->unk1 = 0;
    *(Sub800162E8 *)slot->unk2 = *(Sub800162E8 *)arg1;
    *(Sub800162E8 *)slot->unk6 = *(Sub800162E8 *)slot->unk2;
    slot->unkC = arg3;
    slot->unk10 = (arg2 + 0x7FF) >> 11;
    slot->unk14 = arg4;
    {
        Elem80015580 *next = *q + 1;
        *q = next;
        if (next == (Elem80015580 *)q) {
            *q = next - 16;
        }
    }
    if (D_8004A264 == slot) {
        ExitCriticalSection();
        while (CdControl(0x16, arg1, 0) == 0) {
        }
    } else {
        ExitCriticalSection();
    }
    return slot;
}

s32 func_80015C9C(u16 arg0, u16 arg1, u8 *arg2) {
    Elem80015D80 *e;
    u16 start;

    e = &D_8004A2A4[arg0];
    start = e->unk0[arg1];
    if (arg2 != NULL) {
        func_80015A08(&e->unk4, start, (Obj800158C8 *)arg2);
    }
    return (e->unk0[arg1 + 1] - start) << 11;
}

void func_80015D28(u16 arg0, u16 arg1, u32 *arg2, void (*arg3)()) {
    u8 loc[4];

    func_80015B78(0x10, loc, func_80015C9C(arg0, arg1, loc), arg2, arg3);
}

s32 func_80015D80(u16 arg0, u16 arg1) {
    u16 *tbl;
    s32 start;
    s32 end;

    tbl = D_8004A2A4[arg0].unk0;
    start = tbl[arg1];
    end = tbl[arg1 + 1];
    return (end - start) << 11;
}

void func_80015DC0(s32 arg0) {
}

void func_80015DC8(Obj80015E48 *arg0) {
    Obj80015E48 *p;
    u8 state;

    p = arg0;
    state = p->unk0;
    while (state != 0xFF) {
        if (state == 0) {
            p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
            if (p->unk0 != 0) {
                return;
            }
            arg0->unk4 += p->unk4 + sizeof(Obj80015E48);
        } else {
            p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
        }
        state = p->unk0;
    }
}

void func_80015E48(Obj80015E48 *arg0) {
    s32 *ptr;

    ptr = arg0->unk8;
    arg0->unk0 = 0;
    if (ptr != NULL) {
        *ptr = 0;
        arg0->unk8 = NULL;
    }
}

Obj80015E48 *func_80015E68(Obj80015E48 *arg0, u32 arg1) {
    Obj80015E48 *p;
    Obj80015E48 *start;

    p = arg0;
    while (p->unk0 != 0xFF) {
        if (p->unk0 == 0 && (u32)p->unk4 >= arg1) {
            return p;
        }
        p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
    }
    p = arg0;
    while (p->unk0 != 0xFF) {
        if (p->unk0 == 1) {
            start = p;
            while (p->unk0 == 1) {
                p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
            }
            if ((u32)((u8 *)p - (u8 *)start) - sizeof(Obj80015E48) >= arg1) {
                p = start;
                while (p->unk0 == 1) {
                    func_80015E48(p);
                    p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
                }
                func_80015DC8(start);
                return start;
            }
        } else {
            p = (Obj80015E48 *)((u8 *)p + (p->unk4 + sizeof(Obj80015E48)));
        }
    }
    return NULL;
}

void func_80015FB4(Obj80015E48 *arg0) {
    u8 state;

    state = arg0->unk0;
    while (state != 0xFF) {
        while (state == 3) {
            func_80015A48();
            state = arg0->unk0;
        }
        arg0 = (Obj80015E48 *)((u8 *)arg0 + (arg0->unk4 + sizeof(Obj80015E48)));
        state = arg0->unk0;
    }
}

void func_8001604C(Obj80015E48 *arg0, s32 arg1) {
    Obj80015E48 *end;

    arg0->unk0 = 0;
    arg0->unk4 = arg1 - (sizeof(Obj80015E48) + 4);
    arg1 -= 4;
    end = (Obj80015E48 *)((u8 *)arg0 + arg1);
    end->unk0 = 0xFF;
}

Obj80015E48 *func_8001606C(Obj80015E48 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    Obj80015E48 *blk;
    Obj80015E48 *next;
    s32 size;
    s32 rest;
    s32 total;
    s32 avail;
    Obj80015E48 *data;

    size = (arg1 + 3) & ~3;
    blk = func_80015E68(arg0, size);
    if (blk == NULL) {
        return NULL;
    }
    total = blk->unk4;
    avail = total - sizeof(Obj80015E48);
    rest = avail - size;
    if (rest >= 0x810) {
        next = (Obj80015E48 *)((u8 *)blk + size) + 1;
        next->unk0 = 0;
        next->unk4 = rest;
        next->unk8 = NULL;
    } else {
        size = total;
    }
    blk->unk0 = 2;
    data = &blk[1];
    blk->unk4 = size;
    blk->unk8 = arg2;
    blk->unkC = arg3;
    if (arg2 != NULL) {
        *arg2 = (s32)data;
    }
    return data;
}

void func_80016114(Obj80015E48 *arg0) {
    func_80015E48(&arg0[-1]);
}

void func_80016134(Obj80015E48 *arg0, u8 arg1) {
    arg0[-1].unk0 = arg1;
}

u8 func_8001613C(Obj80015E48 *arg0) {
    return arg0[-1].unk0;
}

void func_80016148(Obj80015E48 *arg0, u8 arg1) {
    arg0[-1].unk1 = arg1;
}

u8 func_80016150(Obj80015E48 *arg0) {
    return arg0[-1].unk1;
}

void func_8001615C(Obj80015E48 *arg0, u16 arg1) {
    arg0[-1].unk2 = arg1;
}

u16 func_80016164(Obj80015E48 *arg0) {
    return arg0[-1].unk2;
}

u32 *func_80016170(s32 arg0) {
    return malloc2(arg0);
}

u32 *func_80016190(s32 arg0) {
    return malloc2((arg0 + 3) & ~3);
}

void func_800161B8(u32 *arg0) {
    free2(arg0);
}

void func_800161D8(u32 *arg0) {
    free2(arg0);
}

void func_800161F8(void) {
    DrawSync(0);
    VSync(0);
}

void func_80016220(void) {
    D_80049F94++;
    if (D_80049F98 != 0) {
        ((void (*)(void))D_80049F98)();
    }
}

s32 func_80016278(s32 arg0) {
    volatile s32 *counter;

    counter = &D_80049F94;
    return *counter - arg0;
}

s32 func_8001628C(void) {
    volatile s32 *counter;

    counter = &D_80049F94;
    return *counter;
}

s32 func_800162A0(s32 arg0) {
    s32 diff;

    diff = GetRCnt(0xF2000001) - arg0;
    if (diff < 0) {
        diff += 0x10000;
    }
    return diff;
}

void func_800162E8(Sub800162E8 *arg0, u8 *arg1) {
    Obj800162E8 file;

    CdSearchFile(&file, arg1);
    *arg0 = file.unk0;
}

void func_80016328(Obj8001654C *arg0, u32 *arg1, s32 arg2) {
    s32 retry;
    s32 failed;
    s32 ret;

    func_80015A48();
    retry = 0;
    failed = 1;
    do {
        while (CdControl(2, (u8 *)arg0, 0) == 0) {
        }
        while (CdRead(arg2, arg1, 0x80) == 0) {
        }
        while ((ret = CdReadSync(1, 0)) > 0) {
        }
        if (ret == 0) {
            failed = 0;
            break;
        }
        retry++;
    } while (retry < 3);
    if (failed == 1) {
        func_80015DC0(1);
    }
}

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_800163F8);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_800164A0);

u32 *func_8001654C(Obj8001654C *arg0) {
    s32 size;
    u32 *buf;

    size = (arg0->unk4 + 0x7FF) & ~0x7FF;
    buf = func_80016190(size);
    func_80016328(arg0, buf, size >> 11);
    return buf;
}

void func_800165A8(u32 *arg0, Obj8001654C *arg1, s32 arg2) {
    if (arg2 == 0) {
        arg2 = arg1->unk4;
    }
    func_80016328(arg1, arg0, (u32)(arg2 + 0x7FF) >> 11);
}

void func_800165E4(u16 arg0, u16 arg1, u32 *arg2) {
    Obj8001654C loc;
    Elem80015D80 *e;
    u16 *tbl;
    s32 start;
    s32 n;

    e = &D_8004A2A4[arg0];
    tbl = e->unk0;
    start = tbl[arg1];
    n = tbl[arg1 + 1] - start;
    func_80015A08(&e->unk4, start, &loc.unk0);
    do {
        func_80016328(&loc, arg2, n);
    } while (func_80015B24(arg2, n) != 0);
}

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_80016678);

void func_800167A8(void) {
    func_800309A8(2, 3, 0);
}

void func_800167D0(void) {
    u8 param[16];
    s32 ev;
    s32 *ev_ptr;
    Elem80015580 *p;
    Elem80015580 *p2;
    Elem80015580 **q;
    s32 i;

    EnterCriticalSection();
    D_80049F98 = 0;
    ev = OpenEvent(0xF2000003, 2, 0x1000, func_80016220);
    ev_ptr = &D_80049F90;
    *ev_ptr = ev;
    D_80049F94 = ev;
    EnableEvent(ev);
    p = (Elem80015580 *)((u8 *)ev_ptr + 0x50);
    SetRCnt(0xF2000001, 0xFFFF, 0x2000);
    StartRCnt(0xF2000001);
    D_80049FCC = 0;
    for (i = 0; i < 16; p++) {
        i++;
        p->unk0 = 0;
        p->unk1 = 0;
    }
    q = &D_8004A260;
    p2 = (Elem80015580 *)q - 16;
    D_8004A264 = p2;
    *q = p2;
    D_80049FD0 = OpenEvent(0xF0000003, 0x8000, 0x1000, func_8001585C);
    D_80049FD4 = OpenEvent(0xF0000003, 0x20, 0x1000, (void (*)())func_80015710);
    D_80049FDC = OpenEvent(0xF0000003, 0x40, 0x1000, func_80015854);
    EnableEvent(D_80049FD0);
    EnableEvent(D_80049FD4);
    EnableEvent(D_80049FDC);
    D_8004A278 = OpenEvent(0xF000000B, 0x400, 0x2000, NULL);
    D_8004A27C = OpenEvent(0xF000000B, 0x8000, 0x1000, func_80015864);
    EnableEvent(D_8004A278);
    EnableEvent(D_8004A27C);
    func_80030368();
    D_8004A288 = open(D_80039C98, 2);
    D_8004A284 = open(D_80039C98, 0x8001);
    func_800309A8(1, 3, 0x1FA400);
    func_800309A8(1, 4, 8);
    ExitCriticalSection();
    D_8004A394 = D_80043508;
    param[0] = 0x80;
    while (CdControl(0xE, param, 0) == 0) {
    }
    VSync(0);
    VSync(3);
}

s32 func_80016A3C(Obj80016A3C *arg0) {
    if (arg0->unk0 == 0) {
        if ((arg0->unk1 & 0xF0) == 0x40) {
            return (u16)~((arg0->unk2 << 8) | arg0->unk3);
        }
        return 0;
    }
    return 0;
}

s32 func_80016A84(void) {
    s32 lo;

    lo = func_80016A3C(&D_8004A268[0]);
    return (lo & 0xFFFF) | (func_80016A3C(&D_8004A268[1]) << 16);
}

void func_80016ACC(void) {
    Elem8004C840 *p1;
    Elem80016D64 *p2;
    Elem80042A86 *p3;
    volatile u8 *p4;
    s32 i;

    func_800162E8(&D_80031784[0].unk0, (u8 *)"\\GG\\BGM\\BGM00.XA;1");
    func_800162E8(&D_80031784[1].unk0, (u8 *)"\\GG\\BGM\\BGM01.XA;1");
    func_800162E8(&D_80031784[3].unk0, (u8 *)"\\GG\\BGM\\TALK00.XA;1");
    func_800162E8(&D_80031784[4].unk0, (u8 *)"\\GG\\BGM\\TALK01.XA;1");
    func_800162E8(&D_80031784[5].unk0, (u8 *)"\\GG\\BGM\\TALK02.XA;1");
    func_800162E8(&D_80031784[6].unk0, (u8 *)"\\GG\\BGM\\TALK03.XA;1");
    func_800162E8(&D_80031784[7].unk0, (u8 *)"\\GG\\BGM\\TALK04.XA;1");
    func_800162E8(&D_80031784[8].unk0, (u8 *)"\\GG\\BGM\\TALK05.XA;1");
    func_800162E8(&D_80031784[9].unk0, (u8 *)"\\GG\\BGM\\CPU00.XA;1");
    func_800162E8(&D_80031784[10].unk0, (u8 *)"\\GG\\BGM\\CPU01.XA;1");
    func_800162E8(&D_80031784[11].unk0, (u8 *)"\\GG\\BGM\\CPU02.XA;1");
    func_800162E8(&D_80031784[12].unk0, (u8 *)"\\GG\\BGM\\CPU03.XA;1");
    func_800162E8(&D_80031784[13].unk0, (u8 *)"\\GG\\BGM\\CPU10.XA;1");
    func_800162E8(&D_80031784[14].unk0, (u8 *)"\\GG\\BGM\\CPU11.XA;1");
    func_800162E8(&D_80031784[15].unk0, (u8 *)"\\GG\\BGM\\CPU12.XA;1");
    func_800162E8(&D_80031784[16].unk0, (u8 *)"\\GG\\BGM\\CPU13.XA;1");
    func_800162E8(&D_80031784[17].unk0, (u8 *)"\\GG\\BGM\\CPU20.XA;1");
    func_800162E8(&D_80031784[18].unk0, (u8 *)"\\GG\\BGM\\CPU21.XA;1");
    func_800162E8(&D_80031784[19].unk0, (u8 *)"\\GG\\BGM\\CPU22.XA;1");
    func_800162E8(&D_80031784[20].unk0, (u8 *)"\\GG\\BGM\\CPU23.XA;1");
    SsInit();
    SsSetMVol(0, 0);
    SsSetTableSize(D_80041720, 1, 1);
    SsSetTickMode(1);
    SsStart2();
    SsUtSetReverbType(0);
    func_800228E4();
    SsUtSetReverbDepth(0, 0);
    SsSetSerialAttr(0, 0, 1);
    SsSetSerialVol(0, 0x7F, 0x7F);
    SsUtAllKeyOff(0);
    p1 = D_80041BD0;
    for (i = 65; i != -1; i--) {
        p1->unk0 = -1;
        p1->unk4 = NULL;
        p1++;
    }
    p2 = D_80041DE0;
    for (i = 22; i != -1; i--) {
        p2->unk2 = -1;
        p2++;
    }
    p3 = D_80042A86;
    for (i = 3; i != -1; i--) {
        p3->unk0 = -1;
        p3++;
    }
    p4 = &D_80041BBA;
    D_80041BBD = 0x7F;
    D_80041BBC = 0x7F;
    D_80041BBB = 0x7F;
    *p4 = 0x7F;
    D_80041BB9 = 0x7F;
    D_80041BB8 = 0x7F;
    *p4 = 0x7F;
    D_80041BBE = 0xFFFF;
    D_80041BC0 = 0;
}

void func_80016D64(void) {
    Elem80016D64 *p;
    s32 i;

    SsUtAllKeyOff(0);
    p = D_80041DE0;
    for (i = 22; i != -1; i--) {
        p->unk2 = -1;
        p->unk0 = 0;
        p++;
    }
}

void func_80016DA8(void) {
    Elem8004C840 *p;
    s32 i;

    SsUtAllKeyOff(0);
    p = D_80041BD0;
    for (i = 65; i != -1; i--) {
        if (p->unk0 != -1) {
            SsVabClose(p->unk0);
        }
        p++;
    }
}

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_80016E14);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_80016E64);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _card_clear);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _bu_init);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _card_write);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _new_card);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", InitCARD);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StartCARD);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StopCARD);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", InitCARD2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StartCARD2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StopCARD2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _patch_card);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_800170F4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _patch_card2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_80017190);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _ExitCard);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StSetRing);

INCLUDE_RODATA("asm/USA/main/nonmatchings/1664", D_800112C8);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdInit);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_800172F4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8001731C);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_80017344);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdStatus);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdMode);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdLastCom);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdLastPos);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdReset);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdFlush);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdSetDebug);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdComstr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdIntstr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdSync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdReady);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdSyncCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdReadyCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdControl);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdControlF);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdControlB);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdMix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdGetSector);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdDataCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdDataSync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdIntToPos);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdPosToInt);

INCLUDE_RODATA("asm/USA/main/nonmatchings/1664", D_800112E8);
INCLUDE_RODATA("asm/USA/main/nonmatchings/1664", D_8001142C);
INCLUDE_RODATA("asm/USA/main/nonmatchings/1664", D_8001143C);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", getintr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_sync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_ready);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_cw);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_vol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_flush);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_initvol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_initintr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_init);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_datasync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_getsector);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_set_test_parmnum);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", callback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdSearchFile);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _cmp);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_newmedia);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_searchdir);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CD_cachefile);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", cd_read);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_80019B4C);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", cb_read);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", cd_read_retry);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdReadBreak);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdRead);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdReadSync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdReadCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CdRead2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StCdInterrupt2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StClearRing);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StUnSetRing);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8001A2E0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StGetBackloc);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StSetStream);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StFreeRing);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", init_ring_status);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StGetNext);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StSetMask);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StCdInterrupt);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", mem2mem);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", dma_execute);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuRGetAllKeysStatus);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuGetAllKeysStatus);

INCLUDE_RODATA("asm/USA/main/nonmatchings/1664", D_80011788);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_init);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_writeByIO);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_FiDMA);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_r_);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_t);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_write);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_read);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_FsetRXX);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_FsetRXXa);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_FgetRXXa);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_FsetPCR);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_FsetDelayW);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_FsetDelayR);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_FwaitFs);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SpuInit);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuStart);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SpuDataCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsClose);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSeqClose);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSepClose);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsEnd);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsInit);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsInit);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8001C3CC);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSeqOpen);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsContBankChange);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsContDataEntry);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsContMainVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsContPanpot);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8001CD40);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsContDamper);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsContExternal);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsContNrpn1);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsContNrpn2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsContRpn1);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsContRpn2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsContResetAll);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr1);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr3);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsUtResolveADSR);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsUtBuildADSR);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr5);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr6);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr7);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr8);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr9);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr10);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr11);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr12);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr13);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr14);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8001DDC0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetNrpnVabAttr16);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8001DE0C);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8001DE30);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8001DE54);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetPitchBend);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetControlChange);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsGetMetaEvent);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsNoteOn);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSetProgramChange);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsReadDeltaValue);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsInitSoundSeq);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSeqPlay);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSepPlay);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", Snd_SetPlayMode);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSetSerialAttr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuSetCommonAttr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSetMVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSetRVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuSetReverbDepth);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsStart);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsStart);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsStart2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsTrapIntrVSync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSeqCalledTbyT_1per2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSeqCalledTbyT);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSndCrescendo);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSndDecrescendo);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSndPause);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8001FB30);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSeqPlay);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSeqGetEof);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsGetSeqData);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSndNextSep);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSndReplay);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSndStop);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSeqStop);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSepStop);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSetSerialVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSetTableSize);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSetTickMode);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSndSetVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSeqSetVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSepSetVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsSeqGetVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsSndTempo);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtAllKeyOff);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtChangePitch);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtGetProgAtr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtGetVagAtr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtKeyOn);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtKeyOff);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtKeyOnV);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtKeyOffV);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtSetReverbDelay);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuSetReverbModeParam);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SpuIsInAllocateArea);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SpuIsInAllocateArea_);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_setReverbAttr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuClearReverbWorkArea);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtSetReverbDepth);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtSetReverbType);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtGetReverbType);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuSetReverb);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtSetReverbFeedback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_800228C4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_800228E4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtSetVagAtr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtGetDetVVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtSetDetVVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtGetVVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsUtSetVVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmAlloc);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuSetNoiseVoice);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SpuSetAnyVoice);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmDoAllocate);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmDamperOff);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmDamperOn);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmFlush);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmInit);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuInitMalloc);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_setInTransfer);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_getInTransfer);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmKeyOn);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmKeyOff);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmSeKeyOn);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmSeKeyOff);

void KeyOnCheck(void) {
}

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", note2pitch);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", note2pitch2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", vmNoiseOn);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", vmNoiseOff);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmKeyOffNow);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmKeyOnNow);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmPBVoice);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmPitchBend);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmSetSeqVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmGetSeqVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmGetSeqLVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmGetSeqRVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmSeqKeyOff);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmSelectToneAndVag);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmSetVol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _SsVmVSetUp);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsVabClose);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuFree);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _spu_gcSPU);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsVabOpenHead);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsVabOpenHeadSticky);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsVabFakeHead);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsVabOpenHeadWithMode);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuMalloc);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsVabTransBody);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuRead);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuSetTransferStartAddr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuSetTransferMode);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsVabTransBodyPartly);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuWritePartly);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SsVabTransCompleted);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SpuIsTransferCompleted);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", __fixunsdfsi);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", rsin);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", sin_1);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", rcos);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetFogNearFar);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_80027294);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", InitGeom);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SquareRoot0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", InvSquareRoot);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", VectorNormalS);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", VectorNormalSS);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_800274B0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", MatrixNormal);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", LoadAverage12);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", LoadAverage0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", LoadAverageShort12);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", LoadAverageShort0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", LoadAverageByte);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", LoadAverageCol);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", MulMatrix0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", MulRotMatrix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CompMatrix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ApplyMatrixLV);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", MulMatrix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", MulMatrix2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ApplyMatrix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ApplyMatrixSV);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", TransMatrix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ScaleMatrix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetRotMatrix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetLightMatrix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetColorMatrix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetTransMatrix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetVertex0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetVertex1);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetVertex2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetVertexTri);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetRGBfifo);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetIR123);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetIR0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetSZfifo3);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetSZfifo4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetSXSYfifo);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetRii);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetMAC123);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetData32);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDQA);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDQB);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetBackColor);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetFarColor);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetGeomOffset);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetGeomScreen);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", LightColor);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DpqColorLight);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DpqColor3);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", Intpl);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", Square12);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", Square0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", AverageZ3);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", AverageZ4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", OuterProduct12);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", OuterProduct0);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", Lzc);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", RotTrans);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", RotMatrix);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", RotMatrixYXZ);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ratan2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _patch_gte);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_80028D54);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", VSync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", v_wait);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ResetCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", InterruptCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DMACallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", VSyncCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", VSyncCallbacks);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StopCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", RestartCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CheckCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", GetIntrMask);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetIntrMask);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", startIntr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", trapIntr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", setIntr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", stopIntr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", restartIntr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8002964C);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", startIntrVSync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", trapIntrVSync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", setIntrVSync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_80029774);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", startIntrDMA);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", trapIntrDMA);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", setIntrDMA);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_80029A1C);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetVideoMode);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", GetVideoMode);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", InitHeap);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", FlushCache);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _96_remove);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DeliverEvent);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", OpenEvent);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", WaitEvent);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", TestEvent);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", EnableEvent);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ReturnFromException);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ResetEntryInt);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", HookEntryInt);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", EnterCriticalSection);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ExitCriticalSection);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", open);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ChangeClearPAD);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ChangeClearRCnt);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetRCnt);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", GetRCnt);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StartRCnt);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StopRCnt);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ResetRCnt);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetInitPadFlag);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ReadInitPadFlag);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", PAD_init);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", InitPAD);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StartPAD);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StopPAD);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetPatchPad);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", RemovePatchPad);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _Pad1);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _IsVSync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", InitPAD2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StartPAD2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StopPAD2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", PAD_init2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SysEnqIntRP);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SysDeqIntRP);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", EnablePAD);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DesablePAD);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _patch_pad);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", InitHeap2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", malloc2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _ExpAndAlloc);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", free2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", exit);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", puts);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", setjmp);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", strcat);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", strcmp);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", strncmp);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8002A480);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8002A490);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", rand);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", printf);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", LoadTPage);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", LoadClut);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", LoadClut2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDefDrawEnv);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDefDispEnv);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDumpFnt);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", FntLoad);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", FntOpen);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", FntFlush);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", FntPrint);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", strlen);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", GetTPage);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", GetClut);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DumpTPage);

INCLUDE_RODATA("asm/USA/main/nonmatchings/1664", D_800119CC);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DumpClut);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", NextPrim);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", IsEndPrim);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", AddPrim);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", AddPrims);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", CatPrim);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", TermPrim);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetSemiTrans);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetShadeTex);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetPolyF3);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetPolyFT3);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetPolyG3);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetPolyGT3);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetPolyF4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetPolyFT4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetPolyG4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetPolyGT4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetSprt8);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetSprt16);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetSprt);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetTile1);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetTile8);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetTile16);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetTile);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetLineF2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetLineG2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetLineF3);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetLineG3);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetLineF4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetLineG4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDrawTPage);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDrawMove);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDrawLoad);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", MargePrim);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DumpDrawEnv);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DumpDispEnv);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ResetGraph);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetGraphReverse);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetGraphDebug);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetGraphQueue);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", GetGraphType);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", GetGraphDebug);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DrawSyncCallback);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDispMask);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DrawSync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", checkRECT);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ClearImage);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ClearImage2);

INCLUDE_RODATA("asm/USA/main/nonmatchings/1664", D_80011BC4);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", LoadImage);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", StoreImage);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", MoveImage);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ClearOTag);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ClearOTagR);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DrawPrim);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DrawOTag);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", PutDrawEnv);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DrawOTagEnv);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", GetDrawEnv);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", PutDispEnv);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", GetDispEnv);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", GetODE);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetTexWindow);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDrawArea);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDrawOffset);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetPriority);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDrawMode);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDrawEnv);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", SetDrawEnv2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", get_mode);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", get_cs);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", get_ce);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", get_ofs);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", get_tw);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", get_dx);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _status);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _otc);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _clr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _dws);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _drs);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _ctl);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _getctl);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _cwb);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _cwc);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _param);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _addque);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _addque2);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _exeque);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _reset);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _sync);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", set_alarm);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", get_alarm);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", _version);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_8002EB90);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", GPU_cw);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", OpenTIM);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ReadTIM);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", OpenTMD);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", ReadTMD);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", get_tim_addr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", get_tmd_addr);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", unpack_packet);

void func_80030368(void) {
    EnterCriticalSection();
    AddDrv(&D_80039C0C);
    ExitCriticalSection();
}

void func_800303A0(void) {
    EnterCriticalSection();
    DelDrv(&D_80011E14);
    FlushCache();
    ExitCriticalSection();
}

void func_800303E0(void) {
}

s32 func_800303E8(s32 arg0, s32 arg1) {
    volatile s32 *flag = &D_8004081C.unk0;

    if (*flag != 0) {
        return -1;
    }
    D_80040824 = arg1;
    D_80040820 = arg0;
    *flag = 1;
    D_80039BD4->unkA |= 0x800;
    D_80039BD4->unkA |= 0x20;
    return 0;
}

s32 func_80030448(s32 arg0, s32 arg1) {
    volatile s32 *rstat = &D_8004081C.unk0;
    s32 retry;
    s32 fifo_len;
    s32 n;
    u16 saved_ctrl;

    retry = 0;
    if (*rstat != 0) {
        return -1;
    }
    fifo_len = D_80039C04[(*(volatile u16 *)&D_80040802 & 0x300) >> 8];
    D_80040824 = arg1;
    D_80040820 = arg0;
    *rstat = 0;
    D_80039BD4->unkA |= 0x20;
    n = 0;
    if (D_80040824 != 0) {
        volatile s32 *p = rstat;
        do {
            if (D_80039BD4->unk4 & 0x38) {
                saved_ctrl = D_80039BD4->unkA;
                D_80039BD4->unkA = 0x50;
                D_80039BD4->unk8 = *(volatile u16 *)&D_80040800;
                D_80039BD4->unkE = D_80040806;
                D_80039BD4->unkA |= 0x10;
                D_80039BD4->unkA = saved_ctrl;
                D_80039BD4->unkA &= ~0x20;
                DeliverEvent(0xF000000B, 0x8000);
                return arg1 - *(volatile s32 *)&D_80040824;
            }
            while ((D_80039BD4->unk4 & 2) == 0) {
                if (D_80040808 != NULL) {
                    if (D_80040808(1, retry++) == 0) {
                        D_80039BD4->unkA &= ~0x20;
                        DeliverEvent(0xF000000B, 0x100);
                        return arg1 - *(volatile s32 *)&D_80040824;
                    }
                }
            }
            *(u8 *)D_80040820 = D_80039BD4->unk0;
            p[1]++;
            n++;
            p[2]--;
            if (n == fifo_len) {
                D_80039BD4->unkA ^= 2;
                n = 0;
            }
        } while (p[2] != 0);
    }
    D_80039BD4->unkA &= ~0x20;
    return arg1 - *(volatile s32 *)&D_80040824;
}

s32 func_800306C8(s32 arg0, s32 arg1) {
    volatile s32 *flag = &D_8004080C.unk0;

    if (*flag != 0) {
        return -1;
    }
    D_80040814 = arg1;
    D_80040810 = arg0;
    *flag = 1;
    D_80040818 = D_80039BD4->unk4 & 0x80;
    D_80039BD4->unkA |= 0x400;
    return 0;
}

s32 func_8003072C(s32 arg0, s32 arg1) {
    s32 retry;
    s32 fifo_len;
    s32 n;

    retry = 0;
    if (D_8004080C.unk0 != 0) {
        return -1;
    }
    fifo_len = D_80039C04[(*(volatile u16 *)&D_80040802 & 0x300) >> 8];
    D_8004080C.unk8 = arg1;
    D_8004080C.unk4 = (u8 *)arg0;
    n = 0;
    if (D_80040814 != 0) {
        do {
            while ((D_80039BD4->unk4 & 5) != 5) {
                if (D_80040808 != NULL) {
                    if (D_80040808(2, retry++) == 0) {
                        DeliverEvent(0xF000000B, 0x100);
                        return arg1 - *(volatile s32 *)&D_80040814;
                    }
                }
            }
            if (n == 0) {
                D_80040818 = D_80039BD4->unk4 & 0x80;
            }
            D_80039BD4->unk0 = *(u8 *)D_80040810;
            D_8004080C.unk4++;
            n++;
            D_8004080C.unk8--;
            if (n == fifo_len) {
                while ((D_80039BD4->unk4 & 0x80) == D_8004080C.unkC) {
                    if (D_80040808 != NULL) {
                        if (D_80040808(2, retry++) == 0) {
                            DeliverEvent(0xF000000B, 0x100);
                            return arg1 - *(volatile s32 *)&D_80040814 - 1;
                        }
                    }
                }
                n = 0;
            }
        } while (*(volatile s32 *)&D_80040814 != 0);
    }
    return arg1 - *(volatile s32 *)&D_80040814;
}

INCLUDE_RODATA("asm/USA/main/nonmatchings/1664", D_80011E14);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", func_800309A8);

s32 func_80030EBC(void) {
    volatile s32 *flag;

    if (((D_80039BEC->unk0 & D_80039BEC->unk4) & 0x100) == 0) {
        return 0;
    }
    flag = &D_8004080C.unk0;
    if (*flag != 0 && (D_80039BD4->unk4 & 1)) {
        D_80039BD4->unkA &= ~0x400;
    }
    return 1;
}

s32 func_80030F38(void) {
    s32 fifo_len;

    if (D_80039BEC->unk0 & 0x100) {
        D_80039BEC->unk0 = ~0x100;
    }
    if (D_80039BD4->unk4 & 0x38) {
        D_80039BD4->unkA &= ~0x820;
        D_8004081C.unk8 = 0;
        D_8004081C.unk0 = 0;
        (void)D_80039BD4->unkA;
        D_80039BD4->unkA = 0x50;
        D_80039BD4->unk8 = *(volatile u16 *)&D_80040800;
        D_80039BD4->unkE = D_80040806;
        D_80039BD4->unkA |= 0x10;
        DeliverEvent(0xF000000B, 0x8000);
        return 0;
    }
    if (D_8004081C.unk0 != 0 && D_8004081C.unk8 != 0 && (D_80039BD4->unk4 & 2)) {
        fifo_len = D_80039C04[(*(volatile u16 *)&D_80040802 & 0x300) >> 8];
        switch (fifo_len) {
            case 1:
                *D_8004081C.unk4 = D_80039BD4->unk0;
                break;
            case 2:
                D_8004081C.unk4[0] = D_80039BD4->unk0;
                D_8004081C.unk4[1] = D_80039BD4->unk0;
                break;
            case 4:
                *(u32 *)D_8004081C.unk4 = *D_80039BD8;
                break;
            case 8:
                ((u32 *)D_8004081C.unk4)[0] = *D_80039BD8;
                ((u32 *)D_8004081C.unk4)[1] = *D_80039BD8;
                break;
        }
        D_8004081C.unk4 += fifo_len;
        D_8004081C.unk8 -= fifo_len;
        if (D_8004081C.unk8 == 0) {
            D_8004081C.unk0 = 0;
            D_80039BD4->unkA &= ~0x820;
            DeliverEvent(0xF000000B, 0x400);
        }
        D_80039BD4->unkA ^= 2;
    }
    if (D_8004080C.unk0 != 0 && (D_80039BD4->unk4 & 1) && (D_80039BD4->unk4 & 0x80) == D_8004080C.unkC) {
        if (D_8004080C.unk8 == 0) {
            D_8004080C.unk0 = 0;
            DeliverEvent(0xF000000B, 0x800);
        } else {
            D_8004080C.unkC ^= 0x80;
            D_80039BD4->unk0 = *D_8004080C.unk4;
            D_8004080C.unk4++;
            D_8004080C.unk8--;
            D_80039BD4->unkA |= 0x400;
        }
    }
    D_80039BD4->unkA |= 0x10;
    return 0;
}

s32 func_800312D0(void) {
    D_80040802 = 5;
    D_80040800 = 0xCE;
    D_80040806 = 0xD8;
    D_80039BD4->unkA = 0x50;
    D_80039BD4->unk8 = D_80040800;
    D_80039BD4->unkE = D_80040806;
    D_80039BD4->unkA |= 0x10;
    D_80039BD4->unkA = D_80040802;
    SysDeqIntRP(3, D_80039BDC);
    SysEnqIntRP(3, D_80039BDC);
    D_80039BEC->unk4 |= 0x100;
    D_8004081C.unk0 = 0;
    D_8004080C.unk0 = D_8004081C.unk0;
    D_80040820 = 0;
    D_80040808 = NULL;
    D_80040810 = D_80040820;
    D_80040824 = 0;
    D_80040814 = D_80040824;
    return 0;
}

Obj80077854 *func_800313F0(void) {
    return NULL;
}

Obj80077854 *func_800313F8(void) {
    return NULL;
}

s32 func_80031400(void) {
    D_80039BEC->unk4 &= ~0x100;
    D_80039BD4->unkA |= 0x50;
    D_80039BD4->unkA = *(volatile u16 *)&D_80040802;
    SysDeqIntRP(3, D_80039BDC);
    D_8004081C.unk0 = 0;
    D_8004080C.unk0 = D_8004081C.unk0;
    D_80040824 = 0;
    D_80040814 = D_80040824;
    return 0;
}

s32 func_800314A0(Obj800314A0 *arg0, s32 arg1) {
    s32 ret;

    arg0->unk18 = 0;
    if (arg1 == 1) {
        if (arg0->unk0 & 0x8000) {
            if (func_800303E8(arg0->unk8, arg0->unkC) != 0) {
                arg0->unk18 = 0x10;
                return -1;
            }
            return 0;
        }
        ret = func_80030448(arg0->unk8, arg0->unkC);
        if (ret < 0) {
            arg0->unk18 = 5;
        }
        return ret;
    }
    if (arg1 == 2) {
        if (arg0->unk0 & 0x8000) {
            if (func_800306C8(arg0->unk8, arg0->unkC) != 0) {
                arg0->unk18 = 0x10;
                return -1;
            }
            return 0;
        }
        ret = func_8003072C(arg0->unk8, arg0->unkC);
        if (ret < 0) {
            arg0->unk18 = 5;
        }
        return ret;
    }
    arg0->unk18 = 0x16;
    return -1;
}

Obj80077854 *func_8003158C(void) {
    return NULL;
}

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", AddDrv);

INCLUDE_ASM("asm/USA/main/nonmatchings/1664", DelDrv);
