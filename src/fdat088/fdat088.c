#include "common.h"
#include "fdat088.h"

void func_801C52DC(Obj801C52DC *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CBF1C;
    func_801CBED0(arg0);
}

void func_801C530C(Obj801C52DC *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_801CC460;
    func_801CBED0(arg0);
}

s32 func_801C533C(Obj801C533C *arg0, s32 arg1, s32 arg2, ...) {
    Sub8004DE88 pos;
    Sub801C6568 info;
    Sub801C533C *data;
    Arg801C533C *dmg;
    s32 hp;

    if (arg1 == 0x8000) {
        data = arg0->unk38;
        hp = data->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        dmg = ((Arg801C533C **)&arg2)[1];
        hp -= dmg->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            pos.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            pos.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            data->unk0 = 0xFFFF;
            if (data->unk4 != 0) {
                func_8004CE44(data->unk4, &arg0->unk10, data->unk5, 0);
            }
            if (data->unk3 != 0) {
                D_801CC9A4.unk0_17 = D_801CC9A8.unk0_17 = data->unk3 * 100;
                func_800869F0(0, &pos, D_801CC9A4.unk0_17, data->unk3 * 2 - 1, &D_801CC9A4);
            }
            if (data->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, data->unk2, 0);
            }
            if (data->unkC != 0 && data->unkC != 0x63) {
                info.unk0 = 0x17;
                info.unk2 = data->unkE;
                info.unk4 = data->unkD;
                func_80087798(0, (Obj801C5F14 *)&pos, (Sub801C5D5C *)&info, data->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (data->unkC != 0x63) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(data->unk6, data->unk7, data->unk8, data->unkA, data->unkB);
            } else {
                if (data->unkC != 0x63) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
            }
        } else {
            data->unk0 = hp;
        }
    }
    return 0;
}

void func_801C5594(Obj801C52DC *arg0) {
    Sub801C5594 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C533C;
}

void func_801C55D0(Obj801C52DC *arg0) {
    Sub801C55D0 *data;
    Elem801C55D0 *elem;
    Unit801C55D0 *unit;
    u8 state;

    data = arg0->unk38;
    elem = &D_8019FAB8.unk0[data->unk2];
    state = elem->unk0;
    if (state == 3) {
    trigger:
        arg0->unk2C = NULL;
        if (func_8006D45C() != 0) {
            func_8008A0B0(data->unk3, data->unk4, data->unk6, data->unk8, data->unk9);
        }
    } else if (state == 1) {
        unit = &D_8019FAB8.unk2C00[elem->unk1];
        if ((data->unk0 == 1 && unit->unk40 != 0xFF) || unit->unk160 < data->unk0 - 1) {
            goto trigger;
        }
    }
}

void func_801C56B4(Obj801C52DC *arg0) {
    Sub801C5594 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C55D0;
}

s32 func_801C56F0(Obj801C5878 *arg0, s32 arg1) {
    Sub8004DE88 pos;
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
            pos.unk0 = arg0->unk0;
            pos.unk4 = arg0->unk4;
            pos.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, &pos, &D_801CC9AC);
            func_800873F8(arg0, &pos, 10, 20, 8, 0);
        }
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0xC000;
        func_80073170();
    }
    return 1;
}

s32 func_801C5830(s32 arg0, s32 arg1) {
    if (arg0 == 7) {
        if (D_80031A94[arg1] != 0 || D_80031B34[arg1] != 0) {
            return 0;
        }
    }
    return 1;
}

void func_801C5878(Obj801C5878 *arg0) {
    Sub801C5878 *task;

    if (func_801C5830(arg0->unk22, arg0->unk24) != 0 && func_801C5830(arg0->unk2A, arg0->unk2C) != 0) {
        task = func_80073674(4);
        arg0->unk14 = task;
        task->unk4 = func_801C56F0;
        return;
    }
    arg0->unk6 = -1;
}

void func_801C58EC(Obj801C5F14 *arg0) {
    Sub801C5F14 *sub;
    s32 hit;
    Sub801C58EC *task;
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
                task = func_80086854(0, arg0, &D_801CC9B0);
                task->unk10 = 5;
                task->unkBC = 0xC8;
                task->unkBA = 0xC8;
                task->unkBE = 0x64;
            }
        }
    }
    sub->unk8++;
}

void func_801C5A10(Obj801C6870 *arg0) {
    arg0->unkA += 0x80;
}

