#include "common.h"
#include "fdat016.h"

void func_801C5384(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C52D0 *arg4, void (*arg5)()) {
    Sub801C52D0 sp18;
    Sub801C52D0 sp20;
    Sub801C52D0 sp28;
    s32 step;
    s32 unk6;
    s32 unk8;

    func_80076548(arg0, 0xC0, arg5);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    unk6 = arg0->unk64.unk6;
    unk8 = arg0->unk64.unk8;
    sp18.unk0 = arg4->unk0 >> 6;
    sp18.unk2 = arg4->unk2 >> 6;
    sp18.unk4 = arg4->unk4 >> 6;
    step = func_8004E06C(&sp18, &sp20, unk6, unk8, arg0->unk64.unk4);
    sp18 = sp20;
    if (func_80074CA0(arg0, &arg0->unk8, &sp28, &sp20) != 0) {
        if (arg0->unk54 != NULL) {
            arg0->unk54(arg0, 4);
        }
        if (((sp18.unk0 - sp20.unk0) >= 0 ? (sp18.unk0 - sp20.unk0) : -(sp18.unk0 - sp20.unk0)) > 6) {
            arg4->unk0 = (sp20.unk0 << 6) / step;
        }
        if (((sp18.unk4 - sp20.unk4) >= 0 ? (sp18.unk4 - sp20.unk4) : -(sp18.unk4 - sp20.unk4)) > 6) {
            arg4->unk4 = (sp20.unk4 << 6) / step;
        }
        if (abs(sp20.unk2) > 0x20 || arg0->unk2C >= arg0->unk8.unk2 + (arg0->unk2A >> 1)) {
            arg4->unk2 = (sp20.unk2 << 6) / step;
        }
    }
    func_8004DFF8(&arg0->unk64, step, &sp20);
}

void func_801C55C0(Obj801C52C0 *arg0) {
    Sub801C52D0 sp28;
    s32 dist;

    func_800784F8(arg0, 0x190, 0x12C, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto gravity;
        }
        arg0->unk36 &= ~0x10;
    }
    if (arg0->unk40 == 0xFF) {
        func_80075FC0((Obj801CC640 *)arg0);
        func_80075BC0(arg0, &sp28);
        if (sp28.unk2 <= 0 || arg0->unkCC.unk2 > 0x4B0) {
            arg0->unkCC.unk2 -= 0x80;
            if (arg0->unkCC.unk2 < -0xA00) {
                arg0->unkCC.unk2 = -0xA00;
            }
            goto after_gravity;
        }
    }
gravity:
    arg0->unkCC.unk2 += 0x100;
    if (arg0->unkCC.unk2 > 0x2580) {
        arg0->unkCC.unk2 = 0x2580;
    }
after_gravity:
    if (arg0->unk3C == 0) {
        arg0->unk15C ^= 4;
        func_80014728(arg0->unk10.unk2, &sp28);
        sp28.unk0 = sp28.unk0;
        sp28.unk4 = sp28.unk4;
        arg0->unkCC.unk0 += sp28.unk0;
        arg0->unkCC.unk4 += sp28.unk4;
        dist = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
        if (dist > 9600 * 9600) {
            dist = SquareRoot0(dist);
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 9600) / dist;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 9600) / dist;
        }
    } else {
        arg0->unk15C &= ~4;
    }
    func_8004C98C(0x88, D_801A5DC0->unk1000, &arg0->unk8, &arg0->unkCC, 0x64, 0x2AF8, 0x2EE0, 0, 0x32);
    if (func_8004F080((Sub801C5798 *)&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C5844(Obj801C52C0 *arg0, s32 arg1) {
    Sub801C52D0 vec;
    Sub801C52D0 rot;
    s16 absX;
    s16 absY;
    s32 dir;

    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (arg1) {
    case 0:
        func_80075BC0(arg0, &vec);
        func_80014AE4(vec.unk0, vec.unk2, vec.unk4, &rot);
        if (rot.unk0 > 0x800) {
            rot.unk0 -= 0x1000;
        }
        rot.unk2 -= arg0->unk10.unk2;
        if (rot.unk2 > 0x800) {
            rot.unk2 -= 0x1000;
        }
        absX = abs(rot.unk0);
        absY = abs(rot.unk2);
        if (absX < 0x20 && absY < 0x40) {
            dir = 0;
        } else if (absX > absY) {
            if (rot.unk0 > 0) {
                dir = 2;
            } else {
                dir = 1;
            }
        } else if (rot.unk2 > 0) {
            dir = 3;
        } else {
            dir = 4;
        }
        func_801C5384(arg0, dir, 1, 0x200, &arg0->unkCC, func_801C55C0);
        break;
    case 0x81:
        func_801C5384(arg0, arg0->unk64.unk0, 0, 0x200, &arg0->unkCC, func_801C55C0);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C59F8(Obj801C52C0 *arg0) {
    Buf801C59F8 buf;
    Sub801C52D0 sp60;
    Sub801C52D0 sp68;
    Sub801C52D0 sp70;
    Sub801C52D0 sp78;
    Obj801C59F8 *obj;

    obj = (Obj801C59F8 *)arg0;
    if (func_800745D0(arg0, &sp60, 0, 0, 1, 1) != 0 &&
        func_80073C2C(obj->unk48, &sp60, obj->unk10.unk2, 0, 0, obj->unk36, 10000, -0x80, 0x400, -0x400, 0x400, &buf) != 0 &&
        (buf.unk10.unk6 & 2)) {
        sp68.unk0 = buf.unk10.unk0 - obj->unk108.unk0;
        sp68.unk2 = buf.unk10.unk2 - obj->unk108.unk2;
        sp68.unk4 = buf.unk10.unk4 - obj->unk108.unk4;
        obj->unk108 = buf.unk10;
        func_80015258(&sp60, &obj->unk10, 0x384, &buf.unk10, &sp68, &sp70, &sp78, 3);
        obj->unk76.unk0 = sp78.unk0;
        obj->unk76.unk2 = -sp78.unk2;
        return 1;
    }
    obj->unk76 = D_80039C78;
    return 0;
}

void func_801C5B7C(Obj801C52C0 *arg0) {
    Sub801C5B7C *sub;

    func_80078598(arg0);
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CDC20) != 0) {
            func_80078E1C(arg0);
        }
        if (D_801A5DC4 & 3) {
            func_80086F20(0, &arg0->unk8, 0x29, 0x50, (rand() & 3) + 6, &D_80039C78, D_8019F52E, D_801CDC44, D_801CDC48)->unk12 = 0x14;
        }
    } else if (func_801C59F8(arg0) != 0) {
        if ((*(s32 *)&arg0->unk3C & 0xFFFF00) == 0xC000) {
            if (rand() < 0xA3E) {
                arg0->unk3E = 5;
            }
        } else if (arg0->unk3F == 0) {
            sub = arg0->unk0;
            func_80077B78(arg0, 0x17, sub->unk1C, sub->unk20, D_801CDC4C, 1, 0, 1);
            arg0->unk3F = 1;
            arg0->unk148 = 0xF;
            arg0->unk14A = 0xB4;
            arg0->unk14B = 0xA0;
            arg0->unk14C = 0x8C;
            arg0->unk15C |= 1;
            arg0->unk3E--;
        } else {
            arg0->unk3F--;
        }
    }
}

void func_801C5D24(Obj801C52C0_fdat000 *arg0, s32 arg1, s32 arg2) {
    Sub801C52D0 vec;

    vec.unk0 = func_80014D78(2000) - 1000;
    vec.unk4 = func_80014D78(2000) - 1000;
    vec.unk2 = arg2 - func_80014D78(1000);
    func_800759A4(arg0, arg1, (u8 *)&vec);
}

void func_801C5DA0(s32 arg0, s32 arg1, s32 arg2) {
    Sub801C52D0 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = arg2 - func_80014D30(1000);
    func_80075A18(arg0, arg1, &vec);
}

void func_801C5E14(s32 arg0, s32 arg1, s32 arg2) {
    Sub801C52D0 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = arg2 - func_80014D30(1000);
    func_80075A54(arg0, arg1, &vec);
}

INCLUDE_RODATA("asm/USA/fdat016/nonmatchings/fdat016", D_801C4B40);

s32 func_801C5E88(Obj801C6A60 *arg0, s32 arg1, ...) {
    Sub801C5E88 seg;
    Sub801C52D0 hitPos;
    s32 yOff;
    s32 r;

    func_80073714((Obj801C52C0_fdat000 *)arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 4:
        if (arg0->unk40 != 0xFF) {
            func_80078598((Obj801C52C0 *)arg0);
            if (arg0->unk2E != 0x7FFF && arg0->unk2C != 0x7FFF) {
                arg0->unk8.unk2 = arg0->unk2C;
            }
            arg0->unk40 = 0;
        }
        break;
    case 1:
    case 2:
        arg0->unk42 = 0;
        arg0->unk44 = func_80073904();
        r = rand() & 0xF;
        goto pick;
    case 5:
        return 0;
    default:
        seg.unk0 = arg0->unk8.unk0;
        seg.unkC = arg0->unk8.unk0 + (arg0->unkCC.unk0 >> 4);
        seg.unk4 = arg0->unk8.unk2;
        seg.unk10 = arg0->unk8.unk2 + (arg0->unkCC.unk2 >> 4);
        seg.unk8 = arg0->unk8.unk4;
        seg.unk14 = arg0->unk8.unk4 + (arg0->unkCC.unk4 >> 4);
        yOff = (func_800705D8(&seg, &hitPos, 6) != 0) ? -500 : 0;
        break;
    }

    if (arg0->unk42 != 0) {
        return 0;
    }
    r = rand() & 0x3F;
pick:
    switch (r) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        func_801C5D24((Obj801C52C0_fdat000 *)arg0, 0, yOff);
        break;
    case 8:
    case 9:
        func_801C5DA0((s32)arg0, 0, yOff);
        break;
    case 10:
    case 11:
        func_801C5E14((s32)arg0, 0, yOff);
        break;
    }
    return 0;
}

