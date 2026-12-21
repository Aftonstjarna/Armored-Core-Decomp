#include "common.h"
#include "fdat090.h"

void func_801C5384(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CCB98;
    func_801CCB4C(arg0);
}

s32 func_801C53B4(Obj801C52C0 *arg0) {
    Sub801C53B4 sp30;

    if (func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk12, 0, 0, arg0->unk36, arg0->unkFC, 0, 0x400, -0x800, 0x800, &sp30) != 0 &&
        (sp30.unk16 & 2)) {
        arg0->unk64.unk12.unk0 = sp30.unk18;
        arg0->unk64.unk12.unk2 = sp30.unk1A + arg0->unk12;
        arg0->unk64.unk12.unk4 = 0;
        return 1;
    }
    arg0->unk64.unk12 = D_80039C78;
    return 0;
}

void func_801C5490(Obj801C52C0 *arg0) {
    u16 saved78;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CD0DC) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (arg0->unk64.unk12.unk6 == 0) {
            if (func_801C53B4(arg0) != 0) {
                arg0->unk12 = func_800132CC(arg0->unk12, arg0->unk64.unk12.unk2, 0x18);
                arg0->unk64.unk12.unk6 = 0;
                if (func_800148E4(arg0->unk12, arg0->unk64.unk12.unk2, 0x20) != 0) {
                    if (arg0->unk3F == 0) {
                        D_801CD106[0] = arg0->unkFC;
                        saved78 = arg0->unk64.unk12.unk2;
                        arg0->unk64.unk12.unk2 = 0;
                        func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, D_801CD106 - 3, 1, 0, 1);
                        arg0->unk148 = 0xF;
                        arg0->unk14A = 0xB4;
                        arg0->unk14B = 0xA0;
                        arg0->unk14C = 0x8C;
                        arg0->unk64.unk12.unk2 = saved78;
                        arg0->unk15C = 1;
                        arg0->unk3F = 0x3C;
                    }
                }
            }
        }
        if (arg0->unk3F != 0) {
            arg0->unk3F--;
        }
    }
}

s32 func_801C55F4(Obj801C52C0 *arg0, s32 arg1, ...) {
    arg0->unk64.unk12.unk6 = -1;
    if (func_80073714(arg0, arg0->unkFC) != -1) {
        arg0->unk64.unk12.unk6 = 0;
    }
    return 0;
}

