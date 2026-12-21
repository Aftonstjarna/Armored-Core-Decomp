#include "common.h"
#include "fdat052.h"

void func_801C5918(Obj801C5454 *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_801CD8E8;
    func_801CC9A8(arg0);
}

INCLUDE_RODATA("asm/USA/fdat052/nonmatchings/fdat052", D_801C4B40);

void func_801C5948(Obj801C5948 *arg0) {
    Elem801C5948 *p;
    Sub801C5948 *t;
    u8 *tbl;
    s32 speed;
    Sub801C7410 vec;
    s16 rise;

    if (arg0->unk40 != 0xFF) {
        t = func_8006D4BC(1);
        if (t != NULL) {
            arg0->unk2E = t->unkE;
        } else {
            arg0->unk2E = 0x7FFF;
        }
        arg0->unk8.unk2 += 0x32;
        if (arg0->unk8.unk2 >= arg0->unk2C) {
            arg0->unk40 = 0;
        }
        if (func_800754D0(arg0, D_801CDF0C) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk44 == 0) {
        arg0->unk42++;
        p = &D_801CDE2C[arg0->unk42];
        arg0->unk44 = p->unk8;
        if (p->unkB != 0xFF) {
            switch (D_8019F518) {
            case 6:
                tbl = D_801CDF34;
                break;
            case 8:
                tbl = D_801CDF38;
                break;
            case 21:
                tbl = D_801CDF3C;
                break;
            case 26:
                tbl = D_801CDF40;
                break;
            case 36:
                tbl = D_801CDF44;
                break;
            default:
                tbl = D_801CDF30;
                break;
            }
            func_800529F0(0, 0, tbl[p->unkB]);
        }
        if (p->unkE != 0) {
            func_8004D178(p->unkE, NULL, 0x7F, 0x7F, 0);
        }
    } else {
        p = &D_801CDE2C[arg0->unk42];
    }
    func_80014728(arg0->unk10.unk2, &vec);
    speed = ((p[-1].unk4 - p->unk4) * arg0->unk44) / p->unk8 + p->unk4;
    arg0->unk8.unk0 += (vec.unk0 * speed) >> 12;
    arg0->unk8.unk4 += (vec.unk4 * speed) >> 12;
    arg0->unk8.unk2 += ((p[-1].unk2 - p->unk2) * arg0->unk44) / p->unk8 + p->unk2;
    arg0->unk10.unk6 = func_8006E6B4(arg0->unk10.unk6, &arg0->unk8);
    func_8004CC30(0x85, D_801A5DC0->unk1000, &arg0->unk8,
                  ((p[-1].unkC - p->unkC) * arg0->unk44) / p->unk8 + p->unkC, 0x32C8, 0x36B0,
                  ((p[-1].unkD - p->unkD) * arg0->unk44) / p->unk8 + p->unkD);
    D_801A5DC8 = 1;
    t = func_80075030(arg0, 0x1800);
    if (t != NULL) {
        arg0->unk2C = t->unkE;
        arg0->unk30 = t->unk4 - D_801D0B68;
    } else {
        arg0->unk2C = 0x7FFF;
        arg0->unk30 = -1;
    }
    D_801A5DC8 = 0;
    switch (p->unkF) {
    case 0:
        func_8004E98C(&arg0->unk64, 0, 0, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 1:
        func_8004E98C(&arg0->unk64, 1, 1, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 2:
        func_8004E98C(&arg0->unk64, 1, -1, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 3:
        func_8004E98C(&arg0->unk64, 2, 1, 0);
        func_8004ECA8(&arg0->unk64);
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_8004D178(0x86, D_801A5DC0->unk1100, 0x7F, 0x7F, 0);
        }
        break;
    case 4:
        func_8004E98C(&arg0->unk64, 2, -1, 0);
        func_8004ECA8(&arg0->unk64);
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_8004D178(0x86, D_801A5DC0->unk1100, 0x7F, 0x7F, 0);
        }
        break;
    }
    switch (p->unkA) {
    case 0:
        D_801A26B8[0].unk8.unk0 = arg0->unk8.unk0;
        arg0->unk108 = D_801A26B8[0].unk8.unk2 = arg0->unk8.unk2;
        D_801A26B8[0].unk8.unk4 = arg0->unk8.unk4;
        D_801A26B8[0].unk16 = arg0->unk10.unk6;
        break;
    case 1:
        D_801A26B8[0].unk8.unk0 = arg0->unk8.unk0;
        D_801A26B8[0].unk8.unk4 = arg0->unk8.unk4;
        D_801A26B8[0].unk32 = 0;
        D_801A26B8[0].unk36 = 1;
        rise = arg0->unkCC.unk2 + 0x100;
        arg0->unkCC.unk2 = rise;
        D_801A26B8[0].unk8.unk2 = arg0->unk108 += rise >> 6;
        break;
    case 2:
        D_801A26B8[0].unk41 = 0x4B;
        D_8019F524[0] &= ~0x2400;
        D_801987D8[0] &= ~1;
        D_801A26B8[0].unkCC = arg0->unkCC;
        D_8019F52A = 0xFFFE;
        break;
    case 9:
        if ((u16)(arg0->unk8.unk0 + 0x7D00) > 0xFA00 || (u16)(arg0->unk8.unk4 + 0x7D00) > 0xFA00) {
            func_80078E1C(arg0);
        }
        break;
    }
    arg0->unk44--;
}

void func_801C5F4C(Obj801C5948 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_8019F52A == 0xFFFF) {
        arg0->unk160 += arg4;
    } else if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0xC8, -1);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

INCLUDE_ASM("asm/USA/fdat052/nonmatchings/fdat052", func_801C5FC8);

Obj801C5454 *func_801C60E0(u8 *arg0) {
    Obj801C5454 *obj;

    if (arg0 >= (u8 *)&D_8019FB68) {
        obj = func_80078A2C();
        if (obj != NULL) {
            func_80078B14(obj, arg0);
            obj->unk36 = 2;
            return obj;
        }
    }
    return NULL;
}

void func_801C614C(Obj801C5948 *arg0) {
    Sub801C614C *e;
    Obj801C5454 *obj;
    Elem801C614C *p;
    Sub801C5948 *t;
    Obj801C5454 *child;
    s32 n;
    s32 speed;
    Sub801C7410 vec;

    if (arg0->unkFC != 0) {
        arg0->unkFC--;
        return;
    }
    e = &D_8019FAB8[arg0->unkFE];
    n = arg0->unkFF;
    while (--n != -1) {
        if (e->unk0 == 1) {
            obj = &D_801A26B8[e->unk1];
            if (obj->unk58 == 0) {
                obj->unk8.unk2 += obj->unkCC.unk2 >> 6;
                if (obj->unk8.unk2 >= arg0->unk108) {
                    if (obj->unk100 == 0) {
                        obj->unk8.unk2 = arg0->unk108;
                    }
                    D_8019F51C->unk20[obj->unk8.unk6](obj);
                    arg0->unk10B++;
                } else {
                    obj->unkCC.unk2 += 0x100;
                }
            }
        }
        e++;
    }
    if (arg0->unk40 != 0xFF) {
        t = func_8006D4BC(1);
        if (t != NULL) {
            arg0->unk2E = t->unkE;
        } else {
            arg0->unk2E = 0x7FFF;
        }
        arg0->unk8.unk2 += 0x32;
        if (arg0->unk8.unk2 >= arg0->unk2C) {
            arg0->unk40 = 0;
        }
        if (func_800754D0(arg0, D_801CE000) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk44 == 0) {
        arg0->unk42++;
        p = &D_801CDF48[arg0->unk42];
        arg0->unk44 = p->unk8;
    } else {
        p = &D_801CDF48[arg0->unk42];
    }
    func_80014728(arg0->unk10.unk2, &vec);
    speed = ((p[-1].unk4 - p->unk4) * arg0->unk44) / p->unk8 + p->unk4;
    arg0->unk8.unk0 += (vec.unk0 * speed) >> 12;
    arg0->unk8.unk4 += (vec.unk4 * speed) >> 12;
    arg0->unk8.unk2 += ((p[-1].unk2 - p->unk2) * arg0->unk44) / p->unk8 + p->unk2;
    arg0->unk10.unk6 = func_8006E6B4(arg0->unk10.unk6, &arg0->unk8);
    func_8004CC30(0x85, D_801A5DC0->unk1000, &arg0->unk8,
                  ((p[-1].unkB - p->unkB) * arg0->unk44) / p->unk8 + p->unkB, 0x32C8, 0x36B0,
                  ((p[-1].unkC - p->unkC) * arg0->unk44) / p->unk8 + p->unkC);
    D_801A5DC8 = 1;
    t = func_80075030(arg0, 0x1800);
    if (t != NULL) {
        arg0->unk2C = t->unkE;
        arg0->unk30 = t->unk4 - D_801D0B68;
    } else {
        arg0->unk2C = 0x7FFF;
        arg0->unk30 = -1;
    }
    D_801A5DC8 = 0;
    switch (p->unkD) {
    case 0:
        func_8004E98C(&arg0->unk64, 0, 0, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 1:
        func_8004E98C(&arg0->unk64, 1, 1, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 2:
        func_8004E98C(&arg0->unk64, 1, -1, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 3:
        func_8004E98C(&arg0->unk64, 2, 1, 0);
        func_8004ECA8(&arg0->unk64);
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_8004CC30(0x86, D_801A5DC0->unk1100, &arg0->unk8, 0x7F, 0x32C8, 0x36B0, 0);
        }
        break;
    case 4:
        func_8004E98C(&arg0->unk64, 2, -1, 0);
        func_8004ECA8(&arg0->unk64);
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_8004CC30(0x86, D_801A5DC0->unk1100, &arg0->unk8, 0x7F, 0x32C8, 0x36B0, 0);
        }
        break;
    }
    switch (p->unkA) {
    case 1:
        if (arg0->unk10A != arg0->unkFF && arg0->unk44 == 2) {
            arg0->unk108 = arg0->unk2C;
            if (child->unk100 == 1) {
                arg0->unk108 -= 2000;
            }
            child = func_801C60E0((u8 *)&D_8019FAB8[arg0->unkFE + arg0->unk10A]);
            child->unk8.unk0 = arg0->unk8.unk0;
            child->unk8.unk2 = arg0->unk8.unk2;
            child->unk8.unk4 = arg0->unk8.unk4;
            child->unk16 = arg0->unk10.unk6;
            child->unkCC.unk2 = 0;
            arg0->unk44 = 20;
            arg0->unk10A++;
        }
        break;
    case 9:
        if ((u16)(arg0->unk8.unk0 + 0x7D00) > 0xFA00 || (u16)(arg0->unk8.unk4 + 0x7D00) > 0xFA00) {
            func_80078E1C(arg0);
        }
        break;
    }
    arg0->unk44--;
}

void func_801C6760(Obj801C5948 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_801CDF48[arg0->unk42].unkA == 9 && arg0->unk10A == arg0->unk10B && arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0xC8, -1);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C67F4(Obj801C67F4 *arg0) {
    arg0->unk36 = 2;
    arg0->unk58 = func_801C614C;
    arg0->unk50 = 0;
    arg0->unk54 = 0;
    arg0->unk5C = func_801C6760;
    arg0->unk42 = 0;
    arg0->unk44 = 0;
    func_8004E98C(&arg0->unk64, 0, 0, 0);
    arg0->unk10B = 0;
    arg0->unk10A = 0;
}

void func_801C6864(Obj801C6864 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CE024;
    func_801CD89C(arg0);
}

s32 func_801C6894(Obj801C6894 *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C7410 pos;
    Elem801C6894 sp20;
    Sub801C6894 *info;
    s32 hp;

    if (arg1 == 0x8000) {
        info = arg0->unk38;
        hp = info->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Arg801C6894 **)&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            info->unk0 = 0xFFFF;
            if (info->unk4 != 0) {
                func_8004CE44(info->unk4, &arg0->unk10, info->unk5, 0);
            }
            if (info->unk3 != 0) {
                D_801CE568.unk1 = D_801CE56C.unk1 = info->unk3 * 100;
                func_800869F0(0, &pos, D_801CE568.unk1, info->unk3 * 2 - 1, &D_801CE568);
            }
            if (info->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 30, 20, info->unk2, 0);
            }
            if (info->unkC != 0 && info->unkC != 0x63) {
                sp20.unk0 = 0x17;
                sp20.unk2 = info->unkE;
                sp20.unk4 = info->unkD;
                func_80087798(0, &pos, &sp20, info->unkC, 1);
            }
            if (func_8006D45C((Obj801C6B28 *)arg0) != 0) {
                if (info->unkC != 0x63) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(info->unk6, info->unk7, info->unk8, info->unkA, info->unkB);
            } else {
                if (info->unkC != 0x63) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
            }
        } else {
            info->unk0 = hp;
        }
    }
    return 0;
}

