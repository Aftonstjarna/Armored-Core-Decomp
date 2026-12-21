#include "common.h"
#include "fdat028.h"

INCLUDE_ASM("asm/USA/fdat028/nonmatchings/fdat028", func_801C4CC0);

void func_801C4EFC(Obj801C52C0_fdat000 *arg0) {
    Sub801C6C1C sp28;
    s32 dist;

    func_800784F8(arg0, 0x190, 0x12C, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    if (arg0->unk40 == 0xFF) {
        func_80075FC0(arg0);
        func_80075BC0(arg0, &sp28);
        if (sp28.unk2 <= 0 || arg0->unkCC.unk2 > 0x4B0) {
            arg0->unkCC.unk2 -= 0x80;
            if (arg0->unkCC.unk2 < -0xA00) {
                arg0->unkCC.unk2 = -0xA00;
            }
        } else {
            goto fall;
        }
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
    }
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
    func_8004C98C(0x88, D_801A5DC0 + 0x1000, &arg0->unk8, &arg0->unkCC, 0x64, 0x2AF8, 0x2EE0, 0, 0x32);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C5180(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    Sub801C6C1C vec;
    Sub801C6C1C rot;
    s16 absX;
    s16 absY;
    s32 dir;

    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598((Obj801C53A0 *)arg0);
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
            } else {
                if (rot.unk2 > 0) {
                    dir = 3;
                } else {
                    dir = 4;
                }
            }
            func_801C4CC0(arg0, dir, 1, 0x200, &arg0->unkCC, func_801C4EFC);
            break;
        case 0x81:
            func_801C4CC0(arg0, arg0->unk64.unk0, 0, 0x200, &arg0->unkCC, func_801C4EFC);
            break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C5334(Obj801C53A0 *arg0) {
    Buf801C5334 buf;
    Sub801C6C1C pos;
    Sub801C6C1C vel;
    Sub801C6C1C out1;
    Sub801C6C1C rot;

    if (func_800745D0(arg0, &pos, 0, 0, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &pos, arg0->unk10.unk2, 0, 0, arg0->unk36, 10000, -0x80, 0x400, -0x400, 0x400, &buf) != 0 &&
        (buf.unk10.unk6 & 2)) {
        vel.unk0 = buf.unk10.unk0 - arg0->unk108.unk0;
        vel.unk2 = buf.unk10.unk2 - arg0->unk108.unk2;
        vel.unk4 = buf.unk10.unk4 - arg0->unk108.unk4;
        arg0->unk108 = buf.unk10;
        func_80015258(&pos, &arg0->unk10, 0x384, &buf.unk10, &vel, &out1, &rot, 3);
        arg0->unk64.unk12 = rot.unk0;
        arg0->unk64.unk14 = -rot.unk2;
        return 1;
    }
    *(Sub801C6C1C *)&arg0->unk64.unk12 = *(Sub801C6C1C *)D_80039C78;
    return 0;
}

void func_801C54B8(Obj801C53A0 *arg0) {
    Sub801C73EC *sub;

    func_80078598(arg0);
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C73E4) != 0) {
            func_80078E1C(arg0);
        }
        if (D_801A5DC4 & 3) {
            func_80086F20(0, &arg0->unk8, 0x29, 0x50, (rand() & 3) + 6, D_80039C78, D_8019F52E, D_801C7408, D_801C740C)->unk12 = 0x14;
        }
    } else if (func_801C5334(arg0) != 0) {
        if ((*(s32 *)&arg0->unk3C & 0xFFFF00) == 0xC000) {
            if (rand() < 0xA3E) {
                arg0->unk3E = 5;
            }
        } else if (arg0->unk3F == 0) {
            sub = arg0->unk0;
            func_80077B78(arg0, 0x17, sub->unk1C, sub->unk20, D_801C7410, 1, 0, 1);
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

void func_801C5660(Obj801C52C0_fdat000 *arg0, s32 arg1, s32 arg2) {
    Sub801C6C1C vec;

    vec.unk0 = func_80014D78(2000) - 1000;
    vec.unk4 = func_80014D78(2000) - 1000;
    vec.unk2 = arg2 - func_80014D78(1000);
    func_800759A4(arg0, arg1, (u8 *)&vec);
}

void func_801C56DC(s32 arg0, s32 arg1, s32 arg2) {
    Sub801C6C1C vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = arg2 - func_80014D30(1000);
    func_80075A18(arg0, arg1, &vec);
}

void func_801C5750(s32 arg0, s32 arg1, s32 arg2) {
    Sub801C6C1C vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = arg2 - func_80014D30(1000);
    func_80075A54(arg0, arg1, &vec);
}

INCLUDE_RODATA("asm/USA/fdat028/nonmatchings/fdat028", D_801C4B40);

s32 func_801C57C4(Obj801C52C0_fdat000 *arg0, s32 arg1, ...) {
    Sub801C57C4 seg;
    Sub801C6C1C hitPos;
    s32 yOff;
    s32 r;

    func_80073714((Obj801C53A0 *)arg0, 0x7FFFFFFF);
    switch (arg1) {
        case 0x8100:
            return 0;
        case 4:
            if (arg0->unk40 != 0xFF) {
                func_80078598((Obj801C53A0 *)arg0);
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
            func_801C5660(arg0, 0, yOff);
            break;
        case 8:
        case 9:
            func_801C56DC((s32)arg0, 0, yOff);
            break;
        case 10:
        case 11:
            func_801C5750((s32)arg0, 0, yOff);
            break;
    }
    return 0;
}

void func_801C59BC(Obj801C52C0_fdat000 *arg0, Sub801C59BC *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 angle;
    s32 dir;

    if (arg1->unk4 != 0) {
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0x81;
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
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0x81;
        func_801C4CC0(arg0, dir, 0, 0x200, &arg0->unkCC, func_801C4EFC);
    }
    if (arg0->unk160 == 0) {
        func_80075418((Obj801C53A0 *)arg0, (s32)arg1, arg4, 0xFA, -1);
        arg0->unkCC.unk6 = -1;
    } else {
        arg0->unkCC.unk6 = func_80075750(arg0, arg4);
    }
}

void func_801C5B34(Obj801C52C0_fdat000 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C5180;
    arg0->unk54 = func_801C57C4;
    arg0->unk58 = func_801C54B8;
    arg0->unk5C = func_801C59BC;
    arg0->unk64.unk18 = 0;
    arg0->unk164 <<= 2;
    arg0->unkCC = *(Sub801C6C1C *)D_80039C78;
    arg0->unk42 = 0;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C5C08(Obj801C53A0 *arg0) {
    if (D_801D0B94[arg0->unkFC].unk0 == 0) {
        func_80078E1C(arg0);
    }
}

void func_801C5C4C(Obj801C5C4C *arg0) {
    if (arg0->unkFE != 0) {
        arg0->unk36 = 1;
    } else {
        arg0->unk36 = 2;
    }
    arg0->unk32 = 5;
    arg0->unk58 = func_801C5C08;
}

s32 func_801C5C7C(Obj801C53A0 *arg0) {
    Buf801C5334 buf;
    Sub801C6C1C vel;
    Sub801C6C1C out1;
    Sub801C6C1C rot;

    if (func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, 15000, -800, 200, -0x800, 0x800, &buf) != 0 &&
        (buf.unk10.unk6 & 2)) {
        vel.unk0 = buf.unk10.unk0 - arg0->unk108.unk0;
        vel.unk2 = buf.unk10.unk2 - arg0->unk108.unk2;
        vel.unk4 = buf.unk10.unk4 - arg0->unk108.unk4;
        arg0->unk108 = buf.unk10;
        func_80015258(&arg0->unk8, &arg0->unk10, 0x2BC, &buf.unk10, &vel, &out1, &rot, 3);
        arg0->unk64.unk12 = rot.unk0;
        arg0->unk64.unk14 = rot.unk2 + arg0->unk10.unk2;
        arg0->unk64.unk16 = 0;
        return 1;
    }
    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    return 0;
}

void func_801C5DCC(Obj801C53A0 *arg0) {
    s16 angle;
    u16 saved;
    Sub801C73EC *sub;

    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C7430) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (func_801C5C7C(arg0) != 0) {
        angle = func_800132CC(arg0->unk10.unk2, arg0->unk64.unk14, 0x40);
        arg0->unk10.unk2 = angle;
        if (arg0->unk3F == 0 && arg0->unk64.unk18 == 0) {
            if (arg0->unk3E == 0) {
                if (func_800148E4(angle, arg0->unk64.unk14, 0x20) != 0 && rand() < 0x199A) {
                    arg0->unk3E = 0xC;
                }
            } else {
                if (arg0->unk3E & 1) {
                    saved = arg0->unk64.unk14;
                    sub = arg0->unk0;
                    arg0->unk64.unk14 = 0;
                    func_80077B78(arg0, 0x17, sub->unk1C, sub->unk20, D_801C7454, 1, 0, 1);
                    arg0->unk64.unk14 = saved;
                }
                if (--arg0->unk3E == 0) {
                    arg0->unk3F = 0x2C;
                }
            }
        }
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
    }
}

s32 func_801C5F3C(Obj801C53A0 *arg0, s32 arg1, ...) {
    func_80073714(arg0, 0x7FFFFFFF);
    return 0;
}

void func_801C5F6C(Obj801C53A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x3C, 0x100);
        arg0->unk36 |= 0x10;
        arg0->unk3C = 0;
    }
}

