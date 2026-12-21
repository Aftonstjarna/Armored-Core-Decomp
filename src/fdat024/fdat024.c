#include "common.h"
#include "fdat024.h"

INCLUDE_RODATA("asm/USA/fdat024/nonmatchings/fdat024", D_801C4B40);

void func_801C4D04(Obj801C53A0 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_800767D8(arg0, 1, 1, 0, 1, D_801C7020, D_800760DC);
        break;
    case 2:
        func_800767D8(arg0, 2, 1, 0, 1, D_801C7020, D_800760DC);
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 3:
        case 4:
            func_80076548(arg0, 2, D_800763F4);
            func_8004E98C(&arg0->unk64, 3, 1, 0);
            arg0->unkCE = 0x14;
            arg0->unkD0 = 0x6E;
            arg0->unk64.unk2 = 2;
            break;
        default:
            func_80076658(arg0, 3, 1, 8, 0x14, 0x6E, D_800763F4);
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 3:
        case 4:
            func_80076548(arg0, 3, D_800763F4);
            func_8004E98C(&arg0->unk64, 4, 1, 0);
            arg0->unkCE = -0x14;
            arg0->unkD0 = -0x6E;
            arg0->unk64.unk2 = 2;
            break;
        default:
            func_80076658(arg0, 4, 1, 8, -0x14, -0x6E, D_800763F4);
            break;
        }
        break;
    case 0:
        func_80076578(arg0, 0, 1, D_80076014);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

const s32 D_801C4C74 = 0;

s32 func_801C4EF4(Obj801C53A0 *arg0) {
    Sub801C4EF4 sp30;
    Sub801C6C1C sp60;

    if (func_800745D0(arg0, &sp60, 0, 8, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk10.unk2, 0, 0, arg0->unk36, 0x1770, -0xC8, 0xC8, -0xC8, 0xC8, &sp30) != 0) {
            if (sp30.unk16 & 2) {
                arg0->unk64.unk12 = sp30.unk18;
                arg0->unk64.unk14 = -sp30.unk1A;
                arg0->unk64.unk16 = 0;
                return 1;
            }
        }
    }
    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    return 0;
}

void func_801C4FDC(Obj801C53A0 *arg0) {
    Sub801C73EC *sub;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C7024) != 0) {
            func_80078E1C(arg0);
        }
    } else if (arg0->unk3F != 0 && arg0->unk3E == 0) {
        arg0->unk3F--;
    } else if (rand() < 0x290 && (rand() < 0xCCD || func_801C4EF4(arg0) != 0)) {
        sub = arg0->unk0;
        func_80077B78(arg0, 0x27, sub->unk1C, sub->unk20, D_801C7048, 1, 0);
        arg0->unk148 = 0xF;
        arg0->unk14A = 0xC8;
        arg0->unk14B = 0x3C;
        arg0->unk15C = 0x100;
        arg0->unk14C = 0;
        arg0->unk3F = 5;
    }
}

void func_801C50EC(s32 arg0, s32 arg1) {
    Sub801C6C1C vec;

    vec.unk0 = func_80014D78(500) - 250;
    vec.unk4 = func_80014D78(500) - 250;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

s32 func_801C5150(Obj801C53A0 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 r;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        if (arg0->unk41 == 1) {
            arg0->unk41 = 2;
        } else if (arg0->unk41 == 2) {
            arg0->unk41 = 1;
        }
        return 0;
    case 1:
    case 2:
        if (rand() < 0x2A3E) {
            r = rand() & 0xF;
            goto pick;
        }
        return 0;
    }
    if ((u8)arg0->unk42 != 1) {
        return 0;
    }
    if (dist > 1000) {
        func_801C50EC((s32)arg0, 1);
        return 0;
    }
    if (dist < 500) {
        func_801C50EC((s32)arg0, 2);
        return 0;
    }
    if (arg0->unk41 == 3 || arg0->unk41 == 4) {
        r = rand() & 7;
    } else {
        r = rand() & 0x3F;
    }
pick:
    switch (r) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        func_801C50EC((s32)arg0, 1);
        break;
    case 6:
    case 7:
        func_801C50EC((s32)arg0, 2);
        break;
    case 8:
    case 9:
        func_80075A18((s32)arg0, 1, &D_80039C78);
        return 0;
    case 10:
    case 11:
        func_80075A54((s32)arg0, 1, &D_80039C78);
        return 0;
    case 12:
    case 13:
        func_80075A18((s32)arg0, 2, &D_80039C78);
        break;
    case 14:
    case 15:
        func_80075A54((s32)arg0, 2, &D_80039C78);
        break;
    case 16:
    case 17:
    case 18:
    case 19:
        func_801C50EC((s32)arg0, 3);
        break;
    case 20:
    case 21:
    case 22:
    case 23:
        func_801C50EC((s32)arg0, 4);
        break;
    }
    return 0;
}