void func_801C5644(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x14, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C5698(Obj801C5698 *arg0) {
    arg0->unk36 = 2;
    arg0->unk54 = func_801C55F4;
    arg0->unk58 = func_801C5490;
    arg0->unk5C = func_801C5644;
    arg0->unk50 = NULL;
    arg0->unk2C = 0x7FFF;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

INCLUDE_RODATA("asm/USA/fdat090/nonmatchings/fdat090", D_801C4B40);

void func_801C5718(Obj801C52C0 *arg0) {
    Sub801C55B4 vec;
    s32 speed;

    func_80075FC0((Obj801CB5B8 *)arg0);
    switch (arg0->unk3C) {
    case 1:
        func_80014728(arg0->unk12, &vec);
    accel:
        arg0->unkCC.unk0 += (vec.unk0 * 5) >> 6;
        arg0->unkCC.unk4 += (vec.unk4 * 5) >> 6;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > 0xC80) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0xC80) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0xC80) / speed;
        }
        break;
    case 2:
        func_80014728(arg0->unk12 + 0x200, &vec);
        goto accel;
    case 3:
        func_80014728(arg0->unk12 - 0x200, &vec);
        goto accel;
    case 6:
        func_80014728(arg0->unk12 + 0x800, &vec);
        goto accel;
    case 4:
        func_80014728(arg0->unk12 + 0x600, &vec);
        goto accel;
    case 5:
        func_80014728(arg0->unk12 + 0xA00, &vec);
        goto accel;
    case 7:
        if (arg0->unkCC.unk6 == 0) {
            arg0->unk36 &= ~0x10;
        } else {
            arg0->unkCC.unk6--;
        }
        goto accel;
    default:
        func_800143B8(&arg0->unkCC, 0x140, 0xC80, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

const s32 D_801C4C7C = 0;

void func_801C5910(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 0:
        func_8007732C((Obj801CB5B8 *)arg0, 0, 1, 0x200, &arg0->unkCC, func_801C5718);
        break;
    case 1:
        func_8007732C((Obj801CB5B8 *)arg0, 1, 1, 0x200, &arg0->unkCC, func_801C5718);
        break;
    case 2:
        func_8007732C((Obj801CB5B8 *)arg0, 2, 1, 0x200, &arg0->unkCC, func_801C5718);
        break;
    case 3:
        func_8007732C((Obj801CB5B8 *)arg0, 3, 1, 0x200, &arg0->unkCC, func_801C5718);
        break;
    case 4:
        func_8007732C((Obj801CB5B8 *)arg0, 4, 1, 0x200, &arg0->unkCC, func_801C5718);
        break;
    case 5:
        func_8007732C((Obj801CB5B8 *)arg0, 5, 1, 0x200, &arg0->unkCC, func_801C5718);
        break;
    case 6:
        func_8007732C((Obj801CB5B8 *)arg0, 6, 1, 0x200, &arg0->unkCC, func_801C5718);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

const s32 D_801C4C9C = 0;

s32 func_801C5A08(Obj801C52C0 *arg0) {
    Sub801C53B4 sp30;
    Sub801C55B4 sp60;

    if (func_800745D0(arg0, &sp60, 1, 6, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &sp60, arg0->unk12, 0, 0, arg0->unk36, 0x1F40, -0x400, 0x200, -0x200, 0x200, &sp30) != 0 &&
        (sp30.unk16 & 2)) {
        arg0->unk64.unk12.unk0 = sp30.unk18;
        arg0->unk64.unk12.unk2 = -sp30.unk1A;
        return 1;
    }
    arg0->unk64.unk12.unk2 = 0;
    arg0->unk64.unk12.unk0 = 0;
    return 0;
}

void func_801C5AEC(Obj801C52C0 *arg0) {
    Sub801C53B4 sp30;
    Sub801C55B4 sp60;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CD120) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (rand() < 0x148 &&
            func_800745D0(arg0, &sp60, 0, 7, 1, 1) != 0 &&
            func_80073C2C(arg0->unk48, &sp60, arg0->unk12, 0, 8, arg0->unk36, 0x2710, -0x320, 0x320, -0x1F4, 0x1F4, &sp30) != 0 &&
            (sp30.unk16 & 2)) {
            func_80077B78(arg0, 0x17, arg0->unk0->unk1E, arg0->unk0->unk21, D_801CD144, 1, 2, 3, 0, -0x100, arg0->unk48);
            func_80077B78(arg0, 0x17, arg0->unk0->unk1E, arg0->unk0->unk21, D_801CD144, 1, 4, 5, 0, 0x100, arg0->unk48);
            arg0->unk15C = 0x80;
        }
        if (arg0->unk3F == 0) {
            if (func_801C5A08(arg0) != 0) {
                if (arg0->unk3E == 0) {
                    if (rand() < 0x290) {
                        arg0->unk3E = 6;
                    }
                } else {
                    func_80077B78(arg0, 0x27, arg0->unk0->unk1C, arg0->unk0->unk20, D_801CD164, 1, 0);
                    arg0->unk148 = 0xF;
                    arg0->unk14A = 0xB4;
                    arg0->unk14B = 0xA0;
                    arg0->unk14C = 0x8C;
                    arg0->unk15C = 0x40;
                    if (arg0->unk3E-- == 0) {
                        arg0->unk3F = 0xA;
                    }
                }
            }
        } else {
            arg0->unk3F--;
        }
    }
}

void func_801C5D50(s32 arg0, s32 arg1) {
    Sub801C55B4 vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4((Obj801C52C0 *)arg0, arg1, (u8 *)&vec);
}

s32 func_801C5DB4(Obj801C52C0 *arg0, s32 arg1, ...) {
    s32 dist;
    u8 dir;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        break;
    case 5:
        arg0->unkCC.unk0 = arg0->unkCC.unk2 = arg0->unkCC.unk4 = 0;
        switch (arg0->unk41) {
        case 1:
            dir = 6;
            break;
        case 2:
            dir = 5;
            break;
        case 3:
            dir = 4;
            break;
        case 6:
            dir = 1;
            break;
        case 4:
            dir = 3;
            break;
        case 5:
            dir = 2;
            break;
        default:
            return 0;
        }
        arg0->unk41 = dir;
        break;
    case 1:
    case 2:
        if (rand() < 0x2A3E) {
            if (rand() < 0x4000) {
                func_801C5D50((s32)arg0, 1);
            } else {
                func_801C5D50((s32)arg0, 6);
            }
        }
        break;
    default:
        if (arg0->unk42 == 1) {
            if (dist > 0x1770) {
                if (rand() < 0x199A) {
                    func_801C5D50((s32)arg0, 1);
                    break;
                }
            } else if (dist < 0xBB8) {
                if (rand() < 0x199A) {
                    func_801C5D50((s32)arg0, 6);
                    break;
                }
            }
            switch (func_80014D78(0x50)) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                func_801C5D50((s32)arg0, 1);
                break;
            case 6:
            case 7:
                func_801C5D50((s32)arg0, 2);
                break;
            case 8:
            case 9:
                func_801C5D50((s32)arg0, 3);
                break;
            case 10:
            case 11:
                func_801C5D50((s32)arg0, 6);
                break;
            case 16:
            case 17:
                func_801C5D50((s32)arg0, 4);
                break;
            case 18:
            case 19:
                func_801C5D50((s32)arg0, 5);
                break;
            }
        }
        break;
    }
    return 0;
}

void func_801C5FC0(Obj801C52C0 *arg0, Sub801C5FC0 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C55B4 sp18;

    if (arg0->unk160 == 0) {
        func_80075418(arg0, (s32)arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1->unk4 != 0) {
        func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &arg0->unkCC);
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        arg0->unkCC.unk6 = func_80075750(arg0, arg4);
        arg0->unk64.unk0 = 0;
    }
}

