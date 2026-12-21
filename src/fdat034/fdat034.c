#include "common.h"
#include "fdat034.h"

void func_801C52FC(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CC4EC;
    func_801CC4A0(arg0);
}

void func_801C532C(Obj801C95A8 *arg0) {
    Sub8004DE88 vec;
    s32 len;

    func_800784F8(arg0, 400, 300, 500);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_80075BC0(arg0, &vec);
    if (vec.unk2 <= 0 || arg0->unkCC.unk2 > 1200) {
        arg0->unkCC.unk2 -= 0x80;
        if (arg0->unkCC.unk2 < -0xA00) {
            arg0->unkCC.unk2 = -0xA00;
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
        func_80014728(arg0->unk12, &vec);
    move:
        vec.unk0 >>= 1;
        vec.unk4 >>= 1;
        arg0->unkCC.unk0 += vec.unk0;
        arg0->unkCC.unk4 += vec.unk4;
        len = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
        if (len > 0x1900000) {
            len = SquareRoot0(len);
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0x1400) / len;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0x1400) / len;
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
        func_800143B8(&arg0->unkCC, 0x80, 0x1400, &arg0->unkCC);
        break;
    }
    func_8004C98C(0x80, D_801A5DC0->unk1000, &arg0->unk8, &arg0->unkCC, 100, 8000, 8500, 0, 50);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C55F8(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    D_801A5DC8 = 0;
    switch (arg1) {
    case 1:
        func_800775B8(arg0, 0, 1, 0x200, &arg0->unkCC, func_801C532C);
        break;
    case 2:
        func_800775B8(arg0, 1, 1, 0x200, &arg0->unkCC, func_801C532C);
        break;
    case 3:
        func_800775B8(arg0, 2, 1, 0x200, &arg0->unkCC, func_801C532C);
        break;
    case 4:
        func_800775B8(arg0, 3, 1, 0x200, &arg0->unkCC, func_801C532C);
        break;
    case 5:
        func_800775B8(arg0, 4, 1, 0x200, &arg0->unkCC, func_801C532C);
        break;
    case 0x81:
        func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C532C);
        break;
    case 0:
    default:
        func_80076578((Obj801C95A8 *)arg0, 0, 1, D_80076014);
        arg0->unk64.unkE = 0x200;
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5738(Obj801C52C0 *arg0) {
    Buf801C5738 buf;
    Sub8004DE88 vec;

    if (func_800745D0(arg0, &vec, 0, 0, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk10.unk2, 0, 0, arg0->unk36, 10000, -1024, 1024, -1400, 1400, &buf) != 0 &&
        (buf.unk16 & 2) != 0) {
        arg0->unk64.unk12 = func_800132CC(arg0->unk64.unk12, buf.unk18, 0x10);
        arg0->unk64.unk14 = func_800132CC(arg0->unk64.unk14, -buf.unk1A, 0x10);
        return 1;
    }
    *(Sub8004DE88 *)&arg0->unk64.unk12 = D_80039C78;
    return 0;
}

void func_801C585C(Obj801C52C0 *arg0) {
    u8 n;

    func_80078598();
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CCA30) != 0) {
            func_80078E1C(arg0);
        }
    } else if (arg0->unk64.unk18 == 0 && func_801C5738(arg0) != 0) {
        arg0->unk64.unk18 = 0;
        if ((*(s32 *)&arg0->unk3C & 0xFFFF00) == 0xC000) {
            if (rand() < 0x51F) {
                arg0->unk3E = 5;
            }
        } else {
            n = arg0->unk3F;
            if (n == 0) {
                func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, D_801CCA54, 1, 0, 1);
                arg0->unk3F = 1;
                arg0->unk148 = 0xF;
                arg0->unk14A[0] = 0xB4;
                arg0->unk14A[1] = 0xA0;
                arg0->unk14A[2] = 0x8C;
                arg0->unk15C = 1;
                arg0->unk3E--;
                return;
            }
            arg0->unk3F = n - 1;
        }
    }
}

void func_801C59A0(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014D78(2000) - 1000;
    vec.unk4 = func_80014D78(2000) - 1000;
    vec.unk2 = -func_80014D78(2000);
    func_800759A4((Obj801C52C0_fdat000 *)arg0, arg1, (Sub8004DE88 *)&vec);
}

void func_801C5A10(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D30(1000);
    func_80075A18(arg0, arg1, &vec);
}

void func_801C5A78(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D30(1000);
    func_80075A54(arg0, arg1, &vec);
}

INCLUDE_RODATA("asm/USA/fdat034/nonmatchings/fdat034", D_801C4B40);

s32 func_801C5AE0(Obj801C52C0_fdat000 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 r;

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
    case 1:
    case 2:
        r = rand() & 0xF;
        goto pick;
    case 5:
        return 0;
    }
    arg0->unk64.unk18 = -1;
    if (dist >= 7000) {
        func_801C59A0((s32)arg0, 2);
        return 0;
    }
    arg0->unk64.unk18 = 0;
    r = rand() & 0x3F;
pick:
    switch (r) {
    case 0:
    case 1:
    case 2:
        func_801C59A0((s32)arg0, 2);
        break;
    case 3:
        func_801C59A0((s32)arg0, 3);
        break;
    case 4:
    case 5:
        func_801C5A10((s32)arg0, 2);
        return 0;
    case 6:
    case 7:
        func_801C5A78((s32)arg0, 2);
        return 0;
    case 8:
        func_801C5A10((s32)arg0, 3);
        return 0;
    case 11:
        func_801C5A78((s32)arg0, 3);
        return 0;
    case 12:
        func_801C59A0((s32)arg0, 4);
        break;
    case 13:
        func_801C59A0((s32)arg0, 5);
        break;
    case 14:
        func_801C59A0((s32)arg0, 1);
        break;
    }
    return 0;
}

void func_801C5C8C(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk3D == 0xC0) {
        arg0->unk3C = 0x81;
        arg0->unk36 |= 0x10;
        func_80075798(arg0, arg1, arg2, arg3, 0xF33, &arg0->unkCC);
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C532C);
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