void func_801C534C(Obj801C53A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
}

void func_801C53A0(Obj801C53A0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C4D04;
    arg0->unk54 = func_801C5150;
    arg0->unk58 = func_801C4FDC;
    arg0->unk5C = func_801C534C;
    arg0->unk42 = 1;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    arg0->unk64.unk18 = -1;
}

s32 func_801C5448(Obj801C5448 *arg0) {
    Sub801C4EF4 sp30;

    if (func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, arg0->unkFC, 0, 0x400, -0x800, 0x800, &sp30) != 0) {
        if (sp30.unk16 & 2) {
            arg0->unk76.unk0 = sp30.unk18;
            arg0->unk76.unk2 = sp30.unk1A + arg0->unk10.unk2;
            arg0->unk76.unk4 = 0;
            return 1;
        }
    }
    arg0->unk76 = D_80039C78;
    return 0;
}

void func_801C5524(Obj801C53A0 *arg0) {
    u16 saved;
    Sub801C73EC *sub;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C7068.unk0) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (arg0->unk64.unk18 == 0 && func_801C5448((Obj801C5448 *)arg0) != 0) {
            arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, arg0->unk64.unk14, 0x18);
            arg0->unk64.unk18 = 0;
            if (func_800148E4(arg0->unk10.unk2, arg0->unk64.unk14, 0x20) != 0 && arg0->unk3F == 0) {
                D_801C7068.unk24.unk6 = arg0->unkFC;
                saved = arg0->unk64.unk14;
                sub = arg0->unk0;
                arg0->unk64.unk14 = 0;
                func_80077B78(arg0, 0x17, sub->unk1C, sub->unk20, (u8 *)&D_801C7068.unk24, 1, 0, 1);
                arg0->unk148 = 0xF;
                arg0->unk14A = 0xB4;
                arg0->unk14B = 0xA0;
                arg0->unk14C = 0x8C;
                arg0->unk64.unk14 = saved;
                arg0->unk15C = 1;
                arg0->unk3F = 0x3C;
            }
        }
        if (arg0->unk3F != 0) {
            arg0->unk3F--;
        }
    }
}

s32 func_801C5688(Obj801C53A0 *arg0, s32 arg1, ...) {
    arg0->unk64.unk18 = -1;
    if (func_80073714(arg0, arg0->unkFC) != -1) {
        arg0->unk64.unk18 = 0;
    }
    return 0;
}

void func_801C56D8(Obj801C53A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x14, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
}

