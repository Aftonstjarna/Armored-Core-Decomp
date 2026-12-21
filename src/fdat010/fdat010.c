#include "common.h"
#include "fdat010.h"

void func_801C4C94(Obj801C4C94 *arg0) {
    if (arg0->unk41 == arg0->unk3C) {
        func_8004CC30(0x8F, D_801A5DC0->unk1000, &arg0->unk8, 0x50, 0xBB8, 0xDAC, 0);
    }
    func_80075FC0(arg0);
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C4D30(Obj801C4C94 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_800766E0(arg0, 1, 1, 0, 0, NULL, func_801C4C94);
        break;
    case 2:
        func_800766E0(arg0, 2, 1, 0, 0, NULL, func_801C4C94);
        break;
    case 0:
        func_80076578(arg0, 0, 1, D_80076014);
        break;
    case 3:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

void func_801C4E58(Obj801C4C94 *arg0) {
    u8 state;

    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C65DC) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        state = arg0->unk3C;
        if (state == 0 || state == 3) {
            arg0->unk7C = 0;
            arg0->unk76 = rand() & 0xFFF;
            arg0->unk78 = rand() & 0xFFF;
            arg0->unk7A = rand() & 0xFFF;
            return;
        }
        arg0->unk7C = -1;
    }
}

void func_801C4EFC(Obj801C4C94 *arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

INCLUDE_RODATA("asm/USA/fdat010/nonmatchings/fdat010", D_801C4B40);

s32 func_801C4F60(Obj801C4C94 *arg0, s32 arg1, ...) {
    s32 dist;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        switch (arg0->unk41) {
        case 1:
            arg0->unk41 = 2;
            break;
        case 2:
            arg0->unk41 = 1;
            break;
        }
        return 0;
    case 1:
    case 2:
        return 0;
    }
    if (arg0->unk42 != 1) {
        return 0;
    }
    if (dist > 2500) {
        func_801C4EFC(arg0, 1);
    } else if (dist < 1000) {
        func_801C4EFC(arg0, 2);
    } else {
        switch (func_80014D78(30)) {
        case 0:
        case 1:
            func_801C4EFC(arg0, 1);
            break;
        case 2:
        case 3:
            func_801C4EFC(arg0, 2);
            break;
        case 4:
        case 5:
            func_801C4EFC(arg0, 0);
            break;
        }
    }
    return 0;
}

