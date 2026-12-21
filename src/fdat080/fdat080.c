#include "common.h"
#include "fdat080.h"

void func_801C52FC(Obj801C4E64 *arg0) {
    Sub801C50B0 vec;
    s32 dist;

    func_800784F8(arg0, 0x190, 0x12C, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto rise;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0((Obj801CAB6C *)arg0);
    func_80075BC0(arg0, &vec);
    if (vec.unk2 <= 0 || arg0->unkCC.unk2 > 0x4B0) {
        arg0->unkCC.unk2 -= 0x40;
        if (arg0->unkCC.unk2 < -0xA00) {
            arg0->unkCC.unk2 = -0xA00;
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
        func_80014728((s16)arg0->unk12, &vec);
    move:
        vec.unk0 >>= 3;
        vec.unk4 >>= 3;
        arg0->unkCC.unk0 += vec.unk0;
        arg0->unkCC.unk4 += vec.unk4;
        dist = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
        if (dist > 0x6400000) {
            dist = SquareRoot0(dist);
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0x2800) / dist;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0x2800) / dist;
        }
        break;
    case 3:
        func_80014728((s16)arg0->unk12 + 0x800, &vec);
        goto move;
    case 4:
        func_80014728((s16)arg0->unk12 + 0x400, &vec);
        goto move;
    case 5:
        func_80014728((s16)arg0->unk12 - 0x400, &vec);
        goto move;
    default:
        func_800143B8(&arg0->unkCC, 0x40, 0x2800, &arg0->unkCC);
        break;
    }
    func_8004C98C(0x80, D_801A5DC0->unk1000, &arg0->unk8, &arg0->unkCC, 0x64, 0x1F40, 0x2134, 0, 0x32);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C55C8(Obj801C4E64 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    D_801A5DC8 = 0;
    switch (arg1) {
    case 1:
        func_800775B8(arg0, 0, 1, 0x200, &arg0->unkCC, func_801C52FC);
        break;
    case 2:
        func_800775B8(arg0, 1, 1, 0x200, &arg0->unkCC, func_801C52FC);
        break;
    case 3:
        func_800775B8(arg0, 2, 1, 0x200, &arg0->unkCC, func_801C52FC);
        break;
    case 4:
        func_800775B8(arg0, 3, 1, 0x200, &arg0->unkCC, func_801C52FC);
        break;
    case 5:
        func_800775B8(arg0, 4, 1, 0x200, &arg0->unkCC, func_801C52FC);
        break;
    case 0x81:
        func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C52FC);
        break;
    case 0:
    default:
        func_80076578((Obj801CAB6C *)arg0, 0, 1, D_80076014);
        arg0->unk64.unkE = 0x200;
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5708(Obj801C4E64 *arg0) {
    Buf801C5708 buf;
    Sub801C50B0 vec;

    if (func_800745D0(arg0, &vec, 1, 0, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, arg0->unk36, 10000, -0x400, 0x400, -0x578, 0x578, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk64.unk12 = func_800132CC(arg0->unk64.unk12, buf.unk18, 0x10);
        arg0->unk64.unk14 = func_800132CC(arg0->unk64.unk14, -buf.unk1A, 0x10);
        return 1;
    }
    *(Sub801C50B0 *)&arg0->unk64.unk12 = D_80039C78;
    return 0;
}

void func_801C582C(Obj801C4E64 *arg0) {
    func_80078598();
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, &D_801CC14C) != 0) {
            func_80078E1C(arg0);
        }
    } else if (arg0->unk64.unk18 == 0 && func_801C5708(arg0) != 0) {
        arg0->unk64.unk18 = 0;
        if ((*(s32 *)&arg0->unk3C & 0xFFFF00) == 0xC000) {
            if (rand() < 0x51F) {
                arg0->unk3E = 5;
            }
        } else if (arg0->unk3F == 0) {
            func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, &D_801CC170, 1, 0, 1);
            arg0->unk3F = 1;
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xB4;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk15C = 1;
            arg0->unk3E--;
        } else {
            arg0->unk3F--;
        }
    }
}

void func_801C5970(s32 arg0, s32 arg1) {
    Sub801C50B0 vec;

    vec.unk0 = func_80014D78(0x7D0) - 0x3E8;
    vec.unk4 = func_80014D78(0x7D0) - 0x3E8;
    vec.unk2 = -func_80014D78(0x7D0);
    func_800759A4((Obj801C4E64 *)arg0, arg1, &vec);
}

void func_801C59E0(s32 arg0, s32 arg1) {
    Sub801C50B0 vec;

    vec.unk0 = func_80014DAC(0x7D0);
    vec.unk4 = func_80014DAC(0x7D0);
    vec.unk2 = -func_80014D30(0x3E8);
    func_80075A18((Obj801C4E64 *)arg0, arg1, &vec);
}

void func_801C5A48(s32 arg0, s32 arg1) {
    Sub801C50B0 vec;

    vec.unk0 = func_80014DAC(0x7D0);
    vec.unk4 = func_80014DAC(0x7D0);
    vec.unk2 = -func_80014D30(0x3E8);
    func_80075A54((Obj801C4E64 *)arg0, arg1, &vec);
}

INCLUDE_RODATA("asm/USA/fdat080/nonmatchings/fdat080", D_801C4B40);

s32 func_801C5AB0(Obj801C4E64 *arg0, s32 arg1, ...) {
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
        func_801C5970((s32)arg0, 2);
        return 0;
    }
    arg0->unk64.unk18 = 0;
    r = rand() & 0x3F;
