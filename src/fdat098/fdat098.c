#include "common.h"
#include "fdat098.h"

void func_801C52C0(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CCDF8[arg0->unk100];
    func_801CCDAC(arg0);
}

s32 func_801C5314(Obj801C5314 *arg0) {
    Buf801C5314 buf;

    if (func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk12, 0, 0, arg0->unk36, arg0->unkFC, 0, 0x400, -0x800, 0x800, &buf) != 0 && (buf.unk16 & 2)) {
        arg0->unk76.unk0 = buf.unk18;
        arg0->unk76.unk2 = buf.unk1A + arg0->unk12;
        arg0->unk76.unk4 = 0;
        return 1;
    }
    arg0->unk76 = D_80039C78;
    return 0;
}

void func_801C53F0(Obj801C5314 *arg0) {
    s16 saved;
    Sub801C53F0 *info;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CDDC4.unk0) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (arg0->unk76.unk6 == 0 && func_801C5314(arg0) != 0) {
            arg0->unk12 = func_800132CC(arg0->unk12, arg0->unk76.unk2, 0x30);
            arg0->unk76.unk6 = 0;
            if (func_800148E4(arg0->unk12, arg0->unk76.unk2, 0x20) != 0 && arg0->unk3F == 0) {
                D_801CDDC4.unk2A = arg0->unkFC;
                saved = arg0->unk76.unk2;
                info = arg0->unk0;
                arg0->unk76.unk2 = 0;
                func_80077B78(arg0, 0x27, info->unk1C, info->unk20, D_801CDDC4.unk24, 1, 0, 1);
                arg0->unk148 = 0xF;
                arg0->unk14A = 0xB4;
                arg0->unk14B = 0xA0;
                arg0->unk14C = 0x8C;
                arg0->unk76.unk2 = saved;
                arg0->unk15C = 1;
                arg0->unk3F = 0x3C;
            }
        }
        if (arg0->unk3F != 0) {
            arg0->unk3F--;
        }
    }
}

s32 func_801C5554(Obj801C55F8 *arg0, s32 arg1, ...) {
    arg0->unk64.unk18 = -1;
    if (func_80073714(arg0, arg0->unkFC) != -1) {
        arg0->unk64.unk18 = 0;
    }
    return 0;
}

void func_801C55A4(Obj801C55F8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x14, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C55F8(Obj801C55F8 *arg0) {
    arg0->unk36 = 2;
    arg0->unk54 = func_801C5554;
    arg0->unk58 = func_801C53F0;
    arg0->unk5C = func_801C55A4;
    arg0->unk50 = 0;
    arg0->unk2C = 0x7FFF;
    if (arg0->unk54 != 0) {
        arg0->unk54(arg0, 0);
    }
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

void func_801C5678(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk108 = &D_801CDE08;
    func_801CCDAC(arg0);
}

s32 func_801C56A8(Obj801C5314 *arg0) {
    Buf801C5314 buf;

    if (func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk12, 0, 0, arg0->unk36, arg0->unkFC, -0x400, 0, -0x800, 0x800, &buf) != 0 && (buf.unk16 & 2)) {
        arg0->unk76.unk0 = buf.unk18;
        arg0->unk76.unk2 = buf.unk1A + arg0->unk12;
        arg0->unk76.unk4 = 0;
        return 1;
    }
    arg0->unk76 = D_80039C78;
    return 0;
}

void func_801C5784(Obj801C5314 *arg0) {
    s16 saved;
    Sub801C53F0 *info;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CE34C.unk0) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (arg0->unk76.unk6 == 0 && func_801C56A8(arg0) != 0) {
            arg0->unk12 = func_800132CC(arg0->unk12, arg0->unk76.unk2, 0x30);
            arg0->unk76.unk6 = 0;
            if (func_800148E4(arg0->unk12, arg0->unk76.unk2, 0x20) != 0 && arg0->unk3F == 0) {
                D_801CE34C.unk2A = arg0->unkFC;
                saved = arg0->unk76.unk2;
                info = arg0->unk0;
                arg0->unk76.unk2 = 0;
                func_80077B78(arg0, 0x17, info->unk1C, info->unk20, D_801CE34C.unk24, 1, 0, 1);
                arg0->unk148 = 0xF;
                arg0->unk14A = 0xB4;
                arg0->unk14B = 0xA0;
                arg0->unk14C = 0x8C;
                arg0->unk76.unk2 = saved;
                arg0->unk15C = 1;
                arg0->unk3F = 0x3C;
            }
        }
        if (arg0->unk3F != 0) {
            arg0->unk3F--;
        }
    }
}

s32 func_801C58E8(Obj801C55F8 *arg0, s32 arg1, ...) {
    arg0->unk64.unk18 = -1;
    if (func_80073714(arg0, arg0->unkFC) != -1) {
        arg0->unk64.unk18 = 0;
    }
    return 0;
}

void func_801C5938(Obj801C55F8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x14, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C598C(Obj801C55F8 *arg0) {
    arg0->unk36 = 2;
    arg0->unk54 = func_801C58E8;
    arg0->unk58 = func_801C5784;
    arg0->unk5C = func_801C5938;
    arg0->unk50 = 0;
    arg0->unk2C = 0x7FFF;
    if (arg0->unk54 != 0) {
        arg0->unk54(arg0, 0);
    }
    func_8004E98C(&arg0->unk64, 0, 0, 0);
}

void func_801C5A0C(Elem801C5F00 *arg0, s32 arg1) {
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

s32 func_801C5A5C(Elem801C5F00 *arg0, s32 arg1, Sub801C5A5C **arg2, ...) {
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
        } else {
            break;
        }
    case 0x8200:
        state = 1;
    open:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C5A0C(arg0, state);
        }
        return 1;
    case 0x8201:
        state = 4;
        goto open;
    }
    return 0;
}

