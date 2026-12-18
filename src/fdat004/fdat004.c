#include "common.h"
#include "fdat004.h"

void func_801C4D30(Obj801C59E8 *arg0) {
    Sub801C4C94 vec;
    s32 dist;

    func_800784F8(arg0, 400, 300, 500);
    if (arg0->unk3C.unk0_b[0] == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_80075BC0(arg0, &vec);
    if (vec.unk2 <= 0 || arg0->unkCC.unk2 > 0x4B0) {
        arg0->unkCC.unk2 -= 0x40;
        if (arg0->unkCC.unk2 < -0x780) {
            arg0->unkCC.unk2 = -0x780;
        }
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
    }
    switch (arg0->unk3C.unk0_b[0]) {
    case 2:
        func_80014728(arg0->unk10.unk2, &vec);
    move:
        vec.unk0 >>= 3;
        vec.unk4 >>= 3;
        arg0->unkCC.unk0 += vec.unk0;
        arg0->unkCC.unk4 += vec.unk4;
        dist = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
        if (dist > 0x1900000) {
            dist = SquareRoot0(dist);
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0x1400) / dist;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0x1400) / dist;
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
        func_800143B8(&arg0->unkCC, 0x40, 0x1400, &arg0->unkCC);
        break;
    }
    func_8004C98C(0x80, D_801A5DC0->unk1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 8500, 0, 50);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C4FFC(Obj801C59E8 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C.unk0_b[0];
    }
    D_801A5DC8 = 0;
    switch (arg1) {
    case 1:
        func_800775B8(arg0, 0, 1, 0x200, &arg0->unkCC, func_801C4D30);
        break;
    case 2:
        func_800775B8(arg0, 1, 1, 0x200, &arg0->unkCC, func_801C4D30);
        break;
    case 3:
        func_800775B8(arg0, 2, 1, 0x200, &arg0->unkCC, func_801C4D30);
        break;
    case 4:
        func_800775B8(arg0, 3, 1, 0x200, &arg0->unkCC, func_801C4D30);
        break;
    case 5:
        func_800775B8(arg0, 4, 1, 0x200, &arg0->unkCC, func_801C4D30);
        break;
    case 0x81:
        func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C4D30);
        break;
    case 0:
    default:
        func_80076578(arg0, 0, 1, D_80076014);
        arg0->unk72 = 0x200;
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C.unk0_b[0] = arg1;
    }
}

s32 func_801C513C(Obj801C59E8 *arg0) {
    Sub801C5A90 buf;
    Sub801C4C94 vec;

    if (func_800745D0(arg0, &vec, 0, 0, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk10.unk2, 0, 0, arg0->unk36, 10000,
                      -0x400, 0x400, -0x578, 0x578, &buf) != 0 &&
        (buf.unk16 & 2) != 0) {
        if (arg0->unk42 == 2) {
            buf.unk18 -= rand() & 0xF;
            buf.unk1A += (rand() & 0x1F) - 0x10;
        }
        arg0->unk76.unk0 = func_800132CC(arg0->unk76.unk0, buf.unk18, 0x10);
        arg0->unk76.unk2 = func_800132CC(arg0->unk76.unk2, -buf.unk1A, 0x10);
        return 1;
    }
    arg0->unk76 = D_80039C78;
    return 0;
}

void func_801C52A0(Obj801C59E8 *arg0) {
    u8 temp;

    func_80078598(arg0);
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C7060) != 0) {
            func_80078E1C(arg0);
        }
    } else if (arg0->unk76.unk6 == 0 && arg0->unk42 != 0 && func_801C513C(arg0) != 0) {
        arg0->unk76.unk6 = 0;
        if ((arg0->unk3C.unk0 & 0xFFFF00) == 0xC000) {
            if (rand() < 0x51F) {
                arg0->unk3C.unk0_b[2] = 5;
            }
        } else {
            temp = arg0->unk3C.unk0_b[3];
            if (temp == 0) {
                func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C7084, 1, 0, 1);
                arg0->unk3C.unk0_b[3] = 1;
                arg0->unk148 = 0xF;
                arg0->unk14A = 0xB4;
                arg0->unk14B = 0xA0;
                arg0->unk14C = 0x8C;
                arg0->unk15C = 1;
                arg0->unk3C.unk0_b[2]--;
                return;
            }
            arg0->unk3C.unk0_b[3] = temp - 1;
        }
    }
}

