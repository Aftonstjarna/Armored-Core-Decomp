#include "common.h"
#include "fdat048.h"

void func_801C52C0(Obj801C52C0 *arg0) {
    if (arg0->unk100 == 1) {
        arg0->unk36 = 1;
        arg0->unk58 = func_801C9648;
        arg0->unk5C = func_801C9B58;
        func_8004E98C(&arg0->unk64, 0, 0, 0);
        return;
    }
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_801CB524;
    func_801CB4D8(arg0);
}

void func_801C5340(Obj801C5340 *arg0, Sub8004DE88 *arg1, s32 arg2) {
    Sub801C5578 *task;
    Sub801C5680 *cfg;
    s32 diff;

    task = arg0->unk2C;
    cfg = arg0->unk38;
    if (task->unk12 == 0) {
    toggle:
        task->unk1A = 0;
        task->unk10 ^= 1;
        if (arg1 != NULL) {
            func_8004CE44(arg2, arg1, 0x78, 0);
        }
    } else {
        if (task->unk10 != 0) {
            diff = arg0->unk10.unk2 - cfg->unk2;
        } else {
            diff = cfg->unk4 - arg0->unk10.unk2;
        }
        if (task->unk18 < (diff >> 1)) {
            goto toggle;
        }
    }
}

s32 func_801C53E0(Obj801C5340 *arg0, s32 arg1, Sub801C53E0 **arg2, ...) {
    if (arg1 == 0x8100 && ((*arg2)->unkC & 7) == 2) {
        func_801C5340(arg0, &arg0->unk10, arg0->unk38->unkA);
        return 1;
    }
    return 0;
}

s32 func_801C5444(Obj801C5444 *arg0, s32 arg1, Sub801C53E0 **arg2, ...) {
    if (arg1 == 0x8100 && ((*arg2)->unkC & 7) == 2) {
        func_801C5340(&D_801D0B68[*arg0->unk28], &arg0->unk10, *arg0->unk38);
        return 1;
    }
    return 0;
}

void func_801C54BC(Obj801C5340 *arg0) {
    Sub801C5578 *task;
    Sub801C5680 *cfg;
    u8 dir;
    s32 dist;
    s32 speed;

    task = arg0->unk2C;
    dir = task->unk10;
    cfg = arg0->unk38;
    if (dir != 0) {
        dist = cfg->unk4 - arg0->unk10.unk2;
        speed = task->unk12;
    } else {
        dist = arg0->unk10.unk2 - cfg->unk2;
        speed = -task->unk12;
    }
    if (dist < task->unk18) {
        speed -= task->unk14;
        if (speed <= 0) {
            if (dist == 0) {
                if (task->unkA != 0) {
                    task->unkA = 0;
                    func_8004CE44(arg0->unk38->unk9, &arg0->unk10, 0x78, 0);
                }
                return;
            }
            if (dist >= 4) {
                speed = 4;
            } else {
                speed = dist;
            }
            if (dir != 0) {
                task->unkA = speed;
            } else {
                task->unkA = -speed;
            }
            goto move;
        }
    } else {
        speed += task->unk14;
        if (speed > task->unk16) {
            speed = task->unk16;
        }
    }
    if (dir != 0) {
        task->unk12 = speed;
        task->unkA = task->unk12 >> 5;
    } else {
        task->unk12 = -speed;
        task->unkA = task->unk12 >> 5;
    }
move:
    if (func_80072A00(arg0) == 0) {
        task->unk12 = 0;
        task->unkA = 0;
        if (++task->unk1A >= 0x42) {
            func_801C5340(arg0, NULL, 0);
        }
    } else {
        task->unk1A = 0;
        func_8004CC30(arg0->unk38->unk8, (u8 *)((arg0 - D_801D0B68) + 0x3000), &arg0->unk10, 0x64, 0x1F40, 0x2710, abs(task->unkA));
    }
}

void func_801C5680(Obj801C52C0 *arg0) {
    s32 unused[36];
    Sub801C5578 *task;
    u16 temp;

    task = func_80072120(0xC);
    arg0->unk2C = task;
    task->unk0 = func_801C54BC;
    task->unk4 = func_801C53E0;
    temp = arg0->unk38->unk7;
    task->unk12 = 0;
    task->unk10 = temp;
    task->unk16 = arg0->unk38->unk0 << 5;
    temp = arg0->unk38->unk0;
    task->unk1A = 0;
    task->unk14 = temp;
    task->unk18 = (s16)temp * 17;
}

void func_801C571C(Obj801C52C0 *arg0) {
    Sub801C5578 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C5444;
}

