#include "common.h"
#include "fdat072.h"

INCLUDE_RODATA("asm/USA/fdat072/nonmatchings/fdat072", D_801C4B40);

void func_801C4D28(Obj801C5560 *arg0) {
    Sub8004DE88 v;
    s16 angle;
    s32 flip;
    s32 speed;
    s16 x;

    flip = 0;
    angle = func_80075EB4();
    switch (arg0->unk3C) {
    case 1:
    turn:
        arg0->unk12 = func_800132CC(arg0->unk12, angle, arg0->unk4->unk8);
        if (flip) {
            func_80014728((arg0->unk12 + 0x800) % 0x1000, &v);
        } else {
            func_80014728(arg0->unk12, &v);
        }
        func_80014338(&v, 0x3E8, &arg0->unkCC);
        speed = 0x3E8;
        break;
    case 2:
        angle += 0x200;
        goto turn;
    case 3:
        angle -= 0x200;
        goto turn;
    case 6:
        angle += 0x800;
        goto turn;
    case 7:
        angle += 0x600;
        goto turn;
    case 8:
        angle += 0xA00;
        goto turn;
    case 4:
        angle += 0x400;
        goto turn;
    case 5:
        angle -= 0x400;
        goto turn;
    case 12:
        angle += 0x200;
    case 11:
    back:
        flip = 1;
        goto turn;
    case 13:
        angle -= 0x200;
        goto back;
    default:
        speed = func_800143B8(&arg0->unkCC, 0x1F4, 0x3E8, &arg0->unkCC);
        break;
    }
    x = func_80013390(arg0->unk108, speed, 0x32);
    arg0->unk108 = x;
    func_8004CC30(0xA1, &D_801A5DC0[0]->unk1000[0x300], &arg0->unk8, (x >> 4) + 0x32, 0x1F40, 0x2710, arg0->unk108 >> 5);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C4EE8(Obj801C5560 *arg0, s32 arg1) {
    arg0->unk3C = arg1;
    func_80078598(arg0);
    func_8007732C(arg0, 0, 0, 0, &arg0->unkCC, func_801C4D28);
}

s32 func_801C4F3C(Obj801C5560 *arg0, s32 arg1, s32 arg2) {
    Buf801C4F3C buf;
    Sub8004DE88 vec;

    if (func_800745D0(arg0, &vec, 1, 1, 1, 2) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 0, arg0->unk36, arg1, -600, 200, -arg2, arg2, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk76 = buf.unk18;
        arg0->unk78 = -buf.unk1A;
        arg0->unk7A = 0;
        return 1;
    }
    arg0->unk76 = arg0->unk78 = arg0->unk7A = 0;
    return 0;
}

s32 func_801C5050(Obj801C5560 *arg0, s32 arg1, s32 arg2) {
    Buf801C4F3C buf;
    Sub8004DE88 vec;

    if (func_800745D0(arg0, &vec, 1, 1, 1, 2) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk78, 0, 0, arg0->unk36, arg1, -600, 200, -arg2, arg2, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk76 = buf.unk18;
        arg0->unk78 = -buf.unk1A;
        arg0->unk7A = 0;
        return 1;
    }
    return 0;
}

void func_801C5158(Obj801C5560 *arg0) {
    s32 range;
    s32 width;
    s32 fire1;
    s32 fire2;

    fire1 = 0;
    fire2 = 0;
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0((Obj801C59E8 *)arg0, D_801C6A5C) != 0) {
            func_80078E1C((Obj801C59E8 *)arg0);
        }
        return;
    }
    range = func_80073714(arg0, 0x7FFFFFFF);
    if (range != -1) {
        if (range > 0x2EE0) {
            range = 0x3A98;
            width = 0x640;
            if ((rand() & 0x7F) == 0) {
                fire2 = 1;
            }
        } else {
            range = 0x2EE0;
            width = 0x640;
            if ((rand() & 7) != 0) {
                fire1 = 1;
            } else {
                fire2 = 1;
            }
        }
        if (func_801C4F3C(arg0, range, width) != 0 || func_801C5050(arg0, range, 0x7D0) != 0) {
            if (arg0->unk3F == 0) {
                if (fire1 != 0) {
                    func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C6A80, 1, 0, 1);
                    arg0->unk3F = (rand() & 7) + 0x1E;
                }
                if (fire2 != 0) {
                    func_80077B78(arg0, 0x17, arg0->unk0->unk1E, arg0->unk0->unk21, D_801C6AA0, 2, 0, 1, 0, -0x80, arg0->unk48, 2, 3, 0, 0x80, arg0->unk48);
                    arg0->unk3F = (rand() & 0x1F) + 0x14;
                }
                arg0->unk148 = 0xF;
                arg0->unk14A = 0xB4;
                arg0->unk14B = 0xA0;
                arg0->unk14C = 0x8C;
                arg0->unk15C = 2;
            }
        }
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
    }
}