void func_801C53F4(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014D78(2000) - 1000;
    vec.unk4 = func_80014D78(2000) - 1000;
    vec.unk2 = -func_80014D78(2000);
    func_800759A4(arg0, arg1, &vec);
}

void func_801C5464(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D30(1000);
    func_80075A18(arg0, arg1, &vec);
}

void func_801C54CC(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D30(1000);
    func_80075A54(arg0, arg1, &vec);
}

INCLUDE_RODATA("asm/USA/fdat004/nonmatchings/fdat004", D_801C4B40);

s32 func_801C5534(Obj801C59E8 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 r;
    s32 n;
    s32 i;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        return 0;
    case 4:
        if (arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unk42 = 0;
        arg0->unk36 &= ~0x10;
        arg0->unk44 = func_80073904();
        goto idle;
    case 1:
    case 2:
        if (arg0->unk42 != 2) {
            arg0->unk42 = 1;
            arg0->unk44 = func_80073904();
        }
        r = rand() & 0xF;
        goto pick;
    }
    arg0->unk76.unk6 = -1;
    if (dist < 7000) {
        arg0->unk76.unk6 = 0;
    }
    switch (arg0->unk42) {
    case 0:
        if (dist < 8000 && rand() < 0x6666) {
        engage:
            arg0->unk42 = 1;
            arg0->unk44 = func_80073904();
            r = rand() & 3;
            goto pick;
        }
        if (dist < 32000) {
            dist >>= 5;
            if (func_80014D78((dist * dist * dist) >> 14) < 476) {
                i = 15;
                n = 0;
                do {
                    if (D_801A2828[0].unk0 != NULL && D_801A2828[0].unk54 == (void (*)())func_801C5534 &&
                        D_801A2828[0].unk42 != 0) {
                        n++;
                    }
                } while (--i != 0);
                if (n < 2) {
                    goto engage;
                }
            }
        }
    idle:
        arg0->unk41 = 0;
        break;
    case 1:
    case 2:
        if (dist > 8000) {
            arg0->unk42 = 3;
            arg0->unk44 = func_80073904();
            goto retreat;
        }
        if (arg0->unk42 == 2) {
            if (func_80073924(arg0->unk44) > 300) {
                arg0->unk42 = 1;
                arg0->unk44 = func_80073904();
            }
        } else if (arg0->unk2E != 0x7FFF && rand() < 0xCCD) {
            arg0->unk42 = 2;
            arg0->unk44 = func_80073904();
        }
        r = rand() & 0x3F;
    pick:
        switch (r) {
        case 0:
        case 1:
        case 2:
            func_801C53F4((s32)arg0, 2);
            break;
        case 3:
            func_801C53F4((s32)arg0, 3);
            break;
        case 4:
        case 5:
            func_801C5464((s32)arg0, 2);
            return 0;
        case 6:
        case 7:
            func_801C54CC((s32)arg0, 2);
            return 0;
        case 8:
            func_801C5464((s32)arg0, 3);
            return 0;
        case 11:
            func_801C54CC((s32)arg0, 3);
            return 0;
        case 12:
            func_801C53F4((s32)arg0, 4);
            break;
        case 13:
            func_801C53F4((s32)arg0, 5);
            break;
        case 14:
            func_801C53F4((s32)arg0, 1);
            break;
        }
        break;
    case 3:
        if (dist < 4000) {
            arg0->unk42 = 1;
            arg0->unk44 = func_80073904();
            goto pick;
        }
    retreat:
        func_801C53F4((s32)arg0, 2);
        break;
    default:
        return 0;
    }
    return 0;
}

