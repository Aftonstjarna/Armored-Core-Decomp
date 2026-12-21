#include "common.h"
#include "fdat044.h"

void func_801C531C(Obj801C52C0 *arg0) {
    arg0->unk36 = 0x102;
    arg0->unk108 = &D_801CC4B0;
    func_801CC464(arg0);
}

void func_801C534C(Obj801C52C0 *arg0) {
    Sub801C5C04 vec;
    s32 dist;

    func_800784F8(arg0, 0x190, 0x12C, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto gravity;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_80075BC0(arg0, &vec);
    if (vec.unk2 <= 0 || arg0->unkCC.unk2 > 0x4B0) {
        arg0->unkCC.unk2 -= 0x80;
        if (arg0->unkCC.unk2 < -0x500) {
            arg0->unkCC.unk2 = -0x500;
        }
    } else {
gravity:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
    }
    switch (arg0->unk3C) {
    case 2:
        func_80014728(arg0->unk12, &vec);
    move:
        vec.unk0 >>= 1;
        vec.unk4 >>= 1;
        arg0->unkCC.unk0 += vec.unk0;
        arg0->unkCC.unk4 += vec.unk4;
        dist = arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4;
        if (dist > 0xE1000) {
            dist = SquareRoot0(dist);
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0x3C0) / dist;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0x3C0) / dist;
        }
        break;
    case 3:
        func_80014728(arg0->unk12 + 0x800, &vec);
        goto move;
    case 4:
        func_80014728(arg0->unk12 + 0x400, &vec);
        goto move;
    case 5:
        func_80014728(arg0->unk12 - 0x400, &vec);
        goto move;
    default:
        func_800143B8(&arg0->unkCC, 0x80, 0x3C0, &arg0->unkCC);
        break;
    }
    func_8004C98C(0x80, D_801A5DC0->unk1000, &arg0->unk8, &arg0->unkCC, 0x64, 0x1F40, 0x2134, 0, 0x32);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C561C(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    D_801A5DC8 = 0;
    switch (arg1) {
    case 1:
        func_800775B8(arg0, 0, 1, 0x200, &arg0->unkCC, func_801C534C);
        break;
    case 2:
        func_800775B8(arg0, 1, 1, 0x200, &arg0->unkCC, func_801C534C);
        break;
    case 3:
        func_800775B8(arg0, 2, 1, 0x200, &arg0->unkCC, func_801C534C);
        break;
    case 4:
        func_800775B8(arg0, 3, 1, 0x200, &arg0->unkCC, func_801C534C);
        break;
    case 5:
        func_800775B8(arg0, 4, 1, 0x200, &arg0->unkCC, func_801C534C);
        break;
    case 0x81:
        func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C534C);
        break;
    case 0:
    default:
        func_80076578((View801CB134 *)arg0, 0, 1, D_80076014);
        arg0->unk64.unkE = 0x200;
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

s32 func_801C575C(Obj801C52C0 *arg0) {
    Buf801C575C buf;
    Sub801C5C04 vec;

    if (func_800745D0(arg0, &vec, 1, 0, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk12, 0, 8, (u16)arg0->unk36, 15000, -600, 600, -1600, 1600, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk64.unk12 = buf.unk18;
        arg0->unk64.unk14 = -buf.unk1A;
        arg0->unk64.unk16 = 0;
        return 1;
    }
    arg0->unk64.unk12 = arg0->unk64.unk14 = arg0->unk64.unk16 = 0;
    return 0;
}

void func_801C5850(Obj801C52C0 *arg0) {
    func_80078598();
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801CC9F4) != 0) {
            func_80078E1C(arg0);
        }
    } else {
        if (func_801C575C(arg0) != 0 && arg0->unk3F == 0) {
            func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, D_801CCA18, 1, 0, 1, 0, 0, arg0->unk48);
            arg0->unk148 = 0xF;
            arg0->unk14A[0] = 0xC8;
            arg0->unk14A[1] = 0xA0;
            arg0->unk14A[2] = 0x8C;
            arg0->unk15C = 1;
            arg0->unk3F = (rand() & 0x1F) + 0x32;
        }
        if (arg0->unk3F != 0) {
            arg0->unk3F--;
        }
    }
}

void func_801C5970(s32 arg0, s32 arg1) {
    Sub801C5C04 vec;

    vec.unk0 = func_80014D78(2000) - 1000;
    vec.unk4 = func_80014D78(2000) - 1000;
    vec.unk2 = -func_80014D78(2000);
    func_800759A4((Obj801C52C0 *)arg0, arg1, (Sub801C5C04 *)&vec);
}

void func_801C59E0(s32 arg0, s32 arg1) {
    Sub801C5C04 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D30(1000);
    func_80075A18(arg0, arg1, &vec);
}

void func_801C5A48(s32 arg0, s32 arg1) {
    Sub801C5C04 vec;

    vec.unk0 = func_80014DAC(2000);
    vec.unk4 = func_80014DAC(2000);
    vec.unk2 = -func_80014D30(1000);
    func_80075A54(arg0, arg1, &vec);
}

INCLUDE_RODATA("asm/USA/fdat044/nonmatchings/fdat044", D_801C4B40);

s32 func_801C5AB0(Obj801C52C0 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 r;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 4:
        if (arg0->unk40 != 0xFF) {
            arg0->unk40 = 0;
        }
        arg0->unk36 &= ~0x10;
        break;
    case 1:
    case 2:
        r = rand() & 0xF;
        goto do_switch;
    case 5:
        return 0;
    }

    if (dist > 7000) {
        func_801C5970((s32)arg0, 2);
        return 0;
    }
    r = rand() & 0x3F;

do_switch:
    switch (r) {
    case 0:
    case 1:
    case 2:
        func_801C5970((s32)arg0, 2);
        break;
    case 3:
        func_801C5970((s32)arg0, 3);
        break;
    case 4:
    case 5:
        func_801C59E0((s32)arg0, 2);
        break;
    case 6:
    case 7:
        func_801C5A48((s32)arg0, 2);
        break;
    case 8:
        func_801C59E0((s32)arg0, 3);
        break;
    case 11:
        func_801C5A48((s32)arg0, 3);
        break;
    case 12:
        func_801C5970((s32)arg0, 4);
        break;
    case 13:
        func_801C5970((s32)arg0, 5);
        break;
    case 14:
        func_801C5970((s32)arg0, 1);
        break;
    }
    return 0;
}