void func_801C5A24(Obj801C5F14 *arg0) {
    Sub8004DE88 delta;
    Sub8004DE88 rot;
    Sub801C5F14 *sub;
    Elem801C7308 *elem;

    sub = arg0->unk14;
    elem = (Elem801C7308 *)sub->unkC;
    delta.unk0 = elem->unk0 - arg0->unk0;
    delta.unk2 = elem->unk2 - arg0->unk2;
    delta.unk4 = elem->unk4 - arg0->unk4;
    func_80014AE4(delta.unk0, delta.unk2, delta.unk4, &rot);
    arg0->unk8 = func_800132CC(arg0->unk8, rot.unk0, arg0->unk2C);
    arg0->unkA = func_800132CC(arg0->unkA, rot.unk2 - 0x400, arg0->unk2C);
    arg0->unkC = func_800132CC(arg0->unkC, rot.unk4, arg0->unk2C);
    func_80014338(&delta, arg0->unk2A, &delta);
    arg0->unk0 += delta.unk0;
    arg0->unk2 += delta.unk2;
    arg0->unk4 += delta.unk4;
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
    arg0->unkE = func_8006E6B4((s16)arg0->unkE, arg0);
}

void func_801C5C50(Obj801C5F14 *arg0) {
    Sub801C5F14 *sub;
    Unit801C55D0 *unit;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = arg0->unk14;
    if ((++sub->unk8 & 7) == 0) {
        unit = D_801A26B8;
        for (i = 16; i != 0; unit++, i--) {
            if (unit->unk0 != 0) {
                dx = (unit->unk8.unk0 - arg0->unk0) >> 2;
                dy = (unit->unk8.unk2 - arg0->unk2) >> 2;
                dz = (unit->unk8.unk4 - arg0->unk4) >> 2;
                if (dx * dx + dy * dy + dz * dz < sub->unkC) {
                    Sub8004DE88 vec1;
                    Sub8004DE88 vec0;

                    func_801C5D5C(arg0, &vec0, &vec1, &vec1, 0);
                }
            }
        }
    }
}

s32 func_801C5D5C(Obj801C5F14 *arg0, s32 arg1) {
    Sub8004DE88 pos;
    Sub801C5D5C info;
    Sub801C5F14 *sub;
    s32 hit;

    sub = arg0->unk14;
    if (arg1 != 0) {
        if (sub->unk9 != 0) {
            return 0;
        }
        sub->unk9 = 1;
        arg0->unk1C |= 0x4000;
        func_80073170();
        hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            pos.unk0 = arg0->unk0;
            pos.unk4 = arg0->unk4;
            pos.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, &pos, &D_801CC9B4);
            func_800873F8(arg0, &pos, 10, 20, 8, 0);
        }
        if (arg0->unk24 != 0) {
            info.unk0 = 0x17;
            info.unk2 = arg0->unk26;
            info.unk4 = arg0->unk25;
            info.unk8 = *(Sub8004DE88 *)arg0;
            func_80087798(0, arg0, &info, arg0->unk24, 1);
        }
        if (arg0->unk22 != 0) {
            arg0->unk6 = D_80198B08[arg0->unk22].unk6;
            sub->unk0 = func_801C58EC;
            sub->unk8 = 0;
        } else {
            arg0->unk6 = -1;
            arg0->unk14 = NULL;
            arg0->unk1C |= 0x8000;
            func_80073170();
        }
        return 0;
    }
}

void func_801C5F14(Obj801C5F14 *arg0) {
    arg0->unk14 = (Sub801C5F14 *)func_80073674(8);
    arg0->unk14->unk4 = func_801C5D5C;
    switch (arg0->unk23) {
    case 1:
        arg0->unk14->unk0 = func_801C5A10;
        break;
    case 2:
        arg0->unk14->unk0 = func_801C5A24;
        arg0->unk14->unkC = (u32)&D_80198B08[arg0->unk28];
        break;
    case 3:
        arg0->unk14->unk0 = func_801C5C50;
        arg0->unk14->unkC = (u32)(arg0->unk28 * arg0->unk28) >> 4;
        arg0->unk14->unk8 = rand() & 0x1F;
        break;
    }
    arg0->unk14->unk9 = 0;
}

INCLUDE_RODATA("asm/USA/fdat088/nonmatchings/fdat088", D_801C4B40);

