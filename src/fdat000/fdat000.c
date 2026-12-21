#include "common.h"
#include "fdat000.h"

void func_801C52C0(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CAB98[arg0->unk100];
    func_801CAB4C(arg0);
}

void func_801C5314(Obj801C52C0 *arg0) {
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

void func_801C53D4(Elem801C53D4 *arg0) {
    s32 unused[36];
    Sub801C5550 *task;

    task = func_80072120(2);
    arg0->unk2C = task;
    task->unk10 = arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C5314;
}

void func_801C5428(Obj801C5428 *arg0) {
    Sub801C5428 *info;
    Elem801C5428 *e;
    s32 i;
    u8 state;
    Actor801C5428 *obj;

    info = arg0->unk38;
    e = &D_8019FAB8.unk0[info->unk2];
    i = info->unk3;
    do {
        if (e->unkA != -1) {
            state = e->unk0;
            if (state == 1) {
                obj = &D_8019FAB8.unk2C00[e->unk1];
                if (info->unk0 == 1 && obj->unk40 == 0xFF) {
                    return;
                }
                if (obj->unk160 >= info->unk0 - 1) {
                    return;
                }
            } else if (state != 3) {
                return;
            }
        }
        e++;
    } while (--i != 0);
    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(info->unk4, info->unk5, info->unk6, info->unk8, info->unk9);
    }
}

void func_801C5550(Obj801C52C0 *arg0) {
    Sub801C5550 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C5428;
}

void func_801C558C(void) {
}

void func_801C5594(void) {
    func_8008A80C();
}