s32 func_801C5B78(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C5BC8(Elem801C5F00 *arg0, s32 arg1) {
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
            D_801CE394 = speed;
            func_8001380C(&D_801CE390, &sub->unk8, rot);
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
            if (func_801C5B78((struct Obj801C4EB8 *)sub) != 0) {
                func_801C5A0C(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C5B78((struct Obj801C4EB8 *)sub) == 0) {
                func_801C5A0C(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C5E88(Elem801C5F00 *arg0) {
    u8 id;

    switch (func_801C5BC8(arg0, arg0->unk38->unk7)) {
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

void func_801C5F5C(Obj801C5F5C *arg0) {
    s32 unused[0x24];
    Sub801C5EA8 *sub;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = sub;
    sub->unk0 = func_801C5E88;
    sub->unk4 = func_801C5A5C;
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

void func_801C6068(Obj801C64BC *arg0) {
    Task801C64BC *task;
    Sub801C64BC *sub;

    task = arg0->unk2C;
    sub = arg0->unk38;

    task->unk10.unk0 += sub->unk6;
    if (sub->unk6 > 0) {
        if (task->unk10.unk0 > sub->unk0) {
            task->unk10.unk0 = sub->unk0;
        }
    } else if (task->unk10.unk0 < -sub->unk0) {
        task->unk10.unk0 = -sub->unk0;
    }

    task->unk10.unk2 += sub->unk8;
    if (sub->unk8 > 0) {
        if (task->unk10.unk2 > sub->unk2) {
            task->unk10.unk2 = sub->unk2;
        }
    } else if (task->unk10.unk2 < -sub->unk2) {
        task->unk10.unk2 = -sub->unk2;
    }

    task->unk10.unk4 += sub->unkA;
    if (sub->unkA > 0) {
        if (task->unk10.unk4 > sub->unk4) {
            task->unk10.unk4 = sub->unk4;
        }
    } else if (task->unk10.unk4 < -sub->unk4) {
        task->unk10.unk4 = -sub->unk4;
    }

    task->unk8 = task->unk10;
    if (func_80072A00(arg0) == 0) {
        task->unk8 = D_80039C78;
    }

    if (sub->unk6 > 0) {
        if (arg0->unk10.unk0 > task->unk1E) {
            sub->unk6 = -sub->unk6;
        }
    } else if (arg0->unk10.unk0 < task->unk18) {
        sub->unk6 = -sub->unk6;
    }

    if (sub->unk8 > 0) {
        if (arg0->unk10.unk2 > task->unk20) {
            sub->unk8 = -sub->unk8;
        }
    } else if (arg0->unk10.unk2 < task->unk1A) {
        sub->unk8 = -sub->unk8;
    }

    if (sub->unkA > 0) {
        if (arg0->unk10.unk4 > task->unk22) {
            sub->unkA = -sub->unkA;
        }
    } else if (arg0->unk10.unk4 < task->unk1C) {
        sub->unkA = -sub->unkA;
    }
}

s32 func_801C62DC(Obj801C64BC *arg0, s32 arg1, s32 arg2, ...) {
    Sub8004DE88 pos;
    Sub801C62DC sp20;
    Sub801C64BC *sub;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unkC;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Sub801C62DC_Arg **)&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            pos.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            pos.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            sub->unkC = 0xFFFF;
            if (sub->unk10 != 0) {
                func_8004CE44(sub->unk10, &arg0->unk10, sub->unk11, 0);
            }
            if (sub->unkF != 0) {
                D_801CE398.unk17 = D_801CE39C.unk17 = sub->unkF * 100;
                func_800869F0(0, &pos, D_801CE398.unk17, sub->unkF * 2 - 1, &D_801CE398);
            }
            if (sub->unkE != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, sub->unkE, 0);
            }
            if (sub->unk12 != 0) {
                sp20.unk0 = 0x17;
                sp20.unk2 = sub->unk14;
                sp20.unk4 = sub->unk13;
                func_80087798(0, &pos, &sp20, sub->unk12, 1);
            }
            func_8006D39C((Obj801C52C0 *)arg0);
        } else {
            sub->unkC = hp;
        }
    }
    return 0;
}

void func_801C64BC(Obj801C64BC *arg0) {
    s32 unused[0x24];
    Task801C64BC *sub;

    sub = (Task801C64BC *)func_80072120(0x14);
    arg0->unk2C = sub;
    sub->unk0 = func_801C6068;
    sub->unk10.unk0 = arg0->unk38->unk0;
    arg0->unk38->unk0 = abs(arg0->unk38->unk0);
    sub->unk10.unk2 = arg0->unk38->unk2;
    arg0->unk38->unk2 = abs(arg0->unk38->unk2);
    sub->unk10.unk4 = arg0->unk38->unk4;
    arg0->unk38->unk4 = abs(arg0->unk38->unk4);
    sub->unk10 = D_80039C78;
    sub->unk18 = arg0->unk0;
    sub->unk1A = arg0->unk2;
    sub->unk1C = arg0->unk4;
    sub->unk1E = arg0->unk8;
    sub->unk20 = arg0->unkA;
    sub->unk22 = arg0->unkC;
    if (arg0->unk38->unkC != 0) {
        arg0->unk2C->unk4 = func_801C62DC;
    }
}

void func_801C662C(Obj801C662C *arg0) {
    Elem801C662C *p;
    Elem801C5F00 *door;
    Elem801C7044 *e;
    s32 n;

    p = &D_8019FAB8[arg0->unk38->unk0];
    n = arg0->unk38->unk1;
    door = &D_801D0B68[*arg0->unk28];
    for (n--; n != -1; p++, n--) {
        if (p->unk0 == 3) {
            continue;
        }
        if (p->unk0 == 1) {
            if (arg0->unk38->unk2 == 0) {
                e = &D_801A26B8[p->unk1];
                e->unk8.unk0 += door->unk2C->unk8.unk0;
                e->unk8.unk2 += door->unk2C->unk8.unk2;
                e->unk8.unk4 += door->unk2C->unk8.unk4;
            }
        } else {
            p->unk4.unk0 += door->unk2C->unk8.unk0;
            p->unk4.unk2 += door->unk2C->unk8.unk2;
            p->unk4.unk4 += door->unk2C->unk8.unk4;
            p->unk12 = func_8006E6B4(p->unk12, &p->unk4);
        }
    }
}

void func_801C67C8(Obj801C6710 *arg0) {
    Sub801C5CD0 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C662C;
}

s32 func_801C6804(Obj801C6804 *arg0, s32 arg1, s32 arg2, ...) {
    Sub8004DE88 pos;
    Sub801C62DC sp20;
    Sub801C6804 *sub;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Sub801C62DC_Arg **)&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            pos.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            pos.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            sub->unk0 = 0xFFFF;
            if (sub->unk4 != 0) {
                func_8004CE44(sub->unk4, &arg0->unk10, sub->unk5, 0);
            }
            if (sub->unk3 != 0) {
                D_801CE3A0.unk17 = D_801CE3A4.unk17 = sub->unk3 * 100;
                func_800869F0(0, &pos, D_801CE3A0.unk17, sub->unk3 * 2 - 1, &D_801CE3A0);
            }
            if (sub->unk2 != 0) {
                func_800873F8((Obj801C64BC *)arg0, &arg0->unk10, 0x1E, 0x14, sub->unk2, 0);
            }
            if (sub->unkC != 0 && sub->unkC != 99) {
                sp20.unk0 = 0x17;
                sp20.unk2 = sub->unkE;
                sp20.unk4 = sub->unkD;
                func_80087798(0, &pos, &sp20, sub->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (sub->unkC != 99) {
                    func_8006D39C((Obj801C52C0 *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(sub->unk6, sub->unk7, sub->unk8, sub->unkA, sub->unkB);
            } else {
                if (sub->unkC != 99) {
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

void func_801C6A5C(Obj801C52C0 *arg0) {
    Sub801C6A5C *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C6804;
}

void func_801C6A98(Obj801C6A98 *arg0) {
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

void func_801C6B58(Obj801C6A98 *arg0) {
    s32 unused[36];

    arg0->unk2C = (Task801C6A98 *)func_80072120(2);
    arg0->unk2C->unk10 = (Elem801C5F00 *)arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C6A98;
}

void func_801C6BAC(Obj801C52C0 *arg0) {
    Sub801C6A5C *task;
    Obj801C6BAC *info;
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

s32 func_801C6C48(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C6C6C(Obj801C52C0 *arg0) {
    s32 unused[0x24];

    arg0->unk2C = func_80072120(4);
    arg0->unk2C->unk10 = arg0->unk38->unk2 * 0x16;
    arg0->unk2C->unk0 = func_801C6BAC;
    arg0->unk2C->unk4 = func_801C6C48;
}

void func_801C6CE0(Obj801C75A4 *arg0) {
    Sub801C75A4 *task;
    s32 hit;
    s32 dx;
    s32 dy;
    s32 dz;
    Sub801C6CE0 *res;

    task = arg0->unk14;
    if ((task->unk8 & 7) == 0) {
        hit = D_801AC860[arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            dx = D_801A26B8[0].unk8.unk0 - arg0->unk0;
            dy = D_801A26B8[0].unk8.unk2 - arg0->unk2;
            dz = D_801A26B8[0].unk8.unk4 - arg0->unk4;
            if (SquareRoot0(dx * dx + dy * dy + dz * dz) < 0x1770) {
                res = func_80086854(0, arg0, &D_801CE3A8);
                res->unk10 = 5;
                res->unkBC = 0xC8;
                res->unkBA = 0xC8;
                res->unkBE = 0x64;
            }
        }
    }
    task->unk8++;
}

void func_801C6E04(Obj801C6870 *arg0) {
    arg0->unkA += 0x80;
}

void func_801C6E18(Obj801C6E18 *arg0) {
    Sub8004DE88 delta;
    Sub8004DE88 rot;
    Sub801C6E18 *task;
    Elem801C7308 *target;

    task = arg0->unk14;
    target = task->unkC;
    delta.unk0 = target->unk0 - arg0->unk0.unk0;
    delta.unk2 = target->unk2 - arg0->unk0.unk2;
    delta.unk4 = target->unk4 - arg0->unk0.unk4;
    func_80014AE4(delta.unk0, delta.unk2, delta.unk4, &rot);
    arg0->unk8 = func_800132CC(arg0->unk8, rot.unk0, arg0->unk2C);
    arg0->unkA = func_800132CC(arg0->unkA, rot.unk2 - 0x400, arg0->unk2C);
    arg0->unkC = func_800132CC(arg0->unkC, rot.unk4, arg0->unk2C);
    func_80014338(&delta, arg0->unk2A, &delta);
    arg0->unk0.unk0 += delta.unk0;
    arg0->unk0.unk2 += delta.unk2;
    arg0->unk0.unk4 += delta.unk4;
    if (arg0->unk0.unk0 >= target->unk0 - 0x20 && arg0->unk0.unk0 <= target->unk0 + 0x20
        && arg0->unk0.unk2 >= target->unk2 - 0x28 && arg0->unk0.unk2 <= target->unk2 + 0x20
        && arg0->unk0.unk4 >= target->unk4 - 0x20 && arg0->unk0.unk4 <= target->unk4 + 0x20) {
        if (target->unk28.b.unk0 != 0) {
            task->unkC = &D_80198B08[target->unk28.b.unk0];
        } else {
            target = &D_80198B08[arg0->unk28];
            task->unkC = target;
            arg0->unk0.unk0 = target->unk0;
            arg0->unk0.unk2 = target->unk2;
            arg0->unk0.unk4 = target->unk4;
        }
    }
    arg0->unkE = func_8006E6B4(arg0->unkE, &arg0->unk0);
}

void func_801C7044(Obj801C75A4 *arg0) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub801C75A4 *task;
    Elem801C7044 *elem;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;

    task = arg0->unk14;
    task->unk8++;
    if ((task->unk8 & 7) == 0) {
        elem = D_801A26B8;
        for (i = 0x10; i != 0; elem++, i--) {
            if (elem->unk0 != 0) {
                dx = (elem->unk8.unk0 - arg0->unk0) >> 2;
                dy = (elem->unk8.unk2 - arg0->unk2) >> 2;
                dz = (elem->unk8.unk4 - arg0->unk4) >> 2;
                if ((u32)(dx * dx + dy * dy + dz * dz) < task->unkC) {
                    func_801C7150(arg0, &sp20, &sp18, &sp18, 0);
                }
            }
        }
    }
}

s32 func_801C7150(Obj801C7150 *arg0, s32 arg1) {
    Sub8004DE88 pos;
    Sub801C7150 sp20;
    Sub801C75A4 *task;
    s32 hit;

    task = arg0->unk14;
    if (arg1 != 0) {
        if (task->unk9 != 0) {
            return 0;
        }
        task->unk9 = 1;
        arg0->unk1C |= 0x4000;
        func_80073170();
        hit = D_801AC860[arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            pos.unk0 = arg0->unk0.unk0;
            pos.unk4 = arg0->unk0.unk4;
            pos.unk2 = arg0->unk0.unk2 - (arg0->unk20 >> 1);
            func_80086854(0, (Obj801C75A4 *)&pos, &D_801CE3AC);
            func_800873F8((Obj801C64BC *)arg0, &pos, 0xA, 0x14, 8, 0);
        }
        if (arg0->unk24 != 0) {
            sp20.unk0 = 0x17;
            sp20.unk2 = arg0->unk26;
            sp20.unk4 = arg0->unk25;
            sp20.unk8 = arg0->unk0;
            func_80087798(0, &arg0->unk0, (Sub801C62DC *)&sp20, arg0->unk24, 1);
        }
        if (arg0->unk22 != 0) {
            arg0->unk0.unk6 = D_80198B08[arg0->unk22].unk6;
            task->unk0 = func_801C6CE0;
            task->unk8 = 0;
        } else {
            arg0->unk0.unk6 = -1;
            arg0->unk14 = NULL;
            arg0->unk1C |= 0x8000;
            func_80073170();
        }
        return 0;
    }
}

void func_801C7308(Obj801C75A4 *arg0) {
    Sub801C75A4 *task;
    u16 n;

    task = func_80073674(8);
    arg0->unk14 = task;
    task->unk4 = func_801C7150;
    switch (arg0->unk23) {
    case 1:
        arg0->unk14->unk0 = func_801C6E04;
        break;
    case 2:
        arg0->unk14->unk0 = func_801C6E18;
        arg0->unk14->unkC = (u32)&D_80198B08[arg0->unk28];
        break;
    case 3:
        arg0->unk14->unk0 = func_801C7044;
        n = arg0->unk28;
        arg0->unk14->unkC = (u32)(n * n) >> 4;
        arg0->unk14->unk8 = rand() & 0x1F;
        break;
    }
    arg0->unk14->unk9 = 0;
}

s32 func_801C741C(Obj801C741C *arg0, s32 arg1) {
    Sub8004DE88 pos;
    s32 hit;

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
        hit = D_801AC860[arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            pos.unk0 = arg0->unk0;
            pos.unk4 = arg0->unk4;
            pos.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, (Obj801C75A4 *)&pos, &D_801CE3B0);
            func_800873F8((Obj801C64BC *)arg0, &pos, 0xA, 0x14, 8, 0);
        }
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0xC000;
        func_80073170();
    }
    return 1;
}

s32 func_801C755C(s32 arg0, s32 arg1) {
    if (arg0 == 7) {
        if (D_80031A94[arg1] != 0 || D_80031B34[arg1] != 0) {
            return 0;
        }
    }
    return 1;
}

void func_801C75A4(Obj801C75A4 *arg0) {
    Sub801C75A4 *task;

    if (func_801C755C(arg0->unk22, arg0->unk24) != 0 && func_801C755C(arg0->unk2A, arg0->unk2C) != 0) {
        task = func_80073674(4);
        arg0->unk14 = task;
        task->unk4 = func_801C741C;
        return;
    }
    arg0->unk6 = -1;
}

void func_801C7618(Obj801C5F00 *arg0) {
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

void func_801C767C(Obj801C5F00 *arg0) {
    u8 num;
    s32 count;
    Elem801C7308 *elem;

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

void func_801C76F4(Obj801C75A4 *arg0) {
    Sub801C75A4 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    switch (arg0->unk22) {
    case 0:
        task->unk0 = func_801C7618;
        break;
    case 1:
        task->unk0 = func_801C767C;
        break;
    }
}

void func_801C7760(void) {
}

void func_801C7768(void) {
    func_8008A80C();
}

void func_801C7788(Obj801C52C0 *arg0) {
    if (arg0->unk160 == 0 && D_8019F51C->unk20[arg0->unk0->unkA] == func_801C5678) {
        D_801CE3B4++;
        if (D_801CE3B4 == 2) {
            D_80049E74 = 0;
            func_800529F0(0, 0, 0x5C);
        }
    }
}

void func_801C7814(Obj801C52C0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C7894(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C78BC(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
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

void func_801C7928(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C7944(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C7964(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C7980(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C799C(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C79BC(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C79D8(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C79F8(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C7F18);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C7A94(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    s32 ret;

    func_80076548(arg0, 0x10, func_801C7C4C);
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

INCLUDE_RODATA("asm/USA/fdat098/nonmatchings/fdat098", D_801C4B40);

void func_801C7C4C(Obj801C93D4 *arg0) {
    Sub8004DE88 sp20;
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
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A && info->unk2F != 0) {
        pair = &info->unk30 + (D_801A5DC4 % info->unk2F) * 2;
        func_80078250(arg0, pair[0], pair[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, (s32)D_801A5DC0->unk1F00);
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C7F18(Obj801C93D4 *arg0) {
    Sub8004DE88 sp10;
    Elem801C52C0 *info;
    s32 accel;
    s32 maxSpd;
    s32 spd;
    s32 minY;

    info = arg0->unk108;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto gravity;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    if (arg0->unk3C == 0x4B) {
        goto gravity;
    }
    func_80075BC0(arg0, &sp10);
    if (sp10.unk2 < 0) {
        minY = info->unk16;
        arg0->unkCC.unk2 -= minY;
        func_801C7814((Obj801C52C0 *)arg0);
        func_801C78BC((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    } else {
    gravity:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7894((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C8204(Obj801C93D4 *arg0) {
    Sub8004DE88 sp20;
    Elem801C52C0 *info;
    s32 accel;
    s32 maxSpd;
    s32 spd;

    info = arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C7814((Obj801C52C0 *)arg0);
    func_801C78BC((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

const s32 D_801C4CC4 = 0;

void func_801C8508(Obj801C93D4 *arg0, Elem801C52C0 *arg1, u8 *arg2) {
    Seg801C7DA8 sp20;
    Seg801C7DA8 sp30;
    Sub8004DE88 sp40;
    Sub8004DE88 sp48;
    Sub8004DE88 sp50;
    Sub801C8508 sp58;
    Elem801C7044 *hit;
    s32 len;
    s32 count;

    if (arg1->unk42 & 0x8000) {
        sp58.unk0 = 0xFA581C4A;
        len = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, len, arg0->unk64.unk8);
        count = 0xA;
        if (hit != NULL && hit >= &D_801A26B8[0] && hit <= &D_801A26B8[0xF]) {
            sp50.unk2 = (hit->unk8.unk2 - (hit->unk64.unk8 >> 1)) - (arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C64BC *)hit, &sp48, 0x14, 0x14, count, 1);
            func_800869F0(0, &sp48, 0x1F4, 6, (Sub801CE398 *)&sp58);
        }
    } else if (func_800745D0((Obj801C52C0 *)arg0, &sp20, arg1->unk2C, arg1->unk2D, 2, 0, 1) != 0) {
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

void func_801C87F8(Obj801C93D4 *arg0) {
    Elem801C52C0 *info;

    info = arg0->unk108;
    func_80075FC0(arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 0xC) {
        func_801C7814(arg0);
        func_801C78BC(arg0, info);
    } else {
        func_801C7894(arg0, info);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0x15) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C7928(arg0, info);
    } else {
        func_801C7944(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk46 && arg0->unk64.unkA < info->unk47) {
        func_801C8508(arg0, info, info->unk3C);
    } else if (arg0->unk64.unkA == info->unk46) {
        func_800745D0(arg0, &arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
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

void func_801C89AC(Obj801C93D4 *arg0) {
    Sub8004DE88 sp20;
    Sub801C89AC sp28;
    Elem801C52C0 *info;
    s32 accel;
    s32 maxSpd;
    s32 spd;
    s32 minY;

    info = arg0->unk108;
    func_80075FC0(arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= info->unk16 << 2;
        func_801C78BC((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C7894((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    }
    minY = -info->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 0xB) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(info->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C7928((Obj801C52C0_fdat000 *)arg0, (Sub801C5634 *)info);
    } else {
        func_8007A0E4(arg0, info);
    }
    if (arg0->unk64.unkA > info->unk48 && arg0->unk64.unkA < info->unk49) {
        sp28 = *(Sub801C89AC *)info->unk3C;
        sp28.unk2 <<= 2;
        func_801C8508(arg0, info, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == info->unk48) {
        func_800745D0((Obj801C52C0 *)arg0, &arg0->unk10C, info->unk2C, info->unk2D, 2, 0, 1);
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C8C88(Obj801C93D4 *arg0) {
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
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

s32 func_801C8D90(Elem801C7308 *arg0, s32 arg1) {
    if (arg0->unk28.b.unk0 == arg1 || arg0->unk28.b.unk1 == arg1) {
        return 1;
    }
    if (arg0->unk28.h == 0) {
        return 0;
    }
    if (arg0->unk28.b.unk0 != 0) {
        if (func_801C8D90(&D_80198B08[arg0->unk28.b.unk0], arg1) != 0) {
            return 1;
        }
    }
    if (arg0->unk28.b.unk1 != 0) {
        if (func_801C8D90(&D_80198B08[arg0->unk28.b.unk1], arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_801C8E60(Elem801C7308 *arg0, s32 arg1, s32 arg2) {
    s32 var_s3;
    s32 var_a0;

    if (arg0->unk28.h == 0) {
        return 9999;
    }
    if (arg0->unk28.b.unk0 == arg1 || arg0->unk28.b.unk1 == arg1) {
        return arg2;
    }
    arg2++;
    if (arg0->unk28.b.unk0 != 0) {
        var_s3 = func_801C8E60(&D_80198B08[arg0->unk28.b.unk0], arg1, arg2);
    } else {
        var_s3 = 9999;
    }
    if (arg0->unk28.b.unk1 != 0) {
        var_a0 = func_801C8E60(&D_80198B08[arg0->unk28.b.unk1], arg1, arg2);
    } else {
        var_a0 = 9999;
    }
    if (var_s3 <= var_a0) {
        return var_s3;
    }
    return var_a0;
}

void func_801C8F70(Obj801C52C0_fdat000 *arg0, s32 arg1, u32 *arg2) {
    Elem801C7308 *elem;
    Elem801C7308 *best;
    s32 bestDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    s16 idx;
    u8 flag;

    elem = D_80198B08;
    best = NULL;
    bestDist = 0x7FFFFFFF;
    flag = arg0->unkFE;
    for (i = 0; i < 0x200; elem++, i++) {
        if (elem->unk6 != -1 && elem->unk2A == flag && D_8019880E[elem->unk6].unk0 == 0xF8) {
            if (i == arg1 || func_801C8D90(elem, arg1) != 0) {
                dx = (elem->unk0 - arg0->unk8.unk0) >> 2;
                dy = (elem->unk2 - arg0->unk8.unk2) >> 2;
                dz = (elem->unk4 - arg0->unk8.unk4) >> 2;
                dist = dx * dx + dy * dy + dz * dz;
                idx = elem->unkE;
                if ((arg2[idx >> 5] & (1 << (idx & 0x1F))) == 0) {
                    dist += 0x40000000;
                }
                if (dist < bestDist) {
                    best = elem;
                    bestDist = dist;
                }
            }
        }
    }
    if (best != NULL) {
        arg0->unk126 = best - D_80198B08;
    } else {
        arg0->unk126 = -1;
    }
}

s32 func_801C9138(Obj801C52C0_fdat000 *arg0) {
    u32 buf[16];
    Elem801C7308 *elem;
    Elem801C7308 *best;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 prevIdx;
    u8 flag;

    best = NULL;
    bestScore = -1;
    elem = D_80198B08;
    prevIdx = arg0->unk124;
    flag = arg0->unkFE;
    if (prevIdx != -1 && arg0->unk126 != -1 && D_80198B08[prevIdx].unk2D == 1) {
        best = &elem[prevIdx];
    } else {
        for (i = 0; i < 0x200; i++, elem++) {
            if (elem->unk6 != -1 && elem->unk2A == flag && elem->unk2C != 0 &&
                D_8019880E[elem->unk6].unk0 == 0xF8) {
                switch (elem->unk2C) {
                    case 1:
                        score = ((arg0->unk160 << 8) / arg0->unk162) - elem->unk2E;
                        score = 0x100 - abs(score);
                        break;
                    case 3:
                        score = elem->unk2E;
                        if (i == prevIdx) {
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
        }
        if (best == NULL) {
            goto fail;
        }
        arg0->unk124 = best - D_80198B08;
    }
    if (arg0->unk8.unk0 >= best->unk0 + (best->unk22 << 8) &&
        arg0->unk8.unk0 <= best->unk0 + (best->unk25 << 8) &&
        arg0->unk8.unk2 >= best->unk2 + (best->unk23 << 8) - 8 &&
        arg0->unk8.unk2 <= best->unk2 + (best->unk26 << 8) &&
        arg0->unk8.unk4 >= best->unk4 + (best->unk24 << 8) &&
        arg0->unk8.unk4 <= best->unk4 + (best->unk27 << 8)) {
        arg0->unk126 = -1;
        return 0;
    }
    func_8006E780(buf, &D_801D0B68[arg0->unk16]);
    if (prevIdx != arg0->unk124) {
    recompute:
        func_801C8F70(arg0, arg0->unk124, buf);
        if (arg0->unk126 != -1) {
            arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
            arg0->unk44 = func_80073904();
        }
    } else if (arg0->unk126 == -1 ||
               (buf[D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F))) == 0) {
        goto recompute;
    }
    return 1;
fail:
    arg0->unk124 = -1;
    return 0;
}

void func_801C94C4(Obj801C52C0_fdat000 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C9524(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C9580(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub8004DE88 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C95DC(Obj801C95DC *arg0, s32 arg1) {
    Sub8004DE88 vec;

    if (arg1 >= 0 && arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C94C4((Obj801C52C0_fdat000 *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C9524((Obj801C52C0_fdat000 *)arg0, 0x41, &vec);
        } else {
            vec.unk0 = func_80014D78(500) - 250;
            vec.unk4 = func_80014D78(500) - 250;
            vec.unk2 = 0;
            func_801C9580((Obj801C52C0_fdat000 *)arg0, arg1, &vec);
        }
    } else if (arg1 >= 0x30 && arg1 < 0x38) {
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C9524((Obj801C52C0_fdat000 *)arg0, 0x41, &vec);
        } else {
            func_801C94C4((Obj801C52C0_fdat000 *)arg0, arg1);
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
                func_801C9524((Obj801C52C0_fdat000 *)arg0, arg1, &vec);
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
            func_801C9524((Obj801C52C0_fdat000 *)arg0, 0x40, &vec);
        }
    }
}

s32 func_801C981C(Obj801C52C0_fdat000 *arg0, s32 arg1, ...) {
    Sub8004DE88 vec;
    u8 buf[8];
    Elem801C52C0 *info;
    s32 dist;
    Sub801C981C_D8 *subD8;
    Sub801C981C_0E *sub0E;
    Seg801C7DA8 *seg;
    Elem801C7308 *elem;
    Sub801C981C_D8 *p;
    u8 *dst;
    u8 *src;
    s32 count;
    s32 idx;

    info = arg0->unk108;
    dist = func_80073714((Obj801C55F8 *)arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 4:
        if (arg0->unk3C == 0x61 && arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unkCC.unk2 = 0;
        arg0->unk3D = 0;
        subD8 = &info->unkD8[arg0->unk42];
        sub0E = &subD8->unkE[arg0->unk136];
        goto pick_action;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = ((s32 *)&arg1)[1];
        if (rand() >= 0x2667) {
            return 0;
        }
        subD8 = &info->unkD8[arg0->unk42];
        sub0E = &subD8->unkE[arg0->unk136];
        goto pick_action;
    case 8:
        seg = ((Seg801C7DA8 **)&arg1)[1];
        vec.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        vec.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (info->unkCE) {
        case 1:
        case 0x30:
            vec.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, info->unkCE, (Elem801C7308 *)&vec);
            break;
        case 0x41:
            vec.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, info->unkCE, (Elem801C7308 *)&vec);
            break;
        }
        return 0;
    case 9:
        elem = &D_80198B08[arg0->unk126];
        if (elem->unk28.b.unk0 != 0) {
            if (elem->unk28.b.unk1 == 0) {
                arg0->unk126 = elem->unk28.b.unk0;
                goto set_wp;
            } else if (elem->unk28.b.unk0 == arg0->unk124) {
                arg0->unk126 = elem->unk28.b.unk0;
            set_wp:
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
                goto case_0;
            } else if (elem->unk28.b.unk1 == arg0->unk124) {
                arg0->unk126 = elem->unk28.b.unk1;
                goto set_wp;
            } else if (func_801C8E60(&D_80198B08[elem->unk28.b.unk0], arg0->unk124, 0) <=
                       func_801C8E60(&D_80198B08[elem->unk28.b.unk1], arg0->unk124, 0)) {
                arg0->unk126 = elem->unk28.b.unk0;
                goto set_wp;
            } else {
                arg0->unk126 = elem->unk28.b.unk1;
                goto set_wp;
            }
        } else if (elem->unk28.b.unk1 != 0) {
            arg0->unk126 = elem->unk28.b.unk1;
            goto set_wp;
        } else {
            arg0->unk126 = -1;
        }
    case 0:
    case_0:
        if (arg0->unkFE != 0 && func_801C9138(arg0) != 0) {
            subD8 = &info->unkD8[arg0->unk42];
        } else {
            subD8 = &info->unkD8[arg0->unk42];
            if (dist >= subD8->unk4 || func_80073924(arg0->unk44) > subD8->unkC) {
                dst = buf;
                src = info->unkCF;
                count = info->unkC8;
                p = info->unkD8;
                do {
                    *dst = 0;
                    if (p == subD8) {
                        if (dist < subD8->unk4) {
                            *dst = *src;
                        }
                    } else if (dist < p->unk0) {
                        *dst = *src;
                    }
                    p++;
                    dst++;
                    src++;
                } while (--count != 0);
                arg0->unk42 = func_80014DFC(info->unkC8, buf, 1);
                arg0->unk44 = func_80073904();
                subD8 = &info->unkD8[arg0->unk42];
            }
        }
        if (dist >= subD8->unk8) {
            arg0->unk136 = 0;
        } else {
            arg0->unk136 = 1;
        }
        sub0E = &subD8->unkE[arg0->unk136];
        if (func_80073924(arg0->unk12A) > sub0E->unkC[arg0->unk130]) {
        pick_action:
            arg0->unk130 = func_80014DFC(info->unkCA, sub0E->unk0, 1);
            arg0->unk12A = func_80073904();
        }
        idx = func_80014DFC(info->unkCC + 1, info->unk3B8[arg0->unk130], 1);
        if (idx != 0) {
            func_801C95DC((Obj801C95DC *)arg0, (idx - 1)[info->unk398]);
        }
        if (func_80073924(arg0->unk12C) > info->unk50[arg0->unk132].unkC * 60) {
            arg0->unk132 = func_80014DFC(info->unk4C, &info->unk50[0].unkB, 0x28);
            arg0->unk12C = func_80073904();
        }
        return 0;
    case 5:
    case 0x8000:
    default:
        break;
    }
    return 0;
}

s32 func_801C9D7C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C9D7C buf;
    Sub8004DE88 sp60;
    Sub8004DE88 sp68;
    Sub8004DE88 sp70;
    Sub8004DE88 sp78;

    if (func_800745D0(arg0, &sp60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C((Obj801C5314 *)arg0->unk48, &sp60, arg0->unk10.unk2, 0, (u16)arg2, arg0->unk36, arg1->unk12, (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18, arg1->unk1A, (Buf801C5314 *)&buf) != 0
            && (buf.unk10.unk6 & 2)) {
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
    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    return 0;
}

void func_801CA008(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub8004DE88 rot;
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
    ok = func_801C9D7C(arg0, arg1, 0, tbl->unk0);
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
                    func_801C7A94(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CE3B8, 0x14, 3, 0x78, &D_801CE3BC, &D_801CE3C0, 0, 4);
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CE3C4, 0x14, 3, 0x78, &D_801CE3C8, &D_801CE3CC, 0, 4);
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

void func_801CA7DC(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Buf801CA7DC buf;
    s32 unused[2];
    Elem8008E530 *elem;
    Sub801CA7DC_22 *sub;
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
        elem = &D_8008E530[arg1->unk2 & 0xF];
        speed = elem->unk8;
        buf.unk4 = speed;
        buf.unk8 = elem->unkC;
        buf.unkA = elem->unkE;
        buf.unkC = elem->unk10;
        buf.unkE = elem->unk12;
        buf.unk10 = arg1->unk4;
        buf.unk12 = elem->unk18;
        buf.unk18 = elem->unk0;
        buf.unk1C = elem->unk4;
    }
    ok = func_801C9D7C(arg0, arg1, 0, speed);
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
            sub = (Sub801CA7DC_22 *)&arg1->unk22;
            func_80077B78((Obj801C5314 *)arg0, sub->unk0, sub->unk2, sub->unk4, (u8 *)&buf, 1, idx, idx + 1);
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

void func_801CAB4C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Buf801CA7DC buf;
    Elem8008E610 *elem;
    Sub801CA7DC_22 *sub;
    s32 count;
    s32 type;
    s32 idx;

    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C9D7C(arg0, arg1, 0, 0);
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
        for (count--; count != -1; count--) {
            arg0->unk3E--;
            if ((((Sub801C5634 *)arg0->unk48)->unk38 & 8) && rand() < 0x4000) {
                break;
            }
            if (!(arg1->unk2 & 0x40)) {
                if (type < 0xA) {
                    buf.unk0 = arg1->unk5 | 0x800;
                } else {
                    buf.unk0 = arg1->unk5 | 0x900;
                }
                buf.unk2 = arg1->unk6;
            } else if (arg0->unk3E & 1) {
                if (type < 0xA) {
                    buf.unk0 = arg1->unk5 | 0x800;
                } else {
                    buf.unk0 = arg1->unk5 | 0x900;
                }
                buf.unk2 = arg1->unk6;
            } else {
                if (type < 0xA) {
                    buf.unk0 = arg1->unk7 | 0x800;
                } else {
                    buf.unk0 = arg1->unk7 | 0x900;
                }
                buf.unk2 = arg1->unk8;
            }
            if (!(arg1->unk2 & 0x80)) {
                idx = 0;
            } else if (!(arg1->unk2 & 0x40)) {
                idx = arg0->unk3E << 1;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            if (type < 0xA) {
                elem = &D_8008E610[arg1->unk2 & 0xF];
                buf.unkA = elem->unk0;
                buf.unkC = 0x30;
                buf.unkE = elem->unk1;
                sub = (Sub801CA7DC_22 *)&arg1->unk22;
                func_80077B78(
                    (Obj801C5314 *)arg0,
                    sub->unk0,
                    sub->unk2,
                    sub->unk4,
                    (u8 *)&buf,
                    1,
                    idx,
                    idx + 1,
                    func_80014D78(elem->unk4) - (elem->unk4 >> 1),
                    func_80014D78(elem->unk6) - (elem->unk6 >> 1),
                    arg0->unk48
                );
            } else {
                buf.unkA = arg1->unk2 - 0xA;
                sub = (Sub801CA7DC_22 *)&arg1->unk22;
                func_80077B78(
                    (Obj801C5314 *)arg0,
                    sub->unk0,
                    sub->unk2,
                    sub->unk4,
                    (u8 *)&buf,
                    1,
                    idx,
                    idx + 1
                );
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CAEC8(Obj801C52C0 *arg0, Sub8004DE88 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CAF1C(Obj801C52C0 *arg0) {
    Buf801CAF1C sp30[3];
    Buf801C5314 buf;
    Elem801CAF1C *elem;
    Buf801CAF1C *p;
    Elem801C7308 *box;
    Sub801CAF1C_4E *sub;
    s32 i;

    elem = (Elem801CAF1C *)arg0->unk108;
    func_80078598(arg0);
    arg0->unk148 &= 0xF;
    if (arg0->unk64.unk0 == 0x38 || arg0->unk64.unk0 == 0x2F) {
        arg0->unk15C &= elem->unk38 | (1 << elem->unk2D);
    } else {
        arg0->unk15C &= elem->unk38;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, sp30) != 0) {
            for (i = 2, p = sp30; i != 0; i--, p++) {
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CE418, D_8019F52E, D_801CE420, D_801CE424)->unk12 = 0x50;
            }
        }
        if (func_800754D0((Obj801C5314 *)arg0, D_801CE3D0[elem->unk4B].unk0) != 0) {
            func_80078E1C((Obj801C5314 *)arg0);
        }
        return;
    }
    if (arg0->unk126 != -1) {
        box = &D_80198B08[arg0->unk126];
        if (arg0->unk8.unk0 >= box->unk0 + (box->unk22 << 8)
            && arg0->unk8.unk0 <= box->unk0 + (box->unk25 << 8)
            && arg0->unk8.unk2 >= box->unk2 + (box->unk23 << 8) - 8
            && arg0->unk8.unk2 <= box->unk2 + (box->unk26 << 8)
            && arg0->unk8.unk4 >= box->unk4 + (box->unk24 << 8)
            && arg0->unk8.unk4 <= box->unk4 + (box->unk27 << 8)) {
            if (arg0->unk54 != NULL) {
                arg0->unk54(arg0, 9);
            }
        }
    }
    if (arg0->unk3F == 0 && arg0->unk131 != arg0->unk132) {
        arg0->unk131 = arg0->unk132;
        if (arg0->unk3C == 0x22 && elem->unk0 == 0) {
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
        if (arg0->unk48 != NULL && elem->unk3E != 0
            && (arg0->unk8.unk2 - arg0->unk48->unk8.unk2 >= 0
                    ? arg0->unk8.unk2 - arg0->unk48->unk8.unk2 < 1000
                    : arg0->unk48->unk8.unk2 - arg0->unk8.unk2 < 1000)
            && func_80073C2C(
                   (Obj801C5314 *)arg0->unk48,
                   &arg0->unk8,
                   arg0->unk10.unk2,
                   0,
                   0,
                   arg0->unk36,
                   elem->unk42 & 0xFFF,
                   -0x200,
                   0x200,
                   -0x200,
                   0x200,
                   &buf
               ) != 0
            && (buf.unk16 & 2)) {
            if (!(arg0->unk36 & 0x10)) {
                if (arg0->unk3D == 0xC0) {
                    arg0->unk3C = 0x21;
                    arg0->unk36 |= 0x10;
                } else {
                    arg0->unk3C = 0x20;
                    arg0->unk36 |= 0x10;
                }
                arg0->unk12E = elem->unk44;
                return;
            }
            if (arg0->unk3C == 0x22 && elem->unk0 == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
                return;
            }
        }
    } else {
        arg0->unk12E--;
    }
    if (elem->unk4C != 0) {
        sub = &elem->unk4E[arg0->unk131];
        switch (sub->unk0) {
        case 0:
        case 0x80:
            func_801CA7DC(arg0, (Sub801C7DA8 *)sub);
            break;
        case 1:
            func_801CAB4C(arg0, (Sub801C7DA8 *)sub);
            break;
        case 2:
            func_801CA008(arg0, (Sub801C7DA8 *)sub);
            break;
        }
    }
}

void func_801CB42C(Obj801C52C0 *arg0, Sub801CB42C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 vec;
    u8 table[2];
    Elem801C52C0 *elem;
    s32 angle;
    s32 anim;

    elem = arg0->unk108;
    if (arg0->unk160 == 0) {
        table[0] = 0x3C;
        table[1] = 0x78;
        func_80075418((Obj801C55F8 *)arg0, (s32)arg1, arg4, table[elem->unk4B], 0x100);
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
            func_80077170((Obj801C93D4 *)arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8C88);
        } else {
            angle = ((angle - 0x200) & 0xFFF) >> 10;
            if ((arg0->unk3D == 0xC0 || vec.unk2 < -0x1D) && elem->unk16 != 0) {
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
                func_800778B8((Obj801C93D4 *)arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1->unk4), func_801C7F18);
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
                func_8007790C((Obj801C93D4 *)arg0, anim, 1, 0x400, &vec, func_80075750(arg0, arg1->unk4), D_800764C4);
            }
        }
    }
}

void func_801CB778(Obj801C52C0_fdat000 *arg0) {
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

void func_801CB818(Obj801C93D4 *arg0) {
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

s32 func_801CB954(Obj801C93D4 *arg0) {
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

const s32 D_801C4D3C = 0;

void func_801CBA7C(Obj801C93D4 *arg0, s32 arg1) {
    Elem801C52C0 *info;
    s32 state;
    s32 orig;
    s32 hit;
    s32 *flag;
    s32 dir;
    Sub8004DE88 pos;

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
            func_801C79F8(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C79F8(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C79F8(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C79F8(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C79F8(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C79F8(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C79F8(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C79F8(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C79F8(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CB818);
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
            if (func_801CB954(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CB818);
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
            if (func_801CB954(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CB818);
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
            if (func_801CB954(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CB818);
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
            if (func_801CB954(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CB818);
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
            if (func_801CB954(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CB818);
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
            if (func_801CB954(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CB818);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB954(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CB818);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB954(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CB954(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CB954(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C7F18);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C7F18);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C7F18);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C7F18);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C7F18);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C7F18);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C7F18);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C7F18);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C7F18);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C7F18);
        break;
    case 0x60:
        func_801C7894(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CB818);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CB818);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CB818);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CB818);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CB818);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CB818);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CB818);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CB818);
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
        func_801C7894(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C8204);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C8204);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C8204);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C8204);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C8204);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C8204);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C8204);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C8204);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C8204);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C8204);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C8204);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C8204);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C8204);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C8204);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C8204);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C8204);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C7894(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C87F8);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C89AC);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8C88);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C8C88);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8C88);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C7F18);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CCDAC(Obj801C52C0 *arg0) {
    arg0->unk50 = func_801CBA7C;
    arg0->unk54 = func_801C981C;
    arg0->unk58 = func_801CAF1C;
    arg0->unk5C = func_801CB42C;
    func_801CB778((Obj801C52C0_fdat000 *)arg0);
}