void func_801C572C(Obj801C572C *arg0) {
    arg0->unk36 = 2;
    arg0->unk54 = func_801C5688;
    arg0->unk58 = func_801C5524;
    arg0->unk5C = func_801C56D8;
    arg0->unk50 = NULL;
    arg0->unk2C = 0x7FFF;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

void func_801C57AC(Elem801C5F00 *arg0, s32 arg1) {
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

s32 func_801C57FC(Elem801C5F00 *arg0, s32 arg1, Elem801C61B0 **arg2, ...) {
    Elem801C5F00 *elem;
    s32 state;

    switch (arg1) {
    case 0x8100:
        if (arg0->unk2C->unk10 >= 4) {
            break;
        }
        if (((*arg2)->unkC & 7) != 2) {
            break;
        }
        if (arg0->unk38->unk6 != 0) {
            func_800529F0(0, 0, arg0->unk38->unk6);
            return 1;
        }
    case 0x8200:
        state = 1;
        goto do_open;
    case 0x8201:
        state = 4;
    do_open:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C57AC(arg0, state);
        }
        return 1;
    }
    return 0;
}

s32 func_801C5918(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C5968(Elem801C5F00 *arg0, s32 arg1) {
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
            D_801C70B0 = speed;
            func_8001380C(&D_801C70AC, &sub->unk8, rot);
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
            if (func_801C5918((Obj801C4EB8 *)sub) != 0) {
                func_801C57AC(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C5918((Obj801C4EB8 *)sub) == 0) {
                func_801C57AC(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C5C28(Elem801C5F00 *arg0) {
    u8 id;

    switch (func_801C5968(arg0, arg0->unk38->unk7)) {
    case 1:
        id = arg0->unk38->unk8;
        if (id != 0) {
            func_8004CC30(id, (u8 *)((arg0 - D_801D0B68) + 0x3000), &arg0->unk2C->unk22, 0x64, 0x1F40, 0x2710, 0);
        }
        break;
    case 2:
        id = arg0->unk38->unk9;
        if (id != 0) {
            func_8004CE44(id, &arg0->unk2C->unk22, 0x78, 0);
        }
        break;
    }
}

void func_801C5CFC(Obj801C5CFC *arg0) {
    u8 unused[0x90];
    Sub801C5EA8 *task;
    s32 dx;
    s32 dy;
    s32 dz;

    task = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = task;
    task->unk0 = func_801C5C28;
    task->unk4 = func_801C57FC;
    task->unk11 = 0;
    task->unk10 = 0;
    task->unk22 = arg0->unk10;
    task->unk12 = (u32)arg0->unk38->unk2 / arg0->unk38->unk0;
    task->unk13 = (u32)arg0->unk38->unk4 / arg0->unk38->unk0;
    dx = arg0->unk20 - arg0->unk18;
    dy = arg0->unk22 - arg0->unk1A;
    dz = arg0->unk24 - arg0->unk1C;
    if (dx < dz) {
        dx = dz;
    }
    task->unk16 = dx;
    task->unk18 = dy;
    func_800131D0(&task->unk1A, task->unk12, arg0->unk38->unk2);
}

s32 func_801C5E08(Obj801C5E08 *arg0, s32 arg1, Sub801C5E08Arg *arg2, ...) {
    Sub801C6C1C vec;
    Sub801C5E08Param param;
    Sub801C5E08 *data;
    s32 hp;
    s32 size;

    if (arg1 == 0x8000) {
        data = arg0->unk38;
        hp = data->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= (&arg2)[1]->unk2;
        if (hp <= 0) {
            vec.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            vec.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            vec.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            data->unk0 = 0xFFFF;
            if (data->unk4 != 0) {
                func_8004CE44(data->unk4, &arg0->unk10, data->unk5, 0);
            }
            if (data->unk3 != 0) {
                size = data->unk3 * 100;
                D_801C70B8.unk17 = size;
                D_801C70B4.unk17 = size;
                func_800869F0(0, &vec, D_801C70B4.unk17, data->unk3 * 2 - 1, &D_801C70B4);
            }
            if (data->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, data->unk2, 0);
            }
            if (data->unkC != 0 && data->unkC != 0x63) {
                param.unk0 = 0x17;
                param.unk2 = data->unkE;
                param.unk4 = data->unkD;
                func_80087798(0, &vec, &param, data->unkC, 1);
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

void func_801C6060(Obj801C53A0 *arg0) {
    Sub801C6060 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C5E08;
}

void func_801C609C(Obj801C52C0 *arg0) {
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

void func_801C615C(Obj801C52C0 *arg0) {
    s32 unused[36];

    arg0->unk2C = (Sub801C5550 *)func_80072120(2);
    arg0->unk2C->unk10 = (Elem801C5F00 *)arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C609C;
}

s32 func_801C61B0(Obj801C61B0 *arg0, s32 arg1, Elem801C61B0 **arg2, ...) {
    Sub801C61B0 *data;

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

void func_801C6248(Obj801C53A0 *arg0) {
    u8 unused[0x90];
    Sub801C6060 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C61B0;
}

void func_801C6284(Obj801C5F00 *arg0) {
    u8 num;
    s32 count;
    Elem801C5F00 *elem;

    num = arg0->unk23;
    if (num != 0) {
        count = num;
        elem = &D_801D0B68[arg0->unk24];
        do {
            if (elem->unk2C != 0) {
                return;
            }
            count--;
            elem++;
        } while (count != 0);
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0x8000;
    }
}

void func_801C62E8(Obj801C5F00 *arg0) {
    u8 num;
    s32 count;
    Elem801C5F64 *elem;

    num = arg0->unk23;
    if (num != 0) {
        count = num;
        elem = &D_80198B08[arg0->unk24];
        do {
            if (elem->unk6 != -1) {
                return;
            }
            count--;
            elem++;
        } while (count != 0);
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0x8000;
    }
}

void func_801C6360(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    arg0->unk14 = task = func_80073674(0);
    switch (arg0->unk22) {
    case 0:
        task->unk0 = func_801C6284;
        return;
    case 1:
        task->unk0 = func_801C62E8;
        return;
    }
}

void func_801C63CC(Obj801C63CC *arg0) {
    arg0->unkBE = arg0->unk26 >> 4;
    arg0->unk26 += arg0->unk1E;
    arg0->unkB8 += arg0->unk28;
    arg0->unkB9 += arg0->unk29;
    arg0->unkBA += arg0->unk2A;
    arg0->unk0 += arg0->unk18 >> 8;
    arg0->unk2 += arg0->unk1A >> 8;
    arg0->unk4 += arg0->unk1C >> 8;
    arg0->unk18 += arg0->unk20;
    arg0->unk1A += arg0->unk22;
    arg0->unk1C += arg0->unk24;
}

void func_801C6498(Obj801C6498 *arg0) {
    Sub801C6C1C vec1;
    Sub801C6C1C vec2;
    Sub801C5E08Param dmg;
    Sub801C6C1C pos;
    Sub801C6498Sp48 sp48;
    Sub801C6498Hit hit;
    Sub801C6C1C *player;
    Task801C6CCC *task;
    s32 timer;

    timer = arg0->unk14->unk8;
    if (timer == 0) {
        arg0->unk14->unk8 = arg0->unk28;
        player = (Sub801C6C1C *)D_801A26C0;
        while (timer != 0) {
            player++;
            timer--;
        }
        vec1.unk0 = arg0->unk0 + (arg0->unk22 << 8);
        vec2.unk0 = arg0->unk0 + (arg0->unk25 << 8);
        vec1.unk2 = arg0->unk2 + (arg0->unk23 << 8);
        vec2.unk2 = arg0->unk2 + (arg0->unk26 << 8);
        vec1.unk4 = arg0->unk4 + (arg0->unk24 << 8);
        vec2.unk4 = arg0->unk4 + (arg0->unk27 << 8);
        if (player->unk0 >= vec1.unk0 && player->unk0 <= vec2.unk0 &&
            player->unk2 >= vec1.unk2 && player->unk2 <= vec2.unk2 &&
            player->unk4 >= vec1.unk4 && player->unk4 <= vec2.unk4) {
            dmg.unk0 = 7;
            dmg.unk2 = arg0->unk2A;
            dmg.unk4 = 0;
            func_800835E8(0, player - 1, &dmg, &D_80039C78, &D_80039C78);
            switch (arg0->unk29) {
            case 0:
                sp48.unk0 = 0x01901D88;
                pos.unk0 = player->unk0 + func_80014DAC(D_801A26E0);
                pos.unk4 = player->unk4 + func_80014DAC(D_801A26E0);
                pos.unk2 = player->unk2 - func_80014D78(D_801A26E2);
                func_80086854(0, &pos, &sp48);
                break;
            case 1:
                if (func_800564AC(D_801A2718, D_801A26C6 + 0x80, player, player + 1, 1, &hit) != 0) {
                    task = func_80086F20(0, &hit.unk4, 0x126, 5, 6, D_801C70BC, D_801C70C4, D_801C70CC, D_801C70D0);
                    task->unk12 = 0x28;
                    task->unkC0 = 0x50;
                    task->unk14 = func_801C63CC;
                    task->unk26 = task->unkBE << 4;
                }
                break;
            }
        }
    } else {
        arg0->unk14->unk8 = timer - 1;
    }
}

void func_801C674C(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    task = func_80073674(4);
    arg0->unk14 = task;
    task->unk0 = func_801C6498;
    arg0->unk14->unk8 = func_80014D78(arg0->unk28);
}

void func_801C67A0(Obj801C67A0 *arg0) {
    Sub801C6C1C vec1;
    Sub801C6C1C vec2;

    vec1.unk0 = arg0->unk0 + (arg0->unk22 << 8);
    vec1.unk2 = arg0->unk2 + (arg0->unk23 << 8);
    vec1.unk4 = arg0->unk4 + (arg0->unk24 << 8);
    vec2.unk0 = arg0->unk0 + (arg0->unk25 << 8);
    vec2.unk2 = arg0->unk2 + (arg0->unk26 << 8);
    vec2.unk4 = arg0->unk4 + (arg0->unk27 << 8);
    func_8004D610(&vec1, &vec2, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C6880(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C67A0;
}

void func_801C68BC(Obj801C6498 *arg0) {
    Sub801C68BC box;
    Elem801C68BC *elem;
    s32 i;

    box.unk0.unk0 = arg0->unk0 + (arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0 + (arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk2 + (arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk2 + (arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk4 + (arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk4 + (arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (((Sub801C6C1C *)D_801A26C0)->unk0 >= box.unk0.unk0 &&
            ((Sub801C6C1C *)D_801A26C0)->unk0 <= box.unk8.unk0 &&
            ((Sub801C6C1C *)D_801A26C0)->unk2 >= box.unk0.unk2 &&
            ((Sub801C6C1C *)D_801A26C0)->unk2 <= box.unk8.unk2 &&
            ((Sub801C6C1C *)D_801A26C0)->unk4 >= box.unk0.unk4 &&
            ((Sub801C6C1C *)D_801A26C0)->unk4 <= box.unk8.unk4) {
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
        elem = D_801A2828;
        for (i = 15; i != 0; elem++, i--) {
            if (elem->unk0 != NULL && (elem->unk36 & 0x100)) {
                if (elem->unk8.unk0 < box.unk0.unk0 || elem->unk8.unk0 > box.unk8.unk0 ||
                    elem->unk8.unk2 < box.unk0.unk2 || elem->unk8.unk2 > box.unk8.unk2 ||
                    elem->unk8.unk4 < box.unk0.unk4 || elem->unk8.unk4 > box.unk8.unk4) {
                    if (elem->unk54 != NULL) {
                        elem->unk54(elem, 8, &box);
                    }
                }
            }
        }
    }
}

void func_801C6BD8(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C68BC;
}

void func_801C6C14(void) {
}

void func_801C6C1C(Obj801C53A0 *arg0) {
    if (!(arg0->unk30 & 0x1000)) {
        func_8004CE44(0x4E, &arg0->unk10, 0x64, 0);
    }
}

void func_801C6C5C(Obj801C63CC *arg0) {
    arg0->unk0 += arg0->unk18;
    arg0->unk2 += arg0->unk1A;
    arg0->unk4 += arg0->unk1C;
    arg0->unk18 += arg0->unk20;
    arg0->unk1A += arg0->unk22;
    arg0->unk1C += arg0->unk24;
    arg0->unkBC++;
}

void func_801C6CCC(s32 arg0) {
    Elem801C5F64 *elem;
    Sub801C6C1C vec;
    Task801C6CCC *task;

    elem = &D_80198B08[arg0];
    vec.unk0 = elem->unk0 + func_80014D78(1000) - 500;
    vec.unk2 = elem->unk2;
    vec.unk4 = elem->unk4;
    task = func_80086F20(0, &vec, 8, 0x15E, 0, D_801C70D4, D_801C70DC, D_801C70E4, D_801C70E8);
    task->unk14 = func_801C6C5C;
    task->unk12 = 0xB;
}

void func_801C6D94(void) {
    s32 n;

    n = 0x8C - D_801D0B52;
    if (n == 0xA || n == 0x50) {
        func_8004CFC8(7, 0x7F);
    }
    if ((u32)(n - 0xA) < 0x1F) {
        func_801C6CCC(0x11);
    }
    if ((u32)(n - 0x50) < 0x1F) {
        func_801C6CCC(0x10);
    }
}

void func_801C6E14(void) {
    func_8008A80C();
    if ((D_801A5DC4 & 0x1F) == 0xF) {
        func_801C6C1C((Obj801C53A0 *)&D_801D3368[0]);
        func_801C6C1C((Obj801C53A0 *)&D_801D3368[3]);
        func_801C6C1C((Obj801C53A0 *)&D_801D3368[4]);
        func_801C6C1C((Obj801C53A0 *)&D_801D3368[1]);
        func_801C6C1C((Obj801C53A0 *)&D_801D3368[2]);
    }
}

s32 func_801C6E80(s32 arg0) {
    Elem801C6E14 *e;

    if (D_8019F528 == 0) {
        switch (arg0) {
        case 0:
            e = &D_801D3368[0];
        hit:
            e->unk30 &= ~0x1000;
            if (D_801C70EC == 0) {
                func_800529F0(0, 0, 0x85);
            } else if (D_801C70EC == 4) {
                func_800529F0(0, 0, 0x8C);
            } else {
                func_800529F0(0, 0, 0x93);
            }
            func_8004CE44(0x4D, &e->unk10, 0x64, 0);
            D_801C70EC++;
            return 1;
        case 1:
            e = &D_801D3368[3];
            goto hit;
        case 2:
            e = &D_801D3368[4];
            goto hit;
        case 3:
            e = &D_801D3368[1];
            goto hit;
        case 4:
            e = &D_801D3368[2];
            goto hit;
        case 10:
            if (D_801C70EC >= 5) {
                func_8008C2FC(0x100, func_801C6D94);
                return 1;
            }
            return 0;
        }
    }
    return 0;
}

void func_801C6FD4(Obj801C53A0 *arg0) {
    if (arg0->unk160 == 0) {
        D_801C70F0 += 0x1F4;
    }
}

void func_801C7004(s32 *arg0) {
    *arg0 += D_801C70F0;
}