s32 func_801C539C(Obj801C5560 *arg0, s32 arg1, ...) {
    Sub8004DE88 vec;
    Sub8004DE88 *p;
    s32 idx;

    func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 5:
        if (arg0->unk41 == 1) {
            arg0->unk41 = 6;
        } else if (arg0->unk41 == 6) {
            arg0->unk41 = 1;
        }
        return 0;
    case 8:
        p = *(Sub8004DE88 **)(&arg1 + 1);
        vec.unk0 = (p[0].unk0 + p[1].unk0) >> 1;
        vec.unk4 = (p[0].unk4 + p[1].unk4) >> 1;
        vec.unk2 = p[1].unk2 - 1000;
        func_80075B08(arg0, 1, &vec);
        break;
    case 0:
        if (func_801C4F3C(arg0, 0x2EE0, 0x640) != 0) {
            func_800759A4(arg0, D_801C6AC8[func_80014DFC(8, D_801C6AC0, 1)], &D_80039C78);
        } else {
            idx = func_80014DFC(10, D_801C6AD0, 1);
            if (idx != 0) {
                func_800759A4(arg0, D_801C6ADC[idx], &D_80039C78);
            }
        }
        break;
    }
    return 0;
}

void func_801C550C(Obj801C5560 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C5560(Obj801C5560 *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk50 = func_801C4EE8;
    arg0->unk54 = func_801C539C;
    arg0->unk58 = func_801C5158;
    arg0->unk5C = func_801C550C;
    arg0->unk7C = 0;
    arg0->unk108 = 0;
    arg0->unk41 = 0;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C5600(Obj801C59E8 *arg0) {
    Elem801C70E8 *p;
    Sub8006D4BC *t;
    u8 *tbl;
    s32 speed;
    Sub8004DE88 vec;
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
        if (func_800754D0(arg0, D_801C6BC8) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk44 == 0) {
        arg0->unk42++;
        p = &D_801C6AE8[arg0->unk42];
        arg0->unk44 = p->unk8;
        if (p->unkB != 0xFF) {
            switch (D_8019F518) {
            case 6:
                tbl = D_801C6BF0;
                break;
            case 8:
                tbl = D_801C6BF4;
                break;
            case 21:
                tbl = D_801C6BF8;
                break;
            case 26:
                tbl = D_801C6BFC;
                break;
            case 36:
                tbl = D_801C6C00;
                break;
            default:
                tbl = D_801C6BEC;
                break;
            }
            func_800529F0(0, 0, tbl[p->unkB]);
        }
        if (p->unkE != 0) {
            func_8004D178(p->unkE, NULL, 0x7F, 0x7F, 0);
        }
    } else {
        p = &D_801C6AE8[arg0->unk42];
    }
    func_80014728(arg0->unk10.unk2, &vec);
    speed = ((p[-1].unk4 - p->unk4) * arg0->unk44) / p->unk8 + p->unk4;
    arg0->unk8.unk0 += (vec.unk0 * speed) >> 12;
    arg0->unk8.unk4 += (vec.unk4 * speed) >> 12;
    arg0->unk8.unk2 += ((p[-1].unk2 - p->unk2) * arg0->unk44) / p->unk8 + p->unk2;
    arg0->unk10.unk6 = func_8006E6B4(arg0->unk10.unk6, &arg0->unk8);
    func_8004CC30(0x85, D_801A5DC0[0]->unk1000, &arg0->unk8,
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
            func_8004D178(0x86, D_801A5DC0[0]->unk1100, 0x7F, 0x7F, 0);
        }
        break;
    case 4:
        func_8004E98C(&arg0->unk64, 2, -1, 0);
        func_8004ECA8(&arg0->unk64);
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_8004D178(0x86, D_801A5DC0[0]->unk1100, 0x7F, 0x7F, 0);
        }
        break;
    }
    switch (p->unkA) {
    case 0:
        D_801A26B8[0].unk8.unk0 = arg0->unk8.unk0;
        arg0->unk108 = D_801A26B8[0].unk8.unk2 = arg0->unk8.unk2;
        D_801A26B8[0].unk8.unk4 = arg0->unk8.unk4;
        D_801A26B8[0].unk10.unk6 = arg0->unk10.unk6;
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
        D_801987D8.unk0 &= ~1;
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

void func_801C5C04(Obj801C59E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_8019F52A == 0xFFFF) {
        arg0->unk160 += arg4;
    } else if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0xC8, -1);
        arg0->unk3C.unk0_b[0] = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C5C80(Obj801C59E8 *arg0) {
    arg0->unk36 = 1;
    arg0->unk50 = NULL;
    arg0->unk54 = NULL;
    arg0->unk58 = func_801C5600;
    arg0->unk5C = func_801C5C04;
    arg0->unk42 = 0;
    arg0->unk44 = 0;
    func_8004E98C(&arg0->unk64, 0, 0, 0);
    D_801A26B8[0].unk32 = 1;
    D_801A26B8[0].unk41 = 0;
    D_801A26B8[0].unk10.unk2 = arg0->unk10.unk2;
    D_8019F52A = 0xFFFF;
    D_801987D8.unk0 |= 1;
    D_8019F524[0] |= 0x2400;
    D_801987D8.unk14 = D_801A26B8[0].unk8;
    arg0->unkCC = D_80039C78;
}

void func_801C5D98(Obj801C5EC0 *arg0) {
    Sub801C5D98 *info;
    Elem8019FAB8 *e;
    s32 count;
    Elem801A26B8 *actor;

    info = arg0->unk38;
    e = &D_8019FAB8.unk0[info->unk2];
    count = info->unk3;
    do {
        if (e->unkA != -1) {
            if (e->unk0 == 1) {
                actor = &D_8019FAB8.unk2C00[e->unk1];
                if (info->unk0 == 1 && actor->unk40 == 0xFF) {
                    return;
                }
                if (actor->unk160 >= info->unk0 - 1) {
                    return;
                }
            } else if (e->unk0 != 3) {
                return;
            }
        }
        e++;
    } while (--count != 0);
    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(info->unk4, info->unk5, info->unk6, info->unk8, info->unk9);
    }
}