void func_801C5DC8(Obj801C52C0_fdat000 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C55F8;
    arg0->unk54 = func_801C5AE0;
    arg0->unk58 = func_801C585C;
    arg0->unk5C = func_801C5C8C;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

s32 func_801C5E5C(Obj801C5E5C *arg0, s32 arg1, s32 arg2, ...) {
    Sub8004DE88 vec;
    Buf801C5E5C buf;
    Sub801C5E5C *sub;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Arg801C5E5C **)&arg2)[1]->unk2;
        if (hp <= 0) {
            vec.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            vec.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            vec.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            sub->unk0 = 0xFFFF;
            if (sub->unk4 != 0) {
                func_8004CE44(sub->unk4, &arg0->unk10, sub->unk5, 0);
            }
            if (sub->unk3 != 0) {
                D_801CCA74.unk0_17 = D_801CCA78.unk0_17 = sub->unk3 * 100;
                func_800869F0(0, &vec, D_801CCA74.unk0_17, sub->unk3 * 2 - 1, &D_801CCA74);
            }
            if (sub->unk2 != 0) {
                func_800873F8((Obj801C61D0 *)arg0, &arg0->unk10, 30, 20, sub->unk2, 0);
            }
            if (sub->unkC != 0 && sub->unkC != 99) {
                buf.unk0 = 0x17;
                buf.unk2 = sub->unkE;
                buf.unk4 = sub->unkD;
                func_80087798(0, &vec, &buf, sub->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (sub->unkC != 99) {
                    func_8006D39C((Obj801C52C0 *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(sub->unk6, sub->unk7, sub->unk8, sub->unkA, sub->unkB);
            } else {
                if (sub->unkC != 99) {
                    func_8006D39C((Obj801C52C0 *)arg0);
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

void func_801C60B4(Obj801C60B4 *arg0) {
    Sub801C60B4 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C5E5C;
}

void func_801C60F0(Obj801C60F0 *arg0) {
    Sub801C60F0 *sub;
    Elem801C6C5C *e;
    Elem801C60F0 *actor;
    u32 count;
    u8 state;

    sub = arg0->unk38;
    e = &D_8019FAB8[sub->unk2];
    count = sub->unk3;
    do {
        if (e->unkA != -1) {
            state = e->unk0;
            if (state == 1) {
                actor = &((Elem801C60F0 *)(D_8019FAB8 + 0x100))[e->unk1];
                if (sub->unk0 == 1 && actor->unk40 == 0xFF) {
                    return;
                }
                if (actor->unk160 >= sub->unk0 - 1) {
                    return;
                }
            } else if (state != 3) {
                return;
            }
        }
        e++;
    } while (--count != 0);
    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(sub->unk4, sub->unk5, sub->unk6, sub->unk8, sub->unk9);
    }
}

void func_801C6218(Obj801C60B4 *arg0) {
    Sub801C60B4 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C60F0;
}

void func_801C6254(Obj801C52C0 *arg0) {
    Sub801C60B4 *task;
    Sub801C6254 *data;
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

s32 func_801C62F0(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C6314(Obj801C52C0 *arg0) {
    s32 unused[36];
    Sub801C60B4 *task;

    task = func_80072120(4);
    arg0->unk2C = task;
    task->unk10 = arg0->unk38->unk2 * 22;
    arg0->unk2C->unk0 = func_801C6254;
    arg0->unk2C->unk4 = func_801C62F0;
}

void func_801C6388(Elem801C6388 *arg0) {
    s32 idx;
    s32 hit;
    Sub801C6388 *sub;

    idx = arg0 - D_801D0B68;
    hit = D_801AC860[idx >> 5] & (1 << (idx & 0x1F));
    if (hit != 0) {
        sub = arg0->unk38;
        func_8004D610(&arg0->unk18, &arg0->unk20, sub->unk0, sub->unk2, sub->unk3, sub->unk4, sub->unk5, sub->unk6);
    }
}

void func_801C6420(Obj801C52C0 *arg0) {
    s32 unused[36];
    Sub801C60B4 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C6388;
    arg0->unk2C->unk4 = 0;
}

s32 func_801C6468(Obj801C61D0 *arg0, s32 arg1) {
    Sub8004DE88 vec;
    s32 hit;

    if (arg1 == 0) {
        if (func_8008A0B0(arg0->unk22, arg0->unk23, arg0->unk24, arg0->unk26, arg0->unk27) != 0 &&
            arg0->unk28 != 0) {
            arg0->unk6 = -1;
            arg0->unk14 = NULL;
            func_80073170();
        }
    } else if (arg0->unk28 == 2) {
        func_8008A0B0(arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2E, arg0->unk2F);
        hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            vec.unk0 = arg0->unk0;
            vec.unk4 = arg0->unk4;
            vec.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, &vec, D_801CCA7C);
            func_800873F8(arg0, &vec, 10, 20, 8, 0);
        }
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0xC000;
        func_80073170();
    }
    return 1;
}

s32 func_801C65A8(s32 arg0, s32 arg1) {
    if (arg0 != 7) {
        return 1;
    }
    if (D_80031A94[arg1] != 0 || D_80031B34[arg1] != 0) {
        return 0;
    }
    return 1;
}

void func_801C65F0(Obj801C61D0 *arg0) {
    Sub801C61D0 *task;

    if (func_801C65A8(arg0->unk22, arg0->unk24) != 0 && func_801C65A8(arg0->unk2A, arg0->unk2C) != 0) {
        task = func_80073674(4);
        arg0->unk14 = task;
        task->unk4 = func_801C6468;
        return;
    }
    arg0->unk6 = -1;
}

void func_801C6664(Obj801C6664 *arg0) {
    Sub8004DE88 v0;
    Sub8004DE88 v1;

    v0.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk22 << 8);
    v0.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk23 << 8);
    v0.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk24 << 8);
    v1.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk25 << 8);
    v1.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk26 << 8);
    v1.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk27 << 8);
    func_8004D610(&v0, &v1, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C6744(Obj801C61D0 *arg0) {
    Sub801C61D0 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6664;
}

void func_801C6780(Obj801C6780 *arg0) {
    Seg801C96FC box;
    Elem801C60F0 *e;
    s32 i;

    box.unk0.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk27 << 8);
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
        e = D_801A2828;
        for (i = 15; i != 0; e++, i--) {
            if (e->unk0 != NULL && (e->unk36 & 0x100)) {
                if (e->unk8.unk0 < box.unk0.unk0 || e->unk8.unk0 > box.unk8.unk0 ||
                    e->unk8.unk2 < box.unk0.unk2 || e->unk8.unk2 > box.unk8.unk2 ||
                    e->unk8.unk4 < box.unk0.unk4 || e->unk8.unk4 > box.unk8.unk4) {
                    if (e->unk54 != NULL) {
                        e->unk54(e, 8, &box);
                    }
                }
            }
        }
    }
}