void func_801C58AC(Obj801C59E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk3C.unk0_b[1] == 0xC0) {
        arg0->unk3C.unk0_b[0] = 0x81;
        arg0->unk36 |= 0x10;
        func_80075798(arg0, arg1, arg2, arg3, 0xF33, &arg0->unkCC);
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C4D30);
        if (arg0->unk160 == 0) {
            func_80075418(arg0, arg1, arg4, 100, -1);
            arg0->unkCC.unk6 = -1;
        } else {
            arg0->unkCC.unk6 = func_80075750(arg0, arg4);
        }
    } else if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 50, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C.unk0_b[0] = 0;
    }
}

void func_801C59E8(Obj801C59E8 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C4FFC;
    arg0->unk54 = func_801C5534;
    arg0->unk58 = func_801C52A0;
    arg0->unk5C = func_801C58AC;
    arg0->unk42 = 0;
    arg0->unk164 *= 4;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

s32 func_801C5A90(Obj801C59E8 *arg0) {
    Sub801C5A90 buf;

    if (func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, arg0->unkFC,
                      -0x400, 0x400, -0x800, 0x800, &buf) != 0 &&
        (buf.unk16 & 2) != 0) {
        arg0->unk76.unk0 = buf.unk18;
        arg0->unk76.unk2 = buf.unk1A + arg0->unk10.unk2;
        arg0->unk76.unk4 = 0;
        return 1;
    }
    arg0->unk76 = D_80039C78;
    return 0;
}

void func_801C5B70(Obj801C59E8 *arg0) {
    Sub801C5B70_20 *p;
    Elem801C5B70 *elem;
    s16 saved;

    if (arg0->unk60 != NULL) {
        p = arg0->unk60->unk20;
        p->unk274 += 0x40;
        p->unk292 |= 1;
    }
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (arg0->unk40 == 0) {
            elem = &D_80198B08[arg0->unkFE];
            elem->unk1C &= 0x7FFF;
            elem->unk0 = arg0->unk8.unk0;
            elem->unk2 = arg0->unk8.unk2;
            elem->unk4 = arg0->unk8.unk4;
            elem->unk8 = arg0->unk10.unk0;
            elem->unkA = arg0->unk10.unk2;
            elem->unkC = arg0->unk10.unk4;
        }
        if (func_800754D0(arg0, D_801C70A4.unk0) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (arg0->unk76.unk6 == 0 && func_801C5A90(arg0) != 0) {
            arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, arg0->unk76.unk2, 0x20);
            arg0->unk76.unk6 = 0;
            if (func_800148E4(arg0->unk10.unk2, arg0->unk76.unk2, 0x20) != 0) {
                if (arg0->unk3C.unk0_b[3] == 0) {
                    D_801C70A4.unk2A = arg0->unkFC;
                    saved = arg0->unk76.unk2;
                    arg0->unk76.unk2 = 0;
                    func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C70A4.unk24, 1, 0, 1);
                    arg0->unk148 = 0xF;
                    arg0->unk14A = 0xB4;
                    arg0->unk14B = 0xA0;
                    arg0->unk14C = 0x8C;
                    arg0->unk76.unk2 = saved;
                    arg0->unk15C = 1;
                    arg0->unk3C.unk0_b[3] = 0x3C;
                }
            }
        }
        if (arg0->unk3C.unk0_b[3] != 0) {
            arg0->unk3C.unk0_b[3]--;
        }
    }
}

s32 func_801C5D8C(Obj801C59E8 *arg0, s32 arg1, ...) {
    arg0->unk76.unk6 = -1;
    if (func_80073714(arg0, arg0->unkFC) != -1) {
        arg0->unk76.unk6 = 0;
    }
    return 0;
}

void func_801C5DDC(Obj801C59E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x3C, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C.unk0_b[0] = 0;
    }
}