pick:
    switch (r) {
    case 0:
    case 1:
    case 2:
        func_801C5970((s32)arg0, 2);
        break;
    case 3:
        func_801C5970((s32)arg0, 3);
        break;
    case 4:
    case 5:
        func_801C59E0((s32)arg0, 2);
        return 0;
    case 6:
    case 7:
        func_801C5A48((s32)arg0, 2);
        return 0;
    case 8:
        func_801C59E0((s32)arg0, 3);
        return 0;
    case 11:
        func_801C5A48((s32)arg0, 3);
        return 0;
    case 12:
        func_801C5970((s32)arg0, 4);
        break;
    case 13:
        func_801C5970((s32)arg0, 5);
        break;
    case 14:
        func_801C5970((s32)arg0, 1);
        break;
    }
    return 0;
}

void func_801C5C5C(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk3D == 0xC0) {
        arg0->unk3C = 0x81;
        arg0->unk36 |= 0x10;
        func_80075798(arg0, arg1, arg2, arg3, 0xF33, &arg0->unkCC);
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C52FC);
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

void func_801C5D98(Obj801C4E64 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C55C8;
    arg0->unk54 = func_801C5AB0;
    arg0->unk58 = func_801C582C;
    arg0->unk5C = func_801C5C5C;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C5E2C(Obj801C5E2C *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_801CC190;
    func_801CC100(arg0);
}

void func_801C5E5C(Obj801C53A0 *arg0) {
    if (D_801D0B94[arg0->unkFC].unk0 == 0) {
        func_80078E1C(arg0);
    }
}

void func_801C5EA0(Obj801C4E64 *arg0) {
    if (arg0->unkFE == 0) {
        arg0->unk36 = 2;
    } else {
        arg0->unk36 = 1;
    }
    arg0->unk32 = 5;
    arg0->unk58 = func_801C5E5C;
}

s32 func_801C5ED0(Obj801C5ED0 *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C50B0 pos;
    Param801C5ED0 param;
    Sub801C5ED0 *data;
    s32 hp;

    if (arg1 == 0x8000) {
        data = arg0->unk38;
        hp = data->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Elem801C5ED0 **)&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            data->unk0 = 0xFFFF;
            if (data->unk4 != 0) {
                func_8004CE44(data->unk4, &arg0->unk10, data->unk5, 0);
            }
            if (data->unk3 != 0) {
                D_801CC6D4.unk17 = D_801CC6D8.unk17 = data->unk3 * 100;
                func_800869F0(0, &pos, D_801CC6D4.unk17, data->unk3 * 2 - 1, &D_801CC6D4);
            }
            if (data->unk2 != 0) {
                func_800873F8((Obj801C6658 *)arg0, &arg0->unk10, 0x1E, 0x14, data->unk2, 0);
            }
            if (data->unkC != 0 && data->unkC != 0x63) {
                param.unk0 = 0x17;
                param.unk2 = data->unkE;
                param.unk4 = data->unkD;
                func_80087798(0, &pos, &param, data->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (data->unkC != 0x63) {
                    func_8006D39C((Obj801C5E2C *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(data->unk6, data->unk7, data->unk8, data->unkA, data->unkB);
            } else {
                if (data->unkC != 0x63) {
                    func_8006D39C((Obj801C5E2C *)arg0);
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

void func_801C6128(Obj801C5E2C *arg0) {
    Sub801C6128 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C5ED0;
}

s32 func_801C6164(Obj801C6164 *arg0, s32 arg1, Elem801C6164 **arg2, ...) {
    Sub801C6164 *data;

    if (arg1 == 0x8100) {
        if (((*arg2)->unkC & 7) == 2) {
            data = arg0->unk38;
            func_8008A0B0(data->unk0, data->unk1, data->unk2, data->unk4, data->unk5);
            if (arg0->unk38->unk6 == 1) {
                arg0->unk2C = NULL;
            }
            return 1;
        }
    }
    return 0;
}

void func_801C61FC(Obj801C5E2C *arg0) {
    s32 unused[36];
    Sub801C6128 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C6164;
}

void func_801C6238(Obj801C6238 *arg0) {
    Sub801C6238 *data;
    Elem801C6238 *entry;
    Actor801C6238 *actor;
    s32 count;

    data = arg0->unk38;
    entry = &D_8019FAB8.unk0[data->unk2];
    count = data->unk3;
    do {
        if (entry->unkA != -1) {
            if (entry->unk0 == 1) {
                actor = &D_8019FAB8.unk2C00[entry->unk1];
                if (data->unk0 == 1 && actor->unk40 == 0xFF) {
                    return;
                }
                if (actor->unk160 >= data->unk0 - 1) {
                    return;
                }
            } else if (entry->unk0 != 3) {
                return;
            }
        }
        entry++;
    } while (--count != 0);
    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(data->unk4, data->unk5, data->unk6, data->unk8, data->unk9);
    }
}

void func_801C6360(Obj801C5E2C *arg0) {
    Sub801C6128 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C6238;
}

void func_801C639C(Obj801C5E2C *arg0) {
    Sub801C6128 *task;
    Sub801C639C *data;

    if (arg0->unk38->unk0 == 1) {
        task = arg0->unk2C;
        if (task->unk10 == 0) {
            if (func_8006D45C() != 0) {
                func_8006D39C(arg0);
                data = arg0->unk38;
                func_8008A0B0(data->unk4, data->unk5, data->unk6, data->unk8, data->unk9);
            }
        } else {
            task->unk10--;
        }
    }
}

s32 func_801C6438(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C645C(Obj801C5E2C *arg0) {
    s32 unused[36];

    arg0->unk2C = func_80072120(4);
    arg0->unk2C->unk10 = arg0->unk38->unk2 * 22;
    arg0->unk2C->unk0 = func_801C639C;
    arg0->unk2C->unk4 = func_801C6438;
}

s32 func_801C64D0(Obj801C6658 *arg0, s32 arg1) {
    Sub801C50B0 vec;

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
        if (D_801AC860[arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F))) {
            vec.unk0 = arg0->unk0;
            vec.unk4 = arg0->unk4;
            vec.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, &vec, &D_801CC6DC);
            func_800873F8(arg0, &vec, 10, 20, 8, 0);
        }
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0xC000;
        func_80073170();
    }
    return 1;
}

s32 func_801C6610(s32 arg0, s32 arg1) {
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

void func_801C6658(Obj801C6658 *arg0) {
    Sub801C6B04 *task;

    if (func_801C6610(arg0->unk22, arg0->unk24) != 0 && func_801C6610(arg0->unk2A, arg0->unk2C) != 0) {
        task = func_80073674(4);
        arg0->unk14 = task;
        task->unk4 = func_801C64D0;
        return;
    }
    arg0->unk6 = -1;
}

void func_801C66CC(Obj801C66CC *arg0) {
    Sub801C50B0 vec0;
    Sub801C50B0 vec1;

    vec0.unk0 = arg0->unk0.unk0 + (arg0->unk22 << 8);
    vec0.unk2 = arg0->unk0.unk2 + (arg0->unk23 << 8);
    vec0.unk4 = arg0->unk0.unk4 + (arg0->unk24 << 8);
    vec1.unk0 = arg0->unk0.unk0 + (arg0->unk25 << 8);
    vec1.unk2 = arg0->unk0.unk2 + (arg0->unk26 << 8);
    vec1.unk4 = arg0->unk0.unk4 + (arg0->unk27 << 8);
    func_8004D610(&vec0, &vec1, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C67AC(Obj801C6658 *arg0) {
    Sub801C6B04 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C66CC;
}

void func_801C67E8(Obj801C67E8 *arg0) {
    Seg801C935C box;
    Obj801C4E64 *actor;
    u16 *flags;
    s32 i;

    box.unk0.unk0 = arg0->unk0.unk0 + (arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0.unk0 + (arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk0.unk2 + (arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk0.unk2 + (arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk0.unk4 + (arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk0.unk4 + (arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (D_801A26B8[0].unk8.unk0 >= box.unk0.unk0 && D_801A26B8[0].unk8.unk0 <= box.unk8.unk0 &&
            D_801A26B8[0].unk8.unk2 >= box.unk0.unk2 && D_801A26B8[0].unk8.unk2 <= box.unk8.unk2 &&
            D_801A26B8[0].unk8.unk4 >= box.unk0.unk4 && D_801A26B8[0].unk8.unk4 <= box.unk8.unk4) {
            flags = &D_80040FB0;
            *flags |= 1 << arg0->unk28;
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
        actor = &D_801A26B8[1];
        for (i = 15; i != 0; actor++, i--) {
            if (actor->unk0 != NULL && (actor->unk36 & 0x100)) {
                if (actor->unk8.unk0 < box.unk0.unk0 || actor->unk8.unk0 > box.unk8.unk0 ||
                    actor->unk8.unk2 < box.unk0.unk2 || actor->unk8.unk2 > box.unk8.unk2 ||
                    actor->unk8.unk4 < box.unk0.unk4 || actor->unk8.unk4 > box.unk8.unk4) {
                    if (actor->unk54 != NULL) {
                        actor->unk54(actor, 8, &box);
                    }
                }
            }
        }
    }
}

void func_801C6B04(Obj801C6B04 *arg0) {
    Sub801C6B04 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C67E8;
}

void func_801C6B40(void) {
}

void func_801C6B48(void) {
    func_8008A80C();
}

void func_801C6B68(Obj801C4E64 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C6BE8(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C6C10(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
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

void func_801C6C7C(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C6C98(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C6CB8(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C6CD4(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C6CF0(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C6D10(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C6D2C(Obj801C4E64 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C6D4C(Obj801C4E64 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C726C);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C6DE8(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4) {
    Sub801C50B0 vec0;
    Sub801C50B0 unused;
    Sub801C50B0 vec2;
    Sub801C50B0 vec3;
    Sub801C50B0 vec4;
    s32 ret;

    func_80076548(arg0, 0x10, func_801C6FA0);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    vec0.unk0 = arg4->unk0 >> 6;
    vec0.unk4 = arg4->unk4 >> 6;
    vec0.unk2 = SquareRoot0(vec0.unk0 * vec0.unk0 + vec0.unk4 * vec0.unk4) >> 1;
    ret = func_8004E06C(&vec0, &vec2, arg0->unk64.unk6, arg0->unk64.unk8, arg0->unk64.unk4);
    vec0 = vec2;
    vec4.unk0 = arg0->unk8.unk0 + vec2.unk0;
    vec4.unk2 = arg0->unk8.unk2 + vec2.unk2;
    vec4.unk4 = arg0->unk8.unk4 + vec2.unk4;
    if (func_80074800(arg0, &vec4, &vec0, 0) != 0) {
        if (vec0.unk2 <= 0) {
            vec2.unk2 = 0;
        }
        vec0 = vec2;
    }
    func_800749A0(arg0, &arg0->unk8, &vec3, &vec2);
    func_8004DFF8(&arg0->unk64, ret, &vec2);
}

void func_801C6FA0(Obj801C4E64 *arg0) {
    Sub801C50B0 vec;
    Sub801C6FA0 *info;
    s32 speed;
    Pair801C6FA0 *pair;

    info = (Sub801C6FA0 *)arg0->unk108;
    func_80075FC0((Obj801CAB6C *)arg0);
    switch (arg0->unk3C) {
    case 1:
        func_80014728((s16)arg0->unk12, &vec);
    move:
        arg0->unkCC.unk0 += (vec.unk0 * info->unk1E) >> 12;
        arg0->unkCC.unk4 += (vec.unk4 * info->unk1E) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > info->unk20) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * info->unk20) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * info->unk20) / speed;
        }
        break;
    case 2:
        func_80014728((s16)arg0->unk12 + 0x200, &vec);
        goto move;
    case 3:
        func_80014728((s16)arg0->unk12 - 0x200, &vec);
        goto move;
    case 6:
        func_80014728((s16)arg0->unk12 + 0x800, &vec);
        goto move;
    case 7:
        func_80014728((s16)arg0->unk12 + 0x600, &vec);
        goto move;
    case 8:
        func_80014728((s16)arg0->unk12 + 0xA00, &vec);
        goto move;
    case 4:
        func_80014728((s16)arg0->unk12 + 0x400, &vec);
        goto move;
    case 5:
        func_80014728((s16)arg0->unk12 - 0x400, &vec);
        goto move;
    default:
        speed = func_800143B8(&arg0->unkCC, info->unk1E, info->unk20, &arg0->unkCC);
        break;
    }
    arg0->unk122 = func_80013390(arg0->unk122, speed, 0x200);
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (info->unk2F != 0) {
            pair = &info->unk30[D_801A5DC4 % info->unk2F];
            func_80078250((Obj801CAB6C *)arg0, pair->unk0, pair->unk1, 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C726C(Obj801C4E64 *arg0) {
    Sub801C50B0 vec;
    Elem801C6B68 *info;
    u32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 minY;

    info = arg0->unk108;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto rise;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0((Obj801CAB6C *)arg0);
    if (arg0->unk3C != 0x4B) {
        func_80075BC0(arg0, &vec);
        if (vec.unk2 < 0) {
            minY = info->unk16;
            arg0->unkCC.unk2 -= minY;
            func_801C6B68(arg0);
            func_801C6C10(arg0, (Sub801C5634 *)info);
            goto clamp_y;
        }
    }
rise:
    arg0->unkCC.unk2 += 0x100;
    if (arg0->unkCC.unk2 > 0x2580) {
        arg0->unkCC.unk2 = 0x2580;
    }
    func_801C6BE8(arg0, (Sub801C5634 *)info);
clamp_y:
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
    switch (arg0->unk3C) {
    case 0x41:
        func_80014728((s16)arg0->unk12, &vec);
    move:
        arg0->unkCC.unk0 += (vec.unk0 * (s32)accel) >> 12;
        arg0->unkCC.unk4 += (vec.unk4 * (s32)accel) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > maxSpeed) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / speed;
        }
        break;
    case 0x42:
        func_80014728((s16)arg0->unk12 + 0x200, &vec);
        goto move;
    case 0x43:
        func_80014728((s16)arg0->unk12 - 0x200, &vec);
        goto move;
    case 0x44:
        func_80014728((s16)arg0->unk12 + 0x800, &vec);
        goto move;
    case 0x45:
        func_80014728((s16)arg0->unk12 + 0x600, &vec);
        goto move;
    case 0x46:
        func_80014728((s16)arg0->unk12 + 0xA00, &vec);
        goto move;
    case 0x47:
        func_80014728((s16)arg0->unk12 + 0x400, &vec);
        goto move;
    case 0x48:
        func_80014728((s16)arg0->unk12 - 0x400, &vec);
        goto move;
    default:
        func_800143B8(&arg0->unkCC, accel >> 2, maxSpeed, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C7558(Obj801C4E64 *arg0) {
    Sub801C50B0 vec;
    Elem801C6B68 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0((Obj801CAB6C *)arg0);
    func_801C6B68(arg0);
    func_801C6C10(arg0, (Sub801C5634 *)info);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250((Obj801CAB6C *)arg0, info->unk30, info->unk31, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)D_801A5DC0->unk1F00);
        func_80078250((Obj801CAB6C *)arg0, info->unk32, info->unk33, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007832C((Obj801CAB6C *)arg0, info->unk30, info->unk31);
        func_8007832C((Obj801CAB6C *)arg0, info->unk32, info->unk33);
    }
    accel = info->unk1E;
    maxSpeed = info->unk20;
    switch (arg0->unk3C) {
    case 0x30:
        func_80014728((s16)arg0->unk12, &vec);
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
        func_80014728((s16)arg0->unk12 + 0x200, &vec);
        goto move;
    case 0x32:
        func_80014728((s16)arg0->unk12 - 0x200, &vec);
        goto move;
    case 0x35:
        func_80014728((s16)arg0->unk12 + 0x800, &vec);
        goto move;
    case 0x36:
        func_80014728((s16)arg0->unk12 + 0x600, &vec);
        goto move;
    case 0x37:
        func_80014728((s16)arg0->unk12 + 0xA00, &vec);
        goto move;
    case 0x33:
        func_80014728((s16)arg0->unk12 + 0x400, &vec);
        goto move;
    case 0x34:
        func_80014728((s16)arg0->unk12 - 0x400, &vec);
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

void func_801C785C(Obj801C4E64 *arg0, Elem801C6B68 *arg1, u8 *arg2) {
    Sub801C50B0 seg0[2];
    Sub801C50B0 seg1[2];
    Sub801C50B0 vec0;
    Sub801C50B0 vec1;
    Sub801C50B0 vec2;
    Obj801C4E64 *hit;
    s32 dist;
    s32 val;

    if (arg1->unk42 & 0x8000) {
        Bit801CC6D4 sp58 = { 0x1C4A, 300, 31 };
        dist = arg1->unk42 & 0xFFF;
        func_80014728((s16)arg0->unk12, &vec2);
        vec0.unk0 = arg0->unk8.unk0 + ((vec2.unk0 * dist) >> 12);
        vec0.unk4 = arg0->unk8.unk4 + ((vec2.unk4 * dist) >> 12);
        vec0.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, dist, arg0->unk64.unk8);
        val = 10;
        if (hit != NULL && hit >= &D_801A26B8[0] && hit <= &D_801A26B8[15]) {
            vec2.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            vec1.unk0 = hit->unk8.unk0 - (vec2.unk0 >> 1);
            vec1.unk4 = hit->unk8.unk4 - (vec2.unk4 >> 1);
            vec1.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &vec2, &arg0->unk8);
            func_800873F8((Obj801C6658 *)hit, &vec1, 20, 20, val, 1);
            func_800869F0(0, &vec1, 500, 6, &sp58);
        }
    } else if (func_800745D0(arg0, seg0, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
        seg1[0].unk0 = (arg0->unk10C[0].unk0 + seg0[0].unk0) >> 1;
        seg1[0].unk2 = (arg0->unk10C[0].unk2 + seg0[0].unk2) >> 1;
        seg1[0].unk4 = (arg0->unk10C[0].unk4 + seg0[0].unk4) >> 1;
        seg1[1].unk0 = (arg0->unk10C[1].unk0 + seg0[1].unk0) >> 1;
        seg1[1].unk2 = (arg0->unk10C[1].unk2 + seg0[1].unk2) >> 1;
        seg1[1].unk4 = (arg0->unk10C[1].unk4 + seg0[1].unk4) >> 1;
        func_8007A334(arg0, seg1, arg2);
        func_8007A334(arg0, seg0, arg2);
        arg0->unk10C[0] = seg0[0];
        arg0->unk10C[1] = seg0[1];
    }
}

void func_801C7B4C(Obj801C4E64 *arg0) {
    Elem801C6B68 *info;

    info = arg0->unk108;
    func_80075FC0((Obj801CAB6C *)arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA <= 11) {
        func_801C6B68(arg0);
        func_801C6C10(arg0, (Sub801C5634 *)info);
    } else {
        func_801C6BE8(arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 0x14) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6C7C(arg0, (Sub801C5634 *)info);
    } else {
        func_801C6C98(arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA > info->unk46 && arg0->unk64.unkA < info->unk47) {
        func_801C785C(arg0, info, &info->unk3C);
    } else if (arg0->unk64.unkA == info->unk46) {
        func_800745D0(arg0, arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
    } else if (arg0->unk64.unkA >= info->unk47) {
        if (arg0->unk41 != 0) {
            arg0->unk64.unk2 = 1;
            arg0->unk36 &= ~0x10;
            func_8007A0E4(arg0);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C7D00(Obj801C4E64 *arg0) {
    Sub801C50B0 vec;
    Sub801C7D00 atk;
    Elem801C6B68 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 minY;

    info = arg0->unk108;
    func_80075FC0((Obj801CAB6C *)arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &vec);
    if (vec.unk2 < 0) {
        arg0->unkCC.unk2 -= info->unk16 * 4;
        func_801C6C10(arg0, (Sub801C5634 *)info);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C6BE8(arg0, (Sub801C5634 *)info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 10) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6C7C(arg0, (Sub801C5634 *)info);
    } else {
        func_8007A0E4(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk48 && arg0->unk64.unkA < info->unk49) {
        atk = *(Sub801C7D00 *)&info->unk3C;
        atk.unk2 <<= 2;
        func_801C785C(arg0, info, (u8 *)&atk);
    } else if (arg0->unk64.unkA == info->unk48) {
        func_800745D0(arg0, arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
    func_80014728((s16)arg0->unk12, &vec);
    arg0->unkCC.unk0 += (vec.unk0 * accel) >> 12;
    arg0->unkCC.unk4 += (vec.unk4 * accel) >> 12;
    speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
    if (speed > maxSpeed) {
        arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / speed;
        arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / speed;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C7FDC(Obj801CAB6C *arg0) {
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

s32 func_801C80E4(Elem801C8818 *arg0, s32 arg1) {
    if (arg0->unk28.b[0] == arg1 || arg0->unk28.b[1] == arg1) {
        return 1;
    }
    if (arg0->unk28.h == 0) {
        return 0;
    }
    if (arg0->unk28.b[0] != 0) {
        if (func_801C80E4(&D_80198B08[arg0->unk28.b[0]], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.b[1] != 0) {
        if (func_801C80E4(&D_80198B08[arg0->unk28.b[1]], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C81B4(Elem801C8818 *arg0, s32 arg1, s32 arg2) {
    s32 res1;
    s32 res2;

    if (arg0->unk28.h == 0) {
        return 9999;
    }
    if (arg0->unk28.b[0] == arg1 || arg0->unk28.b[1] == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.b[0] != 0) {
        res1 = func_801C81B4(&D_80198B08[arg0->unk28.b[0]], arg1, arg2);
    } else {
        res1 = 9999;
    }
    if (arg0->unk28.b[1] != 0) {
        res2 = func_801C81B4(&D_80198B08[arg0->unk28.b[1]], arg1, arg2);
    } else {
        res2 = 9999;
    }
    if (res1 <= res2) {
        return res1;
    }
    return res2;
}

void func_801C82C4(Obj801C4E64 *arg0, s32 arg1, u32 *arg2) {
    Elem801C8818 *elem;
    Elem801C8818 *best;
    s32 minDist;
    s32 i;
    u8 unkFE;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;

    elem = D_80198B08;
    best = NULL;
    minDist = 0x7FFFFFFF;
    unkFE = arg0->unkFE;
    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 == -1) {
            continue;
        }
        if (elem->unk2A != unkFE) {
            continue;
        }
        if (D_8019880E[elem->unk6].unk0 != 0xF8) {
            continue;
        }
        if (i != arg1 && func_801C80E4(elem, arg1) == 0) {
            continue;
        }
        dx = (elem->unk0 - arg0->unk8.unk0) >> 2;
        dy = (elem->unk2 - arg0->unk8.unk2) >> 2;
        dz = (elem->unk4 - arg0->unk8.unk4) >> 2;
        dist = dx * dx + dy * dy + dz * dz;
        if ((arg2[elem->unkE >> 5] & (1 << (elem->unkE & 0x1F))) == 0) {
            dist += 0x40000000;
        }
        if (dist < minDist) {
            best = elem;
            minDist = dist;
        }
    }
    arg0->unk126 = (best != NULL) ? (best - D_80198B08) : -1;
}

s32 func_801C848C(Obj801C4E64 *arg0) {
    u32 mask[0x10];
    Elem801C8818 *elem;
    Elem801C8818 *best;
    s32 maxScore;
    s32 score;
    s32 i;
    s16 prev;
    u8 unkFE;

    best = NULL;
    maxScore = -1;
    elem = D_80198B08;
    prev = arg0->unk124;
    unkFE = arg0->unkFE;
    if (prev != -1 && arg0->unk126 != -1 && D_80198B08[prev].unk2D == 1) {
        best = &elem[prev];
        goto check_bounds;
    }
    for (i = 0; i < 0x200; i++, elem++) {
        if (elem->unk6 == -1) {
            continue;
        }
        if (elem->unk2A != unkFE) {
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
        if (score > maxScore) {
            best = elem;
            maxScore = score;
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
            if (prev != arg0->unk124) {
            recalc:
                func_801C82C4(arg0, arg0->unk124, mask);
                if (arg0->unk126 != -1) {
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                }
            } else if (arg0->unk126 == -1 ||
                       (mask[D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F))) == 0) {
                goto recalc;
            }
            return 1;
        }
    } else {
        arg0->unk124 = -1;
    }
    return 0;
}

void func_801C8818(Obj801C4E64 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8878(Obj801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C88D4(Obj801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8930(Obj801C4E64 *arg0, s32 arg1) {
    Sub801C50B0 vec;

    if (arg1 >= 0 && arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C8818(arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C8878(arg0, 0x41, &vec);
        } else {
            vec.unk0 = func_80014D78(500) - 250;
            vec.unk4 = func_80014D78(500) - 250;
            vec.unk2 = 0;
            func_801C88D4(arg0, arg1, &vec);
        }
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C8878(arg0, 0x41, &vec);
        } else {
            func_801C8818(arg0, arg1);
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
                func_801C8878(arg0, arg1, &vec);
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
            func_801C8878(arg0, 0x40, &vec);
        }
    }
}

s32 func_801C8B70(Obj801C4E64 *arg0, s32 arg1, ...) {
    Sub801C50B0 vec;
    u8 weights[8];
    Elem801C6B68 *info;
    s32 dist;
    Sub801C8B70C *stateEntry;
    Sub801C8B70B *subB;
    Seg801C935C *seg;
    Elem801C8818 *elem;
    u8 *dst;
    u8 *src;
    Sub801C8B70C *cur;
    s32 count;
    s32 idx;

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
        stateEntry = &info->unkD8[arg0->unk42];
        subB = &stateEntry->unkE[arg0->unk136];
        goto pick_sub;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = ((Obj801C4E64 **)&arg1)[1];
        if (rand() >= 0x2667) {
            return 0;
        }
        stateEntry = &info->unkD8[arg0->unk42];
        subB = &stateEntry->unkE[arg0->unk136];
        goto pick_sub;
    case 8:
        seg = ((Seg801C935C **)&arg1)[1];
        vec.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        vec.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 1:
        case 0x30:
            vec.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C8818 *)&vec);
            break;
        case 0x41:
            vec.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C8818 *)&vec);
            break;
        }
        return 0;
    case 9:
        elem = &D_80198B08[arg0->unk126];
        if (elem->unk28.b[0] != 0) {
            if (elem->unk28.b[1] != 0) {
                if (elem->unk28.b[0] == arg0->unk124) {
                    arg0->unk126 = elem->unk28.b[0];
                set_wp:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    goto case_0;
                } else if (elem->unk28.b[1] == arg0->unk124) {
                    arg0->unk126 = elem->unk28.b[1];
                    goto set_wp;
                } else if (func_801C81B4(&D_80198B08[elem->unk28.b[0]], arg0->unk124, 0) <=
                           func_801C81B4(&D_80198B08[elem->unk28.b[1]], arg0->unk124, 0)) {
                    arg0->unk126 = elem->unk28.b[0];
                    goto set_wp;
                } else {
                    arg0->unk126 = elem->unk28.b[1];
                    goto set_wp;
                }
            } else {
                arg0->unk126 = elem->unk28.b[0];
                goto set_wp;
            }
        } else if (elem->unk28.b[1] != 0) {
            arg0->unk126 = elem->unk28.b[1];
            goto set_wp;
        } else {
            arg0->unk126 = -1;
        }
    case 0:
    case_0:
        if (arg0->unkFE != 0 && func_801C848C(arg0) != 0) {
            stateEntry = &info->unkD8[arg0->unk42];
        } else {
            stateEntry = &info->unkD8[arg0->unk42];
            if (dist >= stateEntry->unk4 || func_80073924(arg0->unk44) > stateEntry->unkC) {
                dst = weights;
                src = info->unkCF;
                count = info->unkC8;
                cur = info->unkD8;
                do {
                    *dst = 0;
                    if (cur == stateEntry) {
                        if (dist < stateEntry->unk4) {
                            *dst = *src;
                        }
                    } else if (dist < cur->unk0) {
                        *dst = *src;
                    }
                    cur++;
                    dst++;
                    src++;
                } while (--count != 0);
                arg0->unk42 = func_80014DFC(info->unkC8, weights, 1);
                arg0->unk44 = func_80073904();
                stateEntry = &info->unkD8[arg0->unk42];
            }
        }
        if (dist >= stateEntry->unk8) {
            arg0->unk136 = 0;
        } else {
            arg0->unk136 = 1;
        }
        subB = &stateEntry->unkE[arg0->unk136];
        if (func_80073924(arg0->unk12A) > subB->unkC[arg0->unk130]) {
        pick_sub:
            arg0->unk130 = func_80014DFC(info->unkCA, subB->unk0, 1);
            arg0->unk12A = func_80073904();
        }
        idx = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
        if (idx != 0) {
            func_801C8930(arg0, (info->unk398 - 1)[idx]);
        }
        if (func_80073924(arg0->unk12C) > info->unk4E[arg0->unk132].unkE * 60) {
            arg0->unk132 = func_80014DFC(info->unk4C, &info->unk4E[0].unkD, 0x28);
            arg0->unk12C = func_80073904();
        }
        break;
    }
    return 0;
}

s32 func_801C90D0(Obj801C4E64 *arg0, Sub801C935C *arg1, s32 arg2, s32 arg3) {
    Buf801C90D0 buf;
    Sub801C50B0 sp60;
    Sub801C50B0 sp68;
    Sub801C50B0 sp70;
    Sub801C50B0 sp78;

    if (func_800745D0(arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk12, 0, (u16)arg2, arg0->unk36, arg1->unk12, (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18, arg1->unk1A, &buf) != 0 &&
            (buf.unk10.unk6 & 2)) {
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
                sp68.unk0 = buf.unk10.unk0 - arg0->unk10C[0].unk0;
                sp68.unk2 = buf.unk10.unk2 - arg0->unk10C[0].unk2;
                sp68.unk4 = buf.unk10.unk4 - arg0->unk10C[0].unk4;
                arg0->unk10C[0] = buf.unk10;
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

void func_801C935C(Obj801C4E64 *arg0, Sub801C935C *arg1) {
    Seg801C935C seg;
    Sub801C50B0 rot;
    Tbl801C935C *tbl;
    Elem801C6B68 *sub;
    Mdl801C935C *mdl;
    Hdr801C935C *hdr;
    Part801C935C *part;
    Slot801C935C *slot;
    Elem801C935C *elem;
    Obj801C4E64 *target;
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
    ok = func_801C90D0(arg0, arg1, 0, tbl->unk0);
    if (sub->unk0 != 0
        || (arg0->unk3C == 0x22 && arg0->unk64.unk0 == arg0->unk135 && func_8004EBF8(&arg0->unk64))) {
        arg0->unk64.unk18 = arg1->unkB;
        mdl = arg0->unk60;
        if (mdl != NULL && mdl->unkE == arg1->unkB) {
            hdr = D_801A6134[arg0->unk8.unk6];
            part = (Part801C935C *)((u8 *)hdr + ((s32 *)((u8 *)hdr + hdr->unk14))[arg1->unkB]);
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
                    func_801C6DE8(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CC6E0, 0x14, 3, 0x78, &D_801CC6E4, &D_801CC6E8, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CC6EC, 0x14, 3, 0x78, &D_801CC6F0, &D_801CC6F4, 0, 4);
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

void func_801C9B30(Obj801C4E64 *arg0, Sub801C9B30 *arg1) {
    Param801C9B30 param;
    s32 unused[2];
    Tbl8008E530 *tbl;
    s32 idx;
    s32 speed;
    s32 ok;

    idx = 0;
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
        tbl = &D_8008E530[arg1->unk2 & 0xF];
        speed = tbl->unk8;
        param.unk4 = speed;
        param.unk8 = tbl->unkC;
        param.unkA = tbl->unkE;
        param.unkC = tbl->unk10;
        param.unkE = tbl->unk12;
        param.unk10 = arg1->unk4;
        param.unk12 = tbl->unk18;
        param.unk18 = tbl->unk0;
        param.unk1C = tbl->unk4;
    }
    ok = func_801C90D0(arg0, (Sub801C935C *)arg1, 0, speed);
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
                param.unk0 = arg1->unk5;
                param.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                param.unk0 = arg1->unk5;
                param.unk2 = arg1->unk6;
            } else {
                param.unk0 = arg1->unk7;
                param.unk2 = arg1->unk8;
            }
            if (arg1->unk2 & 0x20) {
                param.unk0 |= 0x8000;
            }
            param.unk0 |= arg1->unk2 & 0xFF00;
            param.unk6 = arg1->unk12 + 0x190;
            func_80077B78(arg0, arg1->unk22, arg1->unk24, arg1->unk26, (s32 *)&param, 1, idx, idx + 1);
            arg0->unk14E = 0xB4;
            arg0->unk14F = 0xA0;
            arg0->unk150 = 0x8C;
            arg0->unk148 |= 0xF0;
            arg0->unk15C |= 1 << param.unk2;
            if (--arg0->unk3E == 0) {
                arg0->unk64.unk1 = arg1->unkC;
                arg0->unk3F = arg1->unk20;
            }
        } else {
            arg0->unk3F--;
        }
    }
}

void func_801C9EA0(Obj801C4E64 *arg0, Sub801C9B30 *arg1) {
    Param801C9B30 param;
    Tbl8008E610 *tbl;
    s32 count;
    s32 mode;
    s32 idx;

    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C90D0(arg0, (Sub801C935C *)arg1, 0, 0);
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
        mode = arg1->unk2 & 0xF;
        while (--count != -1) {
            arg0->unk3E--;
            if ((arg0->unk48->unk38 & 8) && rand() < 0x4000) {
                break;
            }
            if (!(arg1->unk2 & 0x40)) {
                param.unk0 = (mode < 0xA) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                param.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                param.unk0 = (mode < 0xA) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                param.unk2 = arg1->unk6;
            } else {
                param.unk0 = (mode < 0xA) ? (arg1->unk7 | 0x800) : (arg1->unk7 | 0x900);
                param.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                idx = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                idx = arg0->unk3E * 2;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            if (mode < 0xA) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                param.unkA = tbl->unk0;
                param.unkC = 0x30;
                param.unkE = tbl->unk1;
                func_80077B78(
                    arg0,
                    arg1->unk22,
                    arg1->unk24,
                    arg1->unk26,
                    (s32 *)&param,
                    1,
                    idx,
                    idx + 1,
                    func_80014D78(tbl->unk4) - (tbl->unk4 >> 1),
                    func_80014D78(tbl->unk6) - (tbl->unk6 >> 1),
                    arg0->unk48
                );
            } else {
                param.unkA = arg1->unk2 - 0xA;
                func_80077B78(arg0, arg1->unk22, arg1->unk24, arg1->unk26, (s32 *)&param, 1, idx, idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CA21C(Obj801C4E64 *arg0, Sub801C50B0 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CA270(Obj801C4E64 *arg0) {
    Elem801CA270 sp30[3];
    Buf801C5708 buf;
    Elem801C6B68 *info;
    Elem801C8818 *elem;
    Sub801C8B70A *sub;
    Elem801CA270 *p;
    s32 i;

    info = arg0->unk108;
    func_80078598();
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
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CC740, D_8019F52E, D_801CC748, D_801CC74C)->unk12 = 0x50;
                p++;
            } while (--i != 0);
        }
        if (func_800754D0(arg0, D_801CC6F8[info->unk4B].unk0) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        elem = &D_80198B08[arg0->unk126];
        if (arg0->unk8.unk0 >= elem->unk0 + (elem->unk22 << 8) &&
            arg0->unk8.unk0 <= elem->unk0 + (elem->unk25 << 8) &&
            arg0->unk8.unk2 >= elem->unk2 + (elem->unk23 << 8) - 8 &&
            arg0->unk8.unk2 <= elem->unk2 + (elem->unk26 << 8) &&
            arg0->unk8.unk4 >= elem->unk4 + (elem->unk24 << 8) &&
            arg0->unk8.unk4 <= elem->unk4 + (elem->unk27 << 8) &&
            arg0->unk54 != NULL) {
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
        if (arg0->unk48 != NULL && info->unk3E != 0 &&
            ((arg0->unk8.unk2 - arg0->unk48->unk8.unk2 >= 0)
                 ? (arg0->unk8.unk2 - arg0->unk48->unk8.unk2 < 1000)
                 : (arg0->unk48->unk8.unk2 - arg0->unk8.unk2 < 1000)) &&
            func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk12, 0, 0, arg0->unk36, info->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &buf) != 0 &&
            (buf.unk16 & 2)) {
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
            } else if (arg0->unk3C == 0x22 && info->unk0 == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
                return;
            }
        }
    } else {
        arg0->unk12E--;
    }
    if (info->unk4C != 0) {
        sub = &info->unk4E[arg0->unk131];
        switch (sub->unk0) {
        case 0:
        case 0x80:
            func_801C9B30(arg0, (Sub801C9B30 *)sub);
            break;
        case 1:
            func_801C9EA0(arg0, (Sub801C9B30 *)sub);
            break;
        case 2:
            func_801C935C(arg0, (Sub801C935C *)sub);
            break;
        }
    }
}

void func_801CA780(Obj801C4E64 *arg0, Sub801CA780 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C50B0 vec;
    Elem801C6B68 *info;
    s32 dir;
    s32 anim;

    info = arg0->unk108;
    if (arg0->unk160 == 0) {
        u8 vals[2];
        vals[0] = 0x3C;
        vals[1] = 0x78;
        func_80075418(arg0, (s32)arg1, arg4, vals[info->unk4B], 0x100);
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        dir = func_80075798(arg0, (s32)arg1, arg2, arg3, 0xCCC, &vec);
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = vec;
            func_80077170((Obj801CAB6C *)arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7FDC);
        } else {
            dir = ((dir - 0x200) & 0xFFF) >> 10;
            if ((arg0->unk3D == 0xC0 || vec.unk2 <= -30) && info->unk16 != 0) {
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
                func_800778B8((Obj801CAB6C *)arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1->unk4), func_801C726C);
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
                vec.unk0 = arg0->unkCC.unk0 + vec.unk0;
                vec.unk2 = arg0->unkCC.unk2 + vec.unk2;
                vec.unk4 = arg0->unkCC.unk4 + vec.unk4;
                func_8007790C((Obj801CAB6C *)arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1->unk4), D_800764C4);
            }
        }
    }
}

void func_801CAACC(Obj801C4E64 *arg0) {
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

void func_801CAB6C(Obj801CAB6C *arg0) {
    Elem801C6B68 *elem;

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

s32 func_801CACA8(Obj801CAB6C *arg0) {
    Elem801C6B68 *elem;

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

void func_801CADD0(Obj801CAB6C *arg0, s32 arg1) {
    Elem801C6B68 *info;
    s32 state;
    s32 orig;
    s32 hit;
    s32 *flag;
    s32 dir;
    Sub801C50B0 pos;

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
            func_801C6D4C(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C6D4C(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C6D4C(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C6D4C(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C6D4C(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C6D4C(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C6D4C(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C6D4C(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C6D4C(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CAB6C);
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
            if (func_801CACA8(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CAB6C);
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
            if (func_801CACA8(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CAB6C);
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
            if (func_801CACA8(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CAB6C);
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
            if (func_801CACA8(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CAB6C);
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
            if (func_801CACA8(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CAB6C);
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
            if (func_801CACA8(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CAB6C);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CACA8(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CAB6C);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CACA8(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CACA8(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CACA8(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C726C);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C726C);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C726C);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C726C);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C726C);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C726C);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C726C);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C726C);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C726C);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C726C);
        break;
    case 0x60:
        func_801C6BE8(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CAB6C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CAB6C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CAB6C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CAB6C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CAB6C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CAB6C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CAB6C);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CAB6C);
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
        func_801C6BE8(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C7558);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C7558);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C7558);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C7558);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C7558);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C7558);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C7558);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C7558);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C7558);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C7558);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C7558);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C7558);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C7558);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C7558);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C7558);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C7558);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C6BE8(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C7B4C);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C7D00);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7FDC);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C7FDC);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7FDC);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C726C);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CC100(Obj801C4E64 *arg0) {
    arg0->unk50 = func_801CADD0;
    arg0->unk54 = func_801C8B70;
    arg0->unk58 = func_801CA270;
    arg0->unk5C = func_801CA780;
    func_801CAACC((Obj801C4E64 *)arg0);
}