void func_801C5758(Obj801C5758 *arg0) {
    Sub801C5758 *s0;
    Elem801C5758A *entry;
    Elem801C5758B *elem;

    s0 = arg0->unk38;
    entry = &D_8019FAB8.unk0[s0->unk2];
    if (entry->unk0 == 3) {
trigger:
        arg0->unk2C = NULL;
        if (func_8006D45C() != 0) {
            func_8008A0B0(s0->unk3, s0->unk4, s0->unk6, s0->unk8, s0->unk9);
        }
        return;
    }
    if (entry->unk0 == 1) {
        elem = &D_8019FAB8.unk2C00[entry->unk1];
        if ((s0->unk0 == 1 && elem->unk40 != 0xFF) || elem->unk160 < s0->unk0 - 1) {
            goto trigger;
        }
    }
}

void func_801C583C(Obj801C52C0 *arg0) {
    Sub801C5578 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C5758;
}

s32 func_801C5878(Obj801C572C *arg0, s32 arg1) {
    Sub8004DE88 sp18;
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
        hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            sp18.unk0 = arg0->unk0;
            sp18.unk4 = arg0->unk4;
            sp18.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, &sp18, &D_801CBA68);
            func_800873F8(arg0, &sp18, 0xA, 0x14, 8, 0);
        }
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0xC000;
        func_80073170();
    }
    return 1;
}

s32 func_801C59B8(s32 arg0, s32 arg1) {
    if (arg0 == 7) {
        if (D_80031A94[arg1] != 0 || D_80031B34[arg1] != 0) {
            return 0;
        }
    }
    return 1;
}

void func_801C5A00(Obj801C572C *arg0) {
    Sub801C5B54 *task;

    if (func_801C59B8(arg0->unk22, arg0->unk24) != 0 && func_801C59B8(arg0->unk2A, arg0->unk2C) != 0) {
        task = func_80073674(4);
        arg0->unk14 = task;
        task->unk4 = func_801C5878;
        return;
    }
    arg0->unk6 = -1;
}

void func_801C5A74(Obj801C5A74 *arg0) {
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;

    sp20.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk22 << 8);
    sp20.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk23 << 8);
    sp20.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk24 << 8);
    sp28.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk25 << 8);
    sp28.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk26 << 8);
    sp28.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk27 << 8);
    func_8004D610(&sp20, &sp28, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C5B54(Obj801C5B54 *arg0) {
    Sub801C5B54 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C5A74;
}

void func_801C5B90(Obj801C5B90 *arg0) {
    Seg801C7DA8 sp10;
    Obj801A26B8 *obj;
    s32 i;

    sp10.unk0.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk22 << 8);
    sp10.unk8.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk25 << 8);
    sp10.unk0.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk23 << 8);
    sp10.unk8.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk26 << 8);
    sp10.unk0.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk24 << 8);
    sp10.unk8.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (D_801A26C0.unk0 >= sp10.unk0.unk0 && D_801A26C0.unk0 <= sp10.unk8.unk0 &&
            D_801A26C0.unk2 >= sp10.unk0.unk2 && D_801A26C0.unk2 <= sp10.unk8.unk2 &&
            D_801A26C0.unk4 >= sp10.unk0.unk4 && D_801A26C0.unk4 <= sp10.unk8.unk4) {
            D_80040FB0[0] |= 1 << arg0->unk28;
        }
        switch (arg0->unk28) {
        case 1:
            D_800411C6 = sp10;
            break;
        case 2:
            D_800411D6 = sp10;
            break;
        }
    }
    if (arg0->unk28 == 1) {
        obj = D_801A2828;
        for (i = 15; i != 0; obj++, i--) {
            if (obj->unk0 != 0 && (obj->unk36 & 0x100)) {
                if (obj->unk8.unk0 < sp10.unk0.unk0 || obj->unk8.unk0 > sp10.unk8.unk0 ||
                    obj->unk8.unk2 < sp10.unk0.unk2 || obj->unk8.unk2 > sp10.unk8.unk2 ||
                    obj->unk8.unk4 < sp10.unk0.unk4 || obj->unk8.unk4 > sp10.unk8.unk4) {
                    if (obj->unk54 != NULL) {
                        obj->unk54(obj, 8, &sp10);
                    }
                }
            }
        }
    }
}

void func_801C5EAC(Obj801C5B54 *arg0) {
    Sub801C5B54 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C5B90;
}

void func_801C5EE8(void) {
}

void func_801C5EF0(void) {
    func_8008A80C();
    if (D_8019F524 & 0x100) {
        D_801987D8[0] |= 1;
    }
}