void func_801C5E30(Obj801C59E8 *arg0) {
    arg0->unk36 = 2;
    arg0->unk54 = func_801C5D8C;
    arg0->unk58 = func_801C5B70;
    arg0->unk50 = NULL;
    arg0->unk5C = func_801C5DDC;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

void func_801C5EA8(Obj801C59E8 *arg0) {
    Elem801C70E8 *p;
    Sub8006D4BC *t;
    u8 *tbl;
    s32 speed;
    Sub801C4C94 vec;
    s16 rise;

    if (arg0->unk40 != 0xFF) {
        t = func_8006D4BC(1);
        if (t != NULL) {
            arg0->unk2E = t->unkE;
        } else {
            arg0->unk2E = 0x7FFF;
        }
        arg0->unk8.unk2 += 0x32;
        if (arg0->unk8.unk2 >= arg0->unk2C) {
            arg0->unk40 = 0;
        }
        if (func_800754D0(arg0, D_801C71C8) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk44 == 0) {
        arg0->unk42++;
        p = &D_801C70E8[arg0->unk42];
        arg0->unk44 = p->unk8;
        if (p->unkB != 0xFF) {
            switch (D_8019F518) {
            case 6:
                tbl = D_801C71F0;
                break;
            case 8:
                tbl = D_801C71F4;
                break;
            case 21:
                tbl = D_801C71F8;
                break;
            case 26:
                tbl = D_801C71FC;
                break;
            case 36:
                tbl = D_801C7200;
                break;
            default:
                tbl = D_801C71EC;
                break;
            }
            func_800529F0(0, 0, tbl[p->unkB]);
        }
        if (p->unkE != 0) {
            func_8004D178(p->unkE, NULL, 0x7F, 0x7F, 0);
        }
    } else {
        p = &D_801C70E8[arg0->unk42];
    }
    func_80014728(arg0->unk10.unk2, &vec);
    speed = ((p[-1].unk4 - p->unk4) * arg0->unk44) / p->unk8 + p->unk4;
    arg0->unk8.unk0 += (vec.unk0 * speed) >> 12;
    arg0->unk8.unk4 += (vec.unk4 * speed) >> 12;
    arg0->unk8.unk2 += ((p[-1].unk2 - p->unk2) * arg0->unk44) / p->unk8 + p->unk2;
    arg0->unk10.unk6 = func_8006E6B4(arg0->unk10.unk6, &arg0->unk8);
    func_8004CC30(0x85, D_801A5DC0->unk1000, &arg0->unk8,
                  ((p[-1].unkC - p->unkC) * arg0->unk44) / p->unk8 + p->unkC, 0x32C8, 0x36B0,
                  ((p[-1].unkD - p->unkD) * arg0->unk44) / p->unk8 + p->unkD);
    D_801A5DC8 = 1;
    t = func_80075030(arg0, 0x1800);
    if (t != NULL) {
        arg0->unk2C = t->unkE;
        arg0->unk30 = t->unk4 - D_801D0B68;
    } else {
        arg0->unk2C = 0x7FFF;
        arg0->unk30 = -1;
    }
    D_801A5DC8 = 0;
    switch (p->unkF) {
    case 0:
        func_8004E98C(&arg0->unk64, 0, 0, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 1:
        func_8004E98C(&arg0->unk64, 1, 1, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 2:
        func_8004E98C(&arg0->unk64, 1, -1, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 3:
        func_8004E98C(&arg0->unk64, 2, 1, 0);
        func_8004ECA8(&arg0->unk64);
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_8004D178(0x86, D_801A5DC0->unk1100, 0x7F, 0x7F, 0);
        }
        break;
    case 4:
        func_8004E98C(&arg0->unk64, 2, -1, 0);
        func_8004ECA8(&arg0->unk64);
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_8004D178(0x86, D_801A5DC0->unk1100, 0x7F, 0x7F, 0);
        }
        break;
    }
    switch (p->unkA) {
    case 0:
        D_801A26B8[0].unk8.unk0 = arg0->unk8.unk0;
        arg0->unk108 = D_801A26B8[0].unk8.unk2 = arg0->unk8.unk2;
        D_801A26B8[0].unk8.unk4 = arg0->unk8.unk4;
        D_801A26B8[0].unk10.unk6 = arg0->unk10.unk6;
        break;
    case 1:
        D_801A26B8[0].unk8.unk0 = arg0->unk8.unk0;
        D_801A26B8[0].unk8.unk4 = arg0->unk8.unk4;
        D_801A26B8[0].unk32 = 0;
        D_801A26B8[0].unk36 = 1;
        rise = arg0->unkCC.unk2 + 0x100;
        arg0->unkCC.unk2 = rise;
        D_801A26B8[0].unk8.unk2 = arg0->unk108 += rise >> 6;
        break;
    case 2:
        D_801A26B8[0].unk41 = 0x4B;
        D_8019F524[0] &= ~0x2400;
        D_801987D8[0].unk0 &= ~1;
        D_801A26B8[0].unkCC = arg0->unkCC;
        D_8019F52A = 0xFFFE;
        break;
    case 9:
        if ((u16)(arg0->unk8.unk0 + 0x7D00) > 0xFA00 || (u16)(arg0->unk8.unk4 + 0x7D00) > 0xFA00) {
            func_80078E1C(arg0);
        }
        break;
    }
    arg0->unk44--;
}

void func_801C64AC(Obj801C59E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_8019F52A == 0xFFFF) {
        arg0->unk160 += arg4;
    } else if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0xC8, -1);
        arg0->unk36 |= 0x10;
        arg0->unk3C.unk0_b[0] = 0;
    }
}