void func_801C5EC0(Obj801C5EC0 *arg0) {
    Sub801C5EC0 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C5D98;
}

void func_801C5EFC(Obj801C5EFC *arg0) {
    Sub801C6954 *sub;
    s32 hit;
    Sub801C5EFC *task;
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
                task = func_80086854(0, arg0, &D_801C6C04);
                task->unk10 = 5;
                task->unkBC = 0xC8;
                task->unkBA = 0xC8;
                task->unkBE = 0x64;
            }
        }
    }
    sub->unk8++;
}

void func_801C6020(Obj801C6870 *arg0) {
    arg0->unkA += 0x80;
}

void func_801C6034(Obj801C6034 *arg0) {
    Sub8004DE88 vec;
    Sub8004DE88 rot;
    Sub801C6954 *sub;
    Elem801C6524 *wp;

    sub = arg0->unk14;
    wp = (Elem801C6524 *)sub->unkC;
    vec.unk0 = wp->unk0 - arg0->unk0.unk0;
    vec.unk2 = wp->unk2 - arg0->unk0.unk2;
    vec.unk4 = wp->unk4 - arg0->unk0.unk4;
    func_80014AE4(vec.unk0, vec.unk2, vec.unk4, &rot);
    arg0->unk8 = func_800132CC(arg0->unk8, rot.unk0, arg0->unk2C);
    arg0->unkA = func_800132CC(arg0->unkA, rot.unk2 - 0x400, arg0->unk2C);
    arg0->unkC = func_800132CC(arg0->unkC, rot.unk4, arg0->unk2C);
    func_80014338(&vec, arg0->unk2A, &vec);
    arg0->unk0.unk0 += vec.unk0;
    arg0->unk0.unk2 += vec.unk2;
    arg0->unk0.unk4 += vec.unk4;
    if (arg0->unk0.unk0 >= wp->unk0 - 0x20 && arg0->unk0.unk0 <= wp->unk0 + 0x20 &&
        arg0->unk0.unk2 >= wp->unk2 - 0x28 && arg0->unk0.unk2 <= wp->unk2 + 0x20 &&
        arg0->unk0.unk4 >= wp->unk4 - 0x20 && arg0->unk0.unk4 <= wp->unk4 + 0x20) {
        if (wp->unk28 != 0) {
            sub->unkC = (u32)&D_80198B08[wp->unk28];
        } else {
            wp = &D_80198B08[arg0->unk28];
            sub->unkC = (u32)wp;
            arg0->unk0.unk0 = wp->unk0;
            arg0->unk0.unk2 = wp->unk2;
            arg0->unk0.unk4 = wp->unk4;
        }
    }
    arg0->unkE = func_8006E6B4(arg0->unkE, &arg0->unk0);
}