void func_801C6028(Obj801C6A40 *arg0) {
    Sub801C6A40 *task;
    Sub801C6568 info;
    Sub8004DE88 vec;
    Sub8004DE88 pos;
    s32 hit;
    s32 n;

    task = arg0->unk14;
    if (task->unk8 == -1) {
        return;
    }
    if (task->unk8 == 0) {
        info.unk0 = 7;
        info.unk2 = arg0->unk2A;
        info.unk4 = arg0->unk29;
        task->unk8 = arg0->unk28;
        func_80014774(&arg0->unk8, &vec);
        switch (arg0->unk22) {
        case 0:
            arg0->unk24 = 0x240;
            vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
            vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
            vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
            func_80086598(0, &info, D_801CC9B8, D_801CC9BC, arg0, &arg0->unk8, &vec, 0x37, 0x7530);
            func_800889B4(0, arg0, &vec, &info, 0x7530, 9);
            break;
        case 1:
        case 3:
            hit = D_801AC860[arg0->unk8.unk6 >> 5] & (1 << (arg0->unk8.unk6 & 0x1F));
            if (hit != 0) {
                vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
                vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
                vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
                func_80089628(arg0, &vec, 0xC, arg0->unk22);
            }
            break;
        case 2:
            hit = D_801AC860[arg0->unk8.unk6 >> 5] & (1 << (arg0->unk8.unk6 & 0x1F));
            if (hit != 0) {
                vec.unk0 = (vec.unk0 * 0x80) >> 12;
                vec.unk2 = (vec.unk2 * 0x80) >> 12;
                vec.unk4 = (vec.unk4 * 0x80) >> 12;
                func_800898A4(&info, D_801CC9C0, D_801CC9C4, arg0, &vec, &arg0->unk8, 6);
            }
            break;
        case 4:
            vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
            vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
            vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
            func_80086598(0, &info, D_801CC9C8, D_801CC9CC, arg0, &arg0->unk8, &vec, 0x3B, 0x7530);
            break;
        case 5:
            hit = D_801AC860[arg0->unk8.unk6 >> 5] & (1 << (arg0->unk8.unk6 & 0x1F));
            if (hit != 0) {
                vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
                vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
                vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
                func_80089A80(arg0, &vec);
            }
            break;
        case 6:
            n = arg0->unk26;
            vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
            vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
            vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
            for (n--; n != -1; n--) {
                pos.unk0 = arg0->unk0 + (((rand() * 14000) >> 15) - 7000);
                pos.unk2 = arg0->unk2 + (((rand() * 2800) >> 15) - 2000);
                pos.unk4 = arg0->unk4;
                func_80089C30(&pos, &vec, 0x60);
            }
            break;
        }
    } else {
        task->unk8--;
    }
}

void func_801C6500(Obj801C5878 *arg0) {
    Sub801C5878 *task;

    task = func_80073674(4);
    arg0->unk14 = task;
    task->unk0 = func_801C6028;
    if (arg0->unk28 == 0xFF) {
        arg0->unk14->unk8 = -1;
    } else {
        arg0->unk14->unk8 = func_80014D78(arg0->unk28);
    }
}