void func_801C6A9C(Obj801C61D0 *arg0) {
    Sub801C61D0 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6780;
}

void func_801C6AD8(void) {
}

s32 func_801C6AE0(Sub801C6AE0 *arg0) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = (arg0->unk4 - D_801A26C0) >> 2;
    dy = (arg0->unk6 - D_801A26C2) >> 2;
    dz = (arg0->unk8 - D_801A26C4) >> 2;
    return dx * dx + dy * dy + dz * dz;
}

void func_801C6B44(s32 arg0, s32 arg1, s32 arg2) {
    Elem801C6C5C *bestAbove;
    s32 minDist;
    s32 maxDist;
    Elem801C6C5C *e;
    s32 i;
    Elem801C6C5C *bestMax;
    s32 dist;

    bestAbove = NULL;
    minDist = 0x7FFFFFFF;
    maxDist = -1;
    arg0 >>= 2;
    arg0 *= arg0;
    e = &D_8019FAB8[arg1];
    bestMax = NULL;
    for (i = 0; i < arg2; i++, e++) {
        if (e->unk0 == 0) {
            dist = func_801C6AE0((Sub801C6AE0 *)e);
            if (dist > arg0 && dist < minDist) {
                minDist = dist;
                bestAbove = e;
            }
            if (dist > maxDist) {
                maxDist = dist;
                bestMax = e;
            }
        }
    }
    if (bestAbove != NULL) {
        func_80078CFC(bestAbove);
    } else if (bestMax != NULL) {
        func_80078CFC(bestMax);
    }
}

void func_801C6C5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Elem801C6C5C *e;
    s32 unused;

    for (arg3--; arg3 != -1; arg3--) {
        func_801C6B44(arg0, arg1, arg2);
    }
    e = &D_8019FAB8[arg1];
    for (arg2--; arg2 != -1; arg2--) {
        if (e->unk0 == 0) {
            e->unk0 = 3;
        }
        e++;
    }
}

s32 func_801C6D24(s32 arg0) {
    Elem801C60F0 *e;
    Sub801C60B4 *task;
    s32 i;

    if (D_8019F528 == 0) {
        switch (arg0) {
            case 1:
                e = D_801A2828;
                i = 15;
                do {
                    if (e->unk0 != NULL) {
                        e->unk40 = 0;
                    }
                    e++;
                } while (--i != 0);
                func_800529F0(0, 0, 9);
                D_801CCA80 = 1;
                break;
            case 2:
                func_800529F0(0, 0, 0x71);
                func_80078CFC(&D_8019FC44[0]);
                func_80078CFC(&D_8019FC44[1]);
                func_801C6C5C(0x1F40, 0xB, 4, 1);
                break;
            case 3:
                func_800529F0(0, 0, 0x72);
                func_801C6C5C(0x1F40, 0xF, 6, 3);
                task = D_801D23D4;
                if (task != NULL && task->unk4 != NULL) {
                    task->unk4(&D_801D23A8, 0x8200, 0);
                }
                break;
        }
    }
    return 1;
}

void func_801C6E70(void) {
    func_8008A80C();
    if (D_8019F528 == 0 && D_801CCA80 != 0 && func_80052338() != 0) {
        if (D_801CCA84 == 10) {
            func_800529F0(0, 0, 0x68);
            func_8004C318(0x80);
        }
        D_801CCA84++;
    }
}