void func_801C6260(Obj801C5EFC *arg0) {
    Sub801C6954 *sub;
    Obj801C59E8 *p;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    Sub8004DE88 v2;
    Sub8004DE88 v1;

    sub = arg0->unk14;
    if ((++sub->unk8 & 7) == 0) {
        p = D_801A26B8;
        i = 16;
        do {
            if (p->unk0 != NULL) {
                dx = (p->unk8.unk0 - arg0->unk0) >> 2;
                dy = (p->unk8.unk2 - arg0->unk2) >> 2;
                dz = (p->unk8.unk4 - arg0->unk4) >> 2;
                if (dx * dx + dy * dy + dz * dz < sub->unkC) {
                    func_801C636C(arg0, &v1, &v2, &v2, 0);
                }
            }
            p++;
        } while (--i != 0);
    }
}

s32 func_801C636C(Obj801C636C *arg0, s32 arg1) {
    Sub801C6954 *sub;
    s32 hit;
    Sub8004DE88 pos;
    Sub801C636C params;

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
            pos.unk0 = arg0->unk0.unk0;
            pos.unk4 = arg0->unk0.unk4;
            pos.unk2 = arg0->unk0.unk2 - (arg0->unk20 >> 1);
            func_80086854(0, (Obj801C5EFC *)&pos, &D_801C6C08);
            func_800873F8(arg0, &pos, 10, 20, 8, 0);
        }
        if (arg0->unk24 != 0) {
            params.unk0 = 0x17;
            params.unk2 = arg0->unk26;
            params.unk4 = arg0->unk25;
            params.unk8 = arg0->unk0;
            func_80087798(0, arg0, &params, arg0->unk24, 1);
        }
        if (arg0->unk22 != 0) {
            arg0->unk0.unk6 = D_80198B08[arg0->unk22].unk6;
            sub->unk0 = func_801C5EFC;
            sub->unk8 = 0;
        } else {
            arg0->unk0.unk6 = -1;
            arg0->unk14 = NULL;
            arg0->unk1C |= 0x8000;
            func_80073170();
        }
        return 0;
    }
}

void func_801C6524(Obj801C6954 *arg0) {
    u16 temp;

    arg0->unk14 = func_80073674(8);
    arg0->unk14->unk4 = func_801C636C;
    switch (arg0->unk23) {
    case 1:
        arg0->unk14->unk0 = func_801C6020;
        break;
    case 2:
        arg0->unk14->unk0 = func_801C6034;
        arg0->unk14->unkC = (u32)&D_80198B08[arg0->unk28];
        break;
    case 3:
        arg0->unk14->unk0 = func_801C6260;
        temp = arg0->unk28;
        arg0->unk14->unkC = (u32)(temp * temp) >> 4;
        arg0->unk14->unk8 = rand() & 0x1F;
        break;
    }
    arg0->unk14->unk9 = 0;
}

void func_801C6638(Obj801C6638 *arg0) {
    Sub801C6638 box;
    Obj801C59E8 *p;
    u16 *flags;
    s32 i;

    box.unk0.unk0 = arg0->unk0 + (arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0 + (arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk2 + (arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk2 + (arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk4 + (arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk4 + (arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (D_801A26C0 >= box.unk0.unk0 && D_801A26C0 <= box.unk8.unk0 &&
            D_801A26C2 >= box.unk0.unk2 && D_801A26C2 <= box.unk8.unk2 &&
            D_801A26C4 >= box.unk0.unk4 && D_801A26C4 <= box.unk8.unk4) {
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
        p = D_801A2828;
        i = 15;
        do {
            if (p->unk0 != NULL && (p->unk36 & 0x100)) {
                if (p->unk8.unk0 < box.unk0.unk0 || p->unk8.unk0 > box.unk8.unk0 ||
                    p->unk8.unk2 < box.unk0.unk2 || p->unk8.unk2 > box.unk8.unk2 ||
                    p->unk8.unk4 < box.unk0.unk4 || p->unk8.unk4 > box.unk8.unk4) {
                    if (p->unk54 != NULL) {
                        p->unk54(p, 8, &box);
                    }
                }
            }
            p++;
        } while (--i != 0);
    }
}

void func_801C6954(Obj801C6954 *arg0) {
    Sub801C6954 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6638;
}

void func_801C6990(void) {
}

void func_801C6998(void) {
    D_801AC80C = 0;
    func_80078B14(&D_8019FB68.unk2CC0, &D_8019FB68);
    D_8019F51C->unk20[D_8019FB68.unk2CC0.unkE](&D_8019FB68.unk2CC0);
}

void func_801C69FC(void) {
    u16 *p;

    if (D_801C6C0C < 0x1000) {
        func_8008A798(D_801C6C0C++);
    }
    p = &D_8019F52A;
    if (*p == 0xFFFE) {
        *p = 0;
        D_801AC80C = 1;
    }
}
