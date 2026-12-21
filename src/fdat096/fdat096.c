#include "common.h"
#include "fdat096.h"

void func_801C52C0(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CC098;
    func_801CC04C(arg0);
}

void func_801C52F0(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CC5DC[arg0->unk100];
    func_801CC04C(arg0);
}

void func_801C5344(Obj801C52C0 *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_801CD5A8;
    func_801CC04C(arg0);
}

void func_801C5374(Elem801C5EA8 *arg0, s32 arg1) {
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

s32 func_801C53C4(Elem801C5EA8 *arg0, s32 arg1, Sub801C5A70 **arg2, ...) {
    Elem801C5EA8 *elem;

    switch (arg1) {
    case 0x8100:
        if (arg0->unk2C->unk10 >= 4) {
            break;
        }
        if (((*arg2)->unkC & 7) != 2) {
            return 0;
        }
        if (arg0->unk38->unk6 != 0) {
            func_800529F0(0, 0, arg0->unk38->unk6);
            return 1;
        }
    case 0x8200:
        arg1 = 1;
    open:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C5374(arg0, arg1);
        }
        return 1;
    case 0x8201:
        arg1 = 4;
        goto open;
    }
    return 0;
}

s32 func_801C54E0(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C5530(Elem801C5EA8 *arg0, s32 arg1) {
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
            D_801CDAF0 = speed;
            func_8001380C(&D_801CDAEC, &sub->unk8, rot);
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
            if (func_801C54E0((struct Obj801C4EB8 *)sub) != 0) {
                func_801C5374(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C54E0((struct Obj801C4EB8 *)sub) == 0) {
                func_801C5374(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C57F0(Elem801C5EA8 *arg0) {
    u8 id;

    switch (func_801C5530(arg0, arg0->unk38->unk7)) {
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

void func_801C58C4(Obj801C58C4 *arg0) {
    s32 unused[0x24];
    Sub801C5EA8 *task;
    s32 dx;
    s32 dy;
    s32 dz;

    task = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = task;
    task->unk0 = func_801C57F0;
    task->unk4 = func_801C53C4;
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

void func_801C59D0(Obj801C52C0 *arg0, Sub801C5E78 *arg1, s32 arg2) {
    Sub801C5D10 *sub;
    Obj801C5D10 *cfg;
    s32 diff;

    sub = arg0->unk2C;
    cfg = arg0->unk38;
    if (sub->unk12 == 0) {
    toggle:
        sub->unk10 ^= 1;
        sub->unk1A = 0;
        if (arg1 != NULL) {
            func_8004CE44(arg2, arg1, 0x78, 0);
        }
    } else {
        if (sub->unk10 != 0) {
            diff = arg0->unk10.unk2 - cfg->unk2;
        } else {
            diff = cfg->unk4 - arg0->unk10.unk2;
        }
        if (sub->unk18 < (diff >> 1)) {
            goto toggle;
        }
    }
}

s32 func_801C5A70(Obj801C52C0 *arg0, s32 arg1, Sub801C5A70 **arg2, ...) {
    if (arg1 == 0x8100 && ((*arg2)->unkC & 7) == 2) {
        func_801C59D0(arg0, &arg0->unk10, arg0->unk38->unkA);
        return 1;
    }
    return 0;
}

s32 func_801C5AD4(Obj801C5AD4 *arg0, s32 arg1, Sub801C5A70 **arg2, ...) {
    if (arg1 == 0x8100 && ((*arg2)->unkC & 7) == 2) {
        func_801C59D0((Obj801C52C0 *)&D_801D0B68[*arg0->unk28], &arg0->unk10, arg0->unk38->unk0);
        return 1;
    }
    return 0;
}

void func_801C5B4C(Obj801C52C0 *arg0) {
    Sub801C5D10 *sub;
    Obj801C5D10 *cfg;
    s32 dir;
    s32 dist;
    s32 vel;

    sub = arg0->unk2C;
    dir = sub->unk10;
    cfg = arg0->unk38;
    if (dir != 0) {
        dist = cfg->unk4 - arg0->unk10.unk2;
        vel = sub->unk12;
    } else {
        dist = arg0->unk10.unk2 - cfg->unk2;
        vel = -sub->unk12;
    }
    if (dist < sub->unk18) {
        vel -= sub->unk14;
        if (vel <= 0) {
            if (dist == 0) {
                if (sub->unkA != 0) {
                    sub->unkA = 0;
                    func_8004CE44(arg0->unk38->unk9, &arg0->unk10, 0x78, 0);
                }
                return;
            }
            vel = dist;
            if (vel >= 4) {
                vel = 4;
            }
            if (dir != 0) {
                sub->unkA = vel;
            } else {
                sub->unkA = -vel;
            }
            goto step;
        }
    } else {
        vel += sub->unk14;
        if (vel > sub->unk16) {
            vel = sub->unk16;
        }
    }
    if (dir != 0) {
        sub->unk12 = vel;
        sub->unkA = sub->unk12 >> 5;
    } else {
        sub->unk12 = -vel;
        sub->unkA = sub->unk12 >> 5;
    }
step:
    if (func_80072A00(arg0) == 0) {
        sub->unk12 = 0;
        sub->unkA = 0;
        if (++sub->unk1A >= 0x42) {
            func_801C59D0(arg0, NULL, 0);
        }
    } else {
        sub->unk1A = 0;
        func_8004CC30(
            arg0->unk38->unk8,
            (u8 *)(((Elem801C5EA8 *)arg0 - D_801D0B68) + 0x3000),
            &arg0->unk10,
            0x64,
            0x1F40,
            0x2710,
            abs(sub->unkA)
        );
    }
}

void func_801C5D10(Obj801C52C0 *arg0) {
    s32 unused[0x24];
    Sub801C5D10 *task;
    u16 val;

    task = func_80072120(0xC);
    arg0->unk2C = task;
    task->unk0 = func_801C5B4C;
    task->unk4 = func_801C5A70;
    task->unk10 = arg0->unk38->unk7;
    task->unk12 = 0;
    task->unk16 = arg0->unk38->unk0 << 5;
    val = arg0->unk38->unk0;
    task->unk1A = 0;
    task->unk14 = val;
    task->unk18 = (s16)val * 0x11;
}

void func_801C5DAC(Obj801C52C0 *arg0) {
    Sub801C5D10 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C5AD4;
}

void func_801C5DE8(Obj801C605C *arg0) {
    Sub801C623C *task;
    Cfg801C605C *cfg;

    task = arg0->unk2C;
    cfg = arg0->unk38;
    task->unk10.unk0 += cfg->unk6;
    if (cfg->unk6 > 0) {
        if (task->unk10.unk0 > cfg->unk0) {
            task->unk10.unk0 = cfg->unk0;
        }
    } else if (task->unk10.unk0 < -cfg->unk0) {
        task->unk10.unk0 = -cfg->unk0;
    }
    task->unk10.unk2 += cfg->unk8;
    if (cfg->unk8 > 0) {
        if (task->unk10.unk2 > cfg->unk2) {
            task->unk10.unk2 = cfg->unk2;
        }
    } else if (task->unk10.unk2 < -cfg->unk2) {
        task->unk10.unk2 = -cfg->unk2;
    }
    task->unk10.unk4 += cfg->unkA;
    if (cfg->unkA > 0) {
        if (task->unk10.unk4 > cfg->unk4) {
            task->unk10.unk4 = cfg->unk4;
        }
    } else if (task->unk10.unk4 < -cfg->unk4) {
        task->unk10.unk4 = -cfg->unk4;
    }
    task->unk8 = task->unk10;
    if (func_80072A00((Obj801C52C0 *)arg0) == 0) {
        task->unk8 = D_80039C78;
    }
    if (cfg->unk6 > 0) {
        if (arg0->unk10.unk0 > task->unk1E) {
            cfg->unk6 = -cfg->unk6;
        }
    } else if (arg0->unk10.unk0 < task->unk18) {
        cfg->unk6 = -cfg->unk6;
    }
    if (cfg->unk8 > 0) {
        if (arg0->unk10.unk2 > task->unk20) {
            cfg->unk8 = -cfg->unk8;
        }
    } else if (arg0->unk10.unk2 < task->unk1A) {
        cfg->unk8 = -cfg->unk8;
    }
    if (cfg->unkA > 0) {
        if (arg0->unk10.unk4 > task->unk22) {
            cfg->unkA = -cfg->unkA;
        }
    } else if (arg0->unk10.unk4 < task->unk1C) {
        cfg->unkA = -cfg->unkA;
    }
}

s32 func_801C605C(Obj801C605C *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C5E78 pos;
    Param801C605C param;
    Cfg801C605C *cfg;
    s32 hp;

    if (arg1 == 0x8000) {
        cfg = arg0->unk38;
        hp = cfg->unkC;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Dmg801C605C **)&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            cfg->unkC = 0xFFFF;
            if (cfg->unk10 != 0) {
                func_8004CE44(cfg->unk10, &arg0->unk10, cfg->unk11, 0);
            }
            if (cfg->unkF != 0) {
                D_801CDAF4.unk1 = D_801CDAF8.unk1 = cfg->unkF * 100;
                func_800869F0(0, &pos, D_801CDAF4.unk1, cfg->unkF * 2 - 1, &D_801CDAF4);
            }
            if (cfg->unkE != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, cfg->unkE, 0);
            }
            if (cfg->unk12 != 0) {
                param.unk0 = 0x17;
                param.unk2 = cfg->unk14;
                param.unk4 = cfg->unk13;
                func_80087798(0, &pos, &param, cfg->unk12, 1);
            }
            func_8006D39C(arg0);
            return 0;
        }
        cfg->unkC = hp;
    }
    return 0;
}

void func_801C623C(Obj801C605C *arg0) {
    s32 unused[0x24];
    Sub801C623C *task;

    task = (Sub801C623C *)func_80072120(0x14);
    arg0->unk2C = task;
    task->unk0 = func_801C5DE8;
    task->unk10.unk0 = arg0->unk38->unk0;
    arg0->unk38->unk0 = abs(arg0->unk38->unk0);
    task->unk10.unk2 = arg0->unk38->unk2;
    arg0->unk38->unk2 = abs(arg0->unk38->unk2);
    task->unk10.unk4 = arg0->unk38->unk4;
    arg0->unk38->unk4 = abs(arg0->unk38->unk4);
    task->unk10 = D_80039C78;
    task->unk18 = arg0->unk0.unk0;
    task->unk1A = arg0->unk0.unk2;
    task->unk1C = arg0->unk0.unk4;
    task->unk1E = arg0->unk8.unk0;
    task->unk20 = arg0->unk8.unk2;
    task->unk22 = arg0->unk8.unk4;
    if (arg0->unk38->unkC != 0) {
        arg0->unk2C->unk4 = func_801C605C;
    }
}

s32 func_801C63AC(Obj801C63AC *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C5E78 pos;
    Param801C605C param;
    Cfg801C63AC *cfg;
    s32 hp;

    if (arg1 == 0x8000) {
        cfg = arg0->unk38;
        hp = cfg->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Dmg801C605C **)&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            cfg->unk0 = 0xFFFF;
            if (cfg->unk4 != 0) {
                func_8004CE44(cfg->unk4, &arg0->unk10, cfg->unk5, 0);
            }
            if (cfg->unk3 != 0) {
                D_801CDAFC.unk1 = D_801CDB00.unk1 = cfg->unk3 * 100;
                func_800869F0(0, &pos, D_801CDAFC.unk1, cfg->unk3 * 2 - 1, &D_801CDAFC);
            }
            if (cfg->unk2 != 0) {
                func_800873F8((Obj801C605C *)arg0, &arg0->unk10, 0x1E, 0x14, cfg->unk2, 0);
            }
            if (cfg->unkC != 0 && cfg->unkC != 0x63) {
                param.unk0 = 0x17;
                param.unk2 = cfg->unkE;
                param.unk4 = cfg->unkD;
                func_80087798(0, &pos, &param, cfg->unkC, 1);
            }
            if (func_8006D45C((Obj801C6640 *)arg0) != 0) {
                if (cfg->unkC != 0x63) {
                    func_8006D39C((Obj801C605C *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(cfg->unk6, cfg->unk7, cfg->unk8, cfg->unkA, cfg->unkB);
            } else if (cfg->unkC != 0x63) {
                func_8006D39C((Obj801C605C *)arg0);
            } else {
                arg0->unk2C = NULL;
            }
            return 0;
        }
        cfg->unk0 = hp;
    }
    return 0;
}

void func_801C6604(Obj801C52C0 *arg0) {
    Sub801C5D10 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C63AC;
}

void func_801C6640(Obj801C6640 *arg0) {
    Sub801C6640 *cfg;
    Elem801C6640A *e;
    Elem801C6640B *obj;
    s32 count;

    cfg = arg0->unk38;
    e = &D_8019FAB8.unk0[cfg->unk2];
    count = cfg->unk3;
    do {
        if (e->unkA != -1) {
            if (e->unk0 == 1) {
                obj = &D_8019FAB8.unk2C00[e->unk1];
                if (cfg->unk0 == 1 && obj->unk40 == 0xFF) {
                    return;
                }
                if (obj->unk160 >= cfg->unk0 - 1) {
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
        func_8008A0B0(cfg->unk4, cfg->unk5, cfg->unk6, cfg->unk8, cfg->unk9);
    }
}

void func_801C6768(Obj801C52C0 *arg0) {
    Sub801C5D10 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C6640;
}

void func_801C67A4(void) {
}

void func_801C67AC(void) {
    func_8008A80C();
    if (D_8019F528 == 0) {
        switch (D_801CDB04) {
        case 0:
            if (D_801D3614->unk10 == 1) {
                D_801D3614->unk10 = 4;
                func_80078CFC(&D_8019FB68[0]);
                func_80078CFC(&D_8019FB68[1]);
                func_80078CFC(&D_8019FB68[2]);
                func_80078CFC(&D_8019FB68[3]);
                func_80078CFC(&D_8019FB68[4]);
                D_801CDB04 = 1;
            }
            break;
        case 1:
            if (D_801D3314->unk10 == 1) {
                D_801D3314->unk10 = 4;
                func_80078CFC(&D_8019FC44[0]);
                func_80078CFC(&D_8019FC44[1]);
                func_80078CFC(&D_8019FC44[2]);
                func_80078CFC(&D_8019FC44[3]);
                D_801CDB04 = 2;
            }
            break;
        }
    }
}

void func_801C68C4(void) {
    s32 fade;
    u8 *vol;

    D_801AC8A3 = 2;
    if (0xA1 - D_801D0B52 >= 0x87) {
        fade = D_801AC8A2;
        fade += 0xC;
        if (fade >= 0x100) {
            fade = 0xFF;
        }
        D_801AC8A0 = D_801AC8A1 = D_801AC8A2 = fade;
    }
    if (D_801D0B52 < 0x15) {
        vol = &D_80041BBB;
        *vol -= 6;
        if (*vol > 0x80) {
            *vol = 0;
        }
        SsSetMVol(*vol, *vol);
    }
}

void func_801C698C(s32 arg0) {
    u16 *flag;

    flag = &D_8019F528;
    if (*flag == 0 && arg0 == 0) {
        func_8008C2FC(0x301, func_801C68C4);
        *flag = 1;
    }
}

void func_801C69E4(void) {
    D_80040FA0[0] = D_80040FA0[1];
    D_80039C5D = 0xFF;
    D_80039D00 = 0;
}

void func_801C6A58(void) {
    D_80040FA0[1] = D_80040FA0[0];
}

void func_801C6AB4(Obj801C52C0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C6B34(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C6B5C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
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

void func_801C6BC8(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C6BE4(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C6C04(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C6C20(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C6C3C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C6C5C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C6C78(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C6C98(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C71B8);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C6D34(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5E78 *arg4) {
    Sub801C5E78 sp18;
    Sub801C5E78 sp20;
    Sub801C5E78 sp28;
    Sub801C5E78 sp30;
    Sub801C5E78 sp38;
    s32 ret;

    func_80076548(arg0, 0x10, func_801C6EEC);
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

INCLUDE_RODATA("asm/USA/fdat096/nonmatchings/fdat096", D_801C4B40);

void func_801C6EEC(Obj801C93D4 *arg0) {
    Sub801C5E78 sp20;
    Elem801C52C0 *info;
    s32 speed;
    u8 *pair;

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
    if (speed != 0) {
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            if (info->unk2F != 0) {
                pair = &info->unk30 + (D_801A5DC4 % info->unk2F) * 2;
                func_80078250(arg0, pair[0], pair[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
            }
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C71B8(Obj801C52C0 *arg0) {
    Sub801C5E78 sp10;
    Elem801C52C0 *info;
    s32 limit;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0((Obj801C93D4 *)arg0);
    if (arg0->unk3C != 0x4B && (func_80075BC0(arg0, &sp10), sp10.unk2 < 0)) {
        limit = info->unk16;
        arg0->unkCC.unk2 -= limit;
        func_801C6AB4(arg0);
        func_801C6B5C(arg0, (Sub801C5634 *)info);
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C6B34(arg0, (Sub801C5634 *)info);
    }
    limit = -info->unk18;
    if (arg0->unkCC.unk2 < limit) {
        arg0->unkCC.unk2 = limit;
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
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

void func_801C74A4(Obj801C93D4 *arg0) {
    Sub801C5E78 sp20;
    Elem801C52C0 *info;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C6AB4((Obj801C52C0 *)arg0);
    func_801C6B5C((Obj801C52C0 *)arg0, (Sub801C5634 *)info);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, info->unk30, info->unk31, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (s32)D_801A5DC0->unk1F00);
        func_80078250(arg0, info->unk32, info->unk33, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007832C(arg0, info->unk30, info->unk31);
        func_8007832C(arg0, info->unk32, info->unk33);
    }
    accel = info->unk1E;
    maxSpeed = info->unk20;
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

const s32 D_801C4CC4 = 0;

void func_801C77A8(Obj801C52C0 *arg0, Elem801C52C0 *arg1, u8 *arg2) {
    Seg801C7DA8 sp20;
    Seg801C7DA8 sp30;
    Sub801C5E78 sp40;
    Sub801C5E78 sp48;
    Sub801C5E78 sp50;
    Obj801C52C0 *hit;
    s32 len;
    s32 count;

    if (arg1->unk42 & 0x8000) {
        Exp801CDAF4 sp58 = { 0x1C4A, 0x12C, 0x1F };

        len = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk10.unk2, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, len, arg0->unk64.unk8);
        count = 10;
        if (hit != NULL && hit >= &D_801A26B8[0] && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C605C *)hit, &sp48, 0x14, 0x14, count, 1);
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

void func_801C7A98(Obj801C52C0 *arg0) {
    Elem801C52C0 *info;

    info = arg0->unk108;
    func_80075FC0((Obj801C93D4 *)arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 0xC) {
        func_801C6AB4(arg0);
        func_801C6B5C(arg0, (Sub801C5634 *)info);
    } else {
        func_801C6B34(arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0x15) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6BC8(arg0, (Sub801C5634 *)info);
    } else {
        func_801C6BE4(arg0, (Sub801C5634 *)info);
    }
    if (arg0->unk64.unkA > info->unk46 && arg0->unk64.unkA < info->unk47) {
        func_801C77A8(arg0, info, info->unk3C);
    } else if (arg0->unk64.unkA == info->unk46) {
        func_800745D0(arg0, &arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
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

void func_801C7C4C(Obj801C52C0 *arg0) {
    Sub801C5E78 sp20;
    Sub801C7C4C sp28;
    Elem801C52C0 *info;
    s32 limit;
    s32 accel;
    s32 maxSpeed;
    s32 speed;

    info = arg0->unk108;
    func_80075FC0((Obj801C93D4 *)arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= info->unk16 << 2;
        func_801C6B5C(arg0, (Sub801C5634 *)info);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C6B34(arg0, (Sub801C5634 *)info);
    }
    limit = -info->unk18;
    if (arg0->unkCC.unk2 < limit) {
        arg0->unkCC.unk2 = limit;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0xB) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6BC8(arg0, (Sub801C5634 *)info);
    } else {
        func_8007A0E4(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk48 && arg0->unk64.unkA < info->unk49) {
        sp28 = *(Sub801C7C4C *)info->unk3C;
        sp28.unk2 <<= 2;
        func_801C77A8(arg0, info, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == info->unk48) {
        func_800745D0(arg0, &arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
    }
    accel = info->unk1A;
    maxSpeed = info->unk1C;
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

void func_801C7F28(Obj801C93D4 *arg0) {
    s32 ret;

    ret = func_80075FC0(arg0);
    if (arg0->unk12 != (ret & 0xFFF)) {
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

s32 func_801C8030(Elem801C8764 *arg0, s32 arg1) {
    if (arg0->unk28.asU8.unk0 == arg1 || arg0->unk28.asU8.unk1 == arg1) {
        return 1;
    }
    if (arg0->unk28.asU16 == 0) {
        return 0;
    }
    if (arg0->unk28.asU8.unk0 != 0) {
        if (func_801C8030(&D_80198B08[arg0->unk28.asU8.unk0], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.asU8.unk1 != 0) {
        if (func_801C8030(&D_80198B08[arg0->unk28.asU8.unk1], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C8100(Elem801C8764 *arg0, s32 arg1, s32 arg2) {
    s32 left;
    s32 right;

    if (arg0->unk28.asU16 == 0) {
        return 9999;
    }
    if (arg0->unk28.asU8.unk0 == arg1 || arg0->unk28.asU8.unk1 == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.asU8.unk0 != 0) {
        left = func_801C8100(&D_80198B08[arg0->unk28.asU8.unk0], arg1, arg2);
    } else {
        left = 9999;
    }
    if (arg0->unk28.asU8.unk1 != 0) {
        right = func_801C8100(&D_80198B08[arg0->unk28.asU8.unk1], arg1, arg2);
    } else {
        right = 9999;
    }
    if (left <= right) {
        return left;
    }
    return right;
}

void func_801C8210(Obj801C52C0 *arg0, s32 arg1, u32 *arg2) {
    Elem801C8764 *elem;
    Elem801C8764 *best;
    s32 bestDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 type;

    elem = D_80198B08;
    best = NULL;
    bestDist = 0x7FFFFFFF;
    type = arg0->unkFE;
    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 == -1) {
            continue;
        }
        if (elem->unk2A != type) {
            continue;
        }
        if (D_8019880E[elem->unk6].unk0 != 0xF8) {
            continue;
        }
        if (i != arg1 && func_801C8030(elem, arg1) == 0) {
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
    if (best != NULL) {
        arg0->unk126 = best - D_80198B08;
    } else {
        arg0->unk126 = -1;
    }
}

s32 func_801C83D8(Obj801C52C0 *arg0) {
    u32 sp10[0x10];
    Elem801C8764 *elem;
    Elem801C8764 *best;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 prev;
    u8 type;

    best = NULL;
    bestScore = -1;
    elem = D_80198B08;
    prev = arg0->unk124;
    type = arg0->unkFE;
    if (prev != -1 && arg0->unk126 != -1 && D_80198B08[prev].unk2D == 1) {
        best = &D_80198B08[prev];
        goto found;
    }
    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 == -1) {
            continue;
        }
        if (elem->unk2A != type) {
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
        if (score > bestScore) {
            best = elem;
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
        func_8006E780(sp10, &D_801D0B68[arg0->unk10.unk6]);
        if (prev != arg0->unk124) {
        repath:
            func_801C8210(arg0, arg0->unk124, sp10);
            if (arg0->unk126 != -1) {
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
            }
        } else if (arg0->unk126 == -1 ||
                   !(sp10[D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F)))) {
            goto repath;
        }
        return 1;
    }
    arg0->unk124 = -1;
    return 0;
}

void func_801C8764(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C87C4(Obj801C52C0 *arg0, s32 arg1, Sub801C5E78 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8820(Obj801C52C0 *arg0, s32 arg1, Sub801C5E78 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C887C(Obj801C93D4 *arg0, s32 arg1) {
    Sub801C5E78 vec;

    if (arg1 >= 0 && arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C8764((Obj801C52C0 *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C87C4((Obj801C52C0 *)arg0, 0x41, &vec);
        } else {
            vec.unk0 = func_80014D78(0x1F4) - 0xFA;
            vec.unk4 = func_80014D78(0x1F4) - 0xFA;
            vec.unk2 = 0;
            func_801C8820((Obj801C52C0 *)arg0, arg1, &vec);
        }
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C87C4((Obj801C52C0 *)arg0, 0x41, &vec);
        } else {
            func_801C8764((Obj801C52C0 *)arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() < 0x2667 || arg0->unkEC != 4) {
                vec.unk0 = vec.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    vec.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 0x64;
                } else {
                    vec.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 0x64;
                }
                func_801C87C4((Obj801C52C0 *)arg0, arg1, &vec);
            } else {
                arg0->unk41 = arg1;
            }
        } else {
            vec.unk0 = vec.unk4 = 0;
            if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                vec.unk2 = arg0->unk2C - func_80014D78(arg0->unkFC) - 0x64;
            } else {
                vec.unk2 = arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC) - 0x64;
            }
            func_801C87C4((Obj801C52C0 *)arg0, 0x40, &vec);
        }
    }
}

s32 func_801C8ABC(Obj801C52C0 *arg0, s32 arg1, ...) {
    Sub801C5E78 pos;
    u8 buf[8];
    Elem801C52C0 *info;
    s32 dist;
    Elem801C8ABC_58 *state;
    Elem801C8ABC_24 *sub;
    Seg801C7DA8 *seg;
    Elem801C8764 *elem;
    s32 left;
    s32 right;
    u8 *dst;
    u8 *src;
    s32 count;
    Elem801C8ABC_58 *cur;
    s32 cmd;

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
        state = &info->unkD8[arg0->unk42];
        sub = &state->unkE[arg0->unk136];
        goto pick_action;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = ((Obj801C52C0 **)&arg1)[1];
        if (rand() >= 0x2667) {
            return 0;
        }
        state = &info->unkD8[arg0->unk42];
        sub = &state->unkE[arg0->unk136];
        goto pick_action;
    case 8:
        seg = ((Seg801C7DA8 **)&arg1)[1];
        pos.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        pos.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 1:
        case 0x30:
            pos.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C8764 *)&pos);
            break;
        case 0x41:
            pos.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C8764 *)&pos);
            break;
        }
        return 0;
    case 9:
        elem = &D_80198B08[arg0->unk126];
        if (elem->unk28.asU8.unk0 != 0) {
            if (elem->unk28.asU8.unk1 != 0) {
                if (elem->unk28.asU8.unk0 == arg0->unk124) {
                    arg0->unk126 = elem->unk28.asU8.unk0;
                update_wp:
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                    break;
                }
                if (elem->unk28.asU8.unk1 == arg0->unk124) {
                    arg0->unk126 = elem->unk28.asU8.unk1;
                    goto update_wp;
                }
                left = func_801C8100(&D_80198B08[elem->unk28.asU8.unk0], arg0->unk124, 0);
                right = func_801C8100(&D_80198B08[elem->unk28.asU8.unk1], arg0->unk124, 0);
                if (left <= right) {
                    arg0->unk126 = elem->unk28.asU8.unk0;
                } else {
                    arg0->unk126 = elem->unk28.asU8.unk1;
                }
                goto update_wp;
            } else {
                arg0->unk126 = elem->unk28.asU8.unk0;
                goto update_wp;
            }
        } else if (elem->unk28.asU8.unk1 != 0) {
            arg0->unk126 = elem->unk28.asU8.unk1;
            goto update_wp;
        } else {
            arg0->unk126 = -1;
        }
        break;
    case 0:
        break;
    default:
        return 0;
    }

    if (arg0->unkFE != 0 && func_801C83D8(arg0) != 0) {
        state = &info->unkD8[arg0->unk42];
    } else {
        state = &info->unkD8[arg0->unk42];
        if (dist >= state->unk4 || func_80073924(arg0->unk44) > state->unkC) {
            dst = buf;
            src = info->unkCF;
            count = info->unkC8;
            cur = info->unkD8;
            do {
                *dst = 0;
                if (cur == state) {
                    if (dist < state->unk4) {
                        *dst = *src;
                    }
                } else {
                    if (dist < cur->unk0) {
                        *dst = *src;
                    }
                }
                cur++;
                dst++;
                src++;
            } while (--count != 0);
            arg0->unk42 = func_80014DFC(info->unkC8, buf, 1);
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
    pick_action:
        arg0->unk130 = func_80014DFC(info->unkCA, sub->unk0, 1);
        arg0->unk12A = func_80073904();
    }
    cmd = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
    if (cmd != 0) {
        func_801C887C((Obj801C93D4 *)arg0, (cmd - 1)[info->unk398]);
    }
    if (func_80073924(arg0->unk12C) > info->unk50[arg0->unk132].unkC * 60) {
        arg0->unk132 = func_80014DFC(info->unk4C, &info->unk50[0].unkB, sizeof(Elem801C8ABC_28));
        arg0->unk12C = func_80073904();
    }
    return 0;
}

s32 func_801C901C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C901C buf;
    Sub801C5E78 sp60;
    Sub801C5E78 sp68;
    Sub801C5E78 sp70;
    Sub801C5E78 sp78;

    if (func_800745D0(arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk10.unk2, 0, arg2, arg0->unk36, arg1->unk12, -arg1->unk14, arg1->unk16, -arg1->unk18, arg1->unk1A, &buf) != 0 && (buf.unk10.unk6 & 2)) {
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

void func_801C92A8(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub801C5E78 rot;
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
    ok = func_801C901C(arg0, arg1, 0, tbl->unk0);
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
                    func_801C6D34(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CDB08, 0x14, 3, 0x78, &D_801CDB0C, &D_801CDB10, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CDB14, 0x14, 3, 0x78, &D_801CDB18, &D_801CDB1C, 0, 4);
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

void func_801C9A7C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Buf801C9A7C buf;
    s32 unused[2];
    Tbl8008E530 *tbl;
    Param801C605C *param;
    s32 speed;
    s32 ok;
    s32 idx;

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
        buf.unk4 = speed;
        buf.unk8 = tbl->unkC;
        buf.unkA = tbl->unkE;
        buf.unkC = tbl->unk10;
        buf.unkE = tbl->unk12;
        buf.unk10 = arg1->unk4;
        buf.unk12 = tbl->unk18;
        buf.unk18 = tbl->unk0;
        buf.unk1C = tbl->unk4;
    }
    ok = func_801C901C(arg0, arg1, 0, speed);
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
                buf.unk0 = arg1->unk5;
                buf.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                buf.unk0 = arg1->unk5;
                buf.unk2 = arg1->unk6;
            } else {
                buf.unk0 = arg1->unk7;
                buf.unk2 = arg1->unk8;
            }
            if (arg1->unk2 & 0x20) {
                buf.unk0 |= 0x8000;
            }
            buf.unk0 |= arg1->unk2 & 0xFF00;
            buf.unk6 = arg1->unk12 + 0x190;
            param = (Param801C605C *)&arg1->unk22;
            func_80077B78(arg0, param->unk0, param->unk2, param->unk4, &buf, 1, idx, idx + 1);
            arg0->unk14E = 0xB4;
            arg0->unk14F = 0xA0;
            arg0->unk150 = 0x8C;
            arg0->unk148 |= 0xF0;
            arg0->unk15C |= 1 << buf.unk2;
            if (--arg0->unk3E == 0) {
                arg0->unk64.unk1 = arg1->unkC;
                arg0->unk3F = arg1->unk20;
            }
        } else {
            arg0->unk3F--;
        }
    }
}

void func_801C9DEC(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Buf801C9A7C buf;
    Tbl8008E610 *tbl;
    Param801C605C *param;
    s32 count;
    s32 type;
    s32 idx;

    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C901C(arg0, arg1, 0, 0);
            if (arg0->unk134 == 0) {
                return;
            }
            if (arg1->unkF < (rand() & 0xFF)) {
                return;
            }
            if (arg1->unk2 & 0x20) {
                if (arg0->unk134 < arg1->unk1C) {
                    return;
                }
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
            if (((Sub801C5634 *)arg0->unk48)->unk38 & 8) {
                if (rand() < 0x4000) {
                    break;
                }
            }
            if (!(arg1->unk2 & 0x40)) {
                buf.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                buf.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                buf.unk0 = (type < 10) ? (arg1->unk5 | 0x800) : (arg1->unk5 | 0x900);
                buf.unk2 = arg1->unk6;
            } else {
                buf.unk0 = (type < 10) ? (arg1->unk7 | 0x800) : (arg1->unk7 | 0x900);
                buf.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                idx = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                idx = arg0->unk3E << 1;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            if (type < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                buf.unkA = tbl->unk0;
                buf.unkC = 0x30;
                buf.unkE = tbl->unk1;
                param = (Param801C605C *)&arg1->unk22;
                func_80077B78(
                    arg0,
                    param->unk0,
                    param->unk2,
                    param->unk4,
                    &buf,
                    1,
                    idx,
                    idx + 1,
                    func_80014D78(tbl->unk4) - (tbl->unk4 >> 1),
                    func_80014D78(tbl->unk6) - (tbl->unk6 >> 1),
                    arg0->unk48
                );
            } else {
                buf.unkA = arg1->unk2 - 10;
                param = (Param801C605C *)&arg1->unk22;
                func_80077B78(arg0, param->unk0, param->unk2, param->unk4, &buf, 1, idx, idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CA168(Obj801C52C0 *arg0, Sub801C5E78 *arg1) {
    s32 x;
    s32 y;
    s32 z;

    x = arg1->unk0 - arg0->unk8.unk0;
    y = arg1->unk2 - arg0->unk8.unk2;
    z = arg1->unk4 - arg0->unk8.unk4;
    return abs(x) + abs(y) + abs(z);
}

void func_801CA1BC(Obj801C52C0 *arg0) {
    Sub801CA1BC arr[3];
    Buf801C901C buf;
    Elem801C52C0 *info;
    Elem801C8764 *elem;
    Elem801CA1BC_28 *wpn;
    Sub801CA1BC *p;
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
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, arr) != 0) {
            i = 2;
            p = arr;
            do {
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CDB68, D_8019F52E, D_801CDB70, D_801CDB74)->unk12 = 0x50;
                p++;
            } while (--i != 0);
        }
        if (func_800754D0(arg0, &D_801CDB20[info->unk4B]) != 0) {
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
        if (arg0->unk48 != NULL && ((Sub801C7C4C *)info->unk3C)->unk2 != 0) {
            if (((arg0->unk8.unk2 - arg0->unk48->unk8.unk2 >= 0) ? (arg0->unk8.unk2 - arg0->unk48->unk8.unk2) : -(arg0->unk8.unk2 - arg0->unk48->unk8.unk2)) < 1000) {
                if (func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk10.unk2, 0, 0, arg0->unk36, info->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &buf) != 0 && (buf.unk10.unk6 & 2)) {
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
            }
        }
    } else {
        arg0->unk12E--;
    }
    if (info->unk4C != 0) {
        wpn = &((Elem801CA1BC_28 *)info->unk4E)[arg0->unk131];
        switch (wpn->unk0) {
        case 0:
        case 0x80:
            func_801C9A7C(arg0, (Sub801C7DA8 *)wpn);
            break;
        case 1:
            func_801C9DEC(arg0, (Sub801C7DA8 *)wpn);
            break;
        case 2:
            func_801C92A8(arg0, (Sub801C7DA8 *)wpn);
            break;
        }
    }
}

void func_801CA6CC(Obj801C93D4 *arg0, Sub801CA6CC *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C5E78 vec;
    Elem801C52C0 *info;
    s32 angle;
    s32 anim;

    info = arg0->unk108;
    if (arg0->unk160 == 0) {
        u8 tbl[2];

        tbl[0] = 0x3C;
        tbl[1] = 0x78;
        func_80075418(arg0, arg1, arg4, tbl[info->unk4B], 0x100);
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        angle = func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &vec);
        vec.unk0 <<= 6;
        vec.unk2 <<= 6;
        vec.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = vec;
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7F28);
            return;
        }
        angle = ((angle - 0x200) & 0xFFF) >> 10;
        if ((arg0->unk3D == 0xC0 || vec.unk2 < -0x1D) && info->unk16 != 0) {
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
            arg0->unkCC.unk0 += vec.unk0;
            arg0->unkCC.unk2 += vec.unk2 >> 1;
            arg0->unkCC.unk4 += vec.unk4;
            func_800778B8(arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1->unk4), func_801C71B8);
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
            vec.unk0 = arg0->unkCC.unk0 + vec.unk0;
            vec.unk2 = arg0->unkCC.unk2 + vec.unk2;
            vec.unk4 = arg0->unkCC.unk4 + vec.unk4;
            func_8007790C(arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1->unk4), D_800764C4);
        }
    }
}

void func_801CAA18(Obj801C52C0 *arg0) {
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

void func_801CAAB8(Obj801C93D4 *arg0) {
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

s32 func_801CABF4(Obj801C93D4 *arg0) {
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

const s32 D_801C4D3C = 0;

void func_801CAD1C(Obj801C93D4 *arg0, s32 arg1) {
    Elem801C52C0 *info;
    s32 state;
    s32 orig;
    s32 hit;
    s32 *flag;
    s32 dir;
    Sub801C5E78 pos;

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
            func_801C6C98(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C6C98(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C6C98(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C6C98(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C6C98(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C6C98(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C6C98(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C6C98(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C6C98(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CAAB8);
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
            if (func_801CABF4(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CAAB8);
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
            if (func_801CABF4(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CAAB8);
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
            if (func_801CABF4(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CAAB8);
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
            if (func_801CABF4(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CAAB8);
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
            if (func_801CABF4(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CAAB8);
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
            if (func_801CABF4(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CAAB8);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CABF4(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CAAB8);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CABF4(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CABF4(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CABF4(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C71B8);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C71B8);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C71B8);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C71B8);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C71B8);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C71B8);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C71B8);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C71B8);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C71B8);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C71B8);
        break;
    case 0x60:
        func_801C6B34(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CAAB8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CAAB8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CAAB8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CAAB8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CAAB8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CAAB8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CAAB8);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CAAB8);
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
        func_801C6B34(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C74A4);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C74A4);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C74A4);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C74A4);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C74A4);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C74A4);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C74A4);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C74A4);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C74A4);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C74A4);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C74A4);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C74A4);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C74A4);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C74A4);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C74A4);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C74A4);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C6B34(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C7A98);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C7C4C);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7F28);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C7F28);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C7F28);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C71B8);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CC04C(Obj801C52C0 *arg0) {
    arg0->unk50 = func_801CAD1C;
    arg0->unk54 = func_801C8ABC;
    arg0->unk58 = func_801CA1BC;
    arg0->unk5C = func_801CA6CC;
    func_801CAA18(arg0);
}