void func_801C50AC(Obj801C4C94 *arg0, Sub801C50AC *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C4C94 vec;

    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 10, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
    if (arg1->unk4 != 0) {
        arg0->unk3C = 3;
        arg0->unk36 |= 0x10;
        arg0->unk64.unk0 = 0xFF;
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        func_8007790C(arg0, 1, 1, 0x400, &vec, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801C5190(Obj801C4C94 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C4D30;
    arg0->unk54 = func_801C4F60;
    arg0->unk58 = func_801C4E58;
    arg0->unk5C = func_801C50AC;
    arg0->unk64.unk0 = 0;
    arg0->unk42 = 1;
    arg0->unk164 <<= 2;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    *(Sub801C4C94 *)&arg0->unk76 = D_80039C78;
}

void func_801C5268(Elem801C5EA8 *arg0, s32 arg1) {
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

s32 func_801C52B8(Elem801C5EA8 *arg0, s32 arg1, Elem801C5C6C **arg2, ...) {
    s32 state;
    Elem801C5EA8 *elem;

    switch (arg1) {
    case 0x8100:
        if (arg0->unk2C->unk10 < 4) {
            if (((*arg2)->unkC & 7) != 2) {
                return 0;
            }
            if (arg0->unk38->unk6 != 0) {
                func_800529F0(0, 0, arg0->unk38->unk6);
                return 1;
            }
            state = 1;
            goto update;
        }
        break;
    case 0x8201:
        state = 4;
        goto update;
    case 0x8200:
        state = 1;
    update:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C5268(arg0, state);
        }
        return 1;
    }
    return 0;
}

s32 func_801C53D4(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C5424(Elem801C5EA8 *arg0, s32 arg1) {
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
            D_801C6604 = speed;
            func_8001380C(&D_801C6600, &sub->unk8, rot);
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
            if (func_801C53D4((struct Obj801C4EB8 *)sub) != 0) {
                func_801C5268(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C53D4((struct Obj801C4EB8 *)sub) == 0) {
                func_801C5268(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C56E4(Elem801C5EA8 *arg0) {
    switch (func_801C5424(arg0, arg0->unk38->unk7)) {
    case 1:
        if (arg0->unk38->unk8 != 0) {
            func_8004CC30(arg0->unk38->unk8, (u8 *)((arg0 - D_801D0B68) + 0x3000), &arg0->unk2C->unk22, 0x64, 0x1F40, 0x2710, 0);
        }
        break;
    case 2:
        if (arg0->unk38->unk9 != 0) {
            func_8004CE44(arg0->unk38->unk9, &arg0->unk2C->unk22, 0x78, 0);
        }
        break;
    }
}

void func_801C57B8(Obj801C57B8 *arg0) {
    s32 unused[36];
    Sub801C5EA8 *sub;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = sub;
    sub->unk0 = func_801C56E4;
    sub->unk4 = func_801C52B8;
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

s32 func_801C58C4(Obj801C58C4 *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C4C94 pos;
    Sub801C6568 info;
    Sub801C58C4 *data;
    s32 hp;

    if (arg1 == 0x8000) {
        data = arg0->unk38;
        hp = data->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Sub801C58C4Hit *)(&arg2)[1])->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            pos.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            pos.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            data->unk0 = 0xFFFF;
            if (data->unk4 != 0) {
                func_8004CE44(data->unk4, &arg0->unk10, data->unk5, 0);
            }
            if (data->unk3 != 0) {
                D_801C6608.unk17 = D_801C660C.unk17 = data->unk3 * 100;
                func_800869F0(0, &pos, D_801C6608.unk17, data->unk3 * 2 - 1, &D_801C6608);
            }
            if (data->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, data->unk2, 0);
            }
            if (data->unkC != 0 && data->unkC != 0x63) {
                info.unk0 = 0x17;
                info.unk2 = data->unkE;
                info.unk4 = data->unkD;
                func_80087798(0, &pos, &info, data->unkC, 1);
            }
            if (func_8006D45C((Obj801C5D40 *)arg0) != 0) {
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

void func_801C5B1C(Obj801C5B1C *arg0) {
    arg0->unk2C = func_80072120(0);
    arg0->unk2C->unk4 = func_801C58C4;
}

void func_801C5B58(Obj801C52C0 *arg0) {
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

void func_801C5C18(Elem801C5EA8 *arg0) {
    s32 unused[36];
    Sub801C5B1C *task;

    task = func_80072120(2);
    arg0->unk2C = (Sub801C5EA8 *)task;
    task->unk10 = arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C5B58;
}

s32 func_801C5C6C(Obj801C5B1C *arg0, s32 arg1, Elem801C5C6C **arg2, ...) {
    Sub801C5C6C *data;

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

void func_801C5D04(Obj801C5B1C *arg0) {
    s32 unused[36];

    arg0->unk2C = func_80072120(0);
    arg0->unk2C->unk4 = func_801C5C6C;
}

void func_801C5D40(Obj801C5D40 *arg0) {
    Sub801C5D40 *data;
    Elem801C5D40 *elem;
    Elem801C5D40B *enemy;
    s32 count;

    data = arg0->unk38;
    elem = &D_8019FAB8.unk0[data->unk2];
    count = data->unk3;
    do {
        if (elem->unkA != -1) {
            if (elem->unk0 == 1) {
                enemy = &D_8019FAB8.unk2C00[elem->unk1];
                if (data->unk0 == 1) {
                    if (enemy->unk40 == 0xFF) {
                        return;
                    }
                }
                if (enemy->unk160 >= data->unk0 - 1) {
                    return;
                }
            } else if (elem->unk0 != 3) {
                return;
            }
        }
        elem++;
        count--;
    } while (count != 0);
    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(data->unk4, data->unk5, data->unk6, data->unk8, data->unk9);
    }
}

void func_801C5E68(Obj801C5B1C *arg0) {
    Sub801C5B1C *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C5D40;
}

void func_801C5EA4(Elem801C5EA8 *arg0) {
    s32 idx;
    s32 hit;
    Sub801C6050 *data;

    idx = arg0 - D_801D0B68;
    hit = D_801AC860[idx >> 5] & (1 << (idx & 0x1F));
    if (hit != 0) {
        data = arg0->unk38;
        func_8004D610(&arg0->unk18, &arg0->unk20, data->unk0, data->unk2, data->unk3, data->unk4, data->unk5, data->unk6);
    }
}

void func_801C5F3C(Obj801C5B1C *arg0) {
    s32 unused[36];
    Sub801C5B1C *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C5EA4;
    arg0->unk2C->unk4 = 0;
}

void func_801C5F84(Obj801C5F84 *arg0) {
    arg0->unk8 += 0x10;
}

void func_801C5F98(Obj801C5F98 *arg0) {
    Sub801C5F98 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C5F84;
}

void func_801C5FD4(Obj801C6A40 *arg0) {
    Sub801C6A40 *task;
    Sub801C6568 info;
    Sub801C4C94 vec;
    Sub801C4C94 pos;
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
            func_80086598(0, &info, D_801C6610, D_801C6614, arg0, &arg0->unk8, &vec, 0x37, 0x7530);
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
                func_800898A4(&info, D_801C6618, D_801C661C, arg0, &vec, &arg0->unk8, 6);
            }
            break;
        case 4:
            vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
            vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
            vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
            func_80086598(0, &info, D_801C6620, D_801C6624, arg0, &arg0->unk8, &vec, 0x3B, 0x7530);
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

void func_801C64AC(Obj801C5F98 *arg0) {
    Sub801C5F98 *task;

    task = func_80073674(4);
    arg0->unk14 = task;
    task->unk0 = func_801C5FD4;
    if (arg0->unk28 == 0xFF) {
        arg0->unk14->unk8 = -1;
    } else {
        arg0->unk14->unk8 = func_80014D78(arg0->unk28);
    }
}

void func_801C6518(void) {
}

void func_801C6520(void) {
    func_8008A80C();
}

void func_801C6540(s32 arg0, s32 *arg1) {
    s32 count;
    Elem801C5EA8 *elem;

    count = D_801E8B6C;
    elem = D_801D0B68;
    for (count--; count != -1; count--) {
        if (elem->unk6 == -1 && elem->unk3D != 0xFF) {
            if (D_8019F51C->unk60[elem->unk3D] == func_801C5B1C) {
                *arg1 -= 12000;
                return;
            }
        }
        elem++;
    }
}