void func_801C6080(Obj801C6A60 *arg0, Sub801C6080 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 dir;
    s32 angle;

    if (arg1->unk4 != 0) {
        arg0->unk3C.unk0_b[0] = 0x81;
        arg0->unk36 |= 0x10;
        angle = (func_80075798(arg0, arg1, arg2, arg3, 0xF33, &arg0->unkCC) - 0x200) & 0xFFF;
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        switch (angle >> 10) {
        case 0:
            dir = 2;
            break;
        case 1:
            dir = 4;
            break;
        case 2:
            dir = 1;
            break;
        case 3:
            dir = 3;
            break;
        }
        arg0->unk3C.unk0_b[0] = 0x81;
        arg0->unk36 |= 0x10;
        func_801C5384((Obj801C52C0 *)arg0, dir, 0, 0x200, &arg0->unkCC, func_801C55C0);
    }
    if (arg0->unk160 == 0) {
        func_80075418(arg0, (s32)arg1, arg4, 0xFA, -1);
        arg0->unkCC.unk6 = -1;
    } else {
        arg0->unkCC.unk6 = func_80075750(arg0, arg4);
    }
}

void func_801C61F8(Obj801C6A60 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C5844;
    arg0->unk54 = func_801C5E88;
    arg0->unk58 = func_801C5B7C;
    arg0->unk5C = func_801C6080;
    arg0->unk64.unk18 = 0;
    arg0->unk164 <<= 2;
    arg0->unkCC = D_80039C78;
    arg0->unk42 = 0;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C62CC(arg0)
Obj801C6A60 *arg0;
{
    Elem801C5F00 *elem;
    Elem801CA2EC *elem2;
    Task801C6D58 *task;
    Sub801C52D0 pad;
    Sub801C52D0 vec;

    if (arg0->unk40 != 0xFF) {
        elem = &D_801D0B68[arg0->unkFC];
        if (arg0->unk40 == 0) {
            func_800869F0(0, &arg0->unk8, 0x190, 8, &D_801CDC6C);
            func_800873F8((Obj801C7AB8 *)elem, &arg0->unk8, 0x1E, 0x14, 0x28, 0);
            elem2 = &D_80198B08[arg0->unkFF];
            elem2->unk1C &= 0x7FFF;
            elem2->unk0 = arg0->unk8.unk0;
            elem2->unk2 = arg0->unk8.unk2;
            elem2->unk4 = arg0->unk8.unk4;
            elem2->unkA = arg0->unk10.unk2;
            elem2->unkE = func_8006E6B4(0, &arg0->unk8);
destroy:
            func_80078E1C((Obj801C52C0 *)arg0);
            func_8006D39C((Obj801C730C *)elem);
            return;
        }
        if (arg0->unk40 & 1) {
            vec.unk0 = arg0->unk8.unk0 + func_80014D78(0x320) - 0x190;
            vec.unk4 = arg0->unk8.unk4 + func_80014D78(0x320) - 0x190;
            vec.unk2 = arg0->unk8.unk2 - func_80014D78(0xC8);
            func_80086854(0, &vec, D_801CDC70);
            func_800873F8((Obj801C7AB8 *)elem, &arg0->unk8, 0x1E, 0xA, 5, 0);
        }
        arg0->unk40--;
    }

    switch (arg0->unk42) {
    case 0:
        if (arg0->unk108.h.unk2 <= 0) {
            arg0->unk42 = 1;
            arg0->unk108.h.unk0 = 0;
            arg0->unk10C = 0x1B8;
        } else if (arg0->unk108.h.unk2 < 0x800) {
            arg0->unk108.h.unk0 = ((arg0->unk108.h.unk2 + 0x33) * 5) >> 8;
        }
        arg0->unk10C++;
        break;
    case 1:
        if (--arg0->unk10C == 0) {
            arg0->unk42 = 2;
        }
        break;
    case 2:
        if (arg0->unk8.unk0 < -30000 || arg0->unk8.unk0 > 30000 || arg0->unk8.unk4 < -30000 || arg0->unk8.unk4 > 30000) {
            elem = &D_801D0B68[arg0->unkFC];
            goto destroy;
        }
        if (arg0->unk10C++ & 1) {
            if (++arg0->unk108.h.unk0 > 0x28) {
                arg0->unk108.h.unk0 = 0x28;
            }
        }
        break;
    case 3:
        arg0->unk108.h.unk0 -= 2;
        if (arg0->unk108.h.unk0 < 0) {
            arg0->unk108.h.unk0 = 0;
        }
        break;
    }

    if (arg0->unk108.h.unk0 > 0) {
        elem = &D_801D0B68[arg0->unkFC];
        arg0->unk108.h.unk2 -= arg0->unk108.h.unk0;
        task = elem->unk2C;
        func_80014728(arg0->unk10.unk2, &task->unk8);
        task->unk8.unk0 = (task->unk8.unk0 * arg0->unk108.h.unk0) >> 12;
        task->unk8.unk4 = (task->unk8.unk4 * arg0->unk108.h.unk0) >> 12;
        func_80072548(elem);
        arg0->unk8.unk0 = elem->unk10.unk0;
        arg0->unk8.unk4 = elem->unk10.unk4;
        arg0->unk10E -= arg0->unk108.h.unk0;
        if (arg0->unk10E <= 0) {
            arg0->unk10E += 0x320;
            func_8004CC30(0x8B, NULL, &arg0->unk8, 0x78, 0x2EE0, 0x32C8, 0);
        }
    }
}

void func_801C66DC(Obj801C6A60 *arg0) {
    Sub801C52D0 sp20;
    Sub801C52D0 sp28;
    s32 hit;
    Sub801C52D0 *pos;
    s32 dx;
    s32 dz;
    s32 a;
    s32 b;

    func_801C62CC(arg0);
    if (arg0->unk108.h.unk0 > 0) {
        func_80014728(arg0->unk10.unk2, &sp28);
        sp20.unk0 = arg0->unk8.unk0 + ((sp28.unk0 * 625) >> 12);
        sp20.unk4 = arg0->unk8.unk4 + ((sp28.unk4 * 625) >> 12);
        sp20.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &sp20, 0xFA, 0xFA);
        if (hit != 0) {
            pos = func_80074280(hit);
            dx = pos->unk0 - arg0->unk8.unk0;
            a = abs(a);
            dz = pos->unk4 - arg0->unk8.unk4;
            b = abs(b);
            if (a > 0) {
                a = 1;
            } else if (a < 0) {
                a = -1;
            }
            if (b > 0) {
                b = 1;
            } else if (b < 0) {
                b = -1;
            }
            sp28.unk0 = dx;
            sp28.unk4 = dz;
            func_800835E8(0, hit, D_801CDC74, &sp28, &arg0->unk8);
        }
    }
    if ((arg0->unk42 == 0 && arg0->unk10C == 0x16) || (arg0->unk42 == 1 && arg0->unk10C == 0x42)) {
        func_8004CC30(0x8C, NULL, &arg0->unk8, 0x7F, 0xEA60, 0x101D0, 0);
    }
    if (arg0->unk42 == 1 && arg0->unk10C == 0x6E) {
        func_800529F0(0, 0, 5);
    }
    func_8004CC30(0x8A, D_801A5DC0->unk1000, &arg0->unk8, 0x78, 0x3E80, 0x4268, arg0->unk108.h.unk0 - 0x28);
}