void func_801C5F40(Obj801C5454 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C5FC0(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C5FE8(Obj801C5454 *arg0, Sub801C5634 *arg1) {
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

void func_801C6054(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C6070(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C6090(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C60AC(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C60C8(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C60E8(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C6104(Obj801C5454 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C6124(Obj801C5454 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C6644);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C61C0(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    s32 x;
    s32 z;
    s32 ret;

    func_80076548(arg0, 0x10, func_801C6378);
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

INCLUDE_RODATA("asm/USA/fdat048/nonmatchings/fdat048", D_801C4B40);

void func_801C6378(Obj801C9F44 *arg0) {
    Sub8004DE88 sp20;
    Elem801C5454 *elem;
    s32 speed;
    Sub801C6378 *entry;

    elem = arg0->unk108;
    func_80075FC0(arg0);
    switch (arg0->unk3C) {
        case 1:
            func_80014728(arg0->unk12, &sp20);
        move:
            arg0->unkCC.unk0 += (sp20.unk0 * elem->unk1E) >> 12;
            arg0->unkCC.unk4 += (sp20.unk4 * elem->unk1E) >> 12;
            speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
            if (speed > elem->unk20) {
                arg0->unkCC.unk0 = (arg0->unkCC.unk0 * elem->unk20) / speed;
                arg0->unkCC.unk4 = (arg0->unkCC.unk4 * elem->unk20) / speed;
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
            speed = func_800143B8(&arg0->unkCC, elem->unk1E, elem->unk20, &arg0->unkCC);
            break;
    }
    arg0->unk122 = func_80013390(arg0->unk122, speed, 0x200);
    if (speed != 0) {
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            if (elem->unk2F != 0) {
                entry = &((Sub801C6378 *)&elem->unk30)[D_801A5DC4 % elem->unk2F];
                func_80078250(arg0, entry->unk0, entry->unk1, 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
            }
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C6644(Obj801C5454 *arg0) {
    Sub8004DE88 sp10;
    Elem801C5454 *elem;
    s32 minY;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    elem = arg0->unk108;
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
            minY = elem->unk16;
            arg0->unkCC.unk2 -= minY;
            func_801C5F40(arg0);
            func_801C5FE8(arg0, elem);
            goto clamp_y;
        }
    }
fall:
    arg0->unkCC.unk2 += 0x100;
    if (arg0->unkCC.unk2 > 0x2580) {
        arg0->unkCC.unk2 = 0x2580;
    }
    func_801C5FC0(arg0, elem);
clamp_y:
    minY = -elem->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    accel = elem->unk1A;
    maxSpeed = elem->unk1C;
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

void func_801C6930(Obj801C9F44 *arg0) {
    Sub8004DE88 sp20;
    Elem801C5454 *elem;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    elem = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C5F40(arg0);
    func_801C5FE8(arg0, elem);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, elem->unk30, elem->unk31, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)D_801A5DC0->unk1F00);
        func_80078250(arg0, elem->unk32, elem->unk33, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007832C(arg0, elem->unk30, elem->unk31);
        func_8007832C(arg0, elem->unk32, elem->unk33);
    }
    accel = elem->unk1E;
    maxSpeed = elem->unk20;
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

void func_801C6C34(Obj801C5454 *arg0, Elem801C5454 *arg1, u8 *arg2) {
    Seg801C7DA8 sp20;
    Seg801C7DA8 sp30;
    Sub8004DE88 sp40;
    Sub8004DE88 sp48;
    Sub8004DE88 sp50;
    Sub801C6C34 sp58;
    s32 len;
    Obj801A26B8 *target;
    s32 tmp;

    if (arg1->unk42 & 0x8000) {
        sp58.unk0 = 0xFA581C4A;
        len = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        target = func_8006D5BC(arg0, &arg0->unk8, len, arg0->unk64.unk8);
        tmp = 0xA;
        if (target != NULL && target >= &D_801A26B8[0] && target <= &D_801A26B8[15]) {
            sp50.unk2 = (target->unk8.unk2 - (target->unk6C >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = target->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = target->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = target->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, target, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C572C *)target, &sp48, 0x14, 0x14, tmp, 1);
            func_800869F0(0, &sp48, 0x1F4, 6, &sp58);
        }
    } else if (func_800745D0((Obj801C52C0 *)arg0, &sp20, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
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

void func_801C6F24(Obj801C5454 *arg0) {
    Elem801C5454 *elem;

    elem = arg0->unk108;
    func_80075FC0(arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA <= 11) {
        func_801C5F40(arg0);
        func_801C5FE8(arg0, elem);
    } else {
        func_801C5FC0(arg0, elem);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 20) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(elem->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6054(arg0, elem);
    } else {
        func_801C6070(arg0, elem);
    }
    if (arg0->unk64.unkA > elem->unk46 && arg0->unk64.unkA < elem->unk47) {
        func_801C6C34(arg0, elem, elem->unk3C);
    } else if (arg0->unk64.unkA == elem->unk46) {
        func_800745D0(arg0, &arg0->unk10C, elem->unk2C, elem->unk2D, 2, 0, 1);
    } else if (arg0->unk64.unkA >= elem->unk47) {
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

void func_801C70D8(Obj801C5454 *arg0) {
    Sub8004DE88 sp20;
    Sub801C70D8 sp28;
    Elem801C5454 *elem;
    s32 minY;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    elem = arg0->unk108;
    func_80075FC0(arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= elem->unk16 * 4;
        func_801C5FE8(arg0, elem);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C5FC0(arg0, elem);
    }
    minY = -elem->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 10) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(elem->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6054(arg0, elem);
    } else {
        func_8007A0E4(arg0, elem);
    }
    if (arg0->unk64.unkA > elem->unk48 && arg0->unk64.unkA < elem->unk49) {
        sp28 = *(Sub801C70D8 *)elem->unk3C;
        sp28.unk2 <<= 2;
        func_801C6C34(arg0, elem, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == elem->unk48) {
        func_800745D0(arg0, &arg0->unk10C, elem->unk2C, elem->unk2D, 2, 0, 1);
    }
    accel = elem->unk1A;
    maxSpeed = elem->unk1C;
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

void func_801C73B4(Obj801C9F44 *arg0) {
    s32 ret;

    ret = func_80075FC0(arg0) & 0xFFF;
    if (arg0->unk12 != ret) {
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

s32 func_801C74BC(Elem801C7BF0 *arg0, s32 arg1) {
    if (arg0->unk28.bytes.unk0 == arg1 || arg0->unk28.bytes.unk1 == arg1) {
        return 1;
    }
    if (arg0->unk28.half == 0) {
        return 0;
    }
    if (arg0->unk28.bytes.unk0 != 0) {
        if (func_801C74BC(&D_80198B08[arg0->unk28.bytes.unk0], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.bytes.unk1 != 0) {
        if (func_801C74BC(&D_80198B08[arg0->unk28.bytes.unk1], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C758C(Elem801C7BF0 *arg0, s32 arg1, s32 arg2) {
    s32 ret0;
    s32 ret1;

    if (arg0->unk28.half == 0) {
        return 0x270F;
    }
    if (arg0->unk28.bytes.unk0 == arg1 || arg0->unk28.bytes.unk1 == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.bytes.unk0 != 0) {
        ret0 = func_801C758C(&D_80198B08[arg0->unk28.bytes.unk0], arg1, arg2);
    } else {
        ret0 = 0x270F;
    }
    if (arg0->unk28.bytes.unk1 != 0) {
        ret1 = func_801C758C(&D_80198B08[arg0->unk28.bytes.unk1], arg1, arg2);
    } else {
        ret1 = 0x270F;
    }
    if (ret0 <= ret1) {
        return ret0;
    }
    return ret1;
}

void func_801C769C(Obj801C5454 *arg0, s32 arg1, u32 *arg2) {
    Elem801C7BF0 *elem;
    Elem801C7BF0 *best;
    s32 bestDist;
    s32 dist;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 i;
    u8 flag;

    elem = D_80198B08;
    best = NULL;
    bestDist = 0x7FFFFFFF;
    flag = arg0->unkFE;

    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 == -1) {
            continue;
        }
        if (elem->unk2A != flag) {
            continue;
        }
        if (D_8019880E[elem->unk6].unk0 != 0xF8) {
            continue;
        }
        if (i != arg1 && func_801C74BC(elem, arg1) == 0) {
            continue;
        }
        dx = (elem->unk0 - arg0->unk8.unk0) >> 2;
        dy = (elem->unk2 - arg0->unk8.unk2) >> 2;
        dz = (elem->unk4 - arg0->unk8.unk4) >> 2;
        dist = dx * dx + dy * dy + dz * dz;
        if ((arg2[elem->unkE >> 5] & (1 << (elem->unkE & 0x1F))) == 0) {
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

s32 func_801C7864(Obj801C5454 *arg0) {
    u32 sp10[0x10];
    Elem801C7BF0 *elem;
    Elem801C7BF0 *best;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 prev;
    u8 flag;
    u16 bit;

    best = NULL;
    bestScore = -1;
    elem = D_80198B08;
    prev = arg0->unk124;
    flag = arg0->unkFE;

    if (prev != -1 && arg0->unk126 != -1 && D_80198B08[prev].unk2D == 1) {
        best = &elem[prev];
        goto found;
    }

    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 == -1) {
            continue;
        }
        if (elem->unk2A != flag) {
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
                if (i == prev) {
                    score += elem->unk2F;
                }
                score = func_80014D78(score);
                break;
        }
        if (score > bestScore) {
            best = elem;
            bestScore = score;
        }
    }

    if (best != NULL) {
        arg0->unk124 = best - D_80198B08;
    found:
        if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8)
            && arg0->unk8.unk0 <= best->unk0 + (best->unk25 << 8)
            && arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8
            && arg0->unk8.unk2 <= best->unk2 + (best->unk26 << 8)
            && arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8)
            && arg0->unk8.unk4 <= best->unk4 + (best->unk27 << 8)) {
            arg0->unk126 = -1;
        } else {
            func_8006E780(sp10, &D_801D0B68[arg0->unk16]);

            if (prev != arg0->unk124) {
            recalc:
                func_801C769C(arg0, arg0->unk124, sp10);
                if (arg0->unk126 != -1) {
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                }
            } else if (arg0->unk126 == -1 || (bit = D_80198B08[arg0->unk126].unkE, (sp10[(s16)bit >> 5] & (1 << (bit & 0x1F))) == 0)) {
                goto recalc;
            }
            return 1;
        }
    } else {
        arg0->unk124 = -1;
    }
    return 0;
}

void func_801C7BF0(Obj801C5454 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C7C50(Obj801C5454 *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C7CAC(Obj801C5454 *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C7D08(Obj801C5454 *arg0, s32 arg1) {
    Sub8004DE88 sp10;

    if (arg1 >= 0 && arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C7BF0(arg0, 0x38);
            return;
        }
        if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801C7C50(arg0, 0x41, &sp10);
            return;
        }
        sp10.unk0 = func_80014D78(0x1F4) - 0xFA;
        sp10.unk4 = func_80014D78(0x1F4) - 0xFA;
        sp10.unk2 = 0;
        func_801C7CAC(arg0, arg1, &sp10);
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801C7C50(arg0, 0x41, &sp10);
        } else {
            func_801C7BF0(arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() < 0x2667 || arg0->unkEC != 4) {
                sp10.unk0 = sp10.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    sp10.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 0x64;
                } else {
                    sp10.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 0x64;
                }
                func_801C7C50(arg0, arg1, &sp10);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            sp10.unk0 = sp10.unk4 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                sp10.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 0x64;
            } else {
                sp10.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 0x64;
            }
            func_801C7C50(arg0, 0x40, &sp10);
        }
    }
}

s32 func_801C7F48(Obj801C5454 *arg0, s32 arg1, ...) {
    Sub8004DE88 sp10;
    u8 sp18[8];
    Elem801C5454 *elem;
    s32 dist;
    Seg801C7DA8 *seg;
    Elem801C7BF0 *node;
    s32 ret0;
    s32 ret1;
    Sub801C7F48B *subB;
    Sub801C7F48B *p;
    Sub801C7F48C *subC;
    u8 *w;
    u8 *dst;
    s32 cnt;
    s32 act;

    elem = arg0->unk108;
    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        return 0;
    case 4:
        if (arg0->unk3C == 0x61 && arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unkCC.unk2 = 0;
        arg0->unk3D = 0;
        subB = &elem->unkD8[arg0->unk42];
        subC = &subB->unkE[arg0->unk136];
        goto pick_action;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = *(Obj801C5454 **)(&arg1 + 1);
        if (rand() >= 0x2667) {
            return 0;
        }
        subB = &elem->unkD8[arg0->unk42];
        subC = &subB->unkE[arg0->unk136];
        goto pick_action;
    case 8:
        seg = *(Seg801C7DA8 **)(&arg1 + 1);
        sp10.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        sp10.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (elem->unkCE) {
        case 0x01:
        case 0x30:
            sp10.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, elem->unkCE, (Elem801C7BF0 *)&sp10);
            break;
        case 0x41:
            sp10.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, elem->unkCE, (Elem801C7BF0 *)&sp10);
            break;
        default:
            return 0;
        }
        return 0;
    case 9:
        node = &D_80198B08[arg0->unk126];
        if (node->unk28.bytes.unk0 != 0) {
            if (node->unk28.bytes.unk1 != 0) {
                if (node->unk28.bytes.unk0 == arg0->unk124) {
                    arg0->unk126 = node->unk28.bytes.unk0;
                set_node:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    break;
                } else if (node->unk28.bytes.unk1 == arg0->unk124) {
                    arg0->unk126 = node->unk28.bytes.unk1;
                    goto set_node;
                } else {
                    ret0 = func_801C758C(&D_80198B08[node->unk28.bytes.unk0], arg0->unk124, 0);
                    ret1 = func_801C758C(&D_80198B08[node->unk28.bytes.unk1], arg0->unk124, 0);
                    if (ret0 <= ret1) {
                        arg0->unk126 = node->unk28.bytes.unk0;
                        goto set_node;
                    } else {
                        arg0->unk126 = node->unk28.bytes.unk1;
                        goto set_node;
                    }
                }
            } else {
                arg0->unk126 = node->unk28.bytes.unk0;
                goto set_node;
            }
        } else if (node->unk28.bytes.unk1 != 0) {
            arg0->unk126 = node->unk28.bytes.unk1;
            goto set_node;
        } else {
            arg0->unk126 = -1;
            break;
        }
    case 0:
        break;
    default:
        return 0;
    }

    if (arg0->unkFE != 0 && func_801C7864(arg0) != 0) {
        subB = &elem->unkD8[arg0->unk42];
    } else {
        subB = &elem->unkD8[arg0->unk42];
        if (dist >= subB->unk4 || func_80073924(arg0->unk44) > subB->unkC) {
            dst = sp18;
            w = elem->unkCF;
            cnt = elem->unkC8;
            p = elem->unkD8;
            do {
                *dst = 0;
                if (p == subB) {
                    if (dist < subB->unk4) {
                        *dst = *w;
                    }
                } else if (dist < p->unk0) {
                    *dst = *w;
                }
                p++;
                dst++;
                w++;
            } while (--cnt != 0);
            arg0->unk42 = func_80014DFC(elem->unkC8, sp18, 1);
            arg0->unk44 = func_80073904();
            subB = &elem->unkD8[arg0->unk42];
        }
    }

    if (dist >= subB->unk8) {
        arg0->unk136 = 0;
    } else {
        arg0->unk136 = 1;
    }
    subC = &subB->unkE[arg0->unk136];
    if (func_80073924(arg0->unk12A) > subC->unkC[arg0->unk130]) {
    pick_action:
        arg0->unk130 = func_80014DFC(elem->unkCA, subC->unk0, 1);
        arg0->unk12A = func_80073904();
    }

    act = func_80014DFC(elem->unkCC + 1, elem->unk3B8[arg0->unk130], 1);
    if (act != 0) {
        func_801C7D08(arg0, (elem->unk398 - 1)[act]);
    }
    if (func_80073924(arg0->unk12C) > elem->unk50[arg0->unk132].unkC * 60) {
        arg0->unk132 = func_80014DFC(elem->unk4C, &elem->unk50[0].unkB, 0x28);
        arg0->unk12C = func_80073904();
    }
    return 0;
}

s32 func_801C84A8(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C84A8 sp30;
    Sub8004DE88 sp60;
    Sub8004DE88 sp68;
    Sub8004DE88 sp70;
    Sub8004DE88 sp78;

    if (func_800745D0(arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk10.unk2, 0, arg2, arg0->unk36, arg1->unk12, -arg1->unk14, arg1->unk16, -arg1->unk18, arg1->unk1A, &sp30) != 0
            && (sp30.unk10.unk6 & 2)) {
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

void func_801C8734(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub8004DE88 rot;
    Tbl801C7DA8 *tbl;
    Elem801C5454 *sub;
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
    ok = func_801C84A8(arg0, arg1, 0, tbl->unk0);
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
                    func_801C61C0(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CBA6C, 0x14, 3, 0x78, &D_801CBA70, &D_801CBA74, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CBA78, 0x14, 3, 0x78, &D_801CBA7C, &D_801CBA80, 0, 4);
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

void func_801C8F08(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Shot801C8F08 sp20;
    s32 unused[2];
    Elem8008E530 *entry;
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
        entry = &D_8008E530[arg1->unk2 & 0xF];
        speed = entry->unk8;
        sp20.unk4 = speed;
        sp20.unk8 = entry->unkC;
        sp20.unkA = entry->unkE;
        sp20.unkC = entry->unk10;
        sp20.unkE = entry->unk12;
        sp20.unk10 = arg1->unk4;
        sp20.unk12 = entry->unk18;
        sp20.unk18 = entry->unk0;
        sp20.unk1C = entry->unk4;
    }
    ok = func_801C84A8(arg0, arg1, 0, speed);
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
                sp20.unk0 = arg1->unk5;
                sp20.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                sp20.unk0 = arg1->unk5;
                sp20.unk2 = arg1->unk6;
            } else {
                sp20.unk0 = arg1->unk7;
                sp20.unk2 = arg1->unk8;
            }
            if (arg1->unk2 & 0x20) {
                sp20.unk0 |= 0x8000;
            }
            sp20.unk0 |= arg1->unk2 & 0xFF00;
            sp20.unk6 = arg1->unk12 + 0x190;
            func_80077B78(arg0, arg1->unk22.unk0, arg1->unk22.unk2, arg1->unk22.unk4, &sp20, 1, slot, slot + 1);
            arg0->unk14E = 0xB4;
            arg0->unk14F = 0xA0;
            arg0->unk150 = 0x8C;
            arg0->unk148 |= 0xF0;
            arg0->unk15C |= 1 << sp20.unk2;
            if (--arg0->unk3E == 0) {
                arg0->unk64.unk1 = arg1->unkC;
                arg0->unk3F = arg1->unk20;
            }
        } else {
            arg0->unk3F--;
        }
    }
}

void func_801C9278(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Shot801C8F08 sp30;
    Elem8008E610 *entry;
    s32 count;
    s32 type;
    s32 slot;

    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C84A8(arg0, arg1, 0, 0);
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
            if ((((Target801C9278 *)arg0->unk48)->unk38 & 8) && rand() < 0x4000) {
                break;
            }
            if (!(arg1->unk2 & 0x40)) {
                sp30.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                sp30.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                sp30.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                sp30.unk2 = arg1->unk6;
            } else {
                sp30.unk0 = (type < 10) ? (arg1->unk7 | 0x800) : (arg1->unk7 | 0x900);
                sp30.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                slot = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                slot = arg0->unk3E * 2;
            } else {
                slot = arg0->unk3E & 0xFFFE;
            }
            if (type < 10) {
                entry = &D_8008E610[arg1->unk2 & 0xF];
                sp30.unkA = entry->unk0;
                sp30.unkC = 0x30;
                sp30.unkE = entry->unk1;
                func_80077B78(
                    arg0,
                    arg1->unk22.unk0,
                    arg1->unk22.unk2,
                    arg1->unk22.unk4,
                    &sp30,
                    1,
                    slot,
                    slot + 1,
                    func_80014D78(entry->unk4) - (entry->unk4 >> 1),
                    func_80014D78(entry->unk6) - (entry->unk6 >> 1),
                    arg0->unk48
                );
            } else {
                sp30.unkA = arg1->unk2 - 10;
                func_80077B78(arg0, arg1->unk22.unk0, arg1->unk22.unk2, arg1->unk22.unk4, &sp30, 1, slot, slot + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801C95F4(Obj801C5454 *arg0, Sub8004DE88 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801C9648(Obj801C52C0 *arg0) {
    Sub801C9648 sp30[3];
    Buf801C84A8 sp90;
    Elem801C9648 *elem;
    Elem801C7BF0 *zone;
    Sub801C7DA8 *weapon;
    Sub801C9648 *ptr;
    s32 i;

    elem = (Elem801C9648 *)arg0->unk108;
    func_80078598(arg0);
    arg0->unk148 &= 0xF;
    if (arg0->unk64.unk0 == 0x38 || arg0->unk64.unk0 == 0x2F) {
        arg0->unk15C &= elem->unk38 | (1 << elem->unk2D);
    } else {
        arg0->unk15C &= elem->unk38;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, sp30) != 0) {
            i = 2;
            ptr = sp30;
            do {
                func_80086F20(0, &ptr->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CBACC, D_8019F52E, D_801CBAD4, D_801CBAD8)->unk12 = 0x50;
                ptr++;
            } while (--i != 0);
        }
        if (func_800754D0(arg0, &D_801CBA84[elem->unk4B]) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        zone = &D_80198B08[arg0->unk126];
        if (arg0->unk8.unk0 >= zone->unk0 + (zone->unk22 << 8)
            && arg0->unk8.unk0 <= zone->unk0 + (zone->unk25 << 8)
            && arg0->unk8.unk2 >= zone->unk2 + (zone->unk23 << 8) - 8
            && arg0->unk8.unk2 <= zone->unk2 + (zone->unk26 << 8)
            && arg0->unk8.unk4 >= zone->unk4 + (zone->unk24 << 8)
            && arg0->unk8.unk4 <= zone->unk4 + (zone->unk27 << 8)
            && arg0->unk54 != NULL) {
            arg0->unk54(arg0, 9);
        }
    }
    if (arg0->unk3F == 0 && arg0->unk131 != arg0->unk132) {
        arg0->unk131 = arg0->unk132;
        if (arg0->unk3C == 0x22 && elem->unk0 == 0) {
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
            && elem->unk3E != 0
            && (arg0->unk8.unk2 - arg0->unk48->unk8.unk2 < 0
                ? arg0->unk48->unk8.unk2 - arg0->unk8.unk2
                : arg0->unk8.unk2 - arg0->unk48->unk8.unk2) < 1000
            && func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, elem->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &sp90) != 0
            && (sp90.unk10.unk6 & 2)) {
            if (!(arg0->unk36 & 0x10)) {
                if (arg0->unk3D == 0xC0) {
                    arg0->unk3C = 0x21;
                    arg0->unk36 |= 0x10;
                } else {
                    arg0->unk3C = 0x20;
                    arg0->unk36 |= 0x10;
                }
                arg0->unk12E = elem->unk44;
                return;
            } else if (arg0->unk3C == 0x22 && elem->unk0 == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
                return;
            }
        }
    } else {
        arg0->unk12E--;
    }
    if (elem->unk4C != 0) {
        weapon = &elem->unk4E[arg0->unk131];
        switch (weapon->unk0) {
        case 0:
        case 0x80:
            func_801C8F08(arg0, weapon);
            break;
        case 1:
            func_801C9278(arg0, weapon);
            break;
        case 2:
            func_801C8734(arg0, weapon);
            break;
        }
    }
}

void func_801C9B58(Obj801C9F44 *arg0, Sub801C9B58 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 sp20;
    u8 sp28[2];
    Elem801C5454 *elem;
    s32 dir;
    s32 anim;

    elem = arg0->unk108;
    if (arg0->unk160 == 0) {
        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418(arg0, arg1, arg4, sp28[elem->unk4B], 0x100);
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
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C73B4);
        } else {
            dir = ((dir - 0x200) & 0xFFF) >> 10;
            if ((arg0->unk3D == 0xC0 || sp20.unk2 <= -0x1E) && elem->unk16 != 0) {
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
                func_800778B8(arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1->unk4), func_801C6644);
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
                arg0->unk36 |= 0x10;
                arg0->unk64.unk0 = 0xFF;
                sp20.unk0 = arg0->unkCC.unk0 + sp20.unk0;
                sp20.unk2 = arg0->unkCC.unk2 + sp20.unk2;
                sp20.unk4 = arg0->unkCC.unk4 + sp20.unk4;
                func_8007790C(arg0, anim, 1, 0x400, &sp20, func_80075750(arg0, arg1->unk4), D_800764C4);
            }
        }
    }
}

void func_801C9EA4(Obj801C5454 *arg0) {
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

void func_801C9F44(Obj801C9F44 *arg0) {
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

s32 func_801CA080(Obj801C9F44 *arg0) {
    Elem801C5454 *info;

    info = arg0->unk108;
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_80076E20(arg0, 7, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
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
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 20:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0x14, 1, D_8007618C);
        }
        break;
    case 9:
        func_80076E20(arg0, 0xA, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xA, 1, D_8007618C);
        }
        break;
    case 12:
        func_80076E20(arg0, 0xD, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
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

void func_801CA1A8(Obj801C9F44 *arg0, s32 arg1) {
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
            func_801C6124(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C6124(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C6124(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C6124(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C6124(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C6124(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C6124(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C6124(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C6124(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801C9F44);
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
            if (func_801CA080(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801C9F44);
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
            if (func_801CA080(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801C9F44);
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
            if (func_801CA080(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801C9F44);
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
            if (func_801CA080(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801C9F44);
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
            if (func_801CA080(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801C9F44);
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
            if (func_801CA080(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801C9F44);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CA080(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801C9F44);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CA080(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CA080(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CA080(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C6644);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C6644);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C6644);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C6644);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C6644);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C6644);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C6644);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C6644);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C6644);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C6644);
        break;
    case 0x60:
        func_801C5FC0(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801C9F44);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801C9F44);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801C9F44);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801C9F44);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801C9F44);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801C9F44);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801C9F44);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801C9F44);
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
        func_801C5FC0(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C6930);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C6930);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C6930);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C6930);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C6930);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C6930);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C6930);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C6930);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C6930);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C6930);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C6930);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C6930);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C6930);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C6930);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C6930);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C6930);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C5FC0(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C6F24);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C70D8);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C73B4);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C73B4);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C73B4);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C6644);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CB4D8(Obj801C5454 *arg0) {
    arg0->unk50 = func_801CA1A8;
    arg0->unk54 = func_801C7F48;
    arg0->unk58 = func_801C9648;
    arg0->unk5C = func_801C9B58;
    func_801C9EA4(arg0);
}