void func_801C656C(Obj801C656C *arg0) {
    Seg801C7DA8 box;
    Unit801C55D0 *unit;
    s32 i;

    box.unk0.unk0 = arg0->unk0 + ((s8)arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0 + ((s8)arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk2 + ((s8)arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk2 + ((s8)arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk4 + ((s8)arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk4 + ((s8)arg0->unk27 << 8);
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
        unit = D_801A2828;
        for (i = 15; i != 0; unit++, i--) {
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

void func_801C6888(Obj801C5878 *arg0) {
    Sub801C5878 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C656C;
}

void func_801C68C4(void) {
}

void func_801C68CC(void) {
    func_8008A80C();
}

void func_801C68EC(Obj801C68EC *arg0) {
    if (arg0->unk160 == 0) {
        D_801CC9D0 += 0x7D0;
    }
}

void func_801C691C(s32 *arg0) {
    *arg0 += D_801CC9D0;
}

void func_801C6938(Obj801C52DC *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C69B8(Obj801C52DC *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C69E0(Obj801C52DC *arg0, Sub801C5634 *arg1) {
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

void func_801C6A4C(Obj801C52DC *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C6A68(Obj801C52DC *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C6A88(Obj801C52DC *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C6AA4(Obj801C52DC *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C6AC0(Obj801C52DC *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C6AE0(Obj801C52DC *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C6AFC(Obj801C52DC *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C6B1C(Obj801C52DC *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C703C);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C6BB8(Obj801C52DC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    s32 sp28_ret;

    func_80076548(arg0, 0x10, func_801C6D70);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    sp18.unk0 = arg4->unk0 >> 6;
    sp18.unk4 = arg4->unk4 >> 6;
    sp18.unk2 = SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    sp28_ret = func_8004E06C(&sp18, &sp28, arg0->unk64.unk6, arg0->unk64.unk8, arg0->unk64.unk4);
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
    func_8004DFF8(&arg0->unk64, sp28_ret, &sp28);
}

void func_801C6D70(Obj801CA93C *arg0) {
    Sub8004DE88 sp20;
    Sub801C5634 *sub;
    s32 speed;
    Pair801C6D70 *pair;

    sub = (Sub801C5634 *)arg0->unk108;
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
    arg0->unk122 = func_80013390(arg0->unk122, speed, 0x200);
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (sub->unk2F != 0) {
            pair = &sub->unk30[D_801A5DC4 % sub->unk2F];
            func_80078250(arg0, pair->unk0, pair->unk1, 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C703C(Obj801C52DC *arg0) {
    Sub8004DE88 sp10;
    Sub801C5634 *sub;
    s32 lift;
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
    func_80075FC0((Obj801CA93C *)arg0);
    if (arg0->unk3C != 0x4B) {
        func_80075BC0(arg0, &sp10);
        if (sp10.unk2 < 0) {
            lift = sub->unk16;
            arg0->unkCC.unk2 -= lift;
            func_801C6938(arg0);
            func_801C69E0(arg0, sub);
            goto clamp_y;
        }
    }
fall:
    arg0->unkCC.unk2 += 0x100;
    if (arg0->unkCC.unk2 > 0x2580) {
        arg0->unkCC.unk2 = 0x2580;
    }
    func_801C69B8(arg0, sub);
clamp_y:
    minY = -sub->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    accel = sub->unk1A;
    maxSpeed = sub->unk1C;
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

void func_801C7328(Obj801CA93C *arg0) {
    Sub8004DE88 sp20;
    Sub801C5634 *sub;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    sub = (Sub801C5634 *)arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C6938((Obj801C52DC *)arg0);
    func_801C69E0((Obj801C52DC *)arg0, sub);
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

const s32 D_801C4CE0 = 0;

void func_801C762C(Obj801C52DC *arg0, Sub801C5634 *arg1, Sub801C7AD0 *arg2) {
    Seg801C7DA8 sp20;
    Seg801C7DA8 sp30;
    Sub8004DE88 sp40;
    Sub8004DE88 sp48;
    Sub8004DE88 sp50;
    Desc801C533C sp58;
    s32 dist;
    s32 count;
    Unit801C55D0 *unit;

    if (arg1->unk42 & 0x8000) {
        Desc801C533C tmp = { 0x1C4A, 300, 31 };
        sp58 = tmp;
        dist = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk10.unk2, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * dist) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * dist) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        unit = func_8006D5BC(arg0, &arg0->unk8, dist, arg0->unk64.unk8);
        count = 10;
        if (unit != NULL && unit >= D_801A26B8 && unit <= &D_801A26B8[15]) {
            sp50.unk2 = (unit->unk8.unk2 - (unit->unk6C >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = unit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = unit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = unit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, unit, arg2, &sp50, &arg0->unk8);
            func_800873F8(unit, &sp48, 0x14, 0x14, count, 1);
            func_800869F0(0, &sp48, 0x1F4, 6, &sp58);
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

void func_801C791C(Obj801C52DC *arg0) {
    Sub801C5634 *sub;

    sub = (Sub801C5634 *)arg0->unk108;
    func_80075FC0((Obj801CA93C *)arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_801C6938(arg0);
        func_801C69E0(arg0, sub);
    } else {
        func_801C69B8(arg0, sub);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0x15) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6A4C(arg0, sub);
    } else {
        func_801C6A68(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk46 && arg0->unk64.unkA < sub->unk47) {
        func_801C762C(arg0, sub, &sub->unk3C);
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

void func_801C7AD0(Obj801C52DC *arg0) {
    Sub8004DE88 sp20;
    Sub801C7AD0 sp28;
    Sub801C5634 *sub;
    s32 minY;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    sub = (Sub801C5634 *)arg0->unk108;
    func_80075FC0((Obj801CA93C *)arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= sub->unk16 << 2;
        func_801C69E0(arg0, sub);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C69B8(arg0, sub);
    }
    minY = -sub->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0xB) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6A4C(arg0, sub);
    } else {
        func_8007A0E4(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk48 && arg0->unk64.unkA < sub->unk49) {
        sp28 = sub->unk3C;
        sp28.unk2 <<= 2;
        func_801C762C(arg0, sub, &sp28);
    } else if (arg0->unk64.unkA == sub->unk48) {
        func_800745D0(arg0, &arg0->unk10C, sub->unk2C, sub->unk2D, 2, 0, 1);
    }
    accel = sub->unk1A;
    maxSpeed = sub->unk1C;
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

void func_801C7DAC(Obj801CA93C *arg0) {
    s32 angle;

    angle = func_80075FC0(arg0);
    if (arg0->unk12 != (angle & 0xFFF)) {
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

s32 func_801C7EB4(Elem801C7308 *arg0, s32 arg1) {
    if (arg0->unk28.b[0] == arg1 || arg0->unk28.b[1] == arg1) {
        return 1;
    }
    if (arg0->unk28.h == 0) {
        return 0;
    }
    if (arg0->unk28.b[0] != 0) {
        if (func_801C7EB4(&D_80198B08[arg0->unk28.b[0]], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.b[1] != 0) {
        if (func_801C7EB4(&D_80198B08[arg0->unk28.b[1]], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C7F84(Elem801C7308 *arg0, s32 arg1, s32 arg2) {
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
        res0 = func_801C7F84(&D_80198B08[arg0->unk28.b[0]], arg1, arg2);
    } else {
        res0 = 9999;
    }
    if (arg0->unk28.b[1] != 0) {
        res1 = func_801C7F84(&D_80198B08[arg0->unk28.b[1]], arg1, arg2);
    } else {
        res1 = 9999;
    }
    if (res0 <= res1) {
        return res0;
    }
    return res1;
}

void func_801C8094(Obj801C52DC *arg0, s32 arg1, u32 *arg2) {
    Elem801C7308 *elem;
    Elem801C7308 *best;
    s32 bestDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 unkFE;

    elem = D_80198B08;
    best = NULL;
    bestDist = 0x7FFFFFFF;
    unkFE = arg0->unkFE;
    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 != -1 && elem->unk2A == unkFE && D_8019880E[elem->unk6].unk0 == 0xF8) {
            if (i == arg1 || func_801C7EB4(elem, arg1) != 0) {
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
        }
    }
    if (best != NULL) {
        arg0->unk126 = best - D_80198B08;
    } else {
        arg0->unk126 = -1;
    }
}

s32 func_801C825C(Obj801C52DC *arg0) {
    u32 sp10[16];
    Elem801C7308 *elem;
    Elem801C7308 *best;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 prev;
    u8 unkFE;

    best = NULL;
    bestScore = -1;
    elem = D_80198B08;
    prev = arg0->unk124;
    unkFE = arg0->unkFE;
    if (prev != -1 && arg0->unk126 != -1 && D_80198B08[prev].unk2D == 1) {
        best = &D_80198B08[prev];
        goto check_bbox;
    }

    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 != -1 && elem->unk2A == unkFE && elem->unk2C != 0 && D_8019880E[elem->unk6].unk0 == 0xF8) {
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
            if (bestScore < score) {
                best = elem;
                bestScore = score;
            }
        }
    }

    if (best != NULL) {
        arg0->unk124 = best - D_80198B08;
    check_bbox:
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
            func_801C8094(arg0, arg0->unk124, sp10);
            if (arg0->unk126 != -1) {
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
            }
        } else if (arg0->unk126 == -1 ||
                   (sp10[D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F))) == 0) {
            goto recalc;
        }
        return 1;
    }

    arg0->unk124 = -1;
    return 0;
}

void func_801C85E8(Obj801C52DC *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8648(Obj801C52DC *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C86A4(Obj801C52DC *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8700(Obj801C52DC *arg0, s32 arg1) {
    Sub8004DE88 sp10;

    if (arg1 >= 0 && arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C85E8(arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801C8648(arg0, 0x41, &sp10);
        } else {
            sp10.unk0 = func_80014D78(500) - 250;
            sp10.unk4 = func_80014D78(500) - 250;
            sp10.unk2 = 0;
            func_801C86A4(arg0, arg1, &sp10);
        }
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801C8648(arg0, 0x41, &sp10);
        } else {
            func_801C85E8(arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() <= 0x2666 || arg0->unkEC != 4) {
                sp10.unk0 = sp10.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    sp10.unk2 = ((Obj801CA93C *)arg0)->unk2C - func_80014D78(arg0->unkFC) - 100;
                } else {
                    sp10.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 100;
                }
                func_801C8648(arg0, arg1, &sp10);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            sp10.unk0 = sp10.unk4 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                sp10.unk2 = ((Obj801CA93C *)arg0)->unk2C - func_80014D78(arg0->unkFC) - 100;
            } else {
                sp10.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 100;
            }
            func_801C8648(arg0, 0x40, &sp10);
        }
    }
}

s32 func_801C8940(Obj801C52DC *arg0, s32 arg1, ...) {
    Sub8004DE88 pos;
    u8 weights[8];
    Elem801C52DC *info;
    s32 dist;
    Seg801C7DA8 *seg;
    Elem801C7308 *elem;
    Sub801C8940_D8 *sub1;
    Sub801C8940_D8 *p;
    Sub801C8940_E *sub2;
    u8 *src;
    u8 *dst;
    s32 count;
    s32 ret;

    info = arg0->unk108;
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
        sub1 = &info->unkD8[arg0->unk42];
        sub2 = &sub1->unkE[arg0->unk136];
        goto pick_action;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = ((Obj801C52DC **)&arg1)[1];
        if (rand() > 0x2666) {
            return 0;
        }
        sub1 = &info->unkD8[arg0->unk42];
        sub2 = &sub1->unkE[arg0->unk136];
        goto pick_action;
    case 8:
        seg = ((Seg801C7DA8 **)&arg1)[1];
        pos.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        pos.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 1:
        case 0x30:
            pos.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C7308 *)&pos);
            break;
        case 0x41:
            pos.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C7308 *)&pos);
            break;
        }
        return 0;
    case 9:
        elem = &D_80198B08[arg0->unk126];
        if (elem->unk28.b[0] != 0) {
            if (elem->unk28.b[1] != 0) {
                if (elem->unk28.b[0] == arg0->unk124) {
                    arg0->unk126 = elem->unk28.b[0];
                set_mode:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    goto run_ai;
                } else if (elem->unk28.b[1] == arg0->unk124) {
                    arg0->unk126 = elem->unk28.b[1];
                    goto set_mode;
                } else if (func_801C7F84(&D_80198B08[elem->unk28.b[0]], arg0->unk124, 0) <=
                           func_801C7F84(&D_80198B08[elem->unk28.b[1]], arg0->unk124, 0)) {
                    arg0->unk126 = elem->unk28.b[0];
                    goto set_mode;
                } else {
                    arg0->unk126 = elem->unk28.b[1];
                    goto set_mode;
                }
            } else {
                arg0->unk126 = elem->unk28.b[0];
                goto set_mode;
            }
        } else if (elem->unk28.b[1] != 0) {
            arg0->unk126 = elem->unk28.b[1];
            goto set_mode;
        } else {
            arg0->unk126 = -1;
        }
    case 0:
    run_ai:
        if (arg0->unkFE != 0 && func_801C825C(arg0) != 0) {
            sub1 = &info->unkD8[arg0->unk42];
        } else {
            sub1 = &info->unkD8[arg0->unk42];
            if (dist >= sub1->unk4 || func_80073924(arg0->unk44) > sub1->unkC) {
                dst = weights;
                src = info->unkCF;
                count = info->unkC8;
                p = info->unkD8;
                do {
                    *dst = 0;
                    if (p == sub1) {
                        if (dist < sub1->unk4) {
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
                arg0->unk42 = func_80014DFC(info->unkC8, weights, 1);
                arg0->unk44 = func_80073904();
                sub1 = &info->unkD8[arg0->unk42];
            }
        }

        if (dist >= sub1->unk8) {
            arg0->unk136 = 0;
        } else {
            arg0->unk136 = 1;
        }
        sub2 = &sub1->unkE[arg0->unk136];
        if (func_80073924(arg0->unk12A) > sub2->unkC[arg0->unk130]) {
        pick_action:
            arg0->unk130 = func_80014DFC(info->unkCA, sub2->unk0, 1);
            arg0->unk12A = func_80073904();
        }

        ret = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
        if (ret != 0) {
            ret--;
            func_801C8700(arg0, info->unk398[ret]);
        }
        if (func_80073924(arg0->unk12C) > info->unk50[arg0->unk132].unkC * 60) {
            arg0->unk132 = func_80014DFC(info->unk4C, &info->unk50[0].unkB, sizeof(info->unk50[0]));
            arg0->unk12C = func_80073904();
        }
        break;
    }
    return 0;
}

s32 func_801C8EA0(Obj801C52DC *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C8EA0 buf;
    Sub8004DE88 sp60;
    Sub8004DE88 sp68;
    Sub8004DE88 sp70;
    Sub8004DE88 sp78;

    if (func_800745D0(arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk10.unk2, 0, arg2, arg0->unk36,
                          arg1->unk12, -arg1->unk14, arg1->unk16, -arg1->unk18, arg1->unk1A, &buf) != 0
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

void func_801C912C(Obj801C52DC *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub8004DE88 rot;
    Tbl801C7DA8 *tbl;
    Elem801C52DC *sub;
    Mdl801C7DA8 *mdl;
    Hdr801C7DA8 *hdr;
    Part801C7DA8 *part;
    Slot801C7DA8 *slot;
    Elem801C7DA8 *elem;
    Obj801C52DC *target;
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
    ok = func_801C8EA0(arg0, arg1, 0, tbl->unk0);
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
                    func_801C6BB8(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CC9D4, 0x14, 3, 0x78, &D_801CC9D8, &D_801CC9DC, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CC9E0, 0x14, 3, 0x78, &D_801CC9E4, &D_801CC9E8, 0, 4);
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

void func_801C9900(Obj801C52DC *arg0, Sub801C7DA8 *arg1) {
    Buf801C9900 sp20;
    Ent8008E530 *tbl;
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
        sp20.unk4 = speed;
        sp20.unk8 = tbl->unkC;
        sp20.unkA = tbl->unkE;
        sp20.unkC = tbl->unk10;
        sp20.unkE = tbl->unk12;
        sp20.unk10 = arg1->unk4;
        sp20.unk12 = tbl->unk18;
        sp20.unk18 = tbl->unk0;
        sp20.unk1C = tbl->unk4;
    }
    ok = func_801C8EA0(arg0, arg1, 0, speed);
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
            func_80077B78(arg0, ((Sub801C6568 *)&arg1->unk22)->unk0, ((Sub801C6568 *)&arg1->unk22)->unk2, ((Sub801C6568 *)&arg1->unk22)->unk4, &sp20, 1, idx, idx + 1);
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

void func_801C9C70(Obj801C52DC *arg0, Sub801C7DA8 *arg1) {
    Buf801C9C70 sp30;
    Ent8008E610 *tbl;
    s32 count;
    s32 type;
    s32 idx;

    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C8EA0(arg0, arg1, 0, 0);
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
            if ((((Target801C9C70 *)arg0->unk48)->unk38 & 8) && rand() < 0x4000) {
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
                idx = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                idx = arg0->unk3E * 2;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            if (type < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                sp30.unkA = tbl->unk0;
                sp30.unkC = 0x30;
                sp30.unkE = tbl->unk1;
                func_80077B78(
                    arg0,
                    ((Sub801C6568 *)&arg1->unk22)->unk0,
                    ((Sub801C6568 *)&arg1->unk22)->unk2,
                    ((Sub801C6568 *)&arg1->unk22)->unk4,
                    (Buf801C9900 *)&sp30,
                    1,
                    idx,
                    idx + 1,
                    func_80014D78(tbl->unk4) - (tbl->unk4 >> 1),
                    func_80014D78(tbl->unk6) - (tbl->unk6 >> 1),
                    arg0->unk48
                );
            } else {
                sp30.unkA = arg1->unk2 - 10;
                func_80077B78(
                    arg0,
                    ((Sub801C6568 *)&arg1->unk22)->unk0,
                    ((Sub801C6568 *)&arg1->unk22)->unk2,
                    ((Sub801C6568 *)&arg1->unk22)->unk4,
                    (Buf801C9900 *)&sp30,
                    1,
                    idx,
                    idx + 1
                );
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801C9FEC(Obj801C52DC *arg0, Sub8004DE88 *arg1) {
    s32 x;
    s32 y;
    s32 z;

    x = arg1->unk0 - arg0->unk8.unk0;
    y = arg1->unk2 - arg0->unk8.unk2;
    z = arg1->unk4 - arg0->unk8.unk4;
    return abs(x) + abs(y) + abs(z);
}

void func_801CA040(Obj801C52DC *arg0) {
    Elem801CA040 sp30[3];
    Buf801C8EA0 sp90;
    Sub801C5634 *sub;
    Elem801CA040 *p;
    Elem801C7308 *elem;
    Sub801CA040 *wpn;
    s32 i;

    sub = (Sub801C5634 *)arg0->unk108;
    func_80078598(arg0);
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
                i--;
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CCA34, D_8019F52E, D_801CCA3C, D_801CCA40)->unk12 = 0x50;
                p++;
            } while (i != 0);
        }
        if (func_800754D0(arg0, &D_801CC9EC[sub->unk4B]) != 0) {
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
            && arg0->unk8.unk4 <= elem->unk4 + (elem->unk27 << 8)) {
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
        if (arg0->unk48 != NULL && sub->unk3C.unk2 != 0
            && (((arg0->unk8.unk2 - arg0->unk48->unk8.unk2) < 0
                 ? (arg0->unk48->unk8.unk2 - arg0->unk8.unk2)
                 : (arg0->unk8.unk2 - arg0->unk48->unk8.unk2)) < 1000)
            && func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36,
                             sub->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &sp90) != 0
            && (sp90.unk10.unk6 & 2)) {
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
            func_801C9900(arg0, (Sub801C7DA8 *)wpn);
            break;
        case 1:
            func_801C9C70(arg0, (Sub801C7DA8 *)wpn);
            break;
        case 2:
            func_801C912C(arg0, (Sub801C7DA8 *)wpn);
            break;
        }
    }
}

void func_801CA550(Obj801C52DC *arg0, Sub801C6568 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 sp20;
    u8 sp28[2];
    Sub801C5634 *sub;
    s32 dir;
    s32 anim;

    sub = (Sub801C5634 *)arg0->unk108;
    if (arg0->unk160 == 0) {
        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418(arg0, arg1, arg4, sp28[sub->unk4B], 0x100);
    }
    if (arg1->unk4 == 0) {
        return;
    }
    arg0->unk15C = 0;
    arg0->unk148 = 0;
    dir = func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &sp20);
    sp20.unk0 <<= 6;
    sp20.unk2 <<= 6;
    sp20.unk4 <<= 6;
    if (arg0->unk3C == 0x22) {
        arg0->unkCC = sp20;
        func_80077170((Obj801CA93C *)arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7DAC);
        return;
    }
    dir = ((dir - 0x200) & 0xFFF) >> 10;
    if ((arg0->unk3D == 0xC0 || sp20.unk2 <= -0x1E) && sub->unk16 != 0) {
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
        func_800778B8((Obj801CA93C *)arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1->unk4), func_801C703C);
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
        func_8007790C((Obj801CA93C *)arg0, anim, 1, 0x400, &sp20, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801CA89C(Obj801C52DC *arg0) {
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

void func_801CA93C(Obj801CA93C *arg0) {
    Elem801C52DC *elem;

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

s32 func_801CAA78(Obj801CA93C *arg0) {
    Elem801C52DC *info;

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
        return 1;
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
        return 1;
    case 9:
        func_80076E20(arg0, 0xA, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xA, 1, D_8007618C);
        }
        return 1;
    case 12:
        func_80076E20(arg0, 0xD, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 13:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xD, 1, D_8007618C);
        }
        return 1;
    }
    return 1;
}

const s32 D_801C4D58 = 0;

void func_801CABA0(Obj801CA93C *arg0, s32 arg1) {
    Elem801C52DC *info;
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
            func_801C6B1C(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C6B1C(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C6B1C(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C6B1C(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C6B1C(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C6B1C(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C6B1C(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C6B1C(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C6B1C(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CA93C);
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
            if (func_801CAA78(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CA93C);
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
            if (func_801CAA78(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CA93C);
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
            if (func_801CAA78(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CA93C);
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
            if (func_801CAA78(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CA93C);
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
            if (func_801CAA78(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CA93C);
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
            if (func_801CAA78(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CA93C);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CAA78(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CA93C);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CAA78(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CAA78(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CAA78(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C703C);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C703C);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C703C);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C703C);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C703C);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C703C);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C703C);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C703C);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C703C);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C703C);
        break;
    case 0x60:
        func_801C69B8(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CA93C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CA93C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CA93C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CA93C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CA93C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CA93C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CA93C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CA93C);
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
        func_801C69B8(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C7328);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C7328);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C7328);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C7328);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C7328);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C7328);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C7328);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C7328);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C7328);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C7328);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C7328);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C7328);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C7328);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C7328);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C7328);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C7328);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C69B8(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C791C);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C7AD0);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7DAC);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C7DAC);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7DAC);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C703C);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CBED0(Obj801C52DC *arg0) {
    arg0->unk50 = func_801CABA0;
    arg0->unk54 = func_801C8940;
    arg0->unk58 = func_801CA040;
    arg0->unk5C = func_801CA550;
    func_801CA89C(arg0);
}
