#include "common.h"
#include "fdat054.h"

void func_801C52A0(Obj801C52A0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CA4D8;
    func_801CA48C(arg0);
}

void func_801C52D0(Obj801C52A0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CAA1C;
    func_801CA48C(arg0);
}

void func_801C5300(Obj801C5300 *arg0) {
    Sub801C5300 *info;
    Elem801C5300A *elem;
    Elem801C5300B *other;
    s32 count;
    u8 type;

    info = arg0->unk38;
    elem = &D_8019FAB8.unk0[info->unk2];
    count = info->unk3;
    do {
        if (elem->unkA != -1) {
            type = elem->unk0;
            if (type == 1) {
                other = &D_8019FAB8.unk2C00[elem->unk1];
                if (info->unk0 == 1 && other->unk40 == 0xFF) {
                    return;
                }
                if (other->unk160 >= info->unk0 - 1) {
                    return;
                }
            } else if (type != 3) {
                return;
            }
        }
        elem++;
    } while (--count != 0);

    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(info->unk4, info->unk5, info->unk6, info->unk8, info->unk9);
    }
}

void func_801C5428(Obj801C52A0 *arg0) {
    Sub801C5428 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C5300;
}

void func_801C5464(Obj801C52A0 *arg0) {
    Sub801C5428 *task;
    Sub801C5464 *info;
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

s32 func_801C5500(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C5524(Obj801C52A0 *arg0) {
    u8 unused[0x90];
    Sub801C5428 *task;

    task = func_80072120(4);
    arg0->unk2C = task;
    task->unk10 = arg0->unk38->unk2 * 22;
    arg0->unk2C->unk0 = func_801C5464;
    arg0->unk2C->unk4 = func_801C5500;
}

void func_801C5598(void) {
}

void func_801C55A0(void) {
    if (D_801CAF60 == 0) {
        func_8008C2FC(0x600);
        D_801CAF60 = 1;
    }
    func_8008A80C();
}

void func_801C55E0(Obj801C52A0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C5660(Obj801C52A0 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C5688(Obj801C52A0 *arg0, Sub801C5634 *arg1) {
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

void func_801C56F4(Obj801C52A0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C5710(Obj801C52A0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C5730(Obj801C52A0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C574C(Obj801C52A0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C5768(Obj801C52A0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C5788(Obj801C52A0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C57A4(Obj801C52A0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C57C4(Obj801C52A0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C5CE4);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C5860(Obj801C52A0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55E0 *arg4) {
    Sub801C55E0 sp18;
    Sub801C55E0 sp20;
    Sub801C55E0 sp28;
    Sub801C55E0 sp30;
    Sub801C55E0 sp38;
    s32 temp;
    s32 x;
    s32 z;

    func_80076548(arg0, 0x10, func_801C5A18);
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

INCLUDE_RODATA("asm/USA/fdat054/nonmatchings/fdat054", D_801C4B40);

void func_801C5A18(View801C9668 *arg0) {
    Sub801C55E0 sp20;
    Sub801C52A0 *info;
    s32 speed;
    u8 *pair;

    info = arg0->unk108;
    func_80075FC0((Obj801C52A0 *)arg0);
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
            pair = info->unk30[D_801A5DC4 % info->unk2F];
            func_80078250(arg0, pair[0], pair[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, D_801A5DC0->unk1F00);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C5CE4(Obj801C52A0 *arg0) {
    Sub801C55E0 sp10;
    Sub801C52A0 *info;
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
    func_80075FC0(arg0);
    if (arg0->unk3C != 0x4B) {
        func_80075BC0(arg0, &sp10);
        if (sp10.unk2 < 0) {
            minY = info->unk16;
            arg0->unkCC.unk2 -= minY;
            func_801C55E0(arg0);
            func_801C5688(arg0, (Sub801C5634 *)info);
        } else {
            goto fall;
        }
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C5660(arg0, (Sub801C5634 *)info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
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

void func_801C5FD0(View801C9668 *arg0) {
    Sub801C55E0 sp20;
    Sub801C52A0 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0((Obj801C52A0 *)arg0);
    func_801C55E0((Obj801C52A0 *)arg0);
    func_801C5688((Obj801C52A0 *)arg0, (Sub801C5634 *)info);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, info->unk30[0][0], info->unk30[0][1], 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, D_801A5DC0->unk1F00);
        func_80078250(arg0, info->unk30[1][0], info->unk30[1][1], 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, NULL);
    } else {
        func_8007832C(arg0, info->unk30[0][0], info->unk30[0][1]);
        func_8007832C(arg0, info->unk30[1][0], info->unk30[1][1]);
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

const s32 D_801C4CC4 = 0;

void func_801C62D4(Obj801C52A0 *arg0, Sub801C52A0 *arg1, u8 *arg2) {
    Seg801C7DA8 sp20;
    Seg801C7DA8 sp30;
    Sub801C55E0 sp40;
    Sub801C55E0 sp48;
    Sub801C55E0 sp50;
    u32 sp58[1];
    Obj801C52A0 *hit;
    s32 range;
    s32 count;

    if (arg1->unk42 & 0x8000) {
        sp58[0] = 0xFA581C4A;
        range = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * range) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * range) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, range, arg0->unk64.unk8);
        count = 10;
        if (hit != NULL && hit >= &D_801A26B8[0] && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8(hit, &sp48, 0x14, 0x14, count, 1);
            func_800869F0(0, &sp48, 0x1F4, 6, sp58);
        }
    } else {
        if (func_800745D0(arg0, &sp20, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
            sp30.unk0.unk0 = (arg0->unk10C.unk0.unk0 + sp20.unk0.unk0) >> 1;
            sp30.unk0.unk2 = (arg0->unk10C.unk0.unk2 + sp20.unk0.unk2) >> 1;
            sp30.unk0.unk4 = (arg0->unk10C.unk0.unk4 + sp20.unk0.unk4) >> 1;
            sp30.unk8.unk0 = (arg0->unk10C.unk8.unk0 + sp20.unk8.unk0) >> 1;
            sp30.unk8.unk2 = (arg0->unk10C.unk8.unk2 + sp20.unk8.unk2) >> 1;
            sp30.unk8.unk4 = (arg0->unk10C.unk8.unk4 + sp20.unk8.unk4) >> 1;
            func_8007A334(arg0, &sp30, arg2);
            func_8007A334(arg0, &sp20, arg2);
            arg0->unk10C.unk0 = sp20.unk0;
            arg0->unk10C.unk8 = sp20.unk8;
        }
    }
}

void func_801C65C4(Obj801C52A0 *arg0) {
    Sub801C52A0 *info;

    info = arg0->unk108;
    func_80075FC0(arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_801C55E0(arg0);
        func_801C5688(arg0, info);
    } else {
        func_801C5660(arg0, info);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 21) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C56F4(arg0, info);
    } else {
        func_801C5710(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk46 && arg0->unk64.unkA < info->unk47) {
        func_801C62D4(arg0, info, info->unk3C);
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

void func_801C6778(Obj801C52A0 *arg0) {
    Sub801C55E0 sp20;
    Sub801C6778 sp28;
    Sub801C52A0 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 minY;

    info = arg0->unk108;
    func_80075FC0(arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= info->unk16 << 2;
        func_801C5688(arg0, info);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C5660(arg0, info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 11) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C56F4(arg0, info);
    } else {
        func_8007A0E4(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk48 && arg0->unk64.unkA < info->unk49) {
        sp28 = *(Sub801C6778 *)info->unk3C;
        sp28.unk2 <<= 2;
        func_801C62D4(arg0, info, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == info->unk48) {
        func_800745D0(arg0, &arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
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

void func_801C6A54(Obj801C52A0 *arg0) {
    s32 temp;

    temp = func_80075FC0(arg0);
    if (arg0->unk12 != (temp & 0xFFF)) {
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

s32 func_801C6B5C(Elem801C7290 *arg0, s32 arg1) {
    if (arg0->unk28.s.unk0 == arg1) {
        return 1;
    }
    if (arg0->unk28.s.unk1 == arg1) {
        return 1;
    }
    if (arg0->unk28.unk28 == 0) {
        return 0;
    }
    if (arg0->unk28.s.unk0 != 0) {
        if (func_801C6B5C(&D_80198B08[arg0->unk28.s.unk0], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.s.unk1 != 0) {
        if (func_801C6B5C(&D_80198B08[arg0->unk28.s.unk1], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C6C2C(Elem801C7290 *arg0, s32 arg1, s32 arg2) {
    s32 ret0;
    s32 ret1;

    if (arg0->unk28.unk28 == 0) {
        return 9999;
    }
    if (arg0->unk28.s.unk0 == arg1) {
        return arg2;
    }
    if (arg0->unk28.s.unk1 == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.s.unk0 != 0) {
        ret0 = func_801C6C2C(&D_80198B08[arg0->unk28.s.unk0], arg1, arg2);
    } else {
        ret0 = 9999;
    }
    if (arg0->unk28.s.unk1 != 0) {
        ret1 = func_801C6C2C(&D_80198B08[arg0->unk28.s.unk1], arg1, arg2);
    } else {
        ret1 = 9999;
    }
    if (ret0 <= ret1) {
        return ret0;
    }
    return ret1;
}

void func_801C6D3C(Obj801C52A0 *arg0, s32 arg1, u32 *arg2) {
    Elem801C7290 *e;
    Elem801C7290 *best;
    s32 bestDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 area;

    e = D_80198B08;
    best = NULL;
    bestDist = 0x7FFFFFFF;
    area = arg0->unkFE;
    for (i = 0; i < 0x200; e++, i++) {
        if (e->unk6 == -1) {
            continue;
        }
        if (e->unk2A != area) {
            continue;
        }
        if (D_8019880E[e->unk6].unk0 != 0xF8) {
            continue;
        }
        if (i != arg1 && func_801C6B5C(e, arg1) == 0) {
            continue;
        }
        dx = (e->unk0 - arg0->unk8.unk0) >> 2;
        dy = (e->unk2 - arg0->unk8.unk2) >> 2;
        dz = (e->unk4 - arg0->unk8.unk4) >> 2;
        dist = dx * dx + dy * dy + dz * dz;
        if ((arg2[e->unkE >> 5] & (1 << (e->unkE & 0x1F))) == 0) {
            dist += 0x40000000;
        }
        if (dist < bestDist) {
            best = e;
            bestDist = dist;
        }
    }
    if (best != NULL) {
        arg0->unk126 = best - D_80198B08;
    } else {
        arg0->unk126 = -1;
    }
}

s32 func_801C6F04(Obj801C52A0 *arg0) {
    u32 mask[0x10];
    Elem801C7290 *best;
    Elem801C7290 *e;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 oldIdx;
    u8 area;

    best = NULL;
    bestScore = -1;
    e = D_80198B08;
    oldIdx = arg0->unk124;
    area = arg0->unkFE;
    if (oldIdx != -1 && arg0->unk126 != -1 && D_80198B08[oldIdx].unk2D == 1) {
        best = &e[oldIdx];
        goto check_bounds;
    }

    for (i = 0; i < 0x200; i++, e++) {
        if (e->unk6 == -1) {
            continue;
        }
        if (e->unk2A != area) {
            continue;
        }
        if (e->unk2C == 0) {
            continue;
        }
        if (D_8019880E[e->unk6].unk0 != 0xF8) {
            continue;
        }
        switch (e->unk2C) {
        case 1:
            score = ((arg0->unk160 << 8) / arg0->unk162) - e->unk2E;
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
        if (score > bestScore) {
            best = e;
            bestScore = score;
        }
    }

    if (best != NULL) {
        arg0->unk124 = best - D_80198B08;
    check_bounds:
        if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8) &&
            arg0->unk8.unk0 <= best->unk0 + (best->unk25 << 8) &&
            arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8 &&
            arg0->unk8.unk2 <= best->unk2 + (best->unk26 << 8) &&
            arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8) &&
            arg0->unk8.unk4 <= best->unk4 + (best->unk27 << 8)) {
            arg0->unk126 = -1;
        } else {
            func_8006E780(mask, &D_801D0B68[arg0->unk16]);
            if (oldIdx != arg0->unk124) {
            recalc:
                func_801C6D3C(arg0, arg0->unk124, mask);
                if (arg0->unk126 != -1) {
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                }
            } else if (arg0->unk126 == -1 ||
                       (mask[(s16)(u16)D_80198B08[arg0->unk126].unkE >> 5] &
                        (1 << ((u16)D_80198B08[arg0->unk126].unkE & 0x1F))) == 0) {
                goto recalc;
            }
            return 1;
        }
    } else {
        arg0->unk124 = -1;
    }
    return 0;
}

void func_801C7290(Obj801C52A0 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C72F0(Obj801C52A0 *arg0, s32 arg1, Sub801C55E0 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C734C(Obj801C52A0 *arg0, s32 arg1, Sub801C55E0 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C73A8(View801C9668 *arg0, s32 arg1) {
    Sub801C55E0 vec;

    if (arg1 >= 0 && arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C7290((Obj801C52A0 *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C72F0((Obj801C52A0 *)arg0, 0x41, &vec);
        } else {
            vec.unk0 = func_80014D78(500) - 250;
            vec.unk4 = func_80014D78(500) - 250;
            vec.unk2 = 0;
            func_801C734C((Obj801C52A0 *)arg0, arg1, &vec);
        }
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C72F0((Obj801C52A0 *)arg0, 0x41, &vec);
        } else {
            func_801C7290((Obj801C52A0 *)arg0, arg1);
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
                func_801C72F0((Obj801C52A0 *)arg0, arg1, &vec);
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
            func_801C72F0((Obj801C52A0 *)arg0, 0x40, &vec);
        }
    }
}

s32 func_801C75E8(Obj801C52A0 *arg0, s32 arg1, ...) {
    Sub801C55E0 pos;
    u8 weights[8];
    Sub801C52A0 *info;
    s32 dist;
    Sub801C75E8B *state;
    Sub801C75E8C *sub;
    Seg801C7DA8 *seg;
    Elem801C7290 *e;
    Sub801C75E8B *p;
    u8 *src;
    u8 *dst;
    s32 count;
    s32 action;

    info = arg0->unk108;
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
        goto pick_move;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = *(Obj801C52A0 **)(&arg1 + 1);
        if (rand() < 0x2667) {
            state = &info->unkD8[arg0->unk42];
            sub = &state->unkE[arg0->unk136];
            goto pick_move;
        }
        return 0;
    case 8:
        seg = *(Seg801C7DA8 **)(&arg1 + 1);
        pos.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        pos.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 0x01:
        case 0x30:
            pos.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C7290 *)&pos);
            break;
        case 0x41:
            pos.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C7290 *)&pos);
            break;
        }
        return 0;
    case 9:
        e = &D_80198B08[arg0->unk126];
        if (e->unk28.s.unk0 != 0) {
            if (e->unk28.s.unk1 != 0) {
                if (e->unk28.s.unk0 == arg0->unk124) {
                    arg0->unk126 = e->unk28.s.unk0;
                set_node:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    break;
                }
                if (e->unk28.s.unk1 == arg0->unk124) {
                    arg0->unk126 = e->unk28.s.unk1;
                    goto set_node;
                }
                if (func_801C6C2C(&D_80198B08[e->unk28.s.unk0], arg0->unk124, 0) <=
                    func_801C6C2C(&D_80198B08[e->unk28.s.unk1], arg0->unk124, 0)) {
                    arg0->unk126 = e->unk28.s.unk0;
                    goto set_node;
                }
                arg0->unk126 = e->unk28.s.unk1;
                goto set_node;
            }
            arg0->unk126 = e->unk28.s.unk0;
            goto set_node;
        }
        if (e->unk28.s.unk1 != 0) {
            arg0->unk126 = e->unk28.s.unk1;
            goto set_node;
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

    if (arg0->unkFE != 0 && func_801C6F04(arg0) != 0) {
        state = &info->unkD8[arg0->unk42];
    } else {
        state = &info->unkD8[arg0->unk42];
        if (dist >= state->unk4 || func_80073924(arg0->unk44) > state->unkC) {
            dst = weights;
            src = info->unkCF;
            count = info->unkC8;
            p = info->unkD8;
            do {
                *dst = 0;
                if (p == state) {
                    if (dist < state->unk4) {
                        *dst = *src;
                    }
                } else if (dist < p->unk0) {
                    *dst = *src;
                }
                p++;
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
    pick_move:
        arg0->unk130 = func_80014DFC(info->unkCA, sub->unk0, 1);
        arg0->unk12A = func_80073904();
    }

    action = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
    if (action != 0) {
        func_801C73A8((View801C9668 *)arg0, *(action + info->unk398 - 1));
    }

    if (func_80073924(arg0->unk12C) > info->unk4E[arg0->unk132].unkE * 60) {
        arg0->unk132 = func_80014DFC(info->unk4C, &info->unk4E[0].unkD, sizeof(Sub801C75E8A));
        arg0->unk12C = func_80073904();
    }
    return 0;
}

s32 func_801C7B48(Obj801C52A0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C7B48 buf;
    Sub801C55E0 sp60;
    Sub801C55E0 sp68;
    Sub801C55E0 sp70;
    Sub801C55E0 sp78;

    if (func_800745D0(arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk12, 0, arg2, arg0->unk36, arg1->unk12, -arg1->unk14, arg1->unk16, -arg1->unk18, arg1->unk1A, &buf) != 0
            && (buf.unk10.unk6 & 2)) {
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
                sp68.unk0 = buf.unk10.unk0 - arg0->unk10C.unk0.unk0;
                sp68.unk2 = buf.unk10.unk2 - arg0->unk10C.unk0.unk2;
                sp68.unk4 = buf.unk10.unk4 - arg0->unk10C.unk0.unk4;
                arg0->unk10C.unk0 = buf.unk10;
                func_80015258(&sp60, &arg0->unk10, arg3, &buf.unk10, &sp68, &sp70, &sp78, arg1->unk11);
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

void func_801C7DD4(Obj801C52A0 *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub801C55E0 rot;
    Tbl801C7DA8 *tbl;
    Sub801C52A0 *sub;
    Mdl801C7DA8 *mdl;
    Hdr801C7DA8 *hdr;
    Part801C7DA8 *part;
    Slot801C7DA8 *slot;
    Elem801C7DA8 *elem;
    Obj801C52A0 *target;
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
    ok = func_801C7B48(arg0, arg1, 0, tbl->unk0);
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
                    func_801C5860(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CAF64, 0x14, 3, 0x78, &D_801CAF68, &D_801CAF6C, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CAF70, 0x14, 3, 0x78, &D_801CAF74, &D_801CAF78, 0, 4);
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

void func_801C85A8(Obj801C52A0 *arg0, Sub801C7DA8 *arg1) {
    Buf801C85A8 buf;
    s32 unused[2];
    Tbl8008E530 *tbl;
    Sub801C85A8 *info;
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

    ok = func_801C7B48(arg0, arg1, 0, speed);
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
            info = (Sub801C85A8 *)&arg1->unk22;
            func_80077B78(arg0, info->unk0, info->unk2, info->unk4, &buf, 1, idx, idx + 1);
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

void func_801C8918(Obj801C52A0 *arg0, Sub801C7DA8 *arg1) {
    Buf801C85A8 buf;
    Tbl8008E610 *tbl;
    Sub801C85A8 *info;
    s32 count;
    s32 type;
    s32 idx;

    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C7B48(arg0, arg1, 0, 0);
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
            if ((((Sub801C5634 *)arg0->unk48)->unk38 & 8) && rand() < 0x4000) {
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
            info = (Sub801C85A8 *)&arg1->unk22;
            if (type < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                buf.unkA = tbl->unk0;
                buf.unkC = 0x30;
                buf.unkE = tbl->unk1;
                func_80077B78(arg0, info->unk0, info->unk2, info->unk4, &buf, 1, idx, idx + 1, func_80014D78(tbl->unk4) - (tbl->unk4 >> 1), func_80014D78(tbl->unk6) - (tbl->unk6 >> 1), arg0->unk48);
            } else {
                buf.unkA = arg1->unk2 - 10;
                func_80077B78(arg0, info->unk0, info->unk2, info->unk4, &buf, 1, idx, idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801C8C94(Obj801C52A0 *arg0, Sub801C55E0 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801C8CE8(Obj801C52A0 *arg0) {
    Sub801C8CE8 sp30[3];
    Buf801C7B48 sp90;
    Sub801C52A0 *info;
    Elem801C7290 *elem;
    Sub801C75E8A *slot;
    Sub801C8CE8 *p;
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
            i = 2;
            p = sp30;
            do {
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CAFC4, D_8019F52E, D_801CAFCC, D_801CAFD0)->unk12 = 0x50;
                p++;
            } while (--i != 0);
        }
        if (func_800754D0(arg0, &D_801CAF7C[info->unk4B]) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        elem = &D_80198B08[arg0->unk126];
        if (arg0->unk8.unk0 >= elem->unk0 + (elem->unk22 << 8)
            && arg0->unk8.unk0 <= elem->unk0 + (elem->unk25 << 8)
            && arg0->unk8.unk2 >= elem->unk2 + (elem->unk23 << 8) - 8
            && arg0->unk8.unk2 <= elem->unk2 + (elem->unk26 << 8)
            && arg0->unk8.unk4 >= elem->unk4 + (elem->unk24 << 8)
            && arg0->unk8.unk4 <= elem->unk4 + (elem->unk27 << 8)
            && arg0->unk54 != NULL) {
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
        if (arg0->unk48 != NULL && *(u16 *)&info->unk3C[2] != 0
            && (arg0->unk8.unk2 - arg0->unk48->unk8.unk2 >= 0
                ? arg0->unk8.unk2 - arg0->unk48->unk8.unk2
                : arg0->unk48->unk8.unk2 - arg0->unk8.unk2) < 1000
            && func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk12, 0, 0, arg0->unk36, info->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &sp90) != 0
            && (sp90.unk10.unk6 & 2)) {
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
        slot = &info->unk4E[arg0->unk131];
        switch (slot->unk0) {
        case 0:
        case 0x80:
            func_801C85A8(arg0, (Sub801C7DA8 *)slot);
            break;
        case 1:
            func_801C8918(arg0, (Sub801C7DA8 *)slot);
            break;
        case 2:
            func_801C7DD4(arg0, (Sub801C7DA8 *)slot);
            break;
        }
    }
}

void func_801C91F8(Obj801C52A0 *arg0, Sub801C91F8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C55E0 sp20;
    u8 sp28[2];
    Sub801C52A0 *info;
    s32 dir;
    s32 anim;

    info = arg0->unk108;
    if (arg0->unk160 == 0) {
        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418(arg0, arg1, arg4, sp28[info->unk4B], 0x100);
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
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C6A54);
            return;
        }
        dir = ((dir - 0x200) & 0xFFF) >> 10;
        if ((arg0->unk3D == 0xC0 || sp20.unk2 < -0x1D) && info->unk16 != 0) {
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
            func_800778B8((View801C9668 *)arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1->unk4), func_801C5CE4);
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
            func_8007790C((View801C9668 *)arg0, anim, 1, 0x400, &sp20, func_80075750(arg0, arg1->unk4), D_800764C4);
        }
    }
}

void func_801C9544(Obj801C52A0 *arg0) {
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

s32 func_801C95E4(Obj801C52A0 *arg0) {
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
            func_801C5860(arg0, 0, 0, 0x100, &arg0->unkCC);
            return 0;
        }
        break;
    }
    return 1;
}

void func_801C9668(View801C9668 *arg0, s32 arg1) {
    Sub801C52A0 *info;
    s32 state;
    s32 v;
    s32 hit;
    s32 *flag;
    Sub801C55E0 pos;

    info = arg0->unk108;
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
            func_801C57C4(arg0, 0x1A);
            return;
        case 4:
            arg0->unkCC.unk2 = 0;
            func_801C57C4(arg0, 0x20);
            return;
        case 6:
            arg0->unkCC.unk2 = 0;
            func_801C57C4(arg0, 0x21);
            return;
        case 15:
            arg0->unkCC.unk2 = 0;
            func_801C57C4(arg0, 0x1B);
            return;
        case 17:
            arg0->unkCC.unk2 = 0;
            func_801C57C4(arg0, 0x22);
            return;
        case 19:
            arg0->unkCC.unk2 = 0;
            func_801C57C4(arg0, 0x23);
            return;
        case 9:
            arg0->unkCC.unk2 = 0;
            func_801C57C4(arg0, 0x1C);
            return;
        case 12:
            arg0->unkCC.unk2 = 0;
            func_801C57C4(arg0, 0x1D);
            return;
        case 21:
            arg0->unkCC = D_80039C78;
            if (arg0->unk3D == 2) {
                func_800775B8(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_801C5CE4);
                v = 0x49;
            } else {
                func_800775B8(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_801C5CE4);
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
            func_801C5860(arg0, 2, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801C95E4(arg0) != 0) {
                func_801C5860(arg0, 2, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C5860(arg0, 4, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801C95E4(arg0) != 0) {
                func_801C5860(arg0, 4, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C5860(arg0, 6, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801C95E4(arg0) != 0) {
                func_801C5860(arg0, 6, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C5860(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801C95E4(arg0) != 0) {
                func_801C5860(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C5860(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801C95E4(arg0) != 0) {
                func_801C5860(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C5860(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801C95E4(arg0) != 0) {
                func_801C5860(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C5860(arg0, 9, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801C95E4(arg0) != 0) {
                func_801C5860(arg0, 9, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C5860(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801C95E4(arg0) != 0) {
                func_801C5860(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 0:
        switch (arg0->unk64.unk0) {
        default:
            if (func_801C95E4(arg0) == 0) {
                break;
            }
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C5860(arg0, 0, 0, 0x100, &arg0->unkCC);
            break;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (info->unk0 == 1) {
                arg0->unkCC.unk2 = 0;
            } else {
                if (func_801C95E4(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
        break;
    case 0x49:
        func_800775B8(arg0, 0x1E, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
        break;
    case 0x4A:
        func_800775B8(arg0, 0x1F, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C5CE4);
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
            func_801C5860(arg0, 0, 0, 0x100, &arg0->unkCC);
            state = 0;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1A:
            func_801C5860(arg0, 2, 0, 0x100, &arg0->unkCC);
            state = 1;
            arg0->unk36 &= ~0x10;
            break;
        case 0x20:
            func_801C5860(arg0, 4, 0, 0x100, &arg0->unkCC);
            state = 2;
            arg0->unk36 &= ~0x10;
            break;
        case 0x21:
            func_801C5860(arg0, 6, 0, 0x100, &arg0->unkCC);
            state = 3;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1B:
            func_801C5860(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            state = 6;
            arg0->unk36 &= ~0x10;
            break;
        case 0x22:
            func_801C5860(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            state = 7;
            arg0->unk36 &= ~0x10;
            break;
        case 0x23:
            func_801C5860(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            state = 8;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1C:
            func_801C5860(arg0, 9, 0, 0x100, &arg0->unkCC);
            state = 4;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1D:
            func_801C5860(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            state = 5;
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004EBF8(&arg0->unk64) != 0) {
                    arg0->unk36 &= ~0x10;
                    func_801C5860(arg0, 0, 0, 0x100, &arg0->unkCC);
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
        func_801C5660(arg0, info);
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
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C65C4);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C6778);
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C5CE4);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CA3F4(Obj801C52A0 *arg0) {
    func_801C8CE8(arg0);
    func_8004CC30(D_80040FEC->unk1, D_801A5DC0->unk1300, &arg0->unk8, (arg0->unk122 >> 7) + 0x32, 0x1F40, 0x2710, arg0->unk122 >> 7);
    arg0->unk122 -= 0x100;
    if (arg0->unk122 < 0) {
        arg0->unk122 = 0;
    }
}

void func_801CA48C(Obj801C52A0 *arg0) {
    arg0->unk50 = func_801C9668;
    arg0->unk54 = func_801C75E8;
    arg0->unk58 = func_801CA3F4;
    arg0->unk5C = func_801C91F8;
    func_801C9544(arg0);
}