void func_801C5FC0(Obj801C53A0 *arg0) {
    arg0->unk36 = 1;
    arg0->unk54 = func_801C5F3C;
    arg0->unk58 = func_801C5DCC;
    arg0->unk50 = NULL;
    arg0->unk5C = func_801C5F6C;
    arg0->unk64.unk18 = 0;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

s32 func_801C603C(Obj801C603C *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C603C *info;
    Sub801C6C1C pos;
    Sub801C6568 sp20;
    s32 hp;
    Elem801C603C *dmg;

    if (arg1 == 0x8000) {
        info = arg0->unk38;
        hp = info->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        dmg = ((Elem801C603C **)&arg2)[1];
        hp -= dmg->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            info->unk0 = 0xFFFF;
            if (info->unk4 != 0) {
                func_8004CE44(info->unk4, &arg0->unk10, info->unk5, 0);
            }
            if (info->unk3 != 0) {
                D_801C7474.unk17 = D_801C7478.unk17 = info->unk3 * 100;
                func_800869F0(0, &pos, D_801C7474.unk17, info->unk3 * 2 - 1, &D_801C7474);
            }
            if (info->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, info->unk2, 0);
            }
            if (info->unkC != 0 && info->unkC != 0x63) {
                sp20.unk0 = 0x17;
                sp20.unk2 = info->unkE;
                sp20.unk4 = info->unkD;
                func_80087798(0, &pos, &sp20, info->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (info->unkC != 0x63) {
                    func_8006D39C((Obj801C60B4 *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(info->unk6, info->unk7, info->unk8, info->unkA, info->unkB);
            } else {
                if (info->unkC != 0x63) {
                    func_8006D39C((Obj801C60B4 *)arg0);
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

void func_801C6294(Obj801C60B4 *arg0) {
    Sub801C60B4 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C603C;
}

void func_801C62D0(Obj801C62D0 *arg0) {
    Sub801C62D0 *info;
    Elem8019FAB8A *e;
    Elem8019FAB8B *obj;
    s32 count;

    info = arg0->unk38;
    e = &D_8019FAB8.unk0[info->unk2];
    count = info->unk3;
    do {
        if (e->unkA != -1) {
            if (e->unk0 == 1) {
                obj = &D_8019FAB8.unk2C00[e->unk1];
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
    } while (--count != 0);
    arg0->unk2C = NULL;
    if (func_8006D45C(arg0) != 0) {
        func_8008A0B0(info->unk4, info->unk5, info->unk6, info->unk8, info->unk9);
    }
}

void func_801C63F8(Obj801C60B4 *arg0) {
    Sub801C60B4 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C62D0;
}

void func_801C6434(Obj801C60B4 *arg0) {
    Sub801C60B4 *task;
    Sub801C6434 *info;

    if (arg0->unk38->unk0 == 1) {
        task = arg0->unk2C;
        if (task->unk10 == 0) {
            if (func_8006D45C() != 0) {
                func_8006D39C(arg0);
                info = arg0->unk38;
                func_8008A0B0(info->unk4, info->unk5, info->unk6, info->unk8, info->unk9);
            }
        } else {
            task->unk10--;
        }
    }
}

s32 func_801C64D0(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C64F4(Obj801C60B4 *arg0) {
    s32 unused[36];
    Sub801C60B4 *task;

    task = func_80072120(4);
    arg0->unk2C = task;
    task->unk10 = arg0->unk38->unk2 * 22;
    arg0->unk2C->unk0 = func_801C6434;
    arg0->unk2C->unk4 = func_801C64D0;
}

void func_801C6568(Obj801C6A40 *arg0) {
    Sub801C6A40 *task;
    Sub801C6568 info;
    Sub801C6C1C vec;
    Sub801C6C1C pos;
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
            func_80086598(0, &info, D_801C747C, D_801C7480, arg0, &arg0->unk8, &vec, 0x37, 0x7530);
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
                func_800898A4(&info, D_801C7484, D_801C7488, arg0, &vec, &arg0->unk8, 6);
            }
            break;
        case 4:
            vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
            vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
            vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
            func_80086598(0, &info, D_801C748C, D_801C7490, arg0, &arg0->unk8, &vec, 0x3B, 0x7530);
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

void func_801C6A40(Obj801C6A40 *arg0) {
    Sub801C6A40 *task;

    task = func_80073674(4);
    arg0->unk14 = task;
    task->unk0 = func_801C6568;
    if (arg0->unk28 == 0xFF) {
        arg0->unk14->unk8 = -1;
        return;
    }
    arg0->unk14->unk8 = func_80014D78(arg0->unk28);
}

void func_801C6AAC(Obj801C6AAC *arg0) {
    Sub801C6C1C sp20;
    Sub801C6C1C sp28;

    sp20.unk0 = arg0->unk0 + ((s8)arg0->unk22 << 8);
    sp20.unk2 = arg0->unk2 + ((s8)arg0->unk23 << 8);
    sp20.unk4 = arg0->unk4 + ((s8)arg0->unk24 << 8);
    sp28.unk0 = arg0->unk0 + ((s8)arg0->unk25 << 8);
    sp28.unk2 = arg0->unk2 + ((s8)arg0->unk26 << 8);
    sp28.unk4 = arg0->unk4 + ((s8)arg0->unk27 << 8);
    func_8004D610(&sp20, &sp28, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C6B8C(Obj801C6A40 *arg0) {
    Sub801C6A40 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6AAC;
}

void func_801C6BC8(Obj801C6BC8 *arg0) {
    Sub801C6BC8 box;
    Elem801A2828 *elem;
    s32 i;

    box.unk0.unk0 = arg0->unk0 + ((s8)arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0 + ((s8)arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk2 + ((s8)arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk2 + ((s8)arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk4 + ((s8)arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk4 + ((s8)arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (D_801A26C0.unk0 >= box.unk0.unk0 && D_801A26C0.unk0 <= box.unk8.unk0 &&
            D_801A26C0.unk2 >= box.unk0.unk2 && D_801A26C0.unk2 <= box.unk8.unk2 &&
            D_801A26C0.unk4 >= box.unk0.unk4 && D_801A26C0.unk4 <= box.unk8.unk4) {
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
            if (elem->unk0 != 0 && (elem->unk36 & 0x100)) {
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

void func_801C6EE4(Obj801C6A40 *arg0) {
    Sub801C6A40 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6BC8;
}

void func_801C6F20(void) {
}

void func_801C6F28(Obj801C6F28 *arg0) {
    arg0->unkBE += arg0->unk1E;
    arg0->unkB8 += arg0->unk28;
    arg0->unkB9 += arg0->unk29;
    arg0->unkBA += arg0->unk2A;
    arg0->unk0 += (s16)arg0->unk18 >> 4;
    arg0->unk2 += (s16)arg0->unk1A >> 4;
    arg0->unk4 += (s16)arg0->unk1C >> 4;
    arg0->unk18 += arg0->unk20;
    arg0->unk1A += arg0->unk22;
    arg0->unk1C += arg0->unk24;
}

void func_801C6FE4(Sub801C6C1C *arg0) {
    Sub801C6C1C pos;
    Sub801C54B8 *obj;

    if (arg0->unk6 != 0) {
        pos.unk0 = arg0->unk0 + (rand() & 0xFF) - 0x80;
        pos.unk2 = arg0->unk2 + (rand() & 0xFF) - 0x80;
        pos.unk4 = arg0->unk4 + (rand() & 0xFF) - 0x80;
        obj = func_80086F20(0, &pos, 0x29, 0x64, (rand() & 0x1F) + 0x14, D_801C74C0, D_801C74C8, D_801C74D0, D_801C74D4);
        obj->unk12 = 0x32;
        obj->unk14 = func_801C6F28;
    }
}

void func_801C70CC(Sub801C6C1C *arg0) {
    Sub801C6C1C pos;
    Sub801C54B8 *obj;

    if (arg0->unk6 != 0) {
        pos.unk0 = arg0->unk0 + (rand() & 0xFF) - 0x80;
        pos.unk2 = arg0->unk2 + (rand() & 0xFF) - 0x80;
        pos.unk4 = arg0->unk4 + (rand() & 0xFF) - 0x80;
        obj = func_80086F20(0, &pos, 0x29, 0x50, (rand() & 7) + 0xA, D_801C74DC, D_801C74E4, D_801C74EC, D_801C74F0);
        obj->unk12 = 0x14;
        obj->unk14 = func_801C6F28;
    }
}

void func_801C71B4(void) {
    func_8008A80C();
    func_801C6FE4(&D_801C7494);
    func_801C70CC(&D_801C749C);
    func_801C70CC(&D_801C74A4);
    func_801C70CC(&D_801C74AC);
    func_801C70CC(&D_801C74B4);
    if (D_8019F524[0] & 1) {
        D_801987D8[0] |= 1;
    }
}

void func_801C7254(Sub801C6C1C *arg0, s32 arg1) {
    Elem801C7254 *e;
    s32 z;

    e = &D_801D0B68[arg1];
    arg0->unk0 = (e->unk18 + e->unk20) >> 1;
    arg0->unk2 = (e->unk1A + e->unk22) >> 1;
    z = e->unk1C + e->unk24;
    arg0->unk6 = 1;
    arg0->unk4 = z >> 1;
}

s32 func_801C72B4(s32 arg0) {
    if (D_8019F528 == 0) {
        switch (arg0) {
        case 0:
            func_801C7254(&D_801C7494, 0x1F);
            func_800529F0(0, 0, 0x2D);
            return 1;
        case 1:
            func_801C7254(&D_801C749C, 0x25);
        count:
            D_801C74BC++;
            if (D_801C74BC == 1) {
                func_800529F0(0, 0, 0x4B);
            } else if (D_801C74BC == 3) {
                func_800529F0(0, 0, 0x4C);
            } else if (D_801C74BC == 4) {
                func_800529F0(0, 0, 0x94);
                func_8004C318(0x100);
            }
            return 1;
        case 2:
            func_801C7254(&D_801C74A4, 0x26);
            goto count;
        case 3:
            func_801C7254(&D_801C74AC, 0x27);
            goto count;
        case 4:
            func_801C7254(&D_801C74B4, 0x28);
            goto count;
        }
    }
    return 0;
}