void func_801C6528(Obj801C59E8 *arg0) {
    arg0->unk36 = 1;
    arg0->unk50 = NULL;
    arg0->unk54 = NULL;
    arg0->unk58 = func_801C5EA8;
    arg0->unk5C = func_801C64AC;
    arg0->unk42 = 0;
    arg0->unk44 = 0;
    func_8004E98C(&arg0->unk64, 0, 0, 0);
    D_801A26B8[0].unk32 = 1;
    D_801A26B8[0].unk41 = 0;
    D_8019F52A = 0xFFFF;
    D_801A26B8[0].unk10.unk2 = arg0->unk10.unk2;
    D_801987D8[0].unk0 |= 1;
    D_8019F524[0] |= 0x2400;
    D_801987D8[0].unk14 = D_801A26B8[0].unk8;
    arg0->unkCC = D_80039C78;
}

void func_801C6640(Elem801C5EA8 *arg0) {
    s32 idx;
    s32 hit;
    Sub801C6640 *p;

    idx = arg0 - D_801D0B68;
    hit = D_801AC860[idx >> 5] & (1 << (idx & 0x1F));
    if (hit != 0) {
        p = arg0->unk38;
        func_8004D610(&arg0->unk18, &arg0->unk20, p->unk0, p->unk2, p->unk3, p->unk4, p->unk5, p->unk6);
    }
}

void func_801C66D8(Obj801C66D8 *arg0) {
    s32 unused[36];

    arg0->unk2C = func_80072120(0);
    arg0->unk2C->unk0 = func_801C6640;
    arg0->unk2C->unk4 = NULL;
}

void func_801C6720(Obj801C6720 *arg0) {
    arg0->unkA += 0x20;
}

void func_801C6734(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6720;
}

void func_801C6770(Obj801C6734 *arg0) {
    Sub801C5FDC *sub;
    s32 hit;
    Sub801C6770 *task;
    s32 dx;
    s32 dy;
    s32 dz;

    if (arg0->unk1C & 0x8000) {
        return;
    }
    sub = arg0->unk14;
    if (!(sub->unk8 & 7)) {
        hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            dx = D_801A26B8[0].unk8.unk0 - arg0->unk0;
            dy = D_801A26B8[0].unk8.unk2 - arg0->unk2;
            dz = D_801A26B8[0].unk8.unk4 - arg0->unk4;
            if (SquareRoot0(dx * dx + dy * dy + dz * dz) < 0x2EE0) {
                func_80086F20(0, arg0, 0x29, 0x50, (rand() & 3) + 6, D_801C7204, D_8019F52E, D_801C720C, D_801C7210)->unk12 = 0x50;
                task = func_80086854(0, arg0, D_801C7214);
                task->unk10 = 5;
                task->unkBC = 0x190;
                task->unkBA = 0x190;
                task->unkBE = 0x64;
            }
        }
    }
    sub->unk8++;
}