void func_801C6F08(Obj801C52C0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C6F88(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C6FB0(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    u16 mask;

    arg0->unk148 |= 0xF;
    mask = arg1->unk38;
    if (arg0->unk15C & mask) {
        arg0->unk15C &= ~mask;
        arg0->unk14A[0] = 0x3C;
        arg0->unk14A[1] = 0x28;
        arg0->unk14A[2] = 0x14;
    } else {
        arg0->unk15C |= mask;
        arg0->unk14A[0] = 0xB4;
        arg0->unk14A[1] = 0xA0;
        arg0->unk14A[2] = 0x8C;
    }
}

void func_801C701C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C7038(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C7058(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C7074(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C7090(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C70B0(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C70CC(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C70EC(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C760C);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C7188(Obj801C52C0_fdat000 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    s32 temp;

    func_80076548(arg0, 0x10, func_801C7340);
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

void func_801C7340(Obj801C95A8 *arg0) {
    Sub8004DE88 vec;
    Sub801C5634 *sub;
    s32 speed;
    u8 *pair;

    sub = (Sub801C5634 *)arg0->unk108;
    func_80075FC0(arg0);
    switch (arg0->unk3C) {
    case 1:
        func_80014728(arg0->unk12, &vec);
    move:
        arg0->unkCC.unk0 += (vec.unk0 * sub->unk1E) >> 12;
        arg0->unkCC.unk4 += (vec.unk4 * sub->unk1E) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > sub->unk20) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * sub->unk20) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * sub->unk20) / speed;
        }
        break;
    case 2:
        func_80014728(arg0->unk12 + 0x200, &vec);
        goto move;
    case 3:
        func_80014728(arg0->unk12 - 0x200, &vec);
        goto move;
    case 6:
        func_80014728(arg0->unk12 + 0x800, &vec);
        goto move;
    case 7:
        func_80014728(arg0->unk12 + 0x600, &vec);
        goto move;
    case 8:
        func_80014728(arg0->unk12 + 0xA00, &vec);
        goto move;
    case 4:
        func_80014728(arg0->unk12 + 0x400, &vec);
        goto move;
    case 5:
        func_80014728(arg0->unk12 - 0x400, &vec);
        goto move;
    default:
        speed = func_800143B8(&arg0->unkCC, sub->unk1E, sub->unk20, &arg0->unkCC);
        break;
    }
    arg0->unk122 = func_80013390(arg0->unk122, speed, 0x200);
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (sub->unk2F != 0) {
            pair = sub->unk30[D_801A5DC4 % sub->unk2F];
            func_80078250(arg0, pair[0], pair[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C760C(Obj801C95A8 *arg0) {
    Sub8004DE88 vec;
    Sub801C5634 *sub;
    s32 minY;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    sub = (Sub801C5634 *)arg0->unk108;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    if (arg0->unk3C == 0x4B) {
        goto fall;
    }
    func_80075BC0(arg0, &vec);
    if (vec.unk2 < 0) {
        minY = sub->unk16;
        arg0->unkCC.unk2 -= minY;
        func_801C6F08((Obj801C52C0 *)arg0);
        func_801C6FB0((Obj801C52C0 *)arg0, sub);
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C6F88((Obj801C52C0_fdat000 *)arg0, sub);
    }
    minY = -sub->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    accel = sub->unk1A;
    maxSpeed = sub->unk1C;
    switch (arg0->unk3C) {
    case 0x41:
        func_80014728(arg0->unk12, &vec);
    move:
        arg0->unkCC.unk0 += (vec.unk0 * accel) >> 12;
        arg0->unkCC.unk4 += (vec.unk4 * accel) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > maxSpeed) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / speed;
        }
        break;
    case 0x42:
        func_80014728(arg0->unk12 + 0x200, &vec);
        goto move;
    case 0x43:
        func_80014728(arg0->unk12 - 0x200, &vec);
        goto move;
    case 0x44:
        func_80014728(arg0->unk12 + 0x800, &vec);
        goto move;
    case 0x45:
        func_80014728(arg0->unk12 + 0x600, &vec);
        goto move;
    case 0x46:
        func_80014728(arg0->unk12 + 0xA00, &vec);
        goto move;
    case 0x47:
        func_80014728(arg0->unk12 + 0x400, &vec);
        goto move;
    case 0x48:
        func_80014728(arg0->unk12 - 0x400, &vec);
        goto move;
    default:
        func_800143B8(&arg0->unkCC, (u32)accel >> 2, maxSpeed, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C78F8(Obj801C95A8 *arg0) {
    Sub8004DE88 vec;
    Sub801C5634 *sub;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    sub = (Sub801C5634 *)arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C6F08((Obj801C52C0 *)arg0);
    func_801C6FB0((Obj801C52C0 *)arg0, sub);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, sub->unk30[0][0], sub->unk30[0][1], 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)D_801A5DC0->unk1F00);
        func_80078250(arg0, sub->unk30[1][0], sub->unk30[1][1], 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007832C(arg0, sub->unk30[0][0], sub->unk30[0][1]);
        func_8007832C(arg0, sub->unk30[1][0], sub->unk30[1][1]);
    }
    accel = sub->unk1E;
    maxSpeed = sub->unk20;
    switch (arg0->unk3C) {
    case 0x30:
        func_80014728(arg0->unk12, &vec);
    move:
        arg0->unkCC.unk0 += (vec.unk0 * accel) >> 12;
        arg0->unkCC.unk4 += (vec.unk4 * accel) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > maxSpeed) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / speed;
        }
        break;
    case 0x31:
        func_80014728(arg0->unk12 + 0x200, &vec);
        goto move;
    case 0x32:
        func_80014728(arg0->unk12 - 0x200, &vec);
        goto move;
    case 0x35:
        func_80014728(arg0->unk12 + 0x800, &vec);
        goto move;
    case 0x36:
        func_80014728(arg0->unk12 + 0x600, &vec);
        goto move;
    case 0x37:
        func_80014728(arg0->unk12 + 0xA00, &vec);
        goto move;
    case 0x33:
        func_80014728(arg0->unk12 + 0x400, &vec);
        goto move;
    case 0x34:
        func_80014728(arg0->unk12 - 0x400, &vec);
        goto move;
    case 0x38:
        func_800143B8(&arg0->unkCC, accel, maxSpeed, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

const s32 D_801C4D00 = 0;

void func_801C7BFC(Obj801C95A8 *arg0, Sub801C5634 *arg1, u8 *arg2) {
    Sub8004DE88 sp20[2];
    Sub8004DE88 sp30[2];
    Sub8004DE88 sp40;
    Sub8004DE88 sp48;
    Sub8004DE88 sp50;
    Sub801C7BFC sp58;
    s32 len;
    Obj801C95A8 *hit;
    s32 tmp;

    if (arg1->unk42 & 0x8000) {
        sp58.unk0 = 0xFA581C4A;
        len = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, len, arg0->unk64.unk8);
        tmp = 10;
        if (hit != NULL && hit >= &D_801A26B8[0] && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C61D0 *)hit, &sp48, 20, 20, tmp, 1);
            func_800869F0(0, &sp48, 500, 6, (Sub801CCA74 *)&sp58);
        }
    } else {
        if (func_800745D0(arg0, sp20, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
            sp30[0].unk0 = (arg0->unk10C[0].unk0 + sp20[0].unk0) >> 1;
            sp30[0].unk2 = (arg0->unk10C[0].unk2 + sp20[0].unk2) >> 1;
            sp30[0].unk4 = (arg0->unk10C[0].unk4 + sp20[0].unk4) >> 1;
            sp30[1].unk0 = (arg0->unk10C[1].unk0 + sp20[1].unk0) >> 1;
            sp30[1].unk2 = (arg0->unk10C[1].unk2 + sp20[1].unk2) >> 1;
            sp30[1].unk4 = (arg0->unk10C[1].unk4 + sp20[1].unk4) >> 1;
            func_8007A334(arg0, sp30, arg2);
            func_8007A334(arg0, sp20, arg2);
            arg0->unk10C[0] = sp20[0];
            arg0->unk10C[1] = sp20[1];
        }
    }
}

void func_801C7EEC(Obj801C95A8 *arg0) {
    Sub801C5634 *sub;

    sub = (Sub801C5634 *)arg0->unk108;
    func_80075FC0(arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_801C6F08((Obj801C52C0 *)arg0);
        func_801C6FB0((Obj801C52C0 *)arg0, sub);
    } else {
        func_801C6F88((Obj801C52C0_fdat000 *)arg0, sub);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 21) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C701C((Obj801C52C0_fdat000 *)arg0, sub);
    } else {
        func_801C7038((Obj801C52C0_fdat000 *)arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk46 && arg0->unk64.unkA < sub->unk47) {
        func_801C7BFC(arg0, sub, sub->unk3C);
    } else if (arg0->unk64.unkA == sub->unk46) {
        func_800745D0(arg0, arg0->unk10C, sub->unk2C, sub->unk2D, 2, 0, 1);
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

void func_801C80A0(Obj801C95A8 *arg0) {
    Sub8004DE88 sp20;
    Sub801C80A0 sp28;
    Sub801C5634 *sub;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 minY;

    sub = (Sub801C5634 *)arg0->unk108;
    func_80075FC0(arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= sub->unk16 * 4;
        func_801C6FB0((Obj801C52C0 *)arg0, sub);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C6F88((Obj801C52C0_fdat000 *)arg0, sub);
    }
    minY = -sub->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 11) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C701C((Obj801C52C0_fdat000 *)arg0, sub);
    } else {
        func_8007A0E4(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk48 && arg0->unk64.unkA < sub->unk49) {
        sp28 = *(Sub801C80A0 *)sub->unk3C;
        sp28.unk2 *= 4;
        func_801C7BFC(arg0, sub, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == sub->unk48) {
        func_800745D0(arg0, arg0->unk10C, sub->unk2C, sub->unk2D, 2, 0, 1);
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

void func_801C837C(Obj801C95A8 *arg0) {
    s32 tmp;

    tmp = func_80075FC0(arg0);
    if (arg0->unk12 != (tmp & 0xFFF)) {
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

s32 func_801C8484(Elem801C8BB8 *arg0, s32 arg1) {
    if (arg0->unk28.bytes[0] == arg1 || arg0->unk28.bytes[1] == arg1) {
        return 1;
    }
    if (arg0->unk28.half == 0) {
        return 0;
    }
    if (arg0->unk28.bytes[0] != 0 && func_801C8484(&D_80198B08[arg0->unk28.bytes[0]], arg1) != 0) {
        return 1;
    }
    if (arg0->unk28.bytes[1] != 0 && func_801C8484(&D_80198B08[arg0->unk28.bytes[1]], arg1) != 0) {
        return 1;
    }
    return 0;
}

s32 func_801C8554(Elem801C8BB8 *arg0, s32 arg1, s32 arg2) {
    s32 d0;
    s32 d1;

    if (arg0->unk28.half == 0) {
        return 9999;
    }
    if (arg0->unk28.bytes[0] == arg1 || arg0->unk28.bytes[1] == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.bytes[0] != 0) {
        d0 = func_801C8554(&D_80198B08[arg0->unk28.bytes[0]], arg1, arg2);
    } else {
        d0 = 9999;
    }
    if (arg0->unk28.bytes[1] != 0) {
        d1 = func_801C8554(&D_80198B08[arg0->unk28.bytes[1]], arg1, arg2);
    } else {
        d1 = 9999;
    }
    if (d0 <= d1) {
        return d0;
    }
    return d1;
}

void func_801C8664(Obj801C52C0_fdat000 *arg0, s32 arg1, u32 *arg2) {
    Elem801C8BB8 *e;
    Elem801C8BB8 *best;
    s32 minDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 zone;

    e = D_80198B08;
    best = NULL;
    minDist = 0x7FFFFFFF;
    zone = arg0->unkFE;
    for (i = 0; i < 0x200; e++, i++) {
        if (e->unk6 != -1 && e->unk2A == zone && D_8019880E[e->unk6].unk0 == 0xF8) {
            if (i == arg1 || func_801C8484(e, arg1) != 0) {
                dx = (e->unk0 - arg0->unk8.unk0) >> 2;
                dy = (e->unk2 - arg0->unk8.unk2) >> 2;
                dz = (e->unk4 - arg0->unk8.unk4) >> 2;
                dist = dx * dx + dy * dy + dz * dz;
                if (!(arg2[e->unkE >> 5] & (1 << (e->unkE & 0x1F)))) {
                    dist += 0x40000000;
                }
                if (dist < minDist) {
                    best = e;
                    minDist = dist;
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

s32 func_801C882C(Obj801C52C0_fdat000 *arg0) {
    u32 sp10[16];
    Elem801C8BB8 *e;
    Elem801C8BB8 *best;
    s32 maxScore;
    s32 score;
    s32 i;
    s16 oldIdx;
    u8 zone;

    best = NULL;
    maxScore = -1;
    e = D_80198B08;
    oldIdx = arg0->unk124;
    zone = arg0->unkFE;
    if (oldIdx != -1 && arg0->unk126 != -1 && D_80198B08[oldIdx].unk2D == 1) {
        best = &e[oldIdx];
        goto check_box;
    }
    for (i = 0; i < 0x200; i++, e++) {
        if (e->unk6 != -1 && e->unk2A == zone && e->unk2C != 0 && D_8019880E[e->unk6].unk0 == 0xF8) {
            switch (e->unk2C) {
            case 1:
                score = (arg0->unk160 << 8) / arg0->unk162 - e->unk2E;
                score = 0x100 - abs(score);
                break;
            case 3:
                score = e->unk2E;
                if (i == oldIdx) {
                    score += e->unk2F;
                }
                score = func_80014D78(score);
                break;
            }
            if (score > maxScore) {
                best = e;
                maxScore = score;
            }
        }
    }
    if (best != NULL) {
        arg0->unk124 = best - D_80198B08;
check_box:
        if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8)
            && arg0->unk8.unk0 <= best->unk0 + (best->unk25 << 8)
            && arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8
            && arg0->unk8.unk2 <= best->unk2 + (best->unk26 << 8)
            && arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8)
            && arg0->unk8.unk4 <= best->unk4 + (best->unk27 << 8)) {
            arg0->unk126 = -1;
        } else {
            func_8006E780(sp10, &D_801D0B68[arg0->unk10.unk6]);
            if (oldIdx != arg0->unk124) {
recalc:
                func_801C8664(arg0, arg0->unk124, sp10);
                if (arg0->unk126 != -1) {
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                }
            } else if (arg0->unk126 == -1
                || !(sp10[D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F)))) {
                goto recalc;
            }
            return 1;
        }
    } else {
        arg0->unk124 = -1;
    }
    return 0;
}

void func_801C8BB8(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
        return;
    }
    func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
}

void func_801C8C18(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
        return;
    }
    func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
}

void func_801C8C74(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
        return;
    }
    func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
}

void func_801C8CD0(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    Sub8004DE88 vec;

    if (arg1 >= 0 && arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C8BB8(arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C8C18(arg0, 0x41, &vec);
        } else {
            vec.unk0 = func_80014D78(500) - 250;
            vec.unk4 = func_80014D78(500) - 250;
            vec.unk2 = 0;
            func_801C8C74(arg0, arg1, &vec);
        }
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C8C18(arg0, 0x41, &vec);
        } else {
            func_801C8BB8(arg0, arg1);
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
                func_801C8C18(arg0, arg1, &vec);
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
            func_801C8C18(arg0, 0x40, &vec);
        }
    }
}

s32 func_801C8F10(Obj801C52C0_fdat000 *arg0, s32 arg1, ...) {
    Sub8004DE88 vec;
    u8 weights[8];
    Elem801C52C0 *sub;
    s32 dist;
    Sub801C8F10_D8 *entry;
    Sub801C8F10_E *inner;
    Seg801C96FC *seg;
    Elem801C8BB8 *wp;
    s32 d0;
    s32 d1;
    u8 *pDst;
    u8 *pSrc;
    Sub801C8F10_D8 *pEntry;
    s32 count;
    s32 ok;
    s32 act;

    sub = arg0->unk108;
    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
    case 5:
        return 0;
    case 4:
        if (arg0->unk3C == 0x61 && arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unkCC.unk2 = 0;
        arg0->unk3D = 0;
        entry = &sub->unkD8[arg0->unk42];
        inner = &entry->unkE[arg0->unk136];
        goto pick_action;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = ((Obj801C52C0_fdat000 **)&arg1)[1];
        if (rand() >= 0x2667) {
            return 0;
        }
        entry = &sub->unkD8[arg0->unk42];
        inner = &entry->unkE[arg0->unk136];
        goto pick_action;
    case 8:
        seg = ((Seg801C96FC **)&arg1)[1];
        vec.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        vec.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (sub->unkCE) {
        case 1:
        case 0x30:
            vec.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, sub->unkCE, (Elem801C8BB8 *)&vec);
            break;
        case 0x41:
            vec.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, sub->unkCE, (Elem801C8BB8 *)&vec);
            break;
        }
        return 0;
    case 9:
        wp = &D_80198B08[arg0->unk126];
        if (wp->unk28.bytes[0] != 0) {
            if (wp->unk28.bytes[1] != 0) {
                if (wp->unk28.bytes[0] == arg0->unk124) {
                    arg0->unk126 = wp->unk28.bytes[0];
                set_wp:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    goto case_zero;
                }
                if (wp->unk28.bytes[1] == arg0->unk124) {
                    arg0->unk126 = wp->unk28.bytes[1];
                    goto set_wp;
                }
                d0 = func_801C8554(&D_80198B08[wp->unk28.bytes[0]], arg0->unk124, 0);
                d1 = func_801C8554(&D_80198B08[wp->unk28.bytes[1]], arg0->unk124, 0);
                if (d0 <= d1) {
                    arg0->unk126 = wp->unk28.bytes[0];
                } else {
                    arg0->unk126 = wp->unk28.bytes[1];
                }
                goto set_wp;
            }
            arg0->unk126 = wp->unk28.bytes[0];
            goto set_wp;
        } else if (wp->unk28.bytes[1] != 0) {
            arg0->unk126 = wp->unk28.bytes[1];
            goto set_wp;
        } else {
            arg0->unk126 = -1;
        }
    case 0:
case_zero:
        if (arg0->unkFE != 0 && func_801C882C(arg0) != 0) {
            entry = &sub->unkD8[arg0->unk42];
        } else {
            entry = &sub->unkD8[arg0->unk42];
            if (dist >= entry->unk4 || func_80073924(arg0->unk44) > entry->unkC) {
                pDst = weights;
                pSrc = sub->unkCF;
                count = sub->unkC8;
                pEntry = sub->unkD8;
                do {
                    *pDst = 0;
                    if (pEntry == entry) {
                        ok = dist < entry->unk4;
                    } else {
                        ok = dist < pEntry->unk0;
                    }
                    if (ok) {
                        *pDst = *pSrc;
                    }
                    pEntry++;
                    pDst++;
                    pSrc++;
                } while (--count != 0);
                pDst = weights;
                arg0->unk42 = func_80014DFC(sub->unkC8, pDst, 1);
                arg0->unk44 = func_80073904();
                entry = &sub->unkD8[arg0->unk42];
            }
        }
        if (dist >= entry->unk8) {
            arg0->unk136 = 0;
        } else {
            arg0->unk136 = 1;
        }
        inner = &entry->unkE[arg0->unk136];
        if (func_80073924(arg0->unk12A) > inner->unkC[arg0->unk130]) {
pick_action:
            arg0->unk130 = func_80014DFC(sub->unkCA, inner->unk0, 1);
            arg0->unk12A = func_80073904();
        }
        pSrc = sub->unk3B8[arg0->unk130];
        act = func_80014DFC(sub->unkCC + 1, pSrc, 1);
        if (act != 0) {
            act--;
            func_801C8CD0(arg0, sub->unk398[act]);
        }
        if (func_80073924(arg0->unk12C) > sub->unk50[arg0->unk132].unkC * 60) {
            arg0->unk132 = func_80014DFC(sub->unk4C, &sub->unk50[0].unkB, sizeof(Sub801C8F10_50));
            arg0->unk12C = func_80073904();
        }
        return 0;
    }
    return 0;
}

s32 func_801C9470(Obj801C52C0_fdat000 *arg0, Sub801C96FC *arg1, s32 arg2, s32 arg3) {
    Buf801C9470 buf;
    Sub8004DE88 vec0;
    Sub8004DE88 vec1;
    Sub8004DE88 vec2;
    Sub8004DE88 vec3;

    if (func_800745D0(arg0, &vec0, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &vec0, arg0->unk10.unk2, 0, (u16)arg2, arg0->unk36, arg1->unk12, (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18, arg1->unk1A, &buf) != 0 && (buf.unk10.unk6 & 2)) {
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
                vec1.unk0 = buf.unk10.unk0 - arg0->unk10C.unk0;
                vec1.unk2 = buf.unk10.unk2 - arg0->unk10C.unk2;
                vec1.unk4 = buf.unk10.unk4 - arg0->unk10C.unk4;
                arg0->unk10C = buf.unk10;
                func_80015258(&vec0, &arg0->unk10, arg3, &buf.unk10, &vec1, &vec2, &vec3, arg1->unk11);
            } else {
                vec3 = buf.unk18;
            }
            if (arg1->unk0 != 0) {
                arg0->unk64.unk12 = vec3.unk0;
                arg0->unk64.unk14 = -vec3.unk2;
                arg0->unk64.unk16 = 0;
            } else {
                arg0->unk64.unk12 = vec3.unk0;
                arg0->unk64.unk16 = -vec3.unk2;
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

void func_801C96FC(Obj801C52C0_fdat000 *arg0, Sub801C96FC *arg1) {
    Seg801C96FC seg;
    Sub8004DE88 rot;
    Tbl801C96FC *tbl;
    Elem801C52C0 *sub;
    Mdl801C96FC *mdl;
    Hdr801C96FC *hdr;
    Part801C96FC *part;
    Slot801C96FC *slot;
    Elem801C96FC *elem;
    Obj801C52C0_fdat000 *target;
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
    ok = func_801C9470(arg0, arg1, 0, tbl->unk0);
    if (sub->unk0 != 0
        || (arg0->unk3C == 0x22 && arg0->unk64.unk0 == arg0->unk135 && func_8004EBF8(&arg0->unk64))) {
        arg0->unk64.unk18 = arg1->unkB;
        mdl = arg0->unk60;
        if (mdl != NULL && mdl->unkE == arg1->unkB) {
            hdr = D_801A6134[arg0->unk8.unk6];
            part = (Part801C96FC *)((u8 *)hdr + ((s32 *)((u8 *)hdr + hdr->unk14))[arg1->unkB]);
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
                    func_801C7188(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CCA88, 0x14, 3, 0x78, &D_801CCA8C, &D_801CCA90, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CCA94, 0x14, 3, 0x78, &D_801CCA98, &D_801CCA9C, 0, 4);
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

void func_801C9ED0(Obj801C52C0_fdat000 *arg0, Sub801C9ED0 *arg1) {
    Buf801C9ED0 buf;
    s32 unused[2];
    Tbl8008E530 *tbl;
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
    ok = func_801C9470(arg0, (Sub801C96FC *)arg1, 0, speed);
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk64.unk1 != 0xFF) {
        return;
    }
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
        func_80077B78((Obj801C52C0 *)arg0, arg1->unk22, arg1->unk24, arg1->unk26, (u8 *)&buf, 1, idx, idx + 1);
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

void func_801CA240(Obj801C52C0_fdat000 *arg0, Sub801C9ED0 *arg1) {
    Buf801C9ED0 buf;
    Tbl8008E610 *tbl;
    s32 count;
    s32 type;
    s32 idx;
    s32 x;
    s32 y;

    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C9470(arg0, (Sub801C96FC *)arg1, 0, 0);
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
        count = (arg1->unk2 & 0x10) ? arg0->unk3E : 1;
        type = arg1->unk2 & 0xF;
        while (--count != -1) {
            arg0->unk3E--;
            if ((arg0->unk48->unk38 & 8) && rand() < 0x4000) {
                break;
            }
            if (!(arg1->unk2 & 0x40)) {
                buf.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                buf.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                buf.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                buf.unk2 = arg1->unk6;
            } else {
                buf.unk0 = (type < 10) ? (arg1->unk7 | 0x800) : (arg1->unk7 | 0x900);
                buf.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                idx = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                idx = arg0->unk3E * 2;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            if (type < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                buf.unkA = tbl->unk0;
                buf.unkC = 0x30;
                buf.unkE = tbl->unk1;
                x = func_80014D78(tbl->unk4) - (tbl->unk4 >> 1);
                y = func_80014D78(tbl->unk6) - (tbl->unk6 >> 1);
                func_80077B78((Obj801C52C0 *)arg0, arg1->unk22, arg1->unk24, arg1->unk26, (u8 *)&buf, 1, idx, idx + 1, x, y, arg0->unk48);
            } else {
                buf.unkA = arg1->unk2 - 10;
                func_80077B78((Obj801C52C0 *)arg0, arg1->unk22, arg1->unk24, arg1->unk26, (u8 *)&buf, 1, idx, idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CA5BC(Obj801C52C0_fdat000 *arg0, Sub8004DE88 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CA610(Obj801C52C0_fdat000 *arg0) {
    Buf801CA610 sp30[3];
    Buf801C9470 buf;
    Sub801CA610 *sub;
    Buf801CA610 *p;
    Elem801C8BB8 *wp;
    Sub801C9ED0 *wpn;
    s32 i;

    sub = (Sub801CA610 *)arg0->unk108;
    func_80078598();
    arg0->unk148 &= 0xF;
    if (arg0->unk64.unk0 == 0x38 || arg0->unk64.unk0 == 0x2F) {
        arg0->unk15C &= sub->unk38 | (1 << sub->unk2D);
    } else {
        arg0->unk15C &= sub->unk38;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, sp30) != 0) {
            i = 2;
            p = sp30;
            do {
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CCAE8, D_8019F52E, D_801CCAF0, D_801CCAF4)->unk12 = 0x50;
                p++;
            } while (--i != 0);
        }
        if (func_800754D0((Obj801C52C0 *)arg0, D_801CCAA0[sub->unk4B]) != 0) {
            func_80078E1C((Obj801C52C0 *)arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        wp = &D_80198B08[arg0->unk126];
        if (arg0->unk8.unk0 >= wp->unk0 + (wp->unk22 << 8)
            && arg0->unk8.unk0 <= wp->unk0 + (wp->unk25 << 8)
            && arg0->unk8.unk2 >= wp->unk2 + (wp->unk23 << 8) - 8
            && arg0->unk8.unk2 <= wp->unk2 + (wp->unk26 << 8)
            && arg0->unk8.unk4 >= wp->unk4 + (wp->unk24 << 8)
            && arg0->unk8.unk4 <= wp->unk4 + (wp->unk27 << 8)
            && arg0->unk54 != NULL) {
            arg0->unk54(arg0, 9);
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
        if (arg0->unk48 != NULL && sub->unk3E != 0) {
            if (((arg0->unk8.unk2 - arg0->unk48->unk8.unk2) >= 0
                    ? (arg0->unk8.unk2 - arg0->unk48->unk8.unk2) < 1000
                    : (arg0->unk48->unk8.unk2 - arg0->unk8.unk2) < 1000)
                && func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, sub->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &buf) != 0
                && (buf.unk10.unk6 & 2)) {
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
        }
    } else {
        arg0->unk12E--;
    }
    if (sub->unk4C != 0) {
        wpn = &sub->unk4E[arg0->unk131];
        switch (wpn->unk0) {
        case 0:
        case 0x80:
            func_801C9ED0(arg0, wpn);
            break;
        case 1:
            func_801CA240(arg0, wpn);
            break;
        case 2:
            func_801C96FC(arg0, (Sub801C96FC *)wpn);
            break;
        }
    }
}

void func_801CAB20(Obj801C95A8 *arg0, Arg801CAB20 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 sp20;
    Elem801C52C0 *sub;
    s32 anim;
    s32 dir;

    sub = arg0->unk108;
    if (arg0->unk160 == 0) {
        u8 sp28[2];

        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418((Obj801C52C0 *)arg0, (s32)arg1, arg4, sp28[sub->unk4B], 0x100);
    }
    if (arg1->unk4 == 0) {
        return;
    }
    arg0->unk15C = 0;
    arg0->unk148 = 0;
    dir = func_80075798((Obj801C52C0 *)arg0, (s32)arg1, arg2, arg3, 0xCCC, &sp20);
    sp20.unk0 <<= 6;
    sp20.unk2 <<= 6;
    sp20.unk4 <<= 6;
    if (arg0->unk3C == 0x22) {
        arg0->unkCC = sp20;
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C837C);
        return;
    }
    dir = ((dir - 0x200) & 0xFFF) >> 10;
    if ((arg0->unk3D == 0xC0 || sp20.unk2 <= -30) && sub->unk16 != 0) {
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
        arg0->unkCC.unk0 += sp20.unk0;
        arg0->unkCC.unk2 += sp20.unk2 >> 1;
        arg0->unkCC.unk4 += sp20.unk4;
        func_800778B8(arg0, anim, 0x400, &arg0->unkCC, func_80075750((Obj801C52C0 *)arg0, arg1->unk4), func_801C760C);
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
        sp20.unk0 = arg0->unkCC.unk0 + sp20.unk0;
        sp20.unk2 = arg0->unkCC.unk2 + sp20.unk2;
        sp20.unk4 = arg0->unkCC.unk4 + sp20.unk4;
        func_8007790C(arg0, anim, 1, 0x400, &sp20, func_80075750((Obj801C52C0 *)arg0, arg1->unk4), D_800764C4);
    }
}

void func_801CAE6C(Obj801C52C0_fdat000 *arg0) {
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

void func_801CAF0C(Obj801C95A8 *arg0) {
    Elem801C52C0 *elem;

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

s32 func_801CB048(Obj801C95A8 *arg0) {
    Elem801C52C0 *elem;

    elem = arg0->unk108;
    switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
            func_80076E20(arg0, 7, 1, D_8007618C);
            arg0->unk64.unkE = elem->unk22;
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
            arg0->unk64.unkE = elem->unk22;
            return 1;
        case 0x14:
            if (func_8004EBF8(&arg0->unk64) == 0) {
                func_80076E20(arg0, 0x14, 1, D_8007618C);
            }
            break;
        case 9:
            func_80076E20(arg0, 0xA, 1, D_8007618C);
            arg0->unk64.unkE = elem->unk22;
            return 1;
        case 0xA:
            if (func_8004EBF8(&arg0->unk64) == 0) {
                func_80076E20(arg0, 0xA, 1, D_8007618C);
            }
            break;
        case 0xC:
            func_80076E20(arg0, 0xD, 1, D_8007618C);
            arg0->unk64.unkE = elem->unk22;
            return 1;
        case 0xD:
            if (func_8004EBF8(&arg0->unk64) == 0) {
                func_80076E20(arg0, 0xD, 1, D_8007618C);
            }
            break;
    }
    return 1;
}

const s32 D_801C4D78 = 0;

void func_801CB170(Obj801C95A8 *arg0, s32 arg1) {
    Elem801C52C0 *info;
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
            func_801C70EC(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C70EC(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C70EC(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C70EC(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C70EC(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C70EC(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C70EC(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C70EC(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C70EC(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CAF0C);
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
            if (func_801CB048(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CAF0C);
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
            if (func_801CB048(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CAF0C);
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
            if (func_801CB048(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CAF0C);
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
            if (func_801CB048(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CAF0C);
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
            if (func_801CB048(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CAF0C);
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
            if (func_801CB048(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CAF0C);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB048(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CAF0C);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB048(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CB048(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CB048(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C760C);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C760C);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C760C);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C760C);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C760C);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C760C);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C760C);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C760C);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C760C);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C760C);
        break;
    case 0x60:
        func_801C6F88(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CAF0C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CAF0C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CAF0C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CAF0C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CAF0C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CAF0C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CAF0C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CAF0C);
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
        func_801C6F88(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C78F8);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C78F8);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C78F8);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C78F8);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C78F8);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C78F8);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C78F8);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C78F8);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C78F8);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C78F8);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C78F8);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C78F8);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C78F8);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C78F8);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C78F8);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C78F8);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C6F88(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C7EEC);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C80A0);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C837C);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C837C);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C837C);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C760C);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CC4A0(Obj801C52C0 *arg0) {
    arg0->unk50 = func_801CB170;
    arg0->unk54 = func_801C8F10;
    arg0->unk58 = func_801CA610;
    arg0->unk5C = func_801CAB20;
    func_801CAE6C((Obj801C52C0_fdat000 *)arg0);
}