void func_801C60A8(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C5910;
    arg0->unk54 = func_801C5DB4;
    arg0->unk58 = func_801C5AEC;
    arg0->unk5C = func_801C5FC0;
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
    arg0->unk64.unk12 = D_80039C78;
}

void func_801C6180(Elem801C5F00 *arg0, s32 arg1) {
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

s32 func_801C61D0(Elem801C5F00 *arg0, s32 arg1, Sub801C61D0 **arg2, ...) {
    Elem801C5F00 *elem;
    s32 state;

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
            goto open1;
        }
        break;
    case 0x8200:
    open1:
        state = 1;
        goto open;
    case 0x8201:
        state = 4;
    open:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C6180(arg0, state);
        }
        return 1;
    }
    return 0;
}

s32 func_801C62EC(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C633C(Elem801C5F00 *arg0, s32 arg1) {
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
            D_801CD188 = speed;
            func_8001380C(&D_801CD184, &sub->unk8, rot);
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
            if (func_801C62EC((struct Obj801C4EB8 *)sub) != 0) {
                func_801C6180(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C62EC((struct Obj801C4EB8 *)sub) == 0) {
                func_801C6180(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C65FC(Elem801C5F00 *arg0) {
    u8 id;

    switch (func_801C633C(arg0, arg0->unk38->unk7)) {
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

void func_801C66D0(Obj801C66D0 *arg0) {
    s32 unused[36];
    Sub801C5EA8 *task;
    s32 dx;
    s32 dy;
    s32 dz;

    task = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = task;
    task->unk0 = func_801C65FC;
    task->unk4 = func_801C61D0;
    task->unk11 = 0;
    task->unk10 = 0;
    task->unk22 = arg0->unk10;
    task->unk12 = arg0->unk38->unk2 / arg0->unk38->unk0;
    task->unk13 = arg0->unk38->unk4 / arg0->unk38->unk0;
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

s32 func_801C67DC(Obj801C67DC *arg0, s32 arg1, Sub801C67DCArg *arg2, ...) {
    Sub801C55B4 sp18;
    Sub801C6568 sp20;
    Sub801C67DC *sub;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= (&arg2)[1]->unk2;
        if (hp <= 0) {
            sp18.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            sp18.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            sp18.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            sub->unk0 = 0xFFFF;
            if (sub->unk4 != 0) {
                func_8004CE44(sub->unk4, &arg0->unk10, sub->unk5, 0);
            }
            if (sub->unk3 != 0) {
                D_801CD18C.unk17 = D_801CD190.unk17 = sub->unk3 * 100;
                func_800869F0(0, &sp18, D_801CD18C.unk17, sub->unk3 * 2 - 1, &D_801CD18C);
            }
            if (sub->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, sub->unk2, 0);
            }
            if (sub->unkC != 0 && sub->unkC != 0x63) {
                sp20.unk0 = 0x17;
                sp20.unk2 = sub->unkE;
                sp20.unk4 = sub->unkD;
                func_80087798(0, &sp18, &sp20, sub->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (sub->unkC != 0x63) {
                    func_8006D39C((Obj801C52C0 *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(sub->unk6, sub->unk7, sub->unk8, sub->unkA, sub->unkB);
            } else {
                if (sub->unkC != 0x63) {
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

void func_801C6A34(Obj801C52C0 *arg0) {
    Sub801C5550 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C67DC;
}

void func_801C6A70(Obj801C6A70 *arg0) {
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

void func_801C6B30(Obj801C6A70 *arg0) {
    s32 unused[36];

    arg0->unk2C = (Task801C6A70 *)func_80072120(2);
    arg0->unk2C->unk10 = (Elem801C5F00 *)arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C6A70;
}

void func_801C6B84(Obj801C52C0 *arg0) {
    Sub801C5550 *task;
    Sub801C6440 *info;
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

s32 func_801C6C20(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C6C44(Obj801C52C0 *arg0) {
    s32 unused[36];
    Sub801C5550 *task;

    task = func_80072120(4);
    arg0->unk2C = task;
    task->unk10 = arg0->unk38->unk2 * 22;
    arg0->unk2C->unk0 = func_801C6B84;
    arg0->unk2C->unk4 = func_801C6C20;
}

void func_801C6CB8(Elem801C5F00 *arg0) {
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

void func_801C6D50(Obj801C52C0 *arg0) {
    s32 unused[36];
    Sub801C5550 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C6CB8;
    arg0->unk2C->unk4 = 0;
}

void func_801C6D98(Obj801C5F00 *arg0) {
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

void func_801C6DFC(Obj801C5F00 *arg0) {
    u8 num;
    s32 count;
    Elem801C9264 *elem;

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

void func_801C6E74(Obj801C6730 *arg0) {
    Sub801C6730 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    switch (arg0->unk22) {
    case 0:
        task->unk0 = func_801C6D98;
        break;
    case 1:
        task->unk0 = func_801C6DFC;
        break;
    }
}

void func_801C6EE0(Obj801C6A40 *arg0) {
    Sub801C6A40 *task;
    Sub801C6568 info;
    Sub801C55B4 vec;
    Sub801C55B4 pos;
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
            func_80086598(0, &info, D_801CD194, D_801CD198, arg0, &arg0->unk8, &vec, 0x37, 0x7530);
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
                func_800898A4(&info, D_801CD19C, D_801CD1A0, arg0, &vec, &arg0->unk8, 6);
            }
            break;
        case 4:
            vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
            vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
            vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
            func_80086598(0, &info, D_801CD1A4, D_801CD1A8, arg0, &arg0->unk8, &vec, 0x3B, 0x7530);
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

void func_801C73B8(Obj801C6730 *arg0) {
    Sub801C6730 *task;

    task = func_80073674(4);
    arg0->unk14 = task;
    task->unk0 = func_801C6EE0;
    if (arg0->unk28 == 0xFF) {
        arg0->unk14->unk8 = -1;
        return;
    }
    arg0->unk14->unk8 = func_80014D78(arg0->unk28);
}

void func_801C7424(Obj801C7424 *arg0) {
    Sub801C55B4 sp20;
    s16 sp28[3];

    sp20.unk0 = arg0->unk0 + ((s8)arg0->unk22 << 8);
    sp20.unk2 = arg0->unk2 + ((s8)arg0->unk23 << 8);
    sp20.unk4 = arg0->unk4 + ((s8)arg0->unk24 << 8);
    sp28[0] = arg0->unk0 + ((s8)arg0->unk25 << 8);
    sp28[1] = arg0->unk2 + ((s8)arg0->unk26 << 8);
    sp28[2] = arg0->unk4 + ((s8)arg0->unk27 << 8);
    func_8004D610(&sp20, sp28, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C7504(Obj801C6730 *arg0) {
    Sub801C6730 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C7424;
}

void func_801C7540(void) {
}

void func_801C7548(void) {
    func_8008A80C();
}

void func_801C7568(Obj801C7568 *arg0) {
    if (arg0->unk160 == 0) {
        D_801CD1AC += 0x1F4;
    }
}

void func_801C7598(s32 *arg0) {
    *arg0 += D_801CD1AC;
}

void func_801C75B4(Obj801C52C0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C7634(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C765C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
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

void func_801C76C8(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C76E4(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C7704(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C7720(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C773C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C775C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C7778(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C7798(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C7CB8);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C7834(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4) {
    Sub801C55B4 sp18;
    Sub801C55B4 sp20;
    Sub801C55B4 sp28;
    Sub801C55B4 sp30;
    Sub801C55B4 sp38;
    s32 ret;

    func_80076548(arg0, 0x10, func_801C79EC);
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

void func_801C79EC(Obj801CB5B8 *arg0) {
    Sub801C55B4 sp20;
    Sub801C5634 *sub;
    s32 speed;
    u8 *pair;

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
            pair = sub->unk30[D_801A5DC4 % sub->unk2F];
            func_80078250(arg0, pair[0], pair[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)(D_801A5DC0->unk1000 + 0xF00));
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C7CB8(Obj801C52C0 *arg0) {
    Sub801C55B4 sp10;
    Sub801C5634 *sub;
    s32 limit;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    sub = (Sub801C5634 *)arg0->unk108;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto gravity;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0((Obj801CB5B8 *)arg0);
    if (arg0->unk3C != 0x4B && (func_80075BC0(arg0, &sp10), sp10.unk2 < 0)) {
        limit = sub->unk16;
        arg0->unkCC.unk2 -= limit;
        func_801C75B4(arg0);
        func_801C765C(arg0, sub);
    } else {
    gravity:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7634(arg0, sub);
    }
    limit = -sub->unk18;
    if (arg0->unkCC.unk2 < limit) {
        arg0->unkCC.unk2 = limit;
    }
    accel = sub->unk1A;
    maxSpeed = sub->unk1C;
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

void func_801C7FA4(Obj801CB5B8 *arg0) {
    Sub801C55B4 sp20;
    Sub801C5634 *sub;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    sub = (Sub801C5634 *)arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C75B4((Obj801C52C0 *)arg0);
    func_801C765C((Obj801C52C0 *)arg0, sub);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, sub->unk30[0][0], sub->unk30[0][1], 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)(D_801A5DC0->unk1000 + 0xF00));
        func_80078250(arg0, sub->unk30[1][0], sub->unk30[1][1], 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007832C(arg0, sub->unk30[0][0], sub->unk30[0][1]);
        func_8007832C(arg0, sub->unk30[1][0], sub->unk30[1][1]);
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

const s32 D_801C4D88 = 0;

void func_801C82A8(Obj801C52C0 *arg0, Sub801C5634 *arg1, u8 *arg2) {
    Sub801C55B4 sp20[2];
    Sub801C55B4 sp30[2];

    if (arg1->unk42 & 0x8000) {
        Sub801C55B4 sp40;
        Sub801C55B4 sp48;
        Sub801C55B4 sp50;
        Param801C67DC sp58 = { 0x1C4A, 300, 31 };
        Obj801C52C0 *hit;
        s32 len;
        s32 n;

        len = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, len, arg0->unk64.unk8);
        n = 10;
        if (hit != NULL && hit >= D_801A26B8 && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C67DC *)hit, &sp48, 0x14, 0x14, n, 1);
            func_800869F0(0, &sp48, 0x1F4, 6, &sp58);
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

void func_801C8598(Obj801C52C0 *arg0) {
    Sub801C5634 *sub;

    sub = (Sub801C5634 *)arg0->unk108;
    func_80075FC0((Obj801CB5B8 *)arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_801C75B4(arg0);
        func_801C765C(arg0, sub);
    } else {
        func_801C7634(arg0, sub);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 21) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C76C8(arg0, sub);
    } else {
        func_801C76E4(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk46 && arg0->unk64.unkA < sub->unk47) {
        func_801C82A8(arg0, sub, sub->unk3C);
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

void func_801C874C(Obj801C52C0 *arg0) {
    Sub801C55B4 sp20;
    Sub801C66D0 sp28;
    Sub801C5634 *sub;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 limit;

    sub = (Sub801C5634 *)arg0->unk108;
    func_80075FC0((Obj801CB5B8 *)arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= sub->unk16 << 2;
        func_801C765C(arg0, sub);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7634(arg0, sub);
    }
    limit = -sub->unk18;
    if (arg0->unkCC.unk2 < limit) {
        arg0->unkCC.unk2 = limit;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 11) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C76C8(arg0, sub);
    } else {
        func_8007A0E4(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk48 && arg0->unk64.unkA < sub->unk49) {
        sp28 = *(Sub801C66D0 *)sub->unk3C;
        sp28.unk2 <<= 2;
        func_801C82A8(arg0, sub, (u8 *)&sp28);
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

void func_801C8A28(Obj801CB5B8 *arg0) {
    s32 angle;

    angle = func_80075FC0(arg0);
    if (arg0->unk12 != (angle & 0xFFF)) {
        func_8004CC30(0xD, D_801A5DC0->unk1000 + 0x300, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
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

s32 func_801C8B30(Elem801C9264 *arg0, s32 arg1) {
    if (arg0->unk28.b[0] == arg1 || arg0->unk28.b[1] == arg1) {
        return 1;
    }
    if (arg0->unk28.h == 0) {
        return 0;
    }
    if (arg0->unk28.b[0] != 0) {
        if (func_801C8B30(&D_80198B08[arg0->unk28.b[0]], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.b[1] != 0) {
        if (func_801C8B30(&D_80198B08[arg0->unk28.b[1]], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C8C00(Elem801C9264 *arg0, s32 arg1, s32 arg2) {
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
        res0 = func_801C8C00(&D_80198B08[arg0->unk28.b[0]], arg1, arg2);
    } else {
        res0 = 9999;
    }
    if (arg0->unk28.b[1] != 0) {
        res1 = func_801C8C00(&D_80198B08[arg0->unk28.b[1]], arg1, arg2);
    } else {
        res1 = 9999;
    }
    if (res0 <= res1) {
        return res0;
    }
    return res1;
}

void func_801C8D10(Obj801C52C0 *arg0, s32 arg1, u32 *arg2) {
    Elem801C9264 *elem;
    Elem801C9264 *best;
    s32 bestDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 group;

    elem = D_80198B08;
    best = NULL;
    bestDist = 0x7FFFFFFF;
    group = arg0->unkFE;
    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 == -1) {
            continue;
        }
        if (elem->unk2A != group) {
            continue;
        }
        if (D_8019880E[elem->unk6].unk0 != 0xF8) {
            continue;
        }
        if (i != arg1 && func_801C8B30(elem, arg1) == 0) {
            continue;
        }
        dx = (elem->unk0 - arg0->unk8.unk0) >> 2;
        dy = (elem->unk2 - arg0->unk8.unk2) >> 2;
        dz = (elem->unk4 - arg0->unk8.unk4) >> 2;
        dist = dx * dx + dy * dy + dz * dz;
        if (!(arg2[elem->unkE >> 5] & (1 << (elem->unkE & 0x1F)))) {
            dist += 0x40000000;
        }
        if (dist < bestDist) {
            best = elem;
            bestDist = dist;
        }
    }
    arg0->unk126 = (best != NULL) ? (best - D_80198B08) : -1;
}

s32 func_801C8ED8(Obj801C52C0 *arg0) {
    u32 sp10[16];
    Elem801C9264 *elem;
    Elem801C9264 *best;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 prev124;
    u8 group;

    best = NULL;
    bestScore = -1;
    elem = D_80198B08;
    prev124 = arg0->unk124;
    group = arg0->unkFE;
    if (prev124 != -1 && arg0->unk126 != -1 && D_80198B08[prev124].unk2D == 1) {
        best = &elem[prev124];
        goto check;
    }
    for (i = 0; i < 0x200; i++, elem++) {
        if (elem->unk6 == -1) {
            continue;
        }
        if (elem->unk2A != group) {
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
                if (i == prev124) {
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
    check:
        if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8) &&
            arg0->unk8.unk0 <= best->unk0 + (best->unk25 << 8) &&
            arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8 &&
            arg0->unk8.unk2 <= best->unk2 + (best->unk26 << 8) &&
            arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8) &&
            arg0->unk8.unk4 <= best->unk4 + (best->unk27 << 8)) {
            arg0->unk126 = -1;
            return 0;
        }
        func_8006E780(sp10, &D_801D0B68[arg0->unk16]);
        if (prev124 != arg0->unk124) {
        recalc:
            func_801C8D10(arg0, arg0->unk124, sp10);
            if (arg0->unk126 != -1) {
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
            }
        } else if (arg0->unk126 == -1 ||
                   !(sp10[D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F)))) {
            goto recalc;
        }
        return 1;
    }
    arg0->unk124 = -1;
    return 0;
}

void func_801C9264(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C92C4(Obj801C52C0 *arg0, s32 arg1, Sub801C55B4 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C9320(Obj801C52C0 *arg0, s32 arg1, Sub801C55B4 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C937C(Obj801CB5B8 *arg0, s32 arg1) {
    Sub801C55B4 sp10;

    if (arg1 >= 0 && arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C9264((Obj801C52C0 *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801C92C4((Obj801C52C0 *)arg0, 0x41, &sp10);
        } else {
            sp10.unk0 = func_80014D78(500) - 250;
            sp10.unk4 = func_80014D78(500) - 250;
            sp10.unk2 = 0;
            func_801C9320((Obj801C52C0 *)arg0, arg1, &sp10);
        }
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801C92C4((Obj801C52C0 *)arg0, 0x41, &sp10);
        } else {
            func_801C9264((Obj801C52C0 *)arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() <= 0x2666 || arg0->unkEC != 4) {
                sp10.unk0 = sp10.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    sp10.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 0x64;
                } else {
                    sp10.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 0x64;
                }
                func_801C92C4((Obj801C52C0 *)arg0, arg1, &sp10);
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
            func_801C92C4((Obj801C52C0 *)arg0, 0x40, &sp10);
        }
    }
}

s32 func_801C95BC(Obj801C52C0 *arg0, s32 arg1, ...) {
    Sub801C55B4 sp10;
    u8 sp18[8];
    Elem801C52C0 *info;
    s32 dist;
    Sub801C95BC_D8 *subD8;
    Sub801C95BC_E *subE;
    Seg801C7DA8 *seg;
    Elem801C9264 *elem;
    u8 *dst;
    u8 *src;
    Sub801C95BC_D8 *cur;
    s32 count;
    s32 action;

    info = arg0->unk108;
    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0:
        break;
    case 4:
        if (arg0->unk3C == 0x61 && arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unkCC.unk2 = 0;
        arg0->unk3D = 0;
        subD8 = &info->unkD8[arg0->unk42];
        subE = &subD8->unkE[arg0->unk136];
        goto pick_pattern;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = *(Obj801C52C0 **)(&arg1 + 1);
        if (rand() > 0x2666) {
            return 0;
        }
        subD8 = &info->unkD8[arg0->unk42];
        subE = &subD8->unkE[arg0->unk136];
        goto pick_pattern;
    case 5:
    case 0x8100:
        return 0;
    case 8:
        seg = *(Seg801C7DA8 **)(&arg1 + 1);
        sp10.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        sp10.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 0x01:
        case 0x30:
            sp10.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C9264 *)&sp10);
            break;
        case 0x41:
            sp10.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C9264 *)&sp10);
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
                    break;
                } else if (elem->unk28.b[1] == arg0->unk124) {
                    arg0->unk126 = elem->unk28.b[1];
                    goto set_wp;
                } else if (func_801C8C00(&D_80198B08[elem->unk28.b[0]], arg0->unk124, 0) <=
                           func_801C8C00(&D_80198B08[elem->unk28.b[1]], arg0->unk124, 0)) {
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
            break;
        }
    default:
        return 0;
    }

    if (arg0->unkFE != 0 && func_801C8ED8(arg0) != 0) {
        subD8 = &info->unkD8[arg0->unk42];
    } else {
        subD8 = &info->unkD8[arg0->unk42];
        if (dist >= subD8->unk4 || func_80073924(arg0->unk44) > subD8->unkC) {
            dst = sp18;
            src = info->unkCF;
            count = info->unkC8;
            cur = info->unkD8;
            do {
                *dst = 0;
                if (cur == subD8) {
                    if (dist < subD8->unk4) {
                        *dst = *src;
                    }
                } else if (dist < cur->unk0) {
                    *dst = *src;
                }
                cur++;
                dst++;
                src++;
                count--;
            } while (count != 0);
            arg0->unk42 = func_80014DFC(info->unkC8, sp18, 1);
            arg0->unk44 = func_80073904();
            subD8 = &info->unkD8[arg0->unk42];
        }
    }

    if (dist >= subD8->unk8) {
        arg0->unk136 = 0;
    } else {
        arg0->unk136 = 1;
    }
    subE = &subD8->unkE[arg0->unk136];
    if (func_80073924(arg0->unk12A) > subE->unkC[arg0->unk130]) {
    pick_pattern:
        arg0->unk130 = func_80014DFC(info->unkCA, subE->unk0, 1);
        arg0->unk12A = func_80073904();
    }
    action = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
    if (action != 0) {
        func_801C937C((Obj801CB5B8 *)arg0, *(action + info->unk398 - 1));
    }
    if (func_80073924(arg0->unk12C) > info->unk4E[arg0->unk132].unkE * 60) {
        arg0->unk132 = func_80014DFC(info->unk4C, &info->unk4E[0].unkD, 0x28);
        arg0->unk12C = func_80073904();
    }
    return 0;
}

s32 func_801C9B1C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Sub801C9B1C sp30;
    Sub801C55B4 sp60;
    Sub801C55B4 sp68;
    Sub801C55B4 sp70;
    Sub801C55B4 sp78;

    if (func_800745D0(arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk12, 0, (u16)arg2, arg0->unk36, arg1->unk12, (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18, arg1->unk1A, (Sub801C53B4 *)&sp30) != 0 &&
            (sp30.unk10.unk6 & 2)) {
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
                sp68.unk0 = sp30.unk10.unk0 - arg0->unk10C[0].unk0;
                sp68.unk2 = sp30.unk10.unk2 - arg0->unk10C[0].unk2;
                sp68.unk4 = sp30.unk10.unk4 - arg0->unk10C[0].unk4;
                arg0->unk10C[0] = sp30.unk10;
                func_80015258(&sp60, &arg0->unk10, arg3, &sp30.unk10, &sp68, &sp70, &sp78, arg1->unk11);
            } else {
                sp78 = sp30.unk18;
            }
            if (arg1->unk0 != 0) {
                arg0->unk64.unk12.unk0 = sp78.unk0;
                arg0->unk64.unk12.unk2 = -sp78.unk2;
                arg0->unk64.unk12.unk4 = 0;
            } else {
                arg0->unk64.unk12.unk0 = sp78.unk0;
                arg0->unk64.unk12.unk4 = -sp78.unk2;
                arg0->unk64.unk12.unk2 = 0;
            }
            return 1;
        }
        arg0->unk133 = 0;
        arg0->unk134 = 0;
    }
    arg0->unk64.unk12.unk0 = arg0->unk64.unk12.unk2 = arg0->unk64.unk12.unk4 = 0;
    return 0;
}

void func_801C9DA8(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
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
    ok = func_801C9B1C(arg0, arg1, 0, tbl->unk0);
    if (sub->unk0 != 0
        || (arg0->unk3C == 0x22 && arg0->unk64.unk0 == arg0->unk135 && func_8004EBF8(&arg0->unk64))) {
        arg0->unk64.unk12.unk6 = arg1->unkB;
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
                    func_801C7834(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CD1B0, 0x14, 3, 0x78, &D_801CD1B4, &D_801CD1B8, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CD1BC, 0x14, 3, 0x78, &D_801CD1C0, &D_801CD1C4, 0, 4);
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

void func_801CA57C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Sub801CA57C sp20;
    s32 unused[2];
    Tbl8008E530 *tbl;
    Atk801CA57C *atk;
    s32 speed;
    s32 idx;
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
    ok = func_801C9B1C(arg0, arg1, 0, speed);
    arg0->unk64.unk12.unk6 = arg1->unkB;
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
            atk = (Atk801CA57C *)&arg1->unk22;
            func_80077B78(arg0, atk->unk0, atk->unk2, atk->unk4, (u16 *)&sp20, 1, idx, idx + 1);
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

void func_801CA8EC(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Sub801CA57C sp30;
    Tbl8008E610 *tbl;
    Atk801CA57C *atk;
    s32 count;
    s32 type;
    s32 idx;
    s32 val;

    arg0->unk64.unk12.unk0 = arg0->unk64.unk12.unk2 = arg0->unk64.unk12.unk4 = 0;
    arg0->unk64.unk12.unk6 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C9B1C(arg0, arg1, 0, 0);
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
                idx = arg0->unk3E << 1;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            atk = (Atk801CA57C *)&arg1->unk22;
            if (type < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                sp30.unkA = tbl->unk0;
                sp30.unkC = 0x30;
                sp30.unkE = tbl->unk1;
                val = func_80014D78(tbl->unk4) - (tbl->unk4 >> 1);
                func_80077B78(arg0, atk->unk0, atk->unk2, atk->unk4, (u16 *)&sp30, 1, idx, idx + 1, val, func_80014D78(tbl->unk6) - (tbl->unk6 >> 1), arg0->unk48);
            } else {
                sp30.unkA = arg1->unk2 - 10;
                func_80077B78(arg0, atk->unk0, atk->unk2, atk->unk4, (u16 *)&sp30, 1, idx, idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CAC68(Obj801C52C0 *arg0, Sub801C55B4 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CACBC(Obj801C52C0 *arg0) {
    Sub801CACBC sp30[3];
    Sub801C53B4 sp90;
    Elem801C52C0 *info;
    Elem801C9264 *elem;
    Sub801C95BC_4E *sub;
    Sub801CACBC *p;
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
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CD210, D_8019F52E, D_801CD218, D_801CD21C)->unk12 = 0x50;
                p++;
            } while (--i != 0);
        }
        if (func_800754D0(arg0, D_801CD1C8[info->unk4B]) != 0) {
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
    arg0->unk64.unk12.unk6 = -1;
    if (arg0->unk3C == 0x20 || arg0->unk3C == 0x21) {
        return;
    }
    if (arg0->unk12E == 0) {
        if (arg0->unk48 != NULL && info->unk3E != 0 &&
            ((arg0->unk8.unk2 - arg0->unk48->unk8.unk2) < 0 ? -(arg0->unk8.unk2 - arg0->unk48->unk8.unk2) : (arg0->unk8.unk2 - arg0->unk48->unk8.unk2)) < 1000 &&
            func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk12, 0, 0, arg0->unk36, info->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &sp90) != 0 &&
            (sp90.unk16 & 2)) {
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
        sub = &info->unk4E[arg0->unk131];
        switch (sub->unk0) {
        case 0:
        case 0x80:
            func_801CA57C(arg0, (Sub801C7DA8 *)sub);
            break;
        case 1:
            func_801CA8EC(arg0, (Sub801C7DA8 *)sub);
            break;
        case 2:
            func_801C9DA8(arg0, (Sub801C7DA8 *)sub);
            break;
        }
    }
}

void func_801CB1CC(Obj801C52C0 *arg0, Sub801C5FC0 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C55B4 sp20;
    Elem801C52C0 *info;
    s32 dir;
    s32 anim;

    info = arg0->unk108;
    if (arg0->unk160 == 0) {
        u8 sp28[2];

        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418(arg0, (s32)arg1, arg4, sp28[info->unk4B], 0x100);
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
            func_80077170((Obj801CB5B8 *)arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8A28);
            return;
        }
        dir = ((dir - 0x200) & 0xFFF) >> 10;
        if ((arg0->unk3D == 0xC0 || sp20.unk2 <= -30) && info->unk16 != 0) {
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
            func_800778B8((Obj801CB5B8 *)arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1->unk4), func_801C7CB8);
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
            func_8007790C((Obj801CB5B8 *)arg0, anim, 1, 0x400, &sp20, func_80075750(arg0, arg1->unk4), D_800764C4);
        }
    }
}

void func_801CB518(Obj801C52C0 *arg0) {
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

void func_801CB5B8(Obj801CB5B8 *arg0) {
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

s32 func_801CB6F4(Obj801CB5B8 *arg0) {
    Elem801C52C0 *info;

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
    case 0xF:
    case 0x11:
    case 0x13:
        func_80076E20(arg0, 0x14, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 0x14:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0x14, 1, D_8007618C);
        }
        return 1;
    case 9:
        func_80076E20(arg0, 0xA, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 0xA:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xA, 1, D_8007618C);
        }
        return 1;
    case 0xC:
        func_80076E20(arg0, 0xD, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 0xD:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 0xD, 1, D_8007618C);
        }
        return 1;
    }
    return 1;
}

const s32 D_801C4E00 = 0;

void func_801CB81C(Obj801CB5B8 *arg0, s32 arg1) {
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
            func_801C7798(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C7798(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C7798(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C7798(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C7798(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C7798(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C7798(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C7798(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C7798(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CB5B8);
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
            if (func_801CB6F4(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CB5B8);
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
            if (func_801CB6F4(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CB5B8);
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
            if (func_801CB6F4(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CB5B8);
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
            if (func_801CB6F4(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CB5B8);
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
            if (func_801CB6F4(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CB5B8);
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
            if (func_801CB6F4(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CB5B8);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB6F4(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CB5B8);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB6F4(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CB6F4(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CB6F4(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C7CB8);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C7CB8);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C7CB8);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C7CB8);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C7CB8);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C7CB8);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C7CB8);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C7CB8);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C7CB8);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C7CB8);
        break;
    case 0x60:
        func_801C7634(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CB5B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CB5B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CB5B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CB5B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CB5B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CB5B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CB5B8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CB5B8);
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
        func_801C7634(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C7FA4);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C7634(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C8598);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C874C);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8A28);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C8A28);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8A28);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C7CB8);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CCB4C(Obj801C52C0 *arg0) {
    arg0->unk50 = func_801CB81C;
    arg0->unk54 = func_801C95BC;
    arg0->unk58 = func_801CACBC;
    arg0->unk5C = func_801CB1CC;
    func_801CB518(arg0);
}