void func_801C6AEC(Obj801C6864 *arg0) {
    Sub801C6AEC *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C6894;
}

void func_801C6B28(Obj801C6B28 *arg0) {
    Sub801C6B28 *info;
    Sub801C614C *e;
    Obj801C5454 *obj;
    s32 count;

    info = arg0->unk38;
    e = &D_8019FAB8[info->unk2];
    count = info->unk3;
    do {
        if (e->unkA != -1) {
            if (e->unk0 == 1) {
                obj = &((Obj801C5454 *)(D_8019FAB8 + 0x100))[e->unk1];
                if (info->unk0 == 1 && obj->unk40 == 0xFF) {
                    return;
                }
                if (obj->unk160 >= info->unk0 - 1) {
                    return;
                }
            } else if (e->unk0 != 3) {
                return;
            }
        }
        e++;
        count--;
    } while (count != 0);
    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(info->unk4, info->unk5, info->unk6, info->unk8, info->unk9);
    }
}

void func_801C6C50(Obj801C6864 *arg0) {
    Sub801C6AEC *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C6B28;
}

void func_801C6C8C(Obj801C5F00 *arg0) {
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

void func_801C6CF0(Obj801C5F00 *arg0) {
    u8 num;
    s32 count;
    Elem801C90C0 *elem;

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

void func_801C6D68(Obj801C6D68 *arg0) {
    Sub801C6D68 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    switch (arg0->unk22) {
    case 0:
        task->unk0 = func_801C6C8C;
        break;
    case 1:
        task->unk0 = func_801C6CF0;
        break;
    }
}

void func_801C6DD4(Obj801C6DD4 *arg0) {
    Sub801C7410 vec0;
    Sub801C7410 vec1;

    vec0.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk22 << 8);
    vec0.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk23 << 8);
    vec0.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk24 << 8);
    vec1.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk25 << 8);
    vec1.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk26 << 8);
    vec1.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk27 << 8);
    func_8004D610(&vec0, &vec1, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C6EB4(Obj801C6D68 *arg0) {
    Sub801C6D68 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6DD4;
}

void func_801C6EF0(Obj801C6EF0 *arg0) {
    Seg801C7DA8 box;
    Obj801C5454 *obj;
    s32 i;

    box.unk0.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0.unk0 + ((s8)arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk0.unk2 + ((s8)arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk0.unk4 + ((s8)arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (D_801A26B8[0].unk8.unk0 >= box.unk0.unk0 &&
            D_801A26B8[0].unk8.unk0 <= box.unk8.unk0 &&
            D_801A26B8[0].unk8.unk2 >= box.unk0.unk2 &&
            D_801A26B8[0].unk8.unk2 <= box.unk8.unk2 &&
            D_801A26B8[0].unk8.unk4 >= box.unk0.unk4 &&
            D_801A26B8[0].unk8.unk4 <= box.unk8.unk4) {
            u16 *flags = &D_80040FB0;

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
        obj = &D_801A26B8[1];
        for (i = 15; i != 0; obj++, i--) {
            if (obj->unk0 != NULL && (obj->unk36 & 0x100)) {
                if (obj->unk8.unk0 < box.unk0.unk0 || obj->unk8.unk0 > box.unk8.unk0 ||
                    obj->unk8.unk2 < box.unk0.unk2 || obj->unk8.unk2 > box.unk8.unk2 ||
                    obj->unk8.unk4 < box.unk0.unk4 || obj->unk8.unk4 > box.unk8.unk4) {
                    if (obj->unk54 != NULL) {
                        obj->unk54(obj, 8, &box);
                    }
                }
            }
        }
    }
}

void func_801C720C(Obj801C6D68 *arg0) {
    Sub801C6D68 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6EF0;
}

void func_801C7248(void) {
}

void func_801C7250(void) {
    D_801AC80C = 0;
    func_80078B14(&D_8019FB68.unk2CC0, (u8 *)&D_8019FB68);
    D_8019F51C->unk20[D_8019FB68.unk2CC0.unk8.unk6](&D_8019FB68.unk2CC0);
}

void func_801C72B4(void) {
    u16 *p;

    if (D_801CE578 < 0x1000) {
        func_8008A798(D_801CE578++);
    }
    p = &D_8019F52A;
    if (*p == 0xFFFE) {
        *p = 0;
        D_801AC80C = 1;
    }
    if (D_8019F528 == 0) {
        if (D_801CE574 == 0 && *p == 0) {
            func_800529F0(0, 0, 0x75);
            D_801CE574 = 1;
        }
        if (D_801CE570 == 0 && D_8019FAB8[10].unk0 == 1) {
            func_800529F0(0, 0, 0xA0);
            D_801CE570 = 1;
        }
    }
}

void func_801C73A8(s32 *arg0) {
    if (D_801D17AE == -1 && D_801D17EE == D_801D17AE && D_801D182E == D_801D17EE && D_801D186E == D_801D182E) {
        *arg0 += 500;
    }
}

void func_801C7410(Obj801C6864 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C7490(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C74B8(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 |= 0xF;
    if (arg0->unk15C & arg1->unk38) {
        arg0->unk15C &= ~arg1->unk38;
        arg0->unk14A = 0x3C;
        arg0->unk14B = 0x28;
        arg0->unk14C = 0x14;
    } else {
        arg0->unk15C |= arg1->unk38;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xA0;
        arg0->unk14C = 0x8C;
    }
}

void func_801C7524(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C7540(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C7560(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C757C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C7598(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C75B8(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C75D4(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C75F4(Obj801C6864 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C7B14);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C7690(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C7410 *arg4) {
    Sub801C7410 sp18;
    Sub801C7410 sp20;
    Sub801C7410 sp28;
    Sub801C7410 sp30;
    Sub801C7410 sp38;
    s32 temp;

    func_80076548(arg0, 0x10, func_801C7848);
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

void func_801C7848(Obj801C52C0 *arg0) {
    Sub801C7410 sp20;
    Elem801C52C0 *s2;
    s32 speed;
    u8 *p;

    s2 = arg0->unk108;
    func_80075FC0((Obj801CB414 *)arg0);
    switch (arg0->unk3C) {
    case 1:
        func_80014728(arg0->unk10.unk2, &sp20);
    move:
        arg0->unkCC.unk0 += (sp20.unk0 * s2->unk1E) >> 12;
        arg0->unkCC.unk4 += (sp20.unk4 * s2->unk1E) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > s2->unk20) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * s2->unk20) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * s2->unk20) / speed;
        }
        break;
    case 2:
        func_80014728(arg0->unk10.unk2 + 0x200, &sp20);
        goto move;
    case 3:
        func_80014728(arg0->unk10.unk2 - 0x200, &sp20);
        goto move;
    case 6:
        func_80014728(arg0->unk10.unk2 + 0x800, &sp20);
        goto move;
    case 7:
        func_80014728(arg0->unk10.unk2 + 0x600, &sp20);
        goto move;
    case 8:
        func_80014728(arg0->unk10.unk2 + 0xA00, &sp20);
        goto move;
    case 4:
        func_80014728(arg0->unk10.unk2 + 0x400, &sp20);
        goto move;
    case 5:
        func_80014728(arg0->unk10.unk2 - 0x400, &sp20);
        goto move;
    default:
        speed = func_800143B8(&arg0->unkCC, s2->unk1E, s2->unk20, &arg0->unkCC);
        break;
    }
    arg0->unk122 = func_80013390(arg0->unk122, speed, 0x200);
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (s2->unk2F != 0) {
            p = &s2->unk30 + (D_801A5DC4 % s2->unk2F) * 2;
            func_80078250((Obj801CB414 *)arg0, p[0], p[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C7B14(Obj801C52C0 *arg0) {
    Sub801C7410 sp10;
    Elem801C52C0 *s1;
    s32 limit;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    s1 = arg0->unk108;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0((Obj801CB414 *)arg0);
    if (arg0->unk3C != 0x4B) {
        func_80075BC0(arg0, &sp10);
        if (sp10.unk2 < 0) {
            limit = s1->unk16;
            arg0->unkCC.unk2 -= limit;
            func_801C7410((Obj801C6864 *)arg0);
            func_801C74B8(arg0, (Sub801C5634 *)s1);
            goto after_y;
        }
    }
fall:
    arg0->unkCC.unk2 += 0x100;
    if (arg0->unkCC.unk2 > 0x2580) {
        arg0->unkCC.unk2 = 0x2580;
    }
    func_801C7490(arg0, (Sub801C5634 *)s1);
after_y:
    limit = -s1->unk18;
    if (arg0->unkCC.unk2 < limit) {
        arg0->unkCC.unk2 = limit;
    }
    accel = s1->unk1A;
    maxSpeed = s1->unk1C;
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

void func_801C7E00(Obj801C52C0 *arg0) {
    Sub801C7410 sp20;
    Elem801C52C0 *s2;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    s2 = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0((Obj801CB414 *)arg0);
    func_801C7410((Obj801C6864 *)arg0);
    func_801C74B8(arg0, (Sub801C5634 *)s2);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250((Obj801CB414 *)arg0, s2->unk30, s2->unk31, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)D_801A5DC0->unk1F00);
        func_80078250((Obj801CB414 *)arg0, s2->unk32, s2->unk33, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007832C((Obj801CB414 *)arg0, s2->unk30, s2->unk31);
        func_8007832C((Obj801CB414 *)arg0, s2->unk32, s2->unk33);
    }
    accel = s2->unk1E;
    maxSpeed = s2->unk20;
    switch (arg0->unk3C) {
    case 0x30:
        func_80014728(arg0->unk10.unk2, &sp20);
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
        func_80014728(arg0->unk10.unk2 + 0x200, &sp20);
        goto move;
    case 0x32:
        func_80014728(arg0->unk10.unk2 - 0x200, &sp20);
        goto move;
    case 0x35:
        func_80014728(arg0->unk10.unk2 + 0x800, &sp20);
        goto move;
    case 0x36:
        func_80014728(arg0->unk10.unk2 + 0x600, &sp20);
        goto move;
    case 0x37:
        func_80014728(arg0->unk10.unk2 + 0xA00, &sp20);
        goto move;
    case 0x33:
        func_80014728(arg0->unk10.unk2 + 0x400, &sp20);
        goto move;
    case 0x34:
        func_80014728(arg0->unk10.unk2 - 0x400, &sp20);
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

const s32 D_801C4D6C = 0;

void func_801C8104(Obj801C52C0 *arg0, Elem801C52C0 *arg1, u8 *arg2) {
    Seg801C7DA8 sp20;
    Seg801C7DA8 sp30;
    Sub801C7410 sp40;
    Sub801C7410 sp48;
    Sub801C7410 sp50;
    Obj801C5454 *hit;
    s32 dist;

    if (arg1->unk42 & 0x8000) {
        Sub801CE568 sp58 = { 0x1C4A, 300, 31 };
        s32 val;

        dist = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk10.unk2, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * dist) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * dist) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, dist, arg0->unk64.unk8);
        val = 10;
        if (hit != NULL && hit >= &D_801A26B8[0] && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C6894 *)hit, &sp48, 20, 20, val, 1);
            func_800869F0(0, &sp48, 500, 6, &sp58);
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

void func_801C83F4(Obj801C52C0 *arg0) {
    Elem801C52C0 *s1;

    s1 = arg0->unk108;
    func_80075FC0((Obj801CB414 *)arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 0xC) {
        func_801C7410((Obj801C6864 *)arg0);
        func_801C74B8(arg0, (Sub801C5634 *)s1);
    } else {
        func_801C7490(arg0, (Sub801C5634 *)s1);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0x15) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(s1->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C7524(arg0, (Sub801C5634 *)s1);
    } else {
        func_801C7540(arg0, (Sub801C5634 *)s1);
    }
    if (arg0->unk64.unkA > s1->unk46 && arg0->unk64.unkA < s1->unk47) {
        func_801C8104(arg0, s1, s1->unk3C);
    } else if (arg0->unk64.unkA == s1->unk46) {
        func_800745D0(arg0, &arg0->unk10C, s1->unk2C, s1->unk2D, 2, 0, 1);
    } else if (arg0->unk64.unkA >= s1->unk47) {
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

void func_801C85A8(Obj801C52C0 *arg0) {
    Sub801C7410 sp20;
    Sub801C85A8 sp28;
    Elem801C52C0 *s2;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 limit;

    s2 = arg0->unk108;
    func_80075FC0((Obj801CB414 *)arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= s2->unk16 * 4;
        func_801C74B8(arg0, (Sub801C5634 *)s2);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7490(arg0, (Sub801C5634 *)s2);
    }
    limit = -s2->unk18;
    if (arg0->unkCC.unk2 < limit) {
        arg0->unkCC.unk2 = limit;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0xB) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(s2->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C7524(arg0, (Sub801C5634 *)s2);
    } else {
        func_8007A0E4(arg0, s2);
    }
    if (arg0->unk64.unkA > s2->unk48 && arg0->unk64.unkA < s2->unk49) {
        sp28 = *(Sub801C85A8 *)s2->unk3C;
        sp28.unk2 <<= 2;
        func_801C8104(arg0, s2, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == s2->unk48) {
        func_800745D0(arg0, &arg0->unk10C, s2->unk2C, s2->unk2D, 2, 0, 1);
    }
    accel = s2->unk1A;
    maxSpeed = s2->unk1C;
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

void func_801C8884(Obj801CB414 *arg0) {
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

s32 func_801C898C(Elem801C90C0 *arg0, s32 arg1) {
    if (arg0->unk28.byte[0] == arg1 || arg0->unk28.byte[1] == arg1) {
        return 1;
    }
    if (arg0->unk28.half == 0) {
        return 0;
    }
    if (arg0->unk28.byte[0] != 0) {
        if (func_801C898C(&D_80198B08[arg0->unk28.byte[0]], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.byte[1] != 0) {
        if (func_801C898C(&D_80198B08[arg0->unk28.byte[1]], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C8A5C(Elem801C90C0 *arg0, s32 arg1, s32 arg2) {
    s32 d0;
    s32 d1;

    if (arg0->unk28.half == 0) {
        return 9999;
    }
    if (arg0->unk28.byte[0] == arg1 || arg0->unk28.byte[1] == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.byte[0] != 0) {
        d0 = func_801C8A5C(&D_80198B08[arg0->unk28.byte[0]], arg1, arg2);
    } else {
        d0 = 9999;
    }
    if (arg0->unk28.byte[1] != 0) {
        d1 = func_801C8A5C(&D_80198B08[arg0->unk28.byte[1]], arg1, arg2);
    } else {
        d1 = 9999;
    }
    if (d0 <= d1) {
        return d0;
    }
    return d1;
}

void func_801C8B6C(Obj801C52C0 *arg0, s32 arg1, u32 *arg2) {
    Elem801C90C0 *p;
    Elem801C90C0 *best;
    s32 bestDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 unkFE;

    p = D_80198B08;
    best = NULL;
    bestDist = 0x7FFFFFFF;
    unkFE = arg0->unkFE;
    for (i = 0; i < 0x200; p++, i++) {
        if (p->unk6 == -1) {
            continue;
        }
        if (p->unk2A != unkFE) {
            continue;
        }
        if (D_8019880E[p->unk6].unk0 != 0xF8) {
            continue;
        }
        if (i != arg1 && func_801C898C(p, arg1) == 0) {
            continue;
        }
        dx = (p->unk0 - arg0->unk8.unk0) >> 2;
        dy = (p->unk2 - arg0->unk8.unk2) >> 2;
        dz = (p->unk4 - arg0->unk8.unk4) >> 2;
        dist = dx * dx + dy * dy + dz * dz;
        if ((arg2[(s16)p->unkE >> 5] & (1 << (p->unkE & 0x1F))) == 0) {
            dist += 0x40000000;
        }
        if (dist < bestDist) {
            best = p;
            bestDist = dist;
        }
    }
    arg0->unk126 = (best != NULL) ? (best - D_80198B08) : -1;
}

s32 func_801C8D34(Obj801C52C0 *arg0) {
    u32 buf[16];
    Elem801C90C0 *p;
    Elem801C90C0 *best;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 prev124;
    u8 unkFE;

    best = NULL;
    bestScore = -1;
    p = D_80198B08;
    prev124 = arg0->unk124;
    unkFE = arg0->unkFE;
    if (prev124 != -1 && arg0->unk126 != -1 && D_80198B08[prev124].unk2D == 1) {
        best = &p[prev124];
        goto found;
    }
    for (i = 0; i < 0x200; i++, p++) {
        if (p->unk6 == -1) {
            continue;
        }
        if (p->unk2A != unkFE) {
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
                score = (arg0->unk160 << 8) / arg0->unk162 - p->unk2E;
                score = 0x100 - abs(score);
                break;
            case 3:
                score = p->unk2E;
                if (i == prev124) {
                    score += p->unk2F;
                }
                score = func_80014D78(score);
                break;
        }
        if (bestScore < score) {
            best = p;
            bestScore = score;
        }
    }
    if (best != NULL) {
        arg0->unk124 = best - D_80198B08;
    found:
        if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8) &&
            arg0->unk8.unk0 <= best->unk0 + (best->unk25 << 8) &&
            arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8 &&
            arg0->unk8.unk2 <= best->unk2 + (best->unk26 << 8) &&
            arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8) &&
            arg0->unk8.unk4 <= best->unk4 + (best->unk27 << 8)) {
            arg0->unk126 = -1;
            return 0;
        }

        func_8006E780(buf, &D_801D0B68[arg0->unk10.unk6]);
        if (prev124 != arg0->unk124) {
        do_path:
            func_801C8B6C(arg0, arg0->unk124, buf);
            if (arg0->unk126 != -1) {
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
            }
        } else if (arg0->unk126 == -1 ||
                   (buf[(s16)D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F))) == 0) {
            goto do_path;
        }
        return 1;
    }
    arg0->unk124 = -1;
    return 0;
}

void func_801C90C0(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C9120(Obj801C52C0 *arg0, s32 arg1, Sub801C7410 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C917C(Obj801C52C0 *arg0, s32 arg1, Sub801C7410 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C91D8(Obj801C52C0 *arg0, s32 arg1) {
    Sub801C7410 vec;

    if (arg1 >= 0 && arg1 <= 8) {
        if (arg0->unk3D == 0xB0) {
            func_801C90C0(arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C9120(arg0, 0x41, &vec);
        } else {
            vec.unk0 = func_80014D78(500) - 250;
            vec.unk4 = func_80014D78(500) - 250;
            vec.unk2 = 0;
            func_801C917C(arg0, arg1, &vec);
        }
    } else if (arg1 >= 0x30 && arg1 <= 0x37) {
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C9120(arg0, 0x41, &vec);
        } else {
            func_801C90C0(arg0, arg1);
        }
    } else {
        if (arg0->unk64.unk0 == 0x16) {
            return;
        }
        if (arg0->unk3D == 0xC0) {
            if (rand() < 0x2667 || arg0->unkEC != 4) {
                vec.unk0 = vec.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    vec.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 100;
                } else {
                    vec.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 100;
                }
                func_801C9120(arg0, arg1, &vec);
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
            func_801C9120(arg0, 0x40, &vec);
        }
    }
}

s32 func_801C9418(Obj801C52C0 *arg0, s32 arg1, ...) {
    Sub801C7410 pos;
    u8 weights[8];
    Elem801C52C0 *info;
    s32 dist;
    Sub801C9418 *state;
    Sub801C9418E *sub;
    Seg801C7DA8 *seg;
    Elem801C90C0 *node;
    s32 d0;
    s32 act;
    u8 *dst;
    u8 *src;
    Sub801C9418 *p;
    s32 count;

    info = arg0->unk108;
    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        break;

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
        arg0->unk48 = ((Obj801C52C0 **)&arg1)[1];
        if (rand() < 0x2667) {
            state = &info->unkD8[arg0->unk42];
            sub = &state->unkE[arg0->unk136];
            goto pick_sub;
        }
        break;

    case 5:
        break;

    case 8:
        seg = ((Seg801C7DA8 **)&arg1)[1];
        pos.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        pos.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 1:
        case 0x30:
            pos.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C90C0 *)&pos);
            break;
        case 0x41:
            pos.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C90C0 *)&pos);
            break;
        }
        break;

    case 9:
        node = &D_80198B08[arg0->unk126];
        if (node->unk28.byte[0] != 0) {
            if (node->unk28.byte[1] == 0) {
                arg0->unk126 = node->unk28.byte[0];
                goto set_mode;
            }
            if (node->unk28.byte[0] == arg0->unk124) {
                arg0->unk126 = node->unk28.byte[0];
            set_mode:
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
                goto case_0;
            }
            if (node->unk28.byte[1] == arg0->unk124) {
                arg0->unk126 = node->unk28.byte[1];
                goto set_mode;
            }
            d0 = func_801C8A5C(&D_80198B08[node->unk28.byte[0]], arg0->unk124, 0);
            if (d0 <= func_801C8A5C(&D_80198B08[node->unk28.byte[1]], arg0->unk124, 0)) {
                arg0->unk126 = node->unk28.byte[0];
                goto set_mode;
            }
            arg0->unk126 = node->unk28.byte[1];
            goto set_mode;
        }
        if (node->unk28.byte[1] != 0) {
            arg0->unk126 = node->unk28.byte[1];
            goto set_mode;
        }
        arg0->unk126 = -1;
        /* fall through */

    case 0:
    case_0:
        if (arg0->unkFE != 0 && func_801C8D34(arg0) != 0) {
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
                    count--;
                } while (count != 0);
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
        pick_sub:
            arg0->unk130 = func_80014DFC(info->unkCA, sub->unk0, 1);
            arg0->unk12A = func_80073904();
        }
        act = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
        if (act != 0) {
            func_801C91D8(arg0, (info->unk398 - 1)[act]);
        }
        if (func_80073924(arg0->unk12C) > info->unk50[arg0->unk132].unkC * 60) {
            arg0->unk132 = func_80014DFC(info->unk4C, &info->unk50[0].unkB, sizeof(Elem801C9418));
            arg0->unk12C = func_80073904();
        }
        break;
    }
    return 0;
}

s32 func_801C9978(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C9978 buf;
    Sub801C7410 sp60;
    Sub801C7410 sp68;
    Sub801C7410 sp70;
    Sub801C7410 sp78;

    if (func_800745D0(arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk10.unk2, 0, arg2, arg0->unk36, arg1->unk12, -arg1->unk14,
                          arg1->unk16, -arg1->unk18, arg1->unk1A, &buf) != 0 &&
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

void func_801C9C04(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub801C7410 rot;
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
    ok = func_801C9978(arg0, arg1, 0, tbl->unk0);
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
                    func_801C7690(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CE57C, 0x14, 3, 0x78, &D_801CE580, &D_801CE584, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CE588, 0x14, 3, 0x78, &D_801CE58C, &D_801CE590, 0, 4);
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

void func_801CA3D8(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Sub801CA3D8 sp20;
    s32 unused[2];
    Elem8008E530 *ptr;
    Hit801CA3D8 *hit;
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
        ptr = &D_8008E530[arg1->unk2 & 0xF];
        speed = ptr->unk8;
        sp20.unk4 = speed;
        sp20.unk8 = ptr->unkC;
        sp20.unkA = ptr->unkE;
        sp20.unkC = ptr->unk10;
        sp20.unkE = ptr->unk12;
        sp20.unk10 = arg1->unk4;
        sp20.unk12 = ptr->unk18;
        sp20.unk18 = ptr->unk0;
        sp20.unk1C = ptr->unk4;
    }
    ok = func_801C9978(arg0, arg1, 0, speed);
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
            hit = (Hit801CA3D8 *)&arg1->unk22;
            func_80077B78(arg0, hit->unk0, hit->unk2, hit->unk4, &sp20, 1, idx, idx + 1);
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

void func_801CA748(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Sub801CA3D8 sp30;
    Elem8008E610 *ptr;
    Hit801CA3D8 *hit;
    s32 count;
    s32 type;
    s32 idx;

    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C9978(arg0, arg1, 0, 0);
            if (arg0->unk134 == 0) {
                return;
            }
            if (arg1->unkF < (rand() & 0xFF)) {
                return;
            }
            if ((arg1->unk2 & 0x20) && (arg0->unk134 < arg1->unk1C)) {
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
            if ((arg0->unk48->unk38 & 8) && rand() < 0x4000) {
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
                ptr = &D_8008E610[arg1->unk2 & 0xF];
                sp30.unkA = ptr->unk0;
                sp30.unkC = 0x30;
                sp30.unkE = ptr->unk1;
                hit = (Hit801CA3D8 *)&arg1->unk22;
                func_80077B78(
                    arg0,
                    hit->unk0,
                    hit->unk2,
                    hit->unk4,
                    &sp30,
                    1,
                    idx,
                    idx + 1,
                    func_80014D78(ptr->unk4) - (ptr->unk4 >> 1),
                    func_80014D78(ptr->unk6) - (ptr->unk6 >> 1),
                    arg0->unk48
                );
            } else {
                sp30.unkA = arg1->unk2 - 10;
                hit = (Hit801CA3D8 *)&arg1->unk22;
                func_80077B78(arg0, hit->unk0, hit->unk2, hit->unk4, &sp30, 1, idx, idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CAAC4(Obj801C52C0 *arg0, Sub801C7410 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CAB18(Obj801C52C0 *arg0) {
    Sub801CAB18 sp30[3];
    Buf801C9978 sp90;
    Elem801C52C0 *info;
    Sub801CAB18 *fx;
    Elem801C90C0 *node;
    Elem801CAB18 *weapon;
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
            fx = sp30;
            do {
                i--;
                func_80086F20(0, &fx->unk4, 0x29, 0x14, (rand() & 1) + 3, &D_801CE5DC, D_8019F52E, &D_801CE5E4, &D_801CE5E8)->unk12 = 0x50;
                fx++;
            } while (i != 0);
        }
        if (func_800754D0((Obj801C5948 *)arg0, D_801CE594[info->unk4B]) != 0) {
            func_80078E1C((Obj801C5948 *)arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        node = &D_80198B08[arg0->unk126];
        if (arg0->unk8.unk0 >= node->unk0 + (node->unk22 << 8) &&
            arg0->unk8.unk0 <= node->unk0 + (node->unk25 << 8) &&
            arg0->unk8.unk2 >= node->unk2 + (node->unk23 << 8) - 8 &&
            arg0->unk8.unk2 <= node->unk2 + (node->unk26 << 8) &&
            arg0->unk8.unk4 >= node->unk4 + (node->unk24 << 8) &&
            arg0->unk8.unk4 <= node->unk4 + (node->unk27 << 8) &&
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
        if (arg0->unk48 != NULL && ((Sub801C85A8 *)info->unk3C)->unk2 != 0 &&
            ((arg0->unk8.unk2 - arg0->unk48->unk8.unk2) < 0
                 ? (arg0->unk48->unk8.unk2 - arg0->unk8.unk2)
                 : (arg0->unk8.unk2 - arg0->unk48->unk8.unk2)) < 0x3E8 &&
            func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, info->unk42 & 0xFFF,
                          -0x200, 0x200, -0x200, 0x200, &sp90) != 0 &&
            (sp90.unk10.unk6 & 2)) {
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
        weapon = &((Elem801CAB18 *)info->unk4E)[arg0->unk131];
        switch (weapon->unk0) {
        case 0:
        case 0x80:
            func_801CA3D8(arg0, (Sub801C7DA8 *)weapon);
            break;
        case 1:
            func_801CA748(arg0, (Sub801C7DA8 *)weapon);
            break;
        case 2:
            func_801C9C04(arg0, (Sub801C7DA8 *)weapon);
            break;
        }
    }
}

void func_801CB028(Obj801CB414 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C7410 sp20;
    Elem801C52C0 *s5;
    s32 dir;
    s32 anim;

    s5 = arg0->unk108;
    if (arg0->unk160 == 0) {
        u8 sp28[2];

        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418((Obj801C5948 *)arg0, arg1, arg4, sp28[s5->unk4B], 0x100);
    }
    if (arg1[4] != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        dir = func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &sp20);
        sp20.unk0 <<= 6;
        sp20.unk2 <<= 6;
        sp20.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = sp20;
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8884);
            return;
        }
        dir = ((dir - 0x200) & 0xFFF) >> 10;
        if ((arg0->unk3D == 0xC0 || sp20.unk2 < -0x1D) && s5->unk16 != 0) {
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
            func_800778B8(arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1[4]), func_801C7B14);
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
            func_8007790C(arg0, anim, 1, 0x400, &sp20, func_80075750(arg0, arg1[4]), D_800764C4);
        }
    }
}

void func_801CB374(Obj801C52C0 *arg0) {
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

void func_801CB414(Obj801CB414 *arg0) {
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

s32 func_801CB550(Obj801CB414 *arg0) {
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
        func_80076E20(arg0, 20, 1, D_8007618C);
        arg0->unk64.unkE = elem->unk22;
        return 1;
    case 20:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 20, 1, D_8007618C);
        }
        break;
    case 9:
        func_80076E20(arg0, 10, 1, D_8007618C);
        arg0->unk64.unkE = elem->unk22;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 10, 1, D_8007618C);
        }
        break;
    case 12:
        func_80076E20(arg0, 13, 1, D_8007618C);
        arg0->unk64.unkE = elem->unk22;
        return 1;
    case 13:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 13, 1, D_8007618C);
        }
        break;
    }
    return 1;
}

const s32 D_801C4DE4 = 0;

void func_801CB678(Obj801CB414 *arg0, s32 arg1) {
    Elem801C52C0 *info;
    s32 state;
    s32 orig;
    s32 hit;
    s32 *flag;
    s32 dir;
    Sub801C7410 pos;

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
            func_801C75F4(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C75F4(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C75F4(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C75F4(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C75F4(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C75F4(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C75F4(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C75F4(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C75F4(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CB414);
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
            if (func_801CB550(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CB414);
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
            if (func_801CB550(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CB414);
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
            if (func_801CB550(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CB414);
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
            if (func_801CB550(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CB414);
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
            if (func_801CB550(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CB414);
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
            if (func_801CB550(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CB414);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB550(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CB414);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB550(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CB550(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CB550(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x60:
        func_801C7490(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CB414);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CB414);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CB414);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CB414);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CB414);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CB414);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CB414);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CB414);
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
        func_801C7490(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C7E00);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C7E00);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C7E00);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C7E00);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C7E00);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C7E00);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C7E00);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C7E00);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C7E00);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C7E00);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C7E00);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C7E00);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C7E00);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C7E00);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C7E00);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C7E00);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C7490(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C83F4);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C85A8);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8884);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C8884);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8884);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C7B14);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CC9A8(Obj801C6864 *arg0) {
    arg0->unk50 = func_801CB678;
    arg0->unk54 = func_801C9418;
    arg0->unk58 = func_801CAB18;
    arg0->unk5C = func_801CB028;
    func_801CB374(arg0);
}

s32 func_801CC9F4(Obj801C52C0 *arg0) {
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
            func_801C7690(arg0, 0, 0, 0x100, &arg0->unkCC);
            return 0;
        }
        break;
    }
    return 1;
}

void func_801CCA78(Obj801C52C0 *arg0, s32 arg1) {
    Elem801C52C0 *info;
    s32 state;
    s32 v;
    s32 hit;
    s32 *flag;
    Sub801C7410 pos;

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
            func_801C75F4(arg0, 0x1A);
            return;
        case 4:
            arg0->unkCC.unk2 = 0;
            func_801C75F4(arg0, 0x20);
            return;
        case 6:
            arg0->unkCC.unk2 = 0;
            func_801C75F4(arg0, 0x21);
            return;
        case 15:
            arg0->unkCC.unk2 = 0;
            func_801C75F4(arg0, 0x1B);
            return;
        case 17:
            arg0->unkCC.unk2 = 0;
            func_801C75F4(arg0, 0x22);
            return;
        case 19:
            arg0->unkCC.unk2 = 0;
            func_801C75F4(arg0, 0x23);
            return;
        case 9:
            arg0->unkCC.unk2 = 0;
            func_801C75F4(arg0, 0x1C);
            return;
        case 12:
            arg0->unkCC.unk2 = 0;
            func_801C75F4(arg0, 0x1D);
            return;
        case 21:
            arg0->unkCC = D_80039C78;
            if (arg0->unk3D == 2) {
                func_800775B8(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_801C7B14);
                v = 0x49;
            } else {
                func_800775B8(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_801C7B14);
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
            func_801C7690(arg0, 2, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CC9F4(arg0) != 0) {
                func_801C7690(arg0, 2, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7690(arg0, 4, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CC9F4(arg0) != 0) {
                func_801C7690(arg0, 4, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7690(arg0, 6, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CC9F4(arg0) != 0) {
                func_801C7690(arg0, 6, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7690(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CC9F4(arg0) != 0) {
                func_801C7690(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7690(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CC9F4(arg0) != 0) {
                func_801C7690(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7690(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CC9F4(arg0) != 0) {
                func_801C7690(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7690(arg0, 9, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CC9F4(arg0) != 0) {
                func_801C7690(arg0, 9, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7690(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_801CC9F4(arg0) != 0) {
                func_801C7690(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 0:
        switch (arg0->unk64.unk0) {
        default:
            if (func_801CC9F4(arg0) == 0) {
                break;
            }
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_801C7690(arg0, 0, 0, 0x100, &arg0->unkCC);
            break;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (info->unk0 == 1) {
                arg0->unkCC.unk2 = 0;
            } else {
                if (func_801CC9F4(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x49:
        func_800775B8(arg0, 0x1E, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x4A:
        func_800775B8(arg0, 0x1F, 1, info->unk22, &arg0->unkCC, func_801C7B14);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C7B14);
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
            func_801C7690(arg0, 0, 0, 0x100, &arg0->unkCC);
            state = 0;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1A:
            func_801C7690(arg0, 2, 0, 0x100, &arg0->unkCC);
            state = 1;
            arg0->unk36 &= ~0x10;
            break;
        case 0x20:
            func_801C7690(arg0, 4, 0, 0x100, &arg0->unkCC);
            state = 2;
            arg0->unk36 &= ~0x10;
            break;
        case 0x21:
            func_801C7690(arg0, 6, 0, 0x100, &arg0->unkCC);
            state = 3;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1B:
            func_801C7690(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            state = 6;
            arg0->unk36 &= ~0x10;
            break;
        case 0x22:
            func_801C7690(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            state = 7;
            arg0->unk36 &= ~0x10;
            break;
        case 0x23:
            func_801C7690(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            state = 8;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1C:
            func_801C7690(arg0, 9, 0, 0x100, &arg0->unkCC);
            state = 4;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1D:
            func_801C7690(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            state = 5;
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004EBF8(&arg0->unk64) != 0) {
                    arg0->unk36 &= ~0x10;
                    func_801C7690(arg0, 0, 0, 0x100, &arg0->unkCC);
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
        func_801C7490(arg0, info);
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
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C83F4);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C85A8);
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C7B14);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CD804(Obj801C52C0 *arg0) {
    func_801CAB18(arg0);
    func_8004CC30(D_80040FEC->unk1, D_801A5DC0->unk1300, &arg0->unk8, (arg0->unk122 >> 7) + 0x32, 0x1F40, 0x2710, arg0->unk122 >> 7);
    arg0->unk122 -= 0x100;
    if (arg0->unk122 < 0) {
        arg0->unk122 = 0;
    }
}

void func_801CD89C(Obj801C6864 *arg0) {
    arg0->unk50 = func_801CCA78;
    arg0->unk54 = func_801C9418;
    arg0->unk58 = func_801CD804;
    arg0->unk5C = func_801CB028;
    func_801CB374(arg0);
}