void func_801C55B4(Obj801C52C0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C5634(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C565C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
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

void func_801C56C8(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C56E4(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C5704(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C5720(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C573C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C575C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C5778(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C5798(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C5CB8);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C5834(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4) {
    Sub801C55B4 sp18;
    Sub801C55B4 sp20;
    Sub801C55B4 sp28;
    Sub801C55B4 sp30;
    Sub801C55B4 sp38;
    s32 ret;

    func_80076548(arg0, 0x10, func_801C59EC);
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

INCLUDE_RODATA("asm/USA/fdat000/nonmatchings/fdat000", D_801C4B40);

void func_801C59EC(Obj801C95B8 *arg0) {
    Sub801C55B4 sp20;
    Elem801C52C0 *info;
    s32 speed;
    u8 *ptr;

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
                ptr = &info->unk30 + (D_801A5DC4 % info->unk2F) * 2;
                func_80078250(arg0, ptr[0], ptr[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
            }
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C5CB8(Obj801C52C0 *arg0) {
    Sub801C55B4 sp10;
    Elem801C52C0 *info;
    s32 limit;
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
    func_80075FC0((Obj801C95B8 *)arg0);
    if (arg0->unk3C != 0x4B) {
        func_80075BC0(arg0, &sp10);
        if (sp10.unk2 < 0) {
            limit = info->unk16;
            arg0->unkCC.unk2 -= limit;
            func_801C55B4(arg0);
            func_801C565C(arg0, (Sub801C5634 *)info);
            goto clamp_y;
        }
    }
fall:
    arg0->unkCC.unk2 += 0x100;
    if (arg0->unkCC.unk2 > 0x2580) {
        arg0->unkCC.unk2 = 0x2580;
    }
    func_801C5634(arg0, (Sub801C5634 *)info);
clamp_y:
    limit = -info->unk18;
    if (arg0->unkCC.unk2 < limit) {
        arg0->unkCC.unk2 = limit;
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

void func_801C5FA4(Obj801C95B8 *arg0) {
    Sub801C55B4 sp20;
    Elem801C52C0 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C55B4((Obj801C52C0 *)arg0);
    func_801C565C((Obj801C52C0 *)arg0, (Sub801C5634 *)info);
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

const s32 D_801C4CC4 = 0;

void func_801C62A8(Obj801C52C0 *arg0, Elem801C52C0 *arg1, u8 *arg2) {
    Seg801C7DA8 sp20;
    Seg801C7DA8 sp30;
    Sub801C55B4 sp40;
    Sub801C55B4 sp48;
    Sub801C55B4 sp50;
    u32 sp58[1];
    s32 len;
    Obj801C52C0 *target;
    s32 count;

    if (arg1->unk42 & 0x8000) {
        sp58[0] = 0xFA581C4A;
        len = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk10.unk2, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        target = func_8006D5BC(arg0, &arg0->unk8, len, arg0->unk64.unk8);
        count = 10;
        if (target != NULL && target >= &D_801A26B8[0] && target <= &D_801A26B8[15]) {
            sp50.unk2 = (target->unk8.unk2 - (target->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = target->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = target->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = target->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, target, arg2, &sp50, &arg0->unk8);
            func_800873F8(target, &sp48, 0x14, 0x14, count, 1);
            func_800869F0(0, &sp48, 0x1F4, 6, sp58);
        }
    } else if (func_800745D0(arg0, &sp20, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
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

void func_801C6598(Obj801C52C0 *arg0) {
    Elem801C52C0 *info;

    info = arg0->unk108;
    func_80075FC0((Obj801C95B8 *)arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 0xC) {
        func_801C55B4(arg0);
        func_801C565C(arg0, (Sub801C5634 *)info);
    } else {
        func_801C5634(arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0x15) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C56C8(arg0, (Sub801C5634 *)info);
    } else {
        func_801C56E4(arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA > info->unk46 && arg0->unk64.unkA < info->unk47) {
        func_801C62A8(arg0, info, info->unk3C);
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

void func_801C674C(Obj801C52C0 *arg0) {
    Sub801C55B4 sp20;
    Sub801C674C sp28;
    Elem801C52C0 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 limit;

    info = arg0->unk108;
    func_80075FC0((Obj801C95B8 *)arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= info->unk16 << 2;
        func_801C565C(arg0, (Sub801C5634 *)info);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C5634(arg0, (Sub801C5634 *)info);
    }
    limit = -info->unk18;
    if (arg0->unkCC.unk2 < limit) {
        arg0->unkCC.unk2 = limit;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0xB) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C56C8(arg0, (Sub801C5634 *)info);
    } else {
        func_8007A0E4(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk48 && arg0->unk64.unkA < info->unk49) {
        sp28 = *(Sub801C674C *)info->unk3C;
        sp28.unk2 <<= 2;
        func_801C62A8(arg0, info, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == info->unk48) {
        func_800745D0(arg0, &arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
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

void func_801C6A28(Obj801C95B8 *arg0) {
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

s32 func_801C6B30(Elem801C7264 *arg0, s32 arg1) {
    if (arg0->unk28.bytes.unk0 == arg1 || arg0->unk28.bytes.unk1 == arg1) {
        return 1;
    }
    if (arg0->unk28.half == 0) {
        return 0;
    }
    if (arg0->unk28.bytes.unk0 != 0) {
        if (func_801C6B30(&D_80198B08[arg0->unk28.bytes.unk0], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.bytes.unk1 != 0) {
        if (func_801C6B30(&D_80198B08[arg0->unk28.bytes.unk1], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C6C00(Elem801C7264 *arg0, s32 arg1, s32 arg2) {
    s32 d0;
    s32 d1;

    if (arg0->unk28.half == 0) {
        return 9999;
    }
    if (arg0->unk28.bytes.unk0 == arg1 || arg0->unk28.bytes.unk1 == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.bytes.unk0 != 0) {
        d0 = func_801C6C00(&D_80198B08[arg0->unk28.bytes.unk0], arg1, arg2);
    } else {
        d0 = 9999;
    }
    if (arg0->unk28.bytes.unk1 != 0) {
        d1 = func_801C6C00(&D_80198B08[arg0->unk28.bytes.unk1], arg1, arg2);
    } else {
        d1 = 9999;
    }
    if (d0 <= d1) {
        return d0;
    }
    return d1;
}

void func_801C6D10(Obj801C52C0 *arg0, s32 arg1, u32 *arg2) {
    Elem801C7264 *p;
    Elem801C7264 *best;
    s32 minDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 grp;

    p = D_80198B08;
    best = NULL;
    minDist = 0x7FFFFFFF;
    grp = arg0->unkFE;
    for (i = 0; i < 0x200; p++, i++) {
        if (p->unk6 == -1) {
            continue;
        }
        if (p->unk2A != grp) {
            continue;
        }
        if (D_8019880E[p->unk6].unk0 != 0xF8) {
            continue;
        }
        if (i != arg1 && func_801C6B30(p, arg1) == 0) {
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

s32 func_801C6ED8(Obj801C52C0 *arg0) {
    u32 sp10[16];
    Elem801C7264 *p;
    Elem801C7264 *best;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 prev;
    u8 grp;

    best = NULL;
    bestScore = -1;
    p = D_80198B08;
    prev = arg0->unk124;
    grp = arg0->unkFE;
    if (prev != -1 && arg0->unk126 != -1 && D_80198B08[prev].unk2D == 1) {
        best = &D_80198B08[prev];
    } else {
        for (i = 0; i < 0x200; i++, p++) {
            if (p->unk6 == -1) {
                continue;
            }
            if (p->unk2A != grp) {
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

    func_8006E780(sp10, &D_801D0B68[arg0->unk10.unk6]);
    if (prev != arg0->unk124) {
    recalc:
        func_801C6D10(arg0, arg0->unk124, sp10);
        if (arg0->unk126 != -1) {
            arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
            arg0->unk44 = func_80073904();
        }
    } else if (arg0->unk126 == -1 ||
               (sp10[D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F))) == 0) {
        goto recalc;
    }
    return 1;

fail:
    arg0->unk124 = -1;
    return 0;
}

void func_801C7264(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C72C4(Obj801C52C0 *arg0, s32 arg1, Sub801C55B4 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C7320(Obj801C52C0 *arg0, s32 arg1, Sub801C55B4 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C737C(Obj801C52C0 *arg0, s32 arg1) {
    Sub801C55B4 sp10;

    if (arg1 >= 0 && arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C7264(arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801C72C4(arg0, 0x41, &sp10);
        } else {
            sp10.unk0 = func_80014D78(500) - 250;
            sp10.unk4 = func_80014D78(500) - 250;
            sp10.unk2 = 0;
            func_801C7320(arg0, arg1, &sp10);
        }
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801C72C4(arg0, 0x41, &sp10);
        } else {
            func_801C7264(arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() <= 0x2666 || arg0->unkEC != 4) {
                sp10.unk0 = sp10.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    sp10.unk2 = (((Obj801C95B8 *)arg0)->unk2C - func_80014D78(arg0->unkFC)) - 100;
                } else {
                    sp10.unk2 = (arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC)) - 100;
                }
                func_801C72C4(arg0, arg1, &sp10);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            sp10.unk0 = sp10.unk4 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                sp10.unk2 = (((Obj801C95B8 *)arg0)->unk2C - func_80014D78(arg0->unkFC)) - 100;
            } else {
                sp10.unk2 = (arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC)) - 100;
            }
            func_801C72C4(arg0, 0x40, &sp10);
        }
    }
}

s32 func_801C75BC(Obj801C52C0 *arg0, s32 arg1, ...) {
    Sub801C55B4 sp10;
    u8 sp18[8];
    Elem801C52C0 *info;
    s32 dist;
    Seg801C7DA8 *seg;
    Elem801C7264 *node;
    s32 d0;
    s32 d1;
    Sub801C75BC_D8 *state;
    Sub801C75BC_E *sub;
    Sub801C75BC_D8 *p;
    u8 *dst;
    u8 *w;
    s32 n;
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
        goto pick_sub;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = *(Obj801C52C0 **)(&arg1 + 1);
        if (rand() >= 0x2667) {
            return 0;
        }
        state = &info->unkD8[arg0->unk42];
        sub = &state->unkE[arg0->unk136];
        goto pick_sub;
    case 8:
        seg = *(Seg801C7DA8 **)(&arg1 + 1);
        sp10.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        sp10.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 0x01:
        case 0x30:
            sp10.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C7264 *)&sp10);
            break;
        case 0x41:
            sp10.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C7264 *)&sp10);
            break;
        }
        return 0;
    case 9:
        node = &D_80198B08[arg0->unk126];
        if (node->unk28.bytes.unk0 != 0) {
            if (node->unk28.bytes.unk1 != 0) {
                if (node->unk28.bytes.unk0 == arg0->unk124) {
                    arg0->unk126 = node->unk28.bytes.unk0;
                update_node:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    break;
                } else if (node->unk28.bytes.unk1 == arg0->unk124) {
                    arg0->unk126 = node->unk28.bytes.unk1;
                    goto update_node;
                } else {
                    d0 = func_801C6C00(&D_80198B08[node->unk28.bytes.unk0], arg0->unk124, 0);
                    d1 = func_801C6C00(&D_80198B08[node->unk28.bytes.unk1], arg0->unk124, 0);
                    if (d0 <= d1) {
                        arg0->unk126 = node->unk28.bytes.unk0;
                    } else {
                        arg0->unk126 = node->unk28.bytes.unk1;
                    }
                    goto update_node;
                }
            } else {
                arg0->unk126 = node->unk28.bytes.unk0;
                goto update_node;
            }
        } else if (node->unk28.bytes.unk1 != 0) {
            arg0->unk126 = node->unk28.bytes.unk1;
            goto update_node;
        } else {
            arg0->unk126 = -1;
            break;
        }
    case 0:
        break;
    case 5:
    case 0x8100:
    default:
        return 0;
    }

    if (arg0->unkFE != 0 && func_801C6ED8(arg0) != 0) {
        state = &info->unkD8[arg0->unk42];
    } else {
        state = &info->unkD8[arg0->unk42];
        if (dist >= state->unk4 || func_80073924(arg0->unk44) > state->unkC) {
            dst = sp18;
            w = info->unkCF;
            n = info->unkC8;
            p = info->unkD8;
            do {
                *dst = 0;
                if (p == state) {
                    if (dist < state->unk4) {
                        *dst = *w;
                    }
                } else if (dist < p->unk0) {
                    *dst = *w;
                }
                p++;
                dst++;
                w++;
            } while (--n != 0);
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
    pick_sub:
        arg0->unk130 = func_80014DFC(info->unkCA, sub->unk0, 1);
        arg0->unk12A = func_80073904();
    }
    action = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
    if (action != 0) {
        func_801C737C(arg0, *(action - 1 + info->unk398));
    }
    if (func_80073924(arg0->unk12C) > info->unk50[arg0->unk132].unkC * 60) {
        arg0->unk132 = func_80014DFC(info->unk4C, &info->unk50[0].unkB, 0x28);
        arg0->unk12C = func_80073904();
    }
    return 0;
}

s32 func_801C7B1C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C7B1C buf;
    Sub801C55B4 sp60;
    Sub801C55B4 sp68;
    Sub801C55B4 sp70;
    Sub801C55B4 sp78;

    if (func_800745D0(arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk10.unk2, 0, arg2, arg0->unk36, arg1->unk12, -arg1->unk14, arg1->unk16, -arg1->unk18, arg1->unk1A, &buf) != 0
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

void func_801C7DA8(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub801C55B4 rot;
    Tbl801C7DA8 *tbl;
    Elem801C52C0 *sub;
    Mdl801C7DA8 *mdl;
    Hdr801C7DA8 *hdr;
    Part801C7DA8 *part;
    Slot801C7DA8 *slot;
    Elem801C7DA8 *elem;
    Obj801C52C0 *target;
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
    ok = func_801C7B1C(arg0, arg1, 0, tbl->unk0);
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
                    func_801C5834(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CBB64, 0x14, 3, 0x78, &D_801CBB68, &D_801CBB6C, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CBB70, 0x14, 3, 0x78, &D_801CBB74, &D_801CBB78, 0, 4);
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

void func_801C857C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Shot801C857C shot;
    s32 unused[2];
    Elem8008E530 *tbl;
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
        shot.unk4 = speed;
        shot.unk8 = tbl->unkC;
        shot.unkA = tbl->unkE;
        shot.unkC = tbl->unk10;
        shot.unkE = tbl->unk12;
        shot.unk10 = arg1->unk4;
        shot.unk12 = tbl->unk18;
        shot.unk18 = tbl->unk0;
        shot.unk1C = tbl->unk4;
    }

    ok = func_801C7B1C(arg0, arg1, 0, speed);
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
                shot.unk0 = arg1->unk5;
                shot.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                shot.unk0 = arg1->unk5;
                shot.unk2 = arg1->unk6;
            } else {
                shot.unk0 = arg1->unk7;
                shot.unk2 = arg1->unk8;
            }
            if (arg1->unk2 & 0x20) {
                shot.unk0 |= 0x8000;
            }
            shot.unk0 |= arg1->unk2 & 0xFF00;
            shot.unk6 = arg1->unk12 + 400;
            func_80077B78(arg0, arg1->unk22.unk0, arg1->unk22.unk2, arg1->unk22.unk4, &shot, 1, idx, idx + 1);
            arg0->unk14E = 0xB4;
            arg0->unk14F = 0xA0;
            arg0->unk150 = 0x8C;
            arg0->unk148 |= 0xF0;
            arg0->unk15C |= 1 << shot.unk2;
            if (--arg0->unk3E == 0) {
                arg0->unk64.unk1 = arg1->unkC;
                arg0->unk3F = arg1->unk20;
            }
        } else {
            arg0->unk3F--;
        }
    }
}

void func_801C88EC(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Shot801C857C shot;
    Elem8008E610 *tbl;
    s32 count;
    s32 idx;
    s32 type;
    u8 tmp;

    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C7B1C(arg0, arg1, 0, 0);
            if (arg0->unk134 == 0) {
                return;
            }
            if (arg1->unkF < (rand() & 0xFF)) {
                return;
            }
            if ((arg1->unk2 & 0x20) && arg0->unk134 < arg1->unk1C) {
                return;
            }
            tmp = arg0->unk134;
            arg0->unk133 = 0;
            arg0->unk134 = 0;
            arg0->unk3E = tmp;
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
                shot.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                shot.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                shot.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                shot.unk2 = arg1->unk6;
            } else {
                shot.unk0 = (type < 10) ? (arg1->unk7 | 0x800) : (arg1->unk7 | 0x900);
                shot.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                idx = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                idx = arg0->unk3E << 1;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            if (type < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                shot.unkA = tbl->unk0;
                shot.unkC = 0x30;
                shot.unkE = tbl->unk1;
                func_80077B78(
                    arg0,
                    arg1->unk22.unk0,
                    arg1->unk22.unk2,
                    arg1->unk22.unk4,
                    &shot,
                    1,
                    idx,
                    idx + 1,
                    func_80014D78(tbl->unk4) - (tbl->unk4 >> 1),
                    func_80014D78(tbl->unk6) - (tbl->unk6 >> 1),
                    arg0->unk48);
            } else {
                shot.unkA = arg1->unk2 - 10;
                func_80077B78(arg0, arg1->unk22.unk0, arg1->unk22.unk2, arg1->unk22.unk4, &shot, 1, idx, idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801C8C68(Obj801C52C0 *arg0, Sub801C55B4 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801C8CBC(Obj801C52C0 *arg0) {
    Sub801C8CBC sp30[3];
    Buf801C7B1C buf;
    Elem801C52C0 *info;
    Elem801C7264 *elem;
    Sub801C7DA8 *wpn;
    Sub801C8CBC *p;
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
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CBBC4, D_8019F52E, D_801CBBCC, D_801CBBD0)->unk12 = 0x50;
                p++;
            } while (--i != 0);
        }
        if (func_800754D0(arg0, &D_801CBB7C[info->unk4B]) != 0) {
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
        if (arg0->unk48 != NULL
            && info->unk3E != 0
            && ((arg0->unk8.unk2 - arg0->unk48->unk8.unk2) < 0 ? (arg0->unk48->unk8.unk2 - arg0->unk8.unk2) : (arg0->unk8.unk2 - arg0->unk48->unk8.unk2)) < 1000
            && func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, info->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &buf) != 0
            && (buf.unk10.unk6 & 2)) {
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
        wpn = &((Sub801C7DA8 *)info->unk4E)[arg0->unk131];
        switch (wpn->unk0) {
        case 0:
        case 0x80:
            func_801C857C(arg0, wpn);
            break;
        case 1:
            func_801C88EC(arg0, wpn);
            break;
        case 2:
            func_801C7DA8(arg0, wpn);
            break;
        }
    }
}

void func_801C91CC(Obj801C95B8 *arg0, Dmg801C857C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C55B4 vec;
    u8 tbl[2];
    Elem801C52C0 *elem;
    s32 dir;
    s32 anim;

    elem = arg0->unk108;
    if (arg0->unk160 == 0) {
        tbl[0] = 0x3C;
        tbl[1] = 0x78;
        func_80075418(arg0, arg1, arg4, tbl[elem->unk4B], 0x100);
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        dir = func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &vec);
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = vec;
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C6A28);
        } else {
            dir = ((dir - 0x200) & 0xFFF) >> 10;
            if ((arg0->unk3D == 0xC0 || vec.unk2 < -0x1D) && elem->unk16 != 0) {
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
                func_800778B8(arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1->unk4), func_801C5CB8);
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
                func_8007790C(arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1->unk4), D_800764C4);
            }
        }
    }
}

void func_801C9518(Obj801C52C0 *arg0) {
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

void func_801C95B8(Obj801C95B8 *arg0) {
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

s32 func_801C96F4(Obj801C95B8 *arg0) {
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
    case 15:
    case 17:
    case 19:
        func_80076E20(arg0, 0x14, 1, D_8007618C);
        arg0->unk64.unkE = elem->unk22;
        return 1;
    case 20:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0x14, 1, D_8007618C);
        }
        break;
    case 9:
        func_80076E20(arg0, 0xA, 1, D_8007618C);
        arg0->unk64.unkE = elem->unk22;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xA, 1, D_8007618C);
        }
        break;
    case 12:
        func_80076E20(arg0, 0xD, 1, D_8007618C);
        arg0->unk64.unkE = elem->unk22;
        return 1;
    case 13:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xD, 1, D_8007618C);
        }
        break;
    }
    return 1;
}

const s32 D_801C4D3C = 0;

void func_801C981C(Obj801C95B8 *arg0, s32 arg1) {
    Elem801C52C0 *info;
    s32 state;
    s32 orig;
    s32 hit;
    s32 *flag;
    s32 dir;
    Sub801C55B4 pos;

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
            func_801C5798(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C5798(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C5798(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C5798(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C5798(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C5798(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C5798(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C5798(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C5798(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801C95B8);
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
            if (func_801C96F4(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801C95B8);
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
            if (func_801C96F4(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801C95B8);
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
            if (func_801C96F4(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801C95B8);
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
            if (func_801C96F4(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801C95B8);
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
            if (func_801C96F4(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801C95B8);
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
            if (func_801C96F4(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801C95B8);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801C96F4(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801C95B8);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801C96F4(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801C96F4(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801C96F4(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C5CB8);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C5CB8);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C5CB8);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C5CB8);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C5CB8);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C5CB8);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C5CB8);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C5CB8);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C5CB8);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C5CB8);
        break;
    case 0x60:
        func_801C5634(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801C95B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801C95B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801C95B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801C95B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801C95B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801C95B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801C95B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801C95B8);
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
        func_801C5634(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C5FA4);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C5634(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C6598);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C674C);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C6A28);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C6A28);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C6A28);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C5CB8);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CAB4C(Obj801C52C0 *arg0) {
    arg0->unk50 = func_801C981C;
    arg0->unk54 = func_801C75BC;
    arg0->unk58 = func_801C8CBC;
    arg0->unk5C = func_801C91CC;
    func_801C9518(arg0);
}
