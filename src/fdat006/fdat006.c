#include "common.h"
#include "fdat006.h"

INCLUDE_RODATA("asm/USA/fdat006/nonmatchings/fdat006", D_801C4B40);

void func_801C4CD8(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 1:
        func_800767D8(arg0, 1, 1, 0, 1, D_801C61AC, D_800760DC);
        break;
    case 2:
        func_800767D8(arg0, 2, 1, 0, 1, D_801C61AC, D_800760DC);
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 3:
        case 4:
            func_80076548(arg0, 2, D_800763F4);
            func_8004E98C(&arg0->unk64, 3, 1, 0);
            arg0->unkCC.unk2 = 0x14;
            arg0->unkCC.unk4 = 0x6E;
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
            arg0->unkCC.unk2 = -0x14;
            arg0->unkCC.unk4 = -0x6E;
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

s32 func_801C4EC8(Obj801C52C0 *arg0) {
    Buf801C4EC8 buf;
    Sub801C4C94 vec;

    if (func_800745D0(arg0, &vec, 0, 8, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, arg0->unk36, 0x1770, -0xC8, 0xC8, -0xC8, 0xC8, &buf) != 0) {
            if (buf.unk16 & 2) {
                arg0->unk64.unk12 = buf.unk18;
                arg0->unk64.unk14 = -buf.unk1A;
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

void func_801C4FB0(Obj801C52C0 *arg0) {
    Sub801C4FB0 *sub;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C61B0) != 0) {
            func_80078E1C(arg0);
        }
    } else if (arg0->unk3F != 0 && arg0->unk3E == 0) {
        arg0->unk3F--;
    } else if (rand() < 0x290 && (rand() < 0xCCD || func_801C4EC8(arg0) != 0)) {
        sub = arg0->unk0;
        func_80077B78(arg0, 0x27, sub->unk1C, sub->unk20, D_801C61D4, 1, 0);
        arg0->unk148 = 0xF;
        arg0->unk14A = 0xC8;
        arg0->unk14B = 0x3C;
        arg0->unk15C = 0x100;
        arg0->unk14C = 0;
        arg0->unk3F = 5;
    }
}

void func_801C50C0(Obj801C52C0 *arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014D78(500) - 250;
    vec.unk4 = func_80014D78(500) - 250;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

s32 func_801C5124(Obj801C52C0 *arg0, s32 arg1, ...) {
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
    if (arg0->unk42 != 1) {
        return 0;
    }
    if (dist > 1000) {
        func_801C50C0(arg0, 1);
        return 0;
    }
    if (dist < 500) {
        func_801C50C0(arg0, 2);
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
        func_801C50C0(arg0, 1);
        break;
    case 6:
    case 7:
        func_801C50C0(arg0, 2);
        break;
    case 8:
    case 9:
        func_80075A18(arg0, 1, &D_80039C78);
        return 0;
    case 10:
    case 11:
        func_80075A54(arg0, 1, &D_80039C78);
        return 0;
    case 12:
    case 13:
        func_80075A18(arg0, 2, &D_80039C78);
        break;
    case 14:
    case 15:
        func_80075A54(arg0, 2, &D_80039C78);
        break;
    case 16:
    case 17:
    case 18:
    case 19:
        func_801C50C0(arg0, 3);
        break;
    case 20:
    case 21:
    case 22:
    case 23:
        func_801C50C0(arg0, 4);
        break;
    }
    return 0;
}

void func_801C5320(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C5374(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C4CD8;
    arg0->unk54 = (void (*)())func_801C5124;
    arg0->unk58 = func_801C4FB0;
    arg0->unk5C = func_801C5320;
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

void func_801C541C(Elem801C5F00 *arg0, s32 arg1) {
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

s32 func_801C546C(Elem801C5F00 *arg0, s32 arg1, Sub801C546C **arg2, ...) {
    Elem801C5F00 *elem;
    s32 mode;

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
            mode = 1;
            goto open;
        }
        break;
    case 0x8200:
        mode = 1;
    open:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C541C(arg0, mode);
        }
        return 1;
    case 0x8201:
        mode = 4;
        goto open;
    }
    return 0;
}

s32 func_801C5588(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C55D8(Elem801C5F00 *arg0, s32 arg1) {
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
            D_801C61F8 = speed;
            func_8001380C(&D_801C61F4, &sub->unk8, rot);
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
            if (func_801C5588((struct Obj801C4EB8 *)sub) != 0) {
                func_801C541C(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C5588((struct Obj801C4EB8 *)sub) == 0) {
                func_801C541C(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C5898(Elem801C5F00 *arg0) {
    switch (func_801C55D8(arg0, arg0->unk38->unk7)) {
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

void func_801C596C(Obj801C596C *arg0) {
    s32 unused[36];
    Sub801C5EA8 *task;
    s32 dx;
    s32 dy;
    s32 dz;

    task = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = task;
    task->unk0 = func_801C5898;
    task->unk4 = func_801C546C;
    task->unk11 = 0;
    task->unk10 = 0;
    task->unk22 = arg0->unk10;
    task->unk12 = (u32)arg0->unk38->unk2 / arg0->unk38->unk0;
    task->unk13 = (u32)arg0->unk38->unk4 / arg0->unk38->unk0;
    dx = arg0->unk20.unk0 - arg0->unk18.unk0;
    dy = arg0->unk20.unk2 - arg0->unk18.unk2;
    dz = arg0->unk20.unk4 - arg0->unk18.unk4;
    if (dx < dz) {
        dx = dz;
    }
    task->unk16 = dx;
    task->unk18 = dy;
    func_800131D0(&task->unk1A, task->unk12, arg0->unk38->unk2);
}

s32 func_801C5A78(Obj801C5A78 *arg0, s32 arg1, Sub801C5A78Hit *arg2, ...) {
    Sub801C4C94 vec;
    Sub801C5A78Sp20 info;
    Sub801C5A78 *sub;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= (&arg2)[1]->unk2;
        if (hp <= 0) {
            vec.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            vec.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            vec.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            sub->unk0 = 0xFFFF;
            if (sub->unk4 != 0) {
                func_8004CE44(sub->unk4, &arg0->unk10, sub->unk5, 0);
            }
            if (sub->unk3 != 0) {
                D_801C61FC.unk17 = D_801C6200.unk17 = sub->unk3 * 100;
                func_800869F0(0, &vec, D_801C61FC.unk17, sub->unk3 * 2 - 1, &D_801C61FC);
            }
            if (sub->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, sub->unk2, 0);
            }
            if (sub->unkC != 0 && sub->unkC != 0x63) {
                info.unk0 = 0x17;
                info.unk2 = sub->unkE;
                info.unk4 = sub->unkD;
                func_80087798(0, &vec, &info, sub->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (sub->unkC != 0x63) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(sub->unk6, sub->unk7, sub->unk8, sub->unkA, sub->unkB);
            } else {
                if (sub->unkC != 0x63) {
                    func_8006D39C(arg0);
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

void func_801C5CD0(Obj801C5CD0 *arg0) {
    Sub801C5CD0 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C5A78;
}

void func_801C5D0C(Obj801C52C0 *arg0) {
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

void func_801C5DCC(Elem801C5F00 *arg0) {
    s32 unused[36];
    Sub801C5CD0 *task;

    task = func_80072120(2);
    arg0->unk2C = (Sub801C5EA8 *)task;
    task->unk10 = arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C5D0C;
}

void func_801C5E20(Elem801C5F00 *arg0) {
    s32 idx;
    s32 hit;
    Sub801C6050 *sub;

    idx = arg0 - D_801D0B68;
    hit = D_801AC860[idx >> 5] & (1 << (idx & 0x1F));
    if (hit != 0) {
        sub = arg0->unk38;
        func_8004D610(&arg0->unk18, arg0->unk20, sub->unk0, sub->unk2, sub->unk3, sub->unk4, sub->unk5, sub->unk6);
    }
}

void func_801C5EB8(Obj801C5CD0 *arg0) {
    s32 unused[36];

    arg0->unk2C = func_80072120(0);
    arg0->unk2C->unk0 = func_801C5E20;
    arg0->unk2C->unk4 = NULL;
}

void func_801C5F00(Obj801C5F00 *arg0) {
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

void func_801C5F64(Obj801C5F00 *arg0) {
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

void func_801C5FDC(Obj801C5F00 *arg0) {
    Sub801C5FDC *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    switch (arg0->unk22) {
    case 0:
        task->unk0 = func_801C5F00;
        break;
    case 1:
        task->unk0 = func_801C5F64;
        break;
    }
}

void func_801C6048(void) {
}

void func_801C6050(s32 arg0) {
    D_801D0BA0[arg0].unk0->unk6 = 0;
}

void func_801C6068(s32 arg0) {
    Sub801C6068 *p;

    p = D_801D0B94[arg0].unk0;
    if (p != NULL) {
        p->unk0 = 0;
    }
}

s32 func_801C6090(s32 arg0) {
    s32 id;

    if (D_8019F528 == 0) {
        switch (arg0) {
        case 0x64:
            id = 0xEE;
            goto common;
        case 0x65:
            id = 0xED;
        common:
            func_801C6068(id);
            if (++D_801C6204 == 2) {
                func_801C6050(0xDD);
                func_801C6050(0xDE);
                func_800529F0(0, 0, 0x77);
            }
            break;
        case 0x66:
            func_801C6068(0x10E);
            func_8004C318(0x80);
            break;
        }
    }
    return 1;
}

void func_801C6150(void) {
    func_8008A80C();
}

void func_801C6170(void) {
    D_801C6208 += 0x64;
}

void func_801C6190(s32 *arg0) {
    *arg0 += D_801C6208;
}