void func_801C68E4(void) {
    func_801C62CC();
}

void func_801C6904(Obj801C6A60 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C5B7C *p;
    s32 i;

    if (arg0->unk160 != 0) {
        return;
    }
    arg0->unk42 = 3;
    if (arg0->unk40 == 0xFF) {
        p = arg0->unk0 + 1;
        i = arg0->unkFE;
        while (--i != -1) {
            if (p->unk0 == 1) {
                D_801A26B8[p->unk1].unk42 = 3;
            }
            p++;
        }
    }
    func_80075418(arg0, arg1, arg4, 0x64, -1);
}

void func_801C69BC(Obj801C6A60 *arg0) {
    D_801D0B94[arg0->unkFC].unk0->unk10 = arg0 - D_801A26B8;
    arg0->unk36 = 1;
    arg0->unk108.h.unk0 = 0x28;
    arg0->unk64.unk6 = 0xFA;
    arg0->unk64.unk8 = 0xFA;
    arg0->unk50 = NULL;
    arg0->unk54 = NULL;
    arg0->unk10C = 0;
    arg0->unk42 = 0;
    arg0->unk32 |= 5;
    arg0->unk108.h.unk2 = arg0->unk100;
    arg0->unk10E = arg0->unkFE * 1250;
}

void func_801C6A60(Obj801C6A60 *arg0) {
    func_801C69BC(arg0);
    arg0->unk58 = func_801C66DC;
    arg0->unk5C = func_801C6904;
}

void func_801C6AA0(Obj801C6A60 *arg0) {
    func_801C69BC(arg0);
    arg0->unk58 = func_801C68E4;
    arg0->unk5C = func_801C6904;
}

void func_801C6AE0(Obj801C6A60 *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108.ptr = D_801CDC7C;
    func_801CDBD4((Obj801C52C0 *)arg0);
}

void func_801C6B10(Obj801C6A60 *arg0) {
    Elem801C70E8 *p;
    Sub8006D4BC *t;
    u8 *tbl;
    s32 speed;
    Sub801C52D0 vec;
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
        if (func_800754D0(arg0, D_801CE2A0) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (arg0->unk44 == 0) {
        arg0->unk42++;
        p = &D_801CE1C0[arg0->unk42];
        arg0->unk44 = p->unk8;
        if (p->unkB != 0xFF) {
            switch (D_8019F518) {
            case 6:
                tbl = D_801CE2C8;
                break;
            case 8:
                tbl = D_801CE2CC;
                break;
            case 21:
                tbl = D_801CE2D0;
                break;
            case 26:
                tbl = D_801CE2D4;
                break;
            case 36:
                tbl = D_801CE2D8;
                break;
            default:
                tbl = D_801CE2C4;
                break;
            }
            func_800529F0(0, 0, tbl[p->unkB]);
        }
        if (p->unkE != 0) {
            func_8004D178(p->unkE, NULL, 0x7F, 0x7F, 0);
        }
    } else {
        p = &D_801CE1C0[arg0->unk42];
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
        arg0->unk108.h.unk0 = D_801A26B8[0].unk8.unk2 = arg0->unk8.unk2;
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
        D_801A26B8[0].unk8.unk2 = arg0->unk108.h.unk0 += rise >> 6;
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

void func_801C7114(Obj801C6A60 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_8019F52A == 0xFFFF) {
        arg0->unk160 += arg4;
    } else if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0xC8, -1);
        arg0->unk36 |= 0x10;
        arg0->unk3C.unk0_b[0] = 0;
    }
}

void func_801C7190(Obj801C6A60 *arg0) {
    arg0->unk36 = 1;
    arg0->unk50 = NULL;
    arg0->unk54 = NULL;
    arg0->unk58 = func_801C6B10;
    arg0->unk5C = func_801C7114;
    arg0->unk42 = 0;
    arg0->unk44 = 0;
    func_8004E98C(&arg0->unk64, 0, 0, 0);
    D_801A26B8[0].unk32 = 1;
    D_801A26B8[0].unk41 = 0;
    D_8019F52A = 0xFFFF;
    D_801A26B8[0].unk10.unk2 = arg0->unk10.unk2;
    D_801987D8[0] |= 1;
    D_8019F524[0] |= 0x2400;
    ((Obj801987D8 *)D_801987D8)->unk14 = D_801A26B8[0].unk8;
    arg0->unkCC = D_80039C78;
}

s32 func_801C72A8(Obj801C72A8 *arg0, s32 arg1, s32 arg2, ...) {
    s32 *ap;

    ap = &arg2;
    if (arg1 == 0x8000) {
        func_80075350(&D_801A26B8[arg0->unk2C->unk10], ap[1], ap[2], ap[3]);
    }
    return 0;
}