void func_801C5C54(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk3D == 0xC0) {
        arg0->unk3C = 0x81;
        arg0->unk36 |= 0x10;
        func_80075798(arg0, arg1, arg2, arg3, 0xF33, &arg0->unkCC);
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        func_800775B8(arg0, 0, 0, 0x200, &arg0->unkCC, func_801C534C);
        if (arg0->unk160 == 0) {
            func_80075418(arg0, arg1, arg4, 0x64, -1);
            arg0->unkCC.unk6 = -1;
        } else {
            arg0->unkCC.unk6 = func_80075750(arg0, arg4);
        }
    } else if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x32, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C5D90(Obj801C52C0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C561C;
    arg0->unk54 = func_801C5AB0;
    arg0->unk58 = func_801C5850;
    arg0->unk5C = func_801C5C54;
    arg0->unk64.unk18 = 0;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

s32 func_801C5E28(Obj801C5E28 *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C5C04 vec;
    Buf801C5E28 buf;
    Sub801C5E28 *data;
    s32 hp;

    if (arg1 == 0x8000) {
        data = arg0->unk38;
        hp = data->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= (*(Dmg801C5E28 **)(&arg2 + 1))->unk2;
        if (hp <= 0) {
            vec.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            vec.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            vec.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            data->unk0 = 0xFFFF;
            if (data->unk4 != 0) {
                func_8004CE44(data->unk4, &arg0->unk10, data->unk5, 0);
            }
            if (data->unk3 != 0) {
                D_801CCA38.unk11 = D_801CCA3C.unk11 = data->unk3 * 100;
                func_800869F0(0, &vec, D_801CCA38.unk11, data->unk3 * 2 - 1, &D_801CCA38);
            }
            if (data->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, data->unk2, 0);
            }
            if (data->unkC != 0 && data->unkC != 0x63) {
                buf.unk0 = 0x17;
                buf.unk2 = data->unkE;
                buf.unk4 = data->unkD;
                func_80087798(0, &vec, &buf, data->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (data->unkC != 0x63) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(data->unk6, data->unk7, data->unk8, data->unkA, data->unkB);
            } else if (data->unkC != 0x63) {
                func_8006D39C(arg0);
            } else {
                arg0->unk2C = NULL;
            }
        } else {
            data->unk0 = hp;
        }
    }
    return 0;
}

void func_801C6080(Obj801C52C0 *arg0) {
    Sub801C5578 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C5E28;
}

void func_801C60BC(Obj801C60BC *arg0) {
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

void func_801C617C(Obj801C60BC *arg0) {
    s32 unused[36];
    Task801C60BC *task;

    task = (Task801C60BC *)func_80072120(2);
    arg0->unk2C = task;
    task->unk10 = (Elem801C5F00 *)arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C60BC;
}

void func_801C61D0(Obj801C5F00 *arg0) {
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

void func_801C6234(Obj801C5F00 *arg0) {
    u8 num;
    s32 count;
    Elem801C8B7C *elem;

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

void func_801C62AC(Obj801C572C *arg0) {
    Sub801C572C *task;

    task = arg0->unk14 = func_80073674(0);
    switch (arg0->unk22) {
    case 0:
        task->unk0 = func_801C61D0;
        break;
    case 1:
        task->unk0 = func_801C6234;
        break;
    }
}

void func_801C6318(Obj801C6318 *arg0) {
    Seg801C7DA8 box;
    Obj801C52C0 *p;
    s32 i;

    box.unk0.unk0 = arg0->unk0 + ((s8)arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0 + ((s8)arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk2 + ((s8)arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk2 + ((s8)arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk4 + ((s8)arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk4 + ((s8)arg0->unk27 << 8);
    if (D_8019F52A != 0xFFFF) {
        if (D_801A26C0 >= box.unk0.unk0 && D_801A26C0 <= box.unk8.unk0 &&
            D_801A26C2 >= box.unk0.unk2 && D_801A26C2 <= box.unk8.unk2 &&
            D_801A26C4 >= box.unk0.unk4 && D_801A26C4 <= box.unk8.unk4) {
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
        p = D_801A2828;
        for (i = 15; i != 0; p++, i--) {
            if (p->unk0 != NULL && (p->unk36 & 0x100)) {
                if (p->unk8.unk0 < box.unk0.unk0 || p->unk8.unk0 > box.unk8.unk0 ||
                    p->unk8.unk2 < box.unk0.unk2 || p->unk8.unk2 > box.unk8.unk2 ||
                    p->unk8.unk4 < box.unk0.unk4 || p->unk8.unk4 > box.unk8.unk4) {
                    if (p->unk54 != NULL) {
                        p->unk54(p, 8, &box);
                    }
                }
            }
        }
    }
}

void func_801C6634(Obj801C572C *arg0) {
    Sub801C572C *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6318;
}

void func_801C6670(void) {
}

s32 func_801C6678(s32 arg0) {
    if (D_8019F528 == 0) {
        switch (arg0) {
        case 0:
            if (D_801CCA40 < 2) {
                func_800529F0(0, 0, 0x31);
                D_8019F52C += D_8019F52C >> 1;
            }
            break;
        case 1:
            func_800529F0(0, 0, 0x68);
            D_8019F52C = 0;
            func_8004C318(0x80);
            break;
        }
    }
    return 1;
}

void func_801C6718(Obj801C6718 *arg0) {
    arg0->unk4 += arg0->unk26;
    arg0->unk26 += 4;
    arg0->unkBA += arg0->unk18;
    arg0->unk18 += arg0->unk1A;
    arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
    if (arg0->unkBA <= arg0->unk1C) {
        arg0->unk12 = 0;
    }
}

void func_801C67A0(Obj801C6718 *arg0) {
    u8 col[4] = { 0xFA, 0xFA, 0xFA, 0 };
    Sub801C5C04 vec;
    Obj801C6718 *obj;

    if (D_801CCA48 >= 110) {
        arg0->unkBA = 2000;
        arg0->unk4 -= 750;
        arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
        func_80056B54(0, arg0, 0, arg0->unkE, 0xFFFF, col, 5000);
        if (D_801CCA48 == 0x9E) {
            D_801AC8A0 = D_801AC8A1 = D_801AC8A2 = 0;
        } else if (D_801CCA48 > 0x9E) {
            s32 val;

            D_801AC8A3 = 1;
            val = D_801AC8A2 + 8;
            if (val > 0xFF) {
                val = 0xFF;
            }
            D_801AC8A0 = D_801AC8A1 = D_801AC8A2 = val;
        }
        if (D_801CCA48 >= 200) {
            u8 *vol = &D_80041BBB;

            *vol -= 6;
            if (*vol > 0x80) {
                *vol = 0;
            }
            SsSetMVol(*vol, *vol);
        }
        if (arg0->unk0 < -31000) {
            arg0->unk12 = 0;
        }
    } else {
        obj->unkBA = (rsin(D_801AC81C << 8) + 1000) >> 2;
        vec.unk0 = D_80198DAC + func_80014DAC(1500);
        vec.unk2 = D_80198DAE + func_80014DAC(1500);
        vec.unk4 = D_80198DB0 + func_80014D78(6000);
        obj = func_80086BC4(0, &vec, 0x23, 0x14, 0xF, -1, 0x14);
        obj->unk14 = func_801C6718;
        obj->unk26 = 0x32;
    }
    D_801CCA48++;
}

const s32 D_801C4CA0 = 0;

void func_801C6A00(void) {
    Sub801C5C04 ang;
    Sub801C5C04 pad;
    Sub801C5C04 vec1;
    Sub801C5C04 vec2;
    s32 i;
    s32 dist;
    s32 s;
    s32 c;
    s32 r;

    func_8008A80C();
    if (D_8019F528 == 0) {
        switch (D_801CCA40) {
        case 0:
            if (D_801CCA44 == 0x2C) {
                func_800529F0(0, 0, 0x30);
            } else if (D_801CCA44 == 0x9A) {
                func_800529F0(0, 0, 0x2F);
            } else if (D_801CCA44 == 0x11E) {
                func_800529F0(0, 0, 0x32);
            } else if (D_801CCA44 > 0x11E) {
                if (func_80052338() != 0) {
                    func_8008A778(0xF78, 0x100, 0x8B);
                    D_801CCA40++;
                }
            }
            D_801CCA44++;
            break;
        case 1:
            {
                u16 *ptr = &D_8019F52C;

                if (*ptr < 5) {
                    *ptr = 0;
                    func_800529F0(0, 0, 0x33);
                    func_800529F0(0, 0, 0x34);
                    D_801CCA40++;
                }
            }
            break;
        case 2:
            if (func_80052338() != 0) {
                func_8008A778(0x528, 0x100, 0x8B);
                D_801CCA40++;
            }
            break;
        case 3:
            if (D_8019F52C <= 0x2C0) {
                func_800529F0(0, 0, 0x35);
                D_801CCA40++;
            }
            break;
        case 4:
            if (D_8019F52C <= 0x108) {
                func_800529F0(0, 0, 0x36);
                D_801CCA40++;
            }
            break;
        case 5:
            if (D_8019F52C <= 0x9A) {
                func_800529F0(0, 0, 0x37);
                D_801CCA40++;
            }
            break;
        }
        if (D_801CCA40 >= 3) {
            if (D_8019F52C < 3) {
                if (D_8019F52C == 2) {
                    D_801CCA48 = 0;
                    func_80086BC4(0, &D_801D0E38, 0x23, 2000, 0, 0, 0)->unk14 = func_801C67A0;
                    func_8008C2FC(0x204);
                    D_8019F528 = 1;
                    D_8019F524 = 0x200;
                }
            } else if (D_8019F52C <= 0x528) {
                dist = 0x526 - D_801CCA4C;
                D_801CCA50 += D_801CCA4C >> 2;
                for (i = 6; i != 0; i--) {
                    s = rsin(D_801CCA50);
                    c = rcos(D_801CCA50);
                    ang.unk2 = ((dist * s) >> 13) + 0x800;
                    ang.unk0 = (dist * c) >> 13;
                    func_80014774(&ang, &vec1);
                    vec2 = vec1;
                    vec1.unk0 = D_801D0E38.unk0 + (vec1.unk0 >> 4);
                    vec1.unk2 = D_801D0E38.unk2 + (vec1.unk2 >> 4);
                    vec1.unk4 = D_801D0E38.unk4 + (vec1.unk4 >> 4) - 2000;
                    r = D_801CCA4C + (rand() & 0x7F);
                    r = (r * r) >> 8;
                    vec2.unk0 = D_801D0E38.unk0 + ((vec2.unk0 * r) >> 11);
                    vec2.unk2 = D_801D0E38.unk2 + ((vec2.unk2 * r) >> 11);
                    vec2.unk4 = D_801D0E38.unk4 + ((vec2.unk4 * r) >> 11) - 2000;
                    func_80085A14(0, &vec1, &vec2, 4, D_801CCA54[rand() & 3], 10)->unk12 = 0;
                    D_801CCA50 += 0x2AA;
                }
                D_801CCA4C++;
            }
        }
    }
}

void func_801C6ECC(Obj801C52C0 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(arg0->unk108->unk3A, &arg0->unk8, 0x64, -0x50);
        return;
    }
    func_8004CC30(arg0->unk108->unk3B, D_801A5DC0->unk1000, &arg0->unk8, 0x64, 0x1F40, 0x2710, -0x30);
}

void func_801C6F4C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~arg1->unk38;
}

void func_801C6F74(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    u16 mask;

    arg0->unk148 |= 0xF;
    mask = arg1->unk38;
    if (arg0->unk15C & mask) {
        arg0->unk15C &= ~mask;
        arg0->unk14A[0] = 0x3C;
        arg0->unk14A[1] = 0x28;
        arg0->unk14A[2] = 0x14;
    } else {
        arg0->unk15C |= mask;
        arg0->unk14A[0] = 0xB4;
        arg0->unk14A[1] = 0xA0;
        arg0->unk14A[2] = 0x8C;
    }
}

void func_801C6FE0(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk2D;
}

void func_801C6FFC(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk2D);
}

void func_801C701C(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C |= 1 << arg1->unk6;
}

void func_801C7038(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_801C7054(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_801C7074(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk9;
}

void func_801C7090(Obj801C52C0 *arg0, Sub801C5634 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk9);
}

void func_801C70B0(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C = 0;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_801C75D0);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_801C714C(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5C04 *arg4) {
    Sub801C5C04 sp18;
    Sub801C5C04 sp20;
    Sub801C5C04 sp28;
    Sub801C5C04 sp30;
    Sub801C5C04 sp38;
    s32 x;
    s32 z;
    s32 ret;

    func_80076548(arg0, 0x10, func_801C7304);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    x = arg4->unk0 >> 6;
    sp18.unk0 = x;
    z = arg4->unk4 >> 6;
    sp18.unk4 = z;
    sp18.unk2 = SquareRoot0(x * x + z * z) >> 1;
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

void func_801C7304(View801CB134 *arg0) {
    Sub801C5C04 vec;
    s32 dist;
    Sub801C5634 *sub;
    u8 *pair;

    sub = (Sub801C5634 *)arg0->unk108;
    func_80075FC0(arg0);
    switch (arg0->unk3C) {
    case 1:
        func_80014728(arg0->unk12, &vec);
    move:
        arg0->unkCC.unk0 += (vec.unk0 * sub->unk1E) >> 12;
        arg0->unkCC.unk4 += (vec.unk4 * sub->unk1E) >> 12;
        dist = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (dist > sub->unk20) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * sub->unk20) / dist;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * sub->unk20) / dist;
        }
        break;
    case 2:
        func_80014728(arg0->unk12 + 0x200, &vec);
        goto move;
    case 3:
        func_80014728(arg0->unk12 - 0x200, &vec);
        goto move;
    case 6:
        func_80014728(arg0->unk12 + 0x800, &vec);
        goto move;
    case 7:
        func_80014728(arg0->unk12 + 0x600, &vec);
        goto move;
    case 8:
        func_80014728(arg0->unk12 + 0xA00, &vec);
        goto move;
    case 4:
        func_80014728(arg0->unk12 + 0x400, &vec);
        goto move;
    case 5:
        func_80014728(arg0->unk12 - 0x400, &vec);
        goto move;
    default:
        dist = func_800143B8(&arg0->unkCC, sub->unk1E, sub->unk20, &arg0->unkCC);
        break;
    }
    arg0->unk122 = func_80013390(arg0->unk122, dist, 0x200);
    if (dist != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (sub->unk2F != 0) {
            pair = sub->unk30[D_801A5DC4 % sub->unk2F];
            func_80078250(arg0, pair[0], pair[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, D_801A5DC0->unk1F00);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C75D0(Obj801C52C0 *arg0) {
    Sub801C5C04 vec;
    Sub801C5634 *sub;
    s32 accel;
    s32 max_spd;
    s32 tmp;
    s32 dist;

    sub = (Sub801C5634 *)arg0->unk108;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto gravity;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    if (arg0->unk3C != 0x4B) {
        func_80075BC0(arg0, &vec);
        if (vec.unk2 < 0) {
            tmp = sub->unk16;
            arg0->unkCC.unk2 -= tmp;
            func_801C6ECC(arg0);
            func_801C6F74(arg0, sub);
            goto clamp_y;
        }
    }
gravity:
    arg0->unkCC.unk2 += 0x100;
    if (arg0->unkCC.unk2 > 0x2580) {
        arg0->unkCC.unk2 = 0x2580;
    }
    func_801C6F4C(arg0, sub);
clamp_y:
    tmp = -sub->unk18;
    if (arg0->unkCC.unk2 < tmp) {
        arg0->unkCC.unk2 = tmp;
    }
    accel = sub->unk1A;
    max_spd = sub->unk1C;
    switch (arg0->unk3C) {
    case 0x41:
        func_80014728(arg0->unk12, &vec);
    move:
        arg0->unkCC.unk0 += (vec.unk0 * accel) >> 12;
        arg0->unkCC.unk4 += (vec.unk4 * accel) >> 12;
        dist = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (dist > max_spd) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * max_spd) / dist;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * max_spd) / dist;
        }
        break;
    case 0x42:
        func_80014728(arg0->unk12 + 0x200, &vec);
        goto move;
    case 0x43:
        func_80014728(arg0->unk12 - 0x200, &vec);
        goto move;
    case 0x44:
        func_80014728(arg0->unk12 + 0x800, &vec);
        goto move;
    case 0x45:
        func_80014728(arg0->unk12 + 0x600, &vec);
        goto move;
    case 0x46:
        func_80014728(arg0->unk12 + 0xA00, &vec);
        goto move;
    case 0x47:
        func_80014728(arg0->unk12 + 0x400, &vec);
        goto move;
    case 0x48:
        func_80014728(arg0->unk12 - 0x400, &vec);
        goto move;
    default:
        func_800143B8(&arg0->unkCC, (u32)accel >> 2, max_spd, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C78BC(View801CB134 *arg0) {
    Sub801C5C04 vec;
    Sub801C5634 *sub;
    s32 accel;
    s32 max_spd;
    s32 dist;

    sub = (Sub801C5634 *)arg0->unk108;
    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80075FC0(arg0);
    func_801C6ECC((Obj801C52C0 *)arg0);
    func_801C6F74((Obj801C52C0 *)arg0, sub);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, sub->unk30[0][0], sub->unk30[0][1], 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, D_801A5DC0->unk1F00);
        func_80078250(arg0, sub->unk30[1][0], sub->unk30[1][1], 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, NULL);
    } else {
        func_8007832C(arg0, sub->unk30[0][0], sub->unk30[0][1]);
        func_8007832C(arg0, sub->unk30[1][0], sub->unk30[1][1]);
    }
    accel = sub->unk1E;
    max_spd = sub->unk20;
    switch (arg0->unk3C) {
    case 0x30:
        func_80014728(arg0->unk12, &vec);
    move:
        arg0->unkCC.unk0 += (vec.unk0 * accel) >> 12;
        arg0->unkCC.unk4 += (vec.unk4 * accel) >> 12;
        dist = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (dist > max_spd) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * max_spd) / dist;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * max_spd) / dist;
        }
        break;
    case 0x31:
        func_80014728(arg0->unk12 + 0x200, &vec);
        goto move;
    case 0x32:
        func_80014728(arg0->unk12 - 0x200, &vec);
        goto move;
    case 0x35:
        func_80014728(arg0->unk12 + 0x800, &vec);
        goto move;
    case 0x36:
        func_80014728(arg0->unk12 + 0x600, &vec);
        goto move;
    case 0x37:
        func_80014728(arg0->unk12 + 0xA00, &vec);
        goto move;
    case 0x33:
        func_80014728(arg0->unk12 + 0x400, &vec);
        goto move;
    case 0x34:
        func_80014728(arg0->unk12 - 0x400, &vec);
        goto move;
    case 0x38:
        func_800143B8(&arg0->unkCC, accel, max_spd, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

const s32 D_801C4D20 = 0;

void func_801C7BC0(Obj801C52C0 *arg0, Sub801C5634 *arg1, u8 *arg2) {
    Sub801C5C04 sp20[2];
    Sub801C5C04 sp30[2];
    Sub801C5C04 sp40;
    Sub801C5C04 sp48;
    Sub801C5C04 sp50;
    s32 len;
    s32 count;
    Obj801C52C0 *hit;

    if (arg1->unk42 & 0x8000) {
        Bit801CCA38 sp58 = { 2, 1, 2, 7, 0, 300, 31 };

        len = arg1->unk42 & 0xFFF;
        func_80014728(arg0->unk12, &sp50);
        sp40.unk0 = arg0->unk8.unk0 + ((sp50.unk0 * len) >> 12);
        sp40.unk4 = arg0->unk8.unk4 + ((sp50.unk4 * len) >> 12);
        sp40.unk2 = arg0->unk8.unk2;
        hit = func_8006D5BC(arg0, &arg0->unk8, len, (u16)arg0->unk64.unk8);
        count = 10;
        if (hit != NULL && hit >= &D_801A26B8[0] && hit <= &D_801A26B8[15]) {
            sp50.unk2 = (hit->unk8.unk2 - ((u16)hit->unk64.unk8 >> 1)) -
                        (arg0->unk8.unk2 - ((u16)arg0->unk64.unk8 >> 1));
            sp48.unk0 = hit->unk8.unk0 - (sp50.unk0 >> 1);
            sp48.unk4 = hit->unk8.unk4 - (sp50.unk4 >> 1);
            sp48.unk2 = hit->unk8.unk2 - ((u16)arg0->unk64.unk8 >> 1);
            func_800835E8(arg0, hit, arg2, &sp50, &arg0->unk8);
            func_800873F8((Obj801C5E28 *)hit, &sp48, 0x14, 0x14, count, 1);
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

void func_801C7EB0(Obj801C52C0 *arg0) {
    Sub801C5634 *sub;

    sub = (Sub801C5634 *)arg0->unk108;
    func_80075FC0(arg0);
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_801C6ECC(arg0);
        func_801C6F74(arg0, sub);
    } else {
        func_801C6F4C(arg0, sub);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 0x14) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6FE0(arg0, sub);
    } else {
        func_801C6FFC(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk46 && arg0->unk64.unkA < sub->unk47) {
        func_801C7BC0(arg0, sub, sub->unk3C);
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

void func_801C8064(Obj801C52C0 *arg0) {
    Sub801C5C04 sp20;
    Sub801C8064 sp28;
    Sub801C5634 *sub;
    s32 accel;
    s32 maxSpeed;
    s32 speed;
    s32 minY;

    sub = (Sub801C5634 *)arg0->unk108;
    func_80075FC0(arg0);
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    func_80075BC0(arg0, &sp20);
    if (sp20.unk2 < 0) {
        arg0->unkCC.unk2 -= sub->unk16 * 4;
        func_801C6F74(arg0, sub);
    } else {
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_801C6F4C(arg0, sub);
    }
    minY = -sub->unk18;
    if (arg0->unkCC.unk2 < minY) {
        arg0->unkCC.unk2 = minY;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 10) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(sub->unk4A, &arg0->unk8, 0x78, 0);
        }
        func_801C6FE0(arg0, sub);
    } else {
        func_8007A0E4(arg0, sub);
    }
    if (arg0->unk64.unkA > sub->unk48 && arg0->unk64.unkA < sub->unk49) {
        sp28 = *(Sub801C8064 *)sub->unk3C;
        sp28.unk2 <<= 2;
        func_801C7BC0(arg0, sub, (u8 *)&sp28);
    } else if (arg0->unk64.unkA == sub->unk48) {
        func_800745D0(arg0, arg0->unk10C, sub->unk2C, sub->unk2D, 2, 0, 1);
    }
    accel = sub->unk1A;
    maxSpeed = sub->unk1C;
    func_80014728(arg0->unk12, &sp20);
    arg0->unkCC.unk0 += (sp20.unk0 * accel) >> 12;
    arg0->unkCC.unk4 += (sp20.unk4 * accel) >> 12;
    speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
    if (maxSpeed < speed) {
        arg0->unkCC.unk0 = (arg0->unkCC.unk0 * maxSpeed) / speed;
        arg0->unkCC.unk4 = (arg0->unkCC.unk4 * maxSpeed) / speed;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C8340(Obj801C52C0 *arg0) {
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

s32 func_801C8448(Elem801C8B7C *arg0, s32 arg1) {
    if (arg0->unk28.b.unk0 == arg1 || arg0->unk28.b.unk1 == arg1) {
        return 1;
    }
    if (arg0->unk28.h == 0) {
        return 0;
    }
    if (arg0->unk28.b.unk0 != 0 && func_801C8448(&D_80198B08[arg0->unk28.b.unk0], arg1) != 0) {
        return 1;
    }
    if (arg0->unk28.b.unk1 != 0 && func_801C8448(&D_80198B08[arg0->unk28.b.unk1], arg1) != 0) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/USA/fdat044/nonmatchings/fdat044", func_801C8518);

void func_801C8628(Obj801C52C0 *arg0, s32 arg1, u32 *arg2) {
    Elem801C8B7C *elem;
    Elem801C8B7C *best;
    s32 minDist;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;
    u8 group;

    elem = D_80198B08;
    best = NULL;
    minDist = 0x7FFFFFFF;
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
        if (i != arg1 && func_801C8448(elem, arg1) == 0) {
            continue;
        }
        dx = (elem->unk0 - arg0->unk8.unk0) >> 2;
        dy = (elem->unk2 - arg0->unk8.unk2) >> 2;
        dz = (elem->unk4 - arg0->unk8.unk4) >> 2;
        dist = dx * dx + dy * dy + dz * dz;
        if (!(arg2[elem->unkE >> 5] & (1 << (elem->unkE & 0x1F)))) {
            dist += 0x40000000;
        }
        if (dist < minDist) {
            best = elem;
            minDist = dist;
        }
    }
    if (best != NULL) {
        arg0->unk126 = best - D_80198B08;
    } else {
        arg0->unk126 = -1;
    }
}

s32 func_801C87F0(Obj801C52C0 *arg0) {
    u32 buf[16];
    Elem801C8B7C *elem;
    Elem801C8B7C *best;
    s32 bestScore;
    s32 score;
    s32 i;
    s16 prev;
    u8 group;

    best = NULL;
    bestScore = -1;
    elem = D_80198B08;
    prev = arg0->unk124;
    group = arg0->unkFE;
    if (prev != -1 && arg0->unk126 != -1 && D_80198B08[prev].unk2D == 1) {
        best = &elem[prev];
        goto check_box;
    }
    for (i = 0; i < 0x200; elem++, i++) {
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
                if (i == prev) {
                    score += elem->unk2F;
                }
                score = func_80014D78(score);
                break;
        }
        if (bestScore < score) {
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
        } else {
            func_8006E780(buf, &D_801D0B68[arg0->unk16]);
            if (prev != arg0->unk124) {
            recompute:
                func_801C8628(arg0, arg0->unk124, buf);
                if (arg0->unk126 != -1) {
                    arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                    arg0->unk44 = func_80073904();
                }
            } else if (arg0->unk126 == -1 ||
                       !(buf[D_80198B08[arg0->unk126].unkE >> 5] & (1 << (D_80198B08[arg0->unk126].unkE & 0x1F)))) {
                goto recompute;
            }
            return 1;
        }
    } else {
        arg0->unk124 = -1;
    }
    return 0;
}

void func_801C8B7C(Obj801C52C0 *arg0, s32 arg1) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, &D_80039C78);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8BDC(Obj801C52C0 *arg0, s32 arg1, Sub801C5C04 *arg2) {
    if (arg0->unk126 == -1) {
        func_80075A90(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8C38(Obj801C52C0 *arg0, s32 arg1, Sub801C5C04 *arg2) {
    if (arg0->unk126 == -1) {
        func_800759A4(arg0, arg1, arg2);
    } else {
        func_80075B08(arg0, arg1, &D_80198B08[arg0->unk126]);
    }
}

void func_801C8C94(View801CB134 *arg0, s32 arg1) {
    Sub801C5C04 vec;

    if ((u32)arg1 < 9) {
        if (arg0->unk3D == 0xB0) {
            func_801C8B7C((Obj801C52C0 *)arg0, 0x38);
        } else if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C8BDC((Obj801C52C0 *)arg0, 0x41, &vec);
        } else {
            vec.unk0 = func_80014D78(500) - 250;
            vec.unk4 = func_80014D78(500) - 250;
            vec.unk2 = 0;
            func_801C8C38((Obj801C52C0 *)arg0, arg1, &vec);
        }
    } else if ((u32)(arg1 - 0x30) < 8) {
        if (arg0->unk3D == 0xC0) {
            vec.unk0 = vec.unk4 = 0;
            vec.unk2 = 0x7FFF;
            func_801C8BDC((Obj801C52C0 *)arg0, 0x41, &vec);
        } else {
            func_801C8B7C((Obj801C52C0 *)arg0, arg1);
        }
    } else if (arg0->unk64.unk0 != 0x16) {
        if (arg0->unk3D == 0xC0) {
            if (rand() <= 0x2666 || arg0->unkEC != 4) {
                vec.unk0 = vec.unk4 = 0;
                if (arg0->unk48 == NULL || arg0->unkFF == 1) {
                    vec.unk2 = (arg0->unk2C - func_80014D78(arg0->unkFC)) - 100;
                } else {
                    vec.unk2 = (arg0->unk48->unk8.unk2 - func_80014D78(arg0->unkFC)) - 100;
                }
                func_801C8BDC((Obj801C52C0 *)arg0, arg1, &vec);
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
            func_801C8BDC((Obj801C52C0 *)arg0, 0x40, &vec);
        }
    }
}

s32 func_801C8ED4(Obj801C52C0 *arg0, s32 arg1, ...) {
    Sub801C5C04 vec;
    u8 buf[8];
    Elem801C52C0 *sub;
    s32 dist;
    Seg801C7DA8 *seg;
    Elem801C8B7C *elem;
    Sub801C8ED4_1 *state;
    Sub801C8ED4_1 *p;
    Sub801C8ED4_2 *act;
    u8 *dst;
    u8 *src;
    s32 count;
    s32 ret;

    sub = arg0->unk108;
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
        state = &sub->unkD8[arg0->unk42];
        act = &state->unkE[arg0->unk136];
        goto pick_action;
    case 1:
    case 2:
    case 3:
        arg0->unk48 = *(s32 *)(&arg1 + 1);
        if (rand() <= 0x2666) {
            state = &sub->unkD8[arg0->unk42];
            act = &state->unkE[arg0->unk136];
            goto pick_action;
        }
        return 0;
    case 8:
        seg = *(Seg801C7DA8 **)(&arg1 + 1);
        vec.unk0 = (seg->unk0.unk0 + seg->unk8.unk0) >> 1;
        vec.unk4 = (seg->unk0.unk4 + seg->unk8.unk4) >> 1;
        switch (sub->unkCE) {
        case 1:
        case 0x30:
            vec.unk2 = seg->unk8.unk2 - 1000;
            func_80075B08(arg0, sub->unkCE, (Elem801C8B7C *)&vec);
            break;
        case 0x41:
            vec.unk2 = (seg->unk0.unk2 + seg->unk8.unk2) >> 1;
            func_80075B08(arg0, sub->unkCE, (Elem801C8B7C *)&vec);
            break;
        }
        return 0;
    case 9:
        elem = &D_80198B08[arg0->unk126];
        if (elem->unk28.b.unk0 != 0) {
            if (elem->unk28.b.unk1 == 0) {
                arg0->unk126 = elem->unk28.b.unk0;
                goto update_wp;
            }
            if (elem->unk28.b.unk0 == arg0->unk124) {
                arg0->unk126 = elem->unk28.b.unk0;
            update_wp:
                arg0->unk42 = D_80198B08[arg0->unk126].unk2B;
                arg0->unk44 = func_80073904();
                goto check_wp;
            }
            if (elem->unk28.b.unk1 == arg0->unk124) {
                arg0->unk126 = elem->unk28.b.unk1;
                goto update_wp;
            }
            if (func_801C8518(&D_80198B08[elem->unk28.b.unk0], arg0->unk124, 0) <=
                func_801C8518(&D_80198B08[elem->unk28.b.unk1], arg0->unk124, 0)) {
                arg0->unk126 = elem->unk28.b.unk0;
            } else {
                arg0->unk126 = elem->unk28.b.unk1;
            }
            goto update_wp;
        }
        if (elem->unk28.b.unk1 != 0) {
            arg0->unk126 = elem->unk28.b.unk1;
            goto update_wp;
        }
        arg0->unk126 = -1;
    check_wp:
    case 0:
        if (arg0->unkFE != 0 && func_801C87F0(arg0) != 0) {
            state = &sub->unkD8[arg0->unk42];
        } else {
            state = &sub->unkD8[arg0->unk42];
            if (dist >= state->unk4 || func_80073924(arg0->unk44) > state->unkC) {
                dst = buf;
                src = sub->unkCF;
                count = sub->unkC8;
                p = sub->unkD8;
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
                    count--;
                    src++;
                } while (count != 0);
                arg0->unk42 = func_80014DFC(sub->unkC8, buf, 1);
                arg0->unk44 = func_80073904();
                state = &sub->unkD8[arg0->unk42];
            }
        }
        if (dist >= state->unk8) {
            arg0->unk136 = 0;
        } else {
            arg0->unk136 = 1;
        }
        act = &state->unkE[arg0->unk136];
        if (func_80073924(arg0->unk12A) > act->unkC[arg0->unk130]) {
        pick_action:
            arg0->unk130 = func_80014DFC(sub->unkCA, act->unk0, 1);
            arg0->unk12A = func_80073904();
        }
        ret = func_80014DFC(sub->unkCC + 1, sub->unk3B8[arg0->unk130], 1);
        if (ret != 0) {
            ret--;
            func_801C8C94((View801CB134 *)arg0, sub->unk398[ret]);
        }
        if (func_80073924(arg0->unk12C) > sub->unk50[arg0->unk132].unkC * 60) {
            arg0->unk132 = func_80014DFC(sub->unk4C, &sub->unk50[0].unkB, sizeof(Sub801C8ED4_0));
            arg0->unk12C = func_80073904();
        }
        break;
    }
    return 0;
}

s32 func_801C9434(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3) {
    Buf801C9434 buf;
    Sub801C5C04 vec60;
    Sub801C5C04 vec68;
    Sub801C5C04 vec70;
    Sub801C5C04 vec78;

    if (func_800745D0(arg0, &vec60, arg1->unk5, arg1->unk6, 1, 1) != 0) {
        if (func_80073C2C(arg0->unk48, &vec60, arg0->unk12, 0, (u16)arg2, (u16)arg0->unk36,
                          arg1->unk12, (s16)-arg1->unk14, arg1->unk16, (s16)-arg1->unk18,
                          arg1->unk1A, (Buf801C575C *)&buf) != 0 &&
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
                vec68.unk0 = buf.unk10.unk0 - arg0->unk10C[0].unk0;
                vec68.unk2 = buf.unk10.unk2 - arg0->unk10C[0].unk2;
                vec68.unk4 = buf.unk10.unk4 - arg0->unk10C[0].unk4;
                arg0->unk10C[0] = buf.unk10;
                func_80015258(&vec60, &arg0->unk10, arg3, &buf.unk10, &vec68, &vec70, &vec78, arg1->unk11);
            } else {
                vec78 = buf.unk18;
            }
            if (arg1->unk0 != 0) {
                arg0->unk64.unk12 = vec78.unk0;
                arg0->unk64.unk14 = -vec78.unk2;
                arg0->unk64.unk16 = 0;
            } else {
                arg0->unk64.unk12 = vec78.unk0;
                arg0->unk64.unk16 = -vec78.unk2;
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

void func_801C96C0(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Seg801C7DA8 seg;
    Sub801C5C04 rot;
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
    ok = func_801C9434(arg0, arg1, 0, tbl->unk0);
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
                    func_801C714C(arg0, 0, 0, 0x100, &arg0->unkCC);
                }
            }
            switch (arg1->unk2 & 0xF) {
            case 0:
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CCA64, 0x14, 3, 0x78, &D_801CCA68, &D_801CCA6C, 0, 4);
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
                target = (Obj801C52C0 *)arg0->unk48;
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
                func_80085E98(arg0, &arg1->unk22, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk12, 7, &D_801CCA70, 0x14, 3, 0x78, &D_801CCA74, &D_801CCA78, 0, 4);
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

void func_801C9E94(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Buf801C9E94 buf;
    s32 unused[2];
    Elem8008E530 *tbl;
    Buf801C5E28 *sub;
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
            speed = 600;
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
    ok = func_801C9434(arg0, arg1, 0, speed);
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk64.unk1 != 0xFF) {
        return;
    }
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
        buf.unk6 = arg1->unk12 + 400;
        sub = (Buf801C5E28 *)&arg1->unk22;
        func_80077B78(arg0, sub->unk0, sub->unk2, sub->unk4, &buf, 1, idx, idx + 1);
        arg0->unk14E[0] = 0xB4;
        arg0->unk14E[1] = 0xA0;
        arg0->unk14E[2] = 0x8C;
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

void func_801CA204(Obj801C52C0 *arg0, Sub801C7DA8 *arg1) {
    Buf801C9E94 buf;
    Elem8008E610 *tbl;
    Buf801C5E28 *sub;
    s32 count;
    s32 idx;
    s32 type;

    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    arg0->unk64.unk18 = arg1->unkB;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            func_801C9434(arg0, arg1, 0, 0);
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
                idx = arg0->unk3E * 2;
            } else {
                idx = arg0->unk3E & 0xFFFE;
            }
            if (type < 10) {
                tbl = &D_8008E610[arg1->unk2 & 0xF];
                buf.unkA = tbl->unk0;
                buf.unkC = 0x30;
                buf.unkE = tbl->unk1;
                sub = (Buf801C5E28 *)&arg1->unk22;
                func_80077B78(
                    arg0,
                    sub->unk0,
                    sub->unk2,
                    sub->unk4,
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
                sub = (Buf801C5E28 *)&arg1->unk22;
                func_80077B78(arg0, sub->unk0, sub->unk2, sub->unk4, &buf, 1, idx, idx + 1);
            }
        }
        if (arg0->unk3E == 0) {
            arg0->unk3F = arg1->unk20;
        }
    } else {
        arg0->unk3F--;
    }
}

s32 func_801CA580(Obj801C52C0 *arg0, Sub801C5C04 *arg1) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = arg1->unk0 - arg0->unk8.unk0;
    dy = arg1->unk2 - arg0->unk8.unk2;
    dz = arg1->unk4 - arg0->unk8.unk4;
    return abs(dx) + abs(dy) + abs(dz);
}

void func_801CA5D4(Obj801C52C0 *arg0) {
    Buf801CA5D4 sp30[3];
    Buf801C575C sp90;
    Elem801C52C0 *sub;
    Buf801CA5D4 *p;
    Elem801C8B7C *elem;
    Sub801CA5D4 *wpn;
    s32 i;

    sub = arg0->unk108;
    func_80078598();
    arg0->unk148 &= 0xF;
    if (arg0->unk64.unk0 == 0x38 || arg0->unk64.unk0 == 0x2F) {
        arg0->unk15C &= sub->unk38 | (1 << sub->unk2D);
    } else {
        arg0->unk15C &= sub->unk38;
    }
    if (arg0->unk40 != 0xFF) {
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, sp30) != 0) {
            i = 2;
            p = sp30;
            do {
                i--;
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, D_801CCAC4, (u8 *)&D_8019F52C + 2, D_801CCACC, D_801CCAD0)->unk12 = 0x50;
                p++;
            } while (i != 0);
        }
        if (func_800754D0(arg0, D_801CCA7C[sub->unk4B]) != 0) {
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
        if (arg0->unk3C == 0x22 && sub->unk0 == 0) {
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
        if (arg0->unk48 != 0 && sub->unk3E != 0) {
            if ((arg0->unk8.unk2 - ((Obj801C52C0 *)arg0->unk48)->unk8.unk2 < 0
                    ? ((Obj801C52C0 *)arg0->unk48)->unk8.unk2 - arg0->unk8.unk2
                    : arg0->unk8.unk2 - ((Obj801C52C0 *)arg0->unk48)->unk8.unk2) < 1000) {
                if (func_80073C2C(arg0->unk48, &arg0->unk8, arg0->unk12, 0, 0, (u16)arg0->unk36,
                                  sub->unk42 & 0xFFF, -0x200, 0x200, -0x200, 0x200, &sp90) != 0 &&
                    (sp90.unk16 & 2)) {
                    if (!(arg0->unk36 & 0x10)) {
                        if (arg0->unk3D == 0xC0) {
                            arg0->unk3C = 0x21;
                            arg0->unk36 |= 0x10;
                        } else {
                            arg0->unk3C = 0x20;
                            arg0->unk36 |= 0x10;
                        }
                        arg0->unk12E = sub->unk44;
                        return;
                    }
                    if (arg0->unk3C == 0x22 && sub->unk0 == 0) {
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
    if (sub->unk4C != 0) {
        wpn = &((Sub801CA5D4 *)sub->unk4E)[arg0->unk131];
        switch (wpn->unk0) {
        case 0:
        case 0x80:
            func_801C9E94(arg0, (Sub801C7DA8 *)wpn);
            break;
        case 1:
            func_801CA204(arg0, (Sub801C7DA8 *)wpn);
            break;
        case 2:
            func_801C96C0(arg0, (Sub801C7DA8 *)wpn);
            break;
        }
    }
}

void func_801CAAE4(Obj801C52C0 *arg0, Sub801CAAE4 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C5C04 sp20;
    u8 sp28[2];
    Elem801C52C0 *info;
    s32 dir;
    s32 anim;

    info = arg0->unk108;
    if (arg0->unk160 == 0) {
        sp28[0] = 0x3C;
        sp28[1] = 0x78;
        func_80075418(arg0, (s32)arg1, arg4, sp28[info->unk4B], 0x100);
    }
    if (arg1->unk4 != 0) {
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        dir = func_80075798(arg0, (s32)arg1, arg2, arg3, 0xCCC, &sp20);
        sp20.unk0 <<= 6;
        sp20.unk2 <<= 6;
        sp20.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = sp20;
            func_80077170((View801CB134 *)arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8340);
        } else {
            dir = ((dir - 0x200) & 0xFFF) >> 10;
            if ((arg0->unk3D == 0xC0 || sp20.unk2 < -0x1D) && info->unk16 != 0) {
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
                func_800778B8((View801CB134 *)arg0, anim, 0x400, &arg0->unkCC, func_80075750(arg0, arg1->unk4), func_801C75D0);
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
                func_8007790C((View801CB134 *)arg0, anim, 1, 0x400, &sp20, func_80075750(arg0, arg1->unk4), D_800764C4);
            }
        }
    }
}

void func_801CAE30(Obj801C52C0 *arg0) {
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

void func_801CAED0(Obj801CAED0 *arg0) {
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

s32 func_801CB00C(View801CB134 *arg0) {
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
    case 15:
    case 17:
    case 19:
        func_80076E20(arg0, 20, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 20:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 20, 1, D_8007618C);
        }
        return 1;
    case 9:
        func_80076E20(arg0, 10, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 10:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 10, 1, D_8007618C);
        }
        return 1;
    case 12:
        func_80076E20(arg0, 13, 1, D_8007618C);
        arg0->unk64.unkE = info->unk22;
        return 1;
    case 13:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 13, 1, D_8007618C);
        }
        return 1;
    }
    return 1;
}

const s32 D_801C4D98 = 0;

void func_801CB134(View801CB134 *arg0, s32 arg1) {
    Elem801C52C0 *info;
    s32 state;
    s32 orig;
    s32 hit;
    s32 *flag;
    s32 dir;
    Sub801C5C04 pos;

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
            func_801C70B0(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_801C70B0(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_801C70B0(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_801C70B0(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_801C70B0(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_801C70B0(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_801C70B0(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_801C70B0(arg0, 0x1D);
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_801C70B0(arg0, 0x18);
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
                func_800766E0(arg0, 2, 1, 0, 2, &info->unk1, func_801CAED0);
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
            if (func_801CB00C(arg0) != 0) {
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
                func_800766E0(arg0, 4, 1, 0, 2, &info->unk1, func_801CAED0);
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
            if (func_801CB00C(arg0) != 0) {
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
                func_800766E0(arg0, 6, 1, 0, 2, &info->unk1, func_801CAED0);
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
            if (func_801CB00C(arg0) != 0) {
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
                func_800766E0(arg0, 0xF, 1, 0, 2, &info->unk1, func_801CAED0);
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
            if (func_801CB00C(arg0) != 0) {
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
                func_800766E0(arg0, 0x11, 1, 0, 2, &info->unk1, func_801CAED0);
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
            if (func_801CB00C(arg0) != 0) {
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
                func_800766E0(arg0, 0x13, 1, 0, 2, &info->unk1, func_801CAED0);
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
            if (func_801CB00C(arg0) != 0) {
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
                func_800766E0(arg0, 9, 1, 0, 2, &info->unk1, func_801CAED0);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB00C(arg0) != 0) {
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
                func_800766E0(arg0, 0xC, 1, 0, 2, &info->unk1, func_801CAED0);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
            }
            break;
        default:
            if (func_801CB00C(arg0) != 0) {
                func_800766E0(arg0, 0xB, 1, 0, 0, NULL, D_800760DC);
                arg0->unk64.unkE = info->unk22;
            }
            break;
        }
        break;
    case 0:
        if (func_801CB00C(arg0) != 0) {
            func_80076578(arg0, 0, 1, D_80076014);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_801CB00C(arg0) != 0) {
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
        func_800775B8(arg0, 0x19, 1, info->unk22, &arg0->unkCC, func_801C75D0);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, info->unk22, &arg0->unkCC, func_801C75D0);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, info->unk22, &arg0->unkCC, func_801C75D0);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, info->unk22, &arg0->unkCC, func_801C75D0);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, info->unk22, &arg0->unkCC, func_801C75D0);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, info->unk22, &arg0->unkCC, func_801C75D0);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, info->unk22, &arg0->unkCC, func_801C75D0);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, info->unk22, &arg0->unkCC, func_801C75D0);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, info->unk22, &arg0->unkCC, func_801C75D0);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, info->unk22, &arg0->unkCC, func_801C75D0);
        break;
    case 0x60:
        func_801C6F4C(arg0, info);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (orig) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, info->unk1, func_801CAED0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, info->unk1, func_801CAED0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, info->unk1, func_801CAED0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, info->unk1, func_801CAED0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, info->unk1, func_801CAED0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, info->unk1, func_801CAED0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, info->unk1, func_801CAED0);
            state = orig;
            arg0->unk64.unkE = info->unk22;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, info->unk1, func_801CAED0);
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
        func_801C6F4C(arg0, info);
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
        func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C78BC);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C78BC);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C78BC);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C78BC);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C78BC);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C78BC);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C78BC);
        break;
    case 0x36:
        func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C78BC);
        break;
    case 0x38:
        if (abs(arg0->unkCC.unk0) >= 0x15 || abs(arg0->unkCC.unk4) >= 0x15) {
            dir = -ratan2(arg0->unkCC.unk0, arg0->unkCC.unk4);
            dir = dir - arg0->unk12 + 0x100;
            switch ((dir >> 9) & 7) {
            case 0:
                func_8007732C(arg0, 0x31, 1, info->unk22, &arg0->unkCC, func_801C78BC);
                break;
            case 1:
                func_8007732C(arg0, 0x37, 1, info->unk22, &arg0->unkCC, func_801C78BC);
                break;
            case 2:
                func_8007732C(arg0, 0x33, 1, info->unk22, &arg0->unkCC, func_801C78BC);
                break;
            case 3:
                func_8007732C(arg0, 0x35, 1, info->unk22, &arg0->unkCC, func_801C78BC);
                break;
            case 4:
                func_8007732C(arg0, 0x30, 1, info->unk22, &arg0->unkCC, func_801C78BC);
                break;
            case 5:
                func_8007732C(arg0, 0x34, 1, info->unk22, &arg0->unkCC, func_801C78BC);
                break;
            case 6:
                func_8007732C(arg0, 0x32, 1, info->unk22, &arg0->unkCC, func_801C78BC);
                break;
            case 7:
                func_8007732C(arg0, 0x36, 1, info->unk22, &arg0->unkCC, func_801C78BC);
                break;
            }
        } else {
            func_80076578(arg0, 0, 1, D_80076014);
            func_801C6F4C(arg0, info);
            arg0->unk64.unkE = info->unk22;
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, NULL, func_801C7EB0);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_801C8064);
        break;
    case 0x22:
        if ((u8)(arg0->unk64.unk0 - 0x2D) >= 2) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8340);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, arg0->unk135, -1, &arg0->unkCC, func_801C8340);
        } else {
            func_80077170(arg0, arg0->unk135, 1, &arg0->unkCC, func_801C8340);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_801C75D0);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

void func_801CC464(Obj801C52C0 *arg0) {
    arg0->unk50 = func_801CB134;
    arg0->unk54 = func_801C8ED4;
    arg0->unk58 = func_801CA5D4;
    arg0->unk5C = func_801CAAE4;
    func_801CAE30(arg0);
}