void func_801C690C(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80073674(1);
    arg0->unk14 = task;
    task->unk0 = func_801C6770;
}

void func_801C6948(Obj801C6948 *arg0) {
    Sub801C4C94 v0;
    Sub801C4C94 v1;

    v0.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk22 << 8);
    v0.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk23 << 8);
    v0.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk24 << 8);
    v1.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk25 << 8);
    v1.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk26 << 8);
    v1.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk27 << 8);
    func_8004D610(&v0, &v1, arg0->unk28.unk0, arg0->unk28.unk2, arg0->unk28.unk3, arg0->unk28.unk4,
                  arg0->unk28.unk5, arg0->unk28.unk6);
}

void func_801C6A28(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6948;
}

void func_801C6A64(Obj801C6A64 *arg0) {
    Sub801C6A64 box;
    Obj801C59E8 *p;
    s32 i;

    box.unk0.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (D_801A26B8[0].unk8.unk0 >= box.unk0.unk0 && D_801A26B8[0].unk8.unk0 <= box.unk8.unk0 &&
            D_801A26B8[0].unk8.unk2 >= box.unk0.unk2 && D_801A26B8[0].unk8.unk2 <= box.unk8.unk2 &&
            D_801A26B8[0].unk8.unk4 >= box.unk0.unk4 && D_801A26B8[0].unk8.unk4 <= box.unk8.unk4) {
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
        p = D_801A2828;
        i = 15;
        do {
            if (p->unk0 != NULL && (p->unk36 & 0x100)) {
                if (p->unk8.unk0 < box.unk0.unk0 || p->unk8.unk0 > box.unk8.unk0 ||
                    p->unk8.unk2 < box.unk0.unk2 || p->unk8.unk2 > box.unk8.unk2 ||
                    p->unk8.unk4 < box.unk0.unk4 || p->unk8.unk4 > box.unk8.unk4) {
                    if (p->unk54 != NULL) {
                        p->unk54(p, 8, &box);
                    }
                }
            }
            p++;
        } while (--i != 0);
    }
}

void func_801C6D80(Obj801C6734 *arg0) {
    Sub801C5FDC *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6A64;
}

void func_801C6DBC(void) {
}

void func_801C6DC4(void) {
    D_801AC80C = 0;
    func_80078B14(&D_8019FB68.unk2CC0, &D_8019FB68);
    D_8019F51C->unk20[D_8019FB68.unk2CC0.unkE](&D_8019FB68.unk2CC0);
    func_80056C6C(1, 0x1FB, 1, 1, 2, 0xD, 1);
}

void func_801C6E54(void) {
    if (rand() < 0x148) {
        D_801C7218 = func_80014D78(0x101) - 0x80;
        D_801C721C = func_80014D78(0x101) - 0x80;
    }
    if (D_8019F528.unk6 < D_801C7218) {
        D_8019F528.unk6++;
    } else if (D_8019F528.unk6 > D_801C7218) {
        D_8019F528.unk6--;
    }
    if (D_8019F528.unkA < D_801C721C) {
        D_8019F528.unkA++;
    } else if (D_8019F528.unkA > D_801C721C) {
        D_8019F528.unkA--;
    }
    if (D_801C7220 < 0x1000) {
        func_8008A798(D_801C7220++);
    }
    if (D_8019F528.unk2 == 0xFFFE) {
        D_8019F528.unk2 = 0;
        D_801AC80C = 1;
    }
    if (D_8019F528.unk0 == 0 &&
        D_8019FB68.unk0[3].unkA != -1 && D_8019FB68.unk0[3].unk0 == 3 &&
        D_8019FB68.unk0[4].unkA != -1 && D_8019FB68.unk0[4].unk0 == 3 &&
        D_8019FB68.unk0[5].unkA != -1 && D_8019FB68.unk0[5].unk0 == 3 &&
        D_8019FB68.unk0[6].unkA != -1 && D_8019FB68.unk0[6].unk0 == 3) {
        if (D_801C7224 == 10) {
            func_800529F0(0, 0, 0x68);
            func_8004C318(0x80);
        }
        D_801C7224++;
    }
}