void func_801C730C(Obj801C730C *arg0) {
    s32 unused[36];
    Task801C6D58 *task;

    task = func_80072120(1);
    arg0->unk2C = task;
    task->unk0 = 0;
    arg0->unk2C->unk4 = func_801C72A8;
}

void func_801C7350(Obj801C730C *arg0) {
    func_801C730C(arg0);
}

void func_801C7370(Obj801C730C *arg0) {
    func_801C730C(arg0);
}

s32 func_801C7390(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C52D0 sp18;
    Sub801C7390_20 sp20;
    s32 *ap;
    Sub801C7390 *info;
    s32 hp;

    ap = &arg2;
    if (arg1 == 0x8000) {
        info = (Sub801C7390 *)arg0->unk38;
        hp = info->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Arg801C7390 *)ap[1])->unk2;
        if (hp <= 0) {
            sp18.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            sp18.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            sp18.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            info->unk0 = 0xFFFF;
            if (info->unk4 != 0) {
                func_8004CE44(info->unk4, &arg0->unk10, info->unk5, 0);
            }
            if (info->unk3 != 0) {
                D_801CE2DC.unk1 = D_801CE2E0.unk1 = info->unk3 * 100;
                func_800869F0(0, &sp18, D_801CE2DC.unk1, info->unk3 * 2 - 1, &D_801CE2DC);
            }
            if (info->unk2 != 0) {
                func_800873F8((Obj801C7AB8 *)arg0, &arg0->unk10, 0x1E, 0x14, info->unk2, 0);
            }
            if (info->unkC != 0 && info->unkC != 0x63) {
                sp20.unk0 = 0x17;
                sp20.unk2 = info->unkE;
                sp20.unk4 = info->unkD;
                func_80087798(0, &sp18, &sp20, info->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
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

void func_801C75E8(Obj801C730C *arg0) {
    Task801C6D58 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C7390;
}

void func_801C7624(Obj801C730C *arg0) {
    Task801C6D58 *task;
    Sub801C7624 *info;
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

s32 func_801C76C0(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C76E4(Obj801C730C *arg0) {
    s32 unused[36];
    Task801C6D58 *task;

    task = func_80072120(4);
    arg0->unk2C = task;
    task->unk10 = arg0->unk38->unk2 * 22;
    arg0->unk2C->unk0 = func_801C7624;
    arg0->unk2C->unk4 = func_801C76C0;
}

void func_801C7758(Obj801C78F4 *arg0) {
    Task801C788C *task;
    s32 hit;
    s32 dx;
    s32 dy;
    s32 dz;
    Sub801C7758 *res;

    if (arg0->unk1C & 0x8000) {
        return;
    }
    task = arg0->unk14;
    if (!(task->unk8 & 7)) {
        hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            dx = D_801A26C0 - arg0->unk0.unk0;
            dy = D_801A26C2 - arg0->unk0.unk2;
            dz = D_801A26C4 - arg0->unk0.unk4;
            if (SquareRoot0(dx * dx + dy * dy + dz * dz) < 0x2EE0) {
                func_80086F20(0, &arg0->unk0, 0x29, 0x50, (rand() & 3) + 6, &D_801CE2E4, D_8019F52E, D_801CE2EC, D_801CE2F0)->unk12 = 0x50;
                res = func_80086854(0, &arg0->unk0, D_801CE2F4);
                res->unk10 = 5;
                res->unkBC = 0x190;
                res->unkBA = 0x190;
                res->unkBE = 0x64;
            }
        }
    }
    task->unk8++;
}

void func_801C78F4(Obj801C78F4 *arg0) {
    Task801C788C *task;

    task = func_80073674(1);
    arg0->unk14 = task;
    task->unk0 = func_801C7758;
}

s32 func_801C7930(Obj801C7AB8 *arg0, s32 arg1) {
    Sub801C52D0 sp18;
    s32 hit;

    if (arg1 == 0) {
        if (func_8008A0B0(arg0->unk22, arg0->unk23, arg0->unk24, arg0->unk26, arg0->unk27) != 0) {
            if (arg0->unk28 != 0) {
                arg0->unk6 = -1;
                arg0->unk14 = NULL;
                func_80073170();
            }
        }
        return 1;
    }
    if (arg0->unk28 == 2) {
        func_8008A0B0(arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2E, arg0->unk2F);
        hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            sp18.unk0 = arg0->unk0;
            sp18.unk4 = arg0->unk4;
            sp18.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, &sp18, D_801CE2F8);
            func_800873F8(arg0, &sp18, 0xA, 0x14, 8, 0);
        }
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0xC000;
        func_80073170();
    }
    return 1;
}

s32 func_801C7A70(s32 arg0, s32 arg1) {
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

void func_801C7AB8(Obj801C7AB8 *arg0) {
    Sub801C7AB8 *task;

    if (func_801C7A70(arg0->unk22, arg0->unk24) != 0 && func_801C7A70(arg0->unk2A, arg0->unk2C) != 0) {
        task = func_80073674(4);
        arg0->unk14 = task;
        task->unk4 = func_801C7930;
        return;
    }
    arg0->unk6 = -1;
}

void func_801C7B2C(Obj801C7B2C *arg0) {
    Sub801C52D0 v0;
    Sub801C52D0 v1;

    v0.unk0 = arg0->unk0.unk0 + (arg0->unk22 << 8);
    v0.unk2 = arg0->unk0.unk2 + (arg0->unk23 << 8);
    v0.unk4 = arg0->unk0.unk4 + (arg0->unk24 << 8);
    v1.unk0 = arg0->unk0.unk0 + (arg0->unk25 << 8);
    v1.unk2 = arg0->unk0.unk2 + (arg0->unk26 << 8);
    v1.unk4 = arg0->unk0.unk4 + (arg0->unk27 << 8);
    func_8004D610(&v0, &v1, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C7C0C(Obj801C7AB8 *arg0) {
    Sub801C7AB8 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C7B2C;
}

void func_801C7C48(Obj801C7C48 *arg0) {
    Seg801C7DA8 box;
    Obj801C6A60 *ent;
    s32 i;

    box.unk0.unk0 = arg0->unk0.unk0 + (arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0.unk0 + (arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk0.unk2 + (arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk0.unk2 + (arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk0.unk4 + (arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk0.unk4 + (arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (D_801A26C0 >= box.unk0.unk0 && D_801A26C0 <= box.unk8.unk0 &&
            D_801A26C2 >= box.unk0.unk2 && D_801A26C2 <= box.unk8.unk2 &&
            D_801A26C4 >= box.unk0.unk4 && D_801A26C4 <= box.unk8.unk4) {
            ((u16 *)&D_800411C6)[-0x10B] |= 1 << arg0->unk28;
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
        ent = (Obj801C6A60 *)&D_801A2828;
        for (i = 15; i != 0; ent++, i--) {
            if (ent->unk0 != NULL && (ent->unk36 & 0x100) &&
                (ent->unk8.unk0 < box.unk0.unk0 || ent->unk8.unk0 > box.unk8.unk0 ||
                 ent->unk8.unk2 < box.unk0.unk2 || ent->unk8.unk2 > box.unk8.unk2 ||
                 ent->unk8.unk4 < box.unk0.unk4 || ent->unk8.unk4 > box.unk8.unk4)) {
                if (ent->unk54 != NULL) {
                    ent->unk54(ent, 8, &box);
                }
            }
        }
    }
}

void func_801C7F64(Obj801C7AB8 *arg0) {
    Sub801C7AB8 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C7C48;
}

void func_801C7FA0(void) {
}

void func_801C7FA8(void) {
    Elem801C85FC *elem;
    s32 i;

    D_801AC80C = 0;
    func_80078B14(&D_801A2828, (u8 *)&D_801A2828 - 0x2CC0);
    D_8019F51C->unk20[D_801A2828.unkE](&D_801A2828);
    elem = (Elem801C85FC *)((u8 *)&D_801A2828 - 0x2C94);
    for (i = 5; i != 0; i--) {
        D_801D0B94[elem->unk22].unk8 &= ~0xFFF;
        elem++;
    }
}

void func_801C804C(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 idx;
    s32 count;
    u16 *flag;
    Elem801C85FC *elem;
    Elem801C85FC *elem2;
    Obj801C6A60 *obj1;
    Obj801C6A60 *obj;

    if (rand() < 0x290) {
        D_801CE2FC = func_80014D78(0x201) - 0x100;
        D_801CE300 = func_80014D78(0x201) - 0x100;
    }
    if (*(s16 *)D_8019F52E < D_801CE2FC) {
        (*(s16 *)D_8019F52E)++;
    } else if (*(s16 *)D_8019F52E > D_801CE2FC) {
        (*(s16 *)D_8019F52E)--;
    }
    if (*(s16 *)D_8019F532 < D_801CE300) {
        (*(s16 *)D_8019F532)++;
    } else if (*(s16 *)D_8019F532 > D_801CE300) {
        (*(s16 *)D_8019F532)--;
    }
    if (D_801CE304 < 0x1000) {
        func_8008A798(D_801CE304++);
    }
    flag = &D_8019F52A;
    if (*flag == 0xFFFE) {
        *flag = 0;
        D_801AC80C = 1;
    }
    if (D_8019F528 == 0) {
        if (D_801CE30C == 0) {
            for (i = 0, count = 0; i < 4; i++) {
                if (D_8019FAB8.unk0[i + 11].unkA != -1 && D_8019FAB8.unk0[i + 11].unk0 == 3) {
                    count++;
                }
            }
            if (count == 3) {
                elem = &D_8019FAB8.unk0[5];
                for (j = 5; j != 0; j--) {
                    func_800529F0(0, 0, 4);
                    D_801D0B94[elem->unk22].unk8 |= 0xFFF;
                    func_80078CFC(elem);
                    elem++;
                }
                D_801CE30C++;
            }
        } else {
            if (D_801CE310 < 2 && D_801CE318 == 0 && D_801CE314 == 0) {
                obj1 = &D_8019FAB8.unk2C00[D_8019FAB8.unk0[5].unk1];
                if (obj1->unk160 <= (u32)obj1->unk162 >> 1) {
                    D_801CE318 = 1;
                    func_800529F0(0, 0, 6);
                }
            }
            if (D_801CE310 < 2 && D_801CE314 == 0 &&
                D_8019FAB8.unk0[5].unkA != -1 && D_8019FAB8.unk0[5].unk0 == 3) {
                D_801CE314 = 1;
                func_800529F0(0, 0, 0x6D);
                func_8004C318(0x100);
            } else {
                obj = &D_8019FAB8.unk2C00[D_8019FAB8.unk0[5].unk1];
                switch (D_801CE310) {
                case 0:
                    D_801CE310 = 1;
                    if (obj->unk8.unk0 <= -14000) {
                        elem2 = &D_8019FAB8.unk0[5];
                        for (k = 5; k != 0; k--, elem2++) {
                            if (elem2->unk0 == 1) {
                                D_8019FAB8.unk2C00[elem2->unk1].unk36 &= 0xFFF8;
                            }
                        }
                    }
                    break;
                case 1:
                    if (obj->unk8.unk0 <= -25000) {
                        D_801CE310 = 2;
                        func_800529F0(0, 0, 0x6C);
                    }
                    break;
                }
            }
            if (D_801CE30C == 0xB0) {
                func_800529F0(0, 0, 0x6B);
            } else if (D_801CE30C == 0x134) {
                func_8008C2FC(0);
            }
            if (D_801CE30C < 0xFFFF) {
                D_801CE30C++;
            }
            if (D_801CE31C == 0 && D_8019FAB8.unk0[10].unkA != -1) {
                idx = D_8019FAB8.unk0[10].unk1;
                if ((void *)D_8019FAB8.unk2C00[idx].unk0 == (void *)&D_8019FAB8.unk0[10] &&
                    D_8019FAB8.unk2C00[idx].unk40 != 0xFF) {
                    D_801CE31C = 1;
                }
            }
            if (D_801CE310 >= 2 && func_80052338() != 0) {
                if (D_8019FAB8.unk0[10].unkA != -1 && D_8019FAB8.unk0[10].unk0 == 3) {
                    if (D_801CE320 == 10) {
                        func_800529F0(0, 0, 0x68);
                        func_8004C318(0x80);
                    }
                    D_801CE320++;
                } else {
                    D_801CE310 = 3;
                }
            }
        }
    }
}

void func_801C85FC(s32 *arg0) {
    Elem801C85FC *elem;
    s32 i;

    elem = D_8019FB94;
    i = 5;
    do {
        if (elem->unk2 == 0) {
            return;
        }
        i--;
        elem++;
    } while (i != 0);
    *arg0 += 10000;
}

void func_801C863C(Obj801C52C0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C86BC(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C86E4(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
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

void func_801C8750(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C876C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C878C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C87A8(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C87C4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C87E4(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C8800(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C8820(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C8D40);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C88BC(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C52D0 *arg4) {
    Sub801C52D0 sp18;
    Sub801C52D0 sp20;
    Sub801C52D0 sp28;
    Sub801C52D0 sp30;
    Sub801C52D0 sp38;
    s32 step;

    func_80076548(arg0, 0x10, func_801C8A74);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    sp18.unk0 = arg4->unk0 >> 6;
    sp18.unk4 = arg4->unk4 >> 6;
    sp18.unk2 = SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    step = func_8004E06C(&sp18, &sp28, arg0->unk64.unk6, arg0->unk64.unk8, arg0->unk64.unk4);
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
    func_8004DFF8(&arg0->unk64, step, &sp28);
}

void func_801C8A74(Obj801CC640 *arg0) {
    Sub801C52D0 sp20;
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
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (info->unk2F != 0) {
            ptr = &info->unk30 + (D_801A5DC4 % info->unk2F) * 2;
            func_80078250(arg0, ptr[0], ptr[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C8D40(Obj801CC640 *arg0) {
    Sub801C52D0 sp10;
    Elem801C52C0 *info;
    s32 accel;
    s32 maxSpd;
    s32 spd;
    s32 tmp;

    info = arg0->unk108;
    func_800784F8((Obj801C52C0 *)arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto gravity;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    if (arg0->unk3C != 0x4B) {
        func_80075BC0((Obj801C52C0 *)arg0, &sp10);
        if (sp10.unk2 < 0) {
            tmp = info->unk16;
            arg0->unkCC.unk2 -= tmp;
            func_801C863C((Obj801C52C0 *)arg0);
            func_801C86E4((Obj801C52C0 *)arg0, (Sub801C5634 *)info);
            goto after_gravity;
        }
    }
gravity:
    arg0->unkCC.unk2 += 0x100;
    if (arg0->unkCC.unk2 > 0x2580) {
        arg0->unkCC.unk2 = 0x2580;
    }
    func_801C86BC((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
after_gravity:
    tmp = -info->unk18;
    if (arg0->unkCC.unk2 < tmp) {
        arg0->unkCC.unk2 = tmp;
    }
    accel = info->unk1A;
    maxSpd = info->unk1C;
    switch (arg0->unk3C) {
    case 0x41:
        func_80014728(arg0->unk12, &sp10);
    move:
        arg0->unkCC.unk0 += (sp10.unk0 * accel) >> 12;
        arg0->unkCC.unk4 += (sp10.unk4 * accel) >> 12;
        spd = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (spd > maxSpd) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpd) / spd;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpd) / spd;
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
        func_800143B8(&arg0->unkCC, (u32)accel >> 2, maxSpd, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C902C(Obj801CC640 *arg0) {
    Sub801C52D0 sp20;
    Elem801C52C0 *info;
    s32 accel;
    s32 maxSpd;
    s32 spd;

    info = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C863C((Obj801C52C0 *)arg0);
    func_801C86E4((Obj801C52C0 *)arg0, (Sub801C5634 *)info);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, info->unk30, info->unk31, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)D_801A5DC0->unk1F00);
        func_80078250(arg0, info->unk32, info->unk33, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007832C(arg0, info->unk30, info->unk31);
        func_8007832C(arg0, info->unk32, info->unk33);
    }
    accel = info->unk1E;
    maxSpd = info->unk20;
    switch (arg0->unk3C) {
    case 0x30:
        func_80014728(arg0->unk12, &sp20);
    move:
        arg0->unkCC.unk0 += (sp20.unk0 * accel) >> 12;
        arg0->unkCC.unk4 += (sp20.unk4 * accel) >> 12;
        spd = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (spd > maxSpd) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpd) / spd;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpd) / spd;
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
        func_800143B8(&arg0->unkCC, accel, maxSpd, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

const s32 D_801C4D88 = 0;

void func_801C9330(Obj801CC640 *arg0, Elem801C52C0 *arg1, u8 *arg2) {
    Sub801C52D0 sp20[2];
    Sub801C52D0 sp30[2];

    if (arg1->unk42 & 0x8000) {
        Sub801C52D0 sp40;
        Sub801C52D0 sp48;
        Sub801C52D0 sp50;
        Bit801CE2DC sp58 = { 0x1C4A, 0x12C, 0x1F };
        s32 dist;
        Obj801C6A60 *hit;
        s32 val;

        dist = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * dist) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * dist) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = (Obj801C6A60 *)func_8006D5BC((Obj801C6A60 *)arg0, &arg0->unk8, dist, arg0->unk64.unk8);
        val = 10;
        if (hit != NULL && hit >= &D_801A26B8[0] && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8((s32)arg0, (s32)hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C7AB8 *)hit, &sp48, 0x14, 0x14, val, 1);
            func_800869F0(0, &sp48, 0x1F4, 6, &sp58);
        }
    } else if (func_800745D0((Obj801C52C0 *)arg0, sp20, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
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

void func_801C9620(Obj801CC640 *arg0) {
    Elem801C52C0 *info;

    info = arg0->unk108;
    func_80075FC0(arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA <= 11) {
        func_801C863C(arg0);
        func_801C86E4(arg0, info);
    } else {
        func_801C86BC(arg0, info);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 0x14) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C8750(arg0, info);
    } else {
        func_801C876C(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk46 && arg0->unk64.unkA < info->unk47) {
        func_801C9330(arg0, info, info->unk3C);
    } else if (arg0->unk64.unkA == info->unk46) {
        func_800745D0(arg0, arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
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

void func_801C97D4(Obj801CC640 *arg0) {
    Sub801C52D0 sp20;
    Elem801C52C0 *info;
    s32 accel;
    s32 maxSpd;
    s32 spd;
    s32 minY;

    info = arg0->unk108;
    func_80075FC0(arg0);
    func_800784F8((Obj801C52C0 *)arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0((Obj801C52C0 *)arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= info->unk16 << 2;
        func_801C86E4((Obj801C52C0 *)arg0, (Sub801C5634 *)info);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C86BC((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 10) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C8750((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    } else {
        func_8007A0E4(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk48 && arg0->unk64.unkA < info->unk49) {
        Sub801C97D4 sp28;

        sp28 = *(Sub801C97D4 *)info->unk3C;
        sp28.unk2 <<= 2;
        func_801C9330(arg0, info, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == info->unk48) {
        func_800745D0((Obj801C52C0 *)arg0, arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
    }
    accel = info->unk1A;
    maxSpd = info->unk1C;
    func_80014728(arg0->unk12, &sp20);
    arg0->unkCC.unk0 += (sp20.unk0 * accel) >> 12;
    arg0->unkCC.unk4 += (sp20.unk4 * accel) >> 12;
    spd = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
    if (spd > maxSpd) {
        arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpd) / spd;
        arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpd) / spd;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C9AB0(Obj801CC640 *arg0) {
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

s32 func_801C9BB8(Elem801CA2EC *arg0, s32 arg1) {
    if (arg0->unk28.unk0_b[0] == arg1 || arg0->unk28.unk0_b[1] == arg1) {
        return 1;
    }
    if (arg0->unk28.unk0 == 0) {
        return 0;
    }
    if (arg0->unk28.unk0_b[0] != 0) {
        if (func_801C9BB8(&D_80198B08[arg0->unk28.unk0_b[0]], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.unk0_b[1] != 0) {
        if (func_801C9BB8(&D_80198B08[arg0->unk28.unk0_b[1]], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C9C88(Elem801CA2EC *arg0, s32 arg1, s32 arg2) {
    s32 res0;
    s32 res1;

    if (arg0->unk28.unk0 == 0) {
        return 9999;
    }
    if (arg0->unk28.unk0_b[0] == arg1 || arg0->unk28.unk0_b[1] == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.unk0_b[0] != 0) {
        res0 = func_801C9C88(&D_80198B08[arg0->unk28.unk0_b[0]], arg1, arg2);
    } else {
        res0 = 9999;
    }
    if (arg0->unk28.unk0_b[1] != 0) {
        res1 = func_801C9C88(&D_80198B08[arg0->unk28.unk0_b[1]], arg1, arg2);
    } else {
        res1 = 9999;
    }
    if (res0 <= res1) {
        return res0;
    }
    return res1;
}

void func_801C9D98(Obj801C52C0_fdat000 *arg0, s32 arg1, u32 *arg2) {
    Elem801CA2EC *elem;
    Elem801CA2EC *best;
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
        if (elem->unk6 == -1) {
            continue;
        }
        if (elem->unk2A != unkFE) {
            continue;
        }
        if (D_8019880E[elem->unk6].unk0 != 0xF8) {
            continue;
        }
        if (i != arg1 && func_801C9BB8(elem, arg1) == 0) {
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

s32 func_801C9F60(Obj801C52C0_fdat000 *arg0) {
    u32 sp10[16];
    Elem801CA2EC *elem;
    Elem801CA2EC *best;
    s32 score;
    s32 bestScore;
    s32 i;
    s16 prev124;
    u8 unkFE;

    best = NULL;
    bestScore = -1;
    elem = D_80198B08;
    prev124 = arg0->unk124;
    unkFE = arg0->unkFE;
    if (prev124 != -1 && arg0->unk126 != -1 && D_80198B08[prev124].unk2D == 1) {
        best = &D_80198B08[prev124];
        goto check_box;
    }
    for (i = 0; i < 0x200; elem++, i++) {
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
    check_box:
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
            func_801C9D98(arg0, arg0->unk124, sp10);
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

void func_801CA2EC(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
        return;
    }
    func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
}

void func_801CA34C(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C52D0 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
        return;
    }
    func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
}

void func_801CA3A8(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C52D0 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
        return;
    }
    func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
}

void func_801CA404(Obj801C52C0 *arg0, s32 arg1) {
    Sub801C52D0 sp10;

    if (arg1 >= 0 && arg1 <= 8) {
        if (arg0->unk3D == 0xB0) {
            func_801CA2EC((Obj801C52C0_fdat000 *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801CA34C((Obj801C52C0_fdat000 *)arg0, 0x41, &sp10);
        } else {
            sp10.unk0 = func_80014D78(500) - 250;
            sp10.unk4 = func_80014D78(500) - 250;
            sp10.unk2 = 0;
            func_801CA3A8((Obj801C52C0_fdat000 *)arg0, arg1, &sp10);
        }
    } else if (arg1 >= 0x30 && arg1 <= 0x37) {
        if (arg0->unk3D == 0xC0) {
            sp10.unk0 = sp10.unk4 = 0;
            sp10.unk2 = 0x7FFF;
            func_801CA34C((Obj801C52C0_fdat000 *)arg0, 0x41, &sp10);
        } else {
            func_801CA2EC((Obj801C52C0_fdat000 *)arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() <= 0x2666 || arg0->unkEC != 4) {
                sp10.unk0 = sp10.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    sp10.unk2 = (arg0->unk2C - func_80014D78(arg0->unkFC)) - 100;
                } else {
                    sp10.unk2 = (arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC)) - 100;
                }
                func_801CA34C((Obj801C52C0_fdat000 *)arg0, arg1, &sp10);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            sp10.unk0 = sp10.unk4 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                sp10.unk2 = (arg0->unk2C - func_80014D78(arg0->unkFC)) - 100;
            } else {
                sp10.unk2 = (arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC)) - 100;
            }
            func_801CA34C((Obj801C52C0_fdat000 *)arg0, 0x40, &sp10);
        }
    }
}

s32 func_801CA644(Obj801C52C0_fdat000 *arg0, s32 arg1, ...) {
    Sub801C52D0 sp10;
    u8 sp18[8];
    Elem801C52C0 *sub;
    s32 dist;
    Seg801C7DA8 *seg;
    Elem801CA2EC *elem;
    s32 res0;
    s32 res1;
    Sub801CA644_D8 *row;
    Sub801CA644_D8 *p;
    u8 *dst;
    u8 *src;
    s32 count;
    Sub801CA644_D8_E *subE;
    s32 act;

    sub = arg0->unk108;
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
            row = &sub->unkD8[arg0->unk42];
            subE = &row->unkE[arg0->unk136];
            goto pick_action;
        case 1:
        case 2:
        case 3:
            arg0->unk48 = ((s32 *)&arg1)[1];
            if (rand() > 0x2666) {
                return 0;
            }
            row = &sub->unkD8[arg0->unk42];
            subE = &row->unkE[arg0->unk136];
            goto pick_action;
        case 5:
            return 0;
        case 8:
            seg = (Seg801C7DA8 *)((s32 *)&arg1)[1];
            sp10.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
            sp10.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
            switch (sub->unkCE) {
                case 1:
                case 0x30:
                    sp10.unk2 = seg->unk8.unk2 - 1000;
                    func_80075B08(arg0, sub->unkCE, (Elem801CA2EC *)&sp10);
                    break;
                case 0x41:
                    sp10.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
                    func_80075B08(arg0, sub->unkCE, (Elem801CA2EC *)&sp10);
                    break;
            }
            return 0;
        case 9:
            elem = &D_80198B08[arg0->unk126];
            if (elem->unk28.unk0_b[0] != 0) {
                if (elem->unk28.unk0_b[1] == 0) {
                    arg0->unk126 = elem->unk28.unk0_b[0];
                    goto set_unk42;
                } else if (elem->unk28.unk0_b[0] == arg0->unk124) {
                    arg0->unk126 = elem->unk28.unk0_b[0];
                set_unk42:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    break;
                } else if (elem->unk28.unk0_b[1] == arg0->unk124) {
                    arg0->unk126 = elem->unk28.unk0_b[1];
                    goto set_unk42;
                } else {
                    res0 = func_801C9C88(&D_80198B08[elem->unk28.unk0_b[0]], arg0->unk124, 0);
                    res1 = func_801C9C88(&D_80198B08[elem->unk28.unk0_b[1]], arg0->unk124, 0);
                    if (res0 <= res1) {
                        arg0->unk126 = elem->unk28.unk0_b[0];
                    } else {
                        arg0->unk126 = elem->unk28.unk0_b[1];
                    }
                    goto set_unk42;
                }
            } else if (elem->unk28.unk0_b[1] != 0) {
                arg0->unk126 = elem->unk28.unk0_b[1];
                goto set_unk42;
            } else {
                arg0->unk126 = -1;
                break;
            }
        case 0x8100:
        default:
            return 0;
    }

    if (arg0->unkFE != 0 && func_801C9F60(arg0) != 0) {
        row = &sub->unkD8[arg0->unk42];
    } else {
        row = &sub->unkD8[arg0->unk42];
        if (dist >= row->unk4 || func_80073924(arg0->unk44) > row->unkC) {
            dst = sp18;
            src = sub->unkCF;
            count = sub->unkC8;
            p = sub->unkD8;
            do {
                *dst = 0;
                if (p == row) {
                    if (dist < row->unk4) {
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
            arg0->unk42 = func_80014DFC(sub->unkC8, sp18, 1);
            arg0->unk44 = func_80073904();
            row = &sub->unkD8[arg0->unk42];
        }
    }

    if (dist >= row->unk8) {
        arg0->unk136 = 0;
    } else {
        arg0->unk136 = 1;
    }
    subE = &row->unkE[arg0->unk136];
    if (func_80073924(arg0->unk12A) > subE->unkC[arg0->unk130]) {
    pick_action:
        arg0->unk130 = func_80014DFC(sub->unkCA, subE->unk0, 1);
        arg0->unk12A = func_80073904();
    }
    act = func_80014DFC(sub->unkCC + 1, sub->unk3B8[arg0->unk130], 1);
    if (act != 0) {
        func_801CA404((Obj801C52C0 *)arg0, (act - 1)[sub->unk398]);
    }
    if (func_80073924(arg0->unk12C) > sub->unk50[arg0->unk132].unkC * 60) {
        arg0->unk132 = func_80014DFC(sub->unk4C, &sub->unk50[0].unkB, 0x28);
        arg0->unk12C = func_80073904();
    }
    return 0;
}

s32 func_801CABA4(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C59F8 buf;
    Sub801C52D0 sp60;
    Sub801C52D0 sp68;
    Sub801C52D0 sp70;
    Sub801C52D0 sp78;

    if (func_800745D0(arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk10.unk2, 0, (u16)arg2, (u16)arg0->unk36, arg1->unk12,
                          (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18, arg1->unk1A, &buf) != 0 &&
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
                sp68.unk0 = buf.unk10.unk0 - arg0->unk10C.unk0;
                sp68.unk2 = buf.unk10.unk2 - arg0->unk10C.unk2;
                sp68.unk4 = buf.unk10.unk4 - arg0->unk10C.unk4;
                arg0->unk10C = buf.unk10;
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

void func_801CAE30(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub801C52D0 rot;
    Tbl801C7DA8 *tbl;
    Sub801C52C0 *sub;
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
    ok = func_801CABA4(arg0, arg1, 0, tbl->unk0);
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
                    func_801C88BC(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CE324, 0x14, 3, 0x78, &D_801CE328, &D_801CE32C, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CE330, 0x14, 3, 0x78, &D_801CE334, &D_801CE338, 0, 4);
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

void func_801CB604(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Buf801CB604 sp20;
    s32 unused[2];
    Tbl8008E530 *tbl;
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

    ok = func_801CABA4(arg0, arg1, 0, speed);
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
            func_80077B78(arg0, ((Sub801CB604_22 *)&arg1->unk22)->unk0, ((Sub801CB604_22 *)&arg1->unk22)->unk2, ((Sub801CB604_22 *)&arg1->unk22)->unk4, (u8 *)&sp20, 1, idx, idx + 1);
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

void func_801CB974(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Buf801CB604 sp30;
    Tbl8008E610 *tbl;
    s32 type;
    s32 count;
    s32 idx;

    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801CABA4(arg0, arg1, 0, 0);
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
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                sp30.unkA = tbl->unk0;
                sp30.unkC = 0x30;
                sp30.unkE = tbl->unk1;
                func_80077B78(
                    arg0,
                    ((Sub801CB604_22 *)&arg1->unk22)->unk0,
                    ((Sub801CB604_22 *)&arg1->unk22)->unk2,
                    ((Sub801CB604_22 *)&arg1->unk22)->unk4,
                    (u8 *)&sp30,
                    1,
                    idx,
                    idx + 1,
                    func_80014D78(tbl->unk4) - (tbl->unk4 >> 1),
                    func_80014D78(tbl->unk6) - (tbl->unk6 >> 1),
                    arg0->unk48);
            } else {
                sp30.unkA = arg1->unk2 - 10;
                func_80077B78(
                    arg0,
                    ((Sub801CB604_22 *)&arg1->unk22)->unk0,
                    ((Sub801CB604_22 *)&arg1->unk22)->unk2,
                    ((Sub801CB604_22 *)&arg1->unk22)->unk4,
                    (u8 *)&sp30,
                    1,
                    idx,
                    idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CBCF0(Obj801C52C0 *arg0, Sub801C52D0 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CBD44(Obj801C52C0 *arg0) {
    Buf801CBD44 sp30[3];
    Buf801C59F8 buf;
    Sub801C52C0 *info;
    Elem801CA2EC *elem;
    Sub801CBD44_4E *wpn;
    Buf801CBD44 *ptr;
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
            ptr = sp30;
            do {
                i--;
                func_80086F20(0, &ptr->unk4, 0x29, 0x14, (rand() & 1) + 3, &D_801CE384, D_8019F52E, D_801CE38C, D_801CE390)->unk12 = 0x50;
                ptr++;
            } while (i != 0);
        }
        if (func_800754D0(arg0, D_801CE33C[info->unk4B]) != 0) {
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
            ((arg0->unk8.unk2 - arg0->unk48->unk8.unk2) >= 0
                ? (arg0->unk8.unk2 - arg0->unk48->unk8.unk2)
                : -(arg0->unk8.unk2 - arg0->unk48->unk8.unk2)) < 1000 &&
            func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, (u16)arg0->unk36, info->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &buf) != 0 &&
            (buf.unk10.unk6 & 2)) {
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
        wpn = &info->unk4E[arg0->unk131];
        switch (wpn->unk0) {
        case 0:
        case 0x80:
            func_801CB604(arg0, (Sub801C7DA8 *)wpn);
            break;
        case 1:
            func_801CB974(arg0, (Sub801C7DA8 *)wpn);
            break;
        case 2:
            func_801CAE30(arg0, (Sub801C7DA8 *)wpn);
            break;
        }
    }
}

void func_801CC254(Obj801CC640 *arg0, Sub801C6080 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C52D0 sp20;
    Elem801C52C0 *info;
    s32 angle;
    s32 anim;

    info = arg0->unk108;
    if (arg0->unk160 == 0) {
        u8 sp28[2];

        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418((Obj801C6A60 *)arg0, (s32)arg1, arg4, sp28[info->unk4B], 0x100);
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        angle = func_80075798((Obj801C6A60 *)arg0, arg1, arg2, arg3, 0xCCC, &sp20);
        sp20.unk0 <<= 6;
        sp20.unk2 <<= 6;
        sp20.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = sp20;
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C9AB0);
        } else {
            angle = ((angle - 0x200) & 0xFFF) >> 10;
            if ((arg0->unk3D == 0xC0 || sp20.unk2 <= -30) && info->unk16 != 0) {
                switch (angle) {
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
                func_800778B8(arg0, anim, 0x400, &arg0->unkCC, func_80075750((Obj801C6A60 *)arg0, arg1->unk4), func_801C8D40);
            } else {
                switch (angle) {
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
                func_8007790C(arg0, anim, 1, 0x400, &sp20, func_80075750((Obj801C6A60 *)arg0, arg1->unk4), D_800764C4);
            }
        }
    }
}

void func_801CC5A0(Obj801C52C0_fdat000 *arg0) {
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

void func_801CC640(Obj801CC640 *arg0) {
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

s32 func_801CC77C(Obj801CC640 *arg0) {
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

const s32 D_801C4E00 = 0;

void func_801CC8A4(Obj801CC640 *arg0, s32 arg1) {
    Elem801C52C0 *info;
    s32 state;
    s32 orig;
    s32 hit;
    s32 *flag;
    s32 dir;
    Sub801C52D0 pos;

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
            func_801C8820(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C8820(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C8820(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C8820(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C8820(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C8820(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C8820(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C8820(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C8820(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CC640);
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
            if (func_801CC77C(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CC640);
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
            if (func_801CC77C(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CC640);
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
            if (func_801CC77C(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CC640);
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
            if (func_801CC77C(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CC640);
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
            if (func_801CC77C(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CC640);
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
            if (func_801CC77C(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CC640);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CC77C(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CC640);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CC77C(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CC77C(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CC77C(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C8D40);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C8D40);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C8D40);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C8D40);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C8D40);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C8D40);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C8D40);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C8D40);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C8D40);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C8D40);
        break;
    case 0x60:
        func_801C86BC(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CC640);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CC640);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CC640);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CC640);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CC640);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CC640);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CC640);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CC640);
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
        func_801C86BC(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C902C);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C902C);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C902C);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C902C);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C902C);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C902C);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C902C);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C902C);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C902C);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C902C);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C902C);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C902C);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C902C);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C902C);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C902C);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C902C);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C86BC(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C9620);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C97D4);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C9AB0);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C9AB0);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C9AB0);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C8D40);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CDBD4(Obj801C52C0 *arg0) {
    arg0->unk50 = func_801CC8A4;
    arg0->unk54 = func_801CA644;
    arg0->unk58 = func_801CBD44;
    arg0->unk5C = func_801CC254;
    func_801CC5A0(arg0);
}
