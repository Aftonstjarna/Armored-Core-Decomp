#include "common.h"
#include "fdat204.h"

s32 func_8004BDB8(void) {
    if (func_80016278(D_800893C0) >= 300) {
        D_800893C4 = 1;
        return 0;
    }
    return 1;
}

void func_8004BDFC(void) {
    D_800893C4 = 0;
    func_800309A8(4, 0, func_8004BDB8);
}

void func_8004BE30(void) {
    func_800309A8(4, 0, NULL);
}

s32 func_8004BE58(void) {
    D_800893C0 = func_8001628C();
    while (D_8004A28C[0] != 0x52 && D_8004A28C[7] != 0x43) {
        if (func_80016278(D_800893C0) >= 300) {
            D_800893C4 = 1;
            return 0;
        }
    }
    return 1;
}

void func_8004BF14(s32 arg0) {
    D_801AB684.unk0 = arg0;
    if (D_801AB684.unk4 == 0) {
        D_801AB684.unk4 = 0x5A;
    }
}

s32 func_8004BF3C(void) {
    Res8004BF3C res0;
    Res8004BF3C res1;
    s32 ret;
    s32 wait;

    wait = 0;
    ret = 0;
    D_8008C2B8[0] = D_80040FA0[0];
    D_8008C2B8[1] = D_80040FA0[1];
    SsSetMVol(0, 0);
    DrawSync(0);
    func_80015538(D_801C4460, 0, 0x1000);
    InitHeap2(D_801C4460, 0x4000);
    SsUtAllKeyOff(0);
    func_80056434();
    func_8006CD54();
    func_80072A70();
    func_80016E64();
    func_8004F964();
    func_80081FD0();
    func_80088D34();
    D_80039D18 = &D_80040FA0[0];
    func_8008156C();
    D_80039D18 = &D_80040FA0[1];
    func_8008156C();
    func_80055CB8(0x200, 0x140, 0, 1, 1, 0x40, 0x40);
    func_8002A4B0(1);
    func_8004C7C8();
    SsSetMVol(D_80041BBB, D_80041BBB);
    func_80012298();
    ClearImage(D_800893C8, 0, 0, 0);
    for (;;) {
        D_80040FA0[0].unk10 &= 0xFFF8;
        D_80040FA0[1].unk10 &= 0xFFF8;
        func_80089354();
        func_800722C4();
        func_8007286C();
        func_80077E78();
        func_80086388();
        D_801AB67C->unk0();
        if (D_801AB684.unk4 != 0) {
            if (D_801AB684.unk4 == 0x5A && (D_801AB684.unk0 & 0xB0)) {
                D_801AB684.unk0 &= ~0x40;
            } else if (D_801AB684.unk4 == 0x1E) {
                D_801AB684.unk0 &= ~0x80;
                D_80040FA0[0].unk10 |= 0x30;
                D_80040FA0[1].unk10 |= 0x30;
                if (D_80040FA0[0].unk4 == 0) {
                    if (D_80040FA0[0].unk0 == 0x40) {
                    over:
                        func_8004D09C(0x37, 0x64);
                        D_80040FA0[0].unk10 &= 0xFFCF;
                        D_80040FA0[1].unk10 &= 0xFFCF;
                        func_80061AD4(NULL, NULL);
                        ret = 1;
                        func_80061AD4(NULL, NULL);
                        break;
                    }
                    if (D_80040FA0[0].unk0 == 0x20) {
                        goto lose;
                    }
                }
                if (D_80040FA0[1].unk4 != 0) {
                    goto next;
                }
                if (D_80040FA0[1].unk0 == 0x40) {
                    goto over;
                }
                if (D_80040FA0[1].unk0 != 0x20) {
                    goto next;
                }
            lose:
                func_8004D09C(0x36, 0x64);
            }
            if (D_801AB684.unk4 < 0x14) {
                u8 *vol = &D_80041BBB;

                *vol -= 6;
                if (*vol > 0x80) {
                    *vol = 0;
                }
                SsSetMVol(*vol, *vol);
            }
            if (D_801AB684.unk4-- == 1) {
                break;
            }
            goto next;
        }
        if (D_801AB684.unk6 >= 0x10 && D_801AB684.unk8 >= 2) {
            D_801AB684.unk8--;
        }
        if (D_801AB684.unk8 == 1) {
            D_801AB684.unk4 = 0x1E;
            D_801AB684.unk0 |= 0x40;
            if (D_80040FA0[0].unk394->unk160 > D_80040FA0[1].unk394->unk160) {
                goto win1;
            }
            if (D_80040FA0[0].unk394->unk160 < D_80040FA0[1].unk394->unk160) {
                goto win0;
            }
        draw:
            D_801AB684.unk8 = 0;
            D_801AB684.unk0 |= 0x80;
            D_801AB684.unk4 += 0x5A;
        } else if ((D_80040FA0[0].unk10 & 7) == 1) {
            if ((D_80040FA0[1].unk10 & 7) == 1) {
                goto draw;
            }
        win0:
            D_801AB684.unk8 = 0;
            D_801AB684.unk0 |= 0x30;
            D_801AB684.unk4 += 0x5A;
            D_80040FA0[0].unk10 |= 0x20;
            D_80040FA0[1].unk10 |= 0x10;
            D_80040FA0[1].unk390 |= 1 << D_80039D2A;
            if (++D_80039D08[1] >= 1000) {
                D_80039D08[1] = 999;
            }
            if (++D_80039D08[2] >= 1000) {
                D_80039D08[2] = 999;
            }
            goto count;
        } else if ((D_80040FA0[1].unk10 & 7) == 1) {
        win1:
            D_801AB684.unk8 = 0;
            D_801AB684.unk0 |= 0x30;
            D_801AB684.unk4 += 0x5A;
            D_80040FA0[0].unk10 |= 0x10;
            D_80040FA0[1].unk10 |= 0x20;
            D_80040FA0[0].unk390 |= 1 << D_80039D2A;
            if (++D_80039D08[3] >= 1000) {
                D_80039D08[3] = 999;
            }
            if (++D_80039D08[0] >= 1000) {
                D_80039D08[0] = 999;
            }
        count:
            D_80039D2A++;
        } else if (wait == 0) {
            if (D_80040FA0[0].unk394->unk40 == 0 || D_80040FA0[0].unk394->unk40 == 0xFE
                || D_80040FA0[1].unk394->unk40 == 0 || D_80040FA0[1].unk394->unk40 == 0xFE) {
                wait = 12;
            }
        } else if (--wait == 0) {
            if (D_80040FA0[0].unk394->unk40 == 0 || D_80040FA0[0].unk394->unk40 == 0xFE) {
                if (D_80040FA0[1].unk394->unk40 == 0 || D_80040FA0[1].unk394->unk40 == 0xFE) {
                    goto draw;
                }
                goto win0;
            }
            if (D_80040FA0[1].unk394->unk40 == 0 || D_80040FA0[1].unk394->unk40 == 0xFE) {
                goto win1;
            }
        }
    next:
        D_80039D18 = &D_80040FA0[0];
        func_80081A00(&res0);
        D_80039D18 = &D_80040FA0[1];
        func_80081A00(&res1);
        func_80061AD4(&res0, &res1);
        func_8004D004(&res0, &res1);
        if (D_801AB684.unk6 < 0x4000) {
            D_801AB684.unk6++;
        }
    }
    if (D_800893D0 != 0) {
        CdSyncCallback(D_800893D0);
    }
    SsSetMVol(0, 0);
    func_8004DC18(0xFFFF);
    func_80016D64();
    func_80016DA8();
    D_80040FA0[0] = D_8008C2B8[0];
    D_80040FA0[1] = D_8008C2B8[1];
    DrawSync(0);
    VSync(0);
    return ret;
}

void func_8004C7C8(void) {
    s32 ff;
    s32 f0;

    ff = 0xFF;
    D_80041BCE = ff;
    D_80041BCD = ff;
    D_80041BCC = ff;
    D_80041BCB = ff;
    D_80041BCA = ff;
    D_80041BC9 = ff;
    f0 = 0xF0;
    D_80041BC8 = ff;
    D_80041BA0 = 0;
    D_80041BC2 = f0;
    D_80041BBB = D_80041BB8;
    D_80041BBD = D_80041BBA;
}

void func_8004C840(s32 arg0, u32 *arg1, u8 *arg2) {
    Elem8004C840 *vab;
    s16 id;

    vab = &D_80041BD0[arg0];
    id = SsVabOpenHead(arg1, -1);
    vab->unk0 = id;
    if (id != -1) {
        vab->unk4 = arg1;
        while (SsVabTransBodyPartly(arg2, 0x800, vab->unk0) != vab->unk0) {
            SsVabTransCompleted(1);
            arg2 += 0x800;
        }
        SsVabTransCompleted(1);
    }
}

u8 *func_8004C8EC(u8 *arg0) {
    s32 n;
    s32 i;
    u8 *hdr;
    u8 *body;
    u8 *cur;
    u8 *a;
    u8 *b;

    hdr = arg0 + 4;
    n = *(s32 *)arg0;
    if (n == 0) {
        return arg0;
    }
    body = hdr;
    for (i = n - 1; i != -1; i--) {
        body += *(s32 *)body + 4;
    }
    cur = body;
    for (i = n - 1; i != -1; i--) {
        a = hdr + 4;
        b = cur + 4;
        hdr += *(s32 *)hdr + 4;
        cur += *(s32 *)cur + 4;
        func_8004C840(*(s32 *)b, (u32 *)a, b + 4);
    }
    return body;
}

void func_8004C9B4(s32 arg0) {
    s16 id;

    id = D_80041BD0[arg0].unk0;
    if (id != -1) {
        SsVabClose(id);
    }
}

void func_8004C9F0(void) {
    SsSetMVol(0, 0);
    func_80016DA8();
    SsEnd();
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8004CA24);

s32 func_8004CB3C(s32 arg0, s32 arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    Vec8004CB3C *d0;
    Vec8004CB3C *d1;
    s32 vol0;
    s32 vol1;

    d0 = (Vec8004CB3C *)0x1F8003F0;
    d1 = (Vec8004CB3C *)0x1F8003E0;
    arg0 &= 0xFFF;
    vol0 = func_8004CA24(arg2, &D_80041B90[0], arg4, arg5, arg6, d0);
    vol1 = func_8004CA24(arg2, &D_80041B90[1], arg4, arg5, arg6, d1);
    if (vol0 == 0 && vol1 == 0) {
        return 0;
    }
    if (vol0 < vol1) {
        d0 = d1;
    }
    arg7 -= (((d0->unk0 * arg3->unk0 + d0->unk4 * arg3->unk2 + d0->unk8 * arg3->unk4) / d0->unkC) * arg8) >> 12;
    func_8004D278(arg0, arg1, vol0, vol1, arg7);
    return 1;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8004CCC0);

s32 func_8004CDE8(s32 arg0, s32 arg1, Obj8004F0B8 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 id;
    s32 vol0;
    s32 vol1;

    id = arg0 & 0xFFF;
    vol0 = func_8004CCC0(arg2, &D_80041B90[0], arg3, arg4, arg5);
    vol1 = func_8004CCC0(arg2, &D_80041B90[1], arg3, arg4, arg5);
    if (vol0 == 0 && vol1 == 0) {
        return 0;
    }
    func_8004D278(id, arg1, vol0, vol1, arg6);
    return 1;
}

void func_8004CECC(s32 arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3) {
    func_8004CDE8(arg0, 0, arg1, (s16)arg2, 0x1F40, 0x2710, arg3);
}

void func_8004CF10(void) {
    u8 *spad;
    Elem80016D64 *p;
    s32 i;

    spad = (u8 *)0x1F800000;
    SpuGetAllKeysStatus(spad);
    p = D_80041DE0;
    for (i = 22; i != -1; i--) {
        if (p->unk2 != -1 && (u16)p->unk0 == 0 && spad[p->unk2] == 0) {
            p->unk2 = -1;
        }
        p++;
    }
}

void func_8004CF94(Elem8004CF0C *arg0) {
    s32 unused[2];
    s16 id;

    id = D_80041BD0[D_80042086[arg0->unk6].unk0].unk0;
    if (id != -1 && id != 0xFE) {
        arg0->unk0 = 0;
        SsUtKeyOffV(arg0->unk2);
    }
}

void func_8004D004(Res8004BF3C *arg0, Res8004BF3C *arg1) {
    Sub8004D004 *p0;
    Sub8004D004 *p1;

    p0 = (Sub8004D004 *)arg0;
    p1 = (Sub8004D004 *)arg1;
    D_80041B90[0].unk0 = p0->unk0;
    func_80014B74(&p0->unk0, &p0->unk8, &D_80041B90[0].unk8);
    D_80041B90[1].unk0 = p1->unk0;
    func_80014B74(&p1->unk0, &p1->unk8, &D_80041B90[1].unk8);
}

void func_8004D09C(s32 arg0, s32 arg1) {
    func_8004D278(arg0, 0, arg1, arg1, 0);
}

void func_8004D0C8(s32 arg0, s32 arg1) {
    if (D_80039D18 == D_80040FA0) {
        func_8004D278(arg0, 0, arg1, 0, 0);
    } else {
        func_8004D278(arg0, 0, 0, arg1, 0);
    }
}

void func_8004D120(s32 arg0, s32 arg1, s32 arg2) {
    func_8004D278(arg0, arg1, arg2, arg2, 0);
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8004D144);

void func_8004D278(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004CF0C *se;
    Elem8004C840 *vab;
    Elem80016D64 *ch;
    s32 note;
    s32 fine;
    s32 voice;
    s32 i;
    s32 vol;

    if (arg0 == 0xFF) {
        return;
    }
    se = &D_80042086[arg0 & 0xFF];
    if (se->unk0 == -1) {
        return;
    }
    vab = &((Elem8004C840 *)((u8 *)D_80042086 - 0x4B6))[se->unk0];
    if (vab->unk0 == -1 || vab->unk0 == 0xFE) {
        return;
    }
    arg4 += se->unk6 << 4;
    note = arg4 >> 4;
    if (note < 0) {
        note = 0;
    } else if (note >= 0x80) {
        note = 0x7F;
    }
    fine = (arg4 & 0xF) << 3;
    if (arg1 != 0) {
        ch = D_80041DE0;
        for (i = 22; i != -1; i--, ch++) {
            if (ch->unk2 != -1 && (ch->unk0 & ~0x8000) == arg1) {
                goto found;
            }
        }
        ch = func_8004D144(arg0, arg2, arg3);
        if (ch == NULL) {
            return;
        }
        ch->unk0 = arg1 | 0x8000;
    } else {
        ch = func_8004D144(arg0, arg2, arg3);
        if (ch == NULL) {
            return;
        }
        ch->unk0 = 0;
    }
    voice = ch - D_80041DE0;
    ch->unk2 = SsUtKeyOnV(voice, vab->unk0, se->unk2, se->unk4, note, fine, arg2, arg3);
    if (voice == ch->unk2) {
        goto set_fields;
    }
    ch->unk2 = -1;
    return;
found:
    SsUtSetVVol(ch->unk2, arg2, arg3);
    SsUtChangePitch(ch->unk2, vab->unk0, se->unk2, ch->unk4, ch->unk5, note, fine);
    ch->unk0 |= 0x8000;
    goto set_prio;
set_fields:
    vol = arg2;
    if (arg2 < arg3) {
        vol = arg3;
    }
    ch->unk3 = vol;
    ch->unk4 = note;
    ch->unk5 = fine;
    ch->unk6 = arg0;
set_prio:
    ch->unk8 = (se->unk8 * (arg2 + arg3)) >> 8;
}

void func_8004D524(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 tone;
    s32 note;

    tone = arg3 + 0x3C0;
    note = tone >> 4;
    if (note < 0) {
        note = 0;
    } else if (note >= 0x80) {
        note = 0x7F;
    }
    SsUtKeyOnV(0x17, D_80041BD0[arg4].unk0, (arg0 >> 4) + 4, arg0 & 0xF, note, (tone & 0xF) * 8, arg1, arg2);
}

void func_8004D5C8(void) {
    Elem80016D64 *p;
    s32 i;
    u16 v;

    p = D_80041DE0;
    for (i = 22; i != -1; i--) {
        if (p->unk2 != -1 && (v = p->unk0) != 0) {
            if (!(v & 0x8000)) {
                func_8004CF94(p);
            } else {
                p->unk0 = v & 0x7FFF;
            }
        }
        p++;
    }
    func_8004CF10();
}

void func_8004D658(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Elem8004D658 *p;
    s32 i;
    s32 sum;

    sum = arg2 + arg3;
    p = D_80042A86;
    for (i = 4; i != 0; p++, i--) {
        if (p->unk0 == arg0 && p->unk2 == arg1) {
            if (p->unk4 + p->unk5 < sum) {
                goto set_vol;
            }
            return;
        }
    }
    p = D_80042A86;
    for (i = 4; i != 0; i--, p++) {
        if (p->unk0 == -1) {
            goto set_all;
        }
    }
    return;
set_all:
    p->unk0 = arg0;
    p->unk2 = arg1;
set_vol:
    p->unk4 = arg2;
    p->unk5 = arg3;
    p->unk6 = arg4;
}

void func_8004D710(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 d[2][3];
    s32 *p0;
    s32 *p1;
    s32 i;
    s32 v0;
    s32 v1;
    s32 maxDist;
    s32 ang;
    s32 tmp;
    s32 volL;
    s32 volR;

    if (arg4 == 0xFF) {
        arg4 = 0;
    } else {
        arg4 += 0x4000;
    }
    d[0][0] = D_80041B90[0].unk0.unk0 - arg0->unk0;
    d[0][1] = D_80041B90[0].unk0.unk2 - arg0->unk2;
    d[0][2] = D_80041B90[0].unk0.unk4 - arg0->unk4;
    d[1][0] = D_80041B90[0].unk0.unk0 - arg1->unk0;
    d[1][1] = D_80041B90[0].unk0.unk2 - arg1->unk2;
    d[1][2] = D_80041B90[0].unk0.unk4 - arg1->unk4;
    if (d[0][0] < 0 || d[0][1] < 0 || d[0][2] < 0 || d[1][0] > 0 || d[1][1] > 0 || d[1][2] > 0) {
        goto outside;
    }
    volL = arg5;
    volR = volL;
play:
    if (arg7 == 1) {
        arg6 += rsin((D_801ADA34[0] & 0x7F) << 5) >> 6;
        arg6 += rsin((D_801ADA34[0] & 0xFF) << 4) >> 7;
    }
    func_8004D658(arg3 + 0x6E, arg4, volL, volR, arg6);
    return;
outside:
    if (d[0][0] < -arg2 || d[0][1] < -arg2 || d[0][2] < -arg2 || d[1][0] > arg2 || d[1][1] > arg2 || d[1][2] > arg2) {
        return;
    }
    maxDist = 0;
    p0 = d[0];
    p1 = d[1];
    for (i = 3; i != 0; i--) {
        v0 = *p0++;
        v1 = *p1++;
        if (v0 < 0) {
            v1 = -v0;
        } else if (v1 <= 0) {
            continue;
        }
        if (maxDist < v1) {
            maxDist = v1;
        }
    }
    arg5 = ((arg2 - maxDist) * arg5) / arg2;
    if (arg5 < 10) {
        return;
    }
    ang = ratan2(((arg0->unk0 + arg1->unk0) >> 1) - D_80041B90[0].unk0.unk0,
                 ((arg0->unk4 + arg1->unk4) >> 1) - D_80041B90[0].unk0.unk4);
    tmp = 0x400 - D_80041B90[0].unk8.unk2;
    tmp -= ang;
    ang = tmp & 0xFFF;
    if (ang >= 0x800) {
        ang = 0x1000 - ang;
    }
    ang = (((ang >> 1) - 0x200) * maxDist) / arg2 + 0x200;
    volL = (arg5 * rsin(ang)) >> 12;
    volR = (arg5 * rcos(ang)) >> 12;
    goto play;
}

void func_8004DA48(s16 arg0) {
    SsSetSerialVol(0, arg0, arg0);
}

void func_8004DA74(void) {
    u16 *cur;
    s32 f0;

    cur = &D_80041BBE;
    if (*cur != 0xFFFF && (D_80041BC2 & 0xFF) == 0 && D_80041BC4 - func_8001628C() < 0) {
        if (!(D_80041BC1 & 1)) {
            func_8004DC18(*cur);
        } else {
            f0 = 0xF0;
            D_80041BC2 = f0;
            func_8004DA48(0);
        }
    }
}

void func_8004DB1C(u8 arg0) {
    Elem8004DB1C *e;
    u32 trk;

    if (arg0 == 2) {
        D_80041BC2++;
        if (D_80041BC2 == 0) {
            CdSyncCallback(D_800893D0);
            D_800893D0 = 0;
            while (CdRead2(0xC8) == 0) {
            }
            func_8004DA48(D_80041BBD);
            trk = D_80041BBE;
            e = &D_80031764[trk >> 4];
            trk &= 0xF;
            D_80041BC4 = func_8001628C() + (e->unk0[trk] & 0xFFF) * 6;
        }
    }
}

void func_8004DC18(s32 arg0) {
    u8 param[2];
    Snd8004DC18 *snd;
    Elem8004DB1C *e;
    s32 trk;
    s32 idx;
    u8 *flags;
    volatile u8 *busy;

    snd = (Snd8004DC18 *)&D_80041BBE;
    snd->unk0 = arg0;
    D_80041BC1 = 0;
    if (arg0 == 0xFFFF) {
        D_80041BC0 = 0;
        return;
    }
    if (D_80041BC2 == 0xFF) {
        busy = &snd->unk4;
        do {
        } while (*busy == 0xFF);
    }
    idx = arg0 >> 4;
    trk = arg0 & 0xF;
    e = &D_80031764[idx];
    if ((s16)e->unk0[trk] & 0x8000) {
        flags = &D_80041BC1;
        *flags |= 1;
    }
    param[0] = 1;
    param[1] = trk;
    D_80041BC2 = 0xFF;
    func_8004DA48(0);
    while (CdControl(0xD, param, 0) == 0) {
    }
    while (CdControl(2, e->unk20, 0) == 0) {
    }
    if (D_800893D0 == 0) {
        D_800893D0 = CdSyncCallback((s32)func_8004DB1C);
    }
    while (CdControl(0x16, e->unk20, 0) == 0) {
    }
    if (e->unk0[trk] & 0x2000) {
        D_80041BBD = 0x7F;
    } else {
        D_80041BBD = D_80041BBA;
    }
    D_80041BC0 = 1;
}

void func_8004DDBC(void) {
    if (D_80041BC0 == 0) {
        func_8004DA48(0);
        return;
    }
    func_8004DA74();
}

void func_8004DDF8(void) {
    Obj8004DDF8 *cur;
    Obj8004DDF8 *prev;
    Elem8004DDF8 *rev;
    Elem8004D658 *p;
    s32 i;
    s32 type;

    func_8004DDBC();
    cur = (Obj8004DDF8 *)D_801B4F88;
    prev = (Obj8004DDF8 *)D_80041BA0;
    if (cur != prev) {
        if (prev == NULL) {
        set_reverb:
            rev = &D_80041EC6[cur->unk30_18];
            type = rev->unk0;
            if ((u8)D_80041BC8 != type) {
                SsUtSetReverbType(type);
                func_800228E4();
            }
            SsUtSetReverbDepth(rev->unk1, rev->unk2);
            SsUtSetReverbFeedback(rev->unk5);
            SsUtSetReverbDelay(rev->unk6);
            SsSetRVol(rev->unk3, rev->unk4);
            *(Elem8004DDF8 *)&D_80041BC8 = *rev;
        } else if (cur->unk30_18 != prev->unk30_18) {
            goto set_reverb;
        }
        D_80041BA0 = (s32)cur;
    }
    p = D_80042A86;
    for (i = 4; i != 0; p++, i--) {
        if (p->unk0 != -1) {
            func_8004D278(p->unk0, p->unk2, p->unk4, p->unk5, p->unk6);
        }
        p->unk0 = -1;
    }
}

void func_8004DF88(Obj8004DE88 *arg0, Sub8004DE88 *arg1) {
    arg1->unk0 = arg0->unk20.unk0;
    arg1->unk2 = arg0->unk28.unk0;
    arg1->unk4 = arg0->unk30.unk0;
}

void func_8004DFAC(Sub8007618C_fdat202 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
    u8 temp = arg1;

    arg0->unk2 = temp;
    arg0->unk3 = temp;
    func_800131D0(&arg0->unk20, temp, arg2->unk0);
    func_800131D0(&arg0->unk28, arg0->unk3, arg2->unk2);
    func_800131D0(&arg0->unk30, arg0->unk3, arg2->unk4);
    func_800131D0(&arg0->unk38, arg0->unk3, arg3->unk0);
    func_800131D0(&arg0->unk40, arg0->unk3, arg3->unk2);
    func_800131D0(&arg0->unk48, arg0->unk3, arg3->unk4);
}

void func_8004E054(Sub8007618C_fdat202 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2) {
    arg0->unk3 = arg0->unk2;
    func_800131D0(&arg0->unk20, arg0->unk3, arg1->unk0);
    func_800131D0(&arg0->unk28, arg0->unk3, arg1->unk2);
    func_800131D0(&arg0->unk30, arg0->unk3, arg1->unk4);
    func_800131D0(&arg0->unk38, arg0->unk3, arg2->unk0);
    func_800131D0(&arg0->unk40, arg0->unk3, arg2->unk2);
    func_800131D0(&arg0->unk48, arg0->unk3, arg2->unk4);
}

void func_8004E0F8(Sub8007618C_fdat202 *arg0, s32 arg1, s16 *arg2) {
    arg0->unk3 = arg0->unk2 = arg1;
    func_800131D0(&arg0->unk20, arg1, arg2[0]);
    func_800131D0(&arg0->unk28, arg1, arg2[1]);
    func_800131D0(&arg0->unk30, arg1, arg2[2]);
}

s32 func_8004E16C(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 tx;
    s32 tz;
    s32 ty;
    s32 min;

    if (arg0->unk0 == 0) {
        tx = 0xFFFF;
    } else {
        tx = arg2 / arg0->unk0;
        if (tx < 0) {
            tx = -tx;
        }
    }
    if (arg0->unk4 == 0) {
        tz = 0xFFFF;
    } else {
        tz = arg2 / arg0->unk4;
        if (tz < 0) {
            tz = -tz;
        }
    }
    if (arg0->unk2 == 0) {
        ty = 0xFFFF;
    } else {
        ty = arg3 / arg0->unk2;
        if (ty < 0) {
            ty = -ty;
        }
    }
    if (tx < tz) {
        min = tx;
    } else {
        min = tz;
    }
    if (ty < min) {
        min = ty;
    }
    if (min == 0) {
        *arg1 = *arg0;
        if (tx == 0) {
            if (arg1->unk0 > 0) {
                arg1->unk0 = arg2;
            } else if (arg1->unk0 < 0) {
                arg1->unk0 = -arg2;
            } else {
                arg1->unk0 = 0;
            }
        }
        if (tz == 0) {
            if (arg1->unk4 > 0) {
                arg1->unk4 = arg2;
            } else if (arg1->unk4 < 0) {
                arg1->unk4 = -arg2;
            } else {
                arg1->unk4 = 0;
            }
        }
        if (ty == 0) {
            if (arg1->unk2 > 0) {
                arg1->unk2 = arg3;
            } else if (arg1->unk2 < 0) {
                arg1->unk2 = -arg3;
            } else {
                arg1->unk2 = 0;
            }
        }
        min = 1;
    } else {
        if (arg4 < min) {
            min = arg4;
        }
        arg1->unk0 = arg0->unk0 * min;
        arg1->unk2 = arg0->unk2 * min;
        arg1->unk4 = arg0->unk4 * min;
    }
    return min;
}

s32 func_8004E32C(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, Obj8004F0B8 *arg4) {
    Obj8004F0B8 sp10;
    Obj8004F0B8 sp18;
    Sub8004DE88 sp20;
    Mat8005BAA8 mat;
    Sub8004EDA8 *data;
    Obj8004E32C *hdr;
    Elem8004E32C *keys;
    Elem8004E32C *key;
    Arr8004E32C *extra;
    s32 count;
    s32 span;
    Sub8004E32C *ep;
    s32 has_extra;
    s32 i;
    s32 ret;

    data = arg0->unk1C;
    hdr = (Obj8004E32C *)((u8 *)data + (data->unkC[arg0->unk0] + 0xC));
    count = hdr->unk6;
    keys = hdr->unk8;
    has_extra = count & 0x8000;
    count &= 0x7FFF;
    extra = (Arr8004E32C *)(keys + count);
    if (arg0->unkC >= 0) {
        if (arg0->unkA == 0) {
            sp10.unk0 = keys[0].unk2;
            sp10.unk2 = keys[0].unk4;
            sp10.unk4 = keys[0].unk6;
            if (has_extra) {
                *arg1 = *arg2;
                sp18.unk0 = extra->unk0[0].unk0;
                sp18.unk2 = extra->unk0[0].unk2;
                sp18.unk4 = extra->unk0[0].unk4;
            }
            ret = keys[0].unk0;
            goto transform;
        }
    } else {
        if (arg0->unkA == 0) {
            sp10.unk0 = ((Elem8004E32C *)extra)[-1].unk2;
            sp10.unk2 = ((Elem8004E32C *)extra)[-1].unk4;
            sp10.unk4 = ((Elem8004E32C *)extra)[-1].unk6;
            if (has_extra) {
                Sub8004E32C *q;

                *arg1 = *arg2;
                q = extra->unk0 + count;
                sp18.unk0 = q[-1].unk0;
                sp18.unk2 = q[-1].unk2;
                sp18.unk4 = q[-1].unk4;
            }
            key = (Elem8004E32C *)extra - 2;
            goto diff_key;
        }
        if (arg0->unkA <= keys[0].unk0) {
            sp10.unk0 = -keys[0].unk2;
            sp10.unk2 = -keys[0].unk4;
            sp10.unk4 = -keys[0].unk6;
            if (has_extra) {
                sp18.unk0 = -extra->unk0[0].unk0;
                sp18.unk2 = -extra->unk0[0].unk2;
                sp18.unk4 = -extra->unk0[0].unk4;
            }
            ret = -keys[0].unk0;
            goto transform;
        }
    }
    key = keys;
    for (i = 0; i < count; key++, i++) {
        s32 kt;
        s32 cur;

        kt = key->unk0;
        cur = arg0->unkA;
        if (kt >= cur) {
            if (cur == kt) {
                sp10.unk0 = key->unk2;
                sp10.unk2 = key->unk4;
                sp10.unk4 = key->unk6;
                ret = cur;
                if (has_extra) {
                    ep = &extra->unk0[i];
                    sp18.unk0 = ep->unk0;
                    sp18.unk2 = ep->unk2;
                    sp18.unk4 = ep->unk4;
                }
                break;
            } else {
                Obj8004F0B8 orig;
                s32 max_xz;
                s32 max_y;
                s32 clamped;
                s32 len1;

                if (i >= count - 1) {
                    key--;
                }
                span = key->unk0;
                sp10.unk0 = key->unk2;
                sp10.unk2 = key->unk4;
                sp10.unk4 = key->unk6;
                ret = cur;
                if (has_extra) {
                    ep = &extra->unk0[i];
                    sp18.unk0 = ep->unk0;
                    sp18.unk2 = ep->unk2;
                    sp18.unk4 = ep->unk4;
                }
                if (arg0->unkC >= 0) {
                    key++;
                } else {
                    key--;
                }
                ret = key->unk0 - ret;
                span = key->unk0 - span;
                sp10.unk0 = key->unk2 - sp10.unk0;
                sp10.unk2 = key->unk4 - sp10.unk2;
                sp10.unk4 = key->unk6 - sp10.unk4;
                sp10.unk0 = (sp10.unk0 * ret) / span;
                sp10.unk2 = (sp10.unk2 * ret) / span;
                sp10.unk4 = (sp10.unk4 * ret) / span;
                if (has_extra) {
                    ep = &extra->unk0[i];
                    sp18.unk0 = ep->unk0 - sp18.unk0;
                    sp18.unk2 = ep->unk2 - sp18.unk2;
                    sp18.unk4 = ep->unk4 - sp18.unk4;
                    sp18.unk0 = (sp18.unk0 * ret) / span;
                    sp18.unk2 = (sp18.unk2 * ret) / span;
                    sp18.unk4 = (sp18.unk4 * ret) / span;
                }
                orig = sp10;
                max_xz = arg0->unk6 << 2;
                max_y = arg0->unk8 << 1;
                clamped = 0;
                if (sp10.unk0 > max_xz) {
                    sp10.unk0 = max_xz;
                    clamped = 1;
                } else if (sp10.unk0 < -max_xz) {
                    sp10.unk0 = -max_xz;
                    clamped = 1;
                }
                if (sp10.unk4 > max_xz) {
                    sp10.unk4 = max_xz;
                    clamped = 1;
                } else if (sp10.unk4 < -max_xz) {
                    sp10.unk4 = -max_xz;
                    clamped = 1;
                }
                if (sp10.unk2 > max_y) {
                    sp10.unk2 = max_y;
                    clamped = 1;
                } else if (sp10.unk2 < -max_y) {
                    sp10.unk2 = -max_y;
                    clamped = 1;
                }
                if (clamped) {
                    len1 = SquareRoot0(orig.unk0 * orig.unk0 + orig.unk2 * orig.unk2 + orig.unk4 * orig.unk4);
                    ret = (ret * SquareRoot0(sp10.unk0 * sp10.unk0 + sp10.unk2 * sp10.unk2 + sp10.unk4 * sp10.unk4)) / len1;
                }
                goto transform;
            }
        }
    }
    if (arg0->unkC >= 0) {
        key++;
    } else {
        key--;
    }
diff_key:
    sp10.unk0 = key->unk2 - sp10.unk0;
    sp10.unk2 = key->unk4 - sp10.unk2;
    sp10.unk4 = key->unk6 - sp10.unk4;
    if (has_extra) {
        ep = &extra->unk0[i];
        sp18.unk0 = ep->unk0 - sp18.unk0;
        sp18.unk2 = ep->unk2 - sp18.unk2;
        sp18.unk4 = ep->unk4 - sp18.unk4;
    }
    ret = key->unk0 - ret;
transform:
    sp20.unk0 = arg1->unk0;
    sp20.unk2 = 0x800 - arg1->unk2;
    sp20.unk4 = arg1->unk4;
    RotMatrixYXZ(&sp20, &mat);
    ApplyMatrixSV(&mat, &sp10, arg3);
    arg3->unk0 >>= 2;
    arg3->unk2 >>= 2;
    arg3->unk4 >>= 2;
    *arg4 = sp18;
    if (ret == 0) {
        ret = 1;
    }
    return ret;
}

void func_8004EA8C(Obj8004EDA8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub8004EA8C *hdr;
    s32 off;

    if (arg0->unk0 != arg1) {
        off = arg0->unk1C->unkC[arg1] + 0xC;
        hdr = (Sub8004EA8C *)((s32)arg0->unk1C + off);
        arg0->unk6 = hdr->unk0 >> 2;
        arg0->unk8 = hdr->unk2 >> 2;
        arg0->unkE = arg3;
    set:
        arg0->unk0 = arg1;
        arg0->unkC = arg2;
        if (arg2 >= 0) {
            arg0->unkA = 0;
        } else {
            arg0->unkA = ((Elem8004EDA8 *)(arg0->unk1C->unkC[arg0->unk0] + (s32)arg0->unk1C))->unk10 - 1;
        }
        arg0->unk55 = 0;
        arg0->unk54 = 0;
        return;
    }
    if (arg0->unkC != arg2) {
        goto set;
    }
}

void func_8004EB3C(Obj8004EDA8 *arg0, s32 arg1, s32 arg2) {
    Sub8004EB3C *dst;
    Sub8004EB3C *src;

    dst = arg0->unk56;
    src = (Sub8004EB3C *)arg2;
    arg0->unk54 = arg1;
    arg0->unk55 = 0;
    if (arg1 == 0xFF) {
        arg1 = 1;
    }
    while (--arg1 != -1) {
        *dst++ = *src++;
    }
}

void func_8004EB98(Obj8004EDA8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk0 != arg1) {
        arg0->unkE = arg3;
    set:
        arg0->unk0 = arg1;
        arg0->unkC = arg2;
        return;
    }
    if (arg0->unkC != arg2) {
        goto set;
    }
}

s32 func_8004EBD0(Sub8007618C_fdat202 *arg0) {
    return arg0->unkA == 0;
}

s32 func_8004EBDC(Obj8004EDA8 *arg0) {
    Sub8004EDA8 *data;
    Obj8004EBDC *hdr;
    Sub8004EBDC *sub;
    Elem8004EBDC *key;
    s32 len;
    s32 mid;
    s32 count;
    s32 prev;
    s32 cur;
    s32 i;

    data = arg0->unk1C;
    hdr = (Obj8004EBDC *)((u8 *)data + (data->unkC[arg0->unk0] + 0xC));
    sub = &hdr->unk4;
    len = sub->unk0;
    mid = (len + 1) >> 1;
    count = sub->unk2;
    if (arg0->unkC > 0) {
        key = sub->unk4;
        prev = 0;
        for (i = 0; i < count; i++, key++) {
            cur = key->unk0;
            if (cur >= mid) {
                return arg0->unkA >= prev && arg0->unkA <= cur;
            }
            prev = cur;
        }
        return 0;
    } else if (arg0->unkC < 0) {
        Elem8004EBDC *end;

        end = &sub->unk4[count];
        key = end - 1;
        prev = len;
        for (i = 0; i < count; i++, key--) {
            cur = key->unk0;
            if (cur <= len) {
                return arg0->unkA <= prev && arg0->unkA >= cur;
            }
            prev = cur;
        }
        return 0;
    }
    return 0;
}

s32 func_8004ECF8(Obj8004EDA8 *arg0) {
    Sub8004EDA8 *data;

    if (arg0->unkC > 0) {
        data = arg0->unk1C;
        return arg0->unkA >= ((Elem8004EDA8 *)(data->unkC[arg0->unk0] + (s32)data))->unk10 - 1;
    }
    return arg0->unkA < 1;
}

void func_8004ED4C(Obj8004EDA8 *arg0) {
    Sub8004EDA8 *data;
    s32 len;
    s16 cur;

    data = arg0->unk1C;
    len = ((Elem8004EDA8 *)(data->unkC[arg0->unk0] + (s32)data))->unk10;
    cur = arg0->unkA + arg0->unkC;
    arg0->unkA = cur;
    if (cur >= len) {
        arg0->unkA = cur - len;
    } else if (cur < 0) {
        arg0->unkA = cur + len;
    }
}

void func_8004EDA8(Obj8004EDA8 *arg0) {
    s16 step;
    s16 cur;
    s16 cur2;
    Sub8004EDA8 *data;

    step = arg0->unkC;
    if (step > 0) {
        data = arg0->unk1C;
        cur = arg0->unkA;
        if (cur < ((Elem8004EDA8 *)(data->unkC[arg0->unk0] + (s32)data))->unk10 - 1) {
            arg0->unkA = cur + step;
        }
    } else {
        cur2 = arg0->unkA;
        if (cur2 > 0) {
            arg0->unkA = cur2 + step;
        }
    }
}

s32 func_8004EE1C(Sub8007618C_fdat202 *arg0) {
    Sub8004ECA8 *tbl;

    if (arg0->unkC > 0) {
        tbl = arg0->unk1C;
        return ((Elem8004ECA8 *)(tbl->unkC[arg0->unk0] + (s32)tbl))->unk10 - 1;
    }
    return 0;
}

s32 func_8004EE5C(Obj8004EDA8 *arg0) {
    Sub8004EDA8 *data;
    s32 lim;

    arg0->unk10++;
    data = arg0->unk1C;
    lim = ((Elem8004EE5C *)((s32)data + data->unk8))->unk0 + arg0->unk1;
    if (arg0->unk10 >= lim) {
        arg0->unk1 = 0xFF;
        return 1;
    }
    return 0;
}

void func_8004EEAC(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1) {
    Sub8004EEAC *entry;
    s32 tmp;

    if (arg0->unk54 == 0) {
        return;
    }
    entry = (Sub8004EEAC *)&arg0->unk56[arg0->unk55];
    if (arg0->unk54 == 0xFF) {
        if (entry->unk3 < 0x40) {
            s32 id;
            s32 ch;
            s32 base;

            id = entry->unk1;
            ch = entry->unk0 << 8;
            base = D_801ADA30 + 0x1000;
            func_8004CDE8(id, ch + base, arg1, entry->unk2, 8000, 10000, entry->unk3);
        } else {
            s32 id;
            s32 ch;
            s32 base;

            tmp = entry->unk3 - 0x40;
            id = entry->unk1;
            ch = entry->unk0 << 8;
            base = D_801ADA30 + 0x1000;
            func_8004CDE8(id, ch + base, arg1, entry->unk2, tmp * 250, (tmp * 625) >> 1, 0);
        }
    } else if (arg0->unkA == entry->unk0) {
        if (entry->unk3 < 0x40) {
            func_8004CECC(entry->unk1, arg1, entry->unk2, entry->unk3);
        } else {
            tmp = entry->unk3 - 0x40;
            func_8004CDE8(entry->unk1, 0, arg1, entry->unk2, tmp * 250, (tmp * 625) >> 1, 0);
        }
        if (++arg0->unk55 >= arg0->unk54) {
            arg0->unk55 = 0;
        }
    }
}

s32 func_8004F074(Sub8004F0B8 *arg0, s32 arg1, s32 arg2) {
    s32 ret;

    arg0->unk4 -= arg0->unk6;
    if (arg0->unk4 <= 0) {
        ret = arg1 + arg0->unk2;
        arg0->unk4 += arg2;
    } else {
        ret = arg1 + arg0->unk0;
    }
    return ret;
}

s32 func_8004F0B8(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1) {
    arg1->unk0 = func_8004F074(&arg0->unk20, arg1->unk0, arg0->unk3);
    arg1->unk2 = func_8004F074(&arg0->unk28, arg1->unk2, arg0->unk3);
    arg1->unk4 = func_8004F074(&arg0->unk30, arg1->unk4, arg0->unk3);
}

s32 func_8004F124(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1) {
    u8 tmp;

    func_8004EEAC(arg0, arg1);
    func_8004ED4C(arg0);
    func_8004F0B8(arg0, arg1);
    tmp = arg0->unk2 - 1;
    arg0->unk2 = tmp;
    return tmp & 0xFF;
}

s32 func_8004F180(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1) {
    u8 tmp;

    func_8004EDA8(arg0);
    func_8004F0B8(arg0, arg1);
    tmp = arg0->unk2 - 1;
    arg0->unk2 = tmp;
    return tmp & 0xFF;
}

s32 func_8004F1D4(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2) {
    func_8004ED4C(arg0);
    arg1->unk0 = func_8004F074(&arg0->unk20, arg1->unk0, arg0->unk3);
    arg1->unk2 = func_8004F074(&arg0->unk28, arg1->unk2, arg0->unk3);
    arg1->unk4 = func_8004F074(&arg0->unk30, arg1->unk4, arg0->unk3);
    arg2->unk0 = func_8004F074(&arg0->unk38, arg2->unk0, arg0->unk3);
    arg2->unk2 = func_8004F074(&arg0->unk40, arg2->unk2, arg0->unk3);
    arg2->unk4 = func_8004F074(&arg0->unk48, arg2->unk4, arg0->unk3);
    return --arg0->unk2;
}

void func_8004F2A0(void) {
}

void func_8004F2A8(s32 arg0) {
    s32 saved;
    s32 slot;
    s32 base;
    Obj80052658 *obj;

    D_800893D5[0] = (D_80039D18->unk27B / 20) + 0x30;
    D_800893D9 = (D_80039D18->unk27B / 10) + 0x30;
    D_800893DA = (D_80039D18->unk27B % 10) + 0x30;
    saved = D_8004A394.unk0;
    func_80016678(0, D_800893D5 - 1);
    func_800165E4(0, 1, (u32 *)((Sub8004F2A8 *)&D_801AB680)->unk0);
    func_8007297C((Obj8007297C *)&D_801AB698.unk0[arg0], (s32 *)((Sub8004F2A8 *)&D_801AB680)->unk0, arg0);
    slot = arg0 + 0x80;
    ((Sub8004F2A8 *)&D_801AB680)->unk0 += func_80052658((Obj80052658 *)((Sub8004F2A8 *)&D_801AB680)->unk0, 0, 0, slot);
    base = arg0 << 4;
    if (D_80039D18->unk27D != 0xFF) {
        ((Sub8004F2A8 *)&D_801AB680)->unk0 += func_80052848((Obj80052658 *)((Sub8004F2A8 *)&D_801AB680)->unk0, 0, D_80039D18->unk27D + 0x2, slot, base + 0xE0);
    }
    if (D_80039D18->unk27E != 0xFF) {
        ((Sub8004F2A8 *)&D_801AB680)->unk0 += func_80052848((Obj80052658 *)((Sub8004F2A8 *)&D_801AB680)->unk0, 0, D_80039D18->unk27E + 0xA, slot, base + 0xE1);
    }
    if (D_80039D18->unk27F != 0xFF) {
        ((Sub8004F2A8 *)&D_801AB680)->unk0 += func_80052848((Obj80052658 *)((Sub8004F2A8 *)&D_801AB680)->unk0, 0, D_80039D18->unk27F + 0x2C, slot, base + 0xE2);
    }
    if (D_80039D18->unk280 != 0xFF) {
        ((Sub8004F2A8 *)&D_801AB680)->unk0 += func_80052848((Obj80052658 *)((Sub8004F2A8 *)&D_801AB680)->unk0, 0, D_80039D18->unk280 + 0x58, slot, base + 0xE3);
    }
    if (D_80039D18->unk281 != 0xFF) {
        ((Sub8004F2A8 *)&D_801AB680)->unk0 += func_80052848((Obj80052658 *)((Sub8004F2A8 *)&D_801AB680)->unk0, 0, D_80039D18->unk281 + 0x3C, slot, base + 0xE4);
    }
    if ((u32)(D_80039D18->unk280 - 8) >= 8 && D_80039D18->unk282 != 0xFF) {
        ((Sub8004F2A8 *)&D_801AB680)->unk0 += func_80052848((Obj80052658 *)((Sub8004F2A8 *)&D_801AB680)->unk0, 0, D_80039D18->unk282 + 0x46, slot, base + 0xE5);
    }
    if (D_80039D18->unk283 != 0xFF) {
        ((Sub8004F2A8 *)&D_801AB680)->unk0 += func_80052848((Obj80052658 *)((Sub8004F2A8 *)&D_801AB680)->unk0, 0, D_80039D18->unk283 + 0x6C, slot, base + 0xE6);
    }
    if (D_80039D18->unk284 != 0xFF) {
        ((Sub8004F2A8 *)&D_801AB680)->unk0 += func_80052848((Obj80052658 *)((Sub8004F2A8 *)&D_801AB680)->unk0, 0, D_80039D18->unk284 + 0x8E, slot, base + 0xE7);
    }
    obj = D_801ADCDC[slot];
    ((Tmd8005C910 *)((u8 *)obj + obj->unk8))->unk4 |= 1;
    D_8004A394.unk0 = saved;
}

void func_8004F66C(u16 *arg0, u16 *arg1) {
    u16 a;
    u16 b;

    a = *arg0;
    b = *arg1;
    if (a >= 0x7980 && a <= 0x7B80) {
        *arg0 = a + 0x240;
    } else if (a == 0x7F90) {
        *arg0 = a + 0x40;
    }
    if ((b & 0x1F) == 0x1B || (b & 0x1F) == 0x1C) {
        *arg1 = b & 0xFFEF;
    }
}

void func_8004F6BC(u16 *arg0, u16 *arg1, u8 *arg2, u8 *arg3, u8 *arg4) {
    func_8004F66C(arg0, arg1);
    if ((*arg1 & 0x1F) == 0x18) {
        *arg2 += 0x40;
        *arg3 += 0x40;
        *arg4 += 0x40;
    }
}

void func_8004F74C(u16 *arg0, u16 *arg1, u8 *arg2, u8 *arg3, u8 *arg4, u8 *arg5) {
    func_8004F66C(arg0, arg1);
    if ((*arg1 & 0x1F) == 0x18) {
        *arg2 += 0x40;
        *arg3 += 0x40;
        *arg4 += 0x40;
        *arg5 += 0x40;
    }
}

void func_8004F7F8(Tmd8005C910 *arg0) {
    Part8005C910 *e;
    s32 i;
    s32 n;
    Hdr80056688 *hdr;
    Sub8004F7F8 *p;
    u32 code;
    s32 unused[2];

    e = arg0->unkC;
    i = arg0->unk8;
    for (i--; i != -1; e++, i--) {
        n = e->unk14 + (e->unkE & 0x1FF);
        hdr = (Hdr80056688 *)e->unk10;
        while (--n != -1) {
            p = (Sub8004F7F8 *)(hdr + 1);
            code = hdr->w;
            hdr = (Hdr80056688 *)p + hdr->b[1];
            switch ((s32)((code >> 24) & 0xBC)) {
            case 0x24:
            case 0x34:
            case 0xA4:
            case 0xB4:
                func_8004F6BC(&p->unk2, &p->unk6, &p->unk0, &p->unk4, &p->unk8);
                break;
            case 0x2C:
            case 0x3C:
            case 0xAC:
            case 0xBC:
                func_8004F74C(&p->unk2, &p->unk6, &p->unk0, &p->unk4, &p->unk8, &p->unkC);
                break;
            }
        }
    }
}

void func_8004F964(void) {
    u8 *p;
    u16 time;
    u16 time1;
    Elem80072A18 *desc;
    Obj8007789C *obj1;
    Obj8007789C *obj2;
    Hdr8007BB04 *hdr;

    D_801AB67C = &D_801C8460;
    D_80039D30 = &D_80040FA0[0];
    D_80039D30->unk398 = &D_800AD368[0];
    D_80039D34 = &D_80040FA0[1];
    D_80039D34->unk398 = &D_800AD368[1];
    if ((D_80039D2A & 1) == 0) {
        D_801AB678 = D_80039D30->unk258;
    } else {
        D_801AB678 = D_80039D34->unk258;
    }
    D_801AB68E = 0x80;
    D_801AB692 = 0x40;
    D_801AB684.unk4 = 0;
    D_801AB684.unk6 = 0;
    D_801AB684.unk0 = 0;
    D_801AB690 = 0;
    D_801AB680 = D_800AD960;
    if (D_80039D00 == 0) {
        func_800165E4(1, 0x64, (u32 *)D_800AD960);
        func_80011FD8((u32 *)D_800AD960);
    }
    func_800165E4(1, D_801AB678, (u32 *)D_800AD960);
    func_80011FD8((u32 *)D_800AD960);
    p = D_801AB680;
    func_800165E4(2, 0xC8, (u32 *)p);
    func_80052894(0x28, p + 4);
    p += *(u32 *)p + 4;
    D_801AB680 = p + 4;
    p += *(u32 *)p + 4;
    func_8004C840(0, (u32 *)D_801AB680, p + 4);
    D_801AB680 = p;
    p += *(u32 *)p + 4;
    func_80015508((u16 *)D_80041EC6, (u16 *)(p + 4), *(u32 *)p >> 1);
    p += *(u32 *)p + 4;
    p += *(u32 *)p + 4;
    p += *(u32 *)p + 4;
    p += *(u32 *)p + 4;
    func_800154D8((u8 *)D_800AD3D8, p + 4, *(u32 *)p >> 2);
    func_800559A4();
    func_80055AA0();
    func_800165E4(2, D_801AB678 * 2, (u32 *)&D_801C8460);
    p = D_801AB680;
    func_800165E4(2, D_801AB678 * 2 + 1, (u32 *)p);
    func_80052894(0x104, p + 4);
    p += *(u32 *)p + 4;
    func_80052894(0x80, p + 4);
    p += *(u32 *)p + 4;
    func_80052894(0xA0, p + 4);
    p += *(u32 *)p + 4;
    func_80056B44(0, p + 4);
    p += *(u32 *)p + 4;
    D_801D4484 = p + 4;
    p += *(u32 *)p + 4;
    D_801AB680 = func_8004C8EC(p + 4);
    p += *(u32 *)p + 4;
    func_800154D8((u8 *)D_8008D348, p + 4, *(u32 *)p >> 2);
    p += *(u32 *)p + 4;
    func_8006CCB8();
    func_80070FD4(p + 4, *(u32 *)p);
    p += *(u32 *)p + 4;
    func_8007250C((Obj8007250C *)(p + 4));
    p += *(u32 *)p + 4;
    func_800723A8((u16 *)(p + 4));
    p += *(u32 *)p + 4;
    func_80055B1C(p + 4);
    p += *(u32 *)p + 4;
    p += *(u32 *)p + 4;
    func_80072A18((Obj80072A18 *)(p + 4));
    D_801AB67C->unk14();
    time1 = *(u16 *)&D_80040FA0[1].unk254;
    time = *(u16 *)&D_80040FA0[0].unk254;
    if (time < time1) {
        time = time1;
    }
    D_801AB684.unk8 = time * 22;
    D_80039D18 = &D_80040FA0[0];
    func_8004F2A8(0);
    desc = D_801AB6F0;
    obj1 = (Obj8007789C *)(desc + 2);
    D_801AB698.unk0[2].unkA = 0;
    func_800776B4(obj1, (u8 *)desc);
    func_8007D3B0((Obj80073138 *)obj1);
    D_80039D18->unk394 = (Obj80077CD8 *)obj1;
    D_801AB698.unkB0[0].unk36 = 1;
    D_80039D18 = &D_80040FA0[1];
    func_8004F2A8(1);
    obj2 = (Obj8007789C *)(desc + 2) + 1;
    D_801AB698.unk0[3].unkA = 1;
    func_800776B4(obj2, (u8 *)(desc + 1));
    func_8007D3B0((Obj80073138 *)obj2);
    D_80039D18->unk394 = (Obj80077CD8 *)obj2;
    D_801AB698.unkB0[1].unk36 = 2;
    hdr = D_801ADEDC[D_801AB698.unkB0[0].unkE];
    func_8004F7F8((Tmd8005C910 *)((u8 *)hdr + hdr->unk8));
}

s32 func_8004FE38(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8) {
    s32 dx;
    s32 dy;
    s32 abs_dx;
    s32 abs_dy;
    s32 m;
    s32 b;
    s32 a;
    s32 B;
    s32 c;
    s32 disc;
    s32 root;
    s32 rx0;
    s32 ry0;
    s32 rx1;
    s32 ry1;
    s32 tmp;

    dx = arg2 - arg0;
    abs_dx = abs(dx);
    dy = arg3 - arg1;
    abs_dy = abs(dy);

    if (abs_dx > abs_dy) {
    x_major:
        m = (dy << 6) / dx;
        b = ((-m * arg0) >> 6) + arg1;
        a = m * m + 0x1000;
        B = (m * b) << 1;
        c = b * b - arg4;
        disc = ((B >> 6) * (B >> 6)) - ((a >> 4) * (c >> 6));
        if (disc < 0) {
            return 0;
        }
        root = SquareRoot0(disc) << 6;
        rx0 = ((-B + root) << 5) / a;
        rx1 = ((-B - root) << 5) / a;
        if (dx < 0) {
            tmp = arg0;
            arg0 = arg2;
            arg2 = tmp;
            tmp = arg1;
            arg1 = arg3;
            arg3 = tmp;
        }
        if (rx0 < arg0) {
            rx0 = arg0;
            ry0 = arg1;
        } else if (rx0 > arg2) {
            rx0 = arg2;
            ry0 = arg3;
        } else {
            ry0 = ((m * rx0) >> 6) + b;
        }
        if (rx1 < arg0) {
            rx1 = arg0;
            ry1 = arg1;
        } else if (rx1 > arg2) {
            rx1 = arg2;
            ry1 = arg3;
        } else {
            ry1 = ((m * rx1) >> 6) + b;
        }
    } else if (abs_dx < abs_dy) {
        m = (dx << 6) / dy;
        b = ((-m * arg1) >> 6) + arg0;
        a = m * m + 0x1000;
        B = (m * b) << 1;
        c = b * b - arg4;
        disc = ((B >> 6) * (B >> 6)) - ((a >> 4) * (c >> 6));
        if (disc < 0) {
            return 0;
        }
        root = SquareRoot0(disc) << 6;
        ry0 = ((-B + root) << 5) / a;
        ry1 = ((-B - root) << 5) / a;
        if (dy < 0) {
            tmp = arg1;
            arg1 = arg3;
            arg3 = tmp;
            tmp = arg0;
            arg0 = arg2;
            arg2 = tmp;
        }
        if (ry0 < arg1) {
            rx0 = arg0;
            ry0 = arg1;
        } else if (ry0 > arg3) {
            rx0 = arg2;
            ry0 = arg3;
        } else {
            rx0 = ((m * ry0) >> 6) + b;
        }
        if (ry1 < arg1) {
            rx1 = arg0;
            ry1 = arg1;
        } else if (ry1 > arg3) {
            rx1 = arg2;
            ry1 = arg3;
        } else {
            rx1 = ((m * ry1) >> 6) + b;
        }
    } else if (dx != 0) {
        goto x_major;
    } else {
        return 0;
    }

    *arg5 = rx0;
    *arg6 = ry0;
    *arg7 = rx1;
    *arg8 = ry1;
    return 1;
}

void func_80050190(s32 arg0, s32 arg1) {
    Elem80081FD0 *p;
    u32 self;
    s32 i;

    self = (u32)D_80039D18->unk394 & 0x7FFFFFFF;
    p = D_801B645C;
    i = 0x100;
    do {
        if (p->unk6 == 0 && p->unk14 == (void (*)())func_80082D70 && p->unk12 > 0 && (p->unk8 & 0x7FFFFFFF) != self) {
            func_800505E8(p, D_800893E0, D_800893E0, D_800893E0, arg0, arg1);
        }
        p++;
        i--;
    } while (i != 0);
}

void func_800502A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Sub800507B8 *arg4) {
    arg4->unk0 = (((-arg1 * arg2 - arg0 * arg3) >> 12) * 23) / D_80039D18->unk270;
    arg4->unk2 = (((arg1 * arg3 - arg0 * arg2) >> 12) * 23) / D_80039D18->unk270;
}

void func_80050344(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    Line80050344 *line;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    s32 ox;

    if (func_8004FE38(arg0, arg1, arg2, arg3, 0x1E4, &arg0, &arg1, &arg2, &arg3) == 0) {
        return;
    }
    line = (Line80050344 *)D_801ADCCC[0]->unk8;
    D_801ADCCC[0]->unk8 += sizeof(Line80050344);
    if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
        return;
    }
    *(s32 *)&line->unk4 = *arg4;
    x0 = arg0;
    ox = D_800AD958 + 0x2B;
    y0 = arg1;
    x1 = arg2;
    y1 = arg3;
    line->tag.len = 3;
    line->unk4.c.code = 0x40;
    line->tag.len = 3;
    line->unk4.c.code = 0x40;
    line->unk8 = x0 + ox;
    line->unkA = y0 + 0xC0;
    line->unkC = x1 + ox;
    line->unkE = y1 + 0xC0;
    line->tag.addr = D_801ADCD0.unk0[3];
    D_801ADCD0.unk0[3] = (D_801ADCD0.unk0[3] & 0xFF000000) | ((u32)line & 0xFFFFFF);
}

void func_80050490(Obj80050490 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    Obj8004F0B8 pts[4];
    s32 dx0;
    s32 dx1;
    s32 dz0;
    s32 dz1;
    Obj80077CD8 *player;

    player = D_80039D18->unk394;
    dx0 = player->unk8.unk0 - arg0->unk0.unk0;
    dx1 = player->unk8.unk0 - arg0->unk8.unk0;
    dz0 = player->unk8.unk4 - arg0->unk0.unk4;
    dz1 = player->unk8.unk4 - arg0->unk8.unk4;
    func_800502A4(dx0, dz0, arg2, arg3, (Sub800507B8 *)&pts[0]);
    func_800502A4(dx1, dz0, arg2, arg3, (Sub800507B8 *)&pts[1]);
    func_800502A4(dx1, dz1, arg2, arg3, (Sub800507B8 *)&pts[2]);
    func_800502A4(dx0, dz1, arg2, arg3, (Sub800507B8 *)&pts[3]);
    func_80050344(pts[0].unk0, pts[0].unk2, pts[1].unk0, pts[1].unk2, arg1);
    func_80050344(pts[1].unk0, pts[1].unk2, pts[2].unk0, pts[2].unk2, arg1);
    func_80050344(pts[2].unk0, pts[2].unk2, pts[3].unk0, pts[3].unk2, arg1);
    func_80050344(pts[3].unk0, pts[3].unk2, pts[0].unk0, pts[0].unk2, arg1);
}

void func_800505E8(Elem80081FD0 *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s32 arg5) {
    s32 unused[2];
    s32 dx;
    s32 dz;
    s32 dy;
    s32 range;
    Line800505E8 *prim;

    dx = D_80039D18->unk394->unk8.unk0 - arg0->unk0.unk0;
    range = D_80039D18->unk270;
    if (dx > range || dx < -range) {
        return;
    }
    dz = D_80039D18->unk394->unk8.unk4 - arg0->unk0.unk4;
    if (dz > range || dz < -range) {
        return;
    }
    if (dx * dx + dz * dz > D_80039D18->unk204) {
        return;
    }
    prim = (Line800505E8 *)D_801ADCCC[0]->unk8;
    D_801ADCCC[0]->unk8 += sizeof(Line800505E8);
    if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
        return;
    }
    dy = D_80039D18->unk394->unk8.unk2 - arg0->unk0.unk2;
    func_800502A4(dx, dz, arg4, arg5, (Sub800507B8 *)&prim->unk8);
    if (dy >= 0) {
        if (dy > 0x1000) {
            dy = 0x1000;
        }
        LoadAverageCol((u8 *)arg2, (u8 *)arg1, 0x1000 - dy, dy, (u8 *)&prim->unk4);
        prim->unk8 += 0x2B + D_800AD958;
        prim->unkA += 0xBF;
        prim->unkC = prim->unk8 - 1;
        prim->unkE = prim->unkA + 1;
        prim->unk10 = prim->unk8 + 1;
        prim->unk12 = prim->unkA + 1;
    } else {
        dy = -dy;
        if (dy > 0x1000) {
            dy = 0x1000;
        }
        LoadAverageCol((u8 *)arg2, (u8 *)arg3, 0x1000 - dy, dy, (u8 *)&prim->unk4);
        prim->unk8 += 0x2B + D_800AD958;
        prim->unkA += 0xC1;
        prim->unkC = prim->unk8 - 1;
        prim->unkE = prim->unkA - 1;
        prim->unk10 = prim->unk8 + 1;
        prim->unk12 = prim->unkA - 1;
    }
    prim->tag.len = 5;
    prim->unk4.c.code = 0x48;
    prim->unk14 = 0x55555555;
    prim->tag.addr = D_801ADCD0.unk0[3];
    D_801ADCD0.unk0[3] = (D_801ADCD0.unk0[3] & 0xFF000000) | ((u32)prim & 0xFFFFFF);
}

INCLUDE_RODATA("asm/USA/fdat204/nonmatchings/fdat204", D_8004ADA0);

void func_80050888(void) {
    s32 unused[4];
    s32 bar1;
    s32 bar2;
    s32 dist;
    s32 d;
    s32 blink;

    if (D_801B4104 == 0) {
        return;
    }
    func_8005FB00(D_8008942C, D_80089420, 0, D_800894C0, 0xF, 0);
    func_8005145C(8, 0xA, 0x10, 0x38, 0, (u8 *)"ENERGY");
    bar1 = 60 - (D_80039D18->unk1E * 60) / D_80039D18->unk264;
    bar2 = 60 - (D_80039D18->unk26A * 60) / D_80039D18->unk264;
    if (bar1 != 0) {
        func_8005D784(9, 0x1D, 0xD, bar1 + 0x1D, D_80089430, 0xF, 2);
    }
    if (bar1 != 60) {
        if (D_80039D18->unk20 & 1) {
            func_8005D784(9, bar1 + 0x1D, 0xD, 0x59, &D_800894C0[10], 0xF, -1);
        } else {
            if (bar1 < bar2) {
                func_8005D784(9, bar1 + 0x1D, 0xD, bar2 + 0x1D, &D_800894C0[9], 0xF, -1);
                func_8005D784(9, bar2 + 0x1D, 0xD, 0x59, &D_800894C0[10], 0xF, -1);
                D_80039D18->unk246 = 0;
            } else {
                if (D_80039D18->unk248 < bar1) {
                    D_80039D18->unk246 -= bar1 - bar2;
                    if (D_80039D18->unk246 <= 0) {
                        func_8004D0C8(0x29, 0x64);
                        D_80039D18->unk246 = (60 - bar2) * 2;
                    }
                }
                func_8005D784(9, bar1 + 0x1D, 0xD, 0x59, &D_800894C0[10], 0xF, -1);
            }
            D_80039D18->unk248 = bar1;
        }
    }
    if (D_80039D18->unk24E != 0) {
        if ((D_80039D18->unk24E >> 2) & 3) {
            func_8005FB00(D_80089440, D_80089434, 0, D_800894C0, 0xF, 2);
        }
        D_80039D18->unk24E--;
    }
    if (D_80039D18->unk250 != 0) {
        if ((D_80039D18->unk250 >> 2) & 3) {
            func_8005FB00(D_80089450, D_80089444, 0, D_800894C4, 0xF, 2);
        }
        D_80039D18->unk250--;
    }
    if ((D_80039D18->unk10 & 3) == 1) {
        if (D_80039D18->unk24A >= D_80039D18->unk24C) {
            func_8005FB00(D_80089460, D_80089454, 0, D_800894C4, 0xF, 2);
        }
        if (--D_80039D18->unk24A == -1) {
            func_8004D0C8(8, 0x5A);
            dist = D_80039D18->unk236.unk0.unk0 - D_80039D18->unk394->unk8.unk0 >= 0
                       ? D_80039D18->unk236.unk0.unk0 - D_80039D18->unk394->unk8.unk0
                       : D_80039D18->unk394->unk8.unk0 - D_80039D18->unk236.unk0.unk0;
            d = D_80039D18->unk236.unk0.unk4 - D_80039D18->unk394->unk8.unk4 >= 0
                    ? D_80039D18->unk236.unk0.unk4 - D_80039D18->unk394->unk8.unk4
                    : D_80039D18->unk394->unk8.unk4 - D_80039D18->unk236.unk0.unk4;
            if (d < dist) {
                dist = d;
            }
            d = D_80039D18->unk236.unk8.unk0 - D_80039D18->unk394->unk8.unk0 >= 0
                    ? D_80039D18->unk236.unk8.unk0 - D_80039D18->unk394->unk8.unk0
                    : D_80039D18->unk394->unk8.unk0 - D_80039D18->unk236.unk8.unk0;
            if (d < dist) {
                dist = d;
            }
            d = D_80039D18->unk236.unk8.unk4 - D_80039D18->unk394->unk8.unk4 >= 0
                    ? D_80039D18->unk236.unk8.unk4 - D_80039D18->unk394->unk8.unk4
                    : D_80039D18->unk394->unk8.unk4 - D_80039D18->unk236.unk8.unk4;
            if (d < dist) {
                dist = d;
            }
            dist >>= 8;
            if (dist < 3) {
                dist = 3;
            }
            D_80039D18->unk24A = dist;
            D_80039D18->unk24C = (dist >> 1) - (dist >> 3);
        }
    } else {
        D_80039D18->unk24C = 0;
        D_80039D18->unk24A = 0;
    }
    if (D_80039D18->unk394->unk160 * 10 <= D_80039D18->unk394->unk162) {
        blink = D_801B4114 & 7;
        if (blink == 0) {
            func_8004D0C8(9, 0x5A);
        }
        if (blink < 5) {
            func_8005FB00(D_80089470, D_80089464, 0, D_800894C4, 0xF, 2);
        }
    }
    if (D_80039D18->unk20 & 1) {
        blink = (D_801B4114 + 3) & 7;
        if (blink < 5) {
            func_8005FB00(D_80089480, D_80089474, 0, D_800894C4, 0xF, 2);
            if (blink == 0) {
                func_8004D0C8(0x28, 0x5A);
            }
        }
    }
}

void func_80050E60(void) {
    u8 buf1[16];
    u8 buf2[16];
    Sub800507B8 pts[5];
    Elem8007C7B4 *wpn;
    s32 color;
    s32 len;
    s32 idx;
    s32 cnt;
    s32 y;
    s32 s;
    s32 c;
    s32 r;

    if (D_80039D18->unk2D8 != 0) {
        wpn = &D_80039D18->unk2DA[D_80039D18->unk19];
        color = (wpn->unk10 == 0) ? 1 : 8;
        func_8005145C(D_800AD958 + 0x36, 0xA8, 3, 0x80, color, wpn->unk2A);
        len = func_800125D0(buf1, wpn->unk10);
        buf1[len] = '/';
        buf1[len + 1] = '\0';
        func_8005145C((4 - len) * 6 + 0x60 + D_800AD958, 0xB0, 3, 0x80, color, buf1);
        len = func_800125D0(buf1, wpn->unkE);
        func_8005145C((4 - len) * 6 + 0x7E + D_800AD958, 0xB0, 3, 0x80, color, buf1);
        wpn++;
        idx = D_80039D18->unk19 + 1;
        cnt = D_80039D18->unk2D8;
        y = 0xBA;
        while (--cnt > 0) {
            if (idx >= D_80039D18->unk2D8) {
                wpn = D_80039D18->unk2DA;
                idx = 0;
            }
            color = (wpn->unk10 == 0);
            func_8005145C(D_800AD958 + 0x42, y, 3, 0x38, color, wpn->unk2A);
            len = func_800125D0(buf1, wpn->unk10);
            func_8005145C(0x96 - len * 4 + D_800AD958, y, 3, 0x38, color, buf1);
            y += 8;
            wpn++;
            idx++;
        }
    }
    func_80012670(buf2, ((u32)D_80039D18->unk394->unk160 + 3) >> 2, 4);
    func_8005145C((D_800AD958 != 0) ? 0xF3 : 0xF, 0xD, 3, 0xDC,
                  D_80039D18->unk394->unk160 * 10 <= D_80039D18->unk394->unk162, buf2);
    s = rsin(D_80039D18->unk394->unk12);
    c = rcos(D_80039D18->unk394->unk12);
    D_80089484[0] = D_800AD958 + 0x14;
    if (D_80039D18->unk270 != 0) {
        r = 0x13880 / D_80039D18->unk270;
        pts[0].unk0 = D_800AD958 + 0x2B - r;
        pts[0].unk2 = 0xBF - r;
        pts[1].unk0 = D_800AD958 + 0x2C + r;
        pts[1].unk2 = 0xBF - r;
        pts[2].unk0 = D_800AD958 + 0x2C + r;
        pts[2].unk2 = 0xBF + r;
        pts[3].unk0 = D_800AD958 + 0x2B - r;
        pts[3].unk2 = 0xBF + r;
        pts[4] = pts[0];
        func_80060050(pts, D_800894A0, 4, 3, 0);
        func_8005FB00(D_80089484, &D_800893E4[D_80039D18->unk279], 0, D_80089488, 3, 2);
        func_800505E8(
            (Elem80081FD0 *)(D_80039D18 == &D_80040FA0[0] ? &D_80040FA0[1].unk394->unk8 : &D_80040FA0[0].unk394->unk8),
            D_80089494, D_80089498, D_8008949C, s, c);
        if (D_80039D18->unk10 & 1) {
            func_80050490(&D_80039D18->unk226, D_8008948C, s, c);
            func_80050490(&D_80039D18->unk236, D_80089490, s, c);
        }
        if (D_80039D18->unk277 & 1) {
            func_80050190(s, c);
        }
    } else {
        func_8005FB00(D_80089484, D_80089414, 0, D_80089488, 0xF, 2);
        if (D_80040FA0[0].unk10 & 1) {
            D_80039D18->unk270 = 0x1388;
            func_80050490(&D_80040FA0[0].unk226, D_8008948C, s, c);
            func_80050490(&D_80040FA0[0].unk236, D_80089490, s, c);
            D_80039D18->unk270 = 0;
        }
    }
}

void func_800513B4(void) {
    if (D_801AB684.unk0 & 0x40) {
        return;
    }
    switch (D_80039D18->unk10 & 0x30) {
        case 0x10:
            func_8005FB00(D_800894A4, D_800894A8, 0, D_800894D4, 0xE, 2);
            break;
        case 0x20:
            func_8005FB00(D_800894A4, D_800894B4, 0, D_800894D8, 0xE, 2);
            break;
    }
}

s32 func_8005145C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5) {
    s32 width;
    s32 *color;
    u8 ch;
    s32 glyph;
    Gt48005E588 *p;
    Elem800602C8 *g;

    width = 0;
    color = &D_800894C0[arg4];
    while ((ch = *arg5++) != 0) {
        if (ch == '\\') {
            ch = *arg5++;
            if (ch >= '0' && ch <= '9') {
                color = &D_800894C0[ch - '0'];
            }
        } else if (ch >= 0x21 && ch < 0x80) {
            glyph = D_800894E0[ch];
            if (glyph != -1) {
                p = (Gt48005E588 *)D_801ADCCC[0]->unk8;
                D_801ADCCC[0]->unk8 += sizeof(Gt48005E588);
                if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
                    return width;
                }
                glyph += arg3;
                p->unk4.w = *color;
                g = &D_8008A884[glyph];
                p->unkE = g->unk0;
                p->unk16 = g->unk2;
                p->unk8.h.x = arg0;
                p->unk8.h.y = arg1;
                p->unk10.h.x = arg0 + g->unk6;
                p->unk10.h.y = arg1;
                p->unk18.h.x = arg0;
                p->unk18.h.y = arg1 + g->unk7;
                p->unk20.h.x = arg0 + g->unk6;
                p->unk20.h.y = arg1 + g->unk7;
                p->unkC = g->unk4;
                p->unkD = g->unk5;
                p->unk14 = g->unk4 + g->unk6;
                p->unk15 = g->unk5;
                p->unk1C = g->unk4;
                p->unk1D = g->unk5 + g->unk7;
                p->unk24 = g->unk4 + g->unk6;
                p->unk25 = g->unk5 + g->unk7;
                p->tag.len = 9;
                p->unk4.c.code = 0x2E;
                p->tag.addr = D_801ADCD0.unk0[arg2];
                D_801ADCD0.unk0[arg2] = (D_801ADCD0.unk0[arg2] & 0xFF000000) | ((u32)p & 0xFFFFFF);
                arg0 += g->unk6 + 1;
                width += g->unk6 + 1;
            }
        } else if (ch == ' ') {
            arg0 += D_8008A884[arg3 + 10].unk6 + 1;
            width += D_8008A884[arg3 + 10].unk6 + 1;
        }
    }
    return width;
}

void func_800516F8(s32 arg0, s32 arg1, s32 arg2, Elem80051FF8 *arg3) {
    Sub800507B8 pos;
    s32 unused[2];
    s32 i;
    Elem80051FF8 *p;

    p = arg3;
    i = arg2 - 1;
    if (arg2 != 0) {
        do {
            pos.unk0 = p->unk4 + arg0;
            pos.unk2 = p->unk6 + arg1;
            func_8005FB00(&pos, &D_8008A884[p->unk0], p->unk2, &D_800894C0[p->unk8], 0x10, 2);
            i--;
            p++;
        } while (i != -1);
    }
}

void func_800517CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, ...) {
    Sub800507B8 pts[16];
    Sub800507B8 *dst;
    s32 *src;
    s32 *tbl;
    s32 i;

    src = &arg3;
    dst = pts;
    tbl = &D_800894C0[arg0];
    for (i = arg3; i != -1; i--) {
        src++;
        dst->unk0 = arg1 + *src;
        src++;
        dst->unk2 = arg2 + *src;
        dst++;
    }
    func_80060050(pts, tbl, arg3, 0x10, 1);
}

void func_80051858(SVECTOR *arg0, s32 *arg1) {
    gte_ldv0(arg0);
    gte_rtps();
    gte_stsxy(arg1);
}

void func_80051878(Elem8007C7B4 *arg0, Elem8007A240 *arg1) {
    Sub8004DE88 rot;
    Sub8004DE88 pos;
    SVECTOR verts[8];
    Sub800507B8 pts[10];
    Mat8005BAA8 mat;
    Obj8004F0B8 vec1;
    Obj8004F0B8 vec2;
    Obj80077CD8 *obj;
    s32 sx;
    s32 sy;
    s32 i;

    obj = D_80039D18->unk394;
    if (arg0->unkC == 0) {
        return;
    }
    pos.unk0 = obj->unk8.unk0 - D_801ADCD0.unk72E0[0];
    pos.unk2 = obj->unk8.unk2 - D_801ADCD0.unk72E0[1];
    pos.unk4 = obj->unk8.unk4 - D_801ADCD0.unk72E0[2];
    ApplyMatrix(&D_801ADCD0.unk72CC, &pos, mat.t);
    rot.unk2 = -obj->unk12;
    rot.unk0 = -D_80039D18->unk220;
    rot.unk4 = 0;
    RotMatrixYXZ(&rot, &mat);
    MulMatrix2(&D_801ADCD0.unk72CC, &mat);
    SetRotMatrix(&mat);
    SetTransMatrix(&mat);
    if (arg0->unkC & 1) {
        sx = rsin(arg0->unk1E) << 2;
        sy = rsin(arg0->unk1C) << 2;
        verts[0].vx = verts[5].vx = -sx + 0x200;
        verts[1].vx = verts[4].vx = sx - 0x200;
        verts[2].vx = verts[3].vx = sx;
        verts[6].vx = verts[7].vx = -sx;
        verts[0].vy = verts[1].vy = -sy;
        verts[2].vy = verts[7].vy = -sy + 0x200;
        verts[3].vy = verts[6].vy = sy - 0x200;
        verts[4].vy = verts[5].vy = sy;
        verts[0].vz = verts[1].vz = verts[2].vz = verts[3].vz =
        verts[4].vz = verts[5].vz = verts[6].vz = verts[7].vz = 0x4000;
        func_80051858(&verts[0], (s32 *)&pts[0]);
        func_80051858(&verts[1], (s32 *)&pts[1]);
        func_80051858(&verts[2], (s32 *)&pts[2]);
        func_80051858(&verts[3], (s32 *)&pts[3]);
        func_80051858(&verts[4], (s32 *)&pts[4]);
        func_80051858(&verts[5], (s32 *)&pts[5]);
        func_80051858(&verts[6], (s32 *)&pts[6]);
        func_80051858(&verts[7], (s32 *)&pts[7]);
        pts[8] = pts[0];
        func_80060050(pts, &D_800894C0[10], 8, 0x10, -1);
    }
    if ((arg0->unkC & 2) && arg1 != NULL) {
        i = (D_80039D18->unk398->unk34 & 3) + 1;
        if (arg1->unk0 != 0) {
            rot.unk2 = -obj->unk12;
            rot.unk0 = 0;
            RotMatrixYXZ(&rot, &mat);
            MulMatrix2(&D_801ADCD0.unk72CC, &mat);
            SetRotMatrix(&mat);
            vec2.unk2 = arg1->unk1A;
            vec2.unk0 = -arg1->unk18 - D_80039D18->unk220;
            func_80014774(&vec2, &vec1);
        } else {
            vec1.unk0 = vec1.unk2 = 0;
            vec1.unk4 = 0x1000;
        }
        verts[0].vx = verts[1].vx = (vec1.unk0 * i) >> 2;
        verts[0].vy = verts[1].vy = (vec1.unk2 * i) >> 2;
        verts[0].vz = verts[1].vz = ((vec1.unk4 * i) >> 2) + 0x400;
        verts[0].vx -= 0x96;
        verts[1].vx += 0x96;
        vec1.unk0 >>= 1;
        vec1.unk2 >>= 1;
        vec1.unk4 >>= 1;
        for (i = 0; i < 3; i++) {
            func_80051858(&verts[0], (s32 *)&pts[0]);
            func_80051858(&verts[1], (s32 *)&pts[1]);
            func_80060050(pts, &D_800894C0[12], 1, 0x10, 1);
            verts[0].vx += vec1.unk0;
            verts[0].vy += vec1.unk2;
            verts[0].vz += vec1.unk4;
            verts[1].vx += vec1.unk0;
            verts[1].vy += vec1.unk2;
            verts[1].vz += vec1.unk4;
        }
        do {
        } while (--i != 0);
    }
}

void func_80051CCC(s32 arg0, s32 arg1, s16 arg2) {
    D_800895B0[-8].unk8 = D_800895B0[-7].unk8 = D_800895B0[-6].unk8 = D_800895B0[-5].unk8 = arg2;
    func_800516F8(arg0, arg1, 4, &D_800895B0[-8]);
}

void func_80051D14(Elem8007A240 *arg0) {
    VECTOR vec;
    s32 flag;
    Obj80051D14 *p;
    s32 sx;
    s32 sy;
    s32 diff;
    s32 w;

    p = (Obj80051D14 *)arg0;
    if (p->unk0 == 0) {
        return;
    }
    RotTrans(p->unk10, &vec, &flag);
    if (vec.vz <= 0) {
        return;
    }
    sx = (vec.vx * 160) / vec.vz;
    sy = (vec.vy * 160) / vec.vz;
    diff = (sx - p->unkC) >> 2;
    if (diff == 0) {
        p->unkC = sx;
    } else {
        sx = (p->unkC += diff);
    }
    diff = (sy - p->unkE) >> 2;
    if (diff == 0) {
        p->unkE = sy;
    } else {
        sy = (p->unkE += diff);
    }
    if (sx < -107 || sx > 107 || sy < -74 || sy > 74) {
        return;
    }
    sx += 0x4F;
    sy += 0x3C;
    if (p->unk16 & 8) {
        func_80051CCC(sx, sy, 0xC);
        func_8005145C(sx + 0xE, sy - 0xF, 0x10, 0x38, 0, D_8004ADB0);
        func_800517CC(0xE, sx, sy, 2, 8, -6, 0xE, -0xA, 0x1E, -0xA);
    } else {
        u8 buf[16];

        func_80051CCC(sx, sy, 0xB);
        func_800125D0(buf, p->unk4);
        w = func_8005145C(sx + 0xF, sy - 0xF, 0x10, 0x38, 0, buf);
        func_800517CC(0xD, sx, sy, 2, 8, -6, 0xE, -0xA, w + 0xE, -0xA);
        if (p->unk16 & 4) {
            diff = func_800125D0(buf, p->unk26) * 4 + 0xD;
            w = func_8005145C(sx - diff, sy + 5, 0x10, 0x38, 0, buf);
            func_800517CC(0xD, sx, sy, 2, -8, 6, -0xE, 0xA, -0xE - w, 0xA);
        }
    }
}

void func_80051FB0(s32 arg0, s32 arg1, s16 arg2) {
    D_800895B0[-4].unk8 = D_800895B0[-3].unk8 = D_800895B0[-2].unk8 = D_800895B0[-1].unk8 = arg2;
    func_800516F8(arg0, arg1, 4, &D_800895B0[-4]);
}

void func_80051FF8(s32 arg0, s32 arg1, s32 arg2) {
    func_800516F8(arg0, arg1, arg2 * 2, D_800895B0);
}

void func_80052020(Elem8007A240 *arg0) {
    VECTOR vec;
    s32 flag;
    Obj80051D14 *p;
    s32 sx;
    s32 sy;
    s32 diff;
    s32 w;

    p = (Obj80051D14 *)arg0;
    if (p->unk0 == 0) {
        return;
    }
    RotTrans(p->unk10, &vec, &flag);
    if (vec.vz <= 0) {
        return;
    }
    sx = (vec.vx * 160) / vec.vz;
    sy = (vec.vy * 160) / vec.vz;
    diff = (sx - p->unkC) >> 2;
    if (diff == 0) {
        p->unkC = sx;
    } else {
        sx = (p->unkC += diff);
    }
    diff = (sy - p->unkE) >> 2;
    if (diff == 0) {
        p->unkE = sy;
    } else {
        sy = (p->unkE += diff);
    }
    if (sx < -107 || sx > 107 || sy < -74 || sy > 74) {
        return;
    }
    sx += 0x4F;
    sy += 0x3C;
    if (p->unk16 & 8) {
        func_80051FB0(sx, sy, 0xC);
        func_8005145C(sx + 0x16, sy + 7, 0x10, 0x38, 0, D_8004ADB0);
        func_800517CC(0xE, sx, sy, 2, 0x10, 4, 0x16, 0xC, 0x26, 0xC);
        func_80051FF8(sx, sy, p->unk26);
    } else {
        u8 buf[16];

        func_80051FB0(sx, sy, 0xB);
        func_800125D0(buf, p->unk4);
        w = func_8005145C(sx + 0x17, sy + 7, 0x10, 0x38, 0, buf);
        func_800517CC(0xD, sx, sy, 2, 0x10, 4, 0x16, 0xC, w + 0x16, 0xC);
    }
}

void func_80052244(s32 *arg0) {
    s32 unused[2];
    VECTOR vec;
    s32 flag;
    s32 sx;
    s32 sy;

    if (*arg0 == 0) {
        return;
    }
    if (D_80039D18->unk2E == 0) {
        return;
    }
    RotTrans(D_80039D18->unk30, &vec, &flag);
    if (vec.vz <= 0) {
        return;
    }
    sx = (vec.vx * 160) / vec.vz;
    sy = (vec.vy * 160) / vec.vz;
    if (sx >= -87 && sx <= 87 && sy >= -68 && sy <= 68) {
        Sub800507B8 pos;

        pos.unk0 = sx + 71;
        pos.unk2 = sy + 52;
        func_8005FB00(&pos, D_8008AB18, 0, D_800894C4, 0x10, 2);
    }
}

void func_80052330(s32 arg0, s32 arg1, s16 arg2) {
    D_800895B0[12].unk8 = D_800895B0[13].unk8 = arg2;
    func_800516F8(arg0, arg1, 2, &D_800895B0[12]);
}

void func_80052368(Elem8007A240 *arg0) {
    VECTOR vec;
    s32 flag;
    Obj80051D14 *p;
    s32 sx;
    s32 sy;
    s32 diff;
    s32 w;

    p = (Obj80051D14 *)arg0;
    if (p->unk0 == 0) {
        return;
    }
    RotTrans(p->unk10, &vec, &flag);
    if (vec.vz <= 0) {
        return;
    }
    sx = (vec.vx * 160) / vec.vz;
    sy = (vec.vy * 160) / vec.vz;
    diff = (sx - p->unkC) >> 2;
    if (diff == 0) {
        p->unkC = sx;
    } else {
        sx = (p->unkC += diff);
    }
    diff = (sy - p->unkE) >> 2;
    if (diff == 0) {
        p->unkE = sy;
    } else {
        sy = (p->unkE += diff);
    }
    if (sx < -100 || sx > 100 || sy < -76 || sy > 76) {
        return;
    }
    sx += 0x4F;
    sy += 0x3C;
    if (p->unk16 & 8) {
        func_80052330(sx, sy, 0xC);
        func_8005145C(sx - 8, sy - 0x12, 0x10, 0x38, 0, D_8004ADB0);
        func_800517CC(0xE, sx, sy, 1, -8, -0xD, 8, -0xD);
        func_800517CC(0xE, sx, sy, 1, 0, -0xA, 0, -0xC);
    } else {
        u8 buf[16];
        s32 x;

        func_80052330(sx, sy, 0xB);
        w = (func_800125D0(buf, p->unk4) * 4) >> 1;
        x = w - 1;
        func_8005145C(sx - x, sy - 0x12, 0x10, 0x38, 0, buf);
        func_800517CC(0xD, sx, sy, 1, -w, -0xD, w, -0xD);
        func_800517CC(0xD, sx, sy, 1, 0, -0xA, 0, -0xC);
        if (p->unk16 & 4) {
            s32 x2;

            w = (func_800125D0(buf, p->unk26) * 4) >> 1;
            x2 = w - 1;
            func_8005145C(sx - x2, sy + 0xE, 0x10, 0x38, 0, buf);
            func_800517CC(0xD, sx, sy, 1, -w, 0xD, w, 0xD);
            func_800517CC(0xD, sx, sy, 1, 0, 0xA, 0, 0xC);
        }
    }
}

s32 func_80052658(Obj80052658 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret;
    u16 a;
    u16 b;

    a = arg1;
    b = arg2;
    D_801ADCDC[arg3] = arg0;
    ret = func_80015D80(a, b);
    func_800165E4(a, b, (u32 *)arg0);
    func_80056688((u8 *)arg0 + arg0->unk8);
    return ret;
}

void func_800526D4(s32 arg0, s32 arg1) {
    Tmd8005C910 *srcTmd;
    Tmd8005C910 *dstTmd;
    Part8005C910 *srcPart;
    Part8005C910 *basePart;
    Part8005C910 *dstPart;
    s32 outer;
    s32 inner;
    s32 offset;

    srcTmd = (Tmd8005C910 *)((u8 *)D_801ADCDC[arg1] + D_801ADCDC[arg1]->unk8);
    outer = srcTmd->unk8 / srcTmd->unk0;
    dstTmd = (Tmd8005C910 *)((u8 *)D_801ADCDC[arg0] + D_801ADCDC[arg0]->unk8);
    offset = 0;
    srcPart = srcTmd->unkC;
    for (outer--; outer != -1; outer--) {
        inner = srcTmd->unk0;
        basePart = srcTmd->unkC;
        for (inner--; inner != -1; inner--) {
            dstPart = &dstTmd->unkC[basePart->unk16] + offset;
            func_800154D8((u8 *)dstPart, (u8 *)srcPart, 7);
            srcPart->unkE |= 0x2000;
            dstPart->unkE |= 0x8000;
            dstPart->unk16 = arg1;
            basePart++;
            srcPart++;
        }
        offset += dstTmd->unk0;
    }
}

s32 func_80052848(Obj80052658 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 ret;

    ret = func_80052658(arg0, arg1, arg2, arg4);
    func_800526D4(arg3, arg4);
    return ret;
}

void func_80052894(u16 arg0, u8 *arg1) {
    u16 count;
    u32 size;
    u8 *sub;

    count = *(u32 *)arg1;
    arg1 += 4;
    while (count-- != 0) {
        size = ((Obj80052658 *)arg1)->unk0;
        if (size > 4) {
            D_801ADCDC[arg0] = (Obj80052658 *)arg1;
            sub = arg1 + ((Obj80052658 *)arg1)->unk8;
            D_801ADCDC[-1] = (Obj80052658 *)sub;
            func_80056688(sub);
        }
        arg1 += size;
        arg0++;
    }
}

void func_80052954(u16 arg0, Obj80052658 *arg1) {
    u8 *p;

    D_801ADCDC[arg0] = arg1;
    p = (u8 *)arg1 + arg1->unk8;
    D_801ADCD8 = p;
    func_80056688(p);
}

void func_8005299C(u16 *arg0, Elem80053658 *arg1) {
    s32 count;
    s32 cmd;
    s32 idx;
    s32 sub;
    s32 val;
    Elem80053658 *e;

    count = *arg0++;
    for (count--; count != -1; count--) {
        cmd = *arg0++;
        idx = cmd >> 8;
        sub = (cmd >> 4) & 0xF;
        cmd &= 0xF;
        e = &arg1[idx];
        switch (cmd) {
        case 2:
            e->unk12 = *arg0++;
            break;
        case 3:
            val = *arg0++;
            if (val != 0xFFFF) {
                e->unk48 = &arg1[val];
            }
            break;
        case 8:
            switch (sub) {
            case 0:
                e->unk12 = -2;
                e->unk48 = NULL;
                e->unk26 &= ~3;
                break;
            case 1:
                e->unk12 = -1;
                e->unk26 = 0;
                break;
            }
            break;
        }
    }
}

u16 *func_80052AA0(u16 *arg0, Elem80053658 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 count;
    s32 cmd;
    s32 sub;
    Elem80053658 *e;

    for (; arg2 <= arg3; arg2++) {
        count = *arg0++;
        for (count--; count != -1; count--) {
            cmd = *arg0++;
            e = &arg1[cmd >> 8];
            if ((cmd & 1) && !(e->unk26 & arg4)) {
                sub = cmd & 0xC;
                if (sub != 0) {
                    if (sub == 4) {
                        e->unk6[0] += *arg0++;
                        e->unk6[1] += *arg0++;
                        e->unk6[2] += *arg0++;
                    } else if (sub == 8) {
                        e->unk6[0] += ((s8 *)arg0)[0];
                        e->unk6[1] += ((s8 *)arg0)[1];
                        e->unk6[2] += ((s8 *)arg0)[2];
                        arg0 += 2;
                    }
                    e->unk26 |= 1;
                }
                sub = cmd & 0x30;
                if (sub != 0) {
                    if (sub == 0x10) {
                        e->unkC[0] = (e->unkC[0] * *arg0++) >> 12;
                        e->unkC[1] = (e->unkC[1] * *arg0++) >> 12;
                        e->unkC[2] = (e->unkC[2] * *arg0++) >> 12;
                    } else if (sub == 0x20) {
                        e->unkC[0] = (e->unkC[0] * ((s8 *)arg0)[0]) >> 12;
                        e->unkC[1] = (e->unkC[1] * ((s8 *)arg0)[1]) >> 12;
                        e->unkC[2] = (e->unkC[2] * ((s8 *)arg0)[2]) >> 12;
                        arg0 += 2;
                    }
                    e->unk26 |= 1;
                }
                sub = cmd & 0xC0;
                if (sub != 0) {
                    if (sub == 0x40) {
                        e->unk0[0] += *arg0++;
                        e->unk0[1] += *arg0++;
                        e->unk0[2] += *arg0++;
                    } else if (sub == 0x80) {
                        e->unk0[0] += ((s8 *)arg0)[0];
                        e->unk0[1] += ((s8 *)arg0)[1];
                        e->unk0[2] += ((s8 *)arg0)[2];
                        arg0 += 2;
                    }
                }
            } else if (!(e->unk26 & arg4)) {
                sub = cmd & 0xC;
                if (sub != 0) {
                    if (sub == 4) {
                        e->unk6[0] = *arg0++;
                        e->unk6[1] = *arg0++;
                        e->unk6[2] = *arg0++;
                    } else if (sub == 8) {
                        e->unk6[0] = ((s8 *)arg0)[0];
                        e->unk6[1] = ((s8 *)arg0)[1];
                        e->unk6[2] = ((s8 *)arg0)[2];
                        arg0 += 2;
                    } else if (sub == 0xC) {
                        e->unk6[0] = e->unk6[1] = e->unk6[2] = 0;
                    }
                    e->unk26 |= 1;
                }
                sub = cmd & 0x30;
                if (sub != 0) {
                    if (sub == 0x10) {
                        e->unkC[0] = *arg0++;
                        e->unkC[1] = *arg0++;
                        e->unkC[2] = *arg0++;
                    } else if (sub == 0x20) {
                        e->unkC[0] = ((s8 *)arg0)[0];
                        e->unkC[1] = ((s8 *)arg0)[1];
                        e->unkC[2] = ((s8 *)arg0)[2];
                        arg0 += 2;
                    } else if (sub == 0x30) {
                        e->unkC[0] = e->unkC[1] = e->unkC[2] = 0x1000;
                    }
                    e->unk26 |= 1;
                }
                sub = cmd & 0xC0;
                if (sub != 0) {
                    if (sub == 0x40) {
                        e->unk0[0] = *arg0++;
                        e->unk0[1] = *arg0++;
                        e->unk0[2] = *arg0++;
                    } else if (sub == 0x80) {
                        e->unk0[0] = ((s8 *)arg0)[0];
                        e->unk0[1] = ((s8 *)arg0)[1];
                        e->unk0[2] = ((s8 *)arg0)[2];
                        arg0 += 2;
                    } else if (sub == 0xC0) {
                        e->unk0[0] = e->unk0[1] = e->unk0[2] = 0;
                    }
                }
            } else {
                sub = cmd & 0xC;
                if (sub != 0) {
                    if (sub == 4) {
                        arg0 += 3;
                    } else if (sub == 8) {
                        arg0 += 2;
                    }
                }
                sub = cmd & 0x30;
                if (sub != 0) {
                    if (sub == 0x10) {
                        arg0 += 3;
                    } else if (sub == 0x20) {
                        arg0 += 2;
                    }
                }
                sub = cmd & 0xC0;
                if (sub != 0) {
                    if (sub == 0x40) {
                        arg0 += 3;
                    } else if (sub == 0x80) {
                        arg0 += 2;
                    }
                }
            }
        }
    }
    return arg0;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80052FF8);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005343C);

void func_80053658(Elem80053658 *arg0, s32 arg1) {
    s32 i;
    Elem80053658 *p;
    s32 unused[2];

    p = arg0;
    i = arg1 - 1;
    if (arg1 != 0) {
        do {
            func_8005343C(p);
            i--;
            p++;
        } while (i != -1);
    }
}

void func_800536AC(u16 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 count;
    s32 sum;
    s32 i;
    s32 val;

    arg0++;
    count = (s16)*arg0++;
    sum = 0;
    for (i = 0; i < count; i++) {
        val = (s16)*arg0++;
        sum += val;
        if (arg1 < sum) {
            *arg2 = i - 1;
            *arg3 = (((arg1 - (sum - val)) << 12) + 0x800) / val;
            return;
        }
    }
    *arg2 = 0;
    *arg3 = 0;
}

s32 func_8005372C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 d1;
    s32 d2;

    arg3 += arg0;
    d1 = (arg3 - arg1) & 0xFFF;
    if (((arg2 - arg1) & 0xFFF) < d1) {
        if (d1 > 0x800) {
            d1 = 0x1000 - d1;
        }
        d2 = (arg3 - arg2) & 0xFFF;
        if (d2 > 0x800) {
            d2 = 0x1000 - d2;
        }
        if (d1 < d2) {
            return arg1 - arg0;
        }
        return arg2 - arg0;
    }
    return d1 + arg1 - arg0;
}

Obj800558A8 *func_8005379C(Obj800558A8 **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5,
                           s32 arg6, Sub8004DE88 *arg7) {
    Sub8004DE88 sv;
    s32 frame;
    s32 frac;
    s32 frame2;
    s32 frac2;
    Obj800558A8 *obj;
    Obj80052658 *model;
    Elem80053658 *p;
    Elem80053658 *pf;
    Elem80053658 *r;
    Elem8005379C *anim;
    Elem8005379C *e;
    Copy8005379C *c;
    u16 *q;
    s32 *tbl;
    s32 j;
    s32 k;
    s32 t;
    s32 n;
    s16 cx;
    s16 cy;
    s16 cz;
    s16 px;
    s16 py;
    s16 pz;
    s32 changed;
    s32 changed2;
    Sub8004DE88 *spad;

    changed2 = 0;
    obj = *arg0;
    changed = 0;
    if (obj != NULL && obj->unk0 == 2) {
        return obj;
    }
    model = D_801ADCDC[arg1];
    if (obj == NULL) {
        obj = func_80054A1C();
        if (obj == NULL) {
            return NULL;
        }
    init:
        obj->unk2 = arg1;
        obj->unk24 = arg0;
        while ((r = obj->unk20 = func_8001606C(&D_8009D348, model->unk5 * sizeof(Elem80053658), &obj->unk20, 0)) == NULL) {
            func_80054940();
        }
        p = r;
        func_80015538(p, 0, model->unk5 * (sizeof(Elem80053658) / 4));
        {
            s32 i;

            i = model->unk5;
            while (--i != -1) {
                p->unk26 = 0;
                p++;
            }
        }
        func_8005299C((u16 *)((u8 *)model + model->unkC), obj->unk20);
        *arg0 = obj;
        if (arg7->unk6 != -1) {
            anim = (Elem8005379C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[arg7->unk6]);
            sv = *arg7;
            e = anim + 1;
            n = anim->unk0;
            sv.unk0 = func_8005372C(anim->unk2[0], anim->unk8[0], anim->unkE[0], arg7->unk0);
            sv.unk2 = func_8005372C(anim->unk2[1], anim->unk8[1], anim->unkE[1], arg7->unk2);
            sv.unk4 = func_8005372C(anim->unk2[2], anim->unk8[2], anim->unkE[2], arg7->unk4);
            while (--n != -1) {
                Elem80053658 *pt;

                pt = &obj->unk20[e->unk0];
                if (!(pt->unk26 & 0x40)) {
                    if (sv.unk0 < 0) {
                        pt->unk5E[0] = pt->unk52[0] = e->unk2[0] + (sv.unk0 * e->unk8[0] >> 12);
                    } else {
                        pt->unk5E[0] = pt->unk52[0] = e->unk2[0] + (sv.unk0 * e->unkE[0] >> 12);
                    }
                    if (sv.unk2 < 0) {
                        pt->unk5E[1] = pt->unk52[1] = e->unk2[1] + (sv.unk2 * e->unk8[1] >> 12);
                    } else {
                        pt->unk5E[1] = pt->unk52[1] = e->unk2[1] + (sv.unk2 * e->unkE[1] >> 12);
                    }
                    if (sv.unk4 < 0) {
                        pt->unk5E[2] = pt->unk52[2] = e->unk2[2] + (sv.unk4 * e->unk8[2] >> 12);
                    } else {
                        pt->unk5E[2] = pt->unk52[2] = e->unk2[2] + (sv.unk4 * e->unkE[2] >> 12);
                    }
                }
                e++;
            }
        }
        obj->unkE = arg7->unk6;
        obj->unk1C = NULL;
    } else if (obj->unk2 != arg1) {
        func_800548F4(obj);
        obj->unk4 = 0xFF;
        changed = 1;
        goto init;
    } else {
        if (obj->unkE != arg7->unk6) {
            if (obj->unkE != -1) {
                Elem8005379C *rec;

                rec = (Elem8005379C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[obj->unkE]);
                p = &obj->unk20[rec[1].unk0];
                e = rec + 1;
                n = rec->unk0;
                if (p->unk48 != NULL) {
                    func_800144FC(p->unk48->unk28, &sv.unk0);
                    p->unk5E[0] = p->unk52[0] = p->unk52[0] - sv.unk0;
                    p->unk5E[1] = p->unk52[1] = p->unk52[1] - sv.unk2;
                    p->unk5E[2] = p->unk52[2] = p->unk52[2] - sv.unk4;
                } else {
                    p->unk5E[0] = p->unk52[0];
                    p->unk5E[1] = p->unk52[1];
                    p->unk5E[2] = p->unk52[2];
                }
                while (--n != -1) {
                    p = &obj->unk20[e->unk0];
                    e++;
                    p->unk26 = (p->unk26 & ~0x38) | 4;
                }
                obj->unkE = -1;
                changed = 1;
            }
            if (arg7->unk6 != -1) {
                Elem8005379C *rec;

                rec = (Elem8005379C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[arg7->unk6]);
                e = rec + 1;
                n = rec->unk0;
                p = &obj->unk20[e->unk0];
                func_800144FC(p->unk28, p->unk52);
                for (;;) {
                    p->unk5E[0] = p->unk52[0];
                    p->unk5E[1] = p->unk52[1];
                    p->unk5E[2] = p->unk52[2];
                    if (--n == 0) {
                        break;
                    }
                    e++;
                    p = &obj->unk20[e->unk0];
                }
            }
            obj->unkE = arg7->unk6;
        }
        if (obj->unk10 != arg5) {
            if (obj->unk10 != 0xFF) {
                u16 *q;
                Elem80053658 *pt;
                s32 i;

                q = (u16 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk18))[obj->unk10]);
                i = *q++;
                while (--i != -1) {
                    pt = &obj->unk20[*q++];
                    pt->unk26 = (pt->unk26 & ~0x48) | 4;
                }
                changed = 1;
            }
            if (arg5 != 0xFF) {
                u16 *q;
                Elem80053658 *pt;
                s32 i;

                q = (u16 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk18))[arg5]);
                i = *q++;
                while (--i != -1) {
                    pt = &obj->unk20[*q++];
                    pt->unk26 = (pt->unk26 & ~4) | 0x48;
                    pt->unk6[0] = pt->unk5E[0] = pt->unk52[0];
                    pt->unk6[1] = pt->unk5E[1] = pt->unk52[1];
                    pt->unk6[2] = pt->unk5E[2] = pt->unk52[2];
                }
            } else {
                obj->unk10 = 0xFF;
            }
            obj->unk10 = arg5;
            changed2 = 1;
        }
        if (obj->unk4 != arg2) {
            obj->unkC = 0;
            if (arg4 != 0) {
                Elem80053658 *pt;
                s32 i;

                pt = obj->unk20;
                i = model->unk5;
                while (--i != -1) {
                    if (!(pt->unk26 & 0x50)) {
                        pt->unk26 = (pt->unk26 | 0x80) & ~0xC;
                        pt->unk5E[0] = pt->unk52[0];
                        pt->unk5E[1] = pt->unk52[1];
                        pt->unk5E[2] = pt->unk52[2];
                        pt->unk64[0] = pt->unk4C[0];
                        pt->unk64[1] = pt->unk4C[1];
                        pt->unk64[2] = pt->unk4C[2];
                    }
                    pt++;
                }
                obj->unkC = arg4;
                obj->unkA = 0x1000;
            }
        }
    }
    tbl = (s32 *)((u8 *)model + model->unk10);
    q = (u16 *)((u8 *)tbl + tbl[arg2]);
    func_800536AC(q, arg3, &frame, &frac);
    q += (s16)q[1] + 2;
    if (changed || obj->unk4 != arg2 || frame < obj->unk6 || obj->unk1C != model) {
        Elem80053658 *pt;
        s32 i;

        pt = obj->unk20;
        i = model->unk5;
        while (--i != -1) {
            pt->unk26 &= ~3;
            pt++;
        }
        obj->unk14 = q;
        obj->unk14 = func_80052AA0(obj->unk14, obj->unk20, 0, frame, 8);
    } else if (obj->unk6 < frame) {
        obj->unk14 = func_80052AA0(obj->unk14, obj->unk20, obj->unk6 + 1, frame, 8);
    }
    obj->unk4 = arg2;
    obj->unk6 = frame;
    obj->unk8 = frac;
    if (obj->unk10 != 0xFF) {
        q = (u16 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk18))[obj->unk10]);
        q += *q + 1;
        func_800536AC(q, arg6, &frame2, &frac2);
        q += q[1] + 2;
        if (changed2 || frame2 < obj->unk12 || obj->unk1C != model) {
            obj->unk18 = q;
            obj->unk18 = func_80052AA0(obj->unk18, obj->unk20, 0, frame2, 0);
        } else if (obj->unk12 < frame2) {
            obj->unk18 = func_80052AA0(obj->unk18, obj->unk20, obj->unk12 + 1, frame2, 0);
        }
        obj->unk12 = frame2;
    }
    c = (Copy8005379C *)obj->unk20;
    k = model->unk5;
    while (--k != -1) {
        c->unk4C[0] = c->unk0[0];
        c->unk4C[1] = c->unk0[1];
        c->unk4C[2] = c->unk0[2];
        c->unk4C[3] = c->unk0[3];
        c->unk5C = c->unk10;
        c++;
    }
    func_80052FF8(obj->unk14, obj->unk20, frac, 8);
    if (obj->unkE != -1) {
        anim = (Elem8005379C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[obj->unkE]);
        sv = *arg7;
        e = anim + 1;
        n = anim->unk0;
        if (obj->unk20[e->unk0].unk48 != NULL) {
            Sub8004DE88 ofs;

            func_800144FC(obj->unk20[e->unk0].unk48->unk28, &ofs.unk0);
            sv.unk0 = func_8005372C(anim->unk2[0], anim->unk8[0] + ofs.unk0, anim->unkE[0] + ofs.unk0, arg7->unk0);
            sv.unk2 = func_8005372C(anim->unk2[1], anim->unk8[1] + ofs.unk2, anim->unkE[1] + ofs.unk2, arg7->unk2);
            sv.unk4 = func_8005372C(anim->unk2[2], anim->unk8[2] + ofs.unk4, anim->unkE[2] + ofs.unk4, arg7->unk4);
        } else {
            sv.unk0 = func_8005372C(anim->unk2[0], anim->unk8[0], anim->unkE[0], arg7->unk0);
            sv.unk2 = func_8005372C(anim->unk2[1], anim->unk8[1], anim->unkE[1], arg7->unk2);
            sv.unk4 = func_8005372C(anim->unk2[2], anim->unk8[2], anim->unkE[2], arg7->unk4);
        }
        obj->unk20[e->unk0].unk26 |= 0x20;
        while (--n != -1) {
            Elem80053658 *pt;

            pt = &obj->unk20[e->unk0];
            if (!(pt->unk26 & 0x40)) {
                pt->unk26 |= 0x1C;
                if (sv.unk0 < 0) {
                    pt->unk52[0] = e->unk2[0] + (sv.unk0 * e->unk8[0] >> 12);
                } else {
                    pt->unk52[0] = e->unk2[0] + (sv.unk0 * e->unkE[0] >> 12);
                }
                if (sv.unk2 < 0) {
                    pt->unk52[1] = e->unk2[1] + (sv.unk2 * e->unk8[1] >> 12);
                } else {
                    pt->unk52[1] = e->unk2[1] + (sv.unk2 * e->unkE[1] >> 12);
                }
                if (sv.unk4 < 0) {
                    pt->unk52[2] = e->unk2[2] + (sv.unk4 * e->unk8[2] >> 12);
                } else {
                    pt->unk52[2] = e->unk2[2] + (sv.unk4 * e->unkE[2] >> 12);
                }
            }
            e++;
        }
    }
    if (obj->unk10 != 0xFF) {
        func_80052FF8(obj->unk18, obj->unk20, frac2, 0);
    }
    if (obj->unkC != 0) {
        obj->unkA -= obj->unkC;
        if (obj->unkA <= 0) {
            Elem80053658 *pt;
            s32 i;

            obj->unkC = 0;
            pt = obj->unk20;
            i = model->unk5;
            while (--i != -1) {
                if (pt->unk26 & 0x80) {
                    pt->unk26 = (pt->unk26 & ~0x80) | 1;
                }
                pt++;
            }
        } else {
            Elem80053658 *pt;
            s32 i;

            spad = (Sub8004DE88 *)0x1F800000;
            pt = obj->unk20;
            gte_lddp((s32)obj->unkA);
            i = model->unk5;
            while (--i != -1) {
                if (pt->unk26 & 0x80) {
                    spad->unk0 = pt->unk64[0] - pt->unk4C[0];
                    spad->unk2 = pt->unk64[1] - pt->unk4C[1];
                    spad->unk4 = pt->unk64[2] - pt->unk4C[2];
                    if (spad->unk0 != 0 || spad->unk2 != 0 || spad->unk4 != 0) {
                        gte_ldsv(spad);
                        gte_gpf12();
                        gte_stsv(spad);
                        pt->unk4C[0] += spad->unk0;
                        pt->unk4C[1] += spad->unk2;
                        pt->unk4C[2] += spad->unk4;
                    }
                    spad->unk0 = pt->unk5E[0] - pt->unk52[0];
                    spad->unk2 = pt->unk5E[1] - pt->unk52[1];
                    spad->unk4 = pt->unk5E[2] - pt->unk52[2];
                    if (spad->unk0 != 0 || spad->unk2 != 0 || spad->unk4 != 0) {
                        gte_ldsv(spad);
                        gte_gpf12();
                        gte_stsv(spad);
                        pt->unk52[0] += spad->unk0;
                        pt->unk52[1] += spad->unk2;
                        pt->unk52[2] += spad->unk4;
                        pt->unk26 |= 1;
                    }
                }
                pt++;
            }
        }
    }
    pf = obj->unk20;
    j = model->unk5;
    while (--j != -1) {
        if (pf->unk12 != -1) {
            if (pf->unk26 & 4) {
                pf->unk26 &= ~4;
                cx = pf->unk52[0];
                px = pf->unk5E[0];
                if (cx - px >= -0x40 && cx - px <= 0x40) {
                    pf->unk5E[0] = cx;
                } else {
                    pf->unk5E[0] = px + ((cx - px) >> 3);
                    pf->unk26 |= 4;
                }
                pf->unk52[0] = pf->unk5E[0];
                cy = pf->unk52[1];
                py = pf->unk5E[1];
                if (cy - py >= -0x40 && cy - py <= 0x40) {
                    pf->unk5E[1] = cy;
                } else {
                    pf->unk5E[1] = py + ((cy - py) >> 3);
                    pf->unk26 |= 4;
                }
                pf->unk52[1] = pf->unk5E[1];
                cz = pf->unk52[2];
                pz = pf->unk5E[2];
                if (cz - pz >= -0x40 && cz - pz <= 0x40) {
                    pf->unk5E[2] = cz;
                } else {
                    pf->unk5E[2] = pz + ((cz - pz) >> 3);
                    pf->unk26 |= 4;
                }
                pf->unk52[2] = pf->unk5E[2];
                goto rot;
            }
            if (pf->unk26 & 1) {
            rot:
                RotMatrix(pf->unk52, pf->unk14);
                if (pf->unk58[0] != 0x1000) {
                    pf->unk14[0][0] = pf->unk14[0][0] * pf->unk58[0] >> 12;
                    pf->unk14[1][0] = pf->unk14[1][0] * pf->unk58[0] >> 12;
                    pf->unk14[2][0] = pf->unk14[2][0] * pf->unk58[0] >> 12;
                }
                if (pf->unk58[1] != 0x1000) {
                    pf->unk14[0][1] = pf->unk14[0][1] * pf->unk58[1] >> 12;
                    pf->unk14[1][1] = pf->unk14[1][1] * pf->unk58[1] >> 12;
                    pf->unk14[2][1] = pf->unk14[2][1] * pf->unk58[1] >> 12;
                }
                if (pf->unk58[2] != 0x1000) {
                    pf->unk14[0][2] = pf->unk14[0][2] * pf->unk58[2] >> 12;
                    pf->unk14[1][2] = pf->unk14[1][2] * pf->unk58[2] >> 12;
                    pf->unk14[2][2] = pf->unk14[2][2] * pf->unk58[2] >> 12;
                }
                pf->unk26 &= ~1;
            }
            pf->unk26 |= 2;
        }
        pf++;
    }
    func_80053658(obj->unk20, model->unk5);
    obj->unk0 = 2;
    obj->unk1C = model;
    return obj;
}

void func_80054888(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_801AE2F0;
    i = 2;
    do {
        p->unk0 = 0;
        p->unk20 = 0;
        p++;
    } while (--i != 0);
}

void func_800548B8(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_801AE2F0;
    i = 2;
    do {
        if (p->unk0 != 0) {
            p->unk0 = 1;
        }
        p++;
    } while (--i != 0);
}

void func_800548F4(Obj800558A8 *arg0) {
    arg0->unk0 = 0;
    *arg0->unk24 = 0;
    if (arg0->unk20 != NULL) {
        func_80016114(arg0->unk20);
        arg0->unk20 = NULL;
    }
}

void func_80054940(void) {
    Obj800558A8 *p;
    s16 i;

    p = D_801AE2F0;
    for (i = 1; i != -1; i--) {
        if (p->unk0 != 0) {
            func_800548F4(p);
        }
        p++;
    }
}

void func_800549B0(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_801AE2F0;
    i = 2;
    do {
        if (p->unk0 == 1) {
            func_800548F4(p);
        }
        p++;
    } while (--i != 0);
}

Obj800558A8 *func_80054A1C(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_801AE2F0;
    i = 2;
    do {
        if (p->unk0 == 0) {
            p->unk4 = 0xFF;
            p->unkE = -1;
            p->unk10 = 0xFF;
            return p;
        }
        p++;
    } while (--i != 0);
    return NULL;
}

s32 func_80054A70(Obj80055A24 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, SVECTOR *arg4, s32 arg5, s32 arg6, s32 arg7, s32 *arg8) {
    VECTOR tv;
    Mat8005BAA8 m;
    VECTOR lv;
    Obj80052658 *h;
    Part80055A24 *part;
    Vtx80055A24 *verts;
    s32 k;
    SVECTOR *v;
    Blk80055A24 *blk;

    h = D_801ADCDC[arg1];
    blk = (Blk80055A24 *)((u8 *)h + h->unk8);
    verts = ((Elem80055A24 *)((u8 *)blk->unkC + (arg6 << 5) - (arg6 << 2)))->unk18;
    if (arg0 != NULL) {
        part = &arg0->unk20[arg5];
        func_80013AFC(0x800 - arg3->unk2, &m);
        m.m[0][0] >>= 2;
        m.m[0][2] >>= 2;
        m.m[1][1] >>= 2;
        m.m[2][0] >>= 2;
        m.m[2][2] >>= 2;
        m.t[0] = arg2->unk0;
        m.t[1] = arg2->unk2;
        m.t[2] = arg2->unk4;
        SetRotMatrix(&m);
        SetTransMatrix(&m);
        gte_ldlv0(part->unk28.t);
        gte_rtv0tr();
        gte_stlvnl(&tv);
        gte_ldclmv(&part->unk28.m[0][0]);
        gte_rtir();
        gte_stclmv(&m.m[0][0]);
        gte_ldclmv(&part->unk28.m[0][1]);
        gte_rtir();
        gte_stclmv(&m.m[0][1]);
        gte_ldclmv(&part->unk28.m[0][2]);
        gte_rtir();
        gte_stclmv(&m.m[0][2]);
        SetRotMatrix(&m);
        SetTransMatrix((Mat8005BAA8 *)((u8 *)&tv - (u32)((Mat8005BAA8 *)0)->t));
        k = 1;
    } else {
        func_80013AFC(0x800 - arg3->unk2, &m);
        m.m[0][0] >>= 2;
        m.m[0][2] >>= 2;
        m.m[1][1] >>= 2;
        m.m[2][0] >>= 2;
        m.m[2][2] >>= 2;
        m.t[0] = arg2->unk0;
        m.t[1] = arg2->unk2;
        m.t[2] = arg2->unk4;
        SetRotMatrix(&m);
        SetTransMatrix(&m);
        k = 2;
    }
    for (arg7--; arg7 != -1; arg7--) {
        v = &verts[*arg8++].v[k];
        gte_ldv0(v);
        gte_rtv0tr();
        gte_stlvnl(&lv);
        arg4->vx = lv.vx;
        arg4->vy = lv.vy;
        arg4->vz = lv.vz;
        arg4++;
    }
    return 1;
}

void func_80054E04(Obj80055E20 *arg0) {
    s32 i;
    Elem8005460C *p;
    Obj80052658 *hdr;

    if (arg0 != NULL && (hdr = arg0->unk1C) != NULL) {
        i = hdr->unk5;
        p = arg0->unk20;
        for (i--; i != -1; i--) {
            if (p->unk12 < -0x7FF) {
                p->unk12 += 0x1000;
            }
            p++;
        }
    }
}

void func_80054E6C(Obj80055E20 *arg0, u8 *arg1) {
    u32 idx;
    s16 v;
    Elem8005460C *e;

    if (arg0 != NULL) {
        idx = *arg1++;
        if (idx != 0xFF) {
            do {
                e = &arg0->unk20[idx];
                v = e->unk12;
                if (v >= 0) {
                    e->unk12 = v - 0x1000;
                }
                idx = *arg1++;
            } while (idx != 0xFF);
        }
    }
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80054ED0);

void func_80054F04(Obj80054F04 *arg0, Sub80054F04 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_80054ED0((Sub80054F04 *)&arg0->unk5C[arg2 >> 1], &arg0->unk60[0]);
    func_80054ED0((Sub80054F04 *)&arg0->unk5C[arg3 >> 1], &arg0->unk60[1]);
    func_80054ED0((Sub80054F04 *)&arg0->unk5C[arg4 >> 1], &arg0->unk60[2]);
    arg1->unk0 = ((arg0->unk60[0].unk0 + arg0->unk60[1].unk0 + arg0->unk60[2].unk0) * 0x5555) >> 16;
    arg1->unk2 = ((arg0->unk60[0].unk2 + arg0->unk60[1].unk2 + arg0->unk60[2].unk2) * 0x5555) >> 16;
    arg1->unk4 = ((arg0->unk60[0].unk4 + arg0->unk60[1].unk4 + arg0->unk60[2].unk4) * 0x5555) >> 16;
}

void func_80055024(Obj80054F04 *arg0, Sub80054F04 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_80054ED0((Sub80054F04 *)&arg0->unk5C[arg2 >> 1], &arg0->unk60[0]);
    func_80054ED0((Sub80054F04 *)&arg0->unk5C[arg3 >> 1], &arg0->unk60[1]);
    func_80054ED0((Sub80054F04 *)&arg0->unk5C[arg4 >> 1], &arg0->unk60[2]);
    func_80054ED0((Sub80054F04 *)&arg0->unk5C[arg5 >> 1], &arg0->unk60[3]);
    arg1->unk0 = (arg0->unk60[0].unk0 + arg0->unk60[1].unk0 + arg0->unk60[2].unk0 + arg0->unk60[3].unk0) >> 2;
    arg1->unk2 = (arg0->unk60[0].unk2 + arg0->unk60[1].unk2 + arg0->unk60[2].unk2 + arg0->unk60[3].unk2) >> 2;
    arg1->unk4 = (arg0->unk60[0].unk4 + arg0->unk60[1].unk4 + arg0->unk60[2].unk4 + arg0->unk60[3].unk4) >> 2;
}

void func_80055140(s32 arg0) {
    Scr80055140 *scr;
    Elem80055140 *p;
    Part80055140 *part;
    Pkt80055140 *pkt;
    s32 count;

    scr = (Scr80055140 *)0x1F800000;
    p = scr->unk88;
    part = &scr->unk54[arg0];
    scr->unk5C = part->unk0;
    count = part->unk14;
    pkt = (Pkt80055140 *)part->unk10;
    for (count--; count != -1; count--) {
    loop:
        scr->unk58.w = pkt->unk0;
        if (p->unkC.unk0 == scr->unk84) {
            p->unk0 = pkt;
            switch (scr->unk58.b[3] & 0xBC) {
            case 0x24:
                func_80054F04((Obj80054F04 *)scr, &p->unk4, pkt->unk12, pkt->unk14, pkt->unk16);
                p->unkC.unk4 = pkt->unk4;
                p->unkC.unk8 = pkt->unk8;
                p->unkC.unkC = pkt->unkC;
                p->unkC.unkE = 1;
                break;
            case 0x2C:
                func_80055024((Obj80054F04 *)scr, &p->unk4, pkt->unk16, pkt->unk18, pkt->unk1A, pkt->unk1C);
                p->unkC.unk4 = pkt->unk4;
                p->unkC.unk8 = pkt->unk8;
                p->unkC.unkC = pkt->unkC;
                p->unkC.unk10 = pkt->unk10;
                p->unkC.unkE = 0;
                break;
            case 0x34:
                func_80054F04((Obj80054F04 *)scr, &p->unk4, pkt->unk12, pkt->unk16, pkt->unk1A);
                p->unkC.unk4 = pkt->unk4;
                p->unkC.unk8 = pkt->unk8;
                p->unkC.unkC = pkt->unkC;
                p->unkC.unkE = 1;
                break;
            case 0x3C:
                func_80055024((Obj80054F04 *)scr, &p->unk4, pkt->unk16, pkt->unk1A, pkt->unk1E, pkt->unk22);
                p->unkC.unk4 = pkt->unk4;
                p->unkC.unk8 = pkt->unk8;
                p->unkC.unkC = pkt->unkC;
                p->unkC.unk10 = pkt->unk10;
                p->unkC.unkE = 0;
                break;
            default:
                p->unkC.unk0 = -1;
                break;
            }
            p++;
            goto loop;
        }
        scr->unk84++;
        pkt = (Pkt80055140 *)((u8 *)pkt + ((scr->unk58.b[1] << 2) + 4));
    }
    scr->unk88 = p;
}

void func_80055350(Scr80055EA8 *arg0, s32 arg1) {
    s32 count;
    s32 cur;
    s32 step;
    s32 err;
    Elem80055350 *p;

    count = arg0->unk80;
    p = (Elem80055350 *)arg0->unk88;
    if (arg1 > count) {
        step = arg1 / count;
        cur = 0;
        for (count--; count != -1; count--) {
            p->unkC = cur + func_80014D78(step);
            cur += step;
            p++;
        }
    } else {
        err = count >> 1;
        cur = 0;
        for (count--; count != -1; count--) {
            p->unkC = cur;
            err -= arg1;
            if (err <= 0) {
                cur++;
                err += arg0->unk80;
            }
            p++;
        }
    }
    p->unkC = -1;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80055428);

s32 func_800554F8(Obj80064CC8 *arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, s32 arg4, s32 arg5) {
    Scr80055EA8 *s;
    Obj80052658 *mdl;
    Joint80064CC8 *j;
    s32 n;
    s32 idx;
    s32 sum;
    Part80055420 *p;

    s = (Scr80055EA8 *)0x1F800000;
    s->unk50 = D_801ADCDC[arg1];
    if (s->unk50 == NULL) {
        return 0;
    }
    s->unk80 = arg4;
    s->unk88 = arg5;
    s->unk84 = 0;
    if (s->unk50->unk5 != 0) {
        func_80013AFC(0x800 - arg3->unk2, &s->unk0);
        s->unk0.m[0][0] >>= 2;
        s->unk0.m[0][2] >>= 2;
        s->unk0.m[1][1] >>= 2;
        s->unk0.m[2][0] >>= 2;
        s->unk0.m[2][2] >>= 2;
        mdl = s->unk50;
        s->unk0.t[0] = arg2->unk0;
        s->unk0.t[1] = arg2->unk2;
        s->unk0.t[2] = arg2->unk4;
        s->unk54.hdr = (Mdl80055420 *)((u8 *)mdl + mdl->unk8);
        if (arg0 == NULL) {
            func_80055428(s, s->unk54.hdr->unk0);
        } else {
            s->unk54.parts = s->unk54.hdr->unkC;
            sum = 0;
            n = mdl->unk5;
            j = arg0->unk20;
            for (n--; n != -1; n--) {
                idx = j->unk12;
                if (idx >= 0) {
                add:
                    p = &s->unk54.parts[idx];
                    sum += p->unk14;
                } else if (idx < -0x800) {
                    idx += 0x1000;
                    goto add;
                }
                j++;
            }
            func_80055350(s, sum);
            n = s->unk50->unk5;
            j = arg0->unk20;
            for (n--; n != -1; n--) {
                idx = j->unk12;
                if (idx >= 0) {
                draw:
                    gte_SetRotMatrix(&s->unk0);
                    gte_SetTransMatrix(&s->unk0);
                    gte_ldlv0(&j->unk28.t[0]);
                    gte_rtv0tr();
                    gte_stlvnl(&s->unk40);
                    gte_ldclmv(&j->unk28.m[0][0]);
                    gte_rtir();
                    gte_stclmv(&s->unk20.m[0][0]);
                    gte_ldclmv(&j->unk28.m[0][1]);
                    gte_rtir();
                    gte_stclmv(&s->unk20.m[0][1]);
                    gte_ldclmv(&j->unk28.m[0][2]);
                    gte_rtir();
                    gte_stclmv(&s->unk20.m[0][2]);
                    gte_SetRotMatrix(&s->unk20);
                    gte_SetTransMatrix((Mat8005BAA8 *)((u8 *)&s->unk40 - 0x14));
                    func_80055140(idx);
                } else if (idx < -0x800) {
                    idx += 0x1000;
                    goto draw;
                }
                j++;
            }
            return 1;
        }
    } else {
        func_80013AFC(0x800 - arg3->unk2, &s->unk0);
        s->unk0.m[0][0] >>= 2;
        s->unk0.m[0][2] >>= 2;
        s->unk0.m[1][1] >>= 2;
        s->unk0.m[2][0] >>= 2;
        s->unk0.m[2][2] >>= 2;
        s->unk0.t[0] = arg2->unk0;
        s->unk0.t[1] = arg2->unk2;
        s->unk0.t[2] = arg2->unk4;
        s->unk54.hdr = (Mdl80055420 *)((u8 *)s->unk50 + s->unk50->unk8);
        func_80055428(s, 1);
    }
    return 1;
}

void func_800559A4(void) {
    Elem800559A4 *src;
    Elem80055AA0 *dst;
    s32 i;

    src = D_800AD3D8;
    dst = D_801B425C;
    for (i = 0x1F; i != -1; i--) {
        dst->unk50 = src->unk14;
        dst->unk0 = src->unk0;
        dst->unk62 = src->unk26;
        dst->unk66 = src->unk2A;
        src++;
        dst++;
    }
}

void func_80055AA0(void) {
    Elem80055AA0 *p;
    s32 i;

    p = D_801B425C;
    for (i = 0x1F; i != -1; i--) {
        func_800135E8(p, &p->unk14, 1);
        func_800135E8(p, &p->unk28, 2);
        func_800135E8(p, &p->unk3C, 3);
        p++;
    }
}

void func_80055B1C(u8 *arg0) {
    Elem80055B1C *dst;
    u8 *src;
    s32 i;

    dst = D_801B514C;
    i = 0x100;
    src = arg0;
    do {
        dst->unk0 = *(Sub80055B1C *)src;
        src += 8;
        dst->unk8 = *(u16 *)src;
        src += 2;
        dst->unkA = *src++;
        dst->unkB = *src++;
        dst->unkC = *src;
        src += 2;
        dst->unkD = 0;
        dst++;
        i--;
    } while (i != 0);
}

void func_80055BA0(s32 arg0, Obj80083FDC *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, ...) {
    Elem80064B94 *e;

    if (D_801ADCD0.unk8780 >= 0x10) {
        return;
    }
    if (!(D_801ADCD0.unk6448[arg3 >> 5] & (1 << (arg3 & 0x1F)))) {
        return;
    }
    e = D_801ADCD0.unk877C;
    if (arg2 == 0) {
        if ((e->unk2C = *(s32 *)(&arg5 + 1)) == 0) {
            return;
        }
    }
    e->unk0 = (Obj8006678C *)arg0;
    *(Obj8004F0B8 *)&e->unk4 = *(Obj8004F0B8 *)arg1;
    e->unkA = arg2;
    e->unk2A = arg4;
    *(Col800559A4 *)&e->unk24 = *(Col800559A4 *)arg5;
    D_801ADCD0.unk877C++;
    D_801ADCD0.unk8780++;
}

Elem80056180 *func_80055C7C(void) {
    Elem80056180 *p;
    s32 i;

    p = D_801B419C;
    i = 8;
    do {
        if (p->unk0 == 0xFF) {
            return p;
        }
        i--;
        p++;
    } while (i != 0);
    return NULL;
}

void func_80055CB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Elem80056180 *e;
    s32 *ap;
    s32 mode;
    s32 w;
    s32 h;

    e = func_80055C7C();
    if (e == NULL) {
        return;
    }
    ap = &arg4;
    mode = ap[0];
    e->unkC = 0;
    e->unk1 = arg2;
    e->unk3 = arg3;
    e->unk2 = 0;
    e->unk4 = arg0;
    e->unk6 = arg1;
    e->unk0 = mode;
    switch (ap[0]) {
    case 1:
        w = ap[1];
        h = ap[2];
        e->unk8 = w >> 2;
        e->unkA = h;
        e->unk10 = func_80016190((e->unk8 * e->unkA) << 2);
        break;
    case 2:
        w = ap[1];
        h = ap[2];
        e->unk8 = w;
        e->unkA = h;
        e->unk10 = func_80016190((e->unk8 * e->unkA) << 2);
        break;
    case 3:
        w = ap[1];
        h = ap[2];
        e->unk8 = w >> 1;
        e->unkA = h;
        e->unk10 = func_80016190((e->unk8 * e->unkA) << 2);
        e->unk14 = func_80016190((e->unk8 * e->unkA) << 2);
        break;
    }
    StoreImage(&e->unk4, e->unk10);
    DrawSync(0);
}

void func_80055E20(void) {
    Elem80056180 *p;
    s32 i;
    Rect80055E20 rect;

    p = D_801B419C;
    for (i = 7; i != -1; p++, i--) {
        if (p->unk2 == 0) {
            p->unk2 = p->unk1;
            switch (p->unk0) {
            case 1:
                p->unkC += p->unk3;
                if (p->unkC >= p->unkA) {
                    p->unkC -= p->unkA;
                }
                rect.unk0 = p->unk4;
                rect.unk2 = p->unk6 + p->unkC;
                rect.unk4 = p->unk8;
                rect.unk6 = p->unkA - p->unkC;
                LoadImage(&rect, p->unk10);
                if (p->unkC != 0) {
                    u32 *buf;

                    buf = p->unk10 + ((rect.unk4 * rect.unk6) >> 1);
                    rect.unk2 = p->unk6;
                    rect.unk6 = p->unkC;
                    LoadImage(&rect, buf);
                }
                break;
            case 2:
                rect.unk0 = p->unk4 + p->unkC;
                rect.unk2 = p->unk6;
                rect.unk4 = p->unk8 - p->unkC;
                rect.unk6 = p->unkA;
                LoadImage(&rect, p->unk10);
                if (p->unkC != 0) {
                    u32 *buf;

                    buf = p->unk10 + (rect.unk4 >> 1);
                    rect.unk0 = p->unk4;
                    rect.unk4 = p->unkC;
                    LoadImage(&rect, buf);
                }
                if (p->unk3 > 0) {
                    if (p->unkC >= p->unk8) {
                        p->unk3 = -p->unk3;
                    }
                } else if (p->unkC == 0) {
                    p->unk3 = -p->unk3;
                }
                p->unkC += p->unk3;
                break;
            case 3:
                {
                    s32 angle;
                    s32 w;
                    u8 *src;
                    u8 *dst;
                    s32 rows;

                    p->unkC += p->unk3;
                    angle = p->unkC;
                    rect.unk2 = p->unk6;
                    rect.unk0 = p->unk4;
                    rect.unk4 = p->unk8;
                    rect.unk6 = 1;
                    w = rect.unk4 * 2;
                    src = (u8 *)p->unk10;
                    dst = (u8 *)p->unk14;
                    rows = p->unkA;
                    do {
                        u8 *s;
                        u8 *d;
                        s32 j;

                        s = src + (rsin(angle) >> 10) + 4;
                        d = dst;
                        j = w;
                        do {
                            *d++ = *s++;
                        } while (--j != 0);
                        angle += 0x20;
                        rows--;
                        src += p->unk8 * 2;
                        dst += p->unk8 * 2;
                        rect.unk2++;
                    } while (rows != 0);
                    LoadImage(&p->unk4, p->unk14);
                }
                break;
            }
        } else {
            p->unk2--;
        }
    }
}

void func_80056180(void) {
    s32 i;
    Elem80056180 *p;

    i = 8;
    p = D_801B419C;
    do {
        p->unk0 = 0xFF;
        i--;
        p++;
    } while (i != 0);
}

void func_800561A8(void) {
    Obj800561A8 *db;
    Sub800561A8 *e;

    db = (Obj800561A8 *)&D_801ADA48;
    db->unk0 = db->unk0 == 0;
    e = &((Obj800561A8 *)&D_801ADA48)->unk4[db->unk0];
    D_801ADCC4[0] = e;
    D_801ADCCC[0] = &e->unk130;
    ClearOTagR(e->unk0, 0x2000);
    ClearOTagR(D_801ADCC4[0]->unk4, 0x2000);
    D_801ADCCC[0]->unk8 = D_801ADCCC[0]->unk0;
    D_801B4110[0] = 0;
    D_801B410C[0] = 0;
    func_8004DDF8();
}

void func_8005625C(void) {
    Sub800561A8 **p;

    DrawSync(0);
    func_8004D5C8();
    while (func_800162A0(D_801B4108) < 0x2CB) {
    }
    p = D_801ADCC4;
    PutDispEnv(&(*p)->unk11C);
    PutDrawEnv(&(*p)->unk8[0]);
    DrawOTag(D_801ADCC4[0]->unk0 + 0x1FFF);
    D_801B4108 = GetRCnt(0xF2000001);
    func_800562FC();
}

void func_800562FC(void) {
    D_801B614C.unk300 = (s32)D_801B614C.unk0;
    D_801B614C.unk304 = 0;
}

void func_8005631C(void) {
    u8 *p;

    p = D_8013E960;
    ((Obj800561A8 *)&D_801ADA48)->unk4[0].unk130.unk0 = D_801ADCC8 = p;
    ((Obj800561A8 *)&D_801ADA48)->unk4[0].unk130.unk4 = p + 0x21000;
    ((Obj800561A8 *)&D_801ADA48)->unk4[1].unk130.unk0 = p + 0x23000;
    ((Obj800561A8 *)&D_801ADA48)->unk4[1].unk130.unk4 = ((Obj800561A8 *)&D_801ADA48)->unk4[1].unk130.unk0 + 0x21000;
    ((Obj800561A8 *)&D_801ADA48)->unk4[0].unk0 = D_80184960;
    ((Obj800561A8 *)&D_801ADA48)->unk4[1].unk0 = D_8018C960;
    ((Obj800561A8 *)&D_801ADA48)->unk4[0].unk4 = D_80194960;
    ((Obj800561A8 *)&D_801ADA48)->unk4[1].unk4 = D_8019C960;
    ((Obj800561A8 *)&D_801ADA48)->unk4[0].unk8[0].unk16 = ((Obj800561A8 *)&D_801ADA48)->unk4[1].unk8[0].unk16 = 1;
    ((Obj800561A8 *)&D_801ADA48)->unk4[0].unk8[1].unk16 = ((Obj800561A8 *)&D_801ADA48)->unk4[1].unk8[1].unk16 = 1;
    ((Obj800561A8 *)&D_801ADA48)->unk4[0].unk8[2].unk16 = ((Obj800561A8 *)&D_801ADA48)->unk4[1].unk8[2].unk16 = 0;
    ((Obj800561A8 *)&D_801ADA48)->unk4[0].unk8[1].unk18 = ((Obj800561A8 *)&D_801ADA48)->unk4[1].unk8[1].unk18 = 1;
    ((Obj800561A8 *)&D_801ADA48)->unk4[0].unk8[0].unk18 = ((Obj800561A8 *)&D_801ADA48)->unk4[1].unk8[0].unk18 = 1;
    ((Obj800561A8 *)&D_801ADA48)->unk4[0].unk8[2].unk18 = ((Obj800561A8 *)&D_801ADA48)->unk4[1].unk8[2].unk18 = 0;
    func_8001604C(&D_8009D348, 0x10000);
}

void func_80056434(void) {
    SetGeomOffset(0x4F, 0x3C);
    SetGeomScreen(0xA0);
    SetDefDrawEnv(&D_801ADA54[0].unk0[0], 2, 0x28, 0x9E, 0x78);
    SetDefDrawEnv(&D_801ADA54[0].unk0[1], 0xA0, 0x28, 0x9E, 0x78);
    SetDefDrawEnv(&D_801ADA54[0].unk0[2], 0, 0, 0x140, 0xF0);
    SetDefDispEnv(&D_801ADA54[0].unk114, 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801ADA54[1].unk0[0], 2, 0x118, 0x9E, 0x78);
    SetDefDrawEnv(&D_801ADA54[1].unk0[1], 0xA0, 0x118, 0x9E, 0x78);
    SetDefDrawEnv(&D_801ADA54[1].unk0[2], 0, 0xF0, 0x140, 0xF0);
    SetDefDispEnv(&D_801ADA54[1].unk114, 0, 0, 0x140, 0xF0);
    D_801ADA6D = 0;
    D_801ADA6E = 0;
    D_801ADA6F = 0;
    D_801ADBA9 = 0;
    D_801ADBAA = 0;
    D_801ADBAB = 0;
    D_801ADAC9 = 0;
    D_801ADACA = 0;
    D_801ADACB = 0;
    D_801ADC05 = 0;
    D_801ADC06 = 0;
    D_801ADC07 = 0;
    D_801ADB25 = 0;
    D_801ADB26 = 0;
    D_801ADB27 = 0;
    D_801ADC61 = 0;
    D_801ADC62 = 0;
    D_801ADC63 = 0;
    func_8005631C();
    SetGeomScreen(0xA0);
    SetFarColor(0, 0, 0);
    D_801ADA48 = -1;
    func_80054888();
    func_80056180();
    D_801B4F88 = 0;
    D_801B4F60 = 0;
    D_801B4F74 = 0;
    D_801B419B = 0;
    D_801B419A = 0;
    D_801B4199 = 0;
    D_801B4198 = 0;
    D_801B4114 = 0;
    D_801B4108 = 0;
    func_800154D8(D_8008CB48, D_8008970C, 0x200);
    func_800562FC();
    D_801B4104 = 1;
}

INCLUDE_RODATA("asm/USA/fdat204/nonmatchings/fdat204", D_8004ADB0);

void func_80056688(u8 *arg0) {
    Tmd8005C910 *blk;
    Part8005C910 *e;
    Hdr80056688 *hdr;
    u16 *b;
    s32 i;
    s32 n;
    u16 flags;
    u32 code;
    s32 unused[2];

    blk = (Tmd8005C910 *)arg0;
    e = blk->unkC;
    i = blk->unk8;
    for (i--; i != -1; e++, i--) {
        if (e->unkE & 0x8000) {
            e->unk16 = 0xFFFF;
            continue;
        }
        e->unk0 += (s32)blk->unkC;
        e->unk8 = (u8 *)((s32)e->unk8 + (s32)blk->unkC);
        e->unk10 = (u32 *)((s32)e->unk10 + (s32)blk->unkC);
        e->unk18 = (u8 *)((s32)e->unk18 + (s32)blk->unkC);
        flags = e->unkE;
        if (flags & 0x4000) {
            continue;
        }
        n = e->unk14 + (flags & 0x1FF);
        hdr = (Hdr80056688 *)e->unk10;
        while (--n != -1) {
            b = (u16 *)(hdr + 1);
            code = hdr->w;
            hdr = (Hdr80056688 *)b + hdr->b[1];
            switch ((code >> 24) & 0xBC) {
            case 0x20:
                b[3] <<= 4;
                b[4] <<= 4;
                b[5] <<= 4;
                b[2] <<= 3;
                break;
            case 0x30:
                b[3] <<= 4;
                b[5] <<= 4;
                b[7] <<= 4;
                b[2] <<= 3;
                b[4] <<= 3;
                b[6] <<= 3;
                break;
            case 0x24:
                b[7] <<= 4;
                b[8] <<= 4;
                b[9] <<= 4;
                b[6] <<= 3;
                break;
            case 0x34:
                b[7] <<= 4;
                b[9] <<= 4;
                b[11] <<= 4;
                b[6] <<= 3;
                b[8] <<= 3;
                b[10] <<= 3;
                break;
            case 0x28:
                b[3] <<= 4;
                b[4] <<= 4;
                b[5] <<= 4;
                b[6] <<= 4;
                b[2] <<= 3;
                break;
            case 0x38:
                b[3] <<= 4;
                b[5] <<= 4;
                b[7] <<= 4;
                b[9] <<= 4;
                b[2] <<= 3;
                b[4] <<= 3;
                b[6] <<= 3;
                b[8] <<= 3;
                break;
            case 0x2C:
                b[9] <<= 4;
                b[10] <<= 4;
                b[11] <<= 4;
                b[12] <<= 4;
                b[8] <<= 3;
                break;
            case 0x3C:
                b[9] <<= 4;
                b[11] <<= 4;
                b[13] <<= 4;
                b[15] <<= 4;
                b[8] <<= 3;
                b[10] <<= 3;
                b[12] <<= 3;
                b[14] <<= 3;
                break;
            case 0xA0:
                b[2] <<= 4;
                b[3] <<= 4;
                b[4] <<= 4;
                break;
            case 0xB0:
                b[6] <<= 4;
                b[7] <<= 4;
                b[8] <<= 4;
                break;
            case 0xA4:
                b[8] <<= 4;
                b[9] <<= 4;
                b[10] <<= 4;
                break;
            case 0xB4:
                b[12] <<= 4;
                b[13] <<= 4;
                b[14] <<= 4;
                break;
            case 0xA8:
                b[2] <<= 4;
                b[3] <<= 4;
                b[4] <<= 4;
                b[5] <<= 4;
                break;
            case 0xB8:
                b[8] <<= 4;
                b[9] <<= 4;
                b[10] <<= 4;
                b[11] <<= 4;
                break;
            case 0xAC:
                b[10] <<= 4;
                b[11] <<= 4;
                b[12] <<= 4;
                b[13] <<= 4;
                break;
            case 0xBC:
                b[16] <<= 4;
                b[17] <<= 4;
                b[18] <<= 4;
                b[19] <<= 4;
                break;
            }
        }
    }
}

const s32 D_8004B02C = 0;

void func_80056B44(u16 arg0, u8 *arg1) {
    s32 *p;
    s32 idx;
    s32 *q;

    p = &D_801ADCD8;
    idx = arg0;
    q = p - 1;
    q[idx] = (s32)arg1;
    *p = (s32)arg1;
    func_80056688(arg1);
}

void func_80056B84(u16 arg0) {
    s32 unused[2];

    D_801ADCD8 = D_801ADCD4[arg0];
}

void func_80056BB0(Mdl800573FC *arg0, s32 arg1) {
    Scr800573FC *s;
    Col800573FC *src;
    Poly800573FC *p;
    Vtx8005C910 *a;
    Vtx8005C910 *b;
    Vtx8005C910 *c;
    Vtx8005C910 *d;
    u8 *vtx;
    s32 z;
    s32 n;

    s = (Scr800573FC *)0x1F800000;
    s->unk2C.b[0] = s->unk2C.b[1] = s->unk2C.b[2] = 10;
    s->unk28 = 0;
    s->unk10 = arg0;
    s->unk20 = D_801A4964 + 0xF;
    s->unk24 = D_801A4964 + 3;
    s->unk1C = (Tag800573FC *)&D_801ADCD0.unk0[arg1];
    vtx = (u8 *)D_801ADCD0.unk670;
    func_80057118(arg0->unk4);
    n = s->unk10->unk14;
    src = s->unk10->unk10;
    s->unk18 = n;
    s->unk4 = D_801ADCCC[0]->unk8;
    s->unk8 = D_801ADCCC[0]->unk4;
    if (s->unk8 >= s->unk4 + (n << 2) + (n << 4) + (n << 5)) {
        while (s->unk18-- != 0) {
            s->unkC = *src;
            src++;
            if ((s->unkC.b[3] & 0xFC) == 0x28) {
                p = (Poly800573FC *)s->unk4;
                s->unk4 = (u8 *)(p + 1);
                a = (Vtx8005C910 *)(vtx + ((Rec800573FC *)src)->unk6);
                b = (Vtx8005C910 *)(vtx + ((Rec800573FC *)src)->unk8);
                c = (Vtx8005C910 *)(vtx + ((Rec800573FC *)src)->unkA);
                d = (Vtx8005C910 *)(vtx + ((Rec800573FC *)src)->unkC);
                p->unk8 = a->unk0;
                p->unkC = b->unk0;
                p->unk10 = c->unk0;
                p->unk14 = d->unk0;
                p->unk4 = s->unk2C;
                p->unk4.b[3] = s->unkC.b[3];
                p->unk0.len = 5;
                z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> s->unk24;
                if (z >= 0) {
                    p->unk0.addr = s->unk1C[z].addr;
                    s->unk1C[z].addr = (u32)p;
                }
            }
            src += s->unkC.b[1];
        }
        D_801ADCCC[0]->unk8 = s->unk4;
    }
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80056DF4);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80057118);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800571CC);

void func_800571F0(u16 arg0, s32 arg1, s32 arg2) {
    Scr800573FC *sp;
    u8 *vtx;
    Vtx8005C910 *v0;
    Vtx8005C910 *v1;
    Vtx8005C910 *v2;
    Vtx8005C910 *v3;
    Col800573FC *pk;
    Prim80057A3C p;
    s32 z;

    sp = (Scr800573FC *)0x1F800000;
    sp->unk2C.b[0] = sp->unk2C.b[1] = sp->unk2C.b[2] = 0x40;
    gte_ldrgb(&sp->unk2C);
    sp->unk28 = 0;
    sp->unk20 = D_801A4964 + 0xF;
    sp->unk24 = D_801A4964 + 3;
    sp->unk1C = (Tag800573FC *)&D_801ADCD0.unk0[arg1];
    sp->unk10 = (Mdl800573FC *)(((u8 *)D_801ADCD0.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = (u8 *)D_801ADCD0.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    if (arg2 != 0) {
        func_80057118(sp->unk10->unk4 + sp->unk10->unk6);
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        func_80057118(sp->unk10->unk4);
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    sp->unk4 = D_801ADCCC[0]->unk8;
    sp->unk8 = D_801ADCCC[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pk;
        pk++;
        switch (sp->unkC.b[3] & 0xFC) {
        case 0x24: {
            v0 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk10);
            v2 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk12);
            func_800571CC(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unkC);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.f3 = (Ft380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.f3->unk14 = ((Pk80057A3C *)pk)->unk4;
            p.f3->unk1C = ((Pk80057A3C *)pk)->unk8;
            p.f3->tag.len = 7;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f3;
                gte_strgb(&p.f3->unk4);
                p.f3->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            }
            break;
        }
        case 0x2C: {
            v0 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk14);
            v2 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk16);
            func_800571CC(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unk10);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.f4 = (Ft480057A3C *)sp->unk4;
            v3 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk18);
            sp->unk4 += sizeof(Ft480057A3C);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.f4->unk14 = ((Pk80057A3C *)pk)->unk4;
            p.f4->unk1C = ((Pk80057A3C *)pk)->unk8;
            p.f4->unk24 = ((Pk80057A3C *)pk)->unkC;
            p.f4->tag.len = 9;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f4;
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            }
            break;
        }
        case 0x34: {
            v0 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk12);
            v2 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk16);
            func_800571CC(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + ((Pk80057A3C *)pk)->unkC, sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14);
            gte_lddp(v0->unkC);
            gte_ncdt();
            p.g3 = (Gt380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt380057A3C);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            p.g3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g3->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g3->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g3->tag.len = 9;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g3;
                gte_strgb3(&p.g3->unk4, &p.g3->unk10, &p.g3->unk1C);
                p.g3->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            }
            break;
        }
        case 0x3C: {
            v0 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk16);
            v2 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk1A);
            func_800571CC(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14, sp->unk14 + ((Pk80057A3C *)pk)->unk18);
            gte_lddp(v0->unkC);
            gte_ncdt();
            p.g4 = (Gt480057A3C *)sp->unk4;
            v3 = (Vtx8005C910 *)(vtx + ((Pk80057A3C *)pk)->unk1E);
            sp->unk4 += sizeof(Gt480057A3C);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            gte_strgb3(&p.g4->unk4, &p.g4->unk10, &p.g4->unk1C);
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unk1C);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.g4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g4->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g4->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g4->unk30 = ((Pk80057A3C *)pk)->unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g4;
                gte_strgb(&p.g4->unk28);
            }
            break;
        }
        case 0xA4: {
            v0 = (Vtx8005C910 *)(vtx + ((PkF380057A3C *)pk)->unk10);
            v1 = (Vtx8005C910 *)(vtx + ((PkF380057A3C *)pk)->unk12);
            v2 = (Vtx8005C910 *)(vtx + ((PkF380057A3C *)pk)->unk14);
            p.f3 = (Ft380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unk4.w = ((PkF380057A3C *)pk)->unkC;
            p.f3->unkC = ((PkF380057A3C *)pk)->unk0;
            p.f3->unk14 = ((PkF380057A3C *)pk)->unk4;
            p.f3->unk1C = ((PkF380057A3C *)pk)->unk8;
            p.f3->tag.len = 7;
            p.f3->unk4.b[3] = sp->unkC.b[3] & 0x7F;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f3;
            }
            break;
        }
        case 0xAC: {
            v0 = (Vtx8005C910 *)(vtx + ((PkF480057A3C *)pk)->unk14);
            v1 = (Vtx8005C910 *)(vtx + ((PkF480057A3C *)pk)->unk16);
            v2 = (Vtx8005C910 *)(vtx + ((PkF480057A3C *)pk)->unk18);
            v3 = (Vtx8005C910 *)(vtx + ((PkF480057A3C *)pk)->unk1A);
            p.f4 = (Ft480057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft480057A3C);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unk4.w = ((PkF480057A3C *)pk)->unk10;
            p.f4->unkC = ((PkF480057A3C *)pk)->unk0;
            p.f4->unk14 = ((PkF480057A3C *)pk)->unk4;
            p.f4->unk1C = ((PkF480057A3C *)pk)->unk8;
            p.f4->unk24 = ((PkF480057A3C *)pk)->unkC;
            p.f4->tag.len = 9;
            p.f4->unk4.b[3] = sp->unkC.b[3] & 0x7F;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f4;
            }
            break;
        }
        }
        pk += sp->unkC.b[1];
    }
    D_801ADCCC[0]->unk8 = sp->unk4;
}

void func_80057CA8(Obj80064CC8 *arg0, Mdl80064CC8 *arg1, s32 arg2, u16 arg3, s32 arg4, s32 arg5) {
    Spad800584F4 *sp;
    Joint80064CC8 *p;
    s32 n;
    s32 idx;
    s32 i;
    s32 *src;
    s32 *dst;

    sp = (Spad800584F4 *)0x1F800000;
    p = arg0->unk20;
    n = arg1->unk5;
    src = (s32 *)D_800AD348.m;
    dst = sp->unk38.r.w;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    sp->unk38.t[0] = D_800AD348.t[0];
    sp->unk38.t[1] = D_800AD348.t[1];
    sp->unk38.t[2] = D_800AD348.t[2];
    for (n--; n != -1; n--) {
        if (p->unk12 >= 0) {
            gte_SetRotMatrix(&sp->unk38);
            gte_SetTransMatrix(&sp->unk38);
            gte_ldlv0(p->unk28.t);
            gte_rtv0tr();
            gte_stlvnl(sp->unk84.t);
            gte_ldclmv(&p->unk28.m[0][0]);
            gte_rtir();
            gte_stclmv(&sp->unk58.r.m[0][0]);
            gte_ldclmv(&p->unk28.m[0][1]);
            gte_rtir();
            gte_stclmv(&sp->unk58.r.m[0][1]);
            gte_ldclmv(&p->unk28.m[0][2]);
            gte_rtir();
            gte_stclmv(&sp->unk58.r.m[0][2]);
            gte_SetRotMatrix(&sp->unk58);
            gte_SetTransMatrix(&sp->unk84);
            idx = p->unk12 + arg5;
            D_801ADCD0.unk61C = *(s32 *)((u8 *)&((Elem80064CC8 *)D_801ADCD0.unk8)->unkC + (idx << 5) - (idx << 2));
            if (arg3 == 0) {
                func_800571F0(idx, arg2, (1 << p->unk12) & arg4);
            } else {
                func_8005833C(idx, arg2, arg3, (1 << p->unk12) & arg4);
            }
        }
        p++;
    }
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80057FA8);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80058268);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005828C);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800582C0);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800582E4);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005831C);

void func_8005833C(u16 arg0, s32 arg1, u16 arg2, s32 arg3) {
    Scr800573FC *sp;
    Vtx8005C910 *a;
    Vtx8005C910 *b;
    Vtx8005C910 *c;
    Vtx8005C910 *d;
    Col800573FC *pk;
    Pk80058B88 *q;
    Prim80057A3C p;
    s32 z;
    u8 *vtx;

    sp = (Scr800573FC *)0x1F800000;
    sp->unk2C.b[0] = sp->unk2C.b[1] = sp->unk2C.b[2] = 0x40;
    sp->unk28 = 0;
    sp->unk20 = D_801A4964 + 0xF;
    sp->unk24 = D_801A4964 + 3;
    sp->unk1C = (Tag800573FC *)(D_801ADCD0.unk0 + arg1);
    sp->unk10 = (Mdl800573FC *)((u8 *)D_801ADCD0.unk8 + 0xC + arg0 * 0x20 - arg0 * 4);
    vtx = (u8 *)D_801ADCD0.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_80057FA8(sp, arg2, arg3);
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    if (arg3 != 0) {
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk4 = D_801ADCCC[0]->unk8;
    sp->unk8 = D_801ADCCC[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pk;
        pk++;
        q = (Pk80058B88 *)pk;
        switch (sp->unkC.b[3] & 0xFD) {
        case 0x25:
            a = (Vtx8005C910 *)(vtx + q->h.unkE);
            b = (Vtx8005C910 *)(vtx + q->h.unk10);
            c = (Vtx8005C910 *)(vtx + q->h.unk12);
            func_80058268(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->h.unkC);
            gte_ncs();
            p.g3 = (Gt380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt380057A3C);
            p.g3->unk8 = a->unk0;
            p.g3->unk14 = b->unk0;
            p.g3->unk20 = c->unk0;
            func_8005831C(&sp->unk30);
            func_8005828C(&sp->unk30, &a->unk8, a->unkC);
            gte_strgb(&p.g3->unk4);
            func_8005828C(&sp->unk30, &b->unk8, b->unkC);
            p.g3->unkC = q->h.unk0;
            p.g3->unk18 = q->h.unk4;
            p.g3->unk24 = q->h.unk8;
            gte_strgb(&p.g3->unk10);
            func_8005828C(&sp->unk30, &c->unk8, c->unkC);
            p.g3->tag.len = 9;
            p.g3->unk4.b[3] = (sp->unkC.b[3] & 2) | 0x34;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g3;
                gte_strgb(&p.g3->unk1C);
            }
            break;
        case 0x2D:
            a = (Vtx8005C910 *)(vtx + q->h.unk12);
            b = (Vtx8005C910 *)(vtx + q->h.unk14);
            c = (Vtx8005C910 *)(vtx + q->h.unk16);
            func_80058268(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->h.unk10);
            gte_ncs();
            p.g4 = (Gt480057A3C *)sp->unk4;
            d = (Vtx8005C910 *)(vtx + q->h.unk18);
            sp->unk4 += sizeof(Gt480057A3C);
            p.g4->unk8 = a->unk0;
            p.g4->unk14 = b->unk0;
            p.g4->unk20 = c->unk0;
            p.g4->unk2C = d->unk0;
            func_8005831C(&sp->unk30);
            func_8005828C(&sp->unk30, &a->unk8, a->unkC);
            gte_strgb(&p.g4->unk4);
            func_8005828C(&sp->unk30, &b->unk8, b->unkC);
            gte_strgb(&p.g4->unk10);
            func_8005828C(&sp->unk30, &c->unk8, c->unkC);
            p.g4->unkC = q->h.unk0;
            p.g4->unk18 = q->h.unk4;
            p.g4->unk24 = q->h.unk8;
            p.g4->unk30 = q->h.unkC;
            gte_strgb(&p.g4->unk1C);
            func_8005828C(&sp->unk30, &d->unk8, d->unkC);
            p.g4->tag.len = 0xC;
            p.g4->unk4.b[3] = (sp->unkC.b[3] & 2) | 0x3C;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g4;
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0x35:
            a = (Vtx8005C910 *)(vtx + q->h.unkE);
            b = (Vtx8005C910 *)(vtx + q->h.unk12);
            c = (Vtx8005C910 *)(vtx + q->h.unk16);
            func_80058268(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800582C0((Sv800584F4 *)(sp->unk14 + q->h.unkC), &a->unk8, a->unkC);
            p.g3 = (Gt380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt380057A3C);
            p.g3->unk8 = a->unk0;
            p.g3->unk14 = b->unk0;
            p.g3->unk20 = c->unk0;
            gte_strgb(&p.g3->unk4);
            func_800582C0((Sv800584F4 *)(sp->unk14 + q->h.unk10), &b->unk8, b->unkC);
            gte_strgb(&p.g3->unk10);
            func_800582C0((Sv800584F4 *)(sp->unk14 + q->h.unk14), &c->unk8, c->unkC);
            p.g3->unkC = q->h.unk0;
            p.g3->unk18 = q->h.unk4;
            p.g3->unk24 = q->h.unk8;
            p.g3->tag.len = 9;
            p.g3->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g3;
                gte_strgb(&p.g3->unk1C);
            }
            break;
        case 0x3D:
            a = (Vtx8005C910 *)(vtx + q->h.unk12);
            b = (Vtx8005C910 *)(vtx + q->h.unk16);
            c = (Vtx8005C910 *)(vtx + q->h.unk1A);
            func_80058268(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800582C0((Sv800584F4 *)(sp->unk14 + q->h.unk10), &a->unk8, a->unkC);
            d = (Vtx8005C910 *)(vtx + q->h.unk1E);
            p.g4 = (Gt480057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt480057A3C);
            gte_strgb(&p.g4->unk4);
            func_800582C0((Sv800584F4 *)(sp->unk14 + q->h.unk14), &b->unk8, b->unkC);
            p.g4->unk8 = a->unk0;
            p.g4->unk14 = b->unk0;
            p.g4->unk20 = c->unk0;
            p.g4->unk2C = d->unk0;
            gte_strgb(&p.g4->unk10);
            func_800582C0((Sv800584F4 *)(sp->unk14 + q->h.unk18), &c->unk8, c->unkC);
            gte_strgb(&p.g4->unk1C);
            func_800582C0((Sv800584F4 *)(sp->unk14 + q->h.unk1C), &d->unk8, d->unkC);
            p.g4->unkC = q->h.unk0;
            p.g4->unk18 = q->h.unk4;
            p.g4->unk24 = q->h.unk8;
            p.g4->unk30 = q->h.unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g4;
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0x24:
            a = (Vtx8005C910 *)(vtx + q->h.unkE);
            b = (Vtx8005C910 *)(vtx + q->h.unk10);
            c = (Vtx8005C910 *)(vtx + q->h.unk12);
            func_80058268(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800582C0((Sv800584F4 *)(sp->unk14 + q->h.unkC), (s32 *)&sp->unk2C, a->unkC);
            p.f3 = (Ft380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = a->unk0;
            p.f3->unk10 = b->unk0;
            p.f3->unk18 = c->unk0;
            p.f3->unkC = q->h.unk0;
            p.f3->unk14 = q->h.unk4;
            p.f3->unk1C = q->h.unk8;
            p.f3->tag.len = 7;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f3;
                gte_strgb(&p.f3->unk4);
                p.f3->unk4.b[3] = sp->unkC.b[3];
            }
            break;
        case 0x2C:
            a = (Vtx8005C910 *)(vtx + q->h.unk12);
            b = (Vtx8005C910 *)(vtx + q->h.unk14);
            c = (Vtx8005C910 *)(vtx + q->h.unk16);
            func_80058268(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800582C0((Sv800584F4 *)(sp->unk14 + q->h.unk10), (s32 *)&sp->unk2C, a->unkC);
            p.f4 = (Ft480057A3C *)sp->unk4;
            d = (Vtx8005C910 *)(vtx + q->h.unk18);
            sp->unk4 += sizeof(Ft480057A3C);
            p.f4->unk8 = a->unk0;
            p.f4->unk10 = b->unk0;
            p.f4->unk18 = c->unk0;
            p.f4->unk20 = d->unk0;
            p.f4->unkC = q->h.unk0;
            p.f4->unk14 = q->h.unk4;
            p.f4->unk1C = q->h.unk8;
            p.f4->unk24 = q->h.unkC;
            p.f4->tag.len = 9;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f4;
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.b[3] = sp->unkC.b[3];
            }
            break;
        case 0x34:
            a = (Vtx8005C910 *)(vtx + q->h.unkE);
            b = (Vtx8005C910 *)(vtx + q->h.unk12);
            c = (Vtx8005C910 *)(vtx + q->h.unk16);
            func_80058268(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800582E4((Sv800584F4 *)(sp->unk14 + q->h.unkC), (Sv800584F4 *)(sp->unk14 + q->h.unk10), (Sv800584F4 *)(sp->unk14 + q->h.unk14), &sp->unk2C, a->unkC);
            p.g3 = (Gt380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt380057A3C);
            p.g3->unk8 = a->unk0;
            p.g3->unk14 = b->unk0;
            p.g3->unk20 = c->unk0;
            p.g3->unkC = q->h.unk0;
            p.g3->unk18 = q->h.unk4;
            p.g3->unk24 = q->h.unk8;
            p.g3->tag.len = 9;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g3;
                gte_strgb3(&p.g3->unk4, &p.g3->unk10, &p.g3->unk1C);
                p.g3->unk4.b[3] = sp->unkC.b[3];
            }
            break;
        case 0x3C:
            a = (Vtx8005C910 *)(vtx + q->h.unk12);
            b = (Vtx8005C910 *)(vtx + q->h.unk16);
            c = (Vtx8005C910 *)(vtx + q->h.unk1A);
            func_80058268(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800582E4((Sv800584F4 *)(sp->unk14 + q->h.unk10), (Sv800584F4 *)(sp->unk14 + q->h.unk14), (Sv800584F4 *)(sp->unk14 + q->h.unk18), &sp->unk2C, a->unkC);
            p.g4 = (Gt480057A3C *)sp->unk4;
            d = (Vtx8005C910 *)(vtx + q->h.unk1E);
            sp->unk4 += sizeof(Gt480057A3C);
            p.g4->unk8 = a->unk0;
            p.g4->unk14 = b->unk0;
            p.g4->unk20 = c->unk0;
            p.g4->unk2C = d->unk0;
            gte_strgb3(&p.g4->unk4, &p.g4->unk10, &p.g4->unk1C);
            func_800582C0((Sv800584F4 *)(sp->unk14 + q->h.unk1C), (s32 *)&sp->unk2C, a->unkC);
            p.g4->unkC = q->h.unk0;
            p.g4->unk18 = q->h.unk4;
            p.g4->unk24 = q->h.unk8;
            p.g4->unk30 = q->h.unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.b[3] = sp->unkC.b[3];
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g4;
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0xA4:
            p.f3 = (Ft380057A3C *)sp->unk4;
            a = (Vtx8005C910 *)(vtx + q->ft3.unk10);
            b = (Vtx8005C910 *)(vtx + q->ft3.unk12);
            c = (Vtx8005C910 *)(vtx + q->ft3.unk14);
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = a->unk0;
            p.f3->unk10 = b->unk0;
            p.f3->unk18 = c->unk0;
            p.f3->unk4.w = q->ft3.unkC;
            p.f3->unkC = q->ft3.unk0;
            p.f3->unk14 = q->ft3.unk4;
            p.f3->unk1C = q->ft3.unk8;
            p.f3->tag.len = 7;
            p.f3->unk4.b[3] = sp->unkC.b[3] & 0x7F;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f3;
            }
            break;
        case 0xAC:
            p.f4 = (Ft480057A3C *)sp->unk4;
            a = (Vtx8005C910 *)(vtx + q->ft4.unk14);
            b = (Vtx8005C910 *)(vtx + q->ft4.unk16);
            c = (Vtx8005C910 *)(vtx + q->ft4.unk18);
            d = (Vtx8005C910 *)(vtx + q->ft4.unk1A);
            sp->unk4 += sizeof(Ft480057A3C);
            p.f4->unk8 = a->unk0;
            p.f4->unk10 = b->unk0;
            p.f4->unk18 = c->unk0;
            p.f4->unk20 = d->unk0;
            p.f4->unk4.w = q->ft4.unk10;
            p.f4->unkC = q->ft4.unk0;
            p.f4->unk14 = q->ft4.unk4;
            p.f4->unk1C = q->ft4.unk8;
            p.f4->unk24 = q->ft4.unkC;
            p.f4->tag.len = 9;
            p.f4->unk4.b[3] = sp->unkC.b[3] & 0x7F;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f4;
            }
            break;
        }
        pk += sp->unkC.b[1];
    }
    D_801ADCCC[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800594D4);

void func_80059508(s32 arg0) {
    Spad80059508 *sp;
    Elem8006678C *out;
    Sv8006678C *v;

    sp = (Spad80059508 *)0x1F800000;
    out = D_801AE340;
    v = (Sv8006678C *)D_801AE2EC;
    func_800594D4(v, &sp->unkC, &sp->unk10, &sp->unk14);
    v++;
    for (arg0--; arg0 != 0; arg0--) {
        gte_ldv0(v);
        gte_rtps();
        out->unkC = sp->unk10;
        out->unk4 = sp->unk14;
        out->unk0 = sp->unkC.w;
        if (sp->unkC.h.x < 0) {
            out->unk6 = 1;
        } else if (sp->unkC.h.x >= 0x9F) {
            out->unk6 = 2;
        } else {
            out->unk6 = 0;
        }
        if (sp->unkC.h.y < 0) {
            out->unk6 |= 4;
        } else if (sp->unkC.h.y >= 0x79) {
            out->unk6 |= 8;
        }
        v++;
        out++;
        gte_stsxy(&sp->unkC);
        gte_stdp(&sp->unk10);
        gte_stszotz(&sp->unk14);
    }
    out->unkC = sp->unk10;
    out->unk4 = sp->unk14;
    out->unk0 = sp->unkC.w;
    if (sp->unkC.h.x < 0) {
        out->unk6 = 1;
    } else if (sp->unkC.h.x >= 0x9F) {
        out->unk6 = 2;
    } else {
        out->unk6 = 0;
    }
    if (sp->unkC.h.y < 0) {
        out->unk6 |= 4;
    } else if (sp->unkC.h.y >= 0x79) {
        out->unk6 |= 8;
    }
}

void func_80059720(u16 arg0, s32 arg1) {
    Scr80059720 *sp;
    Elem8006678C *v0;
    Elem8006678C *v1;
    Elem8006678C *v2;
    Elem8006678C *v3;
    Col800573FC *pk;
    Pk80058B88 *q;
    Prim80057A3C p;
    s32 z;
    u8 *vtx;

    sp = (Scr80059720 *)0x1F800000;
    sp->unk34.b[0] = sp->unk34.b[1] = sp->unk34.b[2] = 0x40;
    gte_ldrgb(&sp->unk34);
    sp->unk2C = 0x17;
    sp->unk30 = 0xB;
    sp->unk28 = (Tag800573FC *)&D_801ADCD0.unk0[arg1];
    sp->unk1C = (Mdl800573FC *)(((u8 *)D_801ADCD8 + (arg0 * 0x20 + 0xC)) - arg0 * 4);
    vtx = (u8 *)D_801ADCD0.unk670;
    func_80059508(sp->unk1C->unk4);
    sp->unk20 = sp->unk1C->unk8;
    pk = sp->unk1C->unk10;
    sp->unk24 = sp->unk1C->unk14;
    sp->unk4 = D_801ADCCC[0]->unk8;
    sp->unk8 = D_801ADCCC[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk24 * 4 + sp->unk24 * 16 + sp->unk24 * 32) {
        return;
    }
    while (sp->unk24-- != 0) {
        sp->unk18 = *pk;
        pk++;
        q = (Pk80058B88 *)pk;
        switch (sp->unk18.b[3] & 0xFD) {
        case 0x2C:
            v0 = (Elem8006678C *)(vtx + q->h.unk12);
            v1 = (Elem8006678C *)(vtx + q->h.unk14);
            v2 = (Elem8006678C *)(vtx + q->h.unk16);
            v3 = (Elem8006678C *)(vtx + q->h.unk18);
            if (v0->unk4 == 0 || v1->unk4 == 0 || v2->unk4 == 0 || v3->unk4 == 0) {
                break;
            }
            if ((v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) != 0) {
                break;
            }
            func_800571CC((Scr800573FC *)sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk20 + q->h.unk10);
            gte_nccs();
            p.f4 = (Ft480057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft480057A3C);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unkC = q->h.unk0;
            p.f4->unk14 = q->h.unk4;
            p.f4->unk1C = q->h.unk8;
            p.f4->unk24 = q->h.unkC;
            p.f4->tag.len = 9;
            gte_strgb(&p.f4->unk4);
            p.f4->unk4.b[3] = sp->unk18.b[3];
            goto lab_quad;
        case 0x24:
            v0 = (Elem8006678C *)(vtx + q->h.unkE);
            v1 = (Elem8006678C *)(vtx + q->h.unk10);
            v2 = (Elem8006678C *)(vtx + q->h.unk12);
            if (v0->unk4 == 0 || v1->unk4 == 0 || v2->unk4 == 0) {
                break;
            }
            if ((v0->unk6 & v1->unk6 & v2->unk6) != 0) {
                break;
            }
            func_800571CC((Scr800573FC *)sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk20 + q->h.unkC);
            gte_nccs();
            p.f3 = (Ft380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unkC = q->h.unk0;
            p.f3->unk14 = q->h.unk4;
            p.f3->unk1C = q->h.unk8;
            p.f3->tag.len = 7;
            gte_strgb(&p.f3->unk4);
            p.f3->unk4.b[3] = sp->unk18.b[3];
        lab_tri:
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk2C;
            p.f3->tag.addr = sp->unk28[z].addr;
            sp->unk28[z].addr = (u32)p.f3;
            break;
        case 0x34:
            v0 = (Elem8006678C *)(vtx + q->h.unkE);
            v1 = (Elem8006678C *)(vtx + q->h.unk12);
            v2 = (Elem8006678C *)(vtx + q->h.unk16);
            if (v0->unk4 == 0 || v1->unk4 == 0 || v2->unk4 == 0) {
                break;
            }
            if ((v0->unk6 & v1->unk6 & v2->unk6) != 0) {
                break;
            }
            func_800571CC((Scr800573FC *)sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk20 + q->h.unkC, sp->unk20 + q->h.unk10, sp->unk20 + q->h.unk14);
            gte_ncct();
            p.g3 = (Gt380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt380057A3C);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            p.g3->unkC = q->h.unk0;
            p.g3->unk18 = q->h.unk4;
            p.g3->unk24 = q->h.unk8;
            p.g3->tag.len = 9;
            gte_strgb3(&p.g3->unk4, &p.g3->unk10, &p.g3->unk1C);
            p.g3->unk4.b[3] = sp->unk18.b[3];
            goto lab_tri;
        case 0x3C:
            v0 = (Elem8006678C *)(vtx + q->h.unk12);
            v1 = (Elem8006678C *)(vtx + q->h.unk16);
            v2 = (Elem8006678C *)(vtx + q->h.unk1A);
            v3 = (Elem8006678C *)(vtx + q->h.unk1E);
            if (v0->unk4 == 0 || v1->unk4 == 0 || v2->unk4 == 0 || v3->unk4 == 0) {
                break;
            }
            if ((v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) != 0) {
                break;
            }
            func_800571CC((Scr800573FC *)sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk20 + q->h.unk10, sp->unk20 + q->h.unk14, sp->unk20 + q->h.unk18);
            gte_ncct();
            p.g4 = (Gt480057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt480057A3C);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            gte_strgb3(&p.g4->unk4, &p.g4->unk10, &p.g4->unk1C);
            gte_ldv0(sp->unk20 + q->h.unk1C);
            gte_nccs();
            p.g4->unkC = q->h.unk0;
            p.g4->unk18 = q->h.unk4;
            p.g4->unk24 = q->h.unk8;
            p.g4->unk30 = q->h.unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.b[3] = sp->unk18.b[3];
            gte_strgb(&p.g4->unk28);
        lab_quad:
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk30;
            p.g4->tag.addr = sp->unk28[z].addr;
            sp->unk28[z].addr = (u32)p.g4;
            break;
        case 0xA4:
            v0 = (Elem8006678C *)(vtx + q->ft3.unk10);
            v1 = (Elem8006678C *)(vtx + q->ft3.unk12);
            v2 = (Elem8006678C *)(vtx + q->ft3.unk14);
            if (v0->unk4 == 0 || v1->unk4 == 0 || v2->unk4 == 0) {
                break;
            }
            if ((v0->unk6 & v1->unk6 & v2->unk6) != 0) {
                break;
            }
            p.f3 = (Ft380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unkC = q->ft3.unk0;
            p.f3->unk14 = q->ft3.unk4;
            p.f3->unk1C = q->ft3.unk8;
            p.f3->unk4.w = q->ft3.unkC;
            p.f3->tag.len = 7;
            p.f3->unk4.b[3] = sp->unk18.b[3] & 0x7F;
            goto lab_tri;
        case 0xAC:
            v0 = (Elem8006678C *)(vtx + q->ft4.unk14);
            v1 = (Elem8006678C *)(vtx + q->ft4.unk16);
            v2 = (Elem8006678C *)(vtx + q->ft4.unk18);
            v3 = (Elem8006678C *)(vtx + q->ft4.unk1A);
            if (v0->unk4 == 0 || v1->unk4 == 0 || v2->unk4 == 0 || v3->unk4 == 0) {
                break;
            }
            if ((v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) != 0) {
                break;
            }
            p.f4 = (Ft480057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft480057A3C);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unkC = q->ft4.unk0;
            p.f4->unk14 = q->ft4.unk4;
            p.f4->unk1C = q->ft4.unk8;
            p.f4->unk24 = q->ft4.unkC;
            p.f4->unk4.w = q->ft4.unk10;
            p.f4->tag.len = 9;
            p.f4->unk4.b[3] = sp->unk18.b[3] & 0x7F;
            goto lab_quad;
        }
        pk += sp->unk18.b[1];
    }
    D_801ADCCC[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005A134);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005A2C8);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005A374);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005AF60);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005AF84);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005AFA8);

void func_8005AFC4(u16 arg0, s32 arg1) {
    Spad80063960 *sp;
    Elem8006678C *vtx;
    Elem8006678C *v0;
    Elem8006678C *v1;
    Elem8006678C *v2;
    Elem8006678C *v3;
    u32 *pk;
    Prim800640A4 p;
    s32 z;
    u8 *nrm;

    sp = (Spad80063960 *)0x1F800000;
    sp->unk10 = (Part8005C910 *)((D_801ADCD0.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    if (sp->unk10->unk14 == 0) {
        return;
    }
    sp->unk1C = sp->unk10->unk14;
    sp->unk2C = sp->unk2D = sp->unk2E = 0x40;
    sp->unk24 = D_801A4964 + 0xF;
    sp->unk28 = D_801A4964 + 3;
    sp->unk20 = D_801ADCD0.unk0 + arg1;
    vtx = (Elem8006678C *)D_801ADCD0.unk670;
    func_8005A2C8(sp->unk10->unk0, sp->unk10->unk4);
    nrm = sp->unk10->unk8;
    sp->unk18 = D_801AE2EC;
    sp->unk14 = nrm;
    pk = sp->unk10->unk10;
    sp->unk4 = D_801ADCCC[0]->unk8;
    sp->unk8 = D_801ADCCC[0]->unk4;
    do {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFC) {
        case 0x2C:
            v0 = (Elem8006678C *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            if (v0->unk4 == 0) {
                break;
            }
            v1 = (Elem8006678C *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk14);
            if (v1->unk4 == 0) {
                break;
            }
            v2 = (Elem8006678C *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            if (v2->unk4 == 0) {
                break;
            }
            v3 = (Elem8006678C *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk18);
            if (v3->unk4 == 0) {
                break;
            }
            func_8005AF60(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 < 0) {
                break;
            }
            if ((v0->unk8.c[3] | v1->unk8.c[3] | v2->unk8.c[3] | v3->unk8.c[3]) == 0) {
                func_8005AF84(sp->unk14 + ((Pk8005C910 *)pk)->unk10, &sp->unk2C, v0->unkC);
                p.f4 = (Ft48005C910 *)sp->unk4;
                sp->unk4 += sizeof(Ft48005C910);
                p.f4->unk8 = v0->unk0;
                p.f4->unk10 = v1->unk0;
                p.f4->unk18 = v2->unk0;
                p.f4->unk20 = v3->unk0;
                p.f4->unkC = ((Pk8005C910 *)pk)->unk0;
                p.f4->unk14 = ((Pk8005C910 *)pk)->unk4;
                p.f4->unk1C = ((Pk8005C910 *)pk)->unk8;
                p.f4->unk24 = ((Pk8005C910 *)pk)->unkC;
                p.f4->tag.len = 9;
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.c.code = sp->unkC.b.mode & 0xFE;
            } else {
            quad_gt4:
                func_8005AF84(sp->unk14 + ((Pk8005C910 *)pk)->unk10, v0->unk8.c, v0->unkC);
                p.g4 = (Gt480063960 *)sp->unk4;
                sp->unk4 += sizeof(Gt480063960);
                gte_strgb(&p.g4->unk4);
                func_8005AFA8(v1->unk8.c, v1->unkC);
                p.g4->unk8 = v0->unk0;
                p.g4->unk14 = v1->unk0;
                p.g4->unk20 = v2->unk0;
                p.g4->unk2C = v3->unk0;
                gte_strgb(&p.g4->unk10);
                func_8005AFA8(v2->unk8.c, v2->unkC);
                p.g4->unkC = ((Pk8005C910 *)pk)->unk0;
                p.g4->unk18 = ((Pk8005C910 *)pk)->unk4;
                p.g4->unk24 = ((Pk8005C910 *)pk)->unk8;
                p.g4->unk30 = ((Pk8005C910 *)pk)->unkC;
                gte_strgb(&p.g4->unk1C);
                func_8005AFA8(v3->unk8.c, v3->unkC);
                p.g4->tag.len = 0xC;
                p.g4->unk4.c.code = (sp->unkC.b.mode & 2) | 0x3C;
                gte_strgb(&p.g4->unk28);
            }
        quad_z:
            z = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk28) + (s8)sp->unkC.b.unk0 * 4;
            if (z >= 0) {
                p.f4->tag.addr = sp->unk20[z];
                sp->unk20[z] = (sp->unk20[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
            }
            break;
        case 0x24:
            v0 = (Elem8006678C *)((u8 *)vtx + ((Pk8005C910 *)pk)->unkE);
            if (v0->unk4 == 0) {
                break;
            }
            v1 = (Elem8006678C *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk10);
            if (v1->unk4 == 0) {
                break;
            }
            v2 = (Elem8006678C *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            if (v2->unk4 == 0) {
                break;
            }
            func_8005AF60(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 < 0) {
                break;
            }
            if ((v0->unk8.c[3] | v1->unk8.c[3] | v2->unk8.c[3]) == 0) {
                func_8005AF84(sp->unk14 + ((Pk8005C910 *)pk)->unkC, &sp->unk2C, v0->unkC);
                p.f3 = (Ft38005C910 *)sp->unk4;
                sp->unk4 += sizeof(Ft38005C910);
                p.f3->unk8 = v0->unk0;
                p.f3->unk10 = v1->unk0;
                p.f3->unk18 = v2->unk0;
                p.f3->unkC = ((Pk8005C910 *)pk)->unk0;
                p.f3->unk14 = ((Pk8005C910 *)pk)->unk4;
                p.f3->unk1C = ((Pk8005C910 *)pk)->unk8;
                p.f3->tag.len = 7;
                gte_strgb(&p.f3->unk4);
                p.f3->unk4.c.code = sp->unkC.b.mode & 0xFE;
            } else {
                func_8005AF84(sp->unk14 + ((Pk8005C910 *)pk)->unkC, v0->unk8.c, v0->unkC);
                p.g3 = (Gt380063960 *)sp->unk4;
                sp->unk4 += sizeof(Gt380063960);
                gte_strgb(&p.g3->unk4);
                func_8005AFA8(v1->unk8.c, v1->unkC);
                p.g3->unk8 = v0->unk0;
                p.g3->unk14 = v1->unk0;
                p.g3->unk20 = v2->unk0;
                gte_strgb(&p.g3->unk10);
                func_8005AFA8(v2->unk8.c, v2->unkC);
                p.g3->unkC = ((Pk8005C910 *)pk)->unk0;
                p.g3->unk18 = ((Pk8005C910 *)pk)->unk4;
                p.g3->unk24 = ((Pk8005C910 *)pk)->unk8;
                p.g3->tag.len = 9;
                p.g3->unk4.c.code = (sp->unkC.b.mode & 2) | 0x34;
                gte_strgb(&p.g3->unk1C);
            }
            z = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk24) + (s8)sp->unkC.b.unk0 * 4;
            if (z >= 0) {
                p.f3->tag.addr = sp->unk20[z];
                sp->unk20[z] = (sp->unk20[z] & 0xFF000000) | ((u32)p.f3 & 0xFFFFFF);
            }
            break;
        case 0x6C:
            v0 = (Elem8006678C *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            if (v0->unk4 == 0) {
                break;
            }
            v1 = (Elem8006678C *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk14);
            if (v1->unk4 == 0) {
                break;
            }
            v2 = (Elem8006678C *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            if (v2->unk4 == 0) {
                break;
            }
            v3 = (Elem8006678C *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk18);
            if (v3->unk4 == 0) {
                break;
            }
            if ((v0->unk8.c[3] | v1->unk8.c[3] | v2->unk8.c[3] | v3->unk8.c[3]) != 0) {
                goto quad_gt4;
            }
            func_8005AF84(sp->unk14 + ((Pk8005C910 *)pk)->unk10, &sp->unk2C, v0->unkC);
            p.f4 = (Ft48005C910 *)sp->unk4;
            sp->unk4 += sizeof(Ft48005C910);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unkC = ((Pk8005C910 *)pk)->unk0;
            p.f4->unk14 = ((Pk8005C910 *)pk)->unk4;
            p.f4->unk1C = ((Pk8005C910 *)pk)->unk8;
            p.f4->unk24 = ((Pk8005C910 *)pk)->unkC;
            p.f4->tag.len = 9;
            gte_strgb(&p.f4->unk4);
            p.f4->unk4.c.code = sp->unkC.b.mode & 0xBE;
            goto quad_z;
        }
        pk += sp->unkC.b.len;
    } while (--sp->unk1C != 0);
    D_801ADCCC[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005B7D4);

s32 func_8005B8B4(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1) {
    Scr8005B8B4 *v;
    s32 acc;
    s32 r;

    v = (Scr8005B8B4 *)0x1F800000;
    v->unk0[0].unk4 = v->unk0[1].unk4 = v->unk0[2].unk4 = v->unk0[3].unk4 = arg0->unk4;
    v->unk0[4].unk0 = v->unk0[0].unk0 = arg0->unk0;
    v->unk0[4].unk2 = v->unk0[0].unk2 = arg0->unk2;
    r = func_8005B7D4((Sub8004F1D4 *)&v->unk0[0]);
    if (r < 0) {
        return 0;
    }
    acc = r;
    if (acc == 0) {
        return 1;
    }

    v->unk0[5].unk0 = v->unk0[1].unk0 = arg1->unk0;
    v->unk0[5].unk2 = v->unk0[1].unk2 = arg1->unk2;
    r = func_8005B7D4((Sub8004F1D4 *)&v->unk0[1]);
    if (r < 0) {
        return 0;
    }
    acc &= r;
    if (acc == 0) {
        return 1;
    }

    v->unk0[6].unk0 = v->unk0[2].unk0 = arg0->unk0;
    v->unk0[6].unk2 = v->unk0[2].unk2 = arg1->unk2;
    r = func_8005B7D4((Sub8004F1D4 *)&v->unk0[2]);
    if (r < 0) {
        return 0;
    }
    acc &= r;
    if (acc == 0) {
        return 1;
    }

    v->unk0[7].unk0 = v->unk0[3].unk0 = arg1->unk0;
    v->unk0[7].unk2 = v->unk0[3].unk2 = arg0->unk2;
    r = func_8005B7D4((Sub8004F1D4 *)&v->unk0[3]);
    if (r < 0) {
        return 0;
    }
    acc &= r;
    if (acc == 0) {
        return 1;
    }

    v->unk0[4].unk4 = v->unk0[5].unk4 = v->unk0[6].unk4 = v->unk0[7].unk4 = arg1->unk4;
    r = func_8005B7D4((Sub8004F1D4 *)&v->unk0[4]);
    if (r < 0) {
        return 0;
    }
    acc &= r;
    if (acc == 0) {
        return 1;
    }

    r = func_8005B7D4((Sub8004F1D4 *)&v->unk0[5]);
    if (r < 0) {
        return 0;
    }
    acc &= r;
    if (acc == 0) {
        return 1;
    }

    r = func_8005B7D4((Sub8004F1D4 *)&v->unk0[6]);
    if (r < 0) {
        return 0;
    }
    acc &= r;
    if (acc == 0) {
        return 1;
    }

    r = func_8005B7D4((Sub8004F1D4 *)&v->unk0[7]);
    if (r < 0) {
        return 0;
    }
    acc &= r;
    return acc == 0;
}

void func_8005BAA8(Elem8007229C *arg0, s32 arg1, Rec8005BAA8 **arg2, Rec8005BAA8 **arg3, Sv80060B08 *arg4) {
    Vec8005BFE0 out;
    Vec8005BFE0 in;
    Light8005BAA8 *light;
    s32 rot;
    s32 model;
    s32 hit;
    Part8005C910 *el;
    Rec8005BAA8 *pa;
    Rec8005BAA8 *pb;
    s32 h;
    s32 id;

    SetRotMatrix((Mat8005BAA8 *)&D_801ADCD0.unk72CC);
    SetTransMatrix((Mat8005BAA8 *)((u8 *)D_801ADCD0.unk72EC - (u32)&((Mat8005BAA8 *)0)->t));
    if (func_8005B8B4((Sub8004F1D4 *)&arg0->unk18, (Sub8004F1D4 *)&arg0->unk20) == 0) {
        return;
    }
    arg0->unk34_24 = 1;
    light = &D_801ADCD0.unk658C[arg0->unk30_0];
    rot = -arg0->unk16 & 3;
    in.unk0 = (arg0->unk10 - arg4->unk0) * 4;
    in.unk4 = (arg0->unk12 - arg4->unk2) * 4;
    in.unk8 = (arg0->unk14 - arg4->unk4) * 4;
    if (arg1 == 0 && arg0->unk30_13) {
        h = arg0->unk34_12 << 4;
        if (!(arg0->unk18 - h < arg4->unk0 && arg4->unk0 < arg0->unk20 + h &&
              arg0->unk1A - h < arg4->unk2 && arg4->unk2 < arg0->unk22 + h &&
              arg0->unk1C - h < arg4->unk4 && arg4->unk4 < arg0->unk24 + h)) {
            arg1 = 1;
        }
    }
    id = arg0->unk1E + 0x104;
    D_801ADCD0.unk8 = (u8 *)D_801ADCD0.unkC[id] + D_801ADCD0.unkC[id]->unk8;
    model = arg1;
    if (((Tmd8005C910 *)D_801ADCD0.unk8)->unk8 < 2) {
        model = 0;
    }
    el = (Part8005C910 *)((u8 *)((Tmd8005C910 *)D_801ADCD0.unk8)->unkC + (model << 5) - (model << 2));
    D_801ADCD0.unk61C = el->unk0;
    hit = func_8006678C((Obj8006678C *)arg0, el->unk4);
    if (arg1 == 0 &&
        arg0->unk18 - 0x514 < arg4->unk0 && arg4->unk0 < arg0->unk20 + 0x514 &&
        arg0->unk1A - 0x514 < arg4->unk2 && arg4->unk2 < arg0->unk22 + 0x514 &&
        arg0->unk1C - 0x514 < arg4->unk4 && arg4->unk4 < arg0->unk24 + 0x514) {
        SetColorMatrix(light->unk50);
        SetBackColor(light->unk62, light->unk63, light->unk64);
        SetLightMatrix(&light->unk0[rot]);
        ApplyMatrixLV(D_801ADCD0.unk739C, &in, &out);
        SetRotMatrix(&D_801ADCD0.unk739C[rot]);
        SetTransMatrix((Mat8005BAA8 *)((u8 *)&out - (u32)&((Mat8005BAA8 *)0)->t));
        if (hit != 0) {
            func_80067198(model);
        } else {
            func_80067FF4(model, arg0->unk30_28);
        }
        return;
    }
    ApplyMatrixLV(D_801ADCD0.unk731C, &in, &out);
    if (arg1 == 0) {
        if (hit != 0) {
            SetColorMatrix(light->unk50);
            SetBackColor(light->unk62, light->unk63, light->unk64);
            SetLightMatrix(&light->unk0[rot]);
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2) >> 5, (light->unk66 * 2) >> 3, 0x50);
            }
            D_801ADCD0.unk728C = light->unk66;
            SetRotMatrix(&D_801ADCD0.unk731C[rot]);
            SetTransMatrix((Mat8005BAA8 *)((u8 *)&out - (u32)&((Mat8005BAA8 *)0)->t));
            func_8005AFC4(model, 0x78);
        } else {
            pa = *arg2;
            pa->unk0 = out.unk0;
            pa->unk4 = out.unk4;
            pa->unk8 = out.unk8;
            pa->unkC = rot;
            pa->unk14 = light;
            pa->unk10 = arg0;
            *arg2 = ++pa;
        }
    } else {
        if (hit != 0) {
            SetColorMatrix(light->unk50);
            SetBackColor(light->unk62, light->unk63, light->unk64);
            SetLightMatrix(&light->unk0[rot]);
            SetRotMatrix(&D_801ADCD0.unk731C[rot]);
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2) >> 5, (light->unk66 * 2) >> 3, 0x50);
            }
            D_801ADCD0.unk728C = light->unk66;
            SetTransMatrix((Mat8005BAA8 *)((u8 *)&out - (u32)&((Mat8005BAA8 *)0)->t));
            func_80063960(model, 0x78);
        } else {
            pb = *arg3;
            pb->unk0 = out.unk0;
            pb->unk4 = out.unk4;
            pb->unk8 = out.unk8;
            pb->unkC = rot;
            pb->unkE = model ? 0x28 : 0xC;
            pb->unk14 = light;
            pb->unk10 = arg0;
            *arg3 = ++pb;
        }
    }
}

void func_8005BFE0(void) {
    Sv80060B08 cam;
    s32 unused[8];
    Rec8005BAA8 recA[129];
    Rec8005BAA8 recB[193];
    Rec8005BAA8 *pa;
    Rec8005BAA8 *pb;
    Elem8007229C *e;
    u16 *list;
    u16 *last;
    s32 n;
    s32 w;
    s32 i;
    s32 f;
    Elem8007229C *nb;

    e = D_801ADCD0.unk72B8;
    pa = recA;
    pb = recB;
    if (e == NULL) {
        return;
    }
    D_801A4964 = -1;
    D_801A4960 = 2;
    cam.unk0 = D_801ADCD0.unk72E0[0];
    cam.unk2 = D_801ADCD0.unk72E0[1];
    cam.unk4 = D_801ADCD0.unk72E0[2];
    func_8005BAA8(e, 0, &pa, &pb, &cam);
    w = e - D_801D4488;
    D_801ADCD0.unk6448[w >> 5] = D_801ADCD0.unk6488[w >> 5] = 1 << (w & 0x1F);
    n = e->unk26;
    list = e->unk28;
    last = list + n - 1;
    for (n--; n != -1; n--) {
        w = *list;
        i = w & 0x1FF;
        e = &D_801D4488[i];
        list++;
        if (e->unk30_12) {
            ((Vec8005BFE0 *)0x1F800000)->unk0 = (cam.unk0 - e->unk10) >> 1;
            ((Vec8005BFE0 *)0x1F800000)->unk4 = (cam.unk2 - e->unk12) >> 1;
            ((Vec8005BFE0 *)0x1F800000)->unk8 = (cam.unk4 - e->unk14) >> 1;
            Square0((Vec8005BFE0 *)0x1F800000, (Vec8005BFE0 *)0x1F800000);
            if (((((Vec8005BFE0 *)0x1F800000)->unk0 + ((Vec8005BFE0 *)0x1F800000)->unk4 + ((Vec8005BFE0 *)0x1F800000)->unk8) >> 18) >= e->unk34_0) {
                continue;
            }
        }
        D_801ADCD0.unk6448[i >> 5] |= 1 << (w & 0x1F);
        if (w & 0x3800) {
            nb = &D_801D4488[last[(w & 0x3800) >> 11]];
            if (nb->unk30_8) {
                continue;
            }
        }
        D_801ADCD0.unk6488[i >> 5] |= 1 << (w & 0x1F);
        f = w & 0x4000;
        func_8005BAA8(e, f != 0, &pa, &pb, &cam);
    }
    pa->unkC = pb->unkC = -1;
    func_8005A134(recA);
    func_80062CB4(recB);
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005C294);

s32 func_8005C340(u16 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Pair800602C8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 *arg9, Sub8004DE88 *arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    s32 unused[12];
    Mat8005BAA8 mat;
    Obj80052658 *p;
    Light8005BAA8 *l;
    s32 ot;
    s32 hit;
    s32 ret;
    u32 fog;

    ot = arg13;
    pos.unk0 = arg1->unk0 - D_801ADCD0.unk72E0[0];
    pos.unk2 = arg1->unk2 - D_801ADCD0.unk72E0[1];
    pos.unk4 = arg1->unk4 - D_801ADCD0.unk72E0[2];
    if (pos.unk2 <= 0) {
        ot = arg14;
    }
    l = &D_801ADCD0.unk658C[D_801D4488[arg12].unk30_0];
    p = D_801ADCD0.unkC[arg0];
    D_801ADCD0.unk8 = (u8 *)p + p->unk8;
    SetColorMatrix(l->unk50);
    SetBackColor(l->unk62, l->unk63, l->unk64);
    ApplyMatrix(&D_801ADCD0.unk72CC, &pos, D_800AD348.t);
    if (arg4 & 0x80) {
        arg4 &= 0x7F;
        SetLightMatrix(&l->unk0[0]);
        if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000 ||
            pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
            {
                s32 *src = (s32 *)&D_801ADCD0.unk741C;
                s32 *dst = (s32 *)D_800AD348.m;
                s32 i;
                for (i = 5; i != 0; i--) {
                    *dst++ = *src++;
                }
            }
            D_801A4964 = 1;
            D_800AD348.t[0] <<= 1;
            D_800AD348.t[1] <<= 1;
            D_800AD348.t[2] <<= 1;
            ret = 1;
        } else {
            {
                s32 *src = (s32 *)&D_801ADCD0.unk743C;
                s32 *dst = (s32 *)D_800AD348.m;
                s32 i;
                for (i = 5; i != 0; i--) {
                    *dst++ = *src++;
                }
            }
            {
                s16 *m = &D_800AD348.m[0][0];
                s32 i;
                for (i = 9; i != 0; i--) {
                    *m++ >>= 1;
                }
            }
            D_801A4964 = 2;
            D_800AD348.t[0] <<= 2;
            D_800AD348.t[1] <<= 2;
            D_800AD348.t[2] <<= 2;
            ret = 2;
        }
    } else {
        if (*(u16 *)arg10 != 0) {
            func_8005C294((u16 *)arg10);
        }
        rot.unk0 = arg2->unk0;
        rot.unk4 = arg2->unk4;
        rot.unk2 = 0x800 - arg2->unk2;
        RotMatrixYXZ(&rot, &D_800AD348);
        MulMatrix0(&l->unk0[0], &D_800AD348, &mat);
        SetLightMatrix((Rot8005BAA8 *)&mat);
        if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000 ||
            pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
            fog = l->unk66;
            if (fog != 0) {
                SetFogNearFar((fog * 2) >> 4, (fog * 2) >> 2, 0x50);
            }
            D_801ADCD0.unk728C = l->unk66;
            MulMatrix2(&D_801ADCD0.unk72FC, &D_800AD348);
            D_801A4964 = 0;
            ret = 1;
        } else {
            fog = l->unk66;
            if (fog != 0) {
                SetFogNearFar((fog * 2) >> 2, fog * 2, 0x50);
            }
            D_801ADCD0.unk728C = l->unk66;
            MulMatrix2(&D_801ADCD0.unk72CC, &D_800AD348);
            D_801A4964 = 2;
            D_800AD348.t[0] <<= 2;
            D_800AD348.t[1] <<= 2;
            D_800AD348.t[2] <<= 2;
            ret = 1;
        }
    }
    if (p->unk5 != 0) {
        hit = func_80066D90((Sub8004DE88 *)arg1, arg15, arg16);
        if (func_8005379C((Obj800558A8 **)arg3, arg0, arg4, arg5, arg6, arg7, arg8, (Sub8004DE88 *)arg9) != NULL) {
            if (hit == 0) {
                func_80057CA8(*(Obj80064CC8 **)arg3, (Mdl80064CC8 *)p, ot, *(u16 *)arg10, arg11, 0);
            } else {
                func_80064CC8(*(Obj80064CC8 **)arg3, (Mdl80064CC8 *)p, ot, hit, *(u16 *)arg10, arg11, 0);
            }
        }
    } else {
        hit = func_80066D90((Sub8004DE88 *)arg1, arg15, arg16);
        SetRotMatrix(&D_800AD348);
        SetTransMatrix(&D_800AD348);
        D_801ADCD0.unk61C = ((Part8005C910 *)((D_801ADCD0.unk8 + 0xC + arg4 * 0x20) - arg4 * 4))->unk0;
        if (hit == 0) {
            if (*(u16 *)arg10 == 0) {
                func_800571F0(arg4, ot, arg11 & (1 << arg4));
            } else {
                func_8005833C(arg4, ot, *(u16 *)arg10, arg11 & (1 << arg4));
            }
        } else {
            func_80063F18(arg4, ot, hit, *(u16 *)arg10, arg11 & (1 << arg4));
        }
    }
    return ret;
}

void func_8005C910(s32 arg0, Cv8005C910 *arg1, s32 arg2) {
    Spad8005C910 *sp;
    Vtx8005C910 *vtx;
    Vtx8005C910 *v0;
    Vtx8005C910 *v1;
    Vtx8005C910 *v2;
    Vtx8005C910 *v3;
    u32 *pk;
    Pk8005C910 *q;
    Ft38005C910 *p;
    s32 z;

    sp = (Spad8005C910 *)0x1F800000;
    sp->unk2C.c = *arg1;
    sp->unk28 = 0;
    sp->unk20 = D_801A4964 + 0xF;
    sp->unk24 = D_801A4964 + 3;
    sp->unk1C = D_801ADCD0.unk0 + arg2;
    sp->unk10 = (Part8005C910 *)((D_801ADCD8 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_801ADCD0.unk670;
    func_80057118(sp->unk10->unk4 + sp->unk10->unk6);
    sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    pk = sp->unk10->unk10;
    sp->unk4 = D_801ADCCC[0]->unk8;
    sp->unk8 = D_801ADCCC[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFC) {
        case 0xA4:
            q = (Pk8005C910 *)pk;
            p = (Ft38005C910 *)sp->unk4;
            v0 = (Vtx8005C910 *)((u8 *)vtx + q->unk10);
            v1 = (Vtx8005C910 *)((u8 *)vtx + q->unk12);
            v2 = (Vtx8005C910 *)((u8 *)vtx + q->unk14);
            sp->unk4 += sizeof(Ft38005C910);
            p->unk8 = v0->unk0;
            p->unk10 = v1->unk0;
            p->unk18 = v2->unk0;
            p->unk4.w = sp->unk2C.w;
            p->unkC = q->unk0;
            p->unk14 = q->unk4;
            p->unk1C = q->unk8;
            p->tag.len = 7;
            p->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
            }
            break;
        case 0xAC:
            q = (Pk8005C910 *)pk;
            p = (Ft38005C910 *)sp->unk4;
            v0 = (Vtx8005C910 *)((u8 *)vtx + q->unk14);
            v1 = (Vtx8005C910 *)((u8 *)vtx + q->unk16);
            v2 = (Vtx8005C910 *)((u8 *)vtx + q->unk18);
            v3 = (Vtx8005C910 *)((u8 *)vtx + q->unk1A);
            sp->unk4 += sizeof(Ft48005C910);
            p->unk8 = v0->unk0;
            p->unk10 = v1->unk0;
            p->unk18 = v2->unk0;
            ((Ft48005C910 *)p)->unk20 = v3->unk0;
            p->unk4.w = sp->unk2C.w;
            p->unkC = q->unk0;
            p->unk14 = q->unk4;
            p->unk1C = q->unk8;
            ((Ft48005C910 *)p)->unk24 = q->unkC;
            p->tag.len = 9;
            p->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
            }
            break;
        }
        pk += sp->unkC.b.len;
    }
    D_801ADCCC[0]->unk8 = sp->unk4;
}

void func_8005CCB4(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    s32 unused[12];
    Obj80052658 *p;
    s32 ot;

    ot = arg6;
    pos.unk0 = arg2->unk0 - D_801ADCD0.unk72E0[0];
    pos.unk2 = arg2->unk2 - D_801ADCD0.unk72E0[1];
    pos.unk4 = arg2->unk4 - D_801ADCD0.unk72E0[2];
    if (pos.unk2 <= 0) {
        ot = arg7;
    }
    p = D_801ADCD0.unkC[arg0];
    D_801ADCD0.unk8 = (u8 *)p + p->unk8;
    ApplyMatrix(&D_801ADCD0.unk72CC, &pos, D_800AD348.t);
    rot.unk0 = arg3->unk0;
    rot.unk4 = arg3->unk4;
    rot.unk2 = 0x800 - arg3->unk2;
    RotMatrixYXZ(&rot, &D_800AD348);
    func_8001462C(&D_800AD348, arg4);
    MulMatrix2(&D_801ADCD0.unk72FC, &D_800AD348);
    D_801A4964 = 0;
    SetRotMatrix(&D_800AD348);
    SetTransMatrix(&D_800AD348);
    D_801ADCD0.unk61C = ((Part8005C910 *)((D_801ADCD0.unk8 + 0xC + arg1 * 0x20) - arg1 * 4))->unk0;
    func_8005C910(arg1, (Cv8005C910 *)arg5, ot);
}

void func_8005CE20(s32 arg0, u16 arg1, Sv80060B08 *arg2, Sub8004F1D4 *arg3, s32 arg4, s32 arg5, s32 arg6) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    s32 unused[4];
    Obj80052658 *p;
    s32 ot;

    ot = arg5;
    pos.unk0 = arg2->unk0 - D_801ADCD0.unk72E0[0];
    pos.unk2 = arg2->unk2 - D_801ADCD0.unk72E0[1];
    pos.unk4 = arg2->unk4 - D_801ADCD0.unk72E0[2];
    if (pos.unk2 <= 0) {
        ot = arg6;
    }
    p = D_801ADCD0.unkC[arg1];
    if ((s8)arg0 == 0) {
        D_801ADCD0.unk8 = (u8 *)p + p->unk8;
        ApplyMatrix(&D_801ADCD0.unk72CC, &pos, D_800AD348.t);
        rot.unk0 = arg3->unk0;
        rot.unk4 = arg3->unk4;
        rot.unk2 = 0x800 - arg3->unk2;
        RotMatrixYXZ(&rot, &D_800AD348);
        if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000 ||
            pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
            MulMatrix2(&D_801ADCD0.unk72FC, &D_800AD348);
            D_801A4964 = 0;
        } else {
            MulMatrix2(&D_801ADCD0.unk72CC, &D_800AD348);
            D_801A4964 = 2;
            D_800AD348.t[0] <<= 2;
            D_800AD348.t[1] <<= 2;
            D_800AD348.t[2] <<= 2;
        }
    } else {
        ApplyMatrix(&D_801ADCD0.unk72CC, &pos, D_800AD348.t);
        D_800AD348.t[0] <<= D_801A4964;
        D_800AD348.t[1] <<= D_801A4964;
        D_800AD348.t[2] <<= D_801A4964;
    }
    if (arg4 != 0) {
        func_80056DF4(arg4, p, ot);
    }
}

void func_8005D068(u16 arg0, Sub8004DE88 *arg1, Sub8004F1D4 *arg2, s32 arg3, u16 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    s32 unused[4];
    Mat8005BAA8 mat;
    Obj80052658 *p;
    Light8005BAA8 *l;
    s32 ot;
    s32 ret;
    u32 fog;
    s32 count;

    ot = arg7;
    pos.unk0 = arg1->unk0 - D_801ADCD0.unk72E0[0];
    pos.unk2 = arg1->unk2 - D_801ADCD0.unk72E0[1];
    pos.unk4 = arg1->unk4 - D_801ADCD0.unk72E0[2];
    if (pos.unk2 <= 0) {
        ot = arg8;
    }
    l = &D_801ADCD0.unk658C[D_801D4488[arg6].unk30_0];
    p = D_801ADCD0.unkC[arg0];
    D_801ADCD0.unk8 = (u8 *)p + p->unk8;
    SetColorMatrix(l->unk50);
    SetBackColor(l->unk62, l->unk63, l->unk64);
    ApplyMatrix(&D_801ADCD0.unk72CC, &pos, D_800AD348.t);
    if (*arg4 != 0) {
        func_8005C294(arg4);
    }
    rot.unk0 = arg2->unk0;
    rot.unk4 = arg2->unk4;
    rot.unk2 = 0x800 - arg2->unk2;
    RotMatrixYXZ(&rot, &D_800AD348);
    MulMatrix0(&l->unk0[0], &D_800AD348, &mat);
    SetLightMatrix((Rot8005BAA8 *)&mat);
    if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000 ||
        pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
        fog = l->unk66;
        if (fog != 0) {
            SetFogNearFar((fog * 2) >> 4, (fog * 2) >> 2, 0x50);
        }
        D_801ADCD0.unk728C = l->unk66;
        MulMatrix2(&D_801ADCD0.unk72FC, &D_800AD348);
        D_801A4964 = 0;
    } else {
        fog = l->unk66;
        if (fog != 0) {
            SetFogNearFar((fog * 2) >> 2, fog * 2, 0x50);
        }
        D_801ADCD0.unk728C = l->unk66;
        MulMatrix2(&D_801ADCD0.unk72CC, &D_800AD348);
        D_801A4964 = 2;
        D_800AD348.t[0] <<= 2;
        D_800AD348.t[1] <<= 2;
        D_800AD348.t[2] <<= 2;
    }
    ret = func_80066D90(arg1, arg9, arg10);
    count = *(s32 *)D_801ADCD0.unk8;
    count <<= 1;
    if (ret == 0) {
        func_80057CA8((Obj80064CC8 *)arg3, (Mdl80064CC8 *)p, ot, *arg4, arg5, count);
    } else {
        func_80064CC8((Obj80064CC8 *)arg3, (Mdl80064CC8 *)p, ot, ret, *arg4, arg5, count);
    }
}

void func_8005D3A8(u16 arg0, Sub8004F1D4 *arg1, Light8005BAA8 *arg2) {
    Mat8005BAA8 mat;
    Obj80052658 *p;

    func_80013BE8(arg1, &mat);
    MulMatrix2(&D_801ADCD0.unk72CC, &mat);
    SetRotMatrix(&mat);
    mat.t[0] = 0;
    mat.t[1] = 0x1F4;
    mat.t[2] = 0;
    SetTransMatrix(&mat);
    SetColorMatrix(arg2->unk50);
    SetBackColor(arg2->unk62, arg2->unk63, arg2->unk64);
    SetLightMatrix(&arg2->unk0[0]);
    p = D_801ADCD0.unkC[arg0];
    p = (Obj80052658 *)((u8 *)p + p->unk8);
    D_801ADCD0.unk8 = (u8 *)p;
    D_801ADCD0.unk61C = p->unkC;
    func_80059720(0, 0x1F00);
}

void func_8005D47C(u16 arg0, Elem8007286C *arg1, Light8005BAA8 *arg2) {
    Mat8005BAA8 mat;
    VECTOR vec;
    s32 flag[3];
    s16 *src;
    s16 *dst;
    s32 i;
    Obj80052658 *p;

    SetRotMatrix((Mat8005BAA8 *)&D_801ADCD0.unk72CC);
    SetTransMatrix((Mat8005BAA8 *)((u8 *)D_801ADCD0.unk72EC - (u32)((Mat8005BAA8 *)0)->t));
    RotTrans(&arg1->unk0.unk0, &vec, flag);
    vec.vx >>= 2;
    vec.vy >>= 2;
    vec.vz >>= 2;
    SetTransMatrix((Mat8005BAA8 *)((u8 *)&vec - (u32)((Mat8005BAA8 *)0)->t));
    src = &D_801ADCD0.unk72CC.m[0][0];
    dst = &mat.m[0][0];
    for (i = 9; i != 0; i--) {
        *dst++ = *src++ << 1;
    }
    SetRotMatrix(&mat);
    SetColorMatrix(arg2->unk50);
    SetBackColor(arg2->unk62, arg2->unk63, arg2->unk64);
    SetLightMatrix(&arg2->unk0[0]);
    p = D_801ADCD0.unkC[arg0];
    *(u8 * volatile *)&D_801ADCD0.unk8 = (u8 *)p + p->unk8;
    D_801ADCD0.unk61C = (*(Obj80052658 * volatile *)&D_801ADCD0.unk8)->unkC;
    func_80059720(0, 0x1E00);
}

void func_8005D5B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 arg8, s32 arg9) {
    G48005D5B0 *p;
    Mode8005DEE4 *mode;
    u32 *ot;

    p = (G48005D5B0 *)D_801ADCCC[0]->unk8;
    ot = &D_801ADCD0.unk0[arg8];
    D_801ADCCC[0]->unk8 += sizeof(G48005D5B0);
    if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
        return;
    }
    p->unk4.w = *arg4;
    p->unkC = *arg5;
    p->unk14 = *arg6;
    p->unk1C = *arg7;
    p->unk8 = p->unk18 = arg0;
    p->unk10 = p->unk20 = arg2;
    p->unkA = p->unk12 = arg1;
    p->unk1A = p->unk22 = arg3;
    p->tag.len = 8;
    p->unk4.c.code = 0x38;
    if (arg9 != -1) {
        p->unk4.c.code = 0x3A;
    }
    p->tag.addr = *ot;
    *ot = (*ot & 0xFF000000) | ((u32)p & 0xFFFFFF);
    if (arg9 != -1) {
        mode = (Mode8005DEE4 *)D_801ADCCC[0]->unk8;
        D_801ADCCC[0]->unk8 += sizeof(Mode8005DEE4);
        if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
            return;
        }
        SetDrawMode(mode, 0, 0, (arg9 & 3) << 5, NULL);
        mode->tag.addr = *ot;
        *ot = (*ot & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

void func_8005D784(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 arg5, s32 arg6) {
    Obj8005D784 *p;
    Mode8005DEE4 *mode;
    u32 *ot;

    p = (Obj8005D784 *)D_801ADCCC[0]->unk8;
    ot = &D_801ADCD0.unk0[arg5];
    D_801ADCCC[0]->unk8 += sizeof(Obj8005D784);
    if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
        return;
    }
    p->unk4.w = *arg4;
    p->unk8 = p->unk10 = arg0;
    p->unkC = p->unk14 = arg2;
    p->unkA = p->unkE = arg1;
    p->unk12 = p->unk16 = arg3;
    p->tag.len = 5;
    p->unk4.c.code = 0x28;
    if (arg6 != -1) {
        p->unk4.c.code = 0x2A;
    }
    p->tag.addr = *ot;
    *ot = (*ot & 0xFF000000) | ((u32)p & 0xFFFFFF);
    if (arg6 != -1) {
        mode = (Mode8005DEE4 *)D_801ADCCC[0]->unk8;
        D_801ADCCC[0]->unk8 += sizeof(Mode8005DEE4);
        if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
            return;
        }
        SetDrawMode(mode, 0, 0, (arg6 & 3) << 5, NULL);
        mode->tag.addr = *ot;
        *ot = (*ot & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

u8 *func_8005D928(u8 *arg0, u8 *arg1) {
    arg1[0] = *arg0++;
    arg1[1] = *arg0++;
    arg1[2] = *arg0++;
    return arg0;
}

void func_8005D954(Xy8005DEE4 *arg0, Obj8005D954 *arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Gt48005E588 *p;
    u32 *ot;

    p = (Gt48005E588 *)D_801ADCCC[0]->unk8;
    ot = &D_801ADCD0.unk0[arg3];
    D_801ADCCC[0]->unk8 += sizeof(Gt48005E588);
    if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
        return;
    }
    p->unk4.w = *arg2;
    p->unkE = arg1->unk0;
    p->unk16 = arg1->unk2;
    p->unk8.h.x = arg0->x;
    p->unk8.h.y = arg0->y;
    p->unk10.h.x = arg0->x + arg5;
    p->unk10.h.y = arg0->y;
    p->unk18.h.x = arg0->x;
    p->unk18.h.y = arg0->y + arg6;
    p->unk20.h.x = arg0->x + arg5;
    p->unk20.h.y = arg0->y + arg6;
    p->unkC = arg1->unk4;
    p->unkD = arg1->unk5;
    p->unk14 = arg1->unk4 + arg1->unk6;
    p->unk15 = arg1->unk5;
    p->unk1C = arg1->unk4;
    p->unk1D = arg1->unk5 + arg1->unk7;
    p->unk24 = arg1->unk4 + arg1->unk6;
    p->unk25 = arg1->unk5 + arg1->unk7;
    p->tag.len = 9;
    p->unk4.c.code = arg4 | 0x2C;
    p->tag.addr = *ot;
    *ot = (*ot & 0xFF000000) | ((u32)p & 0xFFFFFF);
}

void func_8005DAFC(s32 arg0, u8 arg1, u8 *arg2) {
    s32 vec[3];
    u8 col0[4];
    u8 col1[4];
    u8 col2[4];
    Xy8005DEE4 xy;
    Obj8005D954 *tex;
    u8 *vptr;
    s32 ang;
    s32 tmp;
    s32 y0;
    s32 y1;
    s32 y2;
    s32 h;

    arg2 = func_8005D928(arg2, col0);
    arg2 = func_8005D928(arg2, col1);
    func_8005D928(arg2, col2);
    ApplyMatrix(&D_801B510C, &D_80089F58, vec);
    arg0 >>= 9;
    if (vec[2] < 0x400) {
        if (vec[1] > 0) {
            y2 = 0x100;
        } else {
            y2 = -0x100;
        }
    } else {
        y2 = (vec[1] * 0xA0) / vec[2];
    }
    tmp = y2 + 0x3E;
    y1 = tmp + arg0;
    y2 = y1;
    if (arg1 & 2) {
        if (arg1 & 8) {
            h = 0x40;
            tex = &D_80089F6C;
            y2 = y1 - 0x3F;
        } else {
            h = 0x20;
            tex = &D_80089F60;
        }
    }
    y0 = y2 - 0x180;
    if (y0 > 0 && (arg1 & 1)) {
        if (y0 >= 0x200) {
            y0 = 0x1FF;
        }
        func_8005D784(0, 0, 0x9E, y0, (s32 *)col0, 0x1FFF, -1);
    }
    if (y1 > 0) {
        if (y1 - h < 0x78 && (arg1 & 2)) {
            xy.y = y1 - h;
            ang = (ratan2(D_801B4F94 - D_801B4F8C, D_801B4F98 - D_801B4F90) >> 1) & 0x1FF;
            vptr = &D_80089F7C[ang >> 7];
            ang &= 0x7F;
            xy.x = 0;
            tex->unk4 = ang;
            tex->unk6 = 0x80 - ang;
            tex->unk5 = *vptr++;
            func_8005D954(&xy, tex, &D_80089F78, 0x1FFF, 0, tex->unk6, h);
            xy.x += tex->unk6;
            tex->unk4 = 0;
            tex->unk6 = 0x80;
            tex->unk5 = *vptr++;
            func_8005D954(&xy, tex, &D_80089F78, 0x1FFF, 0, tex->unk6, h);
            xy.x += 0x80;
            if (ang < 0x40) {
                tex->unk6 = ang + 0x40;
                tex->unk5 = *vptr;
                func_8005D954(&xy, tex, &D_80089F78, 0x1FFF, 0, tex->unk6, h);
            } else {
                tex->unk5 = *vptr++;
                func_8005D954(&xy, tex, &D_80089F78, 0x1FFF, 0, tex->unk6, h);
                xy.x += 0x80;
                tex->unk6 = ang - 0x40;
                tex->unk5 = *vptr;
                func_8005D954(&xy, tex, &D_80089F78, 0x1FFF, 0, tex->unk6, h);
            }
        }
        if (y0 < 0x78 && (arg1 & 1)) {
            if (y0 < 0) {
                y0 = 0;
            }
            func_8005D5B0(0, y0, 0x9E, y2, (s32 *)col0, (s32 *)col0, (s32 *)col1, (s32 *)col1, 0x1FFF, -1);
        }
    }
    if (y1 < 0x78 && (arg1 & 4)) {
        if (y1 < 0) {
            y1 = 0;
        }
        func_8005D784(0, y1, 0x9E, 0x78, (s32 *)col2, 0x1FFF, -1);
    }
}

void func_8005DEE4(Node8005DEE4 *arg0) {
    Spad8005DEE4 *sp;
    Line8005DEE4 *line;
    Mode8005DEE4 *mode;
    s32 z;
    s32 a;
    s32 b;

    sp = (Spad8005DEE4 *)0x1F800000;
    if (sp->unk7C == 0) {
        arg0->unk14 = sp->unk6C.w;
        arg0->unk18 = sp->unk74;
        gte_ldv0(&arg0->unk8);
        gte_rtps();
        gte_stsxy(&sp->unk6C);
        gte_stszotz(&sp->unk74);
    } else {
        sp->unk68.w = sp->unk6C.w;
        sp->unk70 = sp->unk74;
        a = arg0->unk14;
        b = arg0->unk18;
        sp->unk6C.w = a;
        sp->unk74 = b;
    }
    if ((sp->unk70 <= 0xA0 || sp->unk74 <= 0xA0) && (sp->unk4 != 0 || sp->unk70 < 8 || sp->unk74 < 8)) {
        if (sp->unk4 != 0) {
            sp->unk4--;
            arg0[1].unk0 = arg0->unk0;
            arg0[1].unk8.unk0 = (arg0->unk0.unk0 + arg0->unk8.unk0) >> 1;
            arg0[1].unk8.unk2 = (arg0->unk0.unk2 + arg0->unk8.unk2) >> 1;
            arg0[1].unk8.unk4 = (arg0->unk0.unk4 + arg0->unk8.unk4) >> 1;
            sp->unk7C = 0;
            func_8005DEE4(&arg0[1]);
            arg0[1].unk0 = arg0[1].unk8;
            arg0[1].unk8 = arg0->unk8;
            sp->unk7C = 1;
            func_8005DEE4(&arg0[1]);
            sp->unk4++;
        }
        return;
    }
    line = (Line8005DEE4 *)D_801ADCCC[0]->unk8;
    D_801ADCCC[0]->unk8 += sizeof(Line8005DEE4);
    if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
        return;
    }
    line->unk8 = sp->unk68.w;
    line->unkC = sp->unk6C.w;
    line->unk4.w = sp->unk10;
    line->tag.len = 3;
    line->unk4.c.code = 0x42;
    z = (sp->unk70 + sp->unk74) >> 2;
    if (z >= 0) {
        line->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)line & 0xFFFFFF);
    }
    mode = (Mode8005DEE4 *)D_801ADCCC[0]->unk8;
    D_801ADCCC[0]->unk8 += sizeof(Mode8005DEE4);
    if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
        return;
    }
    SetDrawMode(mode, 0, 1, sp->unkA, NULL);
    if (z >= 0) {
        mode->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

void func_8005E278(Sv8005DEE4 *arg0, Sv8005DEE4 *arg1, Arg8005E278 *arg2, s32 *arg3) {
    Spad8005DEE4 *sp;
    Line8005DEE4 *line;
    Mode8005DEE4 *mode;
    s32 z;

    sp = (Spad8005DEE4 *)0x1F800000;
    if (sp->unk70 <= 0xA0 || sp->unk74 <= 0xA0) {
        sp->unk4 = 2;
        sp->unk10 = *arg3;
        sp->unk14[0].unk0 = *arg0;
        sp->unk14[0].unk8.unk0 = (arg0->unk0 + arg1->unk0) >> 1;
        sp->unk14[0].unk8.unk2 = (arg0->unk2 + arg1->unk2) >> 1;
        sp->unk14[0].unk8.unk4 = (arg0->unk4 + arg1->unk4) >> 1;
        sp->unkA = arg2->unk2;
        sp->unk7C = 0;
        func_8005DEE4(sp->unk14);
        sp->unk14[0].unk0 = sp->unk14[0].unk8;
        sp->unk14[0].unk8 = *arg1;
        sp->unk7C = 1;
        func_8005DEE4(sp->unk14);
        return;
    }
    line = (Line8005DEE4 *)D_801ADCCC[0]->unk8;
    D_801ADCCC[0]->unk8 += sizeof(Line8005DEE4);
    if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
        return;
    }
    line->unk8 = sp->unk68.w;
    line->unkC = sp->unk6C.w;
    line->unk4.w = *arg3;
    line->tag.len = 3;
    line->unk4.c.code = 0x42;
    z = (sp->unk70 + sp->unk74) >> 2;
    if (z >= 0) {
        line->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)line & 0xFFFFFF);
    }
    mode = (Mode8005DEE4 *)D_801ADCCC[0]->unk8;
    D_801ADCCC[0]->unk8 += sizeof(Mode8005DEE4);
    if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
        return;
    }
    SetDrawMode(mode, 0, 1, arg2->unk2, NULL);
    if (z >= 0) {
        mode->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

void func_8005E588(Node8005DEE4 *arg0) {
    Spad8005DEE4 *sp;
    Gt48005E588 *p;
    s32 a;
    s32 b;
    s32 dx;
    s32 dy;
    s32 len;
    s32 u2;
    s32 v2;
    s32 su2;
    s32 sv2;
    s32 u;
    s32 v;
    s32 su;
    s32 sv;
    s32 z;

    sp = (Spad8005DEE4 *)0x1F800000;
    if (sp->unk7C == 0) {
        arg0->unk14 = sp->unk6C.w;
        arg0->unk18 = sp->unk74;
        gte_ldv0(&arg0->unk8);
        gte_rtps();
        gte_stsxy(&sp->unk6C);
        gte_stszotz(&sp->unk74);
    } else {
        sp->unk68.w = sp->unk6C.w;
        sp->unk70 = sp->unk74;
        a = arg0->unk14;
        b = arg0->unk18;
        sp->unk6C.w = a;
        sp->unk74 = b;
    }
    if ((sp->unk70 <= 0xA0 || sp->unk74 <= 0xA0) && (sp->unk4 != 0 || sp->unk70 < 8 || sp->unk74 < 8)) {
        if (sp->unk4 != 0) {
            sp->unk4--;
            arg0[1].unk0 = arg0->unk0;
            arg0[1].unk8.unk0 = (arg0->unk0.unk0 + arg0->unk8.unk0) >> 1;
            arg0[1].unk8.unk2 = (arg0->unk0.unk2 + arg0->unk8.unk2) >> 1;
            arg0[1].unk8.unk4 = (arg0->unk0.unk4 + arg0->unk8.unk4) >> 1;
            arg0[1].unk10 = arg0->unk10;
            arg0[1].unk11 = (arg0->unk10 + arg0->unk11) >> 1;
            sp->unk7C = 0;
            func_8005E588(&arg0[1]);
            arg0[1].unk0 = arg0[1].unk8;
            arg0[1].unk8 = arg0->unk8;
            arg0[1].unk10 = arg0[1].unk11;
            arg0[1].unk11 = arg0->unk11;
            sp->unk7C = 1;
            func_8005E588(&arg0[1]);
            sp->unk4++;
        }
        return;
    }
    dx = sp->unk6C.h.x - sp->unk68.h.x;
    dy = sp->unk6C.h.y - sp->unk68.h.y;
    len = SquareRoot0(dx * dx + dy * dy);
    if (len == 0) {
        len = 1;
    }
    p = (Gt48005E588 *)D_801ADCCC[0]->unk8;
    D_801ADCCC[0]->unk8 += sizeof(Gt48005E588);
    if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
        return;
    }
    if (sp->unk78 == NULL) {
        u2 = (dx * ((sp->unk6 * 40) / sp->unk70)) / len;
        v2 = (dy * ((sp->unk6 * 40) / sp->unk70)) / len;
        if (u2 <= 0) {
            su2 = u2;
            if (su2 < 0) {
                su2++;
            }
        } else {
            su2 = u2 - 1;
        }
        if (v2 <= 0) {
            sv2 = v2;
            if (sv2 < 0) {
                sv2++;
            }
        } else {
            sv2 = v2 - 1;
        }
        p->unk8.h.x = sp->unk68.h.x - sv2;
        p->unk8.h.y = sp->unk68.h.y + u2;
        p->unk10.h.x = sp->unk68.h.x + v2;
        p->unk10.h.y = sp->unk68.h.y - su2;
    } else {
        p->unk8.w = sp->unk78->unk18.w;
        p->unk10.w = sp->unk78->unk20.w;
    }
    u = (dx * ((sp->unk6 * 40) / sp->unk74)) / len;
    v = (dy * ((sp->unk6 * 40) / sp->unk74)) / len;
    sp->unk78 = p;
    if (u <= 0) {
        su = u;
        if (su < 0) {
            su++;
        }
    } else {
        su = u - 1;
    }
    if (v <= 0) {
        sv = v;
        if (sv < 0) {
            sv++;
        }
    } else {
        sv = v - 1;
    }
    p->unk18.h.x = sp->unk6C.h.x - sv;
    p->unk18.h.y = sp->unk6C.h.y + u;
    p->unk20.h.x = sp->unk6C.h.x + v;
    p->unk20.h.y = sp->unk6C.h.y - su;
    p->unk4.w = sp->unk10;
    p->unkE = sp->unk8;
    p->unk16 = sp->unkA;
    p->unkC = p->unk1C = sp->unkC;
    p->unk14 = p->unk24 = sp->unkD;
    p->unkD = p->unk15 = arg0->unk10;
    p->unk1D = p->unk25 = arg0->unk11;
    p->tag.len = 9;
    p->unk4.c.code = 0x2E;
    z = (sp->unk70 + sp->unk74) >> 2;
    if (z >= 0) {
        p->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
    }
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005EB3C);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005F1E8);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005F464);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005F770);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8005F7AC);

void func_8005FB00(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5) {
    Sub800507B8 *pos;
    Elem800602C8 *tex;
    Gt48005E588 *p;
    u32 *ot;

    pos = arg0;
    tex = arg1;
    p = (Gt48005E588 *)D_801ADCCC[0]->unk8;
    ot = &D_801ADCD0.unk0[arg4];
    D_801ADCCC[0]->unk8 += sizeof(Gt48005E588);
    if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
        return;
    }
    p->unk4.w = *(s32 *)arg3;
    p->unkE = tex->unk0;
    p->unk16 = tex->unk2;
    switch (arg2) {
    case 0:
        p->unk8.h.x = pos->unk0;
        p->unk8.h.y = pos->unk2;
        p->unk10.h.x = pos->unk0 + tex->unk6;
        p->unk10.h.y = pos->unk2;
        p->unk18.h.x = pos->unk0;
        p->unk18.h.y = pos->unk2 + tex->unk7;
        p->unk20.h.x = pos->unk0 + tex->unk6;
        p->unk20.h.y = pos->unk2 + tex->unk7;
        p->unkC = tex->unk4;
        p->unkD = tex->unk5;
        p->unk14 = tex->unk4 + tex->unk6;
        p->unk15 = tex->unk5;
        p->unk1C = tex->unk4;
        p->unk1D = tex->unk5 + tex->unk7;
        p->unk24 = tex->unk4 + tex->unk6;
        p->unk25 = tex->unk5 + tex->unk7;
        break;
    case 1:
        p->unk8.h.x = pos->unk0;
        p->unk8.h.y = pos->unk2;
        p->unk10.h.x = pos->unk0 + tex->unk7;
        p->unk10.h.y = pos->unk2;
        p->unk18.h.x = pos->unk0;
        p->unk18.h.y = pos->unk2 + tex->unk6;
        p->unk20.h.x = pos->unk0 + tex->unk7;
        p->unk20.h.y = pos->unk2 + tex->unk6;
        p->unk1C = tex->unk4 - 1;
        p->unk1D = tex->unk5;
        p->unkC = tex->unk4 + tex->unk6 - 1;
        p->unkD = tex->unk5;
        p->unk24 = tex->unk4 - 1;
        p->unk25 = tex->unk5 + tex->unk7;
        p->unk14 = tex->unk4 + tex->unk6 - 1;
        p->unk15 = tex->unk5 + tex->unk7;
        break;
    case 2:
        p->unk8.h.x = pos->unk0;
        p->unk8.h.y = pos->unk2;
        p->unk10.h.x = pos->unk0 + tex->unk6;
        p->unk10.h.y = pos->unk2;
        p->unk18.h.x = pos->unk0;
        p->unk18.h.y = pos->unk2 + tex->unk7;
        p->unk20.h.x = pos->unk0 + tex->unk6;
        p->unk20.h.y = pos->unk2 + tex->unk7;
        p->unk24 = tex->unk4 - 1;
        p->unk25 = tex->unk5 - 1;
        p->unk1C = tex->unk4 + tex->unk6 - 1;
        p->unk1D = tex->unk5 - 1;
        p->unk14 = tex->unk4 - 1;
        p->unk15 = tex->unk5 + tex->unk7 - 1;
        p->unkC = tex->unk4 + tex->unk6 - 1;
        p->unkD = tex->unk5 + tex->unk7 - 1;
        break;
    case 3:
        p->unk8.h.x = pos->unk0;
        p->unk8.h.y = pos->unk2;
        p->unk10.h.x = pos->unk0 + tex->unk7;
        p->unk10.h.y = pos->unk2;
        p->unk18.h.x = pos->unk0;
        p->unk18.h.y = pos->unk2 + tex->unk6;
        p->unk20.h.x = pos->unk0 + tex->unk7;
        p->unk20.h.y = pos->unk2 + tex->unk6;
        p->unk14 = tex->unk4;
        p->unk15 = tex->unk5 - 1;
        p->unk24 = tex->unk4 + tex->unk6;
        p->unk25 = tex->unk5 - 1;
        p->unkC = tex->unk4;
        p->unkD = tex->unk5 + tex->unk7 - 1;
        p->unk1C = tex->unk4 + tex->unk6;
        p->unk1D = tex->unk5 + tex->unk7 - 1;
        break;
    }
    p->tag.len = 9;
    p->unk4.c.code = arg5 | 0x2C;
    p->tag.addr = *ot;
    *ot = (*ot & 0xFF000000) | ((u32)p & 0xFFFFFF);
}

void func_80060050(Sub800507B8 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;
    u32 *ot;
    s32 semi;
    Line380060050 *p3;
    Line8005DEE4 *p2;
    Mode8005DEE4 *mode;

    i = arg2 >> 1;
    ot = &D_801ADCD0.unk0[arg3];
    semi = (arg4 != -1) << 1;
    while (--i != -1) {
        p3 = (Line380060050 *)D_801ADCCC[0]->unk8;
        D_801ADCCC[0]->unk8 += sizeof(Line380060050);
        if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
            return;
        }
        p3->unk4.w = *arg1;
        p3->unk8 = *(s32 *)arg0;
        p3->unkC = *(s32 *)(arg0 + 1);
        p3->unk10 = *(s32 *)(arg0 + 2);
        arg0 += 2;
        p3->tag.len = 5;
        p3->unk4.c.code = semi | 0x48;
        p3->unk14 = 0x55555555;
        p3->tag.addr = *ot;
        *ot = (*ot & 0xFF000000) | ((u32)p3 & 0xFFFFFF);
    }
    if (arg2 & 1) {
        p2 = (Line8005DEE4 *)D_801ADCCC[0]->unk8;
        D_801ADCCC[0]->unk8 += sizeof(Line8005DEE4);
        if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
            return;
        }
        p2->unk4.w = *arg1;
        p2->unk8 = *(s32 *)arg0;
        p2->unkC = *(s32 *)(arg0 + 1);
        p2->tag.len = 3;
        p2->unk4.c.code = semi | 0x40;
        p2->tag.addr = *ot;
        *ot = (*ot & 0xFF000000) | ((u32)p2 & 0xFFFFFF);
    }
    if (arg4 != -1) {
        mode = (Mode8005DEE4 *)D_801ADCCC[0]->unk8;
        D_801ADCCC[0]->unk8 += sizeof(Mode8005DEE4);
        if (D_801ADCCC[0]->unk8 > D_801ADCCC[0]->unk4) {
            return;
        }
        SetDrawMode(mode, 0, 0, (arg4 & 3) << 5, NULL);
        mode->tag.addr = *ot;
        *ot = (*ot & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

void func_800602C8(void) {
    Sv80060B08 v;
    Elem80073290 *p;
    s32 dist;
    s32 n;
    s32 idx;
    s16 k;
    s32 drawn;
    Elem8007286C *e;
    Elem80081FD0 *q;
    s32 r;

    if (D_801B4F88 == 0) {
        return;
    }
    dist = 0xFFFF;
    if (D_801ADCD0.unk72B8->unk30_14) {
        dist = D_801ADCD0.unk72B8->unk34_0 << 4;
    }
    p = (Elem80073290 *)D_801AB748;
    for (n = 2; n != 0; n--) {
        if (p->unk0 != 0) {
            idx = p->unk16;
            drawn = 0;
            if (D_801ADCD0.unk6488[idx >> 5] & (1 << (idx & 0x1F))) {
                SetRotMatrix((Mat8005BAA8 *)&D_801ADCD0.unk72CC);
                SetTransMatrix((Mat8005BAA8 *)((u8 *)D_801ADCD0.unk72EC - (u32)((Mat8005BAA8 *)0)->t));
                if (func_80060B08(dist, (Sv80060B08 *)&p->unk8, p->unk6A, p->unk6C)) {
                    func_8005D068(p->unk8.unk6 + 0x80, &p->unk8, &p->unk10, p->unk60, &p->unk148, p->unk15C, idx, 0x64, 0x78, p->unk6A, p->unk6C);
                    drawn = 1;
                }
            }
            k = p->unk30;
            if (k != -1 && (D_801ADCD0.unk6488[k >> 5] & (1 << (k & 0x1F)))) {
                SetRotMatrix((Mat8005BAA8 *)&D_801ADCD0.unk72CC);
                SetTransMatrix((Mat8005BAA8 *)((u8 *)D_801ADCD0.unk72EC - (u32)((Mat8005BAA8 *)0)->t));
                v.unk2 = p->unk2C;
                v.unk0 = p->unk8.unk0;
                v.unk4 = p->unk8.unk4;
                if (func_80060B08(dist, &v, p->unk6A, p->unk6C >> 2)) {
                    func_8005CE20(drawn, p->unk8.unk6 + 0x80, &v, &p->unk10, p->unk60, 0x64, 0x78);
                }
            }
        }
        p++;
    }
    e = D_801A4C68;
    for (n = 0x200; n != 0; n--) {
        if (e->unk6 != -1 && !(e->unk1C & 0x8000)) {
            if (e->unk1C & 1) {
                if (D_801ADCD0.unk72E0[0] >= e->unk0.unk0 + (e->unk22 << 8)
                    && e->unk0.unk0 + (e->unk25 << 8) >= D_801ADCD0.unk72E0[0]
                    && D_801ADCD0.unk72E0[1] >= e->unk0.unk2 + (e->unk23 << 8)
                    && e->unk0.unk2 + (e->unk26 << 8) >= D_801ADCD0.unk72E0[1]
                    && D_801ADCD0.unk72E0[2] >= e->unk0.unk4 + (e->unk24 << 8)
                    && e->unk0.unk4 + (e->unk27 << 8) >= D_801ADCD0.unk72E0[2]) {
                    if (e->unk1C & 2) {
                        func_8005DAFC(e->unk0.unk2 - D_801ADCD0.unk72E0[1], e->unk28, e->unk29);
                    } else if (e->unk1C & 8) {
                        func_8005D47C(e->unk6 + 0xA0, e, &D_801ADCD0.unk658C[D_801D4488[e->unkE].unk30_0]);
                    } else if (e->unk1C & 0x20) {
                        idx = e->unkE;
                        goto draw;
                    } else {
                        func_8005D3A8(e->unk6 + 0xA0, &e->unk8, &D_801ADCD0.unk658C[D_801D4488[e->unkE].unk30_0]);
                    }
                }
            } else {
                idx = e->unkE;
                if (D_801ADCD0.unk6488[idx >> 5] & (1 << (idx & 0x1F))) {
                    SetRotMatrix((Mat8005BAA8 *)&D_801ADCD0.unk72CC);
                    SetTransMatrix((Mat8005BAA8 *)((u8 *)D_801ADCD0.unk72EC - (u32)((Mat8005BAA8 *)0)->t));
                    if (func_80060B08(0xFA0, (Sv80060B08 *)&e->unk0, 0x1F4, 0x1F4)) {
                    draw:
                        func_8005C340(e->unk6 + 0xA0, &e->unk0, &e->unk8, &e->unk10, e->unk19, e->unk1A, 0, 0xFF, 0, D_80039C70, &D_80089F44, 0, idx, e->unk18 + 0x64, e->unk18 + 0x78, 0, 0);
                    }
                }
            }
        }
        e++;
    }
    func_80060C54(dist);
    dist <<= 1;
    q = D_801B645C;
    for (n = 0x100; n != 0; n--) {
        if (q->unk6 == 0) {
            idx = q->unkE;
            if (D_801ADCD0.unk6488[idx >> 5] & (1 << (idx & 0x1F))) {
                SetRotMatrix((Mat8005BAA8 *)&D_801ADCD0.unk72CC);
                SetTransMatrix((Mat8005BAA8 *)((u8 *)D_801ADCD0.unk72EC - (u32)((Mat8005BAA8 *)0)->t));
                switch (q->unk10) {
                case 0:
                    if (func_80060B08(dist, (Sv80060B08 *)&q->unk0, 0x1F4, 0x1F4)) {
                        func_8005C340(q->unkB8.p0.unk8, &q->unk0, &q->unkB8.p0.unk0, &q->unkB8.p0.unk24, q->unkB8.p0.unkA, q->unkB8.p0.unkC, 0, 0xFF, 0, D_80039C70, &q->unkB8.p0.unk10, q->unkB8.p0.unkE, idx, 0x64, 0x78, 0, 0);
                    }
                    break;
                case 1:
                    r = func_8005B7D4(&q->unk0);
                    if (!(r & func_8005B7D4(&q->unkB8.p1.unk0))) {
                        func_8005EB3C(&q->unk0, &q->unkB8.p1.unk0, &D_8008A884[q->unkB8.p1.unkC], &q->unkB8.p1.unk8, q->unkB8.p1.unkE);
                    }
                    break;
                case 2:
                    if (func_80060B08(dist, (Sv80060B08 *)&q->unk0, q->unkB8.p2.unk2, q->unkB8.p2.unk2)) {
                        func_8005F1E8(&q->unk0, &D_8008A884[q->unkB8.p2.unk0], &D_8008A884[q->unkB8.p2.unk0].unk8, q->unkB8.p2.unk2, q->unkB8.p2.unk4);
                    }
                    break;
                case 3:
                    if (func_80060B08(dist, (Sv80060B08 *)&q->unk0, q->unkB8.p3.unk16, q->unkB8.p3.unk16)) {
                        func_8005F7AC(&q->unk0, &q->unkB8.p3.unkE, &q->unkB8.p3.unk0, q->unkB8.p3.unk16);
                    }
                    break;
                case 4:
                    if (func_80060B08(dist, (Sv80060B08 *)&q->unk0, 0x1F4, 0x1F4)) {
                        func_8005CCB4(q->unkB8.p4.unk0, q->unkB8.p4.unk2, &q->unk0, &q->unkB8.p4.unk4, &q->unkB8.p4.unkC, &q->unkB8.p4.unk14, 0x64, 0x78);
                    }
                    break;
                case 5:
                    if (func_80060B08(dist, (Sv80060B08 *)&q->unk0, q->unkB8.p2.unk2, q->unkB8.p2.unk4)) {
                        func_8005F464(&q->unk0, &D_8008A884[q->unkB8.p2.unk0], q->unkB8.p2.unk2, q->unkB8.p2.unk4, q->unkB8.p2.unk6);
                    }
                    break;
                case 6:
                    if (func_80060B08(dist, (Sv80060B08 *)&q->unk0, q->unkB8.p6.unk6, q->unkB8.p6.unk6)) {
                        func_8005F1E8(&q->unk0, &D_8008A884[q->unkB8.p6.unk4], &q->unkB8.p6.unk0, q->unkB8.p6.unk6, q->unkB8.p6.unk8);
                    }
                    break;
                }
            }
        }
        q++;
    }
}

s32 func_80060AC4(s32 arg0, s32 arg1) {
    s32 flags;

    flags = 1;
    if (arg0 >= -0x4F) {
        flags = (arg0 >= 0x4F) * 2;
    }
    if (arg1 < -0x3C) {
        flags |= 4;
    } else if (arg1 >= 0x3C) {
        flags |= 8;
    }
    return flags;
}

s32 func_80060B08(s32 arg0, Sv80060B08 *arg1, s32 arg2, s32 arg3) {
    Vec80060B08 *v;
    s32 z;
    s32 q;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 r;

    v = (Vec80060B08 *)0x1F800300;
    gte_ldv0(arg1);
    gte_rtv0tr();
    gte_stlvnl(v);
    z = v->unk8 + arg2;
    v->unk8 = z;
    if (z > 0 && z <= arg0) {
        q = 0xA00000 / z;
        x = (v->unk0 * q) >> 16;
        y = (v->unk4 * q) >> 16;
        w = (arg2 * q) >> 16;
        h = (arg3 * q) >> 16;
        r = func_80060AC4(x - w, y);
        r &= func_80060AC4(x + w, y);
        r &= func_80060AC4(x - w, y - h);
        r &= func_80060AC4(x + w, y - h);
        return r == 0;
    }
    return 0;
}

void func_80060C54(s32 arg0) {
    Spad80060C54 *sp;
    Draw8005C910 *d;
    Elem80060C54 *e;
    Light8005BAA8 *l;
    Fr80060C54 *f;
    Ft48005C910 *p;
    s32 *src;
    s32 *dst;
    s32 i;
    s32 last;
    s32 li;
    s32 idx;
    s32 hit;
    u32 fog;
    s32 otz;

    sp = (Spad80060C54 *)0x1F800000;
    last = -1;
    d = &D_801ADCD0;
    src = (s32 *)&d->unk741C;
    dst = (s32 *)&sp->unk1C;
    sp->unk8 = d->unk0;
    sp->unk0 = D_801ADCCC[0]->unk8;
    sp->unk4 = D_801ADCCC[0]->unk4;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    d = &D_801ADCD0;
    src = (s32 *)&d->unk72CC;
    dst = (s32 *)&sp->unk3C;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    sp->unk14.unk0 = 0x1000;
    sp->unk14.unk4 = 0;
    sp->unk14.unk2 = 0;
    sp->unk64 = 0x100;
    sp->unk3C.t[0] = D_801ADCD0.unk72EC[0];
    sp->unk3C.t[1] = D_801ADCD0.unk72EC[1];
    sp->unk3C.t[2] = D_801ADCD0.unk72EC[2];
    sp->unk68 = D_801ADCD0.unk72E0[0];
    sp->unk6A = D_801ADCD0.unk72E0[1];
    sp->unk6C = D_801ADCD0.unk72E0[2];
    e = D_801ADCD0.unk747C;
    do {
        if (e->unk0.unk6 != -1) {
            idx = e->unk8;
            hit = D_801ADCD0.unk6488[idx >> 5] & (1 << (idx & 0x1F));
            if (hit != 0) {
                gte_SetRotMatrix(&sp->unk3C);
                gte_SetTransMatrix(&sp->unk3C);
                if (func_80060B08(arg0, &e->unk0, 500, 500) != 0) {
                    li = D_801D4488[e->unk8].unk30_0;
                    if (li != last) {
                        last = li;
                        l = &D_801ADCD0.unk658C[last];
                        SetBackColor(l->unk62, l->unk63, l->unk64);
                        fog = l->unk66;
                        sp->unk5C = fog;
                        if (fog != 0) {
                            SetFogNearFar((fog * 2) >> 4, (fog * 2) >> 2, 0x50);
                        }
                    }
                    sp->unkC.unk0 = e->unk0.unk0 - sp->unk68;
                    sp->unkC.unk2 = e->unk0.unk2 - sp->unk6A;
                    sp->unkC.unk4 = e->unk0.unk4 - sp->unk6C;
                    gte_ldv0(&sp->unkC);
                    gte_rtv0();
                    gte_stlvnl(sp->unk1C.t);
                    gte_SetRotMatrix(&sp->unk1C);
                    gte_SetTransMatrix(&sp->unk1C);
                    p = (Ft48005C910 *)sp->unk0;
                    sp->unk0 += sizeof(Ft48005C910);
                    f = D_800896FC[e->unk0.unk6] + e->unkA + e->unkD;
                    gte_ldv3(&f->unk10, &f->unk18, &f->unk20);
                    gte_rtpt();
                    p->unkC = f->unk4;
                    p->unk14 = f->unk8;
                    gte_stsxy3(&p->unk8, &p->unk10, &p->unk18);
                    gte_stszotz(&otz);
                    if (otz != 0) {
                        if (sp->unk5C == 0) {
                            sp->unk60 = 0;
                        } else {
                            gte_stdp(&sp->unk60);
                        }
                        gte_ldv0(&f->unk28);
                        gte_rtps();
                        p->unk1C = f->unkC;
                        p->unk24 = f->unkE;
                        p->tag.len = 9;
                        gte_stsxy(&p->unk20);
                        gte_ldv0(&sp->unk14);
                        gte_ldrgb(f);
                        gte_lddp(sp->unk60);
                        gte_ncds();
                        gte_strgb(&p->unk4);
                        otz >>= 1;
                        if (sp->unkC.unk2 <= 0) {
                            otz += 0x78;
                        } else {
                            otz += 0x64;
                        }
                        p->tag.addr = sp->unk8[otz];
                        sp->unk8[otz] = (sp->unk8[otz] & 0xFF000000) | ((u32)p & 0xFFFFFF);
                        if (e->unkC != 0 && (u32)D_801B4114 % e->unkC == 0) {
                            e->unkD++;
                            if (e->unkD >= e->unkB) {
                                e->unkD = 0;
                            }
                        }
                    } else {
                        sp->unk0 -= sizeof(Ft48005C910);
                    }
                }
            }
        }
        e++;
    } while (--sp->unk64 != 0);
    D_801ADCCC[0]->unk8 = sp->unk0;
}

void func_800611D0(void) {
    Obj800611D0 *s0;
    Elem8007C7B4 *e;
    Elem8007A240 *p;
    s32 i;

    func_800513B4();
    func_80050888();
    s0 = (Obj800611D0 *)&D_801B4104;
    if (s0->unk0 == 0) {
        return;
    }
    if (D_80039D18->unk2D8 == 0) {
        return;
    }
    if (D_80039D18->unk394->unk3C == 0x20) {
        return;
    }
    SetRotMatrix(&s0->unkE98);
    SetTransMatrix((Mat8005BAA8 *)((u8 *)s0->unkEB8 - (u32)((Mat8005BAA8 *)0)->t));
    e = &D_80039D18->unk2DA[D_80039D18->unk18];
    switch (e->unk0) {
        case 0:
            if (!(e->unkC & 4)) {
                func_80051D14(D_80039D18->unk84);
            }
            func_80051878(e, D_80039D18->unk84);
            break;
        case 1:
            i = 8;
            p = D_80039D18->unk84;
            do {
                func_80052020(p);
                p++;
                i--;
            } while (i != 0);
            func_80052244((s32 *)D_80039D18->unk80);
            func_80051878(e, NULL);
            break;
        case 2:
            if (D_80039D18->unk394->unk3C == 0x22 ||
                D_80039D18->unk27A == 1 ||
                D_80039D18->unk27A == 3 ||
                (D_80039D18->unk27A == 2 && D_80039D18->unk394->unk3D != 0xC0)) {
                func_80052368(D_80039D18->unk84);
                func_80051878(e, D_80039D18->unk84);
            }
            break;
    }
}

void func_800613A0(s32 arg0, s32 arg1, s32 arg2) {
    Cv80067EBC *dst;
    Cv80067EBC *src;

    dst = (Cv80067EBC *)(&D_8008CB48[arg0 * 128] + arg1 * 4);
    src = (Cv80067EBC *)(&D_8008970C[arg0 * 128] + arg1 * 4);
    do {
        *dst++ = *src++;
    } while (--arg2 != 0);
}

void func_800613F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Cv80067EBC *dst;
    Cv80067EBC *src;
    s32 val;

    dst = (Cv80067EBC *)(&D_8008CB48[arg0 * 128] + arg1 * 4);
    src = (Cv80067EBC *)(&D_8008970C[arg0 * 128] + arg1 * 4);
    do {
        val = ((src->unk0 * arg3) >> 12) + 0x40;
        if (val >= 0x100) {
            val = 0xFF;
        }
        dst->unk0 = val;
        val = ((src->unk1 * arg3) >> 12) + 0x40;
        if (val >= 0x100) {
            val = 0xFF;
        }
        dst->unk1 = val;
        val = ((src->unk2 * arg3) >> 12) + 0x40;
        if (val >= 0x100) {
            val = 0xFF;
        }
        dst->unk2 = val;
        dst++;
        src++;
    } while (--arg2 != 0);
}

void func_800614C8(void) {
    func_800613F4(0, 1, 8, (rsin(D_801B4114 << 9) + 0x1400) >> 1);
}

void func_80061508(Elem8007229C *arg0, s32 arg1) {
    Rec80061508 pos;
    Obj80052658 *obj;
    u32 flags;
    s32 mask;
    s32 i;
    Rec80061508 *rec;
    s32 rot;
    s32 attr;
    u16 f;
    Cur80061508 *cur;
    s32 idx;

    flags = ((u32 *)&arg0->unk2C)[1];
    if ((flags & 0x0F000000) == 0) {
        return;
    }
    idx = arg0->unk1E + 0x104;
    obj = D_801ADCDC[idx];
    mask = flags >> 24;
    rot = arg0->unk16;
    cur = (Cur80061508 *)&D_801ADCD8;
    cur->unk0 = (Hdr80061508 *)((u8 *)obj + obj->unk8);
    rec = ((Hdr80061508 *)D_801ADCD8)->unk24;
    mask &= 0xF;
    i = 4;
    do {
        if (mask & 1) {
            func_8001380C((Sub8004DE88 *)rec, (Sub8004DE88 *)&pos, rot);
            pos.unk0 = arg0->unk10 + (pos.unk0 >> 2);
            pos.unk2 = arg0->unk12 + (pos.unk2 >> 2);
            pos.unk4 = arg0->unk14 + (pos.unk4 >> 2);
            f = rec->unk8;
            attr = f & 0xFF;
            func_80055BA0((s32)arg0, (Obj80083FDC *)&pos, attr, arg1, (f & 0x8000) ? 0xFFFF : -2,
                          D_80089F0C[arg0->unk30_28][rec->unkA], rec->unk6 >> 2);
        }
        mask >>= 1;
        rec++;
    } while (--i != 0);
}

void func_80061698(void) {
    Elem8007229C *e;
    u16 *p;
    s32 i;
    s32 val;
    s32 idx;

    e = D_801ADCD0.unk72B8;
    if (e == NULL) {
        return;
    }
    func_80061508(e, e - D_801D4488);
    i = e->unk26;
    p = e->unk28;
    while (--i != -1) {
        val = *p++;
        idx = val & 0x1FF;
        if (D_801ADCD0.unk6488[idx >> 5] & (1 << (val & 0x1F))) {
            func_80061508(&D_801D4488[idx], idx);
        }
    }
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8006176C);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80061AD4);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800622D8);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80062324);

void func_80062348(u8 *arg0, Cv80067EBC *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80062368);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80062CB4);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80062E70);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80062EC4);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800638C4);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800638E8);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80063904);

void func_80063928(u8 *arg0, Cv80067EBC *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80063948);

void func_80063960(u16 arg0, s32 arg1) {
    Spad80063960 *sp;
    Vtx8005C910 *vtx;
    Vtx8005C910 *v0;
    Vtx8005C910 *v1;
    Vtx8005C910 *v2;
    Vtx8005C910 *v3;
    u32 *pk;
    Gt480063960 *p;
    s32 z;
    u8 *nrm;

    sp = (Spad80063960 *)0x1F800000;
    sp->unk10 = (Part8005C910 *)((D_801ADCD0.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    if (sp->unk10->unk14 == 0) {
        return;
    }
    sp->unk1C = sp->unk10->unk14;
    sp->unk2C = sp->unk2D = sp->unk2E = 0x40;
    sp->unk24 = D_801A4964 + 0xF;
    sp->unk28 = D_801A4964 + 3;
    sp->unk20 = D_801ADCD0.unk0 + arg1;
    vtx = D_801ADCD0.unk670;
    if (D_801B4F5C == 0) {
        func_80063EC4(sp->unk10->unk0, sp->unk10->unk4);
    } else {
        func_80062E70(sp->unk10->unk0, sp->unk10->unk4);
    }
    nrm = sp->unk10->unk8;
    sp->unk18 = D_801AE2EC;
    sp->unk14 = nrm;
    pk = sp->unk10->unk10;
    sp->unk4 = D_801ADCCC[0]->unk8;
    sp->unk8 = D_801ADCCC[0]->unk4;
    do {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFC) {
        case 0x24:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unkE);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk10);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            func_80063904(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800638C4(sp->unk14 + ((Pk8005C910 *)pk)->unkC, &v0->unk8, v0->unkC);
            p = (Gt480063960 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063960);
            gte_strgb(&p->unk4);
            func_800638E8(&v1->unk8, v1->unkC);
            p->unk8 = v0->unk0;
            p->unk14 = v1->unk0;
            p->unk20 = v2->unk0;
            gte_strgb(&p->unk10);
            func_800638E8(&v2->unk8, v2->unkC);
            p->unkC = ((Pk8005C910 *)pk)->unk0;
            p->unk18 = ((Pk8005C910 *)pk)->unk4;
            p->unk24 = ((Pk8005C910 *)pk)->unk8;
            p->tag.len = 9;
            p->unk4.c.code = (sp->unkC.b.mode & 2) | 0x34;
            z = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk24) + (s8)sp->unkC.b.unk0 * 4;
            p->tag.addr = sp->unk20[z];
            sp->unk20[z] = (sp->unk20[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
            gte_strgb(&p->unk1C);
            break;
        case 0x2C:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk14);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            func_80063904(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800638C4(sp->unk14 + ((Pk8005C910 *)pk)->unk10, &v0->unk8, v0->unkC);
        quad:
            p = (Gt480063960 *)sp->unk4;
            v3 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk18);
            sp->unk4 += sizeof(Gt480063960);
            gte_strgb(&p->unk4);
            func_800638E8(&v1->unk8, v1->unkC);
            p->unk8 = v0->unk0;
            p->unk14 = v1->unk0;
            p->unk20 = v2->unk0;
            p->unk2C = v3->unk0;
            gte_strgb(&p->unk10);
            func_800638E8(&v2->unk8, v2->unkC);
            p->unkC = ((Pk8005C910 *)pk)->unk0;
            p->unk18 = ((Pk8005C910 *)pk)->unk4;
            p->unk24 = ((Pk8005C910 *)pk)->unk8;
            p->unk30 = ((Pk8005C910 *)pk)->unkC;
            gte_strgb(&p->unk1C);
            func_800638E8(&v3->unk8, v3->unkC);
            p->tag.len = 0xC;
            p->unk4.c.code = (sp->unkC.b.mode & 2) | 0x3C;
            z = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk28) + (s8)sp->unkC.b.unk0 * 4;
            p->tag.addr = sp->unk20[z];
            sp->unk20[z] = (sp->unk20[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
            gte_strgb(&p->unk28);
            break;
        case 0x6C:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            func_800638C4(sp->unk14 + ((Pk8005C910 *)pk)->unk10, &v0->unk8, v0->unkC);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk14);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            goto quad;
        }
        pk += sp->unkC.b.len;
    } while (--sp->unk1C != 0);
    D_801ADCCC[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80063EC4);

void func_80063F18(u16 arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4) {
    func_80064B94(arg2);
    if (arg3 == 0) {
        func_800640A4(arg0, arg1, arg4);
    } else {
        func_800653F8(arg0, arg1, arg3, arg4);
    }
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80063F94);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80064040);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80064064);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80064088);

void func_800640A4(u16 arg0, s32 arg1, s32 arg2) {
    Spad800640A4 *sp;
    Vtx8005C910 *vtx;
    Vtx8005C910 *v0;
    Vtx8005C910 *v1;
    Vtx8005C910 *v2;
    Vtx8005C910 *v3;
    u32 *pk;
    Prim800640A4 p;
    s32 z;

    sp = (Spad800640A4 *)0x1F800000;
    sp->unk28 = 0;
    sp->unk20 = D_801A4964 + 0xF;
    sp->unk24 = D_801A4964 + 3;
    sp->unk1C = D_801ADCD0.unk0 + arg1;
    sp->unk10 = (Part8005C910 *)((D_801ADCD0.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_801ADCD0.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_800665A8();
    gte_ldrgb(&sp->unkE0);
    if (arg2 != 0) {
        func_80063F94(sp->unk10->unk4 + sp->unk10->unk6);
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        func_80063F94(sp->unk10->unk4);
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    sp->unk18 = sp->unk10->unk14;
    if (arg2 != 0) {
        sp->unk18 += sp->unk10->unkE & 0x1FF;
    }
    sp->unk4 = D_801ADCCC[0]->unk8;
    sp->unk8 = D_801ADCCC[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFC) {
        case 0x24: {
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unkE);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk10);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            func_80064040(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk8005C910 *)pk)->unkC);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.f3 = (Ft38005C910 *)sp->unk4;
            sp->unk4 += sizeof(Ft38005C910);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unkC = ((Pk8005C910 *)pk)->unk0;
            p.f3->unk14 = ((Pk8005C910 *)pk)->unk4;
            p.f3->unk1C = ((Pk8005C910 *)pk)->unk8;
            p.f3->tag.len = 7;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f3 & 0xFFFFFF);
                gte_strgb(&p.f3->unk4);
                p.f3->unk4.c.code = sp->unkC.b.mode & 0xFE;
            }
            break;
        }
        case 0x2C: {
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk14);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            func_80064040(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk8005C910 *)pk)->unk10);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.f4 = (Ft48005C910 *)sp->unk4;
            v3 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk18);
            sp->unk4 += sizeof(Ft48005C910);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unkC = ((Pk8005C910 *)pk)->unk0;
            p.f4->unk14 = ((Pk8005C910 *)pk)->unk4;
            p.f4->unk1C = ((Pk8005C910 *)pk)->unk8;
            p.f4->unk24 = ((Pk8005C910 *)pk)->unkC;
            p.f4->tag.len = 9;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.c.code = sp->unkC.b.mode & 0xFE;
            }
            break;
        }
        case 0x34: {
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unkE);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            func_80064040(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + ((Pk8005C910 *)pk)->unkC, sp->unk14 + ((Pk8005C910 *)pk)->unk10, sp->unk14 + ((Pk8005C910 *)pk)->unk14);
            gte_lddp(v0->unkC);
            gte_ncdt();
            p.g3 = (Gt380063960 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063960);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            p.g3->unkC = ((Pk8005C910 *)pk)->unk0;
            p.g3->unk18 = ((Pk8005C910 *)pk)->unk4;
            p.g3->unk24 = ((Pk8005C910 *)pk)->unk8;
            p.g3->tag.len = 9;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g3 & 0xFFFFFF);
                gte_strgb3(&p.g3->unk4, &p.g3->unk10, &p.g3->unk1C);
                p.g3->unk4.c.code = sp->unkC.b.mode & 0xFE;
            }
            break;
        }
        case 0x3C: {
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk1A);
            func_80064040(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + ((Pk8005C910 *)pk)->unk10, sp->unk14 + ((Pk8005C910 *)pk)->unk14, sp->unk14 + ((Pk8005C910 *)pk)->unk18);
            gte_lddp(v0->unkC);
            gte_ncdt();
            p.g4 = (Gt480063960 *)sp->unk4;
            v3 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk1E);
            sp->unk4 += sizeof(Gt480063960);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            gte_strgb3(&p.g4->unk4, &p.g4->unk10, &p.g4->unk1C);
            gte_ldv0(sp->unk14 + ((Pk8005C910 *)pk)->unk1C);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.g4->unkC = ((Pk8005C910 *)pk)->unk0;
            p.g4->unk18 = ((Pk8005C910 *)pk)->unk4;
            p.g4->unk24 = ((Pk8005C910 *)pk)->unk8;
            p.g4->unk30 = ((Pk8005C910 *)pk)->unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.c.code = sp->unkC.b.mode & 0xFE;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g4 & 0xFFFFFF);
                gte_strgb(&p.g4->unk28);
            }
            break;
        }
        case 0xA4: {
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((PkF3800640A4 *)pk)->unk10);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((PkF3800640A4 *)pk)->unk12);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((PkF3800640A4 *)pk)->unk14);
            p.f3 = (Ft38005C910 *)sp->unk4;
            sp->unk4 += sizeof(Ft38005C910);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unk4.w = ((PkF3800640A4 *)pk)->unkC;
            p.f3->unkC = ((PkF3800640A4 *)pk)->unk0;
            p.f3->unk14 = ((PkF3800640A4 *)pk)->unk4;
            p.f3->unk1C = ((PkF3800640A4 *)pk)->unk8;
            p.f3->tag.len = 7;
            p.f3->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f3 & 0xFFFFFF);
            }
            break;
        }
        case 0xAC: {
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((PkF4800640A4 *)pk)->unk14);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((PkF4800640A4 *)pk)->unk16);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((PkF4800640A4 *)pk)->unk18);
            v3 = (Vtx8005C910 *)((u8 *)vtx + ((PkF4800640A4 *)pk)->unk1A);
            p.f4 = (Ft48005C910 *)sp->unk4;
            sp->unk4 += sizeof(Ft48005C910);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unk4.w = ((PkF4800640A4 *)pk)->unk10;
            p.f4->unkC = ((PkF4800640A4 *)pk)->unk0;
            p.f4->unk14 = ((PkF4800640A4 *)pk)->unk4;
            p.f4->unk1C = ((PkF4800640A4 *)pk)->unk8;
            p.f4->unk24 = ((PkF4800640A4 *)pk)->unkC;
            p.f4->tag.len = 9;
            p.f4->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
            }
            break;
        }
        }
        pk += sp->unkC.b.len;
    }
    D_801ADCCC[0]->unk8 = sp->unk4;
}

void func_80064B94(s32 arg0) {
    Spad80064B94 *sp;
    Elem80064B94 *e;
    Mat80064B94 *m;
    s32 n;
    s32 shift = 0;

    sp = (Spad80064B94 *)0x1F800000;
    m = sp->unk5C;
    e = D_801B614C.unk0;
    n = D_801B614C.unk304;
    sp->unkDC = 0;
    for (n--; n != -1; n--) {
        if (arg0 & 1) {
            m->unk0 = e->unkC << (shift = D_801A4964);
            m->unk2 = e->unkE << shift;
            m->unk4 = e->unk10 << shift;
            m->unk8 = e->unk14 << shift;
            m->unk10 = e->unk1C << shift;
            m->unkA = e->unk16 << shift;
            m->unk12 = e->unk1E << shift;
            m->unkC = e->unk18 << shift;
            m->unk14 = e->unk20 << shift;
            m->unk18 = e->unk24;
            m->unk1C = e->unk2C << shift;
            m++;
            if (++sp->unkDC >= 4) {
                return;
            }
        }
        arg0 = (u32)arg0 >> 1;
        e++;
    }
}

void func_80064CC8(Obj80064CC8 *arg0, Mdl80064CC8 *arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5, s32 arg6) {
    Spad80064B94 *sp;
    Joint80064CC8 *j;
    s32 *src;
    s32 *dst;
    s32 n;
    s32 i;
    s32 idx;

    sp = (Spad80064B94 *)0x1F800000;
    j = arg0->unk20;
    n = arg1->unk5;
    func_80064B94(arg3);
    src = (s32 *)&D_800AD348;
    dst = (s32 *)&sp->unkEC;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    sp->unkEC.t[0] = D_800AD348.t[0];
    sp->unkEC.t[1] = D_800AD348.t[1];
    sp->unkEC.t[2] = D_800AD348.t[2];
    for (n--; n != -1; n--) {
        if (j->unk12 >= 0) {
            gte_SetRotMatrix(&sp->unkEC);
            gte_SetTransMatrix(&sp->unkEC);
            gte_ldlv0(j->unk28.t);
            gte_rtv0tr();
            gte_stlvnl(sp->unk12C);
            gte_ldclmv(&j->unk28.m[0][0]);
            gte_rtir();
            gte_stclmv(&sp->unk10C.m[0][0]);
            gte_ldclmv(&j->unk28.m[0][1]);
            gte_rtir();
            gte_stclmv(&sp->unk10C.m[0][1]);
            gte_ldclmv(&j->unk28.m[0][2]);
            gte_rtir();
            gte_stclmv(&sp->unk10C.m[0][2]);
            gte_SetRotMatrix(&sp->unk10C);
            gte_SetTransMatrix((Mat8005BAA8 *)((u8 *)sp->unk12C - 0x14));
            idx = j->unk12 + arg6;
            D_801ADCD0.unk61C = *(s32 *)((u8 *)&((Elem80064CC8 *)D_801ADCD0.unk8)->unkC + (idx << 5) - (idx << 2));
            if (arg4 == 0) {
                func_800640A4(idx, arg2, (1 << j->unk12) & arg5);
            } else {
                func_800653F8(idx, arg2, arg4, (1 << j->unk12) & arg5);
            }
        }
        j++;
    }
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80064FD4);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80065324);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80065348);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8006537C);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800653A0);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800653D8);

void func_800653F8(u16 arg0, s32 arg1, u16 arg2, s32 arg3) {
    Spad800640A4 *sp;
    Vtx8005C910 *vtx;
    Vtx8005C910 *v0;
    Vtx8005C910 *v1;
    Vtx8005C910 *v2;
    Vtx8005C910 *v3;
    u32 *pk;
    Prim800640A4 p;
    s32 z;

    sp = (Spad800640A4 *)0x1F800000;
    sp->unk28 = 0;
    sp->unk20 = D_801A4964 + 0xF;
    sp->unk24 = D_801A4964 + 3;
    sp->unk1C = D_801ADCD0.unk0 + arg1;
    sp->unk10 = (Part8005C910 *)((D_801ADCD0.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_801ADCD0.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_800665A8();
    func_80064FD4(sp, arg2, arg3);
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    if (arg3 != 0) {
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk4 = D_801ADCCC[0]->unk8;
    sp->unk8 = D_801ADCCC[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFD) {
        case 0x25:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unkE);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk10);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            func_80065324(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk8005C910 *)pk)->unkC);
            gte_ncs();
            p.g3 = (Gt380063960 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063960);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            func_800653D8(&sp->unkE4);
            func_80065348(&sp->unkE4, &v0->unk8, v0->unkC);
            gte_strgb(&p.g3->unk4);
            func_80065348(&sp->unkE4, &v1->unk8, v1->unkC);
            p.g3->unkC = ((Pk8005C910 *)pk)->unk0;
            p.g3->unk18 = ((Pk8005C910 *)pk)->unk4;
            p.g3->unk24 = ((Pk8005C910 *)pk)->unk8;
            gte_strgb(&p.g3->unk10);
            func_80065348(&sp->unkE4, &v2->unk8, v2->unkC);
            p.g3->tag.len = 9;
            p.g3->unk4.c.code = (sp->unkC.b.mode & 2) | 0x34;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g3 & 0xFFFFFF);
                gte_strgb(&p.g3->unk1C);
            }
            break;
        case 0x2D:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk14);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            func_80065324(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk8005C910 *)pk)->unk10);
            gte_ncs();
            p.g4 = (Gt480063960 *)sp->unk4;
            v3 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk18);
            sp->unk4 += sizeof(Gt480063960);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            func_800653D8(&sp->unkE4);
            func_80065348(&sp->unkE4, &v0->unk8, v0->unkC);
            gte_strgb(&p.g4->unk4);
            func_80065348(&sp->unkE4, &v1->unk8, v1->unkC);
            gte_strgb(&p.g4->unk10);
            func_80065348(&sp->unkE4, &v2->unk8, v2->unkC);
            p.g4->unkC = ((Pk8005C910 *)pk)->unk0;
            p.g4->unk18 = ((Pk8005C910 *)pk)->unk4;
            p.g4->unk24 = ((Pk8005C910 *)pk)->unk8;
            p.g4->unk30 = ((Pk8005C910 *)pk)->unkC;
            gte_strgb(&p.g4->unk1C);
            func_80065348(&sp->unkE4, &v3->unk8, v3->unkC);
            p.g4->tag.len = 0xC;
            p.g4->unk4.c.code = (sp->unkC.b.mode & 2) | 0x3C;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g4 & 0xFFFFFF);
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0x35:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unkE);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            func_80065324(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_8006537C(sp->unk14 + ((Pk8005C910 *)pk)->unkC, &v0->unk8, v0->unkC);
            p.g3 = (Gt380063960 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063960);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            gte_strgb(&p.g3->unk4);
            func_8006537C(sp->unk14 + ((Pk8005C910 *)pk)->unk10, &v1->unk8, v1->unkC);
            gte_strgb(&p.g3->unk4);
            gte_strgb(&p.g3->unk10);
            func_8006537C(sp->unk14 + ((Pk8005C910 *)pk)->unk14, &v2->unk8, v2->unkC);
            p.g3->unkC = ((Pk8005C910 *)pk)->unk0;
            p.g3->unk18 = ((Pk8005C910 *)pk)->unk4;
            p.g3->unk24 = ((Pk8005C910 *)pk)->unk8;
            p.g3->tag.len = 9;
            p.g3->unk4.c.code = sp->unkC.b.mode & 0xFE;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g3 & 0xFFFFFF);
                gte_strgb(&p.g3->unk1C);
            }
            break;
        case 0x3D:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk1A);
            func_80065324(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_8006537C(sp->unk14 + ((Pk8005C910 *)pk)->unk10, &v0->unk8, v0->unkC);
            v3 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk1E);
            p.g4 = (Gt480063960 *)sp->unk4;
            sp->unk4 += sizeof(Gt480063960);
            gte_strgb(&p.g4->unk4);
            func_8006537C(sp->unk14 + ((Pk8005C910 *)pk)->unk14, &v1->unk8, v1->unkC);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            gte_strgb(&p.g4->unk10);
            func_8006537C(sp->unk14 + ((Pk8005C910 *)pk)->unk18, &v2->unk8, v2->unkC);
            gte_strgb(&p.g4->unk1C);
            func_8006537C(sp->unk14 + ((Pk8005C910 *)pk)->unk1C, &v3->unk8, v3->unkC);
            p.g4->unkC = ((Pk8005C910 *)pk)->unk0;
            p.g4->unk18 = ((Pk8005C910 *)pk)->unk4;
            p.g4->unk24 = ((Pk8005C910 *)pk)->unk8;
            p.g4->unk30 = ((Pk8005C910 *)pk)->unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.c.code = sp->unkC.b.mode & 0xFE;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g4 & 0xFFFFFF);
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0x24:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unkE);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk10);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            func_80065324(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_8006537C(sp->unk14 + ((Pk8005C910 *)pk)->unkC, &sp->unkE0, v0->unkC);
            p.f3 = (Ft38005C910 *)sp->unk4;
            sp->unk4 += sizeof(Ft38005C910);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unkC = ((Pk8005C910 *)pk)->unk0;
            p.f3->unk14 = ((Pk8005C910 *)pk)->unk4;
            p.f3->unk1C = ((Pk8005C910 *)pk)->unk8;
            p.f3->tag.len = 7;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f3 & 0xFFFFFF);
                gte_strgb(&p.f3->unk4);
                p.f3->unk4.c.code = sp->unkC.b.mode;
            }
            break;
        case 0x2C:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk14);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            func_80065324(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_8006537C(sp->unk14 + ((Pk8005C910 *)pk)->unk10, &sp->unkE0, v0->unkC);
            p.f4 = (Ft48005C910 *)sp->unk4;
            v3 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk18);
            sp->unk4 += sizeof(Ft48005C910);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unkC = ((Pk8005C910 *)pk)->unk0;
            p.f4->unk14 = ((Pk8005C910 *)pk)->unk4;
            p.f4->unk1C = ((Pk8005C910 *)pk)->unk8;
            p.f4->unk24 = ((Pk8005C910 *)pk)->unkC;
            p.f4->tag.len = 9;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.c.code = sp->unkC.b.mode;
            }
            break;
        case 0x34:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unkE);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            func_80065324(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800653A0(sp->unk14 + ((Pk8005C910 *)pk)->unkC, sp->unk14 + ((Pk8005C910 *)pk)->unk10, sp->unk14 + ((Pk8005C910 *)pk)->unk14, &sp->unkE0, v0->unkC);
            p.g3 = (Gt380063960 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063960);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            p.g3->unkC = ((Pk8005C910 *)pk)->unk0;
            p.g3->unk18 = ((Pk8005C910 *)pk)->unk4;
            p.g3->unk24 = ((Pk8005C910 *)pk)->unk8;
            p.g3->tag.len = 9;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g3 & 0xFFFFFF);
                gte_strgb3(&p.g3->unk4, &p.g3->unk10, &p.g3->unk1C);
                p.g3->unk4.c.code = sp->unkC.b.mode;
            }
            break;
        case 0x3C:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk12);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk16);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk1A);
            func_80065324(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800653A0(sp->unk14 + ((Pk8005C910 *)pk)->unk10, sp->unk14 + ((Pk8005C910 *)pk)->unk14, sp->unk14 + ((Pk8005C910 *)pk)->unk18, &sp->unkE0, v0->unkC);
            p.g4 = (Gt480063960 *)sp->unk4;
            v3 = (Vtx8005C910 *)((u8 *)vtx + ((Pk8005C910 *)pk)->unk1E);
            sp->unk4 += sizeof(Gt480063960);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            gte_strgb3(&p.g4->unk4, &p.g4->unk10, &p.g4->unk1C);
            func_8006537C(sp->unk14 + ((Pk8005C910 *)pk)->unk1C, &sp->unkE0, v0->unkC);
            p.g4->unkC = ((Pk8005C910 *)pk)->unk0;
            p.g4->unk18 = ((Pk8005C910 *)pk)->unk4;
            p.g4->unk24 = ((Pk8005C910 *)pk)->unk8;
            p.g4->unk30 = ((Pk8005C910 *)pk)->unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.c.code = sp->unkC.b.mode;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g4 & 0xFFFFFF);
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0xA4:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((PkF3800640A4 *)pk)->unk10);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((PkF3800640A4 *)pk)->unk12);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((PkF3800640A4 *)pk)->unk14);
            p.f3 = (Ft38005C910 *)sp->unk4;
            sp->unk4 += sizeof(Ft38005C910);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unk4.w = ((PkF3800640A4 *)pk)->unkC;
            p.f3->unkC = ((PkF3800640A4 *)pk)->unk0;
            p.f3->unk14 = ((PkF3800640A4 *)pk)->unk4;
            p.f3->unk1C = ((PkF3800640A4 *)pk)->unk8;
            p.f3->tag.len = 7;
            p.f3->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f3 & 0xFFFFFF);
            }
            break;
        case 0xAC:
            v0 = (Vtx8005C910 *)((u8 *)vtx + ((PkF4800640A4 *)pk)->unk14);
            v1 = (Vtx8005C910 *)((u8 *)vtx + ((PkF4800640A4 *)pk)->unk16);
            v2 = (Vtx8005C910 *)((u8 *)vtx + ((PkF4800640A4 *)pk)->unk18);
            v3 = (Vtx8005C910 *)((u8 *)vtx + ((PkF4800640A4 *)pk)->unk1A);
            p.f4 = (Ft48005C910 *)sp->unk4;
            sp->unk4 += sizeof(Ft48005C910);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unk4.w = ((PkF4800640A4 *)pk)->unk10;
            p.f4->unkC = ((PkF4800640A4 *)pk)->unk0;
            p.f4->unk14 = ((PkF4800640A4 *)pk)->unk4;
            p.f4->unk1C = ((PkF4800640A4 *)pk)->unk8;
            p.f4->unk24 = ((PkF4800640A4 *)pk)->unkC;
            p.f4->tag.len = 9;
            p.f4->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
            }
            break;
        }
        pk += sp->unkC.b.len;
    }
    D_801ADCCC[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80066580);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800665A8);

s32 func_8006678C(Obj8006678C *arg0, s32 arg1) {
    Sv8006678C lo;
    Sv8006678C hi;
    s32 lzc;
    Spad8006678C *sp;
    Sv8006678C *v;
    Elem8006678C *c;
    s32 i;
    s32 d;
    s32 x;
    s32 e;

    sp = (Spad8006678C *)0x1F800000;
    sp->unk4 = 0;
    sp->unk0 = D_801B614C.unk304;
    if (sp->unk0 != 0) {
        sp->unkC = D_801B614C.unk0;
        sp->unk18 = arg0->unk18;
        do {
            if ((sp->unkC->unk2A & 1) && sp->unkC->unk0 != arg0 && sp->unkC->unkA == 0
                && sp->unk18.unk0.unk0 < sp->unkC->unk4 + sp->unkC->unk2C
                && sp->unk18.unk8.unk0 > sp->unkC->unk4 - sp->unkC->unk2C
                && sp->unk18.unk0.unk2 < sp->unkC->unk6 + sp->unkC->unk2C
                && sp->unk18.unk8.unk2 > sp->unkC->unk6 - sp->unkC->unk2C
                && sp->unk18.unk0.unk4 < sp->unkC->unk8 + sp->unkC->unk2C
                && sp->unk18.unk8.unk4 > sp->unkC->unk8 - sp->unkC->unk2C) {
                if (sp->unk4 == 0) {
                    c = D_801AE340;
                    v = (Sv8006678C *)D_801AE2EC;
                    sp->unk84 = &D_8008CB48[(arg0->unk30 >> 28) << 7];
                    sp->unk10 = arg0->unk10;
                    i = arg1;
                    do {
                        c->unk8.w = *(s32 *)(sp->unk84 + v->unk6);
                        if (v->unk6 != 0) {
                            c->unk8.c[3] = 1;
                        }
                        c++;
                        v++;
                    } while (--i != 0);
                    func_80013AFC(sp->unk10.unk6 << 10, &sp->unk64);
                    SetRotMatrix(&sp->unk64);
                    sp->unk64.t[2] = 0;
                    sp->unk64.t[1] = 0;
                    sp->unk64.t[0] = 0;
                    SetTransMatrix(&sp->unk64);
                }
                sp->unk28.unk0 = (sp->unkC->unk4 - sp->unk10.unk0) << 2;
                sp->unk28.unk2 = (sp->unkC->unk6 - sp->unk10.unk2) << 2;
                sp->unk28.unk4 = (sp->unkC->unk8 - sp->unk10.unk4) << 2;
                gte_ldv0(&sp->unk28);
                gte_rtv0tr();
                gte_stlvnl(sp->unk30);
                v = (Sv8006678C *)D_801AE2EC;
                lo.unk0 = sp->unk30[0] - (sp->unkC->unk2C << 2);
                hi.unk0 = sp->unk30[0] + (sp->unkC->unk2C << 2);
                lo.unk2 = sp->unk30[1] - (sp->unkC->unk2C << 2);
                hi.unk2 = sp->unk30[1] + (sp->unkC->unk2C << 2);
                lo.unk4 = sp->unk30[2] - (sp->unkC->unk2C << 2);
                hi.unk4 = sp->unk30[2] + (sp->unkC->unk2C << 2);
                sp->unk40 = D_801AE340;
                sp->unk8 = arg1;
                do {
                    if (v->unk0 > lo.unk0 && v->unk0 < hi.unk0
                        && v->unk2 > lo.unk2 && v->unk2 < hi.unk2
                        && v->unk4 > lo.unk4 && v->unk4 < hi.unk4) {
                        sp->unk44[0] = v->unk0 - sp->unk30[0];
                        sp->unk44[1] = v->unk2 - sp->unk30[1];
                        sp->unk44[2] = v->unk4 - sp->unk30[2];
                        gte_ldlvl(sp->unk44);
                        gte_sqr0();
                        gte_stlvnl(sp->unk54);
                        d = sp->unk54[0] + sp->unk54[1] + sp->unk54[2];
                        gte_ldlzc(d);
                        gte_nop();
                        gte_stlzc(&lzc);
                        lzc &= ~1;
                        x = lzc - 24;
                        e = (31 - lzc) >> 1;
                        if (x <= 0) {
                            x = d >> (24 - lzc);
                        } else {
                            x = d << x;
                        }
                        d = D_80031564[x] << e;
                        d = (d >> 2) / sp->unkC->unk2C;
                        if (d > 0x1000) {
                            d = 0x1000;
                        }
                        gte_lddp(0x1000 - d);
                        gte_ldcv(&sp->unkC->unk24);
                        gte_gpf12();
                        gte_lddp(d);
                        gte_ldcv(&sp->unk40->unk8);
                        gte_gpl12();
                        gte_stcv(&sp->unk40->unk8);
                        sp->unk40->unk8.c[3] = 1;
                    }
                    v++;
                    sp->unk40++;
                } while (--sp->unk8 != 0);
                sp->unk4 = 1;
            }
            sp->unkC++;
        } while (--sp->unk0 != 0);
    }
    return sp->unk4;
}

s32 func_80066D90(Sub8004DE88 *arg0, s32 arg1, s32 arg2) {
    Elem80064B94 *e;
    s32 result;
    s32 n;
    s32 i;

    result = 0;
    n = D_801B614C.unk304;
    e = &D_801B614C.unk0[n];
    i = n;
    while (--i != -1) {
        e--;
        result <<= 1;
        if (e->unkA == 0
            && arg0->unk0 - arg1 <= e->unk4 + e->unk2C
            && arg0->unk0 + arg1 >= e->unk4 - e->unk2C
            && arg0->unk2 - arg2 <= e->unk6 + e->unk2C
            && arg0->unk2 >= e->unk6 - e->unk2C
            && arg0->unk4 - arg1 <= e->unk8 + e->unk2C
            && arg0->unk4 + arg1 >= e->unk8 - e->unk2C) {
            result |= 1;
        }
    }
    return result;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80066E88);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80066EBC);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80067130);

void func_80067160(u8 *arg0, Cv80067EBC *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_80067180(Cv80067EBC *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_80067198(u16 arg0) {
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;
    Ent80067EBC lists[4][0x100];
    Obj80067198 *d;
    Model80067EBC *model;
    Vtx80067EBC *v1;
    Vtx80067EBC *v0;
    Vtx80067EBC *v2;
    Vtx80067EBC *v3;
    u32 *p;
    u8 *vtx;
    u32 t;
    s32 n;
    s32 otz;
    Un80069A5C prim;

    d = (Obj80067198 *)&D_801ADCD8;
    model = (Model80067EBC *)((u32 *)d->unk0 + 3 + arg0 * 8 - arg0);
    scr->unk354 = model;
    if (model->unk14 == 0) {
        return;
    }
    scr->unk368 = model->unk14;
    scr->unk390.unk0 = scr->unk390.unk1 = scr->unk390.unk2 = 0x40;
    scr->unk380 = lists[0];
    scr->unk384 = lists[1];
    scr->unk388 = lists[2];
    scr->unk38C = lists[3];
    scr->unk378 = D_801A4960 + 0xF;
    scr->unk37C = D_801A4960 + 3;
    scr->unk36C = (Tag80069A5C *)&D_801ADCD0.unk0[0x78];
    vtx = d->unk668;
    func_80066EBC(model->unk4);
    scr->unk358 = scr->unk354->unk8;
    scr->unk35C = (u8 *)D_801AE2EC;
    p = scr->unk354->unk10;
    scr->unk4.ft3 = (Prim80069A5C *)D_801ADCCC[0]->unk8;
    scr->unk8 = (s32)D_801ADCCC[0]->unk4;
    do {
        scr->unk350.w = *p++;
        switch (scr->unk350.b.unk3 & 0xFC) {
        case 0x24:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unkE);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk10);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            if (v0->unk6 & v1->unk6 & v2->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7;
            if (t == 0) {
            draw3:
                if ((v0->unk6 | v1->unk6 | v2->unk6) == 0x1F) {
                    break;
                }
                if (func_80067130(v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3) == 0) {
                    gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unkC);
                    gte_ldrgb(&scr->unk390);
                    gte_nccs();
                    prim.ft3 = scr->unk4.ft3;
                    scr->unk4.ft3 = prim.ft3 + 1;
                    prim.ft3->unk8 = v0->unk0;
                    prim.ft3->unk10 = v1->unk0;
                    prim.ft3->unk18 = v2->unk0;
                    prim.ft3->unkC = ((Poly80067EBC *)p)->unk0;
                    prim.ft3->unk14 = ((Poly80067EBC *)p)->unk4;
                    prim.ft3->unk1C = ((Poly80067EBC *)p)->unk8;
                    prim.ft3->unk0.unk0_24 = 7;
                    gte_strgb(&prim.ft3->unk4);
                    prim.ft3->unk4.unk0_24 = scr->unk350.b.unk3;
                    otz = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> scr->unk378) + (s8)scr->unk350.b.unk0 * 4;
                    prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                    scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                } else {
                    func_80067160(scr->unk358 + ((Poly80067EBC *)p)->unkC, &v0->unk8);
                    prim.gt3 = scr->unk4.gt3;
                    scr->unk4.gt3 = prim.gt3 + 1;
                    gte_strgb(&prim.gt3->unk4);
                    func_80067180(&v1->unk8);
                    prim.gt3->unk8 = v0->unk0;
                    prim.gt3->unk14 = v1->unk0;
                    prim.gt3->unk20 = v2->unk0;
                    gte_strgb(&prim.gt3->unk10);
                    func_80067180(&v2->unk8);
                    prim.gt3->unkC = ((Poly80067EBC *)p)->unk0;
                    prim.gt3->unk18 = ((Poly80067EBC *)p)->unk4;
                    prim.gt3->unk24 = ((Poly80067EBC *)p)->unk8;
                    prim.gt3->unk0.unk0_24 = 9;
                    prim.gt3->unk4.unk0_24 = (scr->unk350.b.unk3 & 2) | 0x34;
                    gte_strgb(&prim.gt3->unk1C);
                    otz = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> scr->unk378) + (s8)scr->unk350.b.unk0 * 4;
                    prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                    scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                }
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw3;
                }
                if (func_80067130(v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw3;
                }
            }
            if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3) == 0) {
                scr->unk384->unk0 = p;
                scr->unk350.b.unk2 = n;
                scr->unk384->unk4 = scr->unk350.w;
                scr->unk384++;
            } else {
                scr->unk38C->unk0 = p;
                scr->unk350.b.unk2 = n;
                scr->unk38C->unk4 = scr->unk350.w;
                scr->unk38C++;
            }
            break;
        case 0x2C:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk14);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk16);
            v3 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk18);
            if (v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7 | v3->unk7;
            if (t == 0) {
            draw2C:
                if ((v0->unk6 | v1->unk6 | v2->unk6 | v3->unk6) == 0x1F) {
                    break;
                }
                if (func_80067130(v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3 | v3->unk8.unk3) == 0) {
                    gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unk10);
                    gte_ldrgb(&scr->unk390);
                    gte_nccs();
                    prim.ft4 = scr->unk4.ft4;
                    scr->unk4.ft4 = prim.ft4 + 1;
                    prim.ft4->unk8 = v0->unk0;
                    prim.ft4->unk10 = v1->unk0;
                    prim.ft4->unk18 = v2->unk0;
                    prim.ft4->unk20 = v3->unk0;
                    prim.ft4->unkC = ((Poly80067EBC *)p)->unk0;
                    prim.ft4->unk14 = ((Poly80067EBC *)p)->unk4;
                    prim.ft4->unk1C = ((Poly80067EBC *)p)->unk8;
                    prim.ft4->unk24 = ((Poly80067EBC *)p)->unkC;
                    prim.ft4->unk0.unk0_24 = 9;
                    gte_strgb(&prim.ft4->unk4);
                    prim.ft4->unk4.unk0_24 = scr->unk350.b.unk3;
                    otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                    prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                    scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                    break;
                }
            gour4:
                func_80067160(scr->unk358 + ((Poly80067EBC *)p)->unk10, &v0->unk8);
                prim.gt4 = scr->unk4.gt4;
                scr->unk4.gt4 = prim.gt4 + 1;
                gte_strgb(&prim.gt4->unk4);
                func_80067180(&v1->unk8);
                prim.gt4->unk8 = v0->unk0;
                prim.gt4->unk14 = v1->unk0;
                prim.gt4->unk20 = v2->unk0;
                prim.gt4->unk2C = v3->unk0;
                gte_strgb(&prim.gt4->unk10);
                func_80067180(&v2->unk8);
                prim.gt4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.gt4->unk18 = ((Poly80067EBC *)p)->unk4;
                prim.gt4->unk24 = ((Poly80067EBC *)p)->unk8;
                prim.gt4->unk30 = ((Poly80067EBC *)p)->unkC;
                gte_strgb(&prim.gt4->unk1C);
                func_80067180(&v3->unk8);
                prim.gt4->unk0.unk0_24 = 0xC;
                prim.gt4->unk4.unk0_24 = (scr->unk350.b.unk3 & 2) | 0x3C;
                gte_strgb(&prim.gt4->unk28);
                otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw2C;
                }
                if (func_80067130(v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw2C;
                }
            }
            if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3 | v3->unk8.unk3) == 0) {
                goto list0;
            }
            goto list2;
        case 0x6C:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk14);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk16);
            v3 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk18);
            if (v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7 | v3->unk7;
            if (t == 0) {
            draw6C:
                if ((v0->unk6 | v1->unk6 | v2->unk6 | v3->unk6) == 0x1F) {
                    break;
                }
                if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3 | v3->unk8.unk3) != 0) {
                    goto gour4;
                }
                gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unk10);
                gte_ldrgb(&scr->unk390);
                gte_nccs();
                prim.ft4 = scr->unk4.ft4;
                scr->unk4.ft4 = prim.ft4 + 1;
                prim.ft4->unk8 = v0->unk0;
                prim.ft4->unk10 = v1->unk0;
                prim.ft4->unk18 = v2->unk0;
                prim.ft4->unk20 = v3->unk0;
                prim.ft4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.ft4->unk14 = ((Poly80067EBC *)p)->unk4;
                prim.ft4->unk1C = ((Poly80067EBC *)p)->unk8;
                prim.ft4->unk24 = ((Poly80067EBC *)p)->unkC;
                prim.ft4->unk0.unk0_24 = 9;
                gte_strgb(&prim.ft4->unk4);
                prim.ft4->unk4.unk0_24 = scr->unk350.b.unk3 & 0xBF;
                otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
            } else {
                n = scr->unk350.b.unk2 >> 3;
            }
            if (n == 0) {
                goto draw6C;
            }
            if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3 | v3->unk8.unk3) == 0) {
            list0:
                scr->unk380->unk0 = p;
                scr->unk350.b.unk2 = n;
                scr->unk380->unk4 = scr->unk350.w;
                scr->unk380++;
            } else {
            list2:
                scr->unk388->unk0 = p;
                scr->unk350.b.unk2 = n;
                scr->unk388->unk4 = scr->unk350.w;
                scr->unk388++;
            }
            break;
        }
        p += scr->unk350.b.unk1;
    } while (--scr->unk368 != 0);
    scr->unk378 -= 0xE;
    scr->unk384->unk0 = NULL;
    func_800691E0(lists[1]);
    scr->unk380->unk0 = NULL;
    func_80069AC8(lists[0]);
    scr->unk38C->unk0 = NULL;
    func_8006B85C(lists[3]);
    scr->unk388->unk0 = NULL;
    func_8006C39C(lists[2]);
    D_801ADCCC[0]->unk8 = (u8 *)scr->unk4.ft3;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80067CEC);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80067D20);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_80067F94);

void func_80067FBC(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_80067FDC(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_80067FF4(u16 arg0, s32 arg1) {
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;
    Ent80067EBC lists[4][0x100];
    Draw8005C910 *d;
    Model80067EBC *model;
    Vtx80067EBC *v1;
    Vtx80067EBC *v0;
    Vtx80067EBC *v2;
    Vtx80067EBC *v3;
    u32 *p;
    u8 *vtx;
    u32 t;
    s32 n;
    s32 otz;
    Un80069A5C prim;

    scr->unk390.unk0 = scr->unk390.unk1 = scr->unk390.unk2 = 0x40;
    scr->unk380 = lists[0];
    scr->unk384 = lists[1];
    scr->unk388 = lists[2];
    scr->unk38C = lists[3];
    d = &D_801ADCD0;
    scr->unk378 = D_801A4960 + 0xF;
    scr->unk37C = D_801A4960 + 3;
    scr->unk36C = (Tag80069A5C *)&d->unk0[0x78];
    model = (Model80067EBC *)((u32 *)D_801ADCD8 + 3 + arg0 * 8 - arg0);
    scr->unk354 = model;
    vtx = (u8 *)d->unk670;
    func_80067D20(model->unk4);
    scr->unk358 = scr->unk354->unk8;
    scr->unk35C = (u8 *)D_801AE2EC;
    scr->unk374 = &D_8008CB48[arg1 * 0x80];
    p = scr->unk354->unk10;
    scr->unk368 = scr->unk354->unk14;
    scr->unk4.ft3 = (Prim80069A5C *)D_801ADCCC[0]->unk8;
    scr->unk8 = (s32)D_801ADCCC[0]->unk4;
    while (scr->unk368-- != 0) {
        scr->unk350.w = *p++;
        switch (scr->unk350.b.unk3 & 0xFD) {
        case 0x24:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unkE);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk10);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            if (v0->unk6 & v1->unk6 & v2->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7;
            if (t == 0) {
            draw24:
                if ((v0->unk6 | v1->unk6 | v2->unk6) == 0x1F) {
                    break;
                }
                if (func_80067F94(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unkC);
                gte_ldrgb(&scr->unk390);
                gte_nccs();
                prim.ft3 = scr->unk4.ft3;
                scr->unk4.ft3 = prim.ft3 + 1;
                prim.ft3->unk8 = v0->unk0;
                prim.ft3->unk10 = v1->unk0;
                prim.ft3->unk18 = v2->unk0;
                prim.ft3->unkC = ((Poly80067EBC *)p)->unk0;
                prim.ft3->unk14 = ((Poly80067EBC *)p)->unk4;
                prim.ft3->unk1C = ((Poly80067EBC *)p)->unk8;
                prim.ft3->unk0.unk0_24 = 7;
                gte_strgb(&prim.ft3->unk4);
                prim.ft3->unk4.unk0_24 = scr->unk350.b.unk3;
                otz = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> scr->unk378) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw24;
                }
                if (func_80067F94(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw24;
                }
            }
            scr->unk384->unk0 = p;
            scr->unk350.b.unk2 = n;
            scr->unk384->unk4 = scr->unk350.w;
            scr->unk384++;
            break;
        case 0x2C:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk14);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk16);
            v3 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk18);
            if (v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7 | v3->unk7;
            if (t == 0) {
            draw2C:
                if ((v0->unk6 | v1->unk6 | v2->unk6 | v3->unk6) == 0x1F) {
                    break;
                }
                if (func_80067F94(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unk10);
                gte_ldrgb(&scr->unk390);
                gte_nccs();
                prim.ft4 = scr->unk4.ft4;
                scr->unk4.ft4 = prim.ft4 + 1;
                prim.ft4->unk8 = v0->unk0;
                prim.ft4->unk10 = v1->unk0;
                prim.ft4->unk18 = v2->unk0;
                prim.ft4->unk20 = v3->unk0;
                prim.ft4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.ft4->unk14 = ((Poly80067EBC *)p)->unk4;
                prim.ft4->unk1C = ((Poly80067EBC *)p)->unk8;
                prim.ft4->unk24 = ((Poly80067EBC *)p)->unkC;
                prim.ft4->unk0.unk0_24 = 9;
                gte_strgb(&prim.ft4->unk4);
                prim.ft4->unk4.unk0_24 = scr->unk350.b.unk3;
                otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw2C;
                }
                if (func_80067F94(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw2C;
                }
            }
            scr->unk380->unk0 = p;
            scr->unk350.b.unk2 = n;
            scr->unk380->unk4 = scr->unk350.w;
            scr->unk380++;
            break;
        case 0x25:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unkE);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk10);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            if (v0->unk6 & v1->unk6 & v2->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7;
            if (t == 0) {
            draw25:
                if ((v0->unk6 | v1->unk6 | v2->unk6) == 0x1F) {
                    break;
                }
                if (func_80067F94(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                func_80067FBC(scr->unk358 + ((Poly80067EBC *)p)->unkC, scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unkE >> 1)))->unk6);
                prim.gt3 = scr->unk4.gt3;
                scr->unk4.gt3 = prim.gt3 + 1;
                gte_strgb(&prim.gt3->unk4);
                func_80067FDC(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk10 >> 1)))->unk6);
                prim.gt3->unk8 = v0->unk0;
                prim.gt3->unk14 = v1->unk0;
                prim.gt3->unk20 = v2->unk0;
                gte_strgb(&prim.gt3->unk10);
                func_80067FDC(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk12 >> 1)))->unk6);
                prim.gt3->unkC = ((Poly80067EBC *)p)->unk0;
                prim.gt3->unk18 = ((Poly80067EBC *)p)->unk4;
                prim.gt3->unk24 = ((Poly80067EBC *)p)->unk8;
                prim.gt3->unk0.unk0_24 = 9;
                prim.gt3->unk4.unk0_24 = (scr->unk350.b.unk3 & 2) | 0x34;
                gte_strgb(&prim.gt3->unk1C);
                otz = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> scr->unk378) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw25;
                }
                if (func_80067F94(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw25;
                }
            }
            scr->unk38C->unk0 = p;
            scr->unk350.b.unk2 = n;
            scr->unk38C->unk4 = scr->unk350.w;
            scr->unk38C++;
            break;
        case 0x2D:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk14);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk16);
            v3 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk18);
            if (v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7 | v3->unk7;
            if (t == 0) {
            draw2D:
                if ((v0->unk6 | v1->unk6 | v2->unk6 | v3->unk6) == 0x1F) {
                    break;
                }
                if (func_80067F94(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                func_80067FBC(scr->unk358 + ((Poly80067EBC *)p)->unk10, scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk12 >> 1)))->unk6);
                prim.gt4 = scr->unk4.gt4;
                scr->unk4.gt4 = prim.gt4 + 1;
                gte_strgb(&prim.gt4->unk4);
                func_80067FDC(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk14 >> 1)))->unk6);
                prim.gt4->unk8 = v0->unk0;
                prim.gt4->unk14 = v1->unk0;
                prim.gt4->unk20 = v2->unk0;
                prim.gt4->unk2C = v3->unk0;
                gte_strgb(&prim.gt4->unk10);
                func_80067FDC(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk16 >> 1)))->unk6);
                prim.gt4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.gt4->unk18 = ((Poly80067EBC *)p)->unk4;
                prim.gt4->unk24 = ((Poly80067EBC *)p)->unk8;
                prim.gt4->unk30 = ((Poly80067EBC *)p)->unkC;
                gte_strgb(&prim.gt4->unk1C);
                func_80067FDC(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk18 >> 1)))->unk6);
                prim.gt4->unk0.unk0_24 = 0xC;
                prim.gt4->unk4.unk0_24 = (scr->unk350.b.unk3 & 2) | 0x3C;
                gte_strgb(&prim.gt4->unk28);
                otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw2D;
                }
                if (func_80067F94(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw2D;
                }
            }
            scr->unk388->unk0 = p;
            scr->unk350.b.unk2 = n;
            scr->unk388->unk4 = scr->unk350.w;
            scr->unk388++;
            break;
        case 0x6C:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk14);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk16);
            v3 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk18);
            if (v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7 | v3->unk7;
            if (t == 0) {
            draw6C:
                if ((v0->unk6 | v1->unk6 | v2->unk6 | v3->unk6) == 0x1F) {
                    break;
                }
                gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unk10);
                gte_ldrgb(&scr->unk390);
                gte_nccs();
                prim.ft4 = scr->unk4.ft4;
                scr->unk4.ft4 = prim.ft4 + 1;
                prim.ft4->unk8 = v0->unk0;
                prim.ft4->unk10 = v1->unk0;
                prim.ft4->unk18 = v2->unk0;
                prim.ft4->unk20 = v3->unk0;
                prim.ft4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.ft4->unk14 = ((Poly80067EBC *)p)->unk4;
                prim.ft4->unk1C = ((Poly80067EBC *)p)->unk8;
                prim.ft4->unk24 = ((Poly80067EBC *)p)->unkC;
                prim.ft4->unk0.unk0_24 = 9;
                gte_strgb(&prim.ft4->unk4);
                prim.ft4->unk4.unk0_24 = scr->unk350.b.unk3 & 0xBF;
                otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
            } else {
                n = scr->unk350.b.unk2 >> 3;
            }
            if (n == 0) {
                goto draw6C;
            }
            scr->unk380->unk0 = p;
            scr->unk350.b.unk2 = n;
            scr->unk380->unk4 = scr->unk350.w;
            scr->unk380++;
            break;
        }
        p += scr->unk350.b.unk1;
    }
    scr->unk378 -= 0xE;
    scr->unk384->unk0 = NULL;
    func_800691E0(lists[1]);
    scr->unk380->unk0 = NULL;
    func_80069AC8(lists[0]);
    scr->unk38C->unk0 = NULL;
    func_8006A398(lists[3]);
    scr->unk388->unk0 = NULL;
    func_8006AF0C(lists[2]);
    D_801ADCCC[0]->unk8 = (u8 *)scr->unk4.ft3;
}

void func_80068D38(Obj80069A5C *arg0, s32 arg1) {
    Prim80069A5C *prim;
    Obj80069A5C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk48->unk14 | arg0->unk4C->unk14 | arg0->unk50->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk48->unk14 < 0x28 || arg0->unk4C->unk14 < 0x28 || arg0->unk50->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.ft3;
        scr->unk4.ft3 = prim + 1;
        prim->unk8 = arg0->unk48->unk10;
        prim->unk10 = arg0->unk4C->unk10;
        prim->unk18 = arg0->unk50->unk10;
        prim->unkC = arg0->unk48->unk8.unk0 | scr->unk360;
        prim->unk14 = arg0->unk4C->unk8.unk0 | scr->unk364;
        prim->unk1C = arg0->unk50->unk8.unk0;
        prim->unk4 = scr->unk2C;
        prim->unk0.unk0_24 = 7;
        prim->unk4.unk0_24 = scr->unk390.unk3;
        prim->unk0.unk0_0 = scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0;
        scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk48->unk0 + arg0->unk4C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk48->unk2 + arg0->unk4C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk48->unk4 + arg0->unk4C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk48->unk8.b.unk0 + arg0->unk4C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk48->unk8.b.unk1 + arg0->unk4C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk4C->unk0 + arg0->unk50->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk4C->unk2 + arg0->unk50->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk4C->unk4 + arg0->unk50->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk4C->unk8.b.unk0 + arg0->unk50->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk4C->unk8.b.unk1 + arg0->unk50->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk50->unk0 + arg0->unk48->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk50->unk2 + arg0->unk48->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk50->unk4 + arg0->unk48->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk50->unk8.b.unk0 + arg0->unk48->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk50->unk8.b.unk1 + arg0->unk48->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk48 = &arg0->unk0[0];
    child->unk4C = &arg0->unk0[2];
    child->unk50 = arg0->unk48;
    func_80068D38(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_80068D38(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_80068D38(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_80068D38(child, arg1);
}

void func_800691E0(Ent80067EBC *arg0) {
    Scr800691E0 *scr = (Scr800691E0 *)0x1F800000;
    u8 *vtx;
    Poly800691E0 *poly;
    Elem8006678C *v0;
    Elem8006678C *v1;
    Elem8006678C *v2;

    scr->unk7C.unk48 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk7C.unk4C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk7C.unk50 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801AE340;
    while (arg0->unk0 != NULL) {
        poly = (Poly800691E0 *)arg0->unk0;
        v0 = (Elem8006678C *)(vtx + poly->unkE);
        v1 = (Elem8006678C *)(vtx + poly->unk10);
        v2 = (Elem8006678C *)(vtx + poly->unk12);
        gte_ldv0(scr->unk358 + poly->unkC);
        gte_ldrgb(&scr->unk390);
        gte_nccs();
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[0].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unkE >> 1));
        scr->unk34[1].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk10 >> 1));
        scr->unk34[2].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk12 >> 1));
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk2C);
        scr->unk390.unk3 = (((Ent800691E0 *)arg0)->unk7 & 2) | 0x24;
        scr->unk370 = &scr->unk36C[((Ent800691E0 *)arg0)->unk4 * 4];
        func_80068D38(&scr->unk7C, ((Ent800691E0 *)arg0)->unk6);
        arg0++;
    }
}

void func_80069418(Obj8006A13C *arg0, s32 arg1) {
    Prim8006A13C *prim;
    Obj8006A13C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk78->unk14 | arg0->unk7C->unk14 | arg0->unk80->unk14 | arg0->unk84->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk78->unk14 < 0x28 || arg0->unk7C->unk14 < 0x28 || arg0->unk80->unk14 < 0x28
            || arg0->unk84->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.ft4;
        scr->unk4.ft4 = prim + 1;
        prim->unk8 = arg0->unk78->unk10;
        prim->unk10 = arg0->unk7C->unk10;
        prim->unk18 = arg0->unk80->unk10;
        prim->unk20 = arg0->unk84->unk10;
        prim->unkC = arg0->unk78->unk8.unk0 | scr->unk360;
        prim->unk14 = arg0->unk7C->unk8.unk0 | scr->unk364;
        prim->unk1C = arg0->unk80->unk8.unk0;
        prim->unk24 = arg0->unk84->unk8.unk0;
        prim->unk4 = scr->unk2C;
        prim->unk0.unk0_24 = 9;
        prim->unk4.unk0_24 = scr->unk390.unk3;
        prim->unk0.unk0_0 = scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0;
        scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk78->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk78->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk78->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk78->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk78->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk78->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk84->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk84->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk84->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg0->unk0[3].unk0 = (arg0->unk84->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[3].unk2 = (arg0->unk84->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[3].unk4 = (arg0->unk84->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[3]);
    gte_rtps();
    arg0->unk0[3].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[3].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[3].unk10);
    gte_stszotz(&arg0->unk0[3].unk14);
    arg0->unk0[4].unk0 = (arg0->unk0[0].unk0 + arg0->unk0[3].unk0) >> 1;
    arg0->unk0[4].unk2 = (arg0->unk0[0].unk2 + arg0->unk0[3].unk2) >> 1;
    arg0->unk0[4].unk4 = (arg0->unk0[0].unk4 + arg0->unk0[3].unk4) >> 1;
    gte_ldv0(&arg0->unk0[4]);
    gte_rtps();
    arg0->unk0[4].unk8.b.unk0 = (arg0->unk0[0].unk8.b.unk0 + arg0->unk0[3].unk8.b.unk0) >> 1;
    arg0->unk0[4].unk8.b.unk1 = (arg0->unk0[0].unk8.b.unk1 + arg0->unk0[3].unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[4].unk10);
    gte_stszotz(&arg0->unk0[4].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk78 = &arg0->unk0[0];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk78;
    child->unk84 = &arg0->unk0[1];
    func_80069418(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_80069418(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_80069418(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_80069418(child, arg1);
}

void func_80069AC8(Ent80067EBC *arg0) {
    Scr80069AC8 *scr = (Scr80069AC8 *)0x1F800000;
    u8 *vtx;
    Poly80069AC8 *poly;
    Elem8006678C *v0;
    Elem8006678C *v1;
    Elem8006678C *v2;
    Elem8006678C *v3;

    scr->unk94.unk78 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk94.unk7C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk94.unk80 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk94.unk84 = (Vtx80069A5C *)&scr->unk34[3];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801AE340;
    while (arg0->unk0 != NULL) {
        poly = (Poly80069AC8 *)arg0->unk0;
        v0 = (Elem8006678C *)(vtx + poly->unk12);
        v1 = (Elem8006678C *)(vtx + poly->unk14);
        v2 = (Elem8006678C *)(vtx + poly->unk16);
        v3 = (Elem8006678C *)(vtx + poly->unk18);
        gte_ldv0(scr->unk358 + poly->unk10);
        gte_ldrgb(&scr->unk390);
        gte_nccs();
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[3].unk10 = v3->unk0;
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[3].unk14 = v3->unk4;
        scr->unk34[0].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk12 >> 1));
        scr->unk34[1].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk14 >> 1));
        scr->unk34[2].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk16 >> 1));
        scr->unk34[3].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk18 >> 1));
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk34[3].unk8 = poly->unkC;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk2C);
        scr->unk390.unk3 = (((Ent800691E0 *)arg0)->unk7 & 2) | 0x2C;
        scr->unk370 = &scr->unk36C[((Ent800691E0 *)arg0)->unk4 * 4];
        func_80069418(&scr->unk94, ((Ent800691E0 *)arg0)->unk6);
        arg0++;
    }
}

void func_80069D6C(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_80069D8C(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_80069DA4(Obj80069A5C *arg0, s32 arg1) {
    Prim8006AAC8 *prim;
    Obj80069A5C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk48->unk14 | arg0->unk4C->unk14 | arg0->unk50->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk48->unk14 < 0x28 || arg0->unk4C->unk14 < 0x28 || arg0->unk50->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.gt3;
        scr->unk4.gt3 = prim + 1;
        prim->unk8 = arg0->unk48->unk10;
        prim->unk14 = arg0->unk4C->unk10;
        prim->unk20 = arg0->unk50->unk10;
        prim->unkC = arg0->unk48->unk8.unk0 | scr->unk360;
        prim->unk18 = arg0->unk4C->unk8.unk0 | scr->unk364;
        prim->unk24 = arg0->unk50->unk8.unk0;
        prim->unk4 = arg0->unk48->unkC.unk0;
        prim->unk10 = arg0->unk4C->unkC.unk0;
        prim->unk1C = arg0->unk50->unkC.unk0;
        prim->unk0.unk0_24 = 9;
        prim->unk4.unk0_24 = scr->unk2C.unk0_24;
        prim->unk0.unk0_0 = scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0;
        scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk48->unk0 + arg0->unk4C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk48->unk2 + arg0->unk4C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk48->unk4 + arg0->unk4C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unkC.b.unk0 = (arg0->unk48->unkC.b.unk0 + arg0->unk4C->unkC.b.unk0) >> 1;
    arg0->unk0[0].unkC.b.unk1 = (arg0->unk48->unkC.b.unk1 + arg0->unk4C->unkC.b.unk1) >> 1;
    arg0->unk0[0].unkC.b.unk2 = (arg0->unk48->unkC.b.unk2 + arg0->unk4C->unkC.b.unk2) >> 1;
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk48->unk8.b.unk0 + arg0->unk4C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk48->unk8.b.unk1 + arg0->unk4C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk4C->unk0 + arg0->unk50->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk4C->unk2 + arg0->unk50->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk4C->unk4 + arg0->unk50->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unkC.b.unk0 = (arg0->unk4C->unkC.b.unk0 + arg0->unk50->unkC.b.unk0) >> 1;
    arg0->unk0[1].unkC.b.unk1 = (arg0->unk4C->unkC.b.unk1 + arg0->unk50->unkC.b.unk1) >> 1;
    arg0->unk0[1].unkC.b.unk2 = (arg0->unk4C->unkC.b.unk2 + arg0->unk50->unkC.b.unk2) >> 1;
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk4C->unk8.b.unk0 + arg0->unk50->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk4C->unk8.b.unk1 + arg0->unk50->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk50->unk0 + arg0->unk48->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk50->unk2 + arg0->unk48->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk50->unk4 + arg0->unk48->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unkC.b.unk0 = (arg0->unk50->unkC.b.unk0 + arg0->unk48->unkC.b.unk0) >> 1;
    arg0->unk0[2].unkC.b.unk1 = (arg0->unk50->unkC.b.unk1 + arg0->unk48->unkC.b.unk1) >> 1;
    arg0->unk0[2].unkC.b.unk2 = (arg0->unk50->unkC.b.unk2 + arg0->unk48->unkC.b.unk2) >> 1;
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk50->unk8.b.unk0 + arg0->unk48->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk50->unk8.b.unk1 + arg0->unk48->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk48 = &arg0->unk0[0];
    child->unk4C = &arg0->unk0[2];
    child->unk50 = arg0->unk48;
    func_80069DA4(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_80069DA4(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_80069DA4(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_80069DA4(child, arg1);
}

void func_8006A398(Ent80067EBC *arg0) {
    Scr800691E0 *scr = (Scr800691E0 *)0x1F800000;
    u8 *vtx;
    Poly800691E0 *poly;
    Elem8006678C *v0;
    Elem8006678C *v1;
    Elem8006678C *v2;

    scr->unk7C.unk48 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk7C.unk4C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk7C.unk50 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801AE340;
    while (arg0->unk0 != NULL) {
        poly = (Poly800691E0 *)arg0->unk0;
        v0 = (Elem8006678C *)(vtx + poly->unkE);
        scr->unk34[0].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unkE >> 1));
        func_80069D6C(scr->unk358 + poly->unkC, scr->unk374 + scr->unk34[0].unk0.pad);
        v1 = (Elem8006678C *)(vtx + poly->unk10);
        v2 = (Elem8006678C *)(vtx + poly->unk12);
        scr->unk34[1].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk10 >> 1));
        scr->unk34[2].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk12 >> 1));
        gte_strgb(&scr->unk34[0].unkC);
        func_80069D8C(scr->unk374 + scr->unk34[1].unk0.pad);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        gte_strgb(&scr->unk34[1].unkC);
        func_80069D8C(scr->unk374 + scr->unk34[2].unk0.pad);
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk34[2].unkC);
        scr->unk2C.unk0_24 = (((Ent800691E0 *)arg0)->unk7 & 2) | 0x34;
        scr->unk370 = &scr->unk36C[((Ent800691E0 *)arg0)->unk4 * 4];
        func_80069DA4(&scr->unk7C, ((Ent800691E0 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006A628(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_8006A648(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_8006A660(Obj8006A13C *arg0, s32 arg1) {
    Prim8006B384 *prim;
    Obj8006A13C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk78->unk14 | arg0->unk7C->unk14 | arg0->unk80->unk14 | arg0->unk84->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk78->unk14 < 0x28 || arg0->unk7C->unk14 < 0x28 || arg0->unk80->unk14 < 0x28
            || arg0->unk84->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.gt4;
        scr->unk4.gt4 = prim + 1;
        prim->unk8 = arg0->unk78->unk10;
        prim->unk14 = arg0->unk7C->unk10;
        prim->unk20 = arg0->unk80->unk10;
        prim->unk2C = arg0->unk84->unk10;
        prim->unkC = arg0->unk78->unk8.unk0 | scr->unk360;
        prim->unk18 = arg0->unk7C->unk8.unk0 | scr->unk364;
        prim->unk24 = arg0->unk80->unk8.unk0;
        prim->unk30 = arg0->unk84->unk8.unk0;
        prim->unk4 = arg0->unk78->unkC.unk0;
        prim->unk10 = arg0->unk7C->unkC.unk0;
        prim->unk1C = arg0->unk80->unkC.unk0;
        prim->unk28 = arg0->unk84->unkC.unk0;
        prim->unk0.unk0_24 = 0xC;
        prim->unk4.unk0_24 = scr->unk2C.unk0_24;
        prim->unk0.unk0_0 = scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0;
        scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk78->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk78->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk78->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unkC.b.unk0 = (arg0->unk78->unkC.b.unk0 + arg0->unk7C->unkC.b.unk0) >> 1;
    arg0->unk0[0].unkC.b.unk1 = (arg0->unk78->unkC.b.unk1 + arg0->unk7C->unkC.b.unk1) >> 1;
    arg0->unk0[0].unkC.b.unk2 = (arg0->unk78->unkC.b.unk2 + arg0->unk7C->unkC.b.unk2) >> 1;
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk78->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk78->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk78->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unkC.b.unk0 = (arg0->unk78->unkC.b.unk0 + arg0->unk80->unkC.b.unk0) >> 1;
    arg0->unk0[1].unkC.b.unk1 = (arg0->unk78->unkC.b.unk1 + arg0->unk80->unkC.b.unk1) >> 1;
    arg0->unk0[1].unkC.b.unk2 = (arg0->unk78->unkC.b.unk2 + arg0->unk80->unkC.b.unk2) >> 1;
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk84->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk84->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk84->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unkC.b.unk0 = (arg0->unk84->unkC.b.unk0 + arg0->unk7C->unkC.b.unk0) >> 1;
    arg0->unk0[2].unkC.b.unk1 = (arg0->unk84->unkC.b.unk1 + arg0->unk7C->unkC.b.unk1) >> 1;
    arg0->unk0[2].unkC.b.unk2 = (arg0->unk84->unkC.b.unk2 + arg0->unk7C->unkC.b.unk2) >> 1;
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg0->unk0[3].unk0 = (arg0->unk84->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[3].unk2 = (arg0->unk84->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[3].unk4 = (arg0->unk84->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[3]);
    gte_rtps();
    arg0->unk0[3].unkC.b.unk0 = (arg0->unk84->unkC.b.unk0 + arg0->unk80->unkC.b.unk0) >> 1;
    arg0->unk0[3].unkC.b.unk1 = (arg0->unk84->unkC.b.unk1 + arg0->unk80->unkC.b.unk1) >> 1;
    arg0->unk0[3].unkC.b.unk2 = (arg0->unk84->unkC.b.unk2 + arg0->unk80->unkC.b.unk2) >> 1;
    arg0->unk0[3].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[3].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[3].unk10);
    gte_stszotz(&arg0->unk0[3].unk14);
    arg0->unk0[4].unk0 = (arg0->unk0[0].unk0 + arg0->unk0[3].unk0) >> 1;
    arg0->unk0[4].unk2 = (arg0->unk0[0].unk2 + arg0->unk0[3].unk2) >> 1;
    arg0->unk0[4].unk4 = (arg0->unk0[0].unk4 + arg0->unk0[3].unk4) >> 1;
    gte_ldv0(&arg0->unk0[4]);
    gte_rtps();
    arg0->unk0[4].unkC.b.unk0 = (arg0->unk0[0].unkC.b.unk0 + arg0->unk0[3].unkC.b.unk0) >> 1;
    arg0->unk0[4].unkC.b.unk1 = (arg0->unk0[0].unkC.b.unk1 + arg0->unk0[3].unkC.b.unk1) >> 1;
    arg0->unk0[4].unkC.b.unk2 = (arg0->unk0[0].unkC.b.unk2 + arg0->unk0[3].unkC.b.unk2) >> 1;
    arg0->unk0[4].unk8.b.unk0 = (arg0->unk0[0].unk8.b.unk0 + arg0->unk0[3].unk8.b.unk0) >> 1;
    arg0->unk0[4].unk8.b.unk1 = (arg0->unk0[0].unk8.b.unk1 + arg0->unk0[3].unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[4].unk10);
    gte_stszotz(&arg0->unk0[4].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk78 = &arg0->unk0[0];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk78;
    child->unk84 = &arg0->unk0[1];
    func_8006A660(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_8006A660(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_8006A660(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_8006A660(child, arg1);
}

void func_8006AF0C(Ent80067EBC *arg0) {
    Scr80069AC8 *scr = (Scr80069AC8 *)0x1F800000;
    u8 *vtx;
    Poly80069AC8 *poly;
    Elem8006678C *v0;
    Elem8006678C *v1;
    Elem8006678C *v2;
    Elem8006678C *v3;

    scr->unk94.unk78 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk94.unk7C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk94.unk80 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk94.unk84 = (Vtx80069A5C *)&scr->unk34[3];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801AE340;
    while (arg0->unk0 != NULL) {
        poly = (Poly80069AC8 *)arg0->unk0;
        v0 = (Elem8006678C *)(vtx + poly->unk12);
        scr->unk34[0].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk12 >> 1));
        func_8006A628(scr->unk358 + poly->unk10, scr->unk374 + scr->unk34[0].unk0.pad);
        v1 = (Elem8006678C *)(vtx + poly->unk14);
        v2 = (Elem8006678C *)(vtx + poly->unk16);
        v3 = (Elem8006678C *)(vtx + poly->unk18);
        scr->unk34[1].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk14 >> 1));
        scr->unk34[2].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk16 >> 1));
        scr->unk34[3].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk18 >> 1));
        gte_strgb(&scr->unk34[0].unkC);
        func_8006A648(scr->unk374 + scr->unk34[1].unk0.pad);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[3].unk10 = v3->unk0;
        gte_strgb(&scr->unk34[1].unkC);
        func_8006A648(scr->unk374 + scr->unk34[2].unk0.pad);
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[3].unk14 = v3->unk4;
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        gte_strgb(&scr->unk34[2].unkC);
        func_8006A648(scr->unk374 + scr->unk34[3].unk0.pad);
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk34[3].unk8 = poly->unkC;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk34[3].unkC);
        scr->unk2C.unk0_24 = (((Ent800691E0 *)arg0)->unk7 & 2) | 0x3C;
        scr->unk370 = &scr->unk36C[((Ent800691E0 *)arg0)->unk4 * 4];
        func_8006A660(&scr->unk94, ((Ent800691E0 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006B230(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_8006B250(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_8006B268(Obj80069A5C *arg0, s32 arg1) {
    Prim8006AAC8 *prim;
    Obj80069A5C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk48->unk14 | arg0->unk4C->unk14 | arg0->unk50->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk48->unk14 < 0x28 || arg0->unk4C->unk14 < 0x28 || arg0->unk50->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.gt3;
        scr->unk4.gt3 = prim + 1;
        prim->unk8 = arg0->unk48->unk10;
        prim->unk14 = arg0->unk4C->unk10;
        prim->unk20 = arg0->unk50->unk10;
        prim->unkC = arg0->unk48->unk8.unk0 | scr->unk360;
        prim->unk18 = arg0->unk4C->unk8.unk0 | scr->unk364;
        prim->unk24 = arg0->unk50->unk8.unk0;
        prim->unk4 = arg0->unk48->unkC.unk0;
        prim->unk10 = arg0->unk4C->unkC.unk0;
        prim->unk1C = arg0->unk50->unkC.unk0;
        prim->unk0.unk0_24 = 9;
        prim->unk4.unk0_24 = scr->unk2C.unk0_24;
        prim->unk0.unk0_0 = scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0;
        scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk48->unk0 + arg0->unk4C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk48->unk2 + arg0->unk4C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk48->unk4 + arg0->unk4C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unkC.b.unk0 = (arg0->unk48->unkC.b.unk0 + arg0->unk4C->unkC.b.unk0) >> 1;
    arg0->unk0[0].unkC.b.unk1 = (arg0->unk48->unkC.b.unk1 + arg0->unk4C->unkC.b.unk1) >> 1;
    arg0->unk0[0].unkC.b.unk2 = (arg0->unk48->unkC.b.unk2 + arg0->unk4C->unkC.b.unk2) >> 1;
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk48->unk8.b.unk0 + arg0->unk4C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk48->unk8.b.unk1 + arg0->unk4C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk4C->unk0 + arg0->unk50->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk4C->unk2 + arg0->unk50->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk4C->unk4 + arg0->unk50->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unkC.b.unk0 = (arg0->unk4C->unkC.b.unk0 + arg0->unk50->unkC.b.unk0) >> 1;
    arg0->unk0[1].unkC.b.unk1 = (arg0->unk4C->unkC.b.unk1 + arg0->unk50->unkC.b.unk1) >> 1;
    arg0->unk0[1].unkC.b.unk2 = (arg0->unk4C->unkC.b.unk2 + arg0->unk50->unkC.b.unk2) >> 1;
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk4C->unk8.b.unk0 + arg0->unk50->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk4C->unk8.b.unk1 + arg0->unk50->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk50->unk0 + arg0->unk48->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk50->unk2 + arg0->unk48->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk50->unk4 + arg0->unk48->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unkC.b.unk0 = (arg0->unk50->unkC.b.unk0 + arg0->unk48->unkC.b.unk0) >> 1;
    arg0->unk0[2].unkC.b.unk1 = (arg0->unk50->unkC.b.unk1 + arg0->unk48->unkC.b.unk1) >> 1;
    arg0->unk0[2].unkC.b.unk2 = (arg0->unk50->unkC.b.unk2 + arg0->unk48->unkC.b.unk2) >> 1;
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk50->unk8.b.unk0 + arg0->unk48->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk50->unk8.b.unk1 + arg0->unk48->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk48 = &arg0->unk0[0];
    child->unk4C = &arg0->unk0[2];
    child->unk50 = arg0->unk48;
    func_8006B268(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_8006B268(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_8006B268(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_8006B268(child, arg1);
}

void func_8006B85C(Ent80067EBC *arg0) {
    Scr800691E0 *scr = (Scr800691E0 *)0x1F800000;
    u8 *vtx;
    Poly800691E0 *poly;
    Elem8006678C *v0;
    Elem8006678C *v1;
    Elem8006678C *v2;

    scr->unk7C.unk48 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk7C.unk4C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk7C.unk50 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801AE340;
    while (arg0->unk0 != NULL) {
        poly = (Poly800691E0 *)arg0->unk0;
        v0 = (Elem8006678C *)(vtx + poly->unkE);
        func_8006B230(scr->unk358 + poly->unkC, v0->unk8.c);
        v1 = (Elem8006678C *)(vtx + poly->unk10);
        v2 = (Elem8006678C *)(vtx + poly->unk12);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        gte_strgb(&scr->unk34[0].unkC);
        func_8006B250(v1->unk8.c);
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[0].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unkE >> 1));
        scr->unk34[1].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk10 >> 1));
        scr->unk34[2].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk12 >> 1));
        gte_strgb(&scr->unk34[1].unkC);
        func_8006B250(v2->unk8.c);
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk34[2].unkC);
        scr->unk2C.unk0_24 = (((Ent800691E0 *)arg0)->unk7 & 2) | 0x34;
        scr->unk370 = &scr->unk36C[((Ent800691E0 *)arg0)->unk4 * 4];
        func_8006B268(&scr->unk7C, ((Ent800691E0 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006BAB8(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_8006BAD8(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_8006BAF0(Obj8006A13C *arg0, s32 arg1) {
    Prim8006B384 *prim;
    Obj8006A13C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk78->unk14 | arg0->unk7C->unk14 | arg0->unk80->unk14 | arg0->unk84->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk78->unk14 < 0x28 || arg0->unk7C->unk14 < 0x28 || arg0->unk80->unk14 < 0x28
            || arg0->unk84->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.gt4;
        scr->unk4.gt4 = prim + 1;
        prim->unk8 = arg0->unk78->unk10;
        prim->unk14 = arg0->unk7C->unk10;
        prim->unk20 = arg0->unk80->unk10;
        prim->unk2C = arg0->unk84->unk10;
        prim->unkC = arg0->unk78->unk8.unk0 | scr->unk360;
        prim->unk18 = arg0->unk7C->unk8.unk0 | scr->unk364;
        prim->unk24 = arg0->unk80->unk8.unk0;
        prim->unk30 = arg0->unk84->unk8.unk0;
        prim->unk4 = arg0->unk78->unkC.unk0;
        prim->unk10 = arg0->unk7C->unkC.unk0;
        prim->unk1C = arg0->unk80->unkC.unk0;
        prim->unk28 = arg0->unk84->unkC.unk0;
        prim->unk0.unk0_24 = 0xC;
        prim->unk4.unk0_24 = scr->unk2C.unk0_24;
        prim->unk0.unk0_0 = scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0;
        scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk78->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk78->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk78->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unkC.b.unk0 = (arg0->unk78->unkC.b.unk0 + arg0->unk7C->unkC.b.unk0) >> 1;
    arg0->unk0[0].unkC.b.unk1 = (arg0->unk78->unkC.b.unk1 + arg0->unk7C->unkC.b.unk1) >> 1;
    arg0->unk0[0].unkC.b.unk2 = (arg0->unk78->unkC.b.unk2 + arg0->unk7C->unkC.b.unk2) >> 1;
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk78->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk78->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk78->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unkC.b.unk0 = (arg0->unk78->unkC.b.unk0 + arg0->unk80->unkC.b.unk0) >> 1;
    arg0->unk0[1].unkC.b.unk1 = (arg0->unk78->unkC.b.unk1 + arg0->unk80->unkC.b.unk1) >> 1;
    arg0->unk0[1].unkC.b.unk2 = (arg0->unk78->unkC.b.unk2 + arg0->unk80->unkC.b.unk2) >> 1;
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk84->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk84->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk84->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unkC.b.unk0 = (arg0->unk84->unkC.b.unk0 + arg0->unk7C->unkC.b.unk0) >> 1;
    arg0->unk0[2].unkC.b.unk1 = (arg0->unk84->unkC.b.unk1 + arg0->unk7C->unkC.b.unk1) >> 1;
    arg0->unk0[2].unkC.b.unk2 = (arg0->unk84->unkC.b.unk2 + arg0->unk7C->unkC.b.unk2) >> 1;
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg0->unk0[3].unk0 = (arg0->unk84->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[3].unk2 = (arg0->unk84->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[3].unk4 = (arg0->unk84->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[3]);
    gte_rtps();
    arg0->unk0[3].unkC.b.unk0 = (arg0->unk84->unkC.b.unk0 + arg0->unk80->unkC.b.unk0) >> 1;
    arg0->unk0[3].unkC.b.unk1 = (arg0->unk84->unkC.b.unk1 + arg0->unk80->unkC.b.unk1) >> 1;
    arg0->unk0[3].unkC.b.unk2 = (arg0->unk84->unkC.b.unk2 + arg0->unk80->unkC.b.unk2) >> 1;
    arg0->unk0[3].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[3].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[3].unk10);
    gte_stszotz(&arg0->unk0[3].unk14);
    arg0->unk0[4].unk0 = (arg0->unk0[0].unk0 + arg0->unk0[3].unk0) >> 1;
    arg0->unk0[4].unk2 = (arg0->unk0[0].unk2 + arg0->unk0[3].unk2) >> 1;
    arg0->unk0[4].unk4 = (arg0->unk0[0].unk4 + arg0->unk0[3].unk4) >> 1;
    gte_ldv0(&arg0->unk0[4]);
    gte_rtps();
    arg0->unk0[4].unkC.b.unk0 = (arg0->unk0[0].unkC.b.unk0 + arg0->unk0[3].unkC.b.unk0) >> 1;
    arg0->unk0[4].unkC.b.unk1 = (arg0->unk0[0].unkC.b.unk1 + arg0->unk0[3].unkC.b.unk1) >> 1;
    arg0->unk0[4].unkC.b.unk2 = (arg0->unk0[0].unkC.b.unk2 + arg0->unk0[3].unkC.b.unk2) >> 1;
    arg0->unk0[4].unk8.b.unk0 = (arg0->unk0[0].unk8.b.unk0 + arg0->unk0[3].unk8.b.unk0) >> 1;
    arg0->unk0[4].unk8.b.unk1 = (arg0->unk0[0].unk8.b.unk1 + arg0->unk0[3].unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[4].unk10);
    gte_stszotz(&arg0->unk0[4].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk78 = &arg0->unk0[0];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk78;
    child->unk84 = &arg0->unk0[1];
    func_8006BAF0(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_8006BAF0(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_8006BAF0(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_8006BAF0(child, arg1);
}

void func_8006C39C(Ent80067EBC *arg0) {
    Scr80069AC8 *scr = (Scr80069AC8 *)0x1F800000;
    u8 *vtx;
    Poly80069AC8 *poly;
    Elem8006678C *v0;
    Elem8006678C *v1;
    Elem8006678C *v2;
    Elem8006678C *v3;

    scr->unk94.unk78 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk94.unk7C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk94.unk80 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk94.unk84 = (Vtx80069A5C *)&scr->unk34[3];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801AE340;
    while (arg0->unk0 != NULL) {
        poly = (Poly80069AC8 *)arg0->unk0;
        v0 = (Elem8006678C *)(vtx + poly->unk12);
        func_8006BAB8(scr->unk358 + poly->unk10, v0->unk8.c);
        v1 = (Elem8006678C *)(vtx + poly->unk14);
        v2 = (Elem8006678C *)(vtx + poly->unk16);
        v3 = (Elem8006678C *)(vtx + poly->unk18);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[3].unk10 = v3->unk0;
        gte_strgb(&scr->unk34[0].unkC);
        func_8006BAD8(v1->unk8.c);
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[3].unk14 = v3->unk4;
        scr->unk34[0].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk12 >> 1));
        scr->unk34[1].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk14 >> 1));
        gte_strgb(&scr->unk34[1].unkC);
        func_8006BAD8(v2->unk8.c);
        scr->unk34[2].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk16 >> 1));
        scr->unk34[3].unk0 = *(SVECTOR *)(scr->unk35C + (poly->unk18 >> 1));
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        gte_strgb(&scr->unk34[2].unkC);
        func_8006BAD8(v3->unk8.c);
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk34[3].unk8 = poly->unkC;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk34[3].unkC);
        scr->unk2C.unk0_24 = (((Ent800691E0 *)arg0)->unk7 & 2) | 0x3C;
        scr->unk370 = &scr->unk36C[((Ent800691E0 *)arg0)->unk4 * 4];
        func_8006BAF0(&scr->unk94, ((Ent800691E0 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006C678(Elem8007229C *arg0) {
    func_8006CFDC((Obj8006CF18 *)arg0, arg0 - D_801D4488);
    arg0->unk6 = -1;
    arg0->unk20 = arg0->unk22 = arg0->unk24 = 0x7FFF;
    arg0->unk18 = arg0->unk1A = arg0->unk1C = 0x7FFF;
    arg0->unk8 = arg0->unkA = arg0->unkC = 0x7FFF;
    arg0->unk0 = arg0->unk2 = arg0->unk4 = 0x7FFF;
    arg0->unk10 = arg0->unk12 = arg0->unk14 = 0x7FFF;
    arg0->unk2C = NULL;
    arg0->unk34_24 = 0;
    arg0->unk30_16 = 0;
    arg0->unk30_12 = 1;
    arg0->unk34_0 = 0;
}

s32 func_8006C738(Elem8007229C *arg0) {
    s32 i;
    u16 *p;

    i = arg0->unk26;
    p = arg0->unk28;
    while (--i != -1) {
        arg0 = &D_801D4488[*p++];
        if (arg0->unk2C != NULL) {
            return 0;
        }
    }
    return 1;
}

Elem8007712C *func_8006C798(s32 arg0) {
    Elem8007712C *p;
    Elem8007712C *best;
    s32 min;

    min = 0x7FFFFFFF;
    best = NULL;
    for (p = (Elem8007712C *)D_801EC494; p->unk0 != NULL; p++) {
        if ((p->unk0->unkE & 7) & arg0) {
            if ((s16)p->unkE < min) {
                min = (s16)p->unkE;
                best = p;
            }
        }
    }
    return best;
}

s32 func_8006C810(s32 arg0, s32 arg1, s32 arg2, Obj8006C810 *arg3) {
    s32 ret;
    Obj8006C810 *obj;

    ret = func_80072758();
    obj = arg3;
    if (ret == 0) {
        ret = (s32)func_80073290((Elem80073290 *)arg0, arg1, arg2, (Sub8004DE88 *)arg3);
        if (ret == 0) {
            return 0;
        }
    }
    obj->unk6 = 1;
    return ret;
}

s32 func_8006C898(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret;

    ret = func_80072598(arg0, arg1, arg2, arg3, 0);
    if (ret == 0) {
        ret = (s32)func_80073188((Elem80073290 *)arg0, arg1, arg2, arg3, 0);
    }
    return ret;
}

void *func_8006C904(void *arg0) {
    Sub8004DE88 pos;
    s32 ret;
    Elem80073290 *p1;
    void *p2;
    Elem8007229C *p3;
    u32 *ret1;
    u8 *tmp;

    while (D_8008CA20 != 0) {
        if (D_8008CA44 != (s32)D_8008CA14) {
            p1 = (Elem80073290 *)D_8008CA14;
            if (p1->unk0 != 0) {
                pos.unk0 = p1->unk8.unk0;
                pos.unk2 = p1->unk8.unk2 - (p1->unk6C >> 1);
                pos.unk4 = p1->unk8.unk4;
                ret = func_800126D8(&D_8008CA3C, D_8008CA30, D_8008CA38, &pos);
                if (ret >= 0 && ret >= D_8008CA34) {
                    *(s32 *)arg0 = ret;
                    D_8008CA20--;
                    ret1 = D_8008CA14;
                    D_8008CA14 += 0x5C;
                    return ret1;
                }
            }
        }
        D_8008CA14 += 0x5C;
        D_8008CA20--;
    }
    while (D_8008CA24 != 0) {
        tmp = D_8008CA18;
        D_8008CA18 = tmp + 4;
        p2 = *(void **)tmp;
        ret = func_800126D8(&D_8008CA3C, D_8008CA30, D_8008CA38, p2);
        if (ret >= 0 && ret >= D_8008CA34) {
            *(s32 *)arg0 = ret;
            D_8008CA24--;
            return p2;
        }
        D_8008CA24--;
    }
    while (D_8008CA28 != 0) {
        p3 = D_8008CA1C;
        if (p3->unk6 != -1 && p3->unk30_17) {
            ret = func_800126D8(&D_8008CA3C, D_8008CA30, D_8008CA38, &p3->unk10);
            if (ret >= 0 && ret >= D_8008CA34) {
                *(s32 *)arg0 = ret;
                D_8008CA28--;
                return D_8008CA1C++;
            }
        }
        D_8008CA1C++;
        D_8008CA28--;
    }
    return NULL;
}

void *func_8006CBD4(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, void *arg4) {
    D_8008CA44 = arg0;
    D_8008CA3C = *arg1;
    D_8008CA2C = arg2;
    D_8008CA30 = arg3;
    D_8008CA14 = D_801AB748;
    D_8008CA20 = 2;
    D_8008CA18 = D_801AB468;
    D_8008CA1C = D_801D4488;
    D_8008CA28 = 0x200;
    D_8008CA24 = (s16)D_801AB668;
    D_8008CA34 = (arg2 >> 1) * (arg2 >> 1);
    D_8008CA38 = (arg3 >> 1) * (arg3 >> 1);
    return func_8006C904(arg4);
}

void func_8006CCB8(void) {
    Elem8006CCB8 *p;
    s32 i;

    i = 0x400;
    p = D_8008D348;
    do {
        i--;
        p->unk0 += (s32)D_8008D348;
        p->unk4 += (s32)D_8008D348;
        p++;
    } while (i != 0);
}

void func_8006CCFC(void) {
    func_80015538(D_801EE0B0[0], 0, 0x400);
    func_80015538(D_801EE0B0[1], 0, 0x400);
    func_80015538(D_801EE0B0[2], 0, 0x400);
}

void func_8006CD54(void) {
    func_8006CCFC();
}

Elem8006CD74 *func_8006CD74(s32 arg0) {
    Elem8006CD74 *p;
    Elem8006CD74 *best;
    s32 min;
    s32 dist;

    min = 0x7FFFFFFF;
    best = NULL;
    for (p = (Elem8006CD74 *)D_801EC494; p->unk0 != NULL; p++) {
        if (((p->unk0->unkE & 7) & arg0) == 0) {
            dist = abs(p->unkC.unk0) + abs(p->unkC.unk2) + abs(p->unkC.unk4) - ((p->unk0->unk12 & 7) << 6);
            if (dist < min) {
                min = dist;
                best = p;
            }
        }
    }
    if (best != NULL) {
        func_8006EBF0(&best->unkC, &best->unk14, best->unk4->unk16);
    }
    return best;
}

void func_8006CE6C(u32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    u32 mask;

    n = arg2 - arg1;
    arg0 = arg0 + arg1 * 16 + ((u32)arg3 >> 5);
    mask = 1 << (arg3 & 0x1F);
    while (n-- >= 0) {
        *arg0 |= mask;
        arg0 += 16;
    }
}

void func_8006CEC0(u32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    u32 mask;

    n = arg2 - arg1;
    arg0 = arg0 + arg1 * 16 + ((u32)arg3 >> 5);
    mask = ~(1 << (arg3 & 0x1F));
    while (n-- >= 0) {
        *arg0 &= mask;
        arg0 += 16;
    }
}

void func_8006CF18(Obj8006CF18 *arg0, s32 arg1) {
    func_8006CE6C(D_801EE0B0[0], ((s16)arg0->unk0 >> 10) + 0x20, ((s16)arg0->unk8 >> 10) + 0x20, arg1);
    func_8006CE6C(D_801EE0B0[1], ((s16)arg0->unk2 >> 10) + 0x20, ((s16)arg0->unkA >> 10) + 0x20, arg1);
    func_8006CE6C(D_801EE0B0[2], ((s16)arg0->unk4 >> 10) + 0x20, ((s16)arg0->unkC >> 10) + 0x20, arg1);
}

void func_8006CFDC(Obj8006CF18 *arg0, s32 arg1) {
    func_8006CEC0(D_801EE0B0[0], ((s16)arg0->unk0 >> 10) + 0x20, ((s16)arg0->unk8 >> 10) + 0x20, arg1);
    func_8006CEC0(D_801EE0B0[1], ((s16)arg0->unk2 >> 10) + 0x20, ((s16)arg0->unkA >> 10) + 0x20, arg1);
    func_8006CEC0(D_801EE0B0[2], ((s16)arg0->unk4 >> 10) + 0x20, ((s16)arg0->unkC >> 10) + 0x20, arg1);
}

void func_8006D0A0(Sub8004DE88 *arg0, s32 *arg1) {
    s32 *x;
    s32 *y;
    s32 *z;
    s32 n;

    x = D_801EE8B0[0][arg0->unk0 >> 10];
    y = D_801EE8B0[1][arg0->unk2 >> 10];
    z = D_801EE8B0[2][arg0->unk4 >> 10];
    n = D_801EC490;
    do {
        *arg1++ = *x++ & *y++ & *z++;
    } while (--n != 0);
}

void func_8006D130(u32 *arg0, s16 arg1, s16 arg2, u32 *arg3) {
    Scr8006D130 *sp;
    u32 *src;
    u32 *dst;
    s32 n;
    s32 count;

    sp = (Scr8006D130 *)0x1F800000;
    src = arg0 + ((arg1 >> 10) * 16 + 0x200);
    dst = arg3;
    n = sp->unk40;
    do {
        *dst++ = *src++;
    } while (--n != 0);
    count = (arg2 >> 10) - (arg1 >> 10);
    while (src += sp->unk44, count-- > 0) {
        dst = arg3;
        n = sp->unk40;
        do {
            *dst++ |= *src++;
        } while (--n != 0);
    }
}

void func_8006D1D0(Sub8004DE88 *arg0, void *arg1) {
    Obj8006D1D0 *sp;
    Tbl8006D1D0 *tbl;
    u32 *xBuf;
    u32 *yBuf;
    u32 *dst;
    s32 tmp;
    s32 n;

    sp = (Obj8006D1D0 *)arg1;
    tbl = (Tbl8006D1D0 *)&D_801EC490;
    tmp = tbl->unk0;
    sp->unk40 = tmp;
    sp->unk44 = 0x10 - tmp;
    func_8006D130(tbl->unk1C20[0], arg0[0].unk0, arg0[1].unk0, sp->unk80);
    func_8006D130(tbl->unk1C20[1], arg0[0].unk2, arg0[1].unk2, sp->unkC0);
    func_8006D130(tbl->unk1C20[2], arg0[0].unk4, arg0[1].unk4, sp->unk0);
    xBuf = sp->unk80;
    yBuf = sp->unkC0;
    dst = sp->unk0;
    n = tbl->unk0;
    do {
        *dst++ &= *xBuf++ & *yBuf++;
    } while (--n != 0);
}

void func_8006D2A8(Obj8006D1D0 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    u32 *x;
    u32 *y;
    u32 *z;
    u32 *buf;
    u32 *src;
    u32 *dst;
    s32 n;

    if (arg1 < 0x40 && arg2 < 0x40 && arg3 < 0x40) {
        x = &D_801EE0B0[0][arg1 * 16];
        y = &D_801EE0B0[1][arg2 * 16];
        z = &D_801EE0B0[2][arg3 * 16];
        src = x;
        dst = arg0->unk80;
        buf = dst;
        n = arg0->unk40;
        do {
            *dst++ = *src++;
        } while (--n != 0);
        src = y;
        dst = buf;
        n = arg0->unk40;
        do {
            *dst++ &= *src++;
        } while (--n != 0);
        src = z;
        dst = buf;
        n = arg0->unk40;
        do {
            *dst++ &= *src++;
        } while (--n != 0);
        src = buf;
        dst = arg0->unk0;
        n = arg0->unk40;
        do {
            *dst++ |= *src++;
        } while (--n != 0);
    }
}

void func_8006D39C(Sub8004DE88 *arg0, void *arg1) {
    Sub8006EF2C *seg;
    Obj8006D1D0 *sp;
    u32 *dst;
    s32 n;
    s32 x0;
    s32 y0;
    s32 z0;
    s32 d;
    s32 x;
    s32 y;
    s32 z;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 max;
    s32 count;
    s32 sx;
    s32 sy;
    s32 sz;
    s32 ex;
    s32 ey;
    s32 ez;

    seg = (Sub8006EF2C *)arg0;
    sp = (Obj8006D1D0 *)arg1;
    n = D_801EC490;
    sp->unk40 = n;
    dst = sp->unk0;
    do {
        *dst++ = 0;
    } while (--n != 0);

    x0 = seg->unk0 >> 10;
    d = (seg->unkC >> 10) - x0;
    x = x0 + 0x20;
    if (d > 0) {
        dx = d;
        sx = 1;
    } else {
        dx = -d;
        sx = -1;
    }

    y0 = seg->unk4 >> 10;
    d = (seg->unk10 >> 10) - y0;
    y = y0 + 0x20;
    if (d > 0) {
        dy = d;
        sy = 1;
    } else {
        dy = -d;
        sy = -1;
    }

    z0 = seg->unk8 >> 10;
    d = (seg->unk14 >> 10) - z0;
    z = z0 + 0x20;
    if (d > 0) {
        dz = d;
        sz = 1;
    } else {
        dz = -d;
        sz = -1;
    }

    max = dx;
    if (max < dy) {
        max = dy;
    }
    if (max < dz) {
        max = dz;
    }
    ex = ey = ez = max >> 1;
    count = max;

    while (1) {
        func_8006D2A8(sp, x, y, z);
        if (sx != 0) {
            func_8006D2A8(sp, x + sx, y, z);
        }
        if (sy != 0) {
            func_8006D2A8(sp, x, y + sy, z);
        }
        if (sz != 0) {
            func_8006D2A8(sp, x, y, z + sz);
        }
        if (count-- <= 0) {
            break;
        }
        ex -= dx;
        if (ex <= 0) {
            x += sx;
            ex += max;
        }
        ey -= dy;
        if (ey <= 0) {
            y += sy;
            ey += max;
        }
        ez -= dz;
        if (ez <= 0) {
            z += sz;
            ez += max;
        }
    }
}

void func_8006D5E4(u32 *arg0, s32 arg1) {
    arg0[arg1 >> 5] |= 1 << (arg1 & 0x1F);
}

void func_8006D60C(u32 *arg0, s32 arg1) {
    arg0[arg1 >> 5] &= ~(1 << (arg1 & 0x1F));
}

s32 func_8006D638(s32 *arg0, s32 arg1) {
    return arg0[arg1 >> 5] & (1 << (arg1 & 0x1F));
}

Elem8007229C *func_8006D65C(Elem8007229C *arg0, Sub8004DE88 *arg1) {
    Elem8007229C *best;
    s32 bestScore;
    s32 idx;
    Elem8007229C *e;
    s32 score;
    s32 i;
    u16 *p;

    func_8006D0A0(arg1, (s32 *)0x1F800000);
    idx = func_8006ED2C((s32 *)0x1F800000, D_801EC490);
    best = NULL;
    bestScore = 0x10000;
    for (; idx != -1; idx = func_8006ED2C(NULL)) {
        e = &D_801D4488[idx];
        if (!e->unk30_9
            && arg1->unk0 >= e->unk0 && arg1->unk0 <= e->unk8
            && arg1->unk2 >= e->unk2 && arg1->unk2 <= e->unkA
            && arg1->unk4 >= e->unk4 && arg1->unk4 <= e->unkC) {
            if (arg0 == NULL) {
                goto ret_e;
            }
            if (!e->unk30_14) {
                if (e == arg0) {
                ret_e:
                    return e;
                }
                score = 0;
            } else {
                score = 0x400;
            }
            p = arg0->unk28;
            for (i = 1; i <= arg0->unk26; i++, p++) {
                if ((*p & 0x1FF) == idx) {
                    score += i;
                    goto check_score;
                }
            }
            score = 0x4000;
        check_score:
            if (score < bestScore) {
                bestScore = score;
                best = e;
            }
        }
    }
    if (best == NULL) {
        if (arg0 != NULL) {
            s32 minDist;
            s32 dx;
            s32 dy;
            s32 dz;
            s32 dist;

            e = arg0;
            minDist = 0x7FFFFFFF;
            i = e->unk26;
            p = e->unk28;
            do {
                if (!e->unk30_9) {
                    dx = e->unk10 - arg1->unk0;
                    if (dx < 0) {
                        dx = -dx;
                    }
                    dy = e->unk12 - arg1->unk2;
                    if (dy < 0) {
                        dy = -dy;
                    }
                    dz = e->unk14 - arg1->unk4;
                    if (dz < 0) {
                        dz = -dz;
                    }
                    dist = dx + dy + dz;
                    if (dist < minDist) {
                        best = e;
                        minDist = dist;
                    }
                }
                e = &D_801D4488[*p++ & 0x1FF];
            } while (--i != -1);
            return best;
        } else {
            Elem8007229C *cur;
            s32 minDist;
            s32 dx;
            s32 dy;
            s32 dz;
            s32 dist;

            i = D_801EC48C;
            minDist = 0x7FFFFFFF;
            cur = D_801D4488;
            do {
                if (cur->unk6 != -1 && !cur->unk30_9) {
                    dx = cur->unk10 - arg1->unk0;
                    if (dx < 0) {
                        dx = -dx;
                    }
                    dy = cur->unk12 - arg1->unk2;
                    if (dy < 0) {
                        dy = -dy;
                    }
                    dz = cur->unk14 - arg1->unk4;
                    if (dz < 0) {
                        dz = -dz;
                    }
                    dist = dx + dy + dz;
                    if (dist < minDist) {
                        best = cur;
                        minDist = dist;
                    }
                }
                cur++;
            } while (--i != 0);
        }
    }
    return best;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8006D990);

void func_8006D9F4(s32 *arg0, Elem8007229C *arg1) {
    s32 i;
    u16 *p;
    s32 idx;

    if (arg1 != NULL) {
        idx = arg1 - D_801D4488;
        p = arg1->unk28;
        i = arg1->unk26;
        do {
            i--;
            arg0[idx >> 5] |= 1 << (idx & 0x1F);
            idx = *p++ & 0x1FF;
        } while (i != -1);
    }
}

void func_8006DA5C(s32 *arg0, Elem8007229C *arg1) {
    s32 *p;
    s32 i;

    p = arg0;
    i = 0x10;
    do {
        *p = 0;
        i--;
        p++;
    } while (i != 0);
    func_8006D9F4(arg0, arg1);
}

s32 func_8006DA94(Obj8006E698 *arg0, s32 arg1, s32 arg2) {
    s32 unused[2];
    s32 val;
    s32 pt;
    s32 ret;

    val = -(arg0->unkFE * arg1 + arg0->unk100 * arg2 + arg0->unk9C.f.unk8) / arg0->unkFC;
    pt = (arg2 & 0xFFFF);
    pt |= arg1 << 16;
    if (arg0->unkFC > 0) {
        goto check_pos;
    }
    if (val < arg0->unk102 || val > arg0->unk104) {
        return 0;
    }
    ret = 1;
check:
    if (arg0->unk9C.f.unkC[0].unk0_0 == 1) {
        func_8006E1E8(arg0->unkEC[0], arg0->unkEC[1], pt, &arg0->unkD4[0]);
        func_8006E1E8(arg0->unkEC[2], arg0->unkEC[0], pt, &arg0->unkD4[1]);
        if (arg0->unk9C.f.unkC[3].unk0_3 == 0xFFF) {
            func_8006E1E8(arg0->unkEC[1], arg0->unkEC[2], pt, &arg0->unkD4[2]);
            if ((arg0->unkD4[0] >= 0 && arg0->unkD4[1] >= 0 && arg0->unkD4[2] >= 0)
                || (arg0->unkD4[0] <= 0 && arg0->unkD4[1] <= 0 && arg0->unkD4[2] <= 0)) {
                return ret;
            }
        } else {
            func_8006E1E8(arg0->unkEC[1], arg0->unkEC[3], pt, &arg0->unkD4[2]);
            func_8006E1E8(arg0->unkEC[3], arg0->unkEC[2], pt, &arg0->unkD4[3]);
            if ((arg0->unkD4[0] >= 0 && arg0->unkD4[1] >= 0 && arg0->unkD4[2] >= 0 && arg0->unkD4[3] >= 0)
                || (arg0->unkD4[0] <= 0 && arg0->unkD4[1] <= 0 && arg0->unkD4[2] <= 0 && arg0->unkD4[3] <= 0)) {
                return ret;
            }
        }
        return 0;
    }
    return ret;
check_pos:
    if (val < arg0->unk102 || val > arg0->unk104) {
        return 0;
    }
    ret = 2;
    goto check;
}

s32 func_8006DCD0(s32 arg0, Obj8006E698 *arg1) {
    s16 u0;
    s16 u1;
    s16 v0;
    s16 v1;
    s32 base;
    s32 ret;

    if (arg1->unk60 != NULL) {
        func_8006E20C(&arg1->unk58, &arg1->unk9C.n.unk2, &arg1->unkD0);
        if (arg1->unkD0 < 0) {
            return 0;
        }
    }
    switch ((s32)((arg1->unk9C.f.unk0 >> 2) & 3)) {
    case 0:
        ((Sub80070684 *)arg1->unkEC)[0].unk0 = arg1->unkC0[0]->unk4;
        ((Sub80070684 *)arg1->unkEC)[0].unk2 = arg1->unkC0[0]->unk2;
        ((Sub80070684 *)arg1->unkEC)[1].unk0 = arg1->unkC0[1]->unk4;
        ((Sub80070684 *)arg1->unkEC)[1].unk2 = arg1->unkC0[1]->unk2;
        ((Sub80070684 *)arg1->unkEC)[2].unk0 = arg1->unkC0[2]->unk4;
        ((Sub80070684 *)arg1->unkEC)[2].unk2 = arg1->unkC0[2]->unk2;
        if (arg1->unk9C.f.unkC[3].unk0_3 != 0xFFF) {
            ((Sub80070684 *)arg1->unkEC)[3].unk0 = arg1->unkC0[3]->unk4;
            ((Sub80070684 *)arg1->unkEC)[3].unk2 = arg1->unkC0[3]->unk2;
        }
        u0 = arg1->unk66;
        u1 = arg1->unk6E;
        v0 = arg1->unk68;
        v1 = arg1->unk70;
        arg1->unkFC = arg1->unk9C.n.unk2;
        arg1->unkFE = arg1->unk9C.n.unk4;
        arg1->unk100 = arg1->unk9C.n.unk6;
        arg1->unk102 = arg1->unk64;
        arg1->unk104 = arg1->unk6C;
        base = 0;
    check:
        ret = func_8006DA94(arg1, u0, v0);
        if (ret != 0) {
            return ret + base;
        }
        ret = func_8006DA94(arg1, u1, v0);
        if (ret != 0) {
            return ret + base + 4;
        }
        ret = func_8006DA94(arg1, u0, v1);
        if (ret != 0) {
            return ret + base + 8;
        }
        ret = func_8006DA94(arg1, u1, v1);
        if (ret != 0) {
            return ret + base + 12;
        }
        break;
    case 1:
        ((Sub80070684 *)arg1->unkEC)[0].unk0 = arg1->unkC0[0]->unk4;
        ((Sub80070684 *)arg1->unkEC)[0].unk2 = arg1->unkC0[0]->unk0;
        ((Sub80070684 *)arg1->unkEC)[1].unk0 = arg1->unkC0[1]->unk4;
        ((Sub80070684 *)arg1->unkEC)[1].unk2 = arg1->unkC0[1]->unk0;
        ((Sub80070684 *)arg1->unkEC)[2].unk0 = arg1->unkC0[2]->unk4;
        ((Sub80070684 *)arg1->unkEC)[2].unk2 = arg1->unkC0[2]->unk0;
        if (arg1->unk9C.f.unkC[3].unk0_3 != 0xFFF) {
            ((Sub80070684 *)arg1->unkEC)[3].unk0 = arg1->unkC0[3]->unk4;
            ((Sub80070684 *)arg1->unkEC)[3].unk2 = arg1->unkC0[3]->unk0;
        }
        u0 = arg1->unk64;
        u1 = arg1->unk6C;
        v0 = arg1->unk68;
        v1 = arg1->unk70;
        arg1->unkFC = arg1->unk9C.n.unk4;
        arg1->unkFE = arg1->unk9C.n.unk2;
        arg1->unk100 = arg1->unk9C.n.unk6;
        arg1->unk102 = arg1->unk66;
        arg1->unk104 = arg1->unk6E;
        base = 0x10;
        goto check;
    case 2:
        ((Sub80070684 *)arg1->unkEC)[0].unk0 = arg1->unkC0[0]->unk2;
        ((Sub80070684 *)arg1->unkEC)[0].unk2 = arg1->unkC0[0]->unk0;
        ((Sub80070684 *)arg1->unkEC)[1].unk0 = arg1->unkC0[1]->unk2;
        ((Sub80070684 *)arg1->unkEC)[1].unk2 = arg1->unkC0[1]->unk0;
        ((Sub80070684 *)arg1->unkEC)[2].unk0 = arg1->unkC0[2]->unk2;
        ((Sub80070684 *)arg1->unkEC)[2].unk2 = arg1->unkC0[2]->unk0;
        if (arg1->unk9C.f.unkC[3].unk0_3 != 0xFFF) {
            ((Sub80070684 *)arg1->unkEC)[3].unk0 = arg1->unkC0[3]->unk2;
            ((Sub80070684 *)arg1->unkEC)[3].unk2 = arg1->unkC0[3]->unk0;
        }
        u0 = arg1->unk64;
        u1 = arg1->unk6C;
        v0 = arg1->unk66;
        v1 = arg1->unk6E;
        arg1->unkFC = arg1->unk9C.n.unk6;
        arg1->unkFE = arg1->unk9C.n.unk2;
        arg1->unk100 = arg1->unk9C.n.unk4;
        arg1->unk102 = arg1->unk68;
        arg1->unk104 = arg1->unk70;
        base = 0x20;
        goto check;
    }
    return -1;
}

s32 func_8006E04C(Obj8006E698 *arg0) {
    s32 base;
    s32 ret;

    base = arg0->unk94->unk0;
    arg0->unkC0[0] = (Sub8004DE88 *)(base + arg0->unk9C.f.unkC[0].unk0_3 * 8);
    arg0->unkC0[1] = (Sub8004DE88 *)(base + arg0->unk9C.f.unkC[1].unk0_3 * 8);
    arg0->unkC0[2] = (Sub8004DE88 *)(base + arg0->unk9C.f.unkC[2].unk0_3 * 8);
    if (arg0->unk9C.f.unk0 & 1) {
        arg0->unkC0[3] = (Sub8004DE88 *)(base + arg0->unk9C.f.unkC[3].unk0_3 * 8);
    }
    if (func_8006E1BC(arg0->unk64, arg0->unk6C, arg0->unkC0[(arg0->unk9C.f.unk0 >> 4) & 3]->unk0, arg0->unkC0[(arg0->unk9C.f.unk0 >> 10) & 3]->unk0) != 0
        && func_8006E1BC(arg0->unk66, arg0->unk6E, arg0->unkC0[(arg0->unk9C.f.unk0 >> 6) & 3]->unk2, arg0->unkC0[(arg0->unk9C.f.unk0 >> 12) & 3]->unk2) != 0
        && func_8006E1BC(arg0->unk68, arg0->unk70, arg0->unkC0[(arg0->unk9C.f.unk0 >> 8) & 3]->unk4, arg0->unkC0[(arg0->unk9C.f.unk0 >> 14) & 3]->unk4) != 0) {
        ret = func_8006DCD0(base, arg0);
        if (ret != 0) {
            if (ret != -1) {
                return ret;
            }
        }
    }
    return 0;
}

s32 func_8006E1BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 < arg2) {
        return !(arg1 < arg2);
    }
    if (arg2 < arg0) {
        return !(arg3 < arg0);
    }
    return 1;
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8006E1E8);

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8006E20C);

void func_8006E24C(Obj8006E698 *arg0) {
    s32 ret;

    do {
        if (arg0->unkBC & 1) {
            arg0->unkB8 = arg0->unkB0 + arg0->unk8C;
            if (arg0->unkB8 > arg0->unkB4) {
                arg0->unkB8 = arg0->unkB4;
            }
            do {
                arg0->unk9C.raw = *arg0->unkB0;
                ret = func_8006E04C(arg0);
                if (ret != 0) {
                    if (arg0->unk4C == 0) {
                        func_8006E4C0(ret, arg0);
                    copy:
                        ((Elem8006CD74 *)arg0->unk48)->unkC = arg0->unk50;
                    write_hit:
                        ((Elem8006CD74 *)arg0->unk48)->unk4 = arg0->unk90;
                        ((Elem8006CD74 *)arg0->unk48)->unk0 = arg0->unkB0;
                        ((Elem8006CD74 *)arg0->unk48)->unk8 = arg0->unk94;
                        arg0->unk48 = (s32 *)((Elem8006CD74 *)arg0->unk48 + 1);
                    } else if (arg0->unk4C == 1) {
                        func_8006E5A0(arg0);
                        goto copy;
                    } else {
                        goto write_hit;
                    }
                }
                arg0->unkB0++;
            } while (arg0->unkB0 < arg0->unkB8);
        } else {
            arg0->unkB0 += arg0->unk8C;
        }
        arg0->unkBC >>= 1;
    } while (arg0->unkB0 < arg0->unkB4);
}

void func_8006E3F4(Obj8006E3F4 *arg0) {
    s32 scale;

    func_8006E20C(&arg0->unkE4, &arg0->unk9E, &arg0->unkD0);
    scale = (-(arg0->unkD0 + arg0->unkA4) >> 10) - 0x10;
    arg0->unk50 = (u32)(arg0->unk9E * scale) >> 14;
    arg0->unk52 = (u32)(arg0->unkA0 * scale) >> 14;
    arg0->unk54 = (u32)(arg0->unkA2 * scale) >> 14;
    if (arg0->unk60 != 0) {
        arg0->unk50 += arg0->unk58;
        arg0->unk52 += arg0->unk5A;
        arg0->unk54 += arg0->unk5C;
    }
}

void func_8006E4C0(s32 arg0, Obj8006E698 *arg1) {
    switch (arg0) {
    case 0x01:
    case 0x11:
    case 0x21:
        arg1->unkE4.unk0 = arg1->unk64;
        arg1->unkE4.unk2 = arg1->unk66;
        arg1->unkE4.unk4 = arg1->unk68;
        func_8006E3F4((Obj8006E3F4 *)arg1);
        break;
    case 0x02:
    case 0x15:
    case 0x25:
        arg1->unkE4.unk0 = arg1->unk6C;
        arg1->unkE4.unk2 = arg1->unk66;
        arg1->unkE4.unk4 = arg1->unk68;
        func_8006E3F4((Obj8006E3F4 *)arg1);
        break;
    case 0x05:
    case 0x12:
    case 0x29:
        arg1->unkE4.unk0 = arg1->unk64;
        arg1->unkE4.unk2 = arg1->unk6E;
        arg1->unkE4.unk4 = arg1->unk68;
        func_8006E3F4((Obj8006E3F4 *)arg1);
        break;
    case 0x06:
    case 0x16:
    case 0x2D:
        arg1->unkE4.unk0 = arg1->unk6C;
        arg1->unkE4.unk2 = arg1->unk6E;
        arg1->unkE4.unk4 = arg1->unk68;
        func_8006E3F4((Obj8006E3F4 *)arg1);
        break;
    case 0x09:
    case 0x19:
    case 0x22:
        arg1->unkE4.unk0 = arg1->unk64;
        arg1->unkE4.unk2 = arg1->unk66;
        arg1->unkE4.unk4 = arg1->unk70;
        func_8006E3F4((Obj8006E3F4 *)arg1);
        break;
    case 0x0A:
    case 0x1D:
    case 0x26:
        arg1->unkE4.unk0 = arg1->unk6C;
        arg1->unkE4.unk2 = arg1->unk66;
        arg1->unkE4.unk4 = arg1->unk70;
        func_8006E3F4((Obj8006E3F4 *)arg1);
        break;
    case 0x0D:
    case 0x1A:
    case 0x2A:
        arg1->unkE4.unk0 = arg1->unk64;
        arg1->unkE4.unk2 = arg1->unk6E;
        arg1->unkE4.unk4 = arg1->unk70;
        func_8006E3F4((Obj8006E3F4 *)arg1);
        break;
    case 0x0E:
    case 0x1E:
    case 0x2E:
        arg1->unkE4.unk0 = arg1->unk6C;
        arg1->unkE4.unk2 = arg1->unk6E;
        arg1->unkE4.unk4 = arg1->unk70;
        func_8006E3F4((Obj8006E3F4 *)arg1);
        break;
    }
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8006E5A0);

s32 func_8006E698(Sub8004DE88 *arg0, s32 arg1, s32 arg2) {
    Obj8006E698 *s;

    s = (Obj8006E698 *)0x1F800000;
    func_8006D1D0(arg0, s);
    s->unk48 = D_801EC494;
    s->unk4C = arg2;
    s->unk84 = D_8008D348;
    for (s->unk88 = func_8006ED2C(s->unk0, D_801EC490); s->unk88 != -1; s->unk88 = func_8006ED2C(NULL)) {
        s->unk90 = &D_801D4488[s->unk88];
        if (func_8006E1BC(arg0[0].unk0, arg0[1].unk0, s->unk90->unk18, s->unk90->unk20)
            && func_8006E1BC(arg0[0].unk2, arg0[1].unk2, s->unk90->unk1A, s->unk90->unk22)
            && func_8006E1BC(arg0[0].unk4, arg0[1].unk4, s->unk90->unk1C, s->unk90->unk24)) {
            if (arg1 == 0) {
                s->unk60 = NULL;
            } else {
                s->unk60 = &s->unk58;
            }
            func_8006E9FC(s, arg0, arg1);
            s->unk94 = &s->unk84[s->unk90->unk1E];
            s->unk98 = (Obj8006FBC0 *)s->unk94->unk4;
            s->unkBC = func_8006E960(s->unk98->unk4, s->unk64 - s->unk74, s->unk6C - s->unk74, s->unk7C - s->unk74);
            s->unkBC &= func_8006E960(s->unk98->unk24, s->unk66 - s->unk76, s->unk6E - s->unk76, s->unk7E - s->unk76);
            s->unkBC &= func_8006E960(s->unk98->unk44, s->unk68 - s->unk78, s->unk70 - s->unk78, s->unk80 - s->unk78);
            if (s->unkBC != 0) {
                s->unkB0 = s->unk98->unk64;
                s->unkB4 = s->unkB0 + s->unk98->unk0;
                s->unk8C = (s->unk98->unk0 >> 5) + 1;
                func_8006E24C(s);
            }
        }
    }
    *s->unk48 = 0;
    return s->unk48 != D_801EC494;
}

s32 func_8006E960(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 result;
    s32 n;

    if (arg1 < 0) {
        arg1 = 0;
    } else if (arg1 == arg3) {
        arg1--;
    }
    if (arg2 >= arg3) {
        arg2 = arg3 - 1;
    }
    if (arg3 == 0) {
        return *arg0;
    }
    arg1 = (arg1 * 8) / arg3;
    arg2 = (arg2 * 8) / arg3;
    arg0 += arg1;
    result = *arg0++;
    n = arg2 - arg1;
    while (n-- > 0) {
        result |= *arg0++;
    }
    return result;
}

void func_8006E9FC(Obj8006E698 *arg0, Sub8004DE88 *arg1, s32 arg2) {
    s32 rot;

    rot = (-arg0->unk90->unk16) & 3;
    arg0->unkE4.unk0 = (arg1[0].unk0 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg1[0].unk2 - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg1[0].unk4 - arg0->unk90->unk14) << 2;
    func_8006EBF0(&arg0->unkE4, (Sub8004DE88 *)&arg0->unk64, rot);
    arg0->unkE4.unk0 = (arg1[1].unk0 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg1[1].unk2 - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg1[1].unk4 - arg0->unk90->unk14) << 2;
    func_8006EBF0(&arg0->unkE4, (Sub8004DE88 *)&arg0->unk6C, rot);
    func_8006ECD4((Obj8006FB14 *)&arg0->unk64);
    arg0->unkE4.unk0 = (arg0->unk90->unk18 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk1A - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk1C - arg0->unk90->unk14) << 2;
    func_8006EBF0(&arg0->unkE4, (Sub8004DE88 *)&arg0->unk74, rot);
    arg0->unkE4.unk0 = (arg0->unk90->unk20 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk22 - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk24 - arg0->unk90->unk14) << 2;
    func_8006EBF0(&arg0->unkE4, (Sub8004DE88 *)&arg0->unk7C, rot);
    func_8006ECD4((Obj8006FB14 *)&arg0->unk74);
    if (arg2 != 0) {
        func_8006EBF0((Sub8004DE88 *)arg2, (Sub8004DE88 *)arg0->unk60, rot);
    }
}

void func_8006EBF0(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        arg1->unk0 = arg0->unk0;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = arg0->unk4;
        break;
    case 1:
        arg1->unk0 = -arg0->unk4;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = arg0->unk0;
        break;
    case 2:
        arg1->unk0 = -arg0->unk0;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = -arg0->unk4;
        break;
    case 3:
        arg1->unk0 = arg0->unk4;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = -arg0->unk0;
        break;
    }
}

void func_8006ECD4(Obj8006FB14 *arg0) {
    s16 t;

    if (arg0->unk0 > arg0->unk8) {
        t = arg0->unk0;
        arg0->unk0 = arg0->unk8;
        arg0->unk8 = t;
    }
    if (arg0->unk4 > arg0->unkC) {
        t = arg0->unk4;
        arg0->unk4 = arg0->unkC;
        arg0->unkC = t;
    }
}

s32 func_8006ED2C(s32 *arg0, ...) {
    if (arg0 != NULL) {
        D_8008CA08 = 0;
        D_8008CA00 = arg0;
        D_8008CA0C = ((s32 *)&arg0)[1];
    } else {
        goto advance;
    }

    do {
        D_8008CA04 = *D_8008CA00++;
        if (D_8008CA04 != 0) {
            D_8008CA10 = 0x20;
            while (1) {
                if (D_8008CA04 & 1) {
                    return D_8008CA08;
                }
            advance:
                D_8008CA04 >>= 1;
                D_8008CA10--;
                D_8008CA08++;
                if (D_8008CA10 == 0) {
                    break;
                }
            }
        } else {
            D_8008CA08 += 0x20;
        }
    } while (--D_8008CA0C != 0);

    return -1;
}

void func_8006EE48(VECTOR *arg0, VECTOR *arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        arg1->vx = arg0->vx;
        arg1->vy = arg0->vy;
        arg1->vz = arg0->vz;
        break;
    case 1:
        arg1->vx = -arg0->vz;
        arg1->vy = arg0->vy;
        arg1->vz = arg0->vx;
        break;
    case 2:
        arg1->vx = -arg0->vx;
        arg1->vy = arg0->vy;
        arg1->vz = -arg0->vz;
        break;
    case 3:
        arg1->vx = arg0->vz;
        arg1->vy = arg0->vy;
        arg1->vz = -arg0->vx;
        break;
    }
}

void func_8006EF2C(Obj8006F798 *arg0, Sub8004DE88 *arg1) {
    Sub8006EF2C *p;
    s32 rot;

    p = (Sub8006EF2C *)arg1;
    rot = (-arg0->unk8C->unk16) & 3;
    arg0->unkBC[0] = (p->unk0 - arg0->unk8C->unk10) << 2;
    arg0->unkBC[1] = (p->unk4 - arg0->unk8C->unk12) << 2;
    arg0->unkBC[2] = (p->unk8 - arg0->unk8C->unk14) << 2;
    func_8006EE48((VECTOR *)arg0->unkBC, (VECTOR *)arg0->unk54, rot);
    arg0->unkBC[0] = (p->unkC - arg0->unk8C->unk10) << 2;
    arg0->unkBC[1] = (p->unk10 - arg0->unk8C->unk12) << 2;
    arg0->unkBC[2] = (p->unk14 - arg0->unk8C->unk14) << 2;
    func_8006EE48((VECTOR *)arg0->unkBC, (VECTOR *)arg0->unk60, rot);
    arg0->unkB4.unk0 = (arg0->unk8C->unk18 - arg0->unk8C->unk10) << 2;
    arg0->unkB4.unk2 = (arg0->unk8C->unk1A - arg0->unk8C->unk12) << 2;
    arg0->unkB4.unk4 = (arg0->unk8C->unk1C - arg0->unk8C->unk14) << 2;
    func_8006EBF0(&arg0->unkB4, (Sub8004DE88 *)&arg0->unk44[0], rot);
    arg0->unkB4.unk0 = (arg0->unk8C->unk20 - arg0->unk8C->unk10) << 2;
    arg0->unkB4.unk2 = (arg0->unk8C->unk22 - arg0->unk8C->unk12) << 2;
    arg0->unkB4.unk4 = (arg0->unk8C->unk24 - arg0->unk8C->unk14) << 2;
    func_8006EBF0(&arg0->unkB4, (Sub8004DE88 *)&arg0->unk44[2], rot);
    func_8006ECD4((Obj8006FB14 *)&arg0->unk44[0]);
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_8006F0F4);

s32 func_8006F118(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a;
    s32 b;
    s32 c;
    s32 ret;

    func_8006F0F4(arg1, arg2, arg0, &a);
    func_8006F0F4(arg2, arg3, arg0, &b);
    func_8006F0F4(arg3, arg1, arg0, &c);
    ret = 0;
    if ((a >= 0 && b >= 0 && c >= 0) || (a <= 0 && b <= 0 && c <= 0)) {
        ret = 1;
    }
    return ret;
}

s32 func_8006F1FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 ret;

    func_8006F0F4(arg1, arg2, arg0, &a);
    func_8006F0F4(arg2, arg4, arg0, &b);
    func_8006F0F4(arg4, arg3, arg0, &c);
    func_8006F0F4(arg3, arg1, arg0, &d);
    ret = 0;
    if ((a >= 0 && b >= 0 && c >= 0 && d >= 0) || (a <= 0 && b <= 0 && c <= 0 && d <= 0)) {
        ret = 1;
    }
    return ret;
}

s32 func_8006F328(s32 arg0, Elem8006E698 *arg1, s32 *arg2, Sub8004DE88 *arg3) {
    Sub8006F328 *p;
    s32 denom;
    s32 num;
    s32 x;
    s32 y;
    s32 z;
    u32 d;
    Pt8006F328 pt;
    Pt8006F328 v0;
    Pt8006F328 v1;
    Pt8006F328 v2;
    Pt8006F328 v3;
    Sub8004DE88 *vp;

    p = (Sub8006F328 *)arg1;
    denom = p->unk2 * arg2[3] + p->unk4 * arg2[4] + p->unk6 * arg2[5];
    if (denom == 0) {
        return 0;
    }
    denom >>= 12;
    if (denom == 0) {
        denom = 1;
    }
    num = -(p->unk2 * arg2[0] + p->unk4 * arg2[1] + p->unk6 * arg2[2] + p->unk8) >> 12;

    x = (arg2[3] * num) / denom + arg2[0];
    arg3->unk0 = x;
    if (arg2[3] > 0) {
        d = x - arg2[0];
        if (d > (u32)arg2[3]) {
            return 0;
        }
    } else {
        d = arg2[0] - x;
        if (d > (u32)-arg2[3]) {
            return 0;
        }
    }

    y = (arg2[4] * num) / denom + arg2[1];
    arg3->unk2 = y;
    if (arg2[4] > 0) {
        d = y - arg2[1];
        if (d > (u32)arg2[4]) {
            return 0;
        }
    } else {
        d = arg2[1] - y;
        if (d > (u32)-arg2[4]) {
            return 0;
        }
    }

    z = (arg2[5] * num) / denom + arg2[2];
    arg3->unk4 = z;
    if (arg2[5] > 0) {
        d = z - arg2[2];
        if (d > (u32)arg2[5]) {
            return 0;
        }
    } else {
        d = arg2[2] - z;
        if (d > (u32)-arg2[5]) {
            return 0;
        }
    }

    switch (p->unk0_2) {
    case 0:
        pt.s.unk0 = z;
        pt.s.unk2 = y;
        vp = (Sub8004DE88 *)(arg0 + p->unkC[0].unk0_3 * 8);
        v0.s.unk0 = vp->unk4;
        v0.s.unk2 = vp->unk2;
        vp = (Sub8004DE88 *)(arg0 + p->unkC[1].unk0_3 * 8);
        v1.s.unk0 = vp->unk4;
        v1.s.unk2 = vp->unk2;
        vp = (Sub8004DE88 *)(arg0 + p->unkC[2].unk0_3 * 8);
        v2.s.unk0 = vp->unk4;
        v2.s.unk2 = vp->unk2;
        if (p->unkC[3].unk0_3 == 0xFFF) {
            return func_8006F118(pt.w, v0.w, v1.w, v2.w);
        } else {
            vp = (Sub8004DE88 *)(arg0 + p->unkC[3].unk0_3 * 8);
            v3.s.unk0 = vp->unk4;
            v3.s.unk2 = vp->unk2;
            return func_8006F1FC(pt.w, v0.w, v1.w, v2.w, v3.w);
        }
    case 1:
        pt.s.unk0 = z;
        pt.s.unk2 = x;
        vp = (Sub8004DE88 *)(arg0 + p->unkC[0].unk0_3 * 8);
        v0.s.unk0 = vp->unk4;
        v0.s.unk2 = vp->unk0;
        vp = (Sub8004DE88 *)(arg0 + p->unkC[1].unk0_3 * 8);
        v1.s.unk0 = vp->unk4;
        v1.s.unk2 = vp->unk0;
        vp = (Sub8004DE88 *)(arg0 + p->unkC[2].unk0_3 * 8);
        v2.s.unk0 = vp->unk4;
        v2.s.unk2 = vp->unk0;
        if (p->unkC[3].unk0_3 == 0xFFF) {
            return func_8006F118(pt.w, v0.w, v1.w, v2.w);
        } else {
            vp = (Sub8004DE88 *)(arg0 + p->unkC[3].unk0_3 * 8);
            v3.s.unk0 = vp->unk4;
            v3.s.unk2 = vp->unk0;
            return func_8006F1FC(pt.w, v0.w, v1.w, v2.w, v3.w);
        }
    case 2:
        pt.s.unk0 = y;
        pt.s.unk2 = x;
        vp = (Sub8004DE88 *)(arg0 + p->unkC[0].unk0_3 * 8);
        v0.s.unk0 = vp->unk2;
        v0.s.unk2 = vp->unk0;
        vp = (Sub8004DE88 *)(arg0 + p->unkC[1].unk0_3 * 8);
        v1.s.unk0 = vp->unk2;
        v1.s.unk2 = vp->unk0;
        vp = (Sub8004DE88 *)(arg0 + p->unkC[2].unk0_3 * 8);
        v2.s.unk0 = vp->unk2;
        v2.s.unk2 = vp->unk0;
        if (p->unkC[3].unk0_3 == 0xFFF) {
            return func_8006F118(pt.w, v0.w, v1.w, v2.w);
        } else {
            vp = (Sub8004DE88 *)(arg0 + p->unkC[3].unk0_3 * 8);
            v3.s.unk0 = vp->unk2;
            v3.s.unk2 = vp->unk0;
            return func_8006F1FC(pt.w, v0.w, v1.w, v2.w, v3.w);
        }
    }
    return 0;
}

s32 *func_8006F798(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2) {
    Obj8006F798 *s;
    s32 d;

    s = (Obj8006F798 *)0x1F800000;
    func_8006D39C(arg0, s);
    s->unk88 = 0x7FFFFFFF;
    s->unkAC = NULL;
    s->unk7C = D_8008D348;
    for (s->unk80 = func_8006ED2C(s->unk0, D_801EC490); s->unk80 != -1; s->unk80 = func_8006ED2C(NULL)) {
        s->unk8C = &D_801D4488[s->unk80];
        func_8006EF2C(s, arg0);
        s->unk94 = &s->unk7C[s->unk8C->unk1E];
        s->unk9C = (Obj8006FBC0 *)s->unk94->unk4;
        if (s->unk9C->unk0 < 0x10) {
            s->unk60[0] -= s->unk54[0];
            s->unk60[1] -= s->unk54[1];
            s->unk60[2] -= s->unk54[2];
            s->unkA0 = s->unk9C->unk64;
            s->unkA4 = s->unkA8 = s->unkA0 + s->unk9C->unk0;
            goto scan;
        }
        s->unkB0 = func_8006FC18(s->unk9C, s->unk54, s->unk44);
        if (s->unkB0 == 0) {
            continue;
        }
        s->unk60[0] -= s->unk54[0];
        s->unk60[1] -= s->unk54[1];
        s->unk60[2] -= s->unk54[2];
        s->unkA0 = s->unk9C->unk64;
        s->unkA4 = s->unkA0 + s->unk9C->unk0;
        s->unk84 = (s->unk9C->unk0 >> 5) + 1;
        do {
            if (s->unkB0 & 1) {
                s->unkA8 = s->unkA0 + s->unk84;
                if (s->unkA4 < s->unkA8) {
                    s->unkA8 = s->unkA4;
                }
            scan:
                do {
                    if (!(s->unkA0->unkE & 7 & arg2)
                        && func_8006F328(s->unk94->unk0, s->unkA0, s->unk54, &s->unk6C)) {
                        d = ((s->unk54[0] < s->unk6C.unk0) ? s->unk6C.unk0 - s->unk54[0] : s->unk54[0] - s->unk6C.unk0)
                          + ((s->unk54[1] < s->unk6C.unk2) ? s->unk6C.unk2 - s->unk54[1] : s->unk54[1] - s->unk6C.unk2)
                          + ((s->unk54[2] < s->unk6C.unk4) ? s->unk6C.unk4 - s->unk54[2] : s->unk54[2] - s->unk6C.unk4);
                        if (d < s->unk88) {
                            s->unk88 = d;
                            s->unk74 = s->unk6C;
                            s->unk90 = s->unk8C;
                            s->unkAC = s->unkA0;
                            s->unk98 = s->unk94;
                        }
                    }
                    s->unkA0++;
                } while (s->unkA0 < s->unkA8);
            } else {
                s->unkA0 += s->unk84;
            }
            s->unkB0 >>= 1;
        } while (s->unkA0 < s->unkA4);
    }
    if (s->unkAC != NULL) {
        func_8006EBF0(&s->unk74, &s->unk6C, s->unk90->unk16);
        arg1->unk0 = s->unk90->unk10 + (s->unk6C.unk0 >> 2);
        arg1->unk2 = s->unk90->unk12 + (s->unk6C.unk2 >> 2);
        arg1->unk4 = s->unk90->unk14 + (s->unk6C.unk4 >> 2);
        D_801EC494[0] = (s32)s->unkAC;
        D_801EC498 = s->unk90;
        return D_801EC494;
    }
    return NULL;
}

s32 func_8006FBC0(Obj8006FBC0 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    if (arg1 < 8 && arg2 < 8 && arg3 < 8) {
        return arg0->unk4[arg1] & arg0->unk24[arg2] & arg0->unk44[arg3];
    }
    return 0;
}

u32 func_8006FC18(Obj8006FBC0 *arg0, s32 *arg1, s32 *arg2) {
    Sub8004DE88 *box;
    s32 x0, y0, z0;
    s32 x1, y1, z1;
    s32 dx, dy, dz;
    s32 abs_dx, abs_dy, abs_dz;
    s32 err_x, err_y, err_z;
    s32 step_x, step_y, step_z;
    s32 span;
    s32 max_d;
    s32 axis;
    s32 count;
    s32 d;
    u32 ret;

    box = (Sub8004DE88 *)arg2;

    x0 = arg1[0] - box[0].unk0;
    x1 = arg1[3] - box[0].unk0;
    span = box[1].unk0 - box[0].unk0;
    if (span == 0) {
        x0 = x1 = 0;
    } else {
        x0 = (x0 << 3) / span;
        x1 = (x1 << 3) / span;
    }

    y0 = arg1[1] - box[0].unk2;
    y1 = arg1[4] - box[0].unk2;
    span = box[1].unk2 - box[0].unk2;
    if (span == 0) {
        y0 = y1 = 0;
    } else {
        y0 = (y0 << 3) / span;
        y1 = (y1 << 3) / span;
    }

    z0 = arg1[2] - box[0].unk4;
    z1 = arg1[5] - box[0].unk4;
    span = box[1].unk4 - box[0].unk4;
    if (span == 0) {
        z0 = z1 = 0;
    } else {
        z0 = (z0 << 3) / span;
        z1 = (z1 << 3) / span;
    }

    dx = x1 - x0;
    if (dx > 0) {
        abs_dx = dx;
        step_x = 1;
    } else {
        abs_dx = -dx;
        step_x = -1;
    }

    dy = y1 - y0;
    if (dy > 0) {
        abs_dy = dy;
        step_y = 1;
    } else {
        abs_dy = -dy;
        step_y = -1;
    }

    dz = z1 - z0;
    if (dz > 0) {
        abs_dz = dz;
        step_z = 1;
    } else {
        abs_dz = -dz;
        step_z = -1;
    }

    max_d = abs_dx;
    axis = 0;
    if (max_d < abs_dy) {
        max_d = abs_dy;
        axis = 1;
    }
    if (max_d < abs_dz) {
        max_d = abs_dz;
        axis = 2;
    }

    err_x = err_y = err_z = max_d >> 1;
    count = max_d;
    if (max_d > 0) {
        switch (axis) {
        case 0:
            if (x0 < 0) {
                d = -x0;
                x0 = 0;
            clip_x:
                count -= d;
                y0 += (dy * d) / max_d;
                z0 += (dz * d) / max_d;
            } else if (x0 > 7) {
                d = x0 - 7;
                x0 = 7;
                goto clip_x;
            }
            if (x1 < 0) {
                count += x1;
            } else if (x1 > 7) {
                count -= x1 - 7;
            }
            break;
        case 1:
            if (y0 < 0) {
                d = -y0;
                y0 = 0;
            clip_y:
                count -= d;
                x0 += (dx * d) / max_d;
                z0 += (dz * d) / max_d;
            } else if (y0 > 7) {
                d = y0 - 7;
                y0 = 7;
                goto clip_y;
            }
            if (y1 < 0) {
                count += y1;
            } else if (y1 > 7) {
                count -= y1 - 7;
            }
            break;
        case 2:
            if (z0 < 0) {
                d = -z0;
                z0 = 0;
            clip_z:
                count -= d;
                x0 += (dx * d) / max_d;
                y0 += (dy * d) / max_d;
            } else if (z0 > 7) {
                d = z0 - 7;
                z0 = 7;
                goto clip_z;
            }
            if (z1 < 0) {
                count += z1;
            } else if (z1 > 7) {
                count -= z1 - 7;
            }
            break;
        }
    }

    ret = 0;
    while (1) {
        ret |= func_8006FBC0(arg0, x0, y0, z0);
        ret |= func_8006FBC0(arg0, x0 + step_x, y0, z0);
        ret |= func_8006FBC0(arg0, x0, y0 + step_y, z0);
        ret |= func_8006FBC0(arg0, x0, y0, z0 + step_z);
        if (count-- <= 0) {
            break;
        }
        err_x -= abs_dx;
        if (err_x <= 0) {
            x0 += step_x;
            err_x += max_d;
        }
        err_y -= abs_dy;
        if (err_y <= 0) {
            y0 += step_y;
            err_y += max_d;
        }
        err_z -= abs_dz;
        if (err_z <= 0) {
            z0 += step_z;
            err_z += max_d;
        }
    }
    return ret;
}

Elem8006CD74 *func_800700F0(Sub8004DE88 *arg0, s32 arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4) {
    Elem8006CD74 *ret;
    Elem8006CD74 *p;

    func_8006E698(arg0, arg1, arg3);
    if (arg3 != -1) {
        ret = func_8006CD74(arg4);
        if (ret != NULL) {
            if (arg2 != NULL) {
                *arg2 = ret->unk14;
            }
            return ret;
        }
    } else {
        for (p = (Elem8006CD74 *)D_801EC494; p->unk0 != NULL; p++) {
            if (((p->unk0->unkE & 7) & arg4) == 0) {
                return p;
            }
        }
    }
    return NULL;
}

Elem8006CD74 *func_800701D4(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6) {
    Sub8004DE88 sp18[2];
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Elem8006CD74 *ret;

    sp18[0].unk0 = arg0->unk0 - arg1;
    sp18[1].unk0 = arg0->unk0 + arg1;
    sp18[0].unk4 = arg0->unk4 - arg1;
    sp18[1].unk4 = arg0->unk4 + arg1;
    sp18[0].unk2 = arg0->unk2 - arg2;
    sp18[1].unk2 = arg0->unk2;
    if (arg3 != NULL) {
        sp28.unk0 = arg3->unk0 << 2;
        sp28.unk2 = arg3->unk2 << 2;
        sp28.unk4 = arg3->unk4 << 2;
        ret = func_800700F0(sp18, (s32)&sp28, &sp30, arg5, arg6);
        arg4->unk0 = (sp30.unk0 >= 0) ? ((sp30.unk0 + 3) >> 2) : -((-sp30.unk0 + 3) >> 2);
        arg4->unk2 = (sp30.unk2 >= 0) ? ((sp30.unk2 + 3) >> 2) : -((-sp30.unk2 + 3) >> 2);
        arg4->unk4 = (sp30.unk4 >= 0) ? ((sp30.unk4 + 3) >> 2) : -((-sp30.unk4 + 3) >> 2);
    } else {
        ret = func_800700F0(sp18, 0, NULL, arg5, arg6);
    }
    return ret;
}

void func_80070348(Obj80071188 *arg0, s16 *arg1, s16 *arg2) {
    s32 base;
    Elem80071188 *e;

    base = *arg0->unk8;
    e = (Elem80071188 *)((arg0->unk0->unkC[(arg0->unk0->unk0 >> 6) & 3] & 0x7FF8) + base);
    *arg1 = arg0->unk4->unk12 + ((s16)e->unk2 >> 2);
    e = (Elem80071188 *)((arg0->unk0->unkC[(arg0->unk0->unk0 >> 12) & 3] & 0x7FF8) + base);
    *arg2 = arg0->unk4->unk12 + ((s16)e->unk2 >> 2);
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800703E0);

void func_80070404(Obj800707D0 *arg0, s32 arg1, s32 arg2) {
    s32 unused[2];
    s32 val;
    s32 pt;

    val = -(arg0->unk10E * arg1 + arg0->unk110 * arg2 + arg0->unkA4) / arg0->unk10C;
    pt = (arg2 & 0xFFFF);
    pt |= arg1 << 16;
    if (val < arg0->unk112 || val > arg0->unk114) {
        return;
    }
    if (arg0->unkA8[0].unk0_0 == 1) {
        func_800703E0(*(s32 *)&arg0->unkFC[0], *(s32 *)&arg0->unkFC[1], pt, &arg0->unkD4[0]);
        func_800703E0(*(s32 *)&arg0->unkFC[2], *(s32 *)&arg0->unkFC[0], pt, &arg0->unkD4[1]);
        if (arg0->unkA8[3].unk0_3 == 0xFFF) {
            func_800703E0(*(s32 *)&arg0->unkFC[1], *(s32 *)&arg0->unkFC[2], pt, &arg0->unkD4[2]);
            if ((arg0->unkD4[0] >= 0 && arg0->unkD4[1] >= 0 && arg0->unkD4[2] >= 0)
                || (arg0->unkD4[0] <= 0 && arg0->unkD4[1] <= 0 && arg0->unkD4[2] <= 0)) {
                goto hit;
            }
            return;
        } else {
            func_800703E0(*(s32 *)&arg0->unkFC[1], *(s32 *)&arg0->unkFC[3], pt, &arg0->unkD4[2]);
            func_800703E0(*(s32 *)&arg0->unkFC[3], *(s32 *)&arg0->unkFC[2], pt, &arg0->unkD4[3]);
            if ((arg0->unkD4[0] >= 0 && arg0->unkD4[1] >= 0 && arg0->unkD4[2] >= 0 && arg0->unkD4[3] >= 0)
                || (arg0->unkD4[0] <= 0 && arg0->unkD4[1] <= 0 && arg0->unkD4[2] <= 0 && arg0->unkD4[3] <= 0)) {
                goto hit;
            }
            return;
        }
    }
hit:
    ((Elem8006CD74 *)arg0->unk48)->unkC.unk2 = arg0->unk90->unk12 + (val >> 2);
    ((Elem8006CD74 *)arg0->unk48)->unkC.unk0 = arg1;
    ((Elem8006CD74 *)arg0->unk48)->unkC.unk4 = arg2;
    ((Elem8006CD74 *)arg0->unk48)->unk4 = arg0->unk90;
    ((Elem8006CD74 *)arg0->unk48)->unk0 = arg0->unkB0;
    ((Elem8006CD74 *)arg0->unk48)->unk8 = (Elem8006CCB8 *)arg0->unk94;
    arg0->unk48 = (s32 *)((Elem8006CD74 *)arg0->unk48 + 1);
}

void func_80070684(s32 arg0, Obj800707D0 *arg1) {
    s32 x0;
    s32 z0;
    s32 x1;
    s32 z1;

    arg1->unkFC[0].unk0 = arg1->unkC0[0]->unk4;
    arg1->unkFC[0].unk2 = arg1->unkC0[0]->unk0;
    arg1->unkFC[1].unk0 = arg1->unkC0[1]->unk4;
    arg1->unkFC[1].unk2 = arg1->unkC0[1]->unk0;
    arg1->unkFC[2].unk0 = arg1->unkC0[2]->unk4;
    arg1->unkFC[2].unk2 = arg1->unkC0[2]->unk0;
    if (arg1->unkA8[3].unk0_3 != 0xFFF) {
        arg1->unkFC[3].unk0 = arg1->unkC0[3]->unk4;
        arg1->unkFC[3].unk2 = arg1->unkC0[3]->unk0;
    }
    arg1->unk10C = arg1->unkA0;
    arg1->unk10E = ((s16 *)&arg1->unk9C)[1];
    arg1->unk110 = arg1->unkA2;
    arg1->unk112 = arg1->unk5C[1];
    arg1->unk114 = arg1->unk68[1];
    x0 = arg1->unk5C[0];
    z0 = arg1->unk5C[2];
    x1 = arg1->unk68[0];
    z1 = arg1->unk68[2];
    func_80070404(arg1, (s16)x0, (s16)z0);
    func_80070404(arg1, (s16)x1, (s16)z0);
    func_80070404(arg1, (s16)x0, (s16)z1);
    func_80070404(arg1, (s16)x1, (s16)z1);
}

void func_800707D0(Obj800707D0 *arg0) {
    s32 base;

    base = *arg0->unk94;
    arg0->unkC0[0] = (Sub8004DE88 *)(base + arg0->unkA8[0].unk0_3 * 8);
    arg0->unkC0[1] = (Sub8004DE88 *)(base + arg0->unkA8[1].unk0_3 * 8);
    arg0->unkC0[2] = (Sub8004DE88 *)(base + arg0->unkA8[2].unk0_3 * 8);
    if (arg0->unk9C & 1) {
        arg0->unkC0[3] = (Sub8004DE88 *)(base + arg0->unkA8[3].unk0_3 * 8);
    }
    if (func_8006E1BC(arg0->unk5C[0], arg0->unk68[0], arg0->unkC0[(arg0->unk9C >> 4) & 3]->unk0, arg0->unkC0[(arg0->unk9C >> 10) & 3]->unk0) != 0
        && func_8006E1BC(arg0->unk5C[1], arg0->unk68[1], arg0->unkC0[(arg0->unk9C >> 6) & 3]->unk2, arg0->unkC0[(arg0->unk9C >> 12) & 3]->unk2) != 0
        && func_8006E1BC(arg0->unk5C[2], arg0->unk68[2], arg0->unkC0[(arg0->unk9C >> 8) & 3]->unk4, arg0->unkC0[(arg0->unk9C >> 14) & 3]->unk4) != 0) {
        func_80070684(base, arg0);
    }
}

void func_80070928(Obj800707D0 *arg0) {
    do {
        if (arg0->unkBC & 1) {
            arg0->unkB8 = arg0->unkB0 + arg0->unk8C;
            if (arg0->unkB8 > arg0->unkB4) {
                arg0->unkB8 = arg0->unkB4;
            }
            do {
                if ((arg0->unk4C <= 0 || arg0->unkB0->unk4 > 0)
                    && (arg0->unk4C >= 0 || arg0->unkB0->unk4 < 0)) {
                    *(Elem8006E698 *)&arg0->unk9C = *arg0->unkB0;
                    func_800707D0(arg0);
                }
                arg0->unkB0++;
            } while (arg0->unkB0 < arg0->unkB8);
        } else {
            arg0->unkB0 += arg0->unk8C;
        }
        arg0->unkBC >>= 1;
    } while (arg0->unkB0 < arg0->unkB4);
}

void func_80070A74(Obj800718B4 *arg0) {
    s32 a;
    s32 b;

    a = arg0->unk0;
    b = arg0->unkC;
    if (b < a) {
        arg0->unk0 = b;
        arg0->unkC = (s16)a;
    }
    a = arg0->unk8;
    b = arg0->unk14;
    if (b < a) {
        arg0->unk8 = b;
        arg0->unk14 = (s16)a;
    }
}

void func_80070AC4(Obj800707D0 *arg0, Sub8004DE88 *arg1) {
    s32 rot;

    rot = (-arg0->unk90->unk16) & 3;
    arg0->unkEC[0] = (arg1[0].unk0 - arg0->unk90->unk10) << 2;
    arg0->unkEC[1] = (arg1[0].unk2 - arg0->unk90->unk12) << 2;
    arg0->unkEC[2] = (arg1[0].unk4 - arg0->unk90->unk14) << 2;
    func_8006EE48((VECTOR *)arg0->unkEC, (VECTOR *)arg0->unk5C, rot);
    arg0->unkEC[0] = (arg1[1].unk0 - arg0->unk90->unk10) << 2;
    arg0->unkEC[1] = (arg1[1].unk2 - arg0->unk90->unk12) << 2;
    arg0->unkEC[2] = (arg1[1].unk4 - arg0->unk90->unk14) << 2;
    func_8006EE48((VECTOR *)arg0->unkEC, (VECTOR *)arg0->unk68, rot);
    func_80070A74((Obj800718B4 *)arg0->unk5C);
    arg0->unkE4.unk0 = (arg0->unk90->unk18 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk1A - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk1C - arg0->unk90->unk14) << 2;
    func_8006EBF0(&arg0->unkE4, (Sub8004DE88 *)&arg0->unk74, rot);
    arg0->unkE4.unk0 = (arg0->unk90->unk20 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk22 - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk24 - arg0->unk90->unk14) << 2;
    func_8006EBF0(&arg0->unkE4, (Sub8004DE88 *)&arg0->unk7C, rot);
    func_8006ECD4((Obj8006FB14 *)&arg0->unk74);
}

s32 func_80070C9C(Sub8004DE88 *arg0, s32 arg1) {
    Obj800707D0 *s;

    s = (Obj800707D0 *)0x1F800000;
    func_8006D1D0(arg0, s);
    s->unk48 = D_801EC494;
    s->unk4C = arg1;
    s->unk84 = D_8008D348;
    for (s->unk88 = func_8006ED2C(s->unk0, D_801EC490); s->unk88 != -1; s->unk88 = func_8006ED2C(NULL)) {
        s->unk90 = &D_801D4488[s->unk88];
        if (func_8006E1BC(arg0[0].unk0, arg0[1].unk0, s->unk90->unk18, s->unk90->unk20)
            && func_8006E1BC(arg0[0].unk2, arg0[1].unk2, s->unk90->unk1A, s->unk90->unk22)
            && func_8006E1BC(arg0[0].unk4, arg0[1].unk4, s->unk90->unk1C, s->unk90->unk24)) {
            func_80070AC4(s, arg0);
            s->unk94 = (s32 *)&s->unk84[s->unk90->unk1E];
            s->unk98 = (Obj8006FBC0 *)((Elem8006CCB8 *)s->unk94)->unk4;
            s->unkBC = func_8006E960(s->unk98->unk4, s->unk5C[0] - s->unk74, s->unk68[0] - s->unk74, s->unk7C - s->unk74);
            s->unkBC &= func_8006E960(s->unk98->unk24, s->unk5C[1] - s->unk76, s->unk68[1] - s->unk76, s->unk7E - s->unk76);
            s->unkBC &= func_8006E960(s->unk98->unk44, s->unk5C[2] - s->unk78, s->unk68[2] - s->unk78, s->unk80 - s->unk78);
            if (s->unkBC != 0) {
                s->unkB0 = s->unk98->unk64;
                s->unkB4 = s->unkB0 + s->unk98->unk0;
                s->unk8C = (s->unk98->unk0 >> 5) + 1;
                func_80070928(s);
            }
        }
    }
    *s->unk48 = 0;
    return s->unk48 != D_801EC494;
}

s32 func_80070F0C(s32 arg0) {
    Elem8007712C *p;
    Elem8007712C *best;
    s32 min;

    min = 0x7FFFFFFF;
    best = NULL;
    for (p = (Elem8007712C *)D_801EC494; p->unk0 != NULL; p++) {
        if (((p->unk0->unkE & 7) & arg0) == 0) {
            if ((s16)p->unkE < min) {
                min = (s16)p->unkE;
                best = p;
            }
        }
    }
    return (s32)best;
}

s32 func_80070F84(s32 arg0, s32 arg1) {
    s32 ret;

    if (func_80070C9C(arg0, 1) != 0) {
        return (ret = func_80070F0C(arg1)) != 0 ? ret : 0;
    }
    return 0;
}

void func_80070FD4(u8 *arg0, u32 arg1) {
    u32 n;
    u32 *src;
    u32 *dst;
    u8 *srcRec;
    u8 *dstRec;
    s32 i;
    s32 j;
    Elem8007229C *e;
    u8 *p;
    u16 *ptr;
    u32 w0;
    u32 w1;
    s32 b0;
    s32 b1;
    u32 *end;

    D_801EC48C = 0;
    func_8006CCFC();
    p = arg0;
    arg1 = (arg1 + 3) & ~3;
    n = (arg1 - 0x6800) >> 2;
    end = (u32 *)(p + 0x6800);
    src = end + n;
    dst = (u32 *)D_801DC488 + n;
    while (n-- != 0) {
        *--dst = *--src;
    }

    srcRec = p + 0x6800;
    dstRec = D_801DC488;
    n = 0x200;
    do {
        srcRec -= 0x34;
        dstRec -= 0x40;
        src = (u32 *)(srcRec + 0x34);
        dst = (u32 *)(dstRec + 0x34);
        j = 0xD;
        do {
            *--dst = *--src;
        } while (--j != 0);
    } while (--n != 0);

    e = D_801D4488;
    p = (u8 *)D_801D4488;
    ptr = (u16 *)D_801DC488;
    for (i = 0; i < 0x200; e++, i++) {
        p += 0x28;
        w0 = *(u32 *)p;
        p += 4;
        w1 = *(u32 *)p;
        p += 4;
        b0 = *p++;
        b1 = *p++;
        p += 0xE;
        ((Obj80070FD4 *)e)->unk30 = w0;
        ((Obj80070FD4 *)e)->unk34 = w1;
        if (e->unk30_15) {
            e->unk34_0 = (e->unk34_0 * e->unk34_0) >> 12;
        }
        e->unk3C = b0;
        e->unk3D = b1;
        if (e->unk6 != -1 && e->unk1E != -1) {
            e->unk28 = ptr;
            ptr += e->unk26 + e->unkE;
            e->unk16 = ((u16)e->unk16 >> 10) & 3;
            if (b0 == 0) {
                e->unk38 = NULL;
            } else {
                e->unk38 = ptr;
                ptr += b0;
            }
            if (e->unk30_9) {
                func_8006CF18((Obj8006CF18 *)&e->unk18, i);
            } else {
                func_8006CF18((Obj8006CF18 *)e, i);
            }
            D_801EC48C = i + 1;
            e->unk2C = NULL;
        } else {
            e->unk6 = -1;
            e->unk2C = NULL;
            e->unk28 = NULL;
        }
    }

    D_801EC490 = (D_801EC48C + 0x1F) / 0x20;
    D_801EC488[0] = (u8 *)(((u32)ptr + 3) & ~3);

    e = D_801D4488;
    i = 0x200;
    do {
        if (e->unk6 != -1) {
            if (e->unk3D != 0xFF) {
                D_801AB67C->unk60[e->unk3D](e);
            }
            if (e->unk30_9) {
                e->unk0 = e->unk18;
                e->unk2 = e->unk1A;
                e->unk4 = e->unk1C;
                e->unk8 = e->unk20;
                e->unkA = e->unk22;
                e->unkC = e->unk24;
            }
        }
        e++;
    } while (--i != 0);
}

Obj800712E0 *func_800712E0(s32 arg0) {
    u8 unused[0x90];
    Obj800712E0 *p;

    p = (Obj800712E0 *)D_801EC488[0];
    D_801EC488[0] += (arg0 + 0x13) & ~3;
    p->unk0 = 0;
    p->unk4 = 0;
    p->unk8 = D_80039C78;
    return p;
}

void func_80071340(Obj80072180 *arg0) {
    Obj80072180 *parent = arg0->unk2C;

    arg0->unk10.unk0 += parent->unk8.unk0;
    arg0->unk10.unk2 += parent->unk8.unk2;
    arg0->unk10.unk4 += parent->unk8.unk4;
    arg0->unk0.unk0 += parent->unk8.unk0;
    arg0->unk0.unk2 += parent->unk8.unk2;
    arg0->unk0.unk4 += parent->unk8.unk4;
    arg0->unk8.unk0 += parent->unk8.unk0;
    arg0->unk8.unk2 += parent->unk8.unk2;
    arg0->unk8.unk4 += parent->unk8.unk4;
    arg0->unk18.unk0 += parent->unk8.unk0;
    arg0->unk18.unk2 += parent->unk8.unk2;
    arg0->unk18.unk4 += parent->unk8.unk4;
    arg0->unk20.unk0 += parent->unk8.unk0;
    arg0->unk20.unk2 += parent->unk8.unk2;
    arg0->unk20.unk4 += parent->unk8.unk4;
}

s32 func_80071474(Elem8007229C *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3) {
    Obj8006E698 *s;

    s = (Obj8006E698 *)0x1F800000;
    if (func_8006E1BC(arg1[0].unk0, arg1[1].unk0, arg0->unk18, arg0->unk20) == 0
        || func_8006E1BC(arg1[0].unk2, arg1[1].unk2, arg0->unk1A, arg0->unk22) == 0
        || func_8006E1BC(arg1[0].unk4, arg1[1].unk4, arg0->unk1C, arg0->unk24) == 0) {
        return 0;
    }
    s->unk48 = D_801EC494;
    s->unk4C = arg3;
    s->unk84 = D_8008D348;
    s->unk90 = arg0;
    if (arg2 == 0) {
        s->unk60 = NULL;
    } else {
        s->unk60 = &s->unk58;
    }
    func_8006E9FC(s, arg1, arg2);
    s->unk94 = &s->unk84[s->unk90->unk1E];
    s->unk98 = (Obj8006FBC0 *)s->unk94->unk4;
    s->unkBC = func_8006E960(s->unk98->unk4, s->unk64 - s->unk74, s->unk6C - s->unk74, s->unk7C - s->unk74);
    s->unkBC &= func_8006E960(s->unk98->unk24, s->unk66 - s->unk76, s->unk6E - s->unk76, s->unk7E - s->unk76);
    s->unkBC &= func_8006E960(s->unk98->unk44, s->unk68 - s->unk78, s->unk70 - s->unk78, s->unk80 - s->unk78);
    if (s->unkBC != 0) {
        s->unkB0 = s->unk98->unk64;
        s->unkB4 = s->unkB0 + s->unk98->unk0;
        s->unk8C = (s->unk98->unk0 >> 5) + 1;
        func_8006E24C(s);
    }
    *s->unk48 = 0;
    return s->unk48 != D_801EC494;
}

void func_80071708(Obj80071708 *arg0) {
    Obj8004F0B8 pos0;
    Obj8004F0B8 pos1;
    Sub8004D004 box0;
    Sub8004D004 box1;
    Sub8004DE88 box2[2];
    Obj8004F0B8 outPos;
    Obj8004F0B8 delta;
    Sub80071708 *parent;
    Elem80071708 *p;
    s32 idx;
    s32 i;

    idx = arg0 - (Obj80071708 *)D_801D4488;
    parent = arg0->unk2C;
    func_8006CFDC((Obj8006CF18 *)arg0, idx);
    pos0 = arg0->unk10;
    pos1 = pos0;
    pos1.unk0 += parent->unk8.unk0;
    pos1.unk2 += parent->unk8.unk2;
    pos1.unk4 += parent->unk8.unk4;
    box0 = arg0->unk18;
    box1 = box0;
    box1.unk0.unk0 += parent->unk8.unk0;
    box1.unk8.unk0 += parent->unk8.unk0;
    box1.unk0.unk2 += parent->unk8.unk2;
    box1.unk8.unk2 += parent->unk8.unk2;
    box1.unk0.unk4 += parent->unk8.unk4;
    box1.unk8.unk4 += parent->unk8.unk4;
    p = (Elem80071708 *)D_801AB748;
    i = 2;
    do {
        if (p->unk0 != NULL && p->unk28 != 0 && !(p->unk0->unk14 & 4)) {
            box2[0].unk0 = p->unk8.unk0 - p->unk28;
            box2[1].unk0 = p->unk8.unk0 + p->unk28;
            box2[0].unk4 = p->unk8.unk4 - p->unk28;
            box2[1].unk4 = p->unk8.unk4 + p->unk28;
            box2[0].unk2 = p->unk8.unk2 - p->unk2A;
            box2[1].unk2 = p->unk8.unk2 + 0x18;
            arg0->unk10 = pos0;
            arg0->unk18 = box0;
            if (func_80071474((Elem8007229C *)arg0, box2, 0, 0) != 0) {
            hit:
                delta = parent->unk8;
                func_80073508((Obj80073138 *)p, &p->unk8, &outPos, &delta);
                p->unk8.unk0 = outPos.unk0;
                p->unk8.unk2 = outPos.unk2;
                p->unk8.unk4 = outPos.unk4;
            } else {
                arg0->unk10 = pos1;
                arg0->unk18 = box1;
                if (func_80071474((Elem8007229C *)arg0, box2, 0, 0) != 0) {
                    goto hit;
                }
            }
        }
        p++;
        i--;
    } while (i != 0);
    arg0->unk10 = pos1;
    arg0->unk18 = box1;
    arg0->unk0.unk0 += parent->unk8.unk0;
    arg0->unk0.unk2 += parent->unk8.unk2;
    arg0->unk0.unk4 += parent->unk8.unk4;
    arg0->unk8.unk0 += parent->unk8.unk0;
    arg0->unk8.unk2 += parent->unk8.unk2;
    arg0->unk8.unk4 += parent->unk8.unk4;
    func_8006CF18((Obj8006CF18 *)arg0, idx);
}

s32 func_80071BC0(Obj80071708 *arg0) {
    Obj8004F0B8 pos0;
    Obj8004F0B8 pos1;
    Sub8004D004 box0;
    Sub8004D004 box1;
    Sub80071BC0 hits[2];
    Sub8004DE88 box2[2];
    Obj8004F0B8 outPos;
    Obj8004F0B8 delta;
    Sub80071708 *parent;
    Elem80071708 *p;
    Sub80071BC0 *hitPtr;
    s32 absX;
    s32 absY;
    s32 idx;
    s32 i;
    s32 ret;
    s16 yOff;
    s16 yExt;

    idx = arg0 - (Obj80071708 *)D_801D4488;
    parent = arg0->unk2C;
    func_8006CFDC((Obj8006CF18 *)arg0, idx);
    pos0 = arg0->unk10;
    pos1 = pos0;
    pos1.unk0 += parent->unk8.unk0;
    pos1.unk2 += parent->unk8.unk2;
    pos1.unk4 += parent->unk8.unk4;
    box0 = arg0->unk18;
    box1 = box0;
    box1.unk0.unk0 += parent->unk8.unk0;
    box1.unk8.unk0 += parent->unk8.unk0;
    box1.unk0.unk2 += parent->unk8.unk2;
    box1.unk8.unk2 += parent->unk8.unk2;
    box1.unk0.unk4 += parent->unk8.unk4;
    box1.unk8.unk4 += parent->unk8.unk4;
    ret = 1;
    yOff = 0;
    absX = abs(parent->unk8.unk0);
    absY = abs(parent->unk8.unk2);
    if (parent->unk8.unk2 > -0x10) {
        yExt = parent->unk8.unk2 + 0x10;
    } else {
        yExt = 0x10;
        yOff = (parent->unk8.unk2 >> 1) - 8;
    }
    hitPtr = hits;
    p = (Elem80071708 *)D_801AB748;
    i = 2;
    do {
        if (p->unk0 != NULL && p->unk28 != 0 && !(p->unk0->unk14 & 4)) {
            box2[0].unk0 = p->unk8.unk0 - p->unk28;
            box2[1].unk0 = p->unk8.unk0 + p->unk28;
            box2[0].unk4 = p->unk8.unk4 - p->unk28;
            box2[1].unk4 = p->unk8.unk4 + p->unk28;
            box2[0].unk2 = p->unk8.unk2 - p->unk2A - 0x32;
            box2[1].unk2 = p->unk8.unk2 + yOff;
            arg0->unk10 = pos1;
            arg0->unk18 = box1;
            if (func_80071474((Elem8007229C *)arg0, box2, 0, 0) != 0) {
                s32 res;

                delta = parent->unk8;
                p->unk2A += 0x32;
                res = func_80073508((Obj80073138 *)p, &p->unk8, &hitPtr->unk4, &delta);
                p->unk2A -= 0x32;
                if (res != 0) {
                    if (abs(delta.unk0) * 2 < absX
                        || abs(delta.unk2) * 2 < absY
                        || abs(delta.unk4) * 2 < absX) {
                    blocked:
                        ret = 0;
                        arg0->unk10 = pos0;
                        arg0->unk18 = box0;
                        goto done;
                    }
                    if (parent->unk8.unk2 > 0 && delta.unk2 < 0) {
                        goto blocked;
                    }
                    if (parent->unk8.unk2 < 0 && delta.unk2 > 0) {
                        goto blocked;
                    }
                }
                hitPtr->unk0 = p;
                hitPtr++;
            } else {
                arg0->unk10 = pos0;
                arg0->unk18 = box0;
                box2[1].unk2 += yExt;
                if (func_80071474((Elem8007229C *)arg0, box2, 0, 0) != 0) {
                    delta = parent->unk8;
                    func_80073508((Obj80073138 *)p, &p->unk8, &hitPtr->unk4, &delta);
                    hitPtr->unk0 = p;
                    hitPtr++;
                }
            }
        }
        p++;
        i--;
    } while (i != 0);
    hitPtr->unk0 = NULL;
    hitPtr = hits;
    while (hitPtr->unk0 != NULL) {
        Elem80071708 *hit = hitPtr->unk0;

        hit->unk8.unk0 = hitPtr->unk4.unk0;
        hit->unk8.unk2 = hitPtr->unk4.unk2;
        hit->unk8.unk4 = hitPtr->unk4.unk4;
        hitPtr++;
    }
    arg0->unk10 = pos1;
    arg0->unk18 = box1;
    arg0->unk0.unk0 += parent->unk8.unk0;
    arg0->unk0.unk2 += parent->unk8.unk2;
    arg0->unk0.unk4 += parent->unk8.unk4;
    arg0->unk8.unk0 += parent->unk8.unk0;
    arg0->unk8.unk2 += parent->unk8.unk2;
    arg0->unk8.unk4 += parent->unk8.unk4;
done:
    func_8006CF18((Obj8006CF18 *)arg0, idx);
    return ret;
}

void func_8007229C(void) {
    Elem8007229C *p;
    s32 i;

    p = D_801D4488;
    i = D_801EC48C;
    do {
        p->unk2C = NULL;
        i--;
        p++;
    } while (i != 0);
}

void func_800722C4(void) {
    Elem8007229C *p;
    s32 i;

    i = D_801EC48C;
    p = D_801D4488;
    do {
        if (p->unk2C != NULL && p->unk2C->unk0 != NULL) {
            p->unk2C->unk0(p);
        }
        i--;
        p++;
    } while (i != 0);
}

void func_80072330(void) {
    Obj80072330 *obj;
    Elem8007286C *p;
    Elem8007286C **list;
    u16 *count;
    s32 i;

    obj = (Obj80072330 *)D_801A4C68;
    p = obj->unk0;
    list = obj->unk6800;
    i = 0x200;
    D_801AB668 = 0;
    do {
        if (p->unk6 != -1 && !(p->unk1C & 0x4000)) {
            count = &((Obj80072330 *)D_801A4C68)->unk6A00;
            (*count)++;
            *list++ = p;
        }
        p++;
    } while (--i != 0);
}

void func_800723A8(u16 *arg0) {
    Elem8007286C *p;
    Elem8007250C *e;
    u16 *src;
    u16 *dst;
    s32 i;
    s32 j;

    p = D_801A4C68;
    i = 0x200;
    src = arg0;
    do {
        *(Sub8004DE88 *)&p->unk0 = *(Sub8004DE88 *)src;
        src += 4;
        *(Sub8004DE88 *)&p->unk8 = *(Sub8004DE88 *)src;
        src += 4;
        dst = (u16 *)&p->unk22;
        j = 8;
        do {
            *dst++ = *src++;
        } while (--j != 0);
        p->unk18 = 0;
        p->unk19 = 0;
        p->unk1A = 0;
        *(s32 *)&p->unk10 = 0;
        p->unk14 = NULL;
        if (p->unk6 != -1) {
            e = &D_801A4968[p->unk6];
            p->unk1C = e->unk0;
            p->unk1E = e->unk2;
            p->unk20 = e->unk4;
            if (D_801AB67C->unkA0[p->unk6] != NULL) {
                D_801AB67C->unkA0[p->unk6](p);
            }
        } else {
            p->unk1C = 0xC000;
        }
        p++;
    } while (--i != 0);
    func_80072330();
}

void func_8007250C(Obj8007250C *arg0) {
    Elem8007250C *dst;
    u16 *src;
    u16 *p;
    s32 count;
    s32 i;

    dst = D_801A4968;
    count = arg0->unk0;
    src = arg0->unk4;
    while (--count != -1) {
        dst->unk0 = *src++;
        dst->unk2 = *src++;
        dst->unk4 = *src++;
        dst->unk6 = *src++;
        i = 8;
        p = dst->unk8;
        do {
            *p++ = *src++;
        } while (--i != 0);
        dst++;
    }
}

s32 func_80072598(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Elem8007286C **list;
    Elem8007286C *p;
    Elem8007286C *found;
    Sub8004DE88 savedA;
    Sub8004DE88 savedB;
    s32 count;

    found = NULL;
    list = (Elem8007286C **)D_801AB468;
    savedA = *(Sub8004DE88 *)arg1;
    count = (s16)D_801AB668;
    savedB = *(Sub8004DE88 *)arg4;
    while (--count != -1) {
        p = *list++;
        if ((s32)p != arg0
            && func_80012794(arg1, arg2, arg3, arg4, (Sub8004DE88 *)p, p->unk1E, p->unk20) != 0) {
            if (arg4 != 0) {
                if (p->unk1C & 0x2000) {
                    *(Sub8004DE88 *)arg1 = savedA;
                    *(Sub8004DE88 *)arg4 = savedB;
                } else {
                    savedA = *(Sub8004DE88 *)arg1;
                    savedB = *(Sub8004DE88 *)arg4;
                }
                found = p;
            } else {
                return (s32)p;
            }
        }
    }
    return (s32)found;
}

s32 func_80072758(Elem8007286C *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    Elem8007286C **list;
    Elem8007286C *p;
    s32 count;

    list = (Elem8007286C **)D_801AB468;
    count = (s16)D_801AB668;
    while (--count != -1) {
        p = *list++;
        if (p != arg0 && func_80012E5C(arg1, arg2, arg3, (Sub8004DE88 *)p, p->unk1E, p->unk20) != 0) {
            return (s32)p;
        }
    }
    return 0;
}

Obj80072834 *func_80072834(s32 arg0) {
    u8 unused[0x28];
    Obj80072834 *p;

    p = (Obj80072834 *)D_801EC488[0];
    D_801EC488[0] += (arg0 + 0xB) & ~3;
    p->unk0 = 0;
    p->unk4 = 0;
    return p;
}

void func_8007286C(void) {
    Elem8007286C *p;
    s32 i;

    i = 0x200;
    p = D_801A4C68;
    do {
        if (p->unk14 != NULL && p->unk14->unk0 != NULL) {
            p->unk14->unk0(p);
        }
        i--;
        p++;
    } while (i != 0);
}

u16 func_800728D4(void) {
    return func_8001628C();
}

s32 func_800728F4(s32 arg0) {
    return (func_8001628C() & 0xFFFF) - (arg0 & 0xFFFF);
}

void func_80072928(void) {
    Elem80073290 *p;
    s32 i;

    p = (Elem80073290 *)D_801AB748 + 2;
    i = 0;
    do {
        p->unk4C = 0;
        p->unk50 = 0;
        p->unk54 = 0;
        p->unk58 = 0;
        p->unk5C = 0;
        p++;
        i--;
    } while (i != 0);
}

void func_8007295C(s32 arg0) {
    D_801ADA3C = arg0;
}

void func_8007296C(s32 arg0) {
    D_801ADA40 = arg0;
}

void func_8007297C(Obj8007297C *arg0, s32 *arg1, s32 arg2) {
    Sub8007297C_Ptr *ptr;
    s32 size;

    size = *arg1++;
    func_8002A480(D_801ADA28, arg1, size);
    ptr = (Sub8007297C_Ptr *)&D_801ADA28;
    arg0->unk28 = (Sub8007297C *)ptr->unk0;
    arg0->unk0 = arg0->unk28->unk4 >> 2;
    arg0->unk2 = arg0->unk28->unk6 >> 2;
    arg0->unk4 = arg2;
    ptr->unk0 += (size + 3) >> 2;
}

void func_80072A18(Obj80072A18 *arg0) {
    Elem80072A18 *dst;
    u16 *src;
    u16 *p;
    s32 i;
    s32 j;

    dst = D_801AB6F0;
    i = 2;
    src = arg0->unk28;
    do {
        dst->unk0 = 0;
        p = dst->unk4;
        j = 0x14;
        do {
            *p++ = *src++;
        } while (--j != 0);
        dst->unk2 = dst->unk4[0xB];
        dst++;
    } while (--i != 0);
}

void func_80072A70(void) {
    func_80015538(D_801AB748, 0, 0xB8);
    D_801ADA28 = D_801AB748 + 0xB8;
    D_801ADA34[0] = 0;
    func_8007295C(0);
    D_801ADA38 = 0;
    func_8007296C(0);
}

s32 func_80072AD4(Obj8004F0B8 *arg0, s16 arg1, s16 arg2, u16 arg3, s32 arg4, s32 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, Obj80072AD4 *arg10) {
    Obj8004F0B8 sp10;
    Elem80073290 *p;
    s32 i;
    s32 count;
    s32 rangeSq;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 distXZ;

    p = (Elem80073290 *)D_801AB748;
    i = 2;
    count = 0;
    arg3 |= 0x10;
    arg4 &= 7;
    rangeSq = arg5 * arg5;
    do {
        if (p->unk0 != 0 && (p->unk36 & 7) != arg4 && (p->unk38 & arg3) == 0) {
            arg10->unk10 = p->unk8.unk0;
            arg10->unk14 = p->unk8.unk4;
            arg10->unk12 = p->unk8.unk2 - (p->unk6C >> 1);
            dx = arg10->unk10 - arg0->unk0;
            dy = arg10->unk12 - arg0->unk2;
            dz = arg10->unk14 - arg0->unk4;
            if (dx <= arg5 && dx >= -arg5 && dy <= arg5 && dy >= -arg5 && dz <= arg5 && dz >= -arg5) {
                distXZ = dx * dx + dz * dz;
                if (distXZ <= rangeSq) {
                    arg10->unk0 = p;
                    arg10->unk4 = SquareRoot0(distXZ + dy * dy);
                    arg10->unk16 = 1;
                    func_80014AE4(dx, dy, dz, &sp10);
                    sp10.unk0 = (sp10.unk0 - arg2) & 0xFFF;
                    if (sp10.unk0 >= 0x800) {
                        sp10.unk0 -= 0x1000;
                    }
                    if (sp10.unk0 >= arg6 && sp10.unk0 <= arg7) {
                        sp10.unk2 = (sp10.unk2 - arg1) & 0xFFF;
                        if (sp10.unk2 >= 0x800) {
                            sp10.unk2 -= 0x1000;
                        }
                        if (sp10.unk2 >= arg8 && sp10.unk2 <= arg9) {
                            arg10->unk16 |= 2;
                        }
                    }
                    arg10->unk18 = sp10;
                    arg10++;
                    count++;
                }
            }
        }
        p++;
    } while (--i != 0);
    return count;
}

void *func_80072DE8(void *arg0) {
    if ((Elem80073290 *)arg0 >= (Elem80073290 *)D_801AB748
        && (Elem80073290 *)arg0 <= &((Elem80073290 *)D_801AB748)[1]) {
        return &((Elem80073290 *)arg0)->unk8;
    }
    if ((Elem8007286C *)arg0 >= &D_801A4C68[0]
        && (Elem8007286C *)arg0 <= &D_801A4C68[0x1FF]) {
        return &((Elem8007286C *)arg0)->unk0;
    }
    return NULL;
}

s32 func_80072E44(void *arg0, Sub8004DE88 *arg1) {
    if ((Elem80073290 *)arg0 >= (Elem80073290 *)D_801AB748
        && (Elem80073290 *)arg0 <= &((Elem80073290 *)D_801AB748)[1]) {
        if (((Elem80073290 *)arg0)->unk0 == 0) {
            return 0;
        }
        *arg1 = ((Elem80073290 *)arg0)->unk8;
        arg1->unk2 -= ((Elem80073290 *)arg0)->unk6C >> 1;
        return 1;
    }
    if ((Elem8007286C *)arg0 >= &D_801A4C68[0]
        && (Elem8007286C *)arg0 <= &D_801A4C68[0x1FF]) {
        *arg1 = *(Sub8004DE88 *)&((Elem8007286C *)arg0)->unk0;
        return 1;
    }
    return 0;
}

s32 func_80072F08(void *arg0, void *arg1, s32 arg2) {
    Obj80072F08 *p0;
    Obj80072F08 *p1;
    s32 a;
    s32 b;

    p0 = (Obj80072F08 *)arg0;
    p1 = (Obj80072F08 *)arg1;
    if (p1->unk0 == 0) {
        return p0->unk0 != 0 ? -1 : 0;
    }
    if (p0->unk0 == 0) {
        return 1;
    }
    b = ((abs(p1->unk18) << 1) + (abs(p1->unk1A) << 2) + (p1->unk4 >> 6)) << 4;
    if (p1->unk16 & 2) {
        b >>= 2;
    }
    if (p1->unk0 == arg2) {
        b >>= 1;
    }
    a = ((abs(p0->unk18) << 1) + (abs(p0->unk1A) << 2) + (p0->unk4 >> 6)) << 4;
    if (p0->unk16 & 2) {
        a >>= 2;
    }
    if (p0->unk0 == arg2) {
        a >>= 1;
    }
    return a - b;
}

s32 func_80073004(Obj80072F08 *arg0, Obj80072F08 *arg1, Sub80073004 *arg2) {
    s32 a;
    s32 b;

    if (arg1->unk0 == 0) {
        return arg0->unk0 != 0 ? -1 : 0;
    }
    if (arg0->unk0 == 0) {
        return 1;
    }
    b = ((abs(arg1->unk18) << 1) + (abs(arg1->unk1A) << 2) + (arg1->unk4 >> 8)) << 4;
    if (arg1->unk16 & 2) {
        b >>= 2;
    }
    if (arg1->unk0 == arg2->unk0) {
        if (arg2->unk4 != 0) {
            return 1;
        }
        b -= b >> 2;
    }
    a = ((abs(arg0->unk18) << 1) + (abs(arg0->unk1A) << 2) + (arg0->unk4 >> 6)) << 4;
    if (arg0->unk16 & 2) {
        a >>= 2;
    }
    if (arg0->unk0 == arg2->unk0) {
        if (arg2->unk4 != 0) {
            return -1;
        }
        a -= a >> 2;
    }
    return a - b;
}

s32 func_80073138(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...) {
    return func_80054A70(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, arg1, arg2, arg3, arg4, &arg4 + 1);
}

Elem80073290 *func_80073188(Elem80073290 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Elem80073290 *p;
    Elem80073290 *q;
    Elem80073290 *found;
    s32 i;

    p = (Elem80073290 *)D_801AB748;
    found = NULL;
    i = 2;
    q = p;
    do {
        if (arg0 != p && p->unk0 != 0 && !(q->unk32 & 4)
            && func_80012794(arg1, arg2, arg3, arg4, &p->unk8, q->unk6A, q->unk6C) != 0) {
            found = q;
            if (arg4 == 0) {
                return p;
            }
        }
        q++;
        p++;
    } while (--i != 0);
    return found;
}

Elem80073290 *func_80073290(Elem80073290 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    Elem80073290 *p;
    s32 i;

    p = (Elem80073290 *)D_801AB748;
    for (i = 2; i != 0; i--) {
        if (p->unk0 != 0 && p != arg0 && !(p->unk32 & 4)
            && func_80012E5C(arg1, arg2, arg3, &p->unk8, p->unk6A, p->unk6C) != 0) {
            return p;
        }
        p++;
    }
    return NULL;
}

Obj80073508 *func_80073368(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, s32 arg3) {
    Sub8004DE88 sp18[2];
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Obj80073508 *ret;

    sp18[0].unk0 = arg1->unk0 - (arg0->unk28 >> D_801ADA38);
    sp18[1].unk0 = arg1->unk0 + (arg0->unk28 >> D_801ADA38);
    sp18[0].unk4 = arg1->unk4 - (arg0->unk28 >> D_801ADA38);
    sp18[1].unk4 = arg1->unk4 + (arg0->unk28 >> D_801ADA38);
    sp18[0].unk2 = arg1->unk2 - arg0->unk2A;
    sp18[1].unk2 = arg1->unk2;
    if (arg2 != NULL) {
        sp28.unk0 = arg2->unk0 << 2;
        sp28.unk2 = arg2->unk2 << 2;
        sp28.unk4 = arg2->unk4 << 2;
        ret = (Obj80073508 *)func_800700F0(sp18, (s32)&sp28, &sp30, arg3, arg0->unk3A);
        if (ret != NULL) {
            arg2->unk0 = (sp30.unk0 >= 0) ? ((sp30.unk0 + 3) >> 2) : -((-sp30.unk0 + 3) >> 2);
            arg2->unk2 = (sp30.unk2 >= 0) ? ((sp30.unk2 + 3) >> 2) : -((-sp30.unk2 + 3) >> 2);
            arg2->unk4 = (sp30.unk4 >= 0) ? ((sp30.unk4 + 3) >> 2) : -((-sp30.unk4 + 3) >> 2);
        }
    } else {
        ret = (Obj80073508 *)func_800700F0(sp18, 0, NULL, arg3, arg0->unk3A);
    }
    return ret;
}

s32 func_80073508(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3) {
    Obj8004F0B8 prev;
    Obj8004F0B8 pos;
    Obj8004F0B8 *pp;
    Sub80073508 *obj;
    Obj80073508 *hit;
    s32 *target;
    s32 found;
    s32 r;
    s32 i;

    found = 0;
    i = 6;
    pp = &pos;
    target = &D_801ADA40;
    do {
        prev = *arg3;
        arg2->unk0 = arg1->unk0 + prev.unk0;
        arg2->unk2 = arg1->unk2 + prev.unk2;
        arg2->unk4 = arg1->unk4 + prev.unk4;
        hit = func_80073368(arg0, arg2, arg3, 0);
        if (hit == NULL) {
            pos.unk0 = arg1->unk0 + arg3->unk0;
            pos.unk2 = arg1->unk2 + arg3->unk2;
            pos.unk4 = arg1->unk4 + arg3->unk4;
            obj = (Sub80073508 *)func_80072598(0, (s32)pp, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (obj != NULL) {
                if (obj->unk1C & 0x2000) {
                    if (obj->unk14 != NULL && obj->unk14->unk4 != NULL) {
                        obj->unk14->unk4(obj, &D_8008A034, arg3, pp, D_8008A036);
                    }
                } else {
                    found = (s32)obj;
                }
            }
            r = (s32)func_80073188((struct Elem80073290 *)arg0, (s32)&pos, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (r != 0) {
                found = r;
            }
            if (obj == NULL && r == 0) {
                return found;
            }
            if (D_801ADA3C == 1) {
                *arg3 = D_80039C78;
                return found;
            }
            if (prev.unk0 == arg3->unk0 && prev.unk2 == arg3->unk2 && prev.unk4 == arg3->unk4) {
                break;
            }
        } else {
            found = (s32)hit;
            if (target[0] != 0 && (u32)((hit->unk0->unkC & 7) - 2) < 2) {
                target[1] = found;
                if (arg0->unk54 != NULL) {
                    ((void (*)(Obj80073138 *, s32))arg0->unk54)(arg0, 7);
                }
            }
        }
    } while (--i != 0);
    arg3->unk4 = 0;
    arg3->unk2 = 0;
    arg3->unk0 = 0;
    arg2->unk0 = arg1->unk0;
    arg2->unk2 = arg1->unk2;
    arg2->unk4 = arg1->unk4;
    return found;
}

s32 func_80073808(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3) {
    Obj8004F0B8 prev;
    Obj8004F0B8 pos;
    Obj8004F0B8 *pp;
    Sub80073508 *obj;
    Obj80073508 *hit;
    s32 *target;
    s32 found;
    s32 r;
    s32 i;

    found = 0;
    i = 6;
    pp = &pos;
    target = &D_801ADA40;
    do {
        prev = *arg3;
        arg2->unk0 = arg1->unk0 + prev.unk0;
        arg2->unk2 = arg1->unk2 + prev.unk2;
        arg2->unk4 = arg1->unk4 + prev.unk4;
        hit = func_80073368(arg0, arg2, arg3, 0);
        if (hit == NULL) {
            pos.unk0 = arg1->unk0 + arg3->unk0;
            pos.unk2 = arg1->unk2 + arg3->unk2;
            pos.unk4 = arg1->unk4 + arg3->unk4;
            obj = (Sub80073508 *)func_80072598(0, (s32)pp, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (obj != NULL) {
                if (obj->unk1C & 0x2000) {
                    if (obj->unk14 != NULL && obj->unk14->unk4 != NULL) {
                        obj->unk14->unk4(obj, &D_8008A03C, arg3, pp, D_8008A03E);
                    }
                } else {
                    found = (s32)obj;
                }
            }
            r = (s32)func_80073188((struct Elem80073290 *)arg0, (s32)&pos, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (r != 0) {
                found = r;
            }
            if (obj == NULL && r == 0) {
                return found;
            }
            if (D_801ADA3C == 1) {
                *arg3 = D_80039C78;
                return found;
            }
            if (prev.unk0 == arg3->unk0 && prev.unk2 == arg3->unk2 && prev.unk4 == arg3->unk4) {
                break;
            }
        } else {
            found = (s32)hit;
            if (target[0] != 0 && (u32)((hit->unk0->unkC & 7) - 2) < 2) {
                target[1] = found;
                if (arg0->unk54 != NULL) {
                    ((void (*)(Obj80073138 *, s32))arg0->unk54)(arg0, 7);
                }
            }
        }
    } while (--i != 0);
    arg3->unk4 = 0;
    arg3->unk0 = 0;
    arg2->unk0 = arg1->unk0;
    arg2->unk2 = arg1->unk2 + arg3->unk2;
    arg2->unk4 = arg1->unk4;
    return found;
}

s32 func_80073B0C(Obj80073138 *arg0, Obj8004F0B8 *arg1) {
    s32 ret;

    ret = (s32)func_80073368(arg0, arg1, NULL, -1);
    if (ret != 0) {
        return ret;
    }
    ret = (s32)func_80073188((Elem80073290 *)arg0, (s32)arg1, arg0->unk64.unk6, arg0->unk64.unk8, 0);
    if (ret != 0) {
        return ret;
    }
    ret = func_80072598(0, (s32)arg1, arg0->unk64.unk6, arg0->unk64.unk8, 0);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

Elem8007712C *func_80073B98(Obj80073138 *arg0, s32 arg1) {
    Obj8004F0B8 seg[2];
    Elem8007712C *ret;

    seg[0].unk0 = arg0->unk8.unk0 - (arg0->unk64.unk6 >> D_801ADA38);
    seg[1].unk0 = arg0->unk8.unk0 + (arg0->unk64.unk6 >> D_801ADA38);
    seg[0].unk4 = arg0->unk8.unk4 - (arg0->unk64.unk6 >> D_801ADA38);
    seg[1].unk4 = arg0->unk8.unk4 + (arg0->unk64.unk6 >> D_801ADA38);
    seg[0].unk2 = arg0->unk8.unk2 - arg0->unk2A;
    seg[1].unk2 = arg0->unk8.unk2 + arg1;
    ret = (Elem8007712C *)func_80070F84((s32)seg, arg0->unk3A);
    if (ret != NULL) {
        if ((s16)ret->unkE < arg0->unk8.unk2) {
            ret->unkE = arg0->unk8.unk2;
        }
    }
    return ret;
}

void func_80073C70(Obj80073138 *arg0, Obj8004F0B8 *arg1) {
    Obj8004F0B8 prev;
    Obj8004F0B8 sp18;
    Obj8004F0B8 *pos;
    Obj8004F0B8 *out;
    s32 hit;
    s32 a;
    s32 b;

    arg1->unk2 += SquareRoot0(arg1->unk0 * arg1->unk0 + arg1->unk4 * arg1->unk4) >> 1;
    prev = *arg1;
    pos = &arg0->unk8;
    out = &sp18;
    func_80073508(arg0, pos, out, arg1);
    if (arg1->unk2 <= 0) {
        a = arg1->unk0;
        b = prev.unk0;
        if (a < 0) a = -a;
        if (b < 0) b = -b;
        a = a < b >> 1;
        if (a) {
            goto redo;
        }
        a = arg1->unk4;
        b = prev.unk4;
        if (a < 0) a = -a;
        if (b < 0) b = -b;
        a = a < b >> 1;
        if (a) {
        redo:
            *arg1 = prev;
            arg1->unk2 = 0;
            hit = func_80073508(arg0, pos, out, arg1);
            if (arg0->unk54 != NULL) {
                arg0->unk54(arg0, 5, hit);
            }
        }
    }
}

s32 func_80073DE8(Obj80073DE8 *arg0) {
    s32 val;

    val = arg0->unk2;
    switch (arg0->unk0 & 0x30) {
    case 0x10:
        val = (val * D_80039D18->unk274) >> 6;
        break;
    case 0x20:
        val = (val * D_80039D18->unk275) >> 6;
        break;
    }
    return (val * 2) / 3;
}

s32 func_80073E6C(u32 arg0, Obj80073DE8 *arg1) {
    s32 val;
    s32 tmp;

    val = arg1->unk2;
    if ((arg1->unk0 & 0x30) == 0x20) {
        if (val == 0) {
            return 0;
        }
        tmp = (arg0 & 0xF00) >> 8;
        if (tmp >= 8) {
            tmp -= 0x10;
        }
        val = ((val * (8 - tmp)) >> 3) + 1;
    }
    return val;
}

void func_80073EC8(Obj80073EC8 *arg0, Obj80073DE8 *arg1, s32 arg2, s32 arg3) {
    Obj80077EAC *saved;
    s32 dmg;
    s32 hp;

    if (arg0 == (Obj80073EC8 *)D_801AB748) {
        saved = D_80039D18;
        D_80039D18 = &D_80040FA0[0];
        dmg = func_80073DE8(arg1);
        D_80039D18 = saved;
    } else if (arg0 == (Obj80073EC8 *)D_801AB748 + 1) {
        saved = D_80039D18;
        D_80039D18 = &D_80040FA0[1];
        dmg = func_80073DE8(arg1);
        D_80039D18 = saved;
    } else {
        dmg = func_80073E6C(arg0->unk0->unk14, arg1);
    }
    dmg <<= 2;
    hp = arg0->unk160 - dmg;
    if (hp < 0) {
        arg0->unk160 = 0;
    } else {
        arg0->unk160 = hp;
    }
    if (arg0->unk5C != NULL) {
        arg0->unk5C(arg0, arg1, arg2, arg3, dmg);
    }
}

void func_80073FDC(Obj80073138 *arg0, Obj80073DE8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 val;

    val = arg0->unk40;
    if (val == 0xFF) {
        val = arg3;
    }
    if (arg1->unk0 & 8) {
        arg2 >>= 3;
    }
    if (arg2 != 0) {
        if (arg4 == -1) {
            if (arg3 < 0x100) {
                val -= (((arg2 * (0x100 - arg3)) >> 8) + 7) >> 3;
            }
        } else {
            val -= (arg2 << 4) / ((arg0->unk162 * arg4) >> 8);
        }
    }
    if (val <= 0) {
        arg0->unk40 = 0;
    } else if (val >= 0xFE) {
        arg0->unk40 = 0xFE;
    } else {
        arg0->unk40 = val;
    }
}

s32 func_80074094(Obj80073138 *arg0, Obj80074094 *arg1) {
    if (arg0->unk40 == 0) {
        Obj8004F0B8 sp28;

        sp28.unk0 = arg0->unk8.unk0;
        sp28.unk2 = arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1);
        sp28.unk4 = arg0->unk8.unk4;
        if (arg1->unkC != 0) {
            func_80085534(0, (s32)&sp28, arg1->unk8, arg1->unkA, arg1->unkC);
        }
        func_8008544C(0, (Obj8008800C *)&sp28, arg0->unk64.unk6 * 2, arg1->unkE, (u32 *)&arg1->unk0);
        func_80085E54((s32)arg0, (u16 *)&sp28, arg1->unk14, arg1->unk16, arg1->unk18, 0);
        func_8004CDE8(arg1->unk10, 0, &sp28, arg1->unk12, 0x4E20, 0x4650, arg1->unk13);
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            sp28.unk2 = arg0->unk2E;
            func_80085838(0, &sp28, arg0->unk64.unk6, arg1->unkE, 0x28,
                          arg1->unk0.unk17,
                          arg1->unk0.unk17 << 2,
                          arg1->unk0.unk17 >> 1,
                          arg1->unk0.unk17 << 1,
                          0x40);
        }
        return 1;
    }
    if (!(arg0->unk40 & 1)) {
        Obj8004F0B8 sp30;

        sp30.unk0 = arg0->unk8.unk0 + func_80014D78(arg0->unk64.unk6 * 2) - arg0->unk64.unk6;
        sp30.unk4 = arg0->unk8.unk4 + func_80014D78(arg0->unk64.unk6 * 2) - arg0->unk64.unk6;
        sp30.unk2 = arg0->unk8.unk2 - func_80014D78(arg0->unk64.unk8);
        func_800852B0(0, (Obj8008800C *)&sp30, &arg1->unk4);
        func_80085E54((s32)arg0, (u16 *)&sp30, arg1->unk1E, arg1->unk20, arg1->unk22, 1);
        if (!(arg0->unk40 & 3)) {
            func_8004CDE8(arg1->unk1A, 0, &sp30, arg1->unk1C, 0x3E80, 0x4650, arg1->unk1D);
        }
    }
    arg0->unk40--;
    return 0;
}

s32 func_80074314(Obj80074314 *arg0, s32 arg1) {
    s32 val;

    val = (arg1 * 50) / arg0->unk164;
    if (val <= 0) {
        val = 1;
    } else if (val >= 0x1F) {
        val = 0x1E;
    }
    return val;
}

s32 func_8007435C(Obj80073138 *arg0, Obj8007435C *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, Obj8004F0B8 *arg5) {
    Obj8004F0B8 sp10;
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    s32 scale;
    s32 ret;
    s32 x;
    s32 y;
    s32 z;
    s32 maxXZ;
    s32 maxY;

    scale = ((arg4 << 3) * arg1->unk4) >> 12;
    sp18.unk0 = arg0->unk8.unk0 - arg3->unk0;
    sp18.unk2 = 0;
    sp18.unk4 = arg0->unk8.unk4 - arg3->unk4;
    VectorNormalSS(&sp18, &sp20);
    VectorNormalSS(arg2, &sp10);
    sp10.unk4 += sp20.unk4 >> 4;
    sp10.unk0 += sp20.unk0 >> 4;
    ret = 0x800 - (arg0->unk10.unk2 - ratan2(sp10.unk4, sp10.unk0));
    sp10.unk0 = (sp10.unk0 * scale) >> 13;
    sp10.unk2 = (sp10.unk2 * scale) >> 12;
    sp10.unk4 = (sp10.unk4 * scale) >> 13;
    x = sp10.unk0 + arg0->unk8.unk0 - arg0->unk20.unk0;
    maxXZ = arg0->unk28;
    if (x > 0) {
        if (x > maxXZ) {
            x = maxXZ;
        }
    } else if (x < -maxXZ) {
        x = -maxXZ;
    }
    z = sp10.unk4 + arg0->unk8.unk4 - arg0->unk20.unk4;
    if (z > 0) {
        if (z > maxXZ) {
            z = maxXZ;
        }
    } else if (z < -maxXZ) {
        z = -maxXZ;
    }
    y = sp10.unk2 + arg0->unk8.unk2 - arg0->unk20.unk2;
    maxY = arg0->unk2A >> 1;
    if (y > 0) {
        if (y > maxY) {
            y = maxY;
        }
    } else if (y < -maxY) {
        y = -maxY;
    }
    arg5->unk0 = x;
    arg5->unk2 = y;
    arg5->unk4 = z;
    return ret;
}

void func_80074568(Obj80073138 *arg0, u8 arg1, Obj8004F0B8 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 0;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_800745A0(Obj80073138 *arg0, u8 arg1, Obj8004F0B8 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 1;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_800745DC(Obj80073138 *arg0, u8 arg1, Obj8004F0B8 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 2;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_80074618(Obj80073138 *arg0, u8 arg1, Obj8004F0B8 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 3;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_80074654(Obj80073138 *arg0, u8 arg1, Obj8004F0B8 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 4;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_80074690(Obj80073138 *arg0, u8 arg1, Obj8004F0B8 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 5;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_800746CC(Obj80073138 *arg0, u8 arg1, Obj8004F0B8 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 6;
    arg0->unkF4 = *arg2;
}

void func_80074700(Obj80073138 *arg0) {
    s32 unused[2];

    if (arg0->unkCC > 0) {
        if (arg0->unkCC > 0x100) {
            arg0->unkCC -= 0x100;
        } else {
            arg0->unkCC = 0;
        }
    } else if (arg0->unkCC < -0x100) {
        arg0->unkCC += 0x100;
    } else {
        arg0->unkCC = 0;
    }
    if (arg0->unkD0 > 0) {
        if (arg0->unkD0 > 0x100) {
            arg0->unkD0 -= 0x100;
        } else {
            arg0->unkD0 = 0;
        }
    } else if (arg0->unkD0 < -0x100) {
        arg0->unkD0 += 0x100;
    } else {
        arg0->unkD0 = 0;
    }
}

void func_80074784(Obj80073138 *arg0, Obj8004F0B8 *arg1) {
    Obj8004F0B8 vec;
    Obj80073138 *target;
    s32 dy;

    if (arg0->unkDC < 4) {
        target = arg0->unkE0;
        if (target == NULL || target->unk0 == 0) {
            *arg1 = D_80039C78;
            return;
        }
        vec.unk0 = target->unk8.unk0 + arg0->unkE4.unk0 - arg0->unk8.unk0;
        vec.unk2 = target->unk8.unk2 + arg0->unkE4.unk2 - arg0->unk8.unk2;
        vec.unk4 = target->unk8.unk4 + arg0->unkE4.unk4 - arg0->unk8.unk4;
        switch (arg0->unkDC) {
            case 0:
                *arg1 = vec;
                return;
            case 1:
                arg1->unk0 = -vec.unk0;
                arg1->unk2 = -vec.unk2;
                arg1->unk4 = -vec.unk4;
                return;
            case 2:
                func_8001380C((Sub8004DE88 *)&vec, (Sub8004DE88 *)arg1, 1);
                return;
            case 3:
                func_8001380C((Sub8004DE88 *)&vec, (Sub8004DE88 *)arg1, 3);
                return;
        }
    } else if (arg0->unkDC < 6) {
        switch (arg0->unkDC) {
            case 4:
                target = arg0->unkE0;
                if (target == NULL || target->unk0 == 0) {
                    *arg1 = D_80039C78;
                    return;
                }
                arg1->unk0 = target->unk8.unk0 + arg0->unkE4.unk0 - arg0->unk8.unk0;
                arg1->unk4 = target->unk8.unk4 + arg0->unkE4.unk4 - arg0->unk8.unk4;
                dy = arg0->unkE4.unk2 - arg0->unk8.unk2;
                if (dy > 0x7FFF) {
                    arg1->unk2 = 0x7FFF;
                } else if (dy < -0x8000) {
                    arg1->unk2 = -0x8000;
                } else {
                    arg1->unk2 = dy;
                }
                return;
            case 5:
                target = arg0->unkE0;
                if (target == NULL || target->unk0 == 0) {
                    *arg1 = D_80039C78;
                    return;
                }
                arg1->unk0 = arg0->unk8.unk0 - (target->unk8.unk0 + arg0->unkE4.unk0);
                arg1->unk4 = arg0->unk8.unk4 - (target->unk8.unk4 + arg0->unkE4.unk4);
                dy = arg0->unkE4.unk2 - arg0->unk8.unk2;
                if (dy > 0x7FFF) {
                    arg1->unk2 = 0x7FFF;
                } else if (dy < -0x8000) {
                    arg1->unk2 = -0x8000;
                } else {
                    arg1->unk2 = dy;
                }
                return;
        }
    } else if (arg0->unkDC == 6) {
        arg1->unk0 = arg0->unkE4.unk0 - arg0->unk8.unk0;
        arg1->unk4 = arg0->unkE4.unk4 - arg0->unk8.unk4;
        dy = arg0->unkE4.unk2 - arg0->unk8.unk2;
        if (dy > 0x7FFF) {
            arg1->unk2 = 0x7FFF;
        } else if (dy < -0x8000) {
            arg1->unk2 = -0x8000;
        } else {
            arg1->unk2 = dy;
        }
        return;
    }
    *arg1 = D_80039C78;
}

s32 func_80074A78(Obj80073138 *arg0) {
    s32 ret;
    Obj80073138 *target;

    if (arg0->unkDC < 6) {
        target = arg0->unkE0;
        if (target == NULL || target->unk0 == 0) {
            return;
        }
        ret = -ratan2(target->unk8.unk0 + arg0->unkE4.unk0 - arg0->unk8.unk0,
                      target->unk8.unk4 + arg0->unkE4.unk4 - arg0->unk8.unk4);
        switch (arg0->unkDC) {
            case 1:
            case 5:
                ret += 0x800;
                break;
            case 2:
                ret += 0x400;
                break;
            case 3:
                ret += 0xC00;
                break;
        }
    } else if (arg0->unkDC == 6) {
        ret = -ratan2(arg0->unkE4.unk0 - arg0->unk8.unk0,
                      arg0->unkE4.unk4 - arg0->unk8.unk4);
    }
    return ret;
}

s32 func_80074B84(Obj80073138 *arg0) {
    s32 ret;

    ret = func_80074A78(arg0);
    arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, (s16)ret, arg0->unk4->unk8);
    return ret;
}

void func_80074BD8(Obj80073138 *arg0) {
    func_8004ED4C(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074C3C(Obj80073138 *arg0) {
    func_8004EDA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074CA0(Obj80073138 *arg0) {
    func_80074B84(arg0);
    if (func_8004F124(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074CF8(Obj80073138 *arg0) {
    if (func_8004F1D4(&arg0->unk64, &arg0->unk8, &arg0->unk10) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074D50(Obj80073138 *arg0) {
    func_80074B84(arg0);
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074DA8(Obj80073138 *arg0) {
    func_80074B84(arg0);
    func_80074700(arg0);
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074E08(Obj80073138 *arg0) {
    func_80074B84(arg0);
    func_8004ED4C(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074E70(Obj80073138 *arg0) {
    func_8004EDA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
    if (arg0->unkCC > 0x40) {
        arg0->unkCC = 0x40;
    }
    arg0->unk10.unk2 += arg0->unkCC;
}

void func_80074F14(Obj80073138 *arg0) {
    func_8004EDA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
    if (arg0->unkCC < -0x40) {
        arg0->unkCC = -0x40;
    }
    arg0->unk10.unk2 += arg0->unkCC;
}

void func_80074FB8(Obj80073138 *arg0) {
    func_8004EDA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
    if (arg0->unkCE >= 0) {
        if (arg0->unkCC > arg0->unkD0) {
            arg0->unkCC = arg0->unkD0;
        }
    } else if (arg0->unkCC < arg0->unkD0) {
        arg0->unkCC = arg0->unkD0;
    }
    arg0->unk10.unk2 += arg0->unkCC;
}

void func_80075088(Obj80073138 *arg0) {
    func_80074B84(arg0);
    if (arg0->unkD2 == 0) {
        arg0->unk36 &= ~0x10;
    } else {
        arg0->unkD2--;
    }
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007510C(Obj8007618C_fdat202 *arg0, s32 arg1, s32 arg2) {
    arg0->unk3D = arg1;
    arg0->unk4C = arg2;
    arg0->unkDC = arg0->unkEC;
}

void func_8007513C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk64.unk30.unk0 = 0;
    arg0->unk64.unk28.unk0 = 0;
    arg0->unk64.unk20.unk0 = 0;
    func_8007510C(arg0, 0, arg3);
    func_8004EA8C(&arg0->unk64, arg1, arg2, 0);
    arg0->unk64.unk2 = 2;
}

void func_800751AC(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk64.unk30.unk0 = 0;
    arg0->unk64.unk28.unk0 = 0;
    arg0->unk64.unk20.unk0 = 0;
    func_8007510C(arg0, 1, arg3);
    func_8004EA8C(&arg0->unk64, arg1, arg2, 0);
    arg0->unk64.unk2 = 2;
}

void func_8007521C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_8007510C((Obj8007618C_fdat202 *)arg0, arg3, arg6);
    func_8004EA8C(&arg0->unk64, arg1, arg2, 0x200);
    arg0->unkCC = 0;
    arg0->unkCE = arg4;
    arg0->unkD0 = arg5;
    arg0->unk64.unk2 = 2;
}

void func_800752A4(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    s32 ret;

    if (arg0->unk3D != 0x10) {
        arg0->unk1C = 0;
        arg0->unk1A = 0;
        arg0->unk18 = 0;
    }
    func_8007510C(arg0, 0x10, arg6);
    if (arg3 != 0) {
        func_8004EB98(&arg0->unk64, arg1, arg2, 0);
    } else {
        func_8004EA8C(&arg0->unk64, arg1, arg2, 0);
        func_8004EB3C(&arg0->unk64, arg4, arg5);
    }
    ret = func_8004E32C(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20);
    func_80073C70(arg0, &sp18);
    func_8004DFAC(&arg0->unk64, ret, &sp18, &sp20);
}

void func_8007539C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Obj8004F0B8 sp28;
    Obj8004F0B8 sp30;
    Obj8004F0B8 sp38[2];
    s32 ret;
    s32 hit;

    if (arg0->unk3D != 0x10) {
        arg0->unk1C = 0;
        arg0->unk1A = 0;
        arg0->unk18 = 0;
    }
    func_8007510C((Obj8007618C_fdat202 *)arg0, 0x10, arg6);
    if (arg3 != 0) {
        func_8004EB98(&arg0->unk64, arg1, arg2, 0);
    } else {
        func_8004EA8C(&arg0->unk64, arg1, arg2, 0);
        func_8004EB3C(&arg0->unk64, arg4, arg5);
    }
    ret = func_8004E32C(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp28);
    sp20 = sp18;
    sp18.unk2 += SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    hit = func_80073508(arg0, &arg0->unk8, &sp30, &sp18);
    if ((u16)(sp18.unk2 + 2) < 5) {
        func_80014338(&sp18, arg0->unk64.unk6, sp38);
        sp38[0].unk0 += arg0->unk8.unk0;
        sp38[1].unk0 = sp38[0].unk0;
        sp38[0].unk2 += arg0->unk8.unk2;
        sp38[1].unk2 = sp38[0].unk2 + 0x40;
        sp38[0].unk2 -= arg0->unk64.unk8;
        sp38[0].unk4 += arg0->unk8.unk4;
        sp38[1].unk4 = sp38[0].unk4;
        if (func_80070F84((s32)sp38, arg0->unk3A) != 0) {
            func_8004DFAC((Sub8007618C_fdat202 *)&arg0->unk64, ret, (Sub8004DE88 *)&sp18, (Sub8004DE88 *)&sp28);
            if (abs(sp18.unk0) < (abs(sp20.unk0) >> 1) || abs(sp18.unk4) < (abs(sp20.unk4) >> 1)) {
                if (arg0->unk54 != NULL) {
                    arg0->unk54(arg0, 5, hit);
                }
            }
            return;
        }
    }
    func_8004DFAC((Sub8007618C_fdat202 *)&arg0->unk64, ret, (Sub8004DE88 *)&D_80039C78, (Sub8004DE88 *)&sp28);
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 5, hit);
    }
}

void func_80075648(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Obj8004F0B8 sp28;
    s32 ret;
    s32 hit;

    if (arg0->unk3D != 0x10) {
        arg0->unk1C = 0;
        arg0->unk1A = 0;
        arg0->unk18 = 0;
    }
    func_8007510C(arg0, 0x10, arg5);
    func_8004EA8C(&arg0->unk64, arg1, arg2, 0);
    func_8004EB3C(&arg0->unk64, arg3, arg4);
    ret = func_8004E32C(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20);
    hit = func_80073508(arg0, &arg0->unk8, &sp28, &sp18);
    func_8004DFAC(&arg0->unk64, ret, &sp18, &sp20);
    if (hit != 0) {
        if (arg0->unk54 != NULL) {
            arg0->unk54(arg0, 5, hit);
        }
    }
}

void func_80075758(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;

    if (arg0->unk3D != 0x10) {
        arg0->unk1C = 0;
        arg0->unk1A = 0;
        arg0->unk18 = 0;
    }
    func_8007510C(arg0, 0x10, arg3);
    func_8004EA8C(&arg0->unk64, arg1, arg2, 0);
    func_8004DFAC(&arg0->unk64, func_8004E32C(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20), &sp18, &sp20);
}

void func_8007580C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    s32 ret;

    if (arg0->unk3D != 0x11) {
        *(Obj8004F0B8 *)&arg0->unk18 = arg0->unk10;
    }
    func_8007510C((Obj8007618C_fdat202 *)arg0, 0x11, arg3);
    func_8004EA8C(&arg0->unk64, arg1, arg2, 0);
    ret = func_8004E32C(&arg0->unk64, (Obj8004F0B8 *)&arg0->unk18, &arg0->unk10, &sp18, &sp20);
    func_80073C70(arg0, &sp18);
    func_8004DFAC((Sub8007618C_fdat202 *)&arg0->unk64, ret, (Sub8004DE88 *)&sp18, (Sub8004DE88 *)&sp20);
}

void func_800758E4(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk3D != 0x12) {
        func_8004DF88((Obj8004DE88 *)&arg0->unk64, (Sub8004DE88 *)&arg0->unkCC);
        arg0->unkCE = 0;
        arg0->unkCC <<= 6;
        arg0->unkD0 <<= 6;
    }
    if ((u16)(arg0->unkCC + 1) < 3) {
        arg0->unkCC = 0;
    } else {
        arg0->unkCC -= arg0->unkCC >> 1;
    }
    if ((u16)(arg0->unkD0 + 1) < 3) {
        arg0->unkD0 = 0;
    } else {
        arg0->unkD0 -= arg0->unkD0 >> 1;
    }
    func_8007510C(arg0, 0x13, arg3);
    func_8004EA8C(&arg0->unk64, arg1, arg2, 0);
}

void func_800759E4(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Obj8004F0B8 sp28;
    s32 x;
    s32 z;
    s32 ret;

    func_800758E4(arg0, arg1, arg2, arg3);
    x = arg0->unkCC >> 6;
    sp18.unk0 = x;
    sp18.unk2 = arg0->unkCE >> 6;
    z = arg0->unkD0 >> 6;
    sp18.unk4 = z;
    sp18.unk2 += SquareRoot0(x * x + z * z) >> 1;
    ret = func_8004E16C(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    if (func_80073508(arg0, &arg0->unk8, &sp28, &sp20) != 0) {
        arg0->unkCC = (sp20.unk0 << 6) / ret;
        arg0->unkCE = (sp20.unk2 << 6) / ret;
        arg0->unkD0 = (sp20.unk4 << 6) / ret;
    }
    func_8004E0F8((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp20);
}

void func_80075B24(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Obj8004F0B8 sp28;
    Obj8004F0B8 sp30[2];
    s32 x;
    s32 z;
    s32 ret;

    func_800758E4(arg0, arg1, arg2, arg3);
    x = arg0->unkCC >> 6;
    sp18.unk0 = x;
    sp18.unk2 = arg0->unkCE >> 6;
    z = arg0->unkD0 >> 6;
    sp18.unk4 = z;
    sp18.unk2 += SquareRoot0(x * x + z * z) >> 1;
    ret = func_8004E16C(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    func_80073508(arg0, &arg0->unk8, &sp28, &sp20);
    if ((u16)(sp20.unk2 + 2) < 5) {
        func_80014338(&sp20, arg0->unk64.unk6, sp30);
        sp30[0].unk0 += arg0->unk8.unk0;
        sp30[1].unk0 = sp30[0].unk0;
        sp30[0].unk2 += arg0->unk8.unk2;
        sp30[1].unk2 = sp30[0].unk2 + 0x40;
        sp30[0].unk2 -= arg0->unk64.unk8;
        sp30[0].unk4 += arg0->unk8.unk4;
        sp30[1].unk4 = sp30[0].unk4;
        if (func_80070F84((s32)sp30, arg0->unk3A) != 0) {
            arg0->unkCC = (sp20.unk0 << 6) / ret;
            arg0->unkCE = (sp20.unk2 << 6) / ret;
            arg0->unkD0 = (sp20.unk4 << 6) / ret;
            func_8004E0F8((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp20);
            return;
        }
    }
    *(Obj8004F0B8 *)&arg0->unkCC = D_80039C78;
    func_8004E0F8((Sub8007618C_fdat202 *)&arg0->unk64, 2, (s16 *)&D_80039C78);
}

void func_80075D34(Obj80073138 *arg0, s32 arg1, s32 arg2, s16 *arg3, void (*arg4)()) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Obj8004F0B8 sp28;
    s32 x;
    s32 z;
    s32 ret;

    if (arg0->unk3D != 0x12) {
        *(Obj8004F0B8 *)&arg0->unkCC = D_80039C78;
    }
    func_8007510C((Obj8007618C_fdat202 *)arg0, 0x12, (s32)arg4);
    if (arg1 != -1) {
        func_8004EA8C(&arg0->unk64, arg1, arg2, 0);
    } else {
        arg0->unk64.unkC = arg2;
    }
    x = arg3[0] >> 6;
    sp18.unk0 = x;
    sp18.unk2 = arg3[1] >> 6;
    z = arg3[2] >> 6;
    sp18.unk4 = z;
    sp18.unk2 += SquareRoot0(x * x + z * z) >> 1;
    ret = func_8004E16C(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    if (func_80073508(arg0, &arg0->unk8, &sp28, &sp20) != 0) {
        arg3[0] = (sp20.unk0 << 6) / ret;
        arg3[1] = (sp20.unk2 << 6) / ret;
        arg3[2] = (sp20.unk4 << 6) / ret;
    }
    func_8004E0F8((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp20);
}

void func_80075EF0(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4, void (*arg5)()) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Obj8004F0B8 sp28;
    Obj8004F0B8 sp30;
    Obj8004F0B8 sp38;
    s32 x;
    s32 z;
    s32 ret;

    func_8007510C((Obj8007618C_fdat202 *)arg0, 0xB0, (s32)arg5);
    if (arg1 != -1) {
        func_8004EA8C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    x = arg4[0] >> 6;
    sp18.unk0 = x;
    z = arg4[2] >> 6;
    sp18.unk4 = z;
    sp18.unk2 = SquareRoot0(x * x + z * z) >> 2;
    ret = func_8004E16C(&sp18, &sp28, arg0->unk28 - (arg0->unk28 >> 2), arg0->unk2A - (arg0->unk2A >> 2), arg0->unk64.unk4);
    sp18 = sp28;
    sp38.unk0 = arg0->unk8.unk0 + sp28.unk0;
    sp38.unk2 = arg0->unk8.unk2 + sp28.unk2;
    sp38.unk4 = arg0->unk8.unk4 + sp28.unk4;
    if (func_80073368(arg0, &sp38, &sp18, 0) != NULL) {
        if (sp18.unk2 <= 0) {
            sp28.unk2 = 0;
        }
        sp18 = sp28;
    }
    if (func_80073508(arg0, &arg0->unk8, &sp30, &sp28) != 0) {
        if (((sp18.unk0 - sp28.unk0) < 0 ? (sp28.unk0 - sp18.unk0) : (sp18.unk0 - sp28.unk0)) > 6) {
            arg4[0] = (sp28.unk0 << 6) / ret;
        }
        if (((sp18.unk4 - sp28.unk4) < 0 ? (sp28.unk4 - sp18.unk4) : (sp18.unk4 - sp28.unk4)) > 6) {
            arg4[2] = (sp28.unk4 << 6) / ret;
        }
        arg4[1] = (sp28.unk2 << 6) / ret;
    }
    func_8004E0F8((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp28);
}

void func_8007617C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4, void (*arg5)()) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Obj8004F0B8 sp28;
    Obj8004F0B8 sp30;
    s32 ret;

    func_8007510C((Obj8007618C_fdat202 *)arg0, 0xC0, (s32)arg5);
    if (arg1 != -1) {
        func_8004EA8C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    if (arg4[0] == 0 && arg4[2] == 0 && arg4[1] >= 0 && arg4[1] <= 0xC80) {
        D_801ADA38 = 1;
    }
    sp18.unk0 = arg4[0] >> 6;
    sp18.unk2 = arg4[1] >> 6;
    sp18.unk4 = arg4[2] >> 6;
    ret = func_8004E16C(&sp18, &sp20, arg0->unk28 - (arg0->unk28 >> 2), arg0->unk2A - (arg0->unk2A >> 2), arg0->unk64.unk4);
    sp18 = sp20;
    if (func_80073808(arg0, &arg0->unk8, &sp28, &sp20) != 0) {
        if (abs(sp20.unk2) < (abs(arg4[1]) >> 7) + (abs(arg4[1]) >> 8)) {
            sp30.unk0 = arg0->unk8.unk0;
            sp30.unk4 = arg0->unk8.unk4;
            sp30.unk2 = arg0->unk8.unk2 + 0x32;
            if (func_80073B0C(arg0, &sp30) != 0) {
                if (arg4[1] <= 0x1180) {
                    arg0->unk3C = 0x60;
                } else {
                    arg0->unk3C = 0x61;
                }
                arg0->unk36 |= 0x10;
                if (arg0->unk54 != NULL) {
                    ((void (*)(Obj80073138 *, s32))arg0->unk54)(arg0, 4);
                }
            }
        }
        if (((sp18.unk0 - sp20.unk0) < 0 ? (sp20.unk0 - sp18.unk0) : (sp18.unk0 - sp20.unk0)) > 6) {
            arg4[0] = (sp20.unk0 << 6) / ret;
        }
        if (((sp18.unk4 - sp20.unk4) < 0 ? (sp20.unk4 - sp18.unk4) : (sp18.unk4 - sp20.unk4)) > 6) {
            arg4[2] = (sp20.unk4 << 6) / ret;
        }
        if (sp18.unk2 < 0 && sp18.unk2 < sp20.unk2) {
            arg4[1] = (sp20.unk2 << 6) / ret;
        }
    }
    D_801ADA38 = 0;
    func_8004E0F8((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp20);
}

void func_8007647C(Obj80073138 *arg0, s32 arg1, s32 arg2, s16 *arg3, s32 arg4, void (*arg5)()) {
    func_8007617C(arg0, arg1, 0, arg2, arg3, arg5);
    if (arg4 >= 0) {
        arg0->unkD2 = arg4;
    }
}

INCLUDE_ASM("asm/USA/fdat204/nonmatchings/fdat204", func_800764D0);

void func_8007673C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, Obj8007673C *arg4, s32 arg5, ...) {
    Obj8004F0B8 sp40[3];
    Obj8004F0B8 sp58;
    Obj8004F0B8 sp60;
    Sub8007673C sp68;
    s32 *ap;
    s32 sfx;
    s32 time;
    s32 v1;
    s32 v2;

    ap = &arg5;
    sp68.unk0 = arg1;
    sp68.unk2 = arg2;
    sp68.unk4 = arg3;
    while (--arg5 != -1) {
        if (!(arg4->unk0 & 0x8000) && arg0->unk60 != 0) {
            v1 = *++ap;
            v2 = *++ap;
            if (func_80073138(arg0, (s32)sp40, arg4->unk0 & 0xFF, arg4->unk2, 2, v1, v2) == 0) {
                continue;
            }
            sp58.unk0 = sp40[1].unk0 - sp40[0].unk0;
            sp58.unk2 = sp40[1].unk2 - sp40[0].unk2;
            sp58.unk4 = sp40[1].unk4 - sp40[0].unk4;
        do_switch:
            switch (arg4->unk0 & 0x7000) {
            case 0x0000:
                if (sfx != 0xFF) {
                    sfx = arg4->unk10;
                }
                switch (arg4->unk0 & 0xF00) {
                case 0x000:
                    func_800848F4(
                        arg0,
                        (Obj8004F0B8 *)&sp68,
                        &sp40[0],
                        &sp58,
                        arg4->unk4,
                        arg4->unk6,
                        arg4->unkC,
                        (s32 *)arg4->unk12,
                        arg4->unk8,
                        arg4->unkA,
                        arg4->unkE,
                        &arg4->unk18,
                        &arg4->unk1C,
                        0,
                        sfx
                    );
                    break;
                case 0x100:
                    func_80084B48(
                        arg0,
                        (Obj8004F0B8 *)&sp68,
                        &sp40[0],
                        &sp58,
                        arg4->unk4,
                        arg4->unk6,
                        arg4->unkC,
                        arg4->unk8,
                        arg4->unkA,
                        arg4->unkE,
                        &arg4->unk18,
                        &arg4->unk1C,
                        0,
                        sfx
                    );
                    break;
                case 0x800:
                    func_80014AE4(sp58.unk0, sp58.unk2, sp58.unk4, &sp60);
                    sp60.unk0 += *++ap;
                    sp60.unk2 += *++ap;
                    func_80084D44(
                        (s32)arg0,
                        (Sub80082384 *)&sp68,
                        (s32)&sp40[0],
                        &sp60,
                        &sp58,
                        arg4->unkC,
                        arg4->unkA,
                        arg4->unkE,
                        (void *)*++ap
                    );
                    break;
                case 0x900:
                    func_80086848(arg0, &sp40[0], &sp58, (Sub80082384 *)&sp68, arg4->unkA, 0x34, NULL);
                    break;
                case 0xA00:
                    func_80014AE4(sp58.unk0, sp58.unk2, sp58.unk4, &sp60);
                    func_80014338(&sp58, arg4->unk4, &sp58);
                    func_80084EA4(arg0, (Obj8004F0B8 *)&sp68, &sp40[0], &sp60, &sp58, arg4->unkC, arg4->unkA, arg4->unkE);
                    break;
                }
                sfx = 0xFF;
                break;
            case 0x2000:
                func_80087410(arg0, &sp40[0], &sp58, (Obj8004F0B8 *)&sp68, arg4->unk6, (arg4->unk0 & 0xF00) >> 8);
                break;
            case 0x4000:
                func_80014AE4(sp58.unk0, sp58.unk2, sp58.unk4, &sp60);
                func_80087BB8(arg0, &sp40[0], &sp58, (Obj8004F0B8 *)&sp68, arg4->unk6, (arg4->unk0 & 0xF00) >> 8, 0, &sp60);
                break;
            case 0x6000:
                func_80086E68(arg0, &sp40[0], &sp58, (Obj8004F0B8 *)&sp68, arg4->unk6, (arg4->unk0 & 0xF00) >> 8);
                break;
            case 0x7000:
                time = (s16)(arg4->unk6 / 600);
                VectorNormalSS(&sp58, &sp40[1]);
                sp40[1].unk0 = (sp40[1].unk0 * 75) >> 9;
                sp40[1].unk2 = (sp40[1].unk2 * 75) >> 9;
                sp40[1].unk4 = (sp40[1].unk4 * 75) >> 9;
                func_80014AE4(sp58.unk0, sp58.unk2, sp58.unk4, &sp60);
                func_80084EA4(arg0, (Obj8004F0B8 *)&sp68, &sp40[0], &sp60, &sp40[1], 0x31, 0, time);
                break;
            }
        } else {
            v1 = *++ap;
            ap++;
            if (func_80073138(arg0, (s32)sp40, arg4->unk0 & 0xFF, arg4->unk2, 1, v1) == 0) {
                continue;
            }
            sp60.unk0 = -arg0->unk64.unk12.unk0;
            if (arg0->unk64.unk12.unk4 != 0) {
                sp60.unk2 = arg0->unk10.unk2 - arg0->unk64.unk12.unk4;
            } else {
                sp60.unk2 = arg0->unk10.unk2 - arg0->unk64.unk12.unk2;
            }
            func_80014774(&sp60, &sp58);
            goto do_switch;
        }
    }
}

Obj80076D7C *func_80076D00(Obj80073138 *arg0, Obj80073138 *arg1, Obj8004F0B8 *arg2) {
    Seg80086624 seg;
    s32 unused[2];

    seg.unk0 = arg0->unk8.unk0;
    seg.unk8 = arg0->unk8.unk4;
    seg.unk4 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
    seg.unkC = arg1->unk8.unk0;
    seg.unk14 = arg1->unk8.unk4;
    seg.unk10 = arg1->unk8.unk2 - (arg1->unk2A >> 1);
    return (Obj80076D7C *)func_8006F798((Sub8004DE88 *)&seg, (Sub8004DE88 *)arg2, 7);
}

s32 func_80076D7C(Obj80073138 *arg0) {
    Obj8004F0B8 sp10;
    Obj80073138 *other;
    Obj80076D7C *hit;

    other = arg0->unk48;
    if (other == NULL || other->unk0 == 0) {
        return 0;
    }
    hit = func_80076D00(arg0, other, &sp10);
    if (hit == NULL) {
        return 1;
    }
    return hit->unk4->unk6 == 0x30;
}

void func_80076DE4(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    Obj8004F0B8 pos;

    if (arg0->unk60 != 0 && func_80073138(arg0, (s32)&pos, arg1, arg2, 1, arg3) != 0) {
        pos.unk2 = arg0->unk2E;
        func_800856F8(0, &pos, 0x28, arg4, arg5, arg4 >> 2, arg5 >> 2, -arg4 >> 5, -arg5 >> 3, arg5 >> 2, arg6, arg7);
    }
}

void func_80076EC0(Obj80073138 *arg0, s32 arg1, s32 arg2) {
    Obj8004F0B8 pos;

    if (rand() < 0x2000 && func_80073138(arg0, (s32)&pos, arg1, arg2, 1, 0) != 0) {
        pos.unk0 += (rand() & 0x1F) - 0x10;
        pos.unk4 += (rand() & 0x1F) - 0x10;
        func_800852B0(0, (Obj8008800C *)&pos, D_8008A044)->unkB8 = (rand() & 1) + 0x20;
    }
}

void func_80076F8C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj8004F0B8 pos;

    pos.unk0 = arg0->unk8.unk0;
    pos.unk4 = arg0->unk8.unk4;
    pos.unk2 = arg0->unk2E;
    func_800856F8(0, &pos, 0x28, arg1, arg2, arg1 >> 2, arg2 >> 2, -arg1 >> 5, -arg2 >> 3, arg2 >> 2, arg3, arg4);
}

void func_80077010(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    Obj8004F0B8 pos;

    pos.unk0 = arg0->unk8.unk0;
    pos.unk4 = arg0->unk8.unk4;
    pos.unk2 = arg0->unk2E;
    func_80085838(0, &pos, arg1, arg2, 0x28, arg3, arg4, arg5, arg6, arg7);
}

void func_8007708C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk8.unk2 + arg1 >= arg0->unk2E && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (arg0->unk8.unk2 < arg0->unk2E) {
            arg3 -= arg0->unk2E - arg0->unk8.unk2;
        }
        func_80076F8C(arg0, arg2, arg3 + func_80014D78(arg3 >> 2), 0x42, D_801ADA30 + 0x1F00);
    }
}

void func_8007712C(Obj80073138 *arg0) {
    Elem8007712C *e;

    D_801ADA38 = 1;
    e = func_80073B98(arg0, 0x1000);
    if (e != NULL) {
        arg0->unk2C = e->unkE;
        arg0->unk30 = e->unk4 - D_801D4488;
    } else {
        arg0->unk2C = 0x7FFF;
        arg0->unk30 = -1;
    }
    e = func_8006C798(1);
    if (e != NULL) {
        arg0->unk2E = e->unkE;
    } else {
        arg0->unk2E = 0x7FFF;
    }
    D_801ADA38 = 0;
}

void func_800771D0(void) {
    Gt48005E588 poly;
    Gt48005E588 *p;
    Sub800561A8 *e;
    volatile u8 *busy;
    s32 *timer;
    s32 t;

    p = &poly;
    if (!(D_80040FA0[0].unk8 & 0x800)) {
        if (!(D_80040FA0[1].unk8 & 0x800)) {
            return;
        }
    } else {
        D_80040FA0[0].unk254 &= ~0x10000;
        D_80040FA0[0].unk398->unk8 &= ~1;
    }
    if (D_80040FA0[1].unk8 & 0x800) {
        D_80040FA0[1].unk254 &= ~0x10000;
        D_80040FA0[1].unk398->unk8 &= ~1;
    }
    DrawSync(0);
    e = &((Obj800561A8 *)&D_801ADA48)->unk4[0];
    if (D_801ADA48 == 0) {
        e = &((Obj800561A8 *)&D_801ADA48)->unk4[1];
    }
    PutDrawEnv(&e->unk8[2]);
    p->unk4.c.r = 0;
    p->unk4.c.g = 0xFA;
    p->unk4.c.b = 0;
    p->unkE = 0x7D10;
    p->unk16 = 0x1E;
    p->unk8.h.x = 0x79;
    p->unk8.h.y = 0x6D;
    p->unk10.h.x = 0xC7;
    p->unk10.h.y = 0x6D;
    p->unk18.h.x = 0x79;
    p->unk18.h.y = 0x83;
    p->unk20.h.x = 0xC7;
    p->unk20.h.y = 0x83;
    p->unkC = 0x31;
    p->unkD = 0xC9;
    p->unk14 = 0x7F;
    p->unk15 = 0xC9;
    p->unk1C = 0x31;
    p->unk1D = 0xDF;
    p->unk24 = 0x7F;
    p->unk25 = 0xDF;
    p->tag.len = 9;
    p->unk4.c.code = 0x2E;
    DrawPrim(p);
    DrawSync(0);
    SsSetMVol(0, 0);
    busy = &D_80041BC2;
    while (*busy == 0xFF) {
    }
    if (D_80041BBE != 0xFFFF) {
        t = func_8001628C();
        while (CdControl(9, NULL, 0) == 0) {
        }
    }
    while (1) {
        VSync(2);
        func_80077C30();
        if (!(D_80040FA0[0].unk8 & 0x800) && !(D_80040FA0[1].unk8 & 0x800)) {
            break;
        }
        if (D_80040FA0[0].unk8 == 0x890) {
            D_80040FA0[0].unk254 |= 0x10000;
        }
        if (D_80040FA0[0].unk8 == 0x860) {
            D_80040FA0[0].unk398->unk8 |= 1;
        }
        if (D_80040FA0[1].unk8 == 0x890) {
            D_80040FA0[1].unk254 |= 0x10000;
        }
        if (D_80040FA0[1].unk8 == 0x860) {
            D_80040FA0[1].unk398->unk8 |= 1;
        }
    }
    do {
        VSync(2);
        func_80077C30();
    } while (!(D_80040FA0[0].unk8 & 0x800) && !(D_80040FA0[1].unk8 & 0x800));
    do {
        VSync(2);
        func_80077C30();
    } while ((D_80040FA0[0].unk8 & 0x800) || (D_80040FA0[1].unk8 & 0x800));
    if (D_80041BBE != 0xFFFF) {
        while (CdRead2(0xC8) == 0) {
        }
        timer = &D_80041BC4;
        *timer += func_8001628C() - t;
    }
    SsSetMVol(D_80041BBB, D_80041BBB);
    D_80040FA0[0].unk8 = 0;
    D_80040FA0[1].unk8 = 0;
}

void func_800775B8(Obj80077CD8 *arg0, s32 arg1) {
    Obj8004F0B8 pos;

    pos = arg0->unk8;
    D_801ADA2C[0] = arg0;
    ((Sub800775B8 *)&D_801ADA30)->unk0 = arg1;
    if (arg0->unk4C != NULL) {
        arg0->unk4C(arg0);
        arg0->unk16 = func_8006D990(arg0->unk16, (Obj8008800C *)&arg0->unk8);
    }
    if (arg0->unk58 != NULL) {
        arg0->unk58(arg0);
    }
    arg0->unk20 = pos;
}

Obj80077854 *func_80077674(void) {
    return NULL;
}

s32 func_8007767C(s32 arg0) {
    Elem80073290 *p;
    s32 i;

    p = (Elem80073290 *)D_801AB748;
    i = 2;
    do {
        i--;
        if (p->unk0 == arg0) {
            return (s32)p;
        }
        p++;
    } while (i != 0);
    return 0;
}

void func_800776B4(Obj8007789C *arg0, u8 *arg1) {
    Desc800776B4 *d;
    Elem800776B4 *e;

    d = (Desc800776B4 *)arg1;
    e = &D_801AB698.unk0[d->unkA];
    d->unk0 = 1;
    d->unk1 = arg0 - D_801AB698.unkB0;
    arg0->unk0 = arg1;
    arg0->unk4 = e;
    arg0->unk3A = 3;
    arg0->unk38 = 0;
    arg0->unk162 = arg0->unk164 = d->unk1A;
    arg0->unk160 = d->unk2;
    arg0->unk28 = arg0->unk6A = e->unk0;
    arg0->unk2A = arg0->unk6C = e->unk2;
    arg0->unk1E = e->unk4;
    arg0->unk80 = e->unk28;
    arg0->unk32 = (d->unk14 >> 4) & 2;
    arg0->unk8 = d->unk4;
    arg0->unkA = d->unk6 - 1;
    arg0->unkC = d->unk8;
    arg0->unkE = d->unkA;
    arg0->unkFC = d->unk22;
    arg0->unk10 = d->unkC;
    arg0->unk2E = 0x7FFF;
    arg0->unk48 = NULL;
    arg0->unk64 = 0;
    arg0->unk6E = 0;
    arg0->unk65 = 0xFF;
    arg0->unk68 = 4;
    arg0->unk2C = arg0->unkA;
    arg0->unk30 = arg0->unk10.unk6;
    arg0->unk76 = D_80039C78;
    arg0->unk76.unk6 = -1;
    arg0->unk72 = 0;
    arg0->unk60 = 0;
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    arg0->unk3E = 0;
    arg0->unk3F = 0;
    arg0->unk40 = 0xFF;
    arg0->unk3D = 0;
    arg0->unk3C = 0;
    arg0->unk41 = 0;
    arg0->unk4C = 0;
    arg0->unk50 = NULL;
    arg0->unk54 = NULL;
    arg0->unk58 = NULL;
    arg0->unk5C = NULL;
}

void func_8007789C(u8 *arg0) {
    Obj8007789C *obj;

    if (arg0 >= D_801AB7A0) {
        obj = func_80077674();
        if (obj != NULL) {
            func_800776B4(obj, arg0);
            D_801AB67C->unk20[obj->unkE](obj);
        }
    }
}

void func_80077918(s32 arg0, s32 arg1) {
    Obj8007789C *obj;
    Desc800776B4 *desc;

    obj = (Obj8007789C *)arg0;
    desc = (Desc800776B4 *)arg1;
    desc->unk0 = 0;
    if (!(desc->unk14 & 0x10)) {
        desc->unk2 = obj->unk160;
        desc->unk4 = obj->unk8;
        desc->unk6 = obj->unkA;
        desc->unk8 = obj->unkC;
        desc->unkC = obj->unk10;
    }
    if (obj->unk60 != 0) {
        func_800548F4((Obj800558A8 *)obj->unk60);
    }
    obj->unk0 = NULL;
}

void func_800779BC(Obj8007789C *arg0) {
    Desc800776B4 *desc;

    desc = (Desc800776B4 *)arg0->unk0;
    if (arg0->unk36 & 2) {
        D_80048614[0] += (u16)(desc->unk1A / 200U);
    }
    D_801AB67C->unk10(arg0);
    func_80077918((s32)arg0, (s32)desc);
    if (!(desc->unk14 & 0x10)) {
        desc->unk0 = 3;
    }
}

void func_80077A68(s32 arg0) {
    s32 v;

    v = func_8007767C(arg0);
    if (v != 0) {
        func_80077918(v, arg0);
    }
}

void func_80077AA0(void) {
    if ((D_80039D18->unk8 & (D_80039D18->unk2A6 | D_80039D18->unk2A2)) !=
        (D_80039D18->unkC & (D_80039D18->unk2A6 | D_80039D18->unk2A2))) {
        D_80039D18->unk224 = 0;
    }
    if (D_80039D18->unk224 == 0) {
        if ((D_80039D18->unk8 & (D_80039D18->unk2A6 | D_80039D18->unk2A2)) ==
            (D_80039D18->unk2A6 | D_80039D18->unk2A2)) {
            D_80039D18->unk222 = 0;
            D_80039D18->unk220 = 0;
            D_80039D18->unk224 = 0xA;
            return;
        }
        if (D_80039D18->unk8 & D_80039D18->unk2A6) {
            D_80039D18->unk222 += 8;
            if (D_80039D18->unk222 > 0x30) {
                D_80039D18->unk222 = 0x30;
            }
        } else if (D_80039D18->unk8 & D_80039D18->unk2A2) {
            D_80039D18->unk222 -= 8;
            if (D_80039D18->unk222 < -0x30) {
                D_80039D18->unk222 = -0x30;
            }
        } else if (D_80039D18->unk222 > 0) {
            D_80039D18->unk222 -= 0x10;
            if (D_80039D18->unk222 < 0) {
                D_80039D18->unk222 = 0;
            }
        } else if (D_80039D18->unk222 < 0) {
            D_80039D18->unk222 += 0x10;
            if (D_80039D18->unk222 > 0) {
                D_80039D18->unk222 = 0;
            }
        }
        D_80039D18->unk220 += D_80039D18->unk222;
        if (D_80039D18->unk220 > 0x300) {
            D_80039D18->unk220 = 0x300;
            D_80039D18->unk222 = 0;
        } else if (D_80039D18->unk220 < -0x300) {
            D_80039D18->unk220 = -0x300;
            D_80039D18->unk222 = 0;
        }
    } else {
        D_80039D18->unk224--;
    }
}

void func_80077C30(void) {
    s32 v;

    v = func_80016A84(1);
    D_80040FA0[0].unk4 = D_80040FA0[0].unk0;
    D_80040FA0[0].unk0 = v;
    D_80040FA0[1].unk4 = D_80040FA0[1].unk0;
    D_80040FA0[1].unk0 = v >> 16;
    D_80040FA0[0].unkC = D_80040FA0[0].unk8;
    D_80040FA0[1].unkC = D_80040FA0[1].unk8;
    if (!(D_801AB684.unk0 & 0x400)) {
        D_80040FA0[0].unk8 = v;
        D_80040FA0[1].unk8 = v >> 16;
    } else {
        D_80040FA0[1].unk8 = 0;
        D_80040FA0[0].unk8 = 0;
    }
}

void func_80077CD8(void) {
    Obj80077CD8 *obj;

    func_80077C30();
    func_800771D0();
    if ((D_80040FA8 & 0x800) && !(D_80040FAC & 0x800)) {
        D_800411F4 = (D_800411F4 & ~0x10000) | ((((D_800411F4 >> 16) ^ 1) & 1) << 16);
    }
    if ((D_80041344 & 0x800) && !(D_80041348 & 0x800)) {
        D_80041590 = (D_80041590 & ~0x10000) | ((((D_80041590 >> 16) ^ 1) & 1) << 16);
    }
    D_80039D18 = &D_80040FA0[0];
    func_80077AA0();
    obj = D_80039D18->unk394;
    if (obj->unk54 != NULL) {
        obj->unk54(obj, 0);
    }
    if (obj->unk0 != 0) {
        func_800775B8(obj, 0);
    }
    D_80039D18 = &D_80040FA0[1];
    func_80077AA0();
    obj = D_80039D18->unk394;
    if (obj->unk54 != NULL) {
        obj->unk54(obj, 0);
    }
    if (obj->unk0 != 0) {
        func_800775B8(obj, 1);
    }
}

void func_80077E78(void) {
    func_80077CD8();
    D_801ADA34[0]++;
}

void func_80077EAC(void) {
    u16 n;

    n = D_80039D18->unk28C;
    func_800815DC(D_80039D18->unk288, D_80039D18->unk28A, n, n * n, D_80039D18->unk28E, D_80039D18->unk2AC, D_80039D18->unk2AD, &D_80039D18->unk2C0);
}

void func_80077F08(Obj80073138 *arg0, s32 arg1, s32 arg2) {
    s16 cur;
    u16 val;

    if (D_80039D18->unk8 & D_80039D18->unk294) {
        val = arg0->unk1A + arg1;
    } else if (D_80039D18->unk8 & D_80039D18->unk296) {
        val = arg0->unk1A - arg1;
    } else {
        cur = arg0->unk1A;
        if (cur > 0) {
            if (arg1 < cur) {
                arg0->unk1A = cur - arg1;
            } else {
                arg0->unk1A = 0;
            }
            goto clamp;
        }
        if (cur >= -arg1) {
            arg0->unk1A = 0;
            goto clamp;
        }
        val = cur + arg1;
    }
    arg0->unk1A = val;
clamp:
    if (arg0->unk1A > arg2) {
        arg0->unk1A = arg2;
    }
    if (arg0->unk1A < -arg2) {
        arg0->unk1A = -arg2;
    }
    arg0->unk10.unk0 += arg0->unk18;
    arg0->unk10.unk2 += arg0->unk1A;
}

void func_80077FF4(Obj80073138 *arg0) {
    func_8004EEAC(&arg0->unk64, &arg0->unk8);
    func_8004ED4C(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80078070(Obj80073138 *arg0) {
    func_8004EEAC(&arg0->unk64, &arg0->unk8);
    func_8004EDA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800780EC(Obj80073138 *arg0) {
    func_80077F08(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (arg0->unk64.unk0 == 0x16) {
            if (arg0->unk64.unkA == 6) {
                func_80077010(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        } else if (arg0->unk64.unkA == D_80039D18->unk4C->unk4 + 1) {
            func_80076DE4(arg0, D_80039D18->unk2B0, D_80039D18->unk2B1, 0, 0x50, 0xC8, 0x41, 0);
        } else if (arg0->unk64.unkA == D_80039D18->unk4C->unk0 + 1) {
            func_80076DE4(arg0, D_80039D18->unk2B2, D_80039D18->unk2B3, 0, 0x50, 0xC8, 0x41, 0);
        }
    }
    if (func_8004F124(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007825C(Obj80073138 *arg0) {
    s32 unused[2];

    if (arg0->unkCC > 0) {
        if (arg0->unkCC > D_80039D18->unk261) {
            arg0->unkCC -= D_80039D18->unk261;
        } else {
            arg0->unkCC = 0;
        }
    } else if (arg0->unkCC < -D_80039D18->unk261) {
        arg0->unkCC += D_80039D18->unk261;
    } else {
        arg0->unkCC = 0;
    }
    if (arg0->unkD0 > 0) {
        if (arg0->unkD0 > D_80039D18->unk261) {
            arg0->unkD0 -= D_80039D18->unk261;
        } else {
            arg0->unkD0 = 0;
        }
    } else if (arg0->unkD0 < -D_80039D18->unk261) {
        arg0->unkD0 += D_80039D18->unk261;
    } else {
        arg0->unkD0 = 0;
    }
}

void func_80078338(Obj80073138 *arg0) {
    if (func_8004F1D4(&arg0->unk64, &arg0->unk8, &arg0->unk10) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80078390(Obj80073138 *arg0) {
    func_80077F08(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800783F8(Obj80073138 *arg0) {
    func_80077F08(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80078460(Obj80073138 *arg0) {
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
    if (D_80039D18->unk216 < arg0->unkCC) {
        arg0->unkCC = D_80039D18->unk216;
    }
    arg0->unk10.unk2 += arg0->unkCC;
    func_8004CDE8(D_80039D18->unk4C->unk11, D_801ADA30 + 0x1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
}

void func_8007853C(Obj80073138 *arg0) {
    func_8004EDA8(&arg0->unk64);
    func_80078460(arg0);
}

void func_80078570(Obj80073138 *arg0) {
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
    if (arg0->unkCC < -D_80039D18->unk216) {
        arg0->unkCC = -D_80039D18->unk216;
    }
    arg0->unk10.unk2 += arg0->unkCC;
    func_8004CDE8(D_80039D18->unk4C->unk11, D_801ADA30 + 0x1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
}

void func_80078654(Obj80073138 *arg0) {
    func_8004EDA8(&arg0->unk64);
    func_80078570(arg0);
}

void func_80078688(Obj80073138 *arg0) {
    func_80077F08(arg0, D_80039D18->unk218, D_80039D18->unk21A);
    if (D_80039D18->unk8 & (D_80039D18->unk294 | D_80039D18->unk296)) {
        func_8004CDE8(D_80039D18->unk4C->unk11, D_801ADA30 + 0x1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
    }
    arg0->unkCE = 0;
    if (abs(arg0->unkCC) <= 0x200) {
        arg0->unkCC = 0;
    } else {
        arg0->unkCC -= arg0->unkCC >> 3;
    }
    if (abs(arg0->unkD0) <= 0x200) {
        arg0->unkD0 = 0;
    } else {
        arg0->unkD0 -= arg0->unkD0 >> 3;
    }
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800787BC(Obj80073138 *arg0) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~D_80039D18->unk2BE;
}

void func_800787E8(Obj80073138 *arg0) {
    arg0->unk148 |= 0xF;
    if (arg0->unk15C & D_80039D18->unk2BE) {
        arg0->unk15C &= ~D_80039D18->unk2BE;
        arg0->unk14A = 0x3C;
        arg0->unk14B = 0x28;
        arg0->unk14C = 0x14;
    } else {
        arg0->unk15C |= D_80039D18->unk2BE;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xA0;
        arg0->unk14C = 0x8C;
    }
}

void func_80078858(Obj80073138 *arg0) {
    arg0->unk15C ^= 1 << D_80039D18->unk2AB;
}

void func_8007887C(Obj80073138 *arg0) {
    arg0->unk15C &= ~(1 << D_80039D18->unk2AB);
}

void func_800788A8(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C |= 1 << arg1->unk3;
}

void func_800788C4(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk3;
}

void func_800788E0(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk3);
}

void func_80078900(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_8007891C(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_8007893C(Obj80073138 *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CECC(1, &arg0->unk8, 0x50, -0x50);
    } else {
        func_8004CDE8(0xB, D_801ADA30 + 0x1000, &arg0->unk8, 0x50, 0x1F40, 0x2710, -0x30);
    }
}

void func_800789B8(Obj80073138 *arg0, s32 arg1, void (*arg2)()) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Obj8004F0B8 sp28;
    s32 x;
    s32 z;
    s32 ret;

    func_8007510C((Obj8007618C_fdat202 *)arg0, 0x12, (s32)arg2);
    if (arg1 != -1) {
        func_8004EA8C(&arg0->unk64, arg1, 1, 0);
    } else {
        arg0->unk64.unkC = 1;
    }
    x = arg0->unkCC >> 6;
    sp18.unk0 = x;
    sp18.unk2 = arg0->unkCE >> 6;
    z = arg0->unkD0 >> 6;
    sp18.unk4 = z;
    sp18.unk2 += SquareRoot0(x * x + z * z) >> 1;
    ret = func_8004E16C(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    func_80073508(arg0, &arg0->unk8, &sp28, &sp20);
    func_8004E0F8((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp20);
}

void func_80078AD4(s32 arg0, Obj8004F0B8 *arg1, s16 *arg2) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Seg80086624 seg;
    Sub80078AD4 sp40;
    s32 ret;
    s32 n;
    Obj80078AD4 *hit;
    Obj8008800C *obj;

    sp40.unk0 = 0xFA581C4A;
    sp18.unk0 = arg1[1].unk0 - arg1[0].unk0;
    sp18.unk2 = arg1[1].unk2 - arg1[0].unk2;
    sp18.unk4 = arg1[1].unk4 - arg1[0].unk4;
    ret = func_8006C810(arg0, (s32)arg1, (s32)&sp18, (Obj8006C810 *)&sp20);
    n = 0xA;
    if (ret != 0) {
        func_80082018(arg0, ret, arg2, &sp18.unk0, (u16 *)&sp20);
        func_80085E54(ret, (u16 *)&sp20, 0x14, 0x14, n, 1);
        func_8008544C(0, (Obj8008800C *)&sp20, 0x1F4, 6, &sp40.unk0);
    }
    seg.unk0 = arg1[0].unk0;
    seg.unk4 = arg1[0].unk2;
    seg.unk8 = arg1[0].unk4;
    seg.unkC = arg1[1].unk0;
    seg.unk10 = arg1[1].unk2;
    seg.unk14 = arg1[1].unk4;
    hit = (Obj80078AD4 *)func_8006F798((Sub8004DE88 *)&seg, (Sub8004DE88 *)&sp20, 7);
    if (hit != NULL) {
        obj = hit->unk4;
        if (obj->unk30 & 0x20000) {
            func_80085E54(ret, (u16 *)&sp20, 0x14, 0x14, n, 1);
            func_8008544C(0, (Obj8008800C *)&sp20, 0x1F4, 6, &sp40.unk0);
        }
        func_80082018(arg0, (s32)obj, arg2, &sp18.unk0, (u16 *)&sp20);
    }
}

void func_80078C94(Obj80073138 *arg0, s16 *arg1) {
    Obj8004F0B8 sp20[2];
    Obj8004F0B8 sp30[2];

    if (func_80073138(arg0, (s32)sp20, D_80039D18->unk2AA, D_80039D18->unk2AB, 2, 0, 1) != 0) {
        sp30[0].unk0 = (D_80039D18->unk38[0].unk0 + sp20[0].unk0) >> 1;
        sp30[0].unk2 = (D_80039D18->unk38[0].unk2 + sp20[0].unk2) >> 1;
        sp30[0].unk4 = (D_80039D18->unk38[0].unk4 + sp20[0].unk4) >> 1;
        sp30[1].unk0 = (D_80039D18->unk38[1].unk0 + sp20[1].unk0) >> 1;
        sp30[1].unk2 = (D_80039D18->unk38[1].unk2 + sp20[1].unk2) >> 1;
        sp30[1].unk4 = (D_80039D18->unk38[1].unk4 + sp20[1].unk4) >> 1;
        func_80078AD4((s32)arg0, sp30, arg1);
        func_80078AD4((s32)arg0, sp20, arg1);
        D_80039D18->unk38[0] = sp20[0];
        D_80039D18->unk38[1] = sp20[1];
    }
}

void func_80078DF4(Obj80073138 *arg0) {
    Sub8004DE88 sp20[3];
    Obj80073138 *target;
    s16 rotY;
    s32 i;

    target = (Obj80073138 *)D_80039D18->unk84[0].unk0;
    if (target != NULL) {
        arg0->unk10.unk2 = func_800132CC(
            arg0->unk10.unk2,
            (s16)-ratan2(target->unk8.unk0 - arg0->unk8.unk0, target->unk8.unk4 - arg0->unk8.unk4),
            (s16)D_80039D18->unk216
        );
    }
    if (arg0->unk64.unkA == 0) {
        D_80039D18->unk48 = 1;
    }
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA <= 11) {
        func_8007893C(arg0);
        func_800787E8(arg0);
    } else {
        func_800787BC(arg0);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 20) {
        if (arg0->unk64.unkA == 8) {
            func_8004CECC(0xF, &arg0->unk8, 0x78, 0);
        }
        func_80078858(arg0);
    } else {
        func_8007887C(arg0);
    }
    if (arg0->unk64.unkA >= 7 && arg0->unk64.unkA <= 11) {
        func_80078C94(arg0, &D_80039D18->unk2B8.unk0);
        if (((Obj8007D3B0 *)D_80039D18)->unk257 != 0
            && D_80039D18->unk48 == 1
            && (D_80039D18->unk8 & D_80039D18->unk29A)) {
            rotY = arg0->unk10.unk2;
            func_80014728(rotY - 0x80, &sp20[0]);
            func_80014728(rotY, &sp20[1]);
            func_80014728(rotY + 0x80, &sp20[2]);
            switch (D_80039D18->unk285) {
                case 0: {
                    Sub80082384 dmg = { 7, 0x400, 0x10 };
                    func_80087BB8(arg0, D_80039D18->unk38, (Obj8004F0B8 *)&sp20[1], (Obj8004F0B8 *)&dmg, 0xE10, 7, 0x31, &arg0->unk10);
                    break;
                }
                case 1: {
                    Sub80082384 dmg = { 7, 0x700, 0x10 };
                    func_80087BB8(arg0, D_80039D18->unk38, (Obj8004F0B8 *)&sp20[1], (Obj8004F0B8 *)&dmg, 0xE10, 7, 0x31, &arg0->unk10);
                    break;
                }
                case 2: {
                    Sub80082384 dmg = { 7, 0x400, 0x10 };
                    for (i = 2; i != -1; i--) {
                        func_80087BB8(arg0, D_80039D18->unk38, (Obj8004F0B8 *)&sp20[i], (Obj8004F0B8 *)&dmg, 0xE10, 7, 0x31, &arg0->unk10);
                    }
                    break;
                }
                case 3: {
                    Sub80082384 dmg = { 7, 0x1400, 0x20 };
                    func_80087BB8(arg0, D_80039D18->unk38, (Obj8004F0B8 *)&sp20[1], (Obj8004F0B8 *)&dmg, 0x2710, 6, 0x31, &arg0->unk10);
                    break;
                }
            }
        }
    } else if (arg0->unk64.unkA == 6) {
        func_80073138(arg0, (s32)D_80039D18->unk38, D_80039D18->unk2AA, D_80039D18->unk2AB, 2, 0, 1);
    } else if (arg0->unk64.unkA >= 12) {
        if (arg0->unk41 != 0) {
            arg0->unk64.unk2 = 1;
            arg0->unk36 &= ~0x10;
            func_8007887C(arg0);
        }
    }
    if (arg0->unk64.unkA >= 12) {
        *(Obj8004F0B8 *)&arg0->unkCC = D_80039C78;
    } else if (arg0->unk64.unkA >= 7 && !(D_80039D18->unk8 & D_80039D18->unk290)) {
        func_800143B8((Sub8004DE88 *)&arg0->unkCC, 0x500, 0x1E00, (Sub8004DE88 *)&arg0->unkCC);
    }
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    if (D_80039D18->unk8 & D_80039D18->unk29A) {
        D_80039D18->unk48 = 0;
    }
}

void func_800792D4(Obj80073138 *arg0, s16 *arg1) {
    Obj8004F0B8 sp20[2];
    Obj8004F0B8 sp30[2];

    if (func_80073138(arg0, (s32)sp20, D_80039D18->unk2AA, D_80039D18->unk2AB, 2, 0, 1) != 0) {
        sp20[0].unk2 = sp20[1].unk2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
        sp20[1].unk0 = sp20[0].unk0 + ((sp20[1].unk0 - sp20[0].unk0) << 1);
        sp20[1].unk4 = sp20[0].unk4 + ((sp20[1].unk4 - sp20[0].unk4) << 1);
        sp30[0].unk0 = (D_80039D18->unk38[0].unk0 + sp20[0].unk0) >> 1;
        sp30[0].unk2 = (D_80039D18->unk38[0].unk2 + sp20[0].unk2) >> 1;
        sp30[0].unk4 = (D_80039D18->unk38[0].unk4 + sp20[0].unk4) >> 1;
        sp30[1].unk0 = (D_80039D18->unk38[1].unk0 + sp20[1].unk0) >> 1;
        sp30[1].unk2 = (D_80039D18->unk38[1].unk2 + sp20[1].unk2) >> 1;
        sp30[1].unk4 = (D_80039D18->unk38[1].unk4 + sp20[1].unk4) >> 1;
        func_80078AD4((s32)arg0, sp30, arg1);
        func_80078AD4((s32)arg0, sp20, arg1);
        D_80039D18->unk38[0] = sp20[0];
        D_80039D18->unk38[1] = sp20[1];
    }
}

void func_80079480(Obj80073138 *arg0) {
    Sub8004DE88 sp20;
    Obj8004F0B8 sp28;
    Obj8004F0B8 sp30;
    Obj8004F0B8 sp38;
    Obj8004F0B8 sp40;
    Sub80082384 sp48;
    Obj80073138 *target;
    s32 angle;
    s32 dist;
    s32 vel;

    target = (Obj80073138 *)D_80039D18->unk84[0].unk0;
    func_8007708C(arg0, 0x190, 0xA0, 0x1F4);
    if (target != NULL) {
        sp28.unk0 = arg0->unk8.unk0;
        sp28.unk2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
        sp28.unk4 = arg0->unk8.unk4;
        sp30.unk0 = target->unk8.unk0;
        sp30.unk2 = target->unk8.unk2 - (target->unk2A >> 1);
        sp30.unk4 = target->unk8.unk4;
        sp38.unk0 = sp30.unk0 - ((Obj8004F0B8 *)D_80039D18->unk84[0].unk10)->unk0;
        sp38.unk2 = sp30.unk2 - ((Obj8004F0B8 *)D_80039D18->unk84[0].unk10)->unk2;
        sp38.unk4 = sp30.unk4 - ((Obj8004F0B8 *)D_80039D18->unk84[0].unk10)->unk4;
        func_80015258(&sp28, 0, D_80039D18->unk20E >> 6, (s32 *)&sp30, (s32 *)&sp38, &sp40, 0, 5);
        *(Obj8004F0B8 *)D_80039D18->unk84[0].unk10 = sp30;
        angle = -ratan2(sp40.unk0 - arg0->unk8.unk0, sp40.unk4 - arg0->unk8.unk4);
        arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, (s16)angle, (s16)(D_80039D18->unk216 << 2));
        func_80014728(angle, &sp20);
        dist = arg0->unk28 + target->unk28;
        dist += dist >> 2;
        sp40.unk0 -= (sp20.unk0 * dist) >> 12;
        sp40.unk4 -= (sp20.unk4 * dist) >> 12;
        vel = (sp40.unk0 - sp28.unk0) << 6;
        if (vel > D_80039D18->unk20E) {
            arg0->unkCC = D_80039D18->unk20E;
        } else if (vel < -D_80039D18->unk20E) {
            arg0->unkCC = -D_80039D18->unk20E;
        } else {
            arg0->unkCC = vel;
        }
        vel = (sp40.unk4 - sp28.unk4) << 6;
        if (vel > D_80039D18->unk20E) {
            arg0->unkD0 = D_80039D18->unk20E;
        } else if (vel < -D_80039D18->unk20E) {
            arg0->unkD0 = -D_80039D18->unk20E;
        } else {
            arg0->unkD0 = vel;
        }
        vel = (sp40.unk2 - sp28.unk2) << 6;
        if (vel > 0x100) {
            goto fall;
        } else if (vel < -D_80039D18->unk208 * 4) {
            arg0->unkCE -= D_80039D18->unk208 * 4;
            goto boost;
        } else {
            arg0->unkCE = vel;
        }
    } else {
        if ((D_80039D18->unk8 & D_80039D18->unk29A) && !(D_80039D18->unk20 & 1)) {
            arg0->unkCE -= D_80039D18->unk208;
        boost:
            func_8007893C(arg0);
            func_800787E8(arg0);
        } else {
        fall:
            arg0->unkCE += 0x100;
            if (arg0->unkCE > 0x2580) {
                arg0->unkCE = 0x2580;
            }
            func_800787BC(arg0);
        }
    }
    if (arg0->unkCE < -D_80039D18->unk20A) {
        arg0->unkCE = -D_80039D18->unk20A;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 10) {
        if (arg0->unk64.unkA == 5) {
            func_8004CECC(0xF, &arg0->unk8, 0x78, 0);
        }
        func_80078858(arg0);
    } else {
        func_8007887C(arg0);
    }
    if (arg0->unk64.unkA == 6 || arg0->unk64.unkA == 7) {
        sp48 = D_80039D18->unk2B8;
        sp48.unk2 <<= 2;
        func_800792D4(arg0, &sp48.unk0);
    } else if (arg0->unk64.unkA == 5) {
        func_80073138(arg0, (s32)D_80039D18->unk38, D_80039D18->unk2AA, D_80039D18->unk2AB, 2, 0, 1);
        D_80039D18->unk38[0].unk2 = D_80039D18->unk38[1].unk2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
    }
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80079944(Obj80073138 *arg0) {
    Sub8004DE88 sp20;
    s32 spd;
    s32 spd2;
    s32 newSpd;

    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80077F08(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if (!(D_80039D18->unk20 & 1)) {
        func_8007893C(arg0);
        func_800787E8(arg0);
    } else {
        func_800787BC(arg0);
    }
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80076DE4(arg0, D_80039D18->unk2B0, D_80039D18->unk2B1, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, D_801ADA30 + 0x1F00);
        func_80076DE4(arg0, D_80039D18->unk2B2, D_80039D18->unk2B3, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_80076EC0(arg0, D_80039D18->unk2B0, D_80039D18->unk2B1);
        func_80076EC0(arg0, D_80039D18->unk2B2, D_80039D18->unk2B3);
    }
    switch (arg0->unk3C) {
        case 0x30:
            func_80014728(arg0->unk10.unk2, &sp20);
        move:
            arg0->unkCC += (sp20.unk0 * D_80039D18->unk210) >> 12;
            arg0->unkD0 += (sp20.unk4 * D_80039D18->unk210) >> 12;
            spd = SquareRoot0(arg0->unkCC * arg0->unkCC + arg0->unkD0 * arg0->unkD0);
            if (spd > D_80039D18->unk212) {
                arg0->unkCC = (arg0->unkCC * D_80039D18->unk212) / spd;
                arg0->unkD0 = (arg0->unkD0 * D_80039D18->unk212) / spd;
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
            spd2 = SquareRoot0(arg0->unkCC * arg0->unkCC + arg0->unkD0 * arg0->unkD0);
            newSpd = spd2 - D_80039D18->unk210;
            if (newSpd <= 0) {
                arg0->unkD0 = 0;
                arg0->unkCC = 0;
            } else {
                arg0->unkCC = (arg0->unkCC * newSpd) / spd2;
                arg0->unkD0 = (arg0->unkD0 * newSpd) / spd2;
            }
            break;
    }
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

const s32 D_8004B140 = 0;

void func_80079D4C(Obj80073138 *arg0) {
    Sub8004DE88 sp10;
    s32 spd;

    func_8007708C(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkD2 != 0) {
            arg0->unkD2--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80077F08(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if ((D_80039D18->unk8 & D_80039D18->unk29A) && !(D_80039D18->unk20 & 1)) {
        arg0->unkCE -= D_80039D18->unk208;
        func_8007893C(arg0);
        func_800787E8(arg0);
    } else {
    fall:
        arg0->unkCE += 0x100;
        if (arg0->unkCE > 0x2580) {
            arg0->unkCE = 0x2580;
        }
        func_800787BC(arg0);
    }
    if (arg0->unkCE < -D_80039D18->unk20A) {
        arg0->unkCE = -D_80039D18->unk20A;
    }
    switch (arg0->unk3C) {
        case 0x41:
            func_80014728(arg0->unk10.unk2, &sp10);
        move:
            arg0->unkCC += (sp10.unk0 * D_80039D18->unk20C) >> 12;
            arg0->unkD0 += (sp10.unk4 * D_80039D18->unk20C) >> 12;
            spd = SquareRoot0(arg0->unkCC * arg0->unkCC + arg0->unkD0 * arg0->unkD0);
            if (spd > D_80039D18->unk20E) {
                arg0->unkCC = (arg0->unkCC * D_80039D18->unk20E) / spd;
                arg0->unkD0 = (arg0->unkD0 * D_80039D18->unk20E) / spd;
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
            func_800143B8((Sub8004DE88 *)&arg0->unkCC, D_80039D18->unk20C >> 2, D_80039D18->unk20E, (Sub8004DE88 *)&arg0->unkCC);
            break;
    }
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007A078(Obj80073138 *arg0) {
    if (arg0->unkD2 == 0) {
        arg0->unk36 &= ~0x10;
    } else {
        arg0->unkD2--;
    }
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007A0F8(Obj80073138 *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DF88((Obj8004DE88 *)&arg0->unk64, (Sub8004DE88 *)&arg0->unkCC);
        arg0->unkCE = 0;
        arg0->unkCC <<= 7;
        arg0->unkD0 <<= 7;
    }
    arg0->unk15C &= D_80039D18->unk2BE;
    func_8007617C(arg0, arg1, 1, 0x200, &arg0->unkCC, func_80079D4C);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_8007A1A8(Obj80073138 *arg0, s32 arg1, s32 arg2) {
    func_8004DF88((Obj8004DE88 *)&arg0->unk64, (Sub8004DE88 *)&arg0->unkCC);
    arg0->unkCC <<= 6;
    arg0->unkD0 <<= 6;
    func_80075EF0(arg0, arg1, 1, 0x200, &arg0->unkCC, func_80079944);
    arg0->unk41 = arg0->unk3C = arg2;
}

void func_8007A240(void) {
    Elem8007A240 *e;
    s32 i;

    e = D_80039D18->unk84;
    i = 8;
    do {
        e->unk0 = 0;
        e->unkE = 0;
        e->unkC = 0;
        e++;
    } while (--i != 0);
    D_80039D18->unk80 = 0;
    D_80039D18->unk24 = 0;
    D_80039D18->unk2E = 0;
    D_80039D18->unk2C = 0;
    D_80039D18->unk2A = 0;
    D_80039D18->unk28 = D_80039D18->unk220;
}

void func_8007A29C(Obj80073138 *arg0, Obj8007A108 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj8007A29C sp30[2];
    Obj8004F0B8 sp90;
    Obj8007A29C *p;
    Obj8007A29C *best;
    s32 count;
    s32 tmp;
    s32 iter;
    u16 oldFlags;

    p = (Obj8007A29C *)D_80039D18->unk84;
    oldFlags = p->unk10.unk6;
    D_80039D18->unk80 = (Obj8008166C *)p;
    if (func_80073138(arg0, (s32)&sp90, arg1->unk2, arg1->unk3, 1, 0) != 0) {
        count = func_80072AD4(&sp90, arg0->unk10.unk2, D_80039D18->unk220, arg4, arg0->unk36, arg1->unk14, -arg1->unk18, arg1->unk18, -arg1->unk1A, arg1->unk1A, (Obj80072AD4 *)sp30);
        if (count != 0) {
            best = (Obj8007A29C *)func_80015440(sp30, count, 0x30, func_80072F08, p->unk0);
            if (p->unk0 == best->unk0) {
                best->unk28.unk0 = best->unk10.unk0 - p->unk10.unk0;
                best->unk28.unk2 = best->unk10.unk2 - p->unk10.unk2;
                best->unk28.unk4 = best->unk10.unk4 - p->unk10.unk4;
                p->unk10.unk0 = best->unk10.unk0;
                p->unk10.unk2 = best->unk10.unk2;
                p->unk10.unk4 = best->unk10.unk4;
                p->unk18.unk0 = best->unk18.unk0;
                p->unk18.unk2 = best->unk18.unk2;
                p->unk18.unk4 = best->unk18.unk4;
                p->unk20 = p->unk10;
                p->unk10.unk6 = best->unk10.unk6;
                p->unk4 = best->unk4;
                if (p->unk18.unk6 < 0x4000) {
                    p->unk18.unk6++;
                }
                if ((p->unk10.unk6 & 2)
                    && best->unk18.unk0 >= -arg1->unk1C && best->unk18.unk0 <= arg1->unk1C
                    && best->unk18.unk2 >= -arg1->unk1E && best->unk18.unk2 <= arg1->unk1E) {
                    p->unk10.unk6 |= 4;
                    tmp = (SquareRoot0(best->unk28.unk0 * best->unk28.unk0 + best->unk28.unk2 * best->unk28.unk2 + best->unk28.unk4 * best->unk28.unk4) * arg1->unk20) >> 8;
                    tmp = (tmp * p->unk4) >> 15;
                    p->unk20.unk6 = tmp - p->unk8;
                    if (p->unk20.unk6 <= 0) {
                        p->unk8 = tmp + 0x20;
                        iter = p->unkA >> 2;
                        if (iter > 8) {
                            iter = 8;
                        }
                        func_80015258(&sp90, (s32)&arg0->unk10, arg2, (s32 *)&p->unk10, (s32 *)&best->unk28, &p->unk20, (s32)&p->unk18, iter);
                        p->unk18.unk0 -= D_80039D18->unk220;
                        p->unk20.unk6 = tmp - p->unkA;
                        if (p->unkA < 0x4000) {
                            p->unkA++;
                        }
                        if (p->unkA >= tmp) {
                            p->unk10.unk6 |= 8;
                            if (!(oldFlags & 8)) {
                                func_8004D0C8(0x2A, 0x64);
                            }
                            goto done_lock;
                        }
                    } else {
                        p->unk20.unk6 += tmp;
                        if (p->unk8 < 0x4000) {
                            p->unk8++;
                        }
                        p->unkA = 0;
                    }
                } else {
                    p->unkA = 0;
                    p->unk8 = 0;
                }
                if (!(D_801ADA34[0] & 1)) {
                    func_8004D0C8(0x2E, 0x64);
                }
            } else {
                *p = *best;
                p->unk28 = D_80039C78;
                p->unk20 = p->unk10;
                p->unkE = 0;
                p->unkC = 0;
                p->unkA = 0;
                p->unk8 = 0;
                p->unk18.unk6 = 0;
                p->unk10.unk6 &= ~8;
            }
        done_lock:
            if (p->unk10.unk6 & 2) {
                if (arg3 != 0) {
                    arg0->unk64.unk12.unk0 = p->unk18.unk0 + D_80039D18->unk220;
                    arg0->unk64.unk12.unk2 = -p->unk18.unk2;
                    arg0->unk64.unk12.unk4 = 0;
                } else {
                    arg0->unk64.unk12.unk0 = p->unk18.unk0 + D_80039D18->unk220;
                    arg0->unk64.unk12.unk4 = -p->unk18.unk2;
                    arg0->unk64.unk12.unk2 = 0;
                }
                return;
            }
        }
    }
    arg0->unk64.unk12.unk0 = D_80039D18->unk220;
    arg0->unk64.unk12.unk4 = 0;
    arg0->unk64.unk12.unk2 = 0;
    p->unk0 = 0;
}

void func_8007A7FC(Obj80073138 *arg0, Obj8007A108 *arg1, Tbl8007B874 *arg2) {
    Obj8007A29C sp30[2];
    Obj8004F0B8 sp90[2];
    Sub80073004 spA0;
    Obj8004F0B8 spA8;
    Obj8004F0B8 spB0;
    Obj8007A29C *p;
    Obj8007A29C *q;
    s32 count;
    s32 i;
    s32 j;
    s32 total;
    s32 speed;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;

    if (func_80073138(arg0, (s32)sp90, arg1->unk2, arg1->unk3, 1, 0) != 0) {
        count = func_80072AD4(sp90, arg0->unk10.unk2, D_80039D18->unk220, D_80039D18->unk286, arg0->unk36, arg1->unk14, -arg1->unk1C, arg1->unk1C, -arg1->unk1E, arg1->unk1E, (Obj80072AD4 *)sp30);
        if (count != 0) {
            p = (Obj8007A29C *)D_80039D18->unk84;
            i = 8;
            do {
                if (p->unk0 != 0) {
                    if (p->unk18.unk2 < -arg1->unk1A || p->unk18.unk2 > arg1->unk1A
                        || p->unk18.unk0 < -arg1->unk18 || p->unk18.unk0 > arg1->unk18) {
                        p->unk0 = 0;
                    }
                }
                p++;
            } while (--i != 0);

            p = (Obj8007A29C *)D_80039D18->unk84;
            i = 8;
            do {
                if (p->unk0 != 0) {
                    q = sp30;
                    j = count;
                    do {
                        if (p->unk0 == q->unk0) {
                            p->unk4 = q->unk4;
                            p->unk10.unk0 = q->unk10.unk0;
                            p->unk10.unk2 = q->unk10.unk2;
                            p->unk10.unk4 = q->unk10.unk4;
                            p->unk18.unk0 = q->unk18.unk0;
                            p->unk18.unk2 = q->unk18.unk2;
                            p->unk18.unk4 = q->unk18.unk4;
                            p->unk10.unk6 = (p->unk10.unk6 & ~3) | (q->unk10.unk6 & 3);
                            q->unk0 = 0;
                            goto next_slot;
                        }
                        q++;
                    } while (--j != 0);
                    p->unk0 = 0;
                }
            next_slot:
                p++;
            } while (--i != 0);

            q = sp30;
            j = count;
            do {
                if (q->unk0 != 0 && (q->unk10.unk6 & 2)) {
                    p = (Obj8007A29C *)D_80039D18->unk84;
                    i = 8;
                    do {
                        if (p->unk0 == 0) {
                            p->unk0 = q->unk0;
                            p->unk4 = q->unk4;
                            p->unk10 = q->unk10;
                            p->unk18 = q->unk18;
                            p->unk8 = p->unkA = p->unk20.unk6 = p->unkC = p->unkE = 0;
                        }
                        p++;
                    } while (--i != 0);
                    break;
                }
                q++;
            } while (--j != 0);

            total = 0;
            q = (Obj8007A29C *)D_80039D18->unk84;
            i = 8;
            do {
                if (q->unk0 != 0) {
                    if (rand() < 0xCCD
                        && (Elem80073290 *)q->unk0 >= (Elem80073290 *)D_801AB748
                        && (Elem80073290 *)q->unk0 <= &((Elem80073290 *)D_801AB748)[1]
                        && (((Elem80073290 *)q->unk0)->unk38 & 8)) {
                        q->unk20.unk6 = 0;
                        q->unk10.unk6 &= ~0x18;
                    }
                    if (q->unk10.unk6 & 8) {
                        total += q->unk20.unk6;
                    }
                }
                q++;
            } while (--i != 0);

            if (total >= arg1->unk22 || total >= arg1->unk10) {
                D_80039D18->unk2E = 0;
                D_80039D18->unk22 = 0;
                return;
            }

            D_80039D18->unk22 = arg1->unk22 - total;
            spA0.unk0 = D_80039D18->unk80->unk0;
            spA0.unk4 = D_80039D18->unk24;
            q = (Obj8007A29C *)func_80015440(D_80039D18->unk84, 8, 0x30, (s32 (*)(void *, void *, s32))func_80073004, (s32)&spA0);
            if (D_80039D18->unk80->unk0 != q->unk0) {
                D_80039D18->unk24 = 0;
            }
            D_80039D18->unk80 = (Obj8008166C *)q;
            if (q->unk0 != 0 && (q->unk10.unk6 & 2) && q->unk20.unk6 < 6) {
                speed = (arg1->unk20 * 3) >> 4;
                D_80039D18->unk28 = func_800132CC(D_80039D18->unk28, q->unk18.unk0, speed);
                D_80039D18->unk2A = func_800132CC(D_80039D18->unk2A, q->unk18.unk2, speed);
                spA8.unk0 = -D_80039D18->unk220 - D_80039D18->unk28;
                spA8.unk2 = arg0->unk10.unk2 + D_80039D18->unk2A;
                func_80014774(&spA8, &spB0);
                dx = q->unk10.unk0 - sp90[0].unk0;
                dy = q->unk10.unk2 - sp90[0].unk2;
                dz = q->unk10.unk4 - sp90[0].unk4;
                dist = SquareRoot0(dx * dx + dy * dy + dz * dz);
                D_80039D18->unk30[0] = sp90[0].unk0 + ((dist * spB0.unk0) >> 12);
                D_80039D18->unk30[1] = sp90[0].unk2 + ((dist * spB0.unk2) >> 12);
                D_80039D18->unk30[2] = sp90[0].unk4 + ((dist * spB0.unk4) >> 12);
                D_80039D18->unk2E = 1;
                if ((*(u32 *)&D_80039D18->unk28 & 0x0FFF0FFF) == (*(u32 *)&q->unk18 & 0x0FFF0FFF)) {
                    if (q->unk8 > arg1->unk9) {
                        q->unk10.unk6 |= 0x18;
                        if (q->unk20.unk6 < 6) {
                            q->unk20.unk6++;
                            func_8004D0C8(D_80039D18->unk22 == 1 ? 0x2C : 0x2B, 0x64);
                        }
                        D_80039D18->unk2E = 0;
                        D_80039D18->unk2C = 0;
                        D_80039D18->unk2A = 0;
                        D_80039D18->unk28 = D_80039D18->unk220;
                        q->unk8 = 0;
                    } else {
                        q->unk8++;
                        if (!(D_801ADA34[0] & 3)) {
                            func_8004D0C8(0x2F, 0x64);
                        }
                    }
                }
            } else {
                D_80039D18->unk2E = 0;
            }
            return;
        }
    }
    func_8007A240();
    D_80039D18->unk22 = arg1->unk22;
}

s32 func_8007AF2C(Obj8007A108 *arg0) {
    Obj8007AF2C *p;

    p = (Obj8007AF2C *)arg0;
    if (p->unk24 & 0x20) {
        if (D_80039D18->unk20 & 1) {
            return 0;
        }
        if (D_80039D18->unk1E < p->unk12) {
            return 0;
        }
        D_80039D18->unk1E -= p->unk12;
    }
    return 1;
}

void func_8007AF8C(Obj80073138 *arg0) {
    arg0->unk15C &= D_80039D18->unk2BE;
    func_8004EE5C(&arg0->unk64);
}

void func_8007AFC8(Obj80073138 *arg0, Obj8007A108 *arg1) {
    Obj8004F0B8 sp40[3];
    Obj8004F0B8 sp58;
    Obj8004F0B8 sp60;
    Elem8007AFC8 *tbl;
    Elem8007B874 *elem;
    s32 type;
    s32 count;
    s32 cat;
    s32 speed;
    s32 partA;
    s32 partB;
    s32 idx;
    s32 sfx;

    count = 1;
    type = arg1->unk1;
    switch (arg1->unk9 & 3) {
    case 1:
        count = 2;
        break;
    case 2:
        count = 4;
        break;
    }

    cat = 0;
    if (type >= 0x14) {
        cat = 1;
    }
    if (type >= 0x28) {
        cat = 2;
    }
    if (type >= 0x3C) {
        cat = 3;
    }

    switch (cat) {
    case 0:
        tbl = &D_8008A04C[type];
        speed = tbl->unk8;
        break;
    case 1:
        speed = D_8008B764[type - 0x14].unk0;
        break;
    case 2:
        speed = D_8008BA04[type - 0x28].unk0;
        break;
    case 3:
        speed = D_8008B674[type - 0x3C].unk0;
        break;
    }

    if (!(arg1->unkC & 4)) {
        func_8007A29C(arg0, arg1, speed, arg1->unk9 & 8, D_80039D18->unk286);
    } else {
        arg0->unk64.unk12.unk0 = D_80039D18->unk220;
        arg0->unk64.unk12.unk4 = 0;
        arg0->unk64.unk12.unk2 = 0;
        D_80039D18->unk84[0].unk0 = 0;
    }

    arg0->unk64.unk12.unk6 = arg1->unkA;
    arg0->unk148 &= 0xFF0F;
    arg0->unk15C &= ~((1 << arg1->unk3) | (1 << arg1->unk5));

    if (arg0->unk64.unk1 == 0xFF) {
        if (arg0->unk3F == 0) {
            if ((D_80039D18->unk8 & D_80039D18->unk29C) && arg1->unk10 != 0) {
                sfx = 0;
                while (--count != -1) {
                    if (func_8007AF2C(arg1) == 0) {
                        return;
                    }
                    if (!(count & 1)) {
                        partA = arg1->unk2;
                        partB = arg1->unk3;
                    } else {
                        partA = arg1->unk4;
                        partB = arg1->unk5;
                    }
                    arg0->unk15C |= 1 << partB;
                    elem = (Elem8007B874 *)D_80039D18->unk84;
                    idx = count & 2;
                    if ((arg1->unk9 & 4) || (elem->unk0 != 0 && (elem->unk16 & 8))) {
                        if (func_80073138(arg0, (s32)sp40, partA, partB, 1, idx) == 0) {
                            goto next;
                        }
                        sp58.unk0 = -D_80039D18->unk220 - elem->unk18;
                        sp58.unk2 = arg0->unk10.unk2 + elem->unk1A;
                        func_80014774(&sp58, &sp40[1]);
                    } else {
                        if (func_80073138(arg0, (s32)sp40, partA, partB, 2, idx, idx + 1) == 0) {
                            goto next;
                        }
                        sp40[1].unk0 -= sp40[0].unk0;
                        sp40[1].unk2 -= sp40[0].unk2;
                        sp40[1].unk4 -= sp40[0].unk4;
                    }

                    if (type >= 0x46) {
                        func_80014AE4(sp40[1].unk0, sp40[1].unk2, sp40[1].unk4, &sp58);
                        func_80086848(arg0, &sp40[0], &sp40[1], (Sub80082384 *)&arg1->unk24, type - 0x46, 0x34, &sp58);
                    } else if (type >= 0x3C) {
                        func_80086E68(arg0, &sp40[0], &sp40[1], &arg1->unk24, arg1->unk16, type - 0x3C);
                    } else if (type >= 0x28) {
                        func_80014AE4(sp40[1].unk0, sp40[1].unk2, sp40[1].unk4, &sp60);
                        func_80087BB8(arg0, &sp40[0], &sp40[1], &arg1->unk24, arg1->unk16, type - 0x28, 0x31, &sp60);
                    } else if (type >= 0x14) {
                        func_80087410(arg0, &sp40[0], &sp40[1], &arg1->unk24, arg1->unk16, type - 0x14);
                    } else {
                        if (sfx != 0xFF) {
                            sfx = tbl->unk15;
                        }
                        func_800848F4(
                            arg0,
                            &arg1->unk24,
                            &sp40[0],
                            &sp40[1],
                            tbl->unk8,
                            arg1->unk16,
                            tbl->unk10,
                            &tbl->unk18,
                            tbl->unkC,
                            tbl->unkE,
                            0,
                            &tbl->unk0,
                            &tbl->unk4,
                            tbl->unkA,
                            sfx
                        );
                        sfx = 0xFF;
                    }
                    func_800889D8(D_80039D18->unk84[0].unk0, 1, arg0);
                next:
                    if (--arg1->unk10 == 0) {
                        break;
                    }
                }
                arg0->unk64.unk1 = arg1->unkB;
                arg0->unk64.unk10 = 0;
                arg0->unk3F = arg1->unk23;
                arg0->unk148 |= 0xF0;
                arg0->unk14E = 0xB4;
                arg0->unk14F = 0xA0;
                arg0->unk150 = 0x8C;
            }
        } else {
            arg0->unk3F--;
        }
    }
}

Elem8007B874 *func_8007B57C(Obj80073138 *arg0, Obj8007A108 *arg1, Tbl8007B874 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    Seg8007BB04 seg;
    Obj8004F0B8 sp38;
    Obj8004F0B8 sp40;
    Obj8004F0B8 sp48;
    Obj8004F0B8 sp50;
    Obj8004F0B8 sp58;
    Elem8007B874 *elem;
    Obj80084D44 *missile;
    s32 i;
    s32 first;

    first = 1;
    if (arg3 == 0) {
        return NULL;
    }
    i = 8;
    elem = (Elem8007B874 *)D_80039D18->unk84;
    do {
        if (elem->unk0 != 0 && (elem->unk16 & 8) && elem->unk26 != 0) {
            goto found;
        }
        elem++;
    } while (--i != 0);
    return NULL;

found:
    while (--arg3 != -1) {
        if (arg1->unk10 != 0) {
            arg1->unk10--;
            if (func_80073138(arg0, (s32)&seg.unk0, arg4, arg5, 2, arg3 * 2, arg3 * 2 + 1) != 0) {
                func_80014AE4(seg.unk8.unk0 - seg.unk0.unk0, seg.unk8.unk2 - seg.unk0.unk2, seg.unk8.unk4 - seg.unk0.unk4, &sp40);
                sp38.unk0 = arg0->unk8.unk0 - arg0->unk20.unk0;
                sp38.unk2 = (arg0->unk8.unk2 - arg0->unk20.unk2) >> 2;
                sp38.unk4 = arg0->unk8.unk4 - arg0->unk20.unk4;
                sp48.unk0 = -(sp40.unk0 + ((s16)elem->unk18 >> 2) + func_80014D78(arg2->unk4) - (arg2->unk4 >> 1));
                sp48.unk2 = sp40.unk2 + ((s16)elem->unk1A >> 2) + func_80014D78(arg2->unk6) - (arg2->unk6 >> 1);
                sp48.unk4 = 0;
                if (arg1->unk1 == 6) {
                    sp48.unk0 += 0xC0;
                }
                func_80014774(&sp48, &sp50);
                func_80014338(&sp50, 0x64, &sp58);
                sp48.unk6 = first;
                sp58.unk0 += sp38.unk0;
                sp58.unk2 += sp38.unk2;
                sp58.unk4 += sp38.unk4;
                sp48.unk0 = -sp48.unk0;
                missile = func_80084D44((s32)arg0, (Sub80082384 *)&arg1->unk24, (s32)&seg.unk0, &sp48, &sp58, 0x30, arg2->unk0, arg2->unk1, (void *)elem->unk0);
                if (D_80039D18->unk80 == (Obj8008166C *)elem) {
                    D_80039D18->unk24 = (s32)missile;
                }
                first = 0;
            } else {
                return NULL;
            }
        }
    }
    return elem;
}

void func_8007B874(Obj80073138 *arg0, Obj8007A108 *arg1) {
    Tbl8007B874 *tbl;
    Elem8007B874 *elem;
    Elem8007B874 *best;
    Elem8007B874 *ret;
    s32 maxVal;
    s32 i;

    tbl = &D_8008A12C[arg1->unk1];
    arg0->unk64.unk12 = D_80039C78;
    arg0->unk64.unk12.unk6 = arg1->unkA;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            if (D_80039D18->unk24 != 0 && ((Sub8007B874 *)D_80039D18->unk24)->unk6 == -1) {
                D_80039D18->unk24 = 0;
            }
            func_8007A7FC(arg0, arg1, tbl);
            best = NULL;
            if ((D_80039D18->unk8 & D_80039D18->unk29C) || (D_80039D18->unk22 == 0 && (arg1->unkC & 0x80))) {
                maxVal = 0;
                i = 8;
                elem = (Elem8007B874 *)D_80039D18->unk84;
                do {
                    if (elem->unk0 != 0 && (elem->unk16 & 8)) {
                        if (elem->unk26 > maxVal) {
                            best = elem;
                            maxVal = elem->unk26;
                        }
                        arg0->unk3E += elem->unk26;
                    }
                    elem++;
                } while (--i != 0);
                if (arg0->unk3E != 0) {
                    D_80039D18->unk24 = 0;
                    D_80039D18->unk80 = (Obj8008166C *)best;
                    arg0->unk3E <<= 2;
                }
            }
        } else {
            if ((arg0->unk3E & 3) == 0) {
                ret = func_8007B57C(arg0, arg1, tbl, tbl->unk2, arg1->unk2, arg1->unk3);
                func_8007B57C(arg0, arg1, tbl, tbl->unk3, arg1->unk4, arg1->unk5);
                if (ret != NULL) {
                    func_800889D8(D_80039D18->unk84[0].unk0, 2, arg0);
                    if (--ret->unk26 == 0) {
                        ret->unk16 &= ~8;
                    }
                }
            }
            if (--arg0->unk3E == 0) {
                arg0->unk3F = arg1->unk23;
            }
        }
    } else {
        arg0->unk3F--;
    }
}

void func_8007BB04(Obj80073138 *arg0, Obj8007A108 *arg1) {
    Seg8007BB04 seg;
    Obj8004F0B8 rot;
    Obj8004F0B8 sp58;
    Tbl8007BB04 *tbl;
    Sub8007BB04 *p;
    Hdr8007BB04 *hdr;
    Part8007BB04 *part;
    Elem8007BB04 *elem;
    s32 scale;
    s32 time;
    s32 notify;

    tbl = &D_8008A174[arg1->unk1];
    arg0->unk64.unk12.unk6 = -1;
    func_800788E0((Obj8007618C *)arg0, arg1);
    if (D_80039D18->unk27A != 1 && D_80039D18->unk27A != 3 && arg0->unk3D == 0xC0) {
        func_8007A240();
        arg0->unk64.unk12.unk0 = arg0->unk64.unk12.unk2 = arg0->unk64.unk12.unk4 = 0;
        if (D_80039D18->unk27A == 2) {
            arg0->unk64.unk12.unk6 = arg1->unkA;
        }
    } else if (D_80039D18->unk27A != 0
               || (arg0->unk3C == 0x22 && arg0->unk64.unk0 == D_80039D18->unk1A && func_8004ECF8(&arg0->unk64))) {
        arg0->unk64.unk12.unk6 = arg1->unkA;
        func_800788E0((Obj8007618C *)arg0, arg1);
        p = (Sub8007BB04 *)arg0->unk60;
        if (p == NULL || p->unkE != arg1->unkA) {
            goto tail;
        }
        hdr = D_801ADEDC[arg0->unk8.unk6];
        part = (Part8007BB04 *)((u8 *)hdr + ((s32 *)((u8 *)hdr + hdr->unk14))[arg1->unkA]);
        elem = &p->unk20[part->unk3C];
        if (elem->unk26 & 4) {
            goto tail;
        }
        func_8007A29C(arg0, arg1, tbl->unk0, 1, D_80039D18->unk286);
        if ((arg0->unk64.unk0 == D_80039D18->unk1A && func_8004ECF8(&arg0->unk64)) || D_80039D18->unk27A != 0) {
            if (arg0->unk64.unk1 == 0xFF && arg0->unk3F == 0 && arg1->unk10 != 0
                && ((tbl->unk4 == 0 && (D_80039D18->unk8 & D_80039D18->unk29C) && !(D_80039D18->unkC & D_80039D18->unk29C))
                    || (tbl->unk4 == 1 && (D_80039D18->unk8 & D_80039D18->unk29C)))
                && func_8007AF2C(arg1)) {
                arg1->unk10--;
                if (func_80073138(arg0, (s32)&seg.unk0, arg1->unk2, arg1->unk3, 2, 0, 1)) {
                    seg.unk8.unk0 -= seg.unk0.unk0;
                    seg.unk8.unk2 -= seg.unk0.unk2;
                    seg.unk8.unk4 -= seg.unk0.unk4;
                    VectorNormalSS(&seg.unk8, &seg.unk8);
                    if (D_80039D18->unk27A == 3 && arg0->unk3D == 0x10) {
                        notify = 0;
                    } else {
                        scale = (D_80039D18->unk21C * tbl->unk2) >> 8;
                        notify = 1;
                        if (scale != 0) {
                            arg0->unkCC -= (seg.unk8.unk0 * scale) >> 6;
                            arg0->unkCE -= (seg.unk8.unk2 * scale) >> 6;
                            arg0->unkD0 -= (seg.unk8.unk4 * scale) >> 6;
                            if (arg0->unk3D == 2 || arg0->unk3D == 3) {
                                func_8007F978(arg0, 0, 0, 0x100, &arg0->unkCC);
                            }
                        }
                    }
                    switch (arg1->unk1) {
                    case 0:
                        func_800848F4(arg0, &arg1->unk24, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk16, 7, &D_8008A740, 0x14, 3, 0x78, &D_8008A744, &D_8008A748, 0, 4);
                        func_800889D8(D_80039D18->unk84[0].unk0, 1, arg0);
                        break;
                    case 1:
                        func_80087410(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 6);
                        func_800889D8(D_80039D18->unk84[0].unk0, 1, arg0);
                        break;
                    case 2:
                        func_80087410(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 7);
                        func_800889D8(D_80039D18->unk84[0].unk0, 3, arg0);
                        break;
                    case 3:
                        seg.unk8.unk0 = (seg.unk8.unk0 * 75) >> 9;
                        seg.unk8.unk2 = (seg.unk8.unk2 * 75) >> 9;
                        seg.unk8.unk4 = (seg.unk8.unk4 * 75) >> 9;
                        if (D_80039D18->unk84[0].unk0 != 0) {
                            time = func_80015258(&seg.unk0, 0, 0x258, D_80039D18->unk84[0].unk10, D_80039D18->unk84[0].unk28, &sp58, 0, 8);
                        } else {
                            time = (s16)(arg1->unk16 / 600);
                        }
                        func_80014AE4(seg.unk8.unk0, seg.unk8.unk2, seg.unk8.unk4, &rot);
                        func_80084EA4(arg0, &arg1->unk24, &seg.unk0, &rot, &seg.unk8, 0x31, 0, time);
                        func_800889D8(D_80039D18->unk84[0].unk0, 3, arg0);
                        break;
                    case 4:
                        func_80087410(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 5);
                        func_800889D8(D_80039D18->unk84[0].unk0, 1, arg0);
                        break;
                    case 5:
                        func_80086E68(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 1);
                        func_800889D8(D_80039D18->unk84[0].unk0, 3, arg0);
                        break;
                    case 6:
                        func_80014AE4(seg.unk8.unk0, seg.unk8.unk2, seg.unk8.unk4, &rot);
                        func_80087BB8(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 3, 0x31, &rot);
                        func_800889D8(D_80039D18->unk84[0].unk0, 3, arg0);
                        break;
                    default:
                        goto done;
                    }
                    if (notify && arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    func_800788A8((Obj8007618C *)arg0, arg1);
                }
            done:
                arg0->unk64.unk1 = arg1->unkB;
                arg0->unk64.unk10 = 0;
                arg0->unk3F = arg1->unk23;
            }
        }
        if (arg0->unk3F == 0 && D_80039D18->unk27A == 0
            && (D_80039D18->unk8 & (D_80039D18->unk29A | D_80039D18->unk290 | D_80039D18->unk292 | D_80039D18->unk2A0 | D_80039D18->unk2A4))) {
            arg0->unk3C = 0x23;
            arg0->unk36 |= 0x10;
        }
    } else if (arg0->unk3C != 0x22) {
        D_80039D18->unk84[0].unk0 = 0;
        if ((D_80039D18->unk8 & D_80039D18->unk29C) && !(D_80039D18->unkC & D_80039D18->unk29C)
            && arg0->unk3D != 0xC0 && arg0->unk3D != 0xB0) {
            D_80039D18->unk1A = arg1->unkA + 0x2A;
            arg0->unk18 = arg0->unk1A = arg0->unk1C = 0;
            arg0->unk3C = 0x22;
            arg0->unk36 |= 0x10;
        }
    }
tail:
    if (arg0->unk3F != 0) {
        if (arg0->unk3F >= 0x14) {
            func_80078900((Obj8007618C *)arg0, arg1);
        } else {
            func_8007891C((Obj8007618C *)arg0, arg1);
        }
        if (arg0->unk64.unk1 == 0xFF) {
            arg0->unk3F--;
        }
    }
}

void func_8007C3F0(Obj80073138 *arg0, Obj8007435C *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4) {
    Obj8004F0B8 sp20;
    Obj80077EAC *saved;
    s32 anim;
    s32 dir;

    saved = D_80039D18;
    if (arg0 == (Obj80073138 *)D_801AB748) {
        D_80039D18 = &D_80040FA0[0];
    } else {
        D_80039D18 = &D_80040FA0[1];
    }
    if (D_801AB684.unk0 & 0x400) {
        if (arg0->unk160 != 0) {
            arg0->unk160 += arg4;
        }
    } else {
        D_80039D18->unk250 = 0x28;
        if (arg0->unk160 == 0 && arg0->unk40 != 0xFE) {
            func_80073FDC(arg0, (Obj80073DE8 *)arg1, arg4, 0x28, 0x100);
        }
    }
    if (arg1->unk4 != 0) {
        arg0->unk148 = 0;
        arg0->unk15C = 0;
        dir = func_8007435C(arg0, arg1, arg2, arg3, 0xCCC, &sp20);
        sp20.unk0 <<= 6;
        sp20.unk2 <<= 6;
        sp20.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            *(Obj8004F0B8 *)&arg0->unkCC = sp20;
            func_80075D34(arg0, D_80039D18->unk1A, 1, &arg0->unkCC, func_80078688);
        } else {
            dir = ((dir - 0x200) & 0xFFF) >> 10;
            if (arg0->unk3D == 0xC0 || sp20.unk2 < -0x1D) {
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
                arg0->unkCC += sp20.unk0;
                arg0->unkCE += sp20.unk2 >> 1;
                arg0->unkD0 += sp20.unk4;
                func_8007647C(arg0, anim, 0x400, &arg0->unkCC, func_80074314((Obj80074314 *)arg0, arg1->unk4), func_80079D4C);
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
                sp20.unk0 = arg0->unkCC + sp20.unk0;
                sp20.unk2 = arg0->unkCE + sp20.unk2;
                sp20.unk4 = arg0->unkD0 + sp20.unk4;
                func_800764D0(arg0, anim, 1, 0x400, &sp20.unk0, func_80074314((Obj80074314 *)arg0, arg1->unk4), func_8007A078);
            }
        }
    }
    D_80039D18 = saved;
}

void func_8007C7B4(void) {
    Elem8007C7B4 *e;

    e = &D_80039D18->unk2DA[D_80039D18->unk18];
    D_80039D18->unk218 = (((u32)e->unk7 * 5) >> 5) + 1;
    D_80039D18->unk21A = ((e->unk8 * 15) >> 5) + 1;
    D_80039D18->unk21C = ((e->unk9 * 75) >> 5) + 1;
}

void func_8007C83C(Obj80073138 *arg0) {
    func_8007712C(arg0);
    if (arg0->unk40 != 0xFF) {
        Elem80085E54 arr[3];
        Elem80085E54 *p;
        s32 i;

        D_80039D18->unk254 &= ~0x10000;
        arg0->unk148 = 0;
        arg0->unk15C = 0;
        if (func_800554F8((Obj80064CC8 *)arg0->unk60, arg0->unk8.unk6 + 0x80, (Sub8004F1D4 *)&arg0->unk8, (Sub8004F1D4 *)&arg0->unk10, 2, (s32)arr) != 0) {
            i = 2;
            p = arr;
            do {
                i--;
                func_8008597C(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, &D_8008A770, (Obj8004F0B8 *)&D_801AB68E, &D_8008A778, &D_8008A77C)->unk12 = 0x50;
                p++;
            } while (i != 0);
        }
        if (arg0->unk40 != 0xFE) {
            if (func_80074094(arg0, &D_8008A74C) != 0) {
                arg0->unk40 = 0xFE;
            }
        }
        return;
    } else {
        Obj8004F0B8 sp30;
        Obj8004F0B8 sp38;
        Obj8004F0B8 sp40;
        s32 drain;
        s32 recharge;

        if (!(D_801AB684.unk0 & 0x400) && ((rand() & 0x7F) < D_80039D18->unk262 || (arg0->unk110 & 1))) {
            Elem80081FD0 *best;
            s32 bestDist;

            best = NULL;
            bestDist = 0x7FFFFFFF;
            if (func_80073138(arg0, (s32)&sp30, D_80039D18->unk2A8, D_80039D18->unk2A9, 1, 0) != 0) {
                Elem80081FD0 *e;
                s32 i;
                s32 range;
                s32 dx;
                s32 dy;
                s32 dz;
                s32 dist;
                s32 ang;

                range = D_80039D18->unk263 << 3;
                e = D_801B645C;
                i = 0x100;
                do {
                    if (e->unk6 == 0 && e->unk14 == (void (*)())func_80082D70 && e->unk12 > 0
                        && (e->unk8 & 0x7FFFFFFF) != ((u32)arg0 & 0x7FFFFFFF)) {
                        dx = e->unk0.unk0 - sp30.unk0;
                        dy = e->unk0.unk2 - sp30.unk2;
                        dz = e->unk0.unk4 - sp30.unk4;
                        if (dx >= -5000 && dx <= 5000 && dy >= -5000 && dy <= 5000 && dz >= -5000 && dz <= 5000) {
                            dist = dx * dx + dz * dz;
                            if (dist <= 25000000 && dist < bestDist) {
                                Obj8004F0B8 sp48;

                                func_80014AE4(dx, dy, dz, &sp48);
                                ang = (sp48.unk0 - D_80039D18->unk220) & 0xFFF;
                                if (ang >= 0x800) {
                                    ang -= 0x1000;
                                }
                                if (ang >= -range && ang <= range) {
                                    ang = (sp48.unk2 - arg0->unk10.unk2) & 0xFFF;
                                    if (ang >= 0x800) {
                                        ang -= 0x1000;
                                    }
                                    if (ang >= -range && ang <= range) {
                                        bestDist = dist;
                                        sp40 = sp48;
                                        best = e;
                                    }
                                }
                            }
                        }
                    }
                    e++;
                } while (--i != 0);
            }
            if (best != NULL) {
                Sub80084288 col = { 0xFA, 0x32, 0x00, 0x00 };

                if (arg0->unk110 == 0) {
                    arg0->unk110 = 15;
                }
                if (rand() < 0x800) {
                    func_80084470(0, (s32)&sp30, (Obj8004F0B8 *)best, 4, &col, 10)->unk12 = 0;
                    best->unk12 = 0;
                } else {
                    Obj8004F0B8 sp50;

                    sp40.unk0 = (rand() & 0x1F) - 0x10 - sp40.unk0;
                    sp40.unk2 += (rand() & 0x1F) - 0x10;
                    func_80014774(&sp40, &sp50);
                    sp50.unk0 = sp30.unk0 + ((sp50.unk0 * 5000) >> 12);
                    sp50.unk2 = sp30.unk2 + ((sp50.unk2 * 5000) >> 12);
                    sp50.unk4 = sp30.unk4 + ((sp50.unk4 * 5000) >> 12);
                    func_80084470(0, (s32)&sp30, &sp50, 4, &col, 10)->unk12 = 0;
                }
            }
            arg0->unk110--;
        }

        drain = D_80039D18->unk266;
        switch (arg0->unk3D) {
        case 0:
        case 1:
            recharge = D_80039D18->unk268;
            break;
        default:
            if (D_80039D18->unk27A == 0 || D_80039D18->unk27A == 3) {
                if (arg0->unk3D != 0x10 && arg0->unk3D != 0xB0) {
                    recharge = D_80039D18->unk268;
                } else {
                    recharge = D_80039D18->unk26C;
                }
            } else {
                switch (arg0->unk3D) {
                default:
                    recharge = D_80039D18->unk268;
                    break;
                case 0xB0:
                    if (arg0->unkCC != 0 || arg0->unkD0 != 0) {
                        recharge = D_80039D18->unk26C;
                        break;
                    }
                case 0x10:
                    recharge = D_80039D18->unk268;
                    break;
                }
            }
            break;
        }

        if (D_80039D18->unk20 & 1) {
            recharge >>= 1;
            goto recharge_energy;
        }
        if (D_80039D18->unk1E < D_80039D18->unk26A) {
            recharge >>= 2;
            drain >>= 2;
        }
        if ((D_80039D18->unk8 & D_80039D18->unk29A) && arg0->unk3C != 0x81 && (arg0->unk3D == 0xC0 || arg0->unk3D == 0xB0)) {
            if (arg0->unk3D == 0xB0) {
                drain >>= 1;
            }
            if (D_80039D18->unk1E > drain) {
                D_80039D18->unk1E -= drain;
            } else {
                D_80039D18->unk1E = 0;
                D_80039D18->unk20 |= 1;
            }
        } else {
        recharge_energy:
            if (D_80039D18->unk1E < D_80039D18->unk264) {
                D_80039D18->unk1E += recharge;
            } else {
                D_80039D18->unk1E = D_80039D18->unk264;
                D_80039D18->unk20 &= ~1;
            }
        }

        if (D_80039D18->unk2D8 != 0 && (D_80039D18->unk8 & D_80039D18->unk298) && !(D_80039D18->unkC & D_80039D18->unk298)) {
            s32 n;

            n = D_80039D18->unk2D8;
            do {
                D_80039D18->unk19++;
                if (D_80039D18->unk19 >= D_80039D18->unk2D8) {
                    D_80039D18->unk19 = 0;
                }
            } while ((D_80039D18->unk2DA + D_80039D18->unk19)->unk10 == 0 && --n != 0);
            func_8004D0C8(0x2D, 0x64);
            func_8007A240();
        }

        if (arg0->unk3F == 0 && D_80039D18->unk18 != D_80039D18->unk19) {
            D_80039D18->unk18 = D_80039D18->unk19;
            arg0->unk15C &= D_80039D18->unk2BE;
            if (arg0->unk3C == 0x22 && D_80039D18->unk27A == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
            }
            func_8007C7B4();
            func_8007A240();
        }

        if (arg0->unk64.unk1 != 0xFF) {
            func_8007AF8C(arg0);
        }
        arg0->unk64.unk12.unk6 = -1;
        if (arg0->unk3C == 0x20 || arg0->unk3C == 0x21) {
            return;
        }

        if (D_80039D18->unk2D8 != 0 && !(D_801AB684.unk0 & 0x400)) {
            Elem8007C7B4 *w;

            w = &D_80039D18->unk2DA[D_80039D18->unk18];
            switch (w->unk0) {
            case 0:
                func_8007AFC8(arg0, (Obj8007A108 *)w);
                break;
            case 1:
                func_8007B874(arg0, (Obj8007A108 *)w);
                break;
            case 2:
                func_8007BB04(arg0, (Obj8007A108 *)w);
                break;
            }
        } else if (D_801AB684.unk0 & 0x400) {
            arg0->unk148 = 0;
            arg0->unk15C = 0;
            if (arg0->unk3C == 0x22 && D_80039D18->unk27A == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
            }
        }

        if ((D_80039D18->unk8 & D_80039D18->unk29E) && !(D_80039D18->unkC & D_80039D18->unk29E)) {
            if (func_80088FBC((Sub8004DE88 *)&arg0->unk8, (Sub8004DE88 *)&arg0->unk10) == 0
                && (u16)D_80039D18->unk2B8.unk2 != 0
                && !(D_80039D18->unk20 & 1)
                && !(arg0->unk36 & 0x10)
                && D_80039D18->unk1E > D_80039D18->unk26E) {
                Obj8007A29C sp90[2];
                Obj8007A29C *bestTarget;
                s32 count;

                D_80039D18->unk1E -= D_80039D18->unk26E;
                sp38.unk0 = arg0->unk8.unk0;
                sp38.unk4 = arg0->unk8.unk4;
                sp38.unk2 = arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1);
                count = func_80072AD4(&sp38, arg0->unk10.unk2, D_80039D18->unk220, 0, arg0->unk36, 3000, -0x200, 0x200, -0x200, 0x200, (Obj80072AD4 *)sp90);
                func_8007A240();
                D_80039D18->unk84[0].unk0 = 0;
                if (count != 0) {
                    bestTarget = (Obj8007A29C *)func_80015440(sp90, count, 0x30, func_80072F08, 0);
                    if ((bestTarget->unk10.unk6 & 2)
                        && (u32 *)bestTarget->unk0 >= D_801AB748
                        && (u32 *)bestTarget->unk0 <= &D_801AB748[0x5C]) {
                        D_80039D18->unk84[0].unk0 = bestTarget->unk0;
                        ((Obj8007A29C *)D_80039D18->unk84)->unk10 = bestTarget->unk10;
                    }
                }
                if (arg0->unk3D == 0xC0) {
                    arg0->unk3C = 0x21;
                    arg0->unk36 |= 0x10;
                } else {
                    arg0->unk3C = 0x20;
                    arg0->unk36 |= 0x10;
                }
            }
        }
    }
}

void func_8007D3B0(Obj80073138 *arg0) {
    Elem8007C7B4 *elem;
    s32 n;

    D_80039D18->unk18 = D_80039D18->unk19 = 0;
    func_8007C7B4();
    func_80077EAC();
    D_80039D18->unk1E = D_80039D18->unk264;
    D_80039D18->unk20 = 0;
    D_80039D18->unk208 = D_80039D18->unk259 * 2;
    D_80039D18->unk20A = D_80039D18->unk25A * 200;
    D_80039D18->unk20C = D_80039D18->unk25B * 14;
    D_80039D18->unk20E = D_80039D18->unk25C * 140;
    D_80039D18->unk210 = D_80039D18->unk25D * 14;
    D_80039D18->unk212 = D_80039D18->unk25E * 140;
    D_80039D18->unk214 = ((u32)D_80039D18->unk25F * 5) >> 4;
    D_80039D18->unk216 = (D_80039D18->unk260 * 15) >> 4;
    D_80039D18->unk204 = D_80039D18->unk270 * D_80039D18->unk270;
    D_80039D18->unk21E = D_80039D18->unk261 * 4;
    D_80039D18->unk4C = &D_8008A1A0[D_80039D18->unk27B];
    if (((Obj8007D3B0 *)D_80039D18)->unk257 >= 6) {
        D_80039D18->unk266 >>= 1;
        D_80039D18->unk268 <<= 1;
        D_80039D18->unk26C <<= 1;
        if (D_80039D18->unk268 > D_80039D18->unk266) {
            D_80039D18->unk268 = D_80039D18->unk266;
        }
        if (D_80039D18->unk26C > D_80039D18->unk266) {
            D_80039D18->unk26C = D_80039D18->unk266;
        }
    }
    n = D_80039D18->unk2D8;
    elem = D_80039D18->unk2DA;
    while (--n != -1) {
        elem->unk10 = elem->unkE;
        elem++;
    }
    D_80039D18->unk18 = 0;
    func_8007A240();
    arg0->unk3A = 7;
    arg0->unk36 = 1;
    arg0->unk160 = arg0->unk162 = D_80039D18->unk272;
    arg0->unk164 = ((u32)D_80039D18->unk276 * 25) >> 2;
    arg0->unk38 = D_80039D18->unk286 & ~3;
    D_80039D18->unk286 &= ~8;
    arg0->unk64.unk4 = 2;
    arg0->unk110 = 0;
    switch (D_80039D18->unk27A) {
    case 0:
    case 3:
        if (((Obj8007D3B0 *)D_80039D18)->unk257 >= 4) {
            D_80039D18->unk27A = 3;
        }
        func_8007F604(arg0);
        break;
    case 1:
    case 2:
        func_800814D8(arg0);
        break;
    }
    func_8005379C((Obj800558A8 **)&arg0->unk60, arg0->unk8.unk6 + 0x80, arg0->unk64.unk0, arg0->unk64.unkA, 0, 0xFF, 0, (Sub8004DE88 *)&arg0->unk64.unk12);
}

s32 func_8007D6C8(Obj80073138 *arg0) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_800759E4(arg0, 7, 1, (s32)func_80078390);
        arg0->unk64.unkE = 0x200;
        return 1;
    case 7:
        if (func_8004ECF8(&arg0->unk64) == 0) {
            func_800759E4(arg0, 7, 1, (s32)func_80078390);
            return 1;
        }
        break;
    case 15:
    case 17:
    case 19:
        func_800759E4(arg0, 0x14, 1, (s32)func_80078390);
        arg0->unk64.unkE = 0x200;
        return 1;
    case 20:
        if (func_8004ECF8(&arg0->unk64) == 0) {
            func_800759E4(arg0, 0x14, 1, (s32)func_80078390);
            return 1;
        }
        break;
    case 9:
        func_800759E4(arg0, 0xA, 1, (s32)func_80078390);
        arg0->unk64.unkE = 0x200;
        return 1;
    case 10:
        if (func_8004ECF8(&arg0->unk64) == 0) {
            func_800759E4(arg0, 0xA, 1, (s32)func_80078390);
            return 1;
        }
        break;
    case 12:
        func_800759E4(arg0, 0xD, 1, (s32)func_80078390);
        arg0->unk64.unkE = 0x200;
        return 1;
    case 13:
        if (func_8004ECF8(&arg0->unk64) == 0) {
            func_800759E4(arg0, 0xD, 1, (s32)func_80078390);
            return 1;
        }
        break;
    case 21:
        func_8004EA8C(&arg0->unk64, 0, 1, 0x200);
        arg0->unk64.unk2 = 4;
        arg0->unkCE = 0;
        arg0->unkCC = 0;
        return 1;
    }
    return 1;
}

void func_8007D818(Obj80073138 *arg0, s32 arg1) {
    Obj8004F0B8 pos;
    s32 *flag;
    s32 state;
    s32 ret;
    s32 x;
    s32 z;
    s32 dir;

    state = arg1;
    if (arg0->unk36 & 0x10) {
        state = arg0->unk3C;
    }
    if (arg0->unk64.unk0 == 0x16) {
        if (func_8004EBD0((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
            func_8004DF88((Obj8004DE88 *)&arg0->unk64, (Sub8004DE88 *)&arg0->unkCC);
            arg0->unkCC <<= 6;
            arg0->unkCE <<= 6;
            arg0->unkD0 <<= 6;
            goto turn;
        }
    } else if (arg0->unk3D != 0xC0 && state != 0x60 && state != 0x61) {
        if (arg0->unk41 != 0x40 || arg0->unk3D != 0xB0) {
            if (arg0->unk2C - arg0->unk8.unk2 < 0x32) {
                goto check;
            }
            pos.unk0 = arg0->unk8.unk0;
            pos.unk2 = arg0->unk8.unk2 + 0x32;
            pos.unk4 = arg0->unk8.unk4;
            flag = &D_801ADA38;
            *flag = 1;
            ret = func_80073B0C(arg0, &pos);
            *flag = 0;
            if (ret != 0) {
                goto check;
            }
            state = 0x4B;
            arg0->unkCE = 0x100;
            arg0->unkD0 = 0;
            arg0->unkCC = 0;
            arg0->unk3C = 0x4B;
            arg0->unk41 = 0x4B;
            arg0->unk36 &= ~0x10;
        }
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        D_80039D18->unk20 &= ~2;
        switch (arg0->unk64.unk0) {
        case 1:
        case 2:
        case 0x30:
            func_8007A0F8(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_8007A0F8(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_8007A0F8(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_8007A0F8(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_8007A0F8(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_8007A0F8(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_8007A0F8(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_8007A0F8(arg0, 0x1D);
            return;
        case 21:
            *(Obj8004F0B8 *)&arg0->unkCC = D_80039C78;
            if (arg0->unk3D == 2) {
                func_8007617C(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_80079D4C);
                arg0->unk41 = arg0->unk3C = 0x49;
            } else {
                func_8007617C(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_80079D4C);
                arg0->unk41 = arg0->unk3C = 0x4A;
            }
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_8007A0F8(arg0, 0x18);
            return;
        }
    check:
        if (D_80039D18->unk8 & D_80039D18->unk29A) {
            if (arg0->unk3D != 0xB0 && D_80039D18->unk210 != 0 && !(*(s32 *)&D_80039D18->unk20 & 3)) {
                D_80039D18->unk12 = 5;
                switch (arg0->unk64.unk0) {
                case 1:
                case 2:
                    func_8007A1A8(arg0, 0x30, 0x30);
                    return;
                case 3:
                case 4:
                    func_8007A1A8(arg0, 0x34, 0x31);
                    return;
                case 5:
                case 6:
                    func_8007A1A8(arg0, 0x35, 0x32);
                    return;
                case 14:
                case 15:
                    func_8007A1A8(arg0, 0x31, 0x35);
                    return;
                case 16:
                case 17:
                    func_8007A1A8(arg0, 0x36, 0x36);
                    return;
                case 18:
                case 19:
                    func_8007A1A8(arg0, 0x37, 0x37);
                    return;
                case 8:
                case 9:
                    func_8007A1A8(arg0, 0x32, 0x33);
                    return;
                case 11:
                case 12:
                    func_8007A1A8(arg0, 0x33, 0x34);
                    return;
                }
            }
        }
    }
    switch (state) {
    case 1:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800752A4(arg0, 2, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        case 1:
            if (func_8004EBD0((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_800752A4(arg0, 2, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            } else {
                func_800752A4(arg0, 1, 1, 0, 0, 0, (s32)func_800780EC);
            }
            break;
        case 3: case 5:
            func_800752A4(arg0, 1, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007D6C8(arg0) != 0) {
                func_800752A4(arg0, 1, 1, 0, 0, 0, (s32)func_800780EC);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800752A4(arg0, 4, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        case 3:
            if (func_8004EBD0((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_800752A4(arg0, 4, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            } else {
                func_800752A4(arg0, 3, 1, 0, 0, 0, (s32)func_800780EC);
            }
            break;
        case 1: case 5:
            func_800752A4(arg0, 3, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007D6C8(arg0) != 0) {
                func_800752A4(arg0, 3, 1, 0, 0, 0, (s32)func_800780EC);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800752A4(arg0, 6, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        case 5:
            if (func_8004EBD0((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_800752A4(arg0, 6, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            } else {
                func_800752A4(arg0, 5, 1, 0, 0, 0, (s32)func_800780EC);
            }
            break;
        case 1: case 3:
            func_800752A4(arg0, 5, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007D6C8(arg0) != 0) {
                func_800752A4(arg0, 5, 1, 0, 0, 0, (s32)func_800780EC);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800752A4(arg0, 0xF, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        case 14:
            if (func_8004EBD0((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_800752A4(arg0, 0xF, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            } else {
                func_800752A4(arg0, 0xE, 1, 0, 0, 0, (s32)func_800780EC);
            }
            break;
        case 16: case 18:
            func_800752A4(arg0, 0xE, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007D6C8(arg0) != 0) {
                func_800752A4(arg0, 0xE, 1, 0, 0, 0, (s32)func_800780EC);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800752A4(arg0, 0x11, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        case 16:
            if (func_8004EBD0((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_800752A4(arg0, 0x11, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            } else {
                func_800752A4(arg0, 0x10, 1, 0, 0, 0, (s32)func_800780EC);
            }
            break;
        case 14: case 18:
            func_800752A4(arg0, 0x10, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007D6C8(arg0) != 0) {
                func_800752A4(arg0, 0x10, 1, 0, 0, 0, (s32)func_800780EC);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800752A4(arg0, 0x13, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        case 18:
            if (func_8004EBD0((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_800752A4(arg0, 0x13, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            } else {
                func_800752A4(arg0, 0x12, 1, 0, 0, 0, (s32)func_800780EC);
            }
            break;
        case 14: case 16:
            func_800752A4(arg0, 0x12, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007D6C8(arg0) != 0) {
                func_800752A4(arg0, 0x12, 1, 0, 0, 0, (s32)func_800780EC);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800752A4(arg0, 9, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        case 8:
            if (func_8004EBD0((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_800752A4(arg0, 9, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            } else {
                func_800752A4(arg0, 8, 1, 0, 0, 0, (s32)func_800780EC);
            }
            break;
        default:
            if (func_8007D6C8(arg0) != 0) {
                func_800752A4(arg0, 8, 1, 0, 0, 0, (s32)func_800780EC);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800752A4(arg0, 0xC, 1, 1, 0, 0, (s32)func_800780EC);
            arg0->unk64.unkE = 0x200;
            break;
        case 11:
            if (func_8004EBD0((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_800752A4(arg0, 0xC, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            } else {
                func_800752A4(arg0, 0xB, 1, 0, 0, 0, (s32)func_800780EC);
            }
            break;
        default:
            if (func_8007D6C8(arg0) != 0) {
                func_800752A4(arg0, 0xB, 1, 0, 0, 0, (s32)func_800780EC);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 0:
        if (func_8007D6C8(arg0) != 0) {
            func_8007513C(arg0, 0, 1, (s32)func_80077FF4);
            arg0->unk64.unkE = 0x200;
        }
        break;
    case 9:
        if (arg0->unk3D != 3) {
            if (arg0->unk64.unk0 == 0x15) {
                func_8007510C((Obj8007618C_fdat202 *)arg0, 2, (s32)func_8007853C);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (func_8007D6C8(arg0) == 0) {
                break;
            }
        }
        func_8007521C(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007853C);
        break;
    case 10:
        if (arg0->unk3D != 2) {
            if (arg0->unk64.unk0 == 0x15) {
                func_8007510C((Obj8007618C_fdat202 *)arg0, 3, (s32)func_80078654);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (func_8007D6C8(arg0) == 0) {
                break;
            }
        }
        func_8007521C(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_80078654);
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_8007D6C8(arg0) == 0) {
                break;
            }
            if (arg0->unk64.unk0 == 0x38) {
                func_80075648(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_800780EC);
                arg0->unk64.unkE = 0x400;
            } else {
                func_80075648(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_800780EC);
            }
            break;
        }
    turn:
        func_8007617C(arg0, 0x19, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x41:
        func_8007617C(arg0, 0x1A, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x42:
        func_8007617C(arg0, 0x20, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x43:
        func_8007617C(arg0, 0x21, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x44:
        func_8007617C(arg0, 0x1B, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x45:
        func_8007617C(arg0, 0x22, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x46:
        func_8007617C(arg0, 0x23, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x47:
        func_8007617C(arg0, 0x1C, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x48:
        func_8007617C(arg0, 0x1D, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x49:
        func_8007617C(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x4A:
        func_8007617C(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x4B:
        func_8007617C(arg0, 0x18, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x60:
        func_800787BC(arg0);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CECC(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (arg1) {
        case 1:
            func_800752A4(arg0, 2, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800752A4(arg0, 4, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800752A4(arg0, 6, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800752A4(arg0, 0xF, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800752A4(arg0, 0x11, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800752A4(arg0, 0x13, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800752A4(arg0, 9, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800752A4(arg0, 0xC, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_800780EC);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 9:
            func_8007521C(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007853C);
            state = arg1;
            arg0->unk36 &= ~0x10;
            break;
        case 10:
            func_8007521C(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_80078654);
            state = arg1;
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004ECF8(&arg0->unk64) != 0) {
                    arg0->unk36 &= ~0x10;
                    func_8007513C(arg0, 0, 1, (s32)func_80077FF4);
                } else {
                    func_800751AC(arg0, 0x17, 1, (s32)func_80078070);
                }
            } else {
                func_800751AC(arg0, 0x17, 1, (s32)func_80078070);
                *(Obj8004F0B8 *)&arg0->unkCC = D_80039C78;
            }
            arg0->unk64.unkE = 0x200;
            break;
        }
        break;
    case 0x61:
        if (arg0->unk64.unk0 == 0x24) {
            if (func_8004ECF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
                func_8007513C(arg0, 0, 1, (s32)func_80077FF4);
            } else {
                func_800751AC(arg0, 0x24, 1, (s32)func_80078070);
            }
            break;
        }
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        func_800751AC(arg0, 0x24, 1, (s32)func_80078070);
        func_8004EB3C(&arg0->unk64, 1, (s32)&D_80039D18->unk4C->unk8);
        *(Obj8004F0B8 *)&arg0->unkCC = D_80039C78;
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            func_80077010(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
        }
        break;
    case 0x30:
        func_80075EF0(arg0, 0x30, 1, 0x200, &arg0->unkCC, func_80079944);
        break;
    case 0x31:
        func_80075EF0(arg0, 0x34, 1, 0x200, &arg0->unkCC, func_80079944);
        break;
    case 0x32:
        func_80075EF0(arg0, 0x35, 1, 0x200, &arg0->unkCC, func_80079944);
        break;
    case 0x35:
        func_80075EF0(arg0, 0x31, 1, 0x200, &arg0->unkCC, func_80079944);
        break;
    case 0x37:
        func_80075EF0(arg0, 0x37, 1, 0x200, &arg0->unkCC, func_80079944);
        break;
    case 0x33:
        func_80075EF0(arg0, 0x32, 1, 0x200, &arg0->unkCC, func_80079944);
        break;
    case 0x34:
        func_80075EF0(arg0, 0x33, 1, 0x200, &arg0->unkCC, func_80079944);
        break;
    case 0x38:
        x = arg0->unkCC;
        if ((x < 0 ? -x : x) < 0x15) {
            z = arg0->unkD0;
            if (z < 0) {
                z = -z;
            }
            if (z < 0x15) {
                goto stop;
            }
        }
        dir = -ratan2(x, arg0->unkD0) - arg0->unk10.unk2;
        dir = (dir + 0x100) >> 9 & 7;
        switch (dir) {
        case 0:
            func_80075EF0(arg0, 0x31, 1, 0x200, &arg0->unkCC, func_80079944);
            break;
        case 1:
            func_80075EF0(arg0, 0x37, 1, 0x200, &arg0->unkCC, func_80079944);
            break;
        case 2:
            func_80075EF0(arg0, 0x33, 1, 0x200, &arg0->unkCC, func_80079944);
            break;
        case 3:
            func_80075EF0(arg0, 0x35, 1, 0x200, &arg0->unkCC, func_80079944);
            break;
        case 4:
            func_80075EF0(arg0, 0x30, 1, 0x200, &arg0->unkCC, func_80079944);
            break;
        case 5:
            func_80075EF0(arg0, 0x34, 1, 0x200, &arg0->unkCC, func_80079944);
            break;
        case 6:
            func_80075EF0(arg0, 0x32, 1, 0x200, &arg0->unkCC, func_80079944);
            break;
        case 7:
            func_80075EF0(arg0, 0x36, 1, 0x200, &arg0->unkCC, func_80079944);
            break;
        }
        break;
    case 0x36:
        func_80075EF0(arg0, 0x36, 1, 0x200, &arg0->unkCC, func_80079944);
        break;
    stop:
        func_8007513C(arg0, 0, 1, (s32)func_80077FF4);
        func_800787BC(arg0);
        arg0->unk64.unkE = 0x200;
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004ECF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
            func_8007A240();
        }
        func_8007295C(1);
        if (arg0->unk64.unk0 != 0x38 || arg0->unk64.unkA < 7) {
            func_800752A4(arg0, 0x38, 1, 0, 0, 0, (s32)func_80078DF4);
        } else {
            if (arg0->unk64.unkA == 7) {
                func_80014728(arg0->unk10.unk2, (Sub8004DE88 *)&arg0->unkCC);
            }
            func_800789B8(arg0, 0x38, func_80078DF4);
        }
        func_8007295C(0);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004ECF8(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
            func_8007A240();
        }
        func_8007617C(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_80079480);
        break;
    case 0x22:
        if (arg0->unk64.unk0 != 0x2D && arg0->unk64.unk0 != 0x2E) {
            *(Obj8004F0B8 *)&arg0->unkCC = D_80039C78;
        }
        func_80075D34(arg0, D_80039D18->unk1A, 1, &arg0->unkCC, func_80078688);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004ECF8(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80075D34(arg0, D_80039D18->unk1A, -1, &arg0->unkCC, func_80078688);
            break;
        }
        func_80075D34(arg0, D_80039D18->unk1A, 1, &arg0->unkCC, func_80078688);
        arg0->unk64.unkC = -1;
        arg0->unk64.unk6 = arg0->unk28;
        arg0->unk64.unk8 = arg0->unk2A;
        break;
    case 0x80:
        func_800764D0(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, func_8007A078);
        break;
    case 0x81:
        func_8007647C(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_80079D4C);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

s32 func_8007F0C0(Obj80073138 *arg0, s32 arg1, ...) {
    if (arg1 != 0) {
        return 0;
    }
    if (!(D_80039D18->unk8 & D_80039D18->unk29A)) {
        D_80039D18->unk20 &= ~2;
    }
    if (arg0->unk64.unk0 == 0x16) {
        return 0;
    }
    if (arg0->unk3D == 0xB0) {
        if (D_80039D18->unk12 >= 0) {
            if ((D_80039D18->unk8 & D_80039D18->unk29A) && !(D_80039D18->unk20 & 1)) {
                if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A0)) == (D_80039D18->unk290 | D_80039D18->unk2A0)) {
                    arg0->unk41 = 0x31;
                set_b0:
                    D_80039D18->unk12 = 5;
                    return 0;
                } else if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A4)) == (D_80039D18->unk290 | D_80039D18->unk2A4)) {
                    arg0->unk41 = 0x32;
                    goto set_b0;
                } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A0)) == (D_80039D18->unk292 | D_80039D18->unk2A0)) {
                    arg0->unk41 = 0x36;
                    goto set_b0;
                } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A4)) == (D_80039D18->unk292 | D_80039D18->unk2A4)) {
                    arg0->unk41 = 0x37;
                    goto set_b0;
                } else if (D_80039D18->unk8 & D_80039D18->unk290) {
                    arg0->unk41 = 0x30;
                    goto set_b0;
                } else if (D_80039D18->unk8 & D_80039D18->unk292) {
                    arg0->unk41 = 0x35;
                    goto set_b0;
                } else if (D_80039D18->unk8 & D_80039D18->unk2A0) {
                    arg0->unk41 = 0x33;
                    goto set_b0;
                } else if (D_80039D18->unk8 & D_80039D18->unk2A4) {
                    arg0->unk41 = 0x34;
                    goto set_b0;
                } else if (D_80039D18->unk12 == 0) {
                    D_80039D18->unk20 |= 2;
                    arg0->unk41 = 0x38;
                    return 0;
                } else {
                    D_80039D18->unk12--;
                }
            } else {
                D_80039D18->unk12 = -6;
            }
        } else {
            if ((D_80039D18->unk8 & D_80039D18->unk29A) && !(D_80039D18->unk20 & 1)) {
                arg0->unkCE = -D_80039D18->unk20A / 4;
                arg0->unk41 = 0x40;
                D_80039D18->unk12 = 0;
                return 0;
            }
            if (D_80039D18->unk12 == -1) {
                arg0->unk41 = 0x38;
            } else {
                D_80039D18->unk12++;
            }
        }
    } else if (arg0->unk3D == 0xC0) {
        if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A0)) == (D_80039D18->unk290 | D_80039D18->unk2A0)) {
            arg0->unk41 = 0x42;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A4)) == (D_80039D18->unk290 | D_80039D18->unk2A4)) {
            arg0->unk41 = 0x43;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A0)) == (D_80039D18->unk292 | D_80039D18->unk2A0)) {
            arg0->unk41 = 0x45;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A4)) == (D_80039D18->unk292 | D_80039D18->unk2A4)) {
            arg0->unk41 = 0x46;
        } else if (D_80039D18->unk8 & D_80039D18->unk290) {
            arg0->unk41 = 0x41;
        } else if (D_80039D18->unk8 & D_80039D18->unk292) {
            arg0->unk41 = 0x44;
        } else if (D_80039D18->unk8 & D_80039D18->unk2A0) {
            arg0->unk41 = 0x47;
        } else if (D_80039D18->unk8 & D_80039D18->unk2A4) {
            arg0->unk41 = 0x48;
        } else if (D_80039D18->unk8 & D_80039D18->unk294) {
            arg0->unk41 = 0x49;
        } else if (D_80039D18->unk8 & D_80039D18->unk296) {
            arg0->unk41 = 0x4A;
        } else if (D_80039D18->unk8 & D_80039D18->unk29A) {
        boost:
            arg0->unk41 = 0x40;
        } else {
            arg0->unk41 = 0x4B;
        }
    } else {
        if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A0)) == (D_80039D18->unk290 | D_80039D18->unk2A0)) {
            arg0->unk41 = 2;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A4)) == (D_80039D18->unk290 | D_80039D18->unk2A4)) {
            arg0->unk41 = 3;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A0)) == (D_80039D18->unk292 | D_80039D18->unk2A0)) {
            arg0->unk41 = 7;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A4)) == (D_80039D18->unk292 | D_80039D18->unk2A4)) {
            arg0->unk41 = 8;
        } else if (D_80039D18->unk8 & D_80039D18->unk290) {
            arg0->unk41 = 1;
        } else if (D_80039D18->unk8 & D_80039D18->unk292) {
            arg0->unk41 = 6;
        } else if (D_80039D18->unk8 & D_80039D18->unk2A0) {
            arg0->unk41 = 4;
        } else if (D_80039D18->unk8 & D_80039D18->unk2A4) {
            arg0->unk41 = 5;
        } else if (D_80039D18->unk8 & D_80039D18->unk294) {
            arg0->unk41 = 9;
        } else if (D_80039D18->unk8 & D_80039D18->unk296) {
            arg0->unk41 = 0xA;
        } else if (arg0->unk3C != 0x60 && !(D_80039D18->unk20 & 2) &&
                   (D_80039D18->unk8 & D_80039D18->unk29A)) {
            goto boost;
        } else {
            D_80039D18->unk12 = 0;
            arg0->unk41 = 0;
            return 0;
        }
    }
    return 0;
}

void func_8007F5E4(Obj80073138 *arg0) {
    func_8007C83C(arg0);
}

void func_8007F604(Obj80073138 *arg0) {
    arg0->unk50 = func_8007D818;
    arg0->unk54 = func_8007F0C0;
    arg0->unk5C = func_8007C3F0;
    arg0->unk58 = func_8007F5E4;
    if (arg0->unk54 != NULL) {
        ((void (*)(Obj80073138 *, s32))arg0->unk54)(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8007F684(Obj80073138 *arg0) {
    Sub8004DE88 sp20;
    s32 spd;
    s32 idx;
    Sub8007F684 *p;

    func_80077F08(arg0, D_80039D18->unk214, D_80039D18->unk216);
    switch (arg0->unk3C) {
        case 1:
            func_80014728(arg0->unk10.unk2, &sp20);
        move:
            arg0->unkCC += (sp20.unk0 * D_80039D18->unk210) >> 12;
            arg0->unkD0 += (sp20.unk4 * D_80039D18->unk210) >> 12;
            spd = SquareRoot0(arg0->unkCC * arg0->unkCC + arg0->unkD0 * arg0->unkD0);
            if (spd > D_80039D18->unk212) {
                arg0->unkCC = (arg0->unkCC * D_80039D18->unk212) / spd;
                arg0->unkD0 = (arg0->unkD0 * D_80039D18->unk212) / spd;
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
            spd = func_800143B8((Sub8004DE88 *)&arg0->unkCC, D_80039D18->unk210, D_80039D18->unk212, (Sub8004DE88 *)&arg0->unkCC);
            break;
    }
    arg0->unk10E = func_80013390(arg0->unk10E, spd, 0x200);
    if (spd != 0 &&
        arg0->unk2E <= arg0->unk8.unk2 &&
        arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A &&
        D_80039D18->unk2AF != 0) {
        idx = D_801ADA34[0] % D_80039D18->unk2AF;
        p = &((Sub8007F684 *)&D_80039D18->unk2B0)[idx];
        func_80076DE4(arg0, p->unk0, p->unk1, 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, D_801ADA30 + 0x1F00);
    }
    if (func_8004F180(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007F978(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Obj8004F0B8 sp28;
    Obj8004F0B8 sp30;
    Obj8004F0B8 sp38;
    s32 x;
    s32 z;
    s32 ret;

    func_8007510C((Obj8007618C_fdat202 *)arg0, 0xB0, (s32)func_8007F684);
    if (arg1 != -1) {
        func_8004EA8C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    x = arg4[0] >> 6;
    sp18.unk0 = x;
    z = arg4[2] >> 6;
    sp18.unk4 = z;
    sp18.unk2 = SquareRoot0(x * x + z * z) >> 1;
    ret = func_8004E16C(&sp18, &sp28, arg0->unk28 - (arg0->unk28 >> 2), arg0->unk2A - (arg0->unk2A >> 2), arg0->unk64.unk4);
    sp18 = sp28;
    sp38.unk0 = arg0->unk8.unk0 + sp28.unk0;
    sp38.unk2 = arg0->unk8.unk2 + sp28.unk2;
    sp38.unk4 = arg0->unk8.unk4 + sp28.unk4;
    if (func_80073368(arg0, &sp38, &sp18, 0) != NULL) {
        if (sp18.unk2 <= 0) {
            sp28.unk2 = 0;
        }
        sp18 = sp28;
    }
    if (func_80073508(arg0, &arg0->unk8, &sp30, &sp28) != 0) {
        if (((sp18.unk0 - sp28.unk0) < 0 ? (sp28.unk0 - sp18.unk0) : (sp18.unk0 - sp28.unk0)) > 6) {
            arg4[0] = (sp28.unk0 << 6) / ret;
        }
        if (((sp18.unk4 - sp28.unk4) < 0 ? (sp28.unk4 - sp18.unk4) : (sp18.unk4 - sp28.unk4)) > 6) {
            arg4[2] = (sp28.unk4 << 6) / ret;
        }
        arg4[1] = (sp28.unk2 << 6) / ret;
    }
    func_8004E0F8((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp28);
}

s32 func_8007FC08(Obj80073138 *arg0) {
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
        if (arg0->unkCC != 0 || arg0->unkD0 != 0) {
            func_8007F978(arg0, 0, 0, 0x100, &arg0->unkCC);
            return 0;
        }
        break;
    case 21:
        func_8004EA8C(&arg0->unk64, 0, 1, 0x200);
        arg0->unk64.unk2 = 4;
        arg0->unkCE = 0;
        arg0->unkCC = 0;
        return 1;
    }
    return 1;
}

void func_8007FCC8(Obj80073138 *arg0, s32 arg1) {
    Obj8004F0B8 pos;
    s32 state;
    s32 ret;

    state = arg1;
    if (arg0->unk36 & 0x10) {
        state = arg0->unk3C;
    }
    if (arg0->unk64.unk0 == 0x16) {
        if (func_8004EBD0((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
            func_8004DF88((Obj8004DE88 *)&arg0->unk64, (Sub8004DE88 *)&arg0->unkCC);
            arg0->unkCC <<= 6;
            arg0->unkCE <<= 6;
            arg0->unkD0 <<= 6;
            goto turn;
        }
    } else if (arg0->unk3D != 0xC0 && state != 0x60 && state != 0x61) {
        if (arg0->unk41 != 0x40) {
            if (arg0->unk2C - arg0->unk8.unk2 < 0x32) {
                goto dispatch;
            }
            pos.unk0 = arg0->unk8.unk0;
            pos.unk2 = arg0->unk8.unk2 + 0x32;
            pos.unk4 = arg0->unk8.unk4;
            if (arg0->unk3D != 0xB0 || (arg0->unkCC == 0 && arg0->unkD0 == 0)) {
                D_801ADA38 = 1;
            }
            ret = func_80073B0C(arg0, &pos);
            D_801ADA38 = 0;
            if (ret != 0) {
                goto dispatch;
            }
            state = 0x4B;
            arg0->unkCE = 0x100;
            arg0->unkD0 = 0;
            arg0->unkCC = 0;
            arg0->unk3C = 0x4B;
            arg0->unk41 = 0x4B;
            arg0->unk36 &= ~0x10;
        }
        arg0->unk148 = 0;
        arg0->unk15C = 0;
        D_80039D18->unk20 &= ~2;
        switch (arg0->unk64.unk0) {
        case 0:
            break;
        case 2:
            arg0->unkCE = 0;
            func_8007A0F8(arg0, 0x1A);
            return;
        case 4:
            arg0->unkCE = 0;
            func_8007A0F8(arg0, 0x20);
            return;
        case 6:
            arg0->unkCE = 0;
            func_8007A0F8(arg0, 0x21);
            return;
        case 15:
            arg0->unkCE = 0;
            func_8007A0F8(arg0, 0x1B);
            return;
        case 17:
            arg0->unkCE = 0;
            func_8007A0F8(arg0, 0x22);
            return;
        case 19:
            arg0->unkCE = 0;
            func_8007A0F8(arg0, 0x23);
            return;
        case 9:
            arg0->unkCE = 0;
            func_8007A0F8(arg0, 0x1C);
            return;
        case 12:
            arg0->unkCE = 0;
            func_8007A0F8(arg0, 0x1D);
            return;
        case 21:
            *(Obj8004F0B8 *)&arg0->unkCC = D_80039C78;
            if (arg0->unk3D == 2) {
                func_8007617C(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_80079D4C);
                arg0->unk41 = arg0->unk3C = 0x49;
            } else {
                func_8007617C(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_80079D4C);
                arg0->unk41 = arg0->unk3C = 0x4A;
            }
            return;
        }
    }
dispatch:
    switch (state) {
    case 1:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007F978(arg0, 2, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FC08(arg0)) {
                func_8007F978(arg0, 2, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007F978(arg0, 4, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FC08(arg0)) {
                func_8007F978(arg0, 4, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007F978(arg0, 6, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FC08(arg0)) {
                func_8007F978(arg0, 6, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007F978(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FC08(arg0)) {
                func_8007F978(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007F978(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FC08(arg0)) {
                func_8007F978(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007F978(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FC08(arg0)) {
                func_8007F978(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007F978(arg0, 9, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FC08(arg0)) {
                func_8007F978(arg0, 9, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007F978(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FC08(arg0)) {
                func_8007F978(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 0:
        switch (arg0->unk64.unk0) {
        default:
            if (!func_8007FC08(arg0)) {
                break;
            }
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007F978(arg0, 0, 0, 0x100, &arg0->unkCC);
            break;
        }
        break;
    case 9:
        if (arg0->unk3D != 3) {
            if (arg0->unk64.unk0 == 0x15) {
                func_8007510C((Obj8007618C_fdat202 *)arg0, 2, (s32)func_8007853C);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (!func_8007FC08(arg0)) {
                break;
            }
        }
        func_8007521C(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007853C);
        break;
    case 10:
        if (arg0->unk3D != 2) {
            if (arg0->unk64.unk0 == 0x15) {
                func_8007510C((Obj8007618C_fdat202 *)arg0, 3, (s32)func_80078654);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (!func_8007FC08(arg0)) {
                break;
            }
        }
        func_8007521C(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_80078654);
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (D_80039D18->unk27A == 1) {
                arg0->unkCE = 0;
            } else {
                if (!func_8007FC08(arg0)) {
                    break;
                }
                if (arg0->unk64.unk0 == 0x38) {
                    func_80075648(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_800780EC);
                    arg0->unk64.unkE = 0x400;
                } else {
                    func_80075648(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_800780EC);
                }
                break;
            }
        }
    turn:
        func_8007617C(arg0, 0x19, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x41:
        func_8007617C(arg0, 0x1A, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x42:
        func_8007617C(arg0, 0x20, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x43:
        func_8007617C(arg0, 0x21, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x44:
        func_8007617C(arg0, 0x1B, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x45:
        func_8007617C(arg0, 0x22, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x46:
        func_8007617C(arg0, 0x23, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x47:
        func_8007617C(arg0, 0x1C, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x48:
        func_8007617C(arg0, 0x1D, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x49:
        func_8007617C(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x4A:
        func_8007617C(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x4B:
        func_8007617C(arg0, 0x18, 1, 0x200, &arg0->unkCC, func_80079D4C);
        break;
    case 0x60:
        func_800787BC(arg0);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CECC(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (arg0->unk64.unk0) {
        case 0x18:
        case 0x19:
            func_8007F978(arg0, 0, 0, 0x100, &arg0->unkCC);
            state = 0;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1A:
            func_8007F978(arg0, 2, 0, 0x100, &arg0->unkCC);
            state = 1;
            arg0->unk36 &= ~0x10;
            break;
        case 0x20:
            func_8007F978(arg0, 4, 0, 0x100, &arg0->unkCC);
            state = 2;
            arg0->unk36 &= ~0x10;
            break;
        case 0x21:
            func_8007F978(arg0, 6, 0, 0x100, &arg0->unkCC);
            state = 3;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1B:
            func_8007F978(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            state = 6;
            arg0->unk36 &= ~0x10;
            break;
        case 0x22:
            func_8007F978(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            state = 7;
            arg0->unk36 &= ~0x10;
            break;
        case 0x23:
            func_8007F978(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            state = 8;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1C:
            func_8007F978(arg0, 9, 0, 0x100, &arg0->unkCC);
            state = 4;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1D:
            func_8007F978(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            state = 5;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1E:
            func_8007521C(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007853C);
            state = 9;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1F:
            func_8007521C(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_80078654);
            state = 0xA;
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004ECF8(&arg0->unk64)) {
                    arg0->unk36 &= ~0x10;
                    func_8007F978(arg0, 0, 0, 0x100, &arg0->unkCC);
                } else {
                    func_800751AC(arg0, 0x17, 1, (s32)func_80078070);
                }
            } else {
                func_800751AC(arg0, 0x17, 1, (s32)func_80078070);
                *(Obj8004F0B8 *)&arg0->unkCC = D_80039C78;
            }
            arg0->unk64.unkE = 0x200;
            break;
        }
        break;
    case 0x61:
        func_800787BC(arg0);
        if (arg0->unk64.unk0 == 0x24) {
            if (func_8004ECF8(&arg0->unk64)) {
                state = 0;
                arg0->unk36 &= ~0x10;
                func_8007F978(arg0, 0, 0, 0x200, &arg0->unkCC);
            } else {
                func_800751AC(arg0, 0x24, 1, (s32)func_80078070);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        func_800751AC(arg0, 0x24, 1, (s32)func_80078070);
        arg0->unk64.unkE = 0x200;
        func_8004EB3C(&arg0->unk64, 1, (s32)&D_80039D18->unk4C->unk8);
        *(Obj8004F0B8 *)&arg0->unkCC = D_80039C78;
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            func_80077010(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004ECF8(&arg0->unk64)) {
            arg0->unk36 &= ~0x10;
            func_8007A240();
        }
        func_800752A4(arg0, 0x38, 1, 0, 0, 0, (s32)func_80078DF4);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004ECF8(&arg0->unk64)) {
            arg0->unk36 &= ~0x10;
            func_8007A240();
        }
        func_8007617C(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_80079480);
        break;
    case 0x80:
        func_800764D0(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, func_8007A078);
        break;
    case 0x81:
        func_8007647C(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_80079D4C);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

s32 func_80080C90(Obj80073138 *arg0, s32 arg1, ...) {
    if (arg1 == 4 && D_80039D18->unk27A == 1) {
        arg0->unk3C = 0x60;
    }
    if (arg1 != 0) {
        return 0;
    }
    if (!(D_80039D18->unk8 & D_80039D18->unk29A)) {
        D_80039D18->unk20 &= ~2;
    }
    if (arg0->unk64.unk0 == 0x16) {
        return 0;
    }
    if (arg0->unk3D == 0xC0) {
        if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A0)) == (D_80039D18->unk290 | D_80039D18->unk2A0)) {
            arg0->unk41 = 0x42;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A4)) == (D_80039D18->unk290 | D_80039D18->unk2A4)) {
            arg0->unk41 = 0x43;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A0)) == (D_80039D18->unk292 | D_80039D18->unk2A0)) {
            arg0->unk41 = 0x45;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A4)) == (D_80039D18->unk292 | D_80039D18->unk2A4)) {
            arg0->unk41 = 0x46;
        } else if (D_80039D18->unk8 & D_80039D18->unk290) {
            arg0->unk41 = 0x41;
        } else if (D_80039D18->unk8 & D_80039D18->unk292) {
            arg0->unk41 = 0x44;
        } else if (D_80039D18->unk8 & D_80039D18->unk2A0) {
            arg0->unk41 = 0x47;
        } else if (D_80039D18->unk8 & D_80039D18->unk2A4) {
            arg0->unk41 = 0x48;
        } else if (D_80039D18->unk8 & D_80039D18->unk294) {
            arg0->unk41 = 0x49;
        } else if (D_80039D18->unk8 & D_80039D18->unk296) {
            arg0->unk41 = 0x4A;
        } else if (D_80039D18->unk8 & D_80039D18->unk29A) {
            arg0->unk41 = 0x40;
        } else {
            arg0->unk41 = 0x4B;
        }
    } else {
        if (arg0->unk3C != 0x60 && !(D_80039D18->unk20 & 2) &&
            (!(D_80039D18->unk20 & 1) || D_80039D18->unk27A != 1) &&
            (D_80039D18->unk8 & D_80039D18->unk29A)) {
            arg0->unk41 = 0x40;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A0)) == (D_80039D18->unk290 | D_80039D18->unk2A0)) {
            arg0->unk41 = 2;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A4)) == (D_80039D18->unk290 | D_80039D18->unk2A4)) {
            arg0->unk41 = 3;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A0)) == (D_80039D18->unk292 | D_80039D18->unk2A0)) {
            arg0->unk41 = 7;
        } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A4)) == (D_80039D18->unk292 | D_80039D18->unk2A4)) {
            arg0->unk41 = 8;
        } else if (D_80039D18->unk8 & D_80039D18->unk290) {
            arg0->unk41 = 1;
        } else if (D_80039D18->unk8 & D_80039D18->unk292) {
            arg0->unk41 = 6;
        } else if (D_80039D18->unk8 & D_80039D18->unk2A0) {
            arg0->unk41 = 4;
        } else if (D_80039D18->unk8 & D_80039D18->unk2A4) {
            arg0->unk41 = 5;
        } else if (D_80039D18->unk8 & D_80039D18->unk294) {
            arg0->unk41 = 9;
        } else if (!(D_80039D18->unk8 & D_80039D18->unk296)) {
            D_80039D18->unk12 = 0;
            arg0->unk41 = 0;
            return 0;
        } else {
            arg0->unk41 = 0xA;
        }
    }
    return 0;
}

s32 func_80080F5C(Obj80073138 *arg0, Obj8004F0B8 *arg1) {
    Obj8004F0B8 v;
    Obj8004F0B8 seg[2];
    Elem8007712C *ret;
    s32 res;

    func_800138F0(arg1, &v, arg0->unk10.unk2);
    seg[0].unk0 = seg[1].unk0 = arg0->unk8.unk0 + v.unk0;
    seg[0].unk4 = seg[1].unk4 = arg0->unk8.unk4 + v.unk4;
    seg[0].unk2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
    seg[1].unk2 = arg0->unk8.unk2 + 0xC8;
    ret = (Elem8007712C *)func_80070F84((s32)seg, arg0->unk3A);
    if (ret == NULL) {
        res = 0x7FFF;
    } else {
        res = (s16)ret->unkE;
    }
    return res;
}

void func_80081004(Obj80073138 *arg0) {
    Obj8004F0B8 normal;
    Obj8004F0B8 tri[3];
    Obj800558A8 *obj;
    Elem80053658 *elem;
    s32 maxVal;
    s32 maxIdx;
    s32 minY;
    s16 sum;

    func_8007C83C(arg0);
    func_8004CDE8(
        D_80039D18->unk4C->unk1,
        D_801ADA30 + 0x1300,
        &arg0->unk8,
        (arg0->unk10E >> 7) + 0x32,
        0x1F40,
        0x2710,
        arg0->unk10E >> 7
    );
    arg0->unk10E -= 0x100;
    if (arg0->unk10E < 0) {
        arg0->unk10E = 0;
    }
    obj = (Obj800558A8 *)arg0->unk60;
    if (obj != NULL) {
        elem = &obj->unk20[D_80039D18->unk2AE];
        D_8008A784.unk2 = func_80080F5C(arg0, &D_8008A784);
        D_8008A78C.unk2 = func_80080F5C(arg0, &D_8008A78C);
        D_8008A794.unk2 = func_80080F5C(arg0, &D_8008A794);
        D_8008A79C.unk2 = func_80080F5C(arg0, &D_8008A79C);

        if (D_8008A784.unk2 > D_8008A78C.unk2) {
            maxVal = D_8008A784.unk2;
            maxIdx = 0;
        } else {
            maxVal = D_8008A78C.unk2;
            maxIdx = 1;
        }
        if (D_8008A794.unk2 > maxVal) {
            maxVal = D_8008A794.unk2;
            maxIdx = 2;
        }
        if (D_8008A79C.unk2 > maxVal) {
            maxIdx = 3;
        }

        if (maxVal == 0x7FFF) {
            normal.unk0 = normal.unk4 = 0;
            normal.unk2 = arg0->unk10A;
        } else {
            switch (maxIdx) {
                case 0:
                    tri[0] = D_8008A78C;
                    tri[1] = D_8008A794;
                    tri[2] = D_8008A79C;
                    break;
                case 1:
                    tri[0] = D_8008A784;
                    tri[1] = D_8008A794;
                    tri[2] = D_8008A79C;
                    break;
                case 2:
                    tri[0] = D_8008A784;
                    tri[1] = D_8008A79C;
                    tri[2] = D_8008A78C;
                    break;
                case 3:
                    tri[0] = D_8008A784;
                    tri[1] = D_8008A794;
                    tri[2] = D_8008A78C;
                    break;
            }

            if (tri[0].unk2 < tri[1].unk2) {
                minY = tri[0].unk2;
            } else {
                minY = tri[1].unk2;
            }
            if (tri[2].unk2 < minY) {
                minY = tri[2].unk2;
            }

            tri[0].unk2 -= minY;
            if (tri[0].unk2 > 0x78) {
                tri[0].unk2 = 0x78;
            }
            tri[1].unk2 -= minY;
            if (tri[1].unk2 > 0x78) {
                tri[1].unk2 = 0x78;
            }
            tri[2].unk2 -= minY;
            if (tri[2].unk2 > 0x78) {
                tri[2].unk2 = 0x78;
            }

            func_8001467C(&tri[0], &tri[1], &tri[2], &normal);
            normal.unk2 = -normal.unk2;
            sum = abs(normal.unk0) + abs(normal.unk4);
            if (normal.unk2 < sum) {
                normal.unk2 = sum;
            }
        }

        arg0->unk108 = func_80013390(arg0->unk108, normal.unk0, 0x20);
        arg0->unk10A = func_80013390(arg0->unk10A, normal.unk2, 0x20);
        arg0->unk10C = func_80013390(arg0->unk10C, normal.unk4, 0x20);
        func_80013CC0(&arg0->unk108, elem->unk14);
        elem->unk26 = 0x3A;
    }
}

void func_800814D8(Obj80073138 *arg0) {
    arg0->unk50 = func_8007FCC8;
    arg0->unk54 = func_80080C90;
    arg0->unk5C = func_8007C3F0;
    arg0->unk58 = func_80081004;
    arg0->unk10C = 0;
    arg0->unk108 = 0;
    arg0->unk10A = 500;
    arg0->unk10E = 0;
    if (arg0->unk54 != NULL) {
        ((void (*)(Obj80073138 *, s32))arg0->unk54)(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8008156C(void) {
    D_80039D18->unk398->unk0 = 0xFF;
    D_80039D18->unk398->unk8 = 0;
    D_80039D18->unk398->unk18 = 0;
    *(Obj8004F0B8 *)&D_80039D18->unk398->unk2C = D_80039C78;
}

void func_800815DC(u16 arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, Sub80077EAC *arg7) {
    D_80039D18->unk398->unkA = arg0;
    D_80039D18->unk398->unkC = arg1;
    D_80039D18->unk398->unk10 = arg2;
    D_80039D18->unk398->unk14 = arg3;
    D_80039D18->unk398->unkE = arg4;
    D_80039D18->unk398->unk1 = arg5;
    D_80039D18->unk398->unk2 = arg6;
    D_80039D18->unk398->unk4 = arg7;
}

void func_8008166C(void) {
    Obj8004F0B8 v;
    Obj8008166C *p;

    p = D_80039D18->unk80;
    if ((D_80039D18->unk254 & 0x20000) && D_80039D18->unk24 != 0) {
        if (p != NULL && p->unk0 != 0) {
            v.unk0 = p->unk18 - (p->unk18 >> 2);
            v.unk2 = p->unk1A - (p->unk1A >> 2);
            D_80039D18->unk398->unk2C = func_800132CC(D_80039D18->unk398->unk2C, v.unk0, 0x40);
            D_80039D18->unk398->unk2E = func_800132CC(D_80039D18->unk398->unk2E, v.unk2, 0x40);
            return;
        }
        v = D_80039C78;
    } else if (p != NULL && p->unk0 != 0 && (p->unk16 & 2)) {
        v.unk0 = p->unk18 >> 1;
        v.unk2 = p->unk1A >> 1;
    } else {
        v = D_80039C78;
    }
    D_80039D18->unk398->unk2C = func_800132CC(D_80039D18->unk398->unk2C, v.unk0, 0x14);
    D_80039D18->unk398->unk2E = func_800132CC(D_80039D18->unk398->unk2E, v.unk2, 0x14);
}

void func_8008181C(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1, Obj8008181C *arg2, Obj8004F0B8 *arg3) {
    Obj8004F0B8 sp10;
    Obj8004F0B8 sp18;

    arg2->unk0 = arg0->unk0;
    arg2->unk4 = arg0->unk2;
    arg2->unk8 = arg0->unk4;
    if (!(D_801AB684.unk0 & 0x2000)) {
        func_8008166C();
    }
    sp18.unk0 = arg1->unk0 + D_80039D18->unk398->unk2C;
    sp18.unk2 = arg1->unk2 + D_80039D18->unk398->unk2E - 0x800;
    if (sp18.unk0 >= 0x800) {
        sp18.unk0 -= 0x1000;
    }
    if (sp18.unk0 > 0x320) {
        sp18.unk0 = 0x320;
    }
    if (sp18.unk0 < -0x320) {
        sp18.unk0 = -0x320;
    }
    func_80014774(&sp18, &sp10);
    sp10.unk0 = (sp10.unk0 * D_80039D18->unk398->unkA) >> 12;
    sp10.unk2 = (sp10.unk2 * D_80039D18->unk398->unkA) >> 12;
    sp10.unk4 = (sp10.unk4 * D_80039D18->unk398->unkA) >> 12;
    arg2->unkC = arg2->unk0 + (sp10.unk0 >> 1);
    arg2->unk14 = arg2->unk8 + (sp10.unk4 >> 1);
    arg2->unk10 = (arg2->unk4 + (sp10.unk2 >> 1)) - D_80039D18->unk398->unkC;
    *arg3 = sp10;
}

void func_80081A00(Res8004BF3C *arg0) {
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Obj8004F0B8 sp28;
    Obj8004F0B8 sp30;
    Obj8008181C sp38;
    Sub8004DE88 sp50[2];
    Sub8004DE88 sp60;
    Obj8004F0B8 sp68;
    Sub8004D004 *out;
    s32 i;

    out = (Sub8004D004 *)arg0;
    sp18.unk0 = D_80039D18->unk394->unk8.unk0;
    sp18.unk4 = D_80039D18->unk394->unk8.unk4;
    sp18.unk2 = D_80039D18->unk394->unk8.unk2 - D_80039D18->unk394->unk6C + (D_80039D18->unk394->unk6C >> 3);
    if (D_80039D18->unk254 & 0x10000) {
        func_80073138(
            (Obj80073138 *)D_80039D18->unk394,
            (s32)&sp28,
            D_80039D18->unk398->unk1,
            D_80039D18->unk398->unk2,
            1,
            0
        );
        func_8008166C();
        sp68.unk0 = D_80039D18->unk220 + D_80039D18->unk398->unk2C;
        sp68.unk2 = D_80039D18->unk394->unk12 + D_80039D18->unk398->unk2E - 0x800;
        if (sp68.unk0 >= 0x800) {
            sp68.unk0 -= 0x1000;
        }
        if (sp68.unk0 > 0x190) {
            sp68.unk0 = 0x190;
        }
        if (sp68.unk0 < -0x190) {
            sp68.unk0 = -0x190;
        }
        func_80014774(&sp68, &sp20);
        sp20.unk0 = sp28.unk0 - (sp20.unk0 >> 4);
        sp20.unk2 = sp28.unk2 - (sp20.unk2 >> 4);
        sp20.unk4 = sp28.unk4 - (sp20.unk4 >> 4);
        D_80039D18->unk398->unk0 = 1;
    } else {
        sp30.unk0 = D_80039D18->unk220;
        sp30.unk2 = D_80039D18->unk394->unk12;
        func_8008181C(&sp18, &sp30, &sp38, &sp20);
        if (func_8006F798((Sub8004DE88 *)&sp38, &sp60, 7) != NULL) {
            sp38.unkC = sp60.unk0;
            sp38.unk10 = sp60.unk2;
            sp38.unk14 = sp60.unk4;
        }
        sp20.unk0 = sp18.unk0 - (sp20.unk0 >> 3);
        sp20.unk2 = sp18.unk2 - (sp20.unk2 >> 3);
        sp20.unk4 = sp18.unk4 - (sp20.unk4 >> 3);
        for (i = 6; i != 0; i--) {
            sp50[0].unk0 = sp38.unkC - 0x3C;
            sp50[0].unk2 = sp38.unk10 - 0x64;
            sp50[0].unk4 = sp38.unk14 - 0x3C;
            sp50[1].unk0 = sp38.unkC + 0x3C;
            sp50[1].unk2 = sp38.unk10 + 0x64;
            sp50[1].unk4 = sp38.unk14 + 0x3C;
            if (func_800700F0(sp50, 0, &sp60, 0, 7) == NULL) {
                break;
            }
            sp38.unkC += sp60.unk0 >> 2;
            sp38.unk10 += sp60.unk2 >> 2;
            sp38.unk14 += sp60.unk4 >> 2;
        }
        sp28.unk0 = sp38.unkC;
        sp28.unk2 = sp38.unk10;
        sp28.unk4 = sp38.unk14;
        if (D_80039D18->unk398->unk8 & 1) {
            sp28.unk0 = D_80039D18->unk398->unk1C.unk0;
            sp28.unk2 = D_80039D18->unk398->unk1C.unk2;
            sp28.unk4 = D_80039D18->unk398->unk1C.unk4;
            if (D_80039D18->unk398->unk0 != 0) {
                D_80039D18->unk398->unk0 = 0;
                goto loop2;
            }
        } else if (D_80039D18->unk398->unk0 != 0) {
            D_80039D18->unk398->unk0 = 0;
            goto loop2;
        } else {
            sp28.unk0 = D_80039D18->unk398->unk1C.unk0 + ((sp28.unk0 - D_80039D18->unk398->unk1C.unk0) >> D_80039D18->unk398->unkE);
            sp28.unk2 = D_80039D18->unk398->unk1C.unk2 + ((sp28.unk2 - D_80039D18->unk398->unk1C.unk2) >> D_80039D18->unk398->unkE);
            sp28.unk4 = D_80039D18->unk398->unk1C.unk4 + ((sp28.unk4 - D_80039D18->unk398->unk1C.unk4) >> D_80039D18->unk398->unkE);
        }
        sp20.unk0 = D_80039D18->unk398->unk24.unk0 + ((sp20.unk0 - D_80039D18->unk398->unk24.unk0) >> 1);
        sp20.unk2 = D_80039D18->unk398->unk24.unk2 + ((sp20.unk2 - D_80039D18->unk398->unk24.unk2) >> 1);
        sp20.unk4 = D_80039D18->unk398->unk24.unk4 + ((sp20.unk4 - D_80039D18->unk398->unk24.unk4) >> 1);
    loop2:
        for (i = 6; i != 0; i--) {
            sp50[0].unk0 = sp28.unk0 - 0x3C;
            sp50[0].unk2 = sp28.unk2 - 0x3C;
            sp50[0].unk4 = sp28.unk4 - 0x3C;
            sp50[1].unk0 = sp28.unk0 + 0x3C;
            sp50[1].unk2 = sp28.unk2 + 0x3C;
            sp50[1].unk4 = sp28.unk4 + 0x3C;
            if (func_800700F0(sp50, 0, &sp60, 0, 7) == NULL) {
                break;
            }
            sp28.unk0 += sp60.unk0 >> 2;
            sp28.unk2 += sp60.unk2 >> 2;
            sp28.unk4 += sp60.unk4 >> 2;
        }
    }
    out->unk0.unk0 = D_80039D18->unk398->unk1C.unk0 = sp28.unk0;
    out->unk0.unk2 = D_80039D18->unk398->unk1C.unk2 = sp28.unk2;
    out->unk0.unk4 = D_80039D18->unk398->unk1C.unk4 = sp28.unk4;
    out->unk8.unk0 = D_80039D18->unk398->unk24.unk0 = sp20.unk0;
    out->unk8.unk2 = D_80039D18->unk398->unk24.unk2 = sp20.unk2;
    out->unk8.unk4 = D_80039D18->unk398->unk24.unk4 = sp20.unk4;
    D_80039D18->unk398->unk34++;
}

void func_80081FD0(void) {
    Elem80081FD0 *p;
    s32 i;

    p = D_801B645C;
    i = 0x100;
    D_8008AA66 = D_8008C1E8[D_801AB678];
    do {
        p->unk6 = -1;
        i--;
        p++;
    } while (i != 0);
}

void func_80082018(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3, u16 *arg4) {
    if ((Obj80073EC8 *)arg1 >= (Obj80073EC8 *)D_801AB748 && (Obj80073EC8 *)arg1 <= (Obj80073EC8 *)D_801AB748 + 1) {
        if ((Obj80073EC8 *)arg1 != (Obj80073EC8 *)D_801AB748 && (arg0 & 0x7FFFFFFF) == ((s32)D_801AB748 & 0x7FFFFFFF)) {
            D_80040FA0[0].unk24E = 0x28;
        }
        if ((Obj80073EC8 *)arg1 != (Obj80073EC8 *)D_801AB748 + 1 && (arg0 & 0x7FFFFFFF) == ((s32)((Obj80073EC8 *)D_801AB748 + 1) & 0x7FFFFFFF)) {
            D_80040FA0[1].unk24E = 0x28;
        }
        func_80073EC8((Obj80073EC8 *)arg1, (Obj80073DE8 *)arg2, (s32)arg3, (s32)arg4);
    } else if ((Elem8007286C *)arg1 >= D_801A4C68 && (Elem8007286C *)arg1 <= &D_801A4C68[0x1FF]) {
        if (((Elem8007286C *)arg1)->unk14 != NULL && ((Elem8007286C *)arg1)->unk14->unk4 != NULL) {
            ((Elem8007286C *)arg1)->unk14->unk4(arg1, arg2, arg3, arg4, ((Obj80073DE8 *)arg2)->unk2);
        }
    } else if ((Elem8007229C *)arg1 >= D_801D4488 && (Elem8007229C *)arg1 <= &D_801D4488[D_801EC48C - 1]) {
        if (((Elem8007229C *)arg1)->unk2C != NULL && ((Elem8007229C *)arg1)->unk2C->unk4 != NULL) {
            ((Elem8007229C *)arg1)->unk2C->unk4(arg1, 0x8000, 0, arg2, arg3, arg4);
        }
    }
}

s32 func_80082194(Obj80083FDC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub80083FDC *arg4, s32 *arg5, s32 *arg6, s32 arg7) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub80083FDC sp28;
    s32 sp30;
    void *p;
    s32 bit;
    s32 scale;
    u32 flags;

    p = func_8006CBD4(arg0->unk8, (Sub8004DE88 *)arg0, arg1, arg2, &sp30);
    sp28.unk0 = arg4->unk0;
    while (p != NULL) {
        if ((Obj80073EC8 *)p >= (Obj80073EC8 *)D_801AB748 && (Obj80073EC8 *)p <= (Obj80073EC8 *)D_801AB748 + 1) {
            bit = 1 << ((Obj80073EC8 *)p - (Obj80073EC8 *)D_801AB748);
            if (arg7 & bit) {
                goto next;
            }
            arg7 |= bit;
        }
        func_80072E44(p, &sp18);
        sp20.unk0 = sp18.unk0 - arg0->unk0;
        sp20.unk2 = sp18.unk2 - arg0->unk2;
        sp20.unk4 = sp18.unk4 - arg0->unk4;
        scale = 0x1000 - ((SquareRoot0(sp30) << 12) / arg3);
        sp28.unk2 = (arg4->unk2 * scale) >> 12;
        sp28.unk4 = (arg4->unk4 * scale) >> 12;
        flags = *arg6;
        func_80085E54((s32)p, (u16 *)&sp18, flags & 0x3FF, (flags >> 10) & 0xFF, (flags >> 18) & 0x1F, 1);
        func_80082018(arg0->unk8, (s32)p, (s16 *)&sp28, (s16 *)&sp20, (u16 *)&sp18);
        func_800852B0(0, (Obj8008800C *)&sp18, (u32 *)arg5);
    next:
        p = func_8006C904(&sp30);
    }
    return arg7;
}

void func_80082384(Obj80082384 *arg0) {
    u8 count;

    count = arg0->unk21;
    if ((count % arg0->unk1E) == 0) {
        func_800861F4(arg0->unk8, arg0, &arg0->unk18, arg0->unk1F, count == arg0->unk20);
    }
    arg0->unk21++;
}

void func_800823F8(Obj80082384 *arg0, Sub80082384 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0->unk6 = 1;
    arg0->unk18 = *arg1;
    arg0->unk1F = arg3;
    arg0->unk21 = 0;
    arg0->unk14 = func_80082384;
    arg0->unk1E = arg4;
    arg0->unk20 = arg5;
    arg0->unk12 = (arg2 - 1) * arg4 + 1;
    func_80082384(arg0);
}

void func_8008246C(Obj800848F4 *arg0) {
    Sub8004DE88 sp30;
    s32 ret;
    s32 s;

    if (arg0->unk20.unk6 < 0x100) {
        if (arg0->unk12 < 2) {
            if (arg0->unk28.unk6 != 0) {
                sp30.unk0 = arg0->unk28.unk0 - arg0->unk0;
                sp30.unk2 = arg0->unk28.unk2 - arg0->unk2;
                sp30.unk4 = arg0->unk28.unk4 - arg0->unk4;
                ret = func_8006C810(arg0->unk8, (s32)arg0, (s32)&sp30, (Obj8006C810 *)&arg0->unk28);
                if (ret != 0) {
                    goto hit;
                }
            end_hit:
                if (arg0->unk28.unk6 != 0) {
                    if (arg0->unk28.unk6 == 2) {
                        s = (arg0->unk30 >> 17) & 0x3FF;
                        func_800856F8(0, &arg0->unk28, 0x28, s, s << 2, s >> 4, s >> 2, -s >> 8, -s >> 3, s >> 2, 0x41, 0);
                    } else {
                        func_800852B0(0, (Obj8008800C *)&arg0->unk28, &arg0->unk30);
                    }
                    *(Obj8004F0B8 *)&arg0->unk0 = arg0->unk28;
                    arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
                    func_80085E54(arg0->unk38, (u16 *)&arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                    func_80082018(arg0->unk8, arg0->unk38, (s16 *)&arg0->unk18, (s16 *)&arg0->unk20, (u16 *)&arg0->unk28);
                }
            }
            arg0->unk12 = arg0->unk1E - arg0->unk20.unk6;
            arg0->unk20.unk6 = arg0->unk12 + 0x100;
        } else {
            ret = func_8006C810(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, (Obj8006C810 *)&arg0->unk28);
            if (ret != 0) {
            hit:
                func_80085E54(ret, (u16 *)&arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_80082018(arg0->unk8, ret, (s16 *)&arg0->unk18, (s16 *)&arg0->unk20, (u16 *)&arg0->unk28);
                goto end_hit;
            }
            if (arg0->unk20.unk6 == 0) {
                arg0->unkB8.unk0 += arg0->unk20.unk0;
                arg0->unkB8.unk2 += arg0->unk20.unk2;
                arg0->unkB8.unk4 += arg0->unk20.unk4;
            } else {
                arg0->unk20.unk6--;
            }
            arg0->unk0 += arg0->unk20.unk0;
            arg0->unk2 += arg0->unk20.unk2;
            arg0->unk4 += arg0->unk20.unk4;
            arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
            return;
        }
    }
    if (arg0->unk20.unk6 > 0x100) {
        arg0->unkB8.unk0 += arg0->unk20.unk0;
        arg0->unkB8.unk2 += arg0->unk20.unk2;
        arg0->unkB8.unk4 += arg0->unk20.unk4;
        arg0->unk20.unk6--;
    }
}

void func_80082794(Obj80082794 *arg0) {
    Sub8004DE88 sp30;
    s32 ret;
    s32 s;

    if (arg0->unk12 < 2) {
        if (arg0->unk2E != 0) {
            sp30.unk0 = arg0->unk28.unk0 - arg0->unk0;
            sp30.unk2 = arg0->unk28.unk2 - arg0->unk2;
            sp30.unk4 = arg0->unk28.unk4 - arg0->unk4;
            ret = func_8006C810(arg0->unk8, (s32)arg0, (s32)&sp30, (Obj8006C810 *)&arg0->unk28);
            if (ret != 0) {
                goto hit;
            }
        end_hit:
            if (arg0->unk2E != 0) {
                if (arg0->unk2E == 2) {
                    s = (arg0->unk30 >> 17) & 0x3FF;
                    func_800856F8(0, (Obj8004F0B8 *)&arg0->unk28, 0x28, s, s << 2, s >> 4, s >> 2, -s >> 8, -s >> 3, s >> 2, 0x41, 0);
                } else {
                    func_800852B0(0, (Obj8008800C *)&arg0->unk28, &arg0->unk30);
                }
                func_80085E54(arg0->unk38, &arg0->unk28.unk0, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_80082018(arg0->unk8, arg0->unk38, &arg0->unk18, &arg0->unk20, &arg0->unk28.unk0);
            }
        }
        arg0->unk12 = 0;
        return;
    }
    ret = func_8006C810(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, (Obj8006C810 *)&arg0->unk28);
    if (ret != 0) {
    hit:
        func_80085E54(ret, &arg0->unk28.unk0, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
        func_80082018(arg0->unk8, ret, &arg0->unk18, &arg0->unk20, &arg0->unk28.unk0);
        goto end_hit;
    }
    func_80085620(0, (s32)arg0, arg0->unkB8, (s16)arg0->unkBA, (s16)arg0->unkBA >> 8, arg0->unk1E, (s16)arg0->unkBA >> 3);
    arg0->unk0 += arg0->unk20;
    arg0->unk2 += arg0->unk22;
    arg0->unk4 += arg0->unk24;
    arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
}

s32 func_800829FC(Obj80083808 *arg0, s32 arg1, s32 arg2, Obj8004F0B8 *arg3, Obj8004F0B8 *arg4, Obj8004F0B8 *arg5) {
    Obj8004F0B8 oldPos;
    Obj8004F0B8 accel;
    Obj8004F0B8 unused;
    Seg80086624 seg;
    s32 len;
    s32 x;
    s32 y;
    s32 z;
    s32 *hit;
    s32 ret;

    if (arg1 == 0) {
        accel = D_80039C78;
    } else {
        func_80014338(arg4, arg1, &accel);
    }
    *arg4 = accel;
    arg3->unk0 += accel.unk0;
    arg3->unk2 += accel.unk2;
    arg3->unk4 += accel.unk4;
    len = func_80014988(arg3->unk0, arg3->unk2, arg3->unk4);
    if (arg2 < len) {
        x = (arg3->unk0 * arg2) / len;
        y = (arg3->unk2 * arg2) / len;
        z = (arg3->unk4 * arg2) / len;
        arg3->unk0 = x;
        arg3->unk2 = y;
        arg3->unk4 = z;
    }
    oldPos = arg0->unk0;
    arg0->unk0.unk0 += arg3->unk0;
    arg0->unk0.unk2 += arg3->unk2;
    arg0->unk0.unk4 += arg3->unk4;
    seg.unk0 = oldPos.unk0;
    seg.unk4 = oldPos.unk2;
    seg.unk8 = oldPos.unk4;
    seg.unkC = arg0->unk0.unk0;
    seg.unk10 = arg0->unk0.unk2;
    seg.unk14 = arg0->unk0.unk4;
    hit = func_8006F798((Sub8004DE88 *)&seg, (Sub8004DE88 *)arg5, 6);
    if (hit != NULL) {
        return hit[1];
    }
    ret = func_8006C810(arg0->unk8, (s32)&oldPos, (s32)arg3, (Obj8006C810 *)arg5);
    if (ret != 0) {
        return ret;
    }
    arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
    return 0;
}

void func_80082C54(Obj80082C54 *arg0, Sub80082C54 *arg1, Obj8004F0B8 *arg2, void *arg3, Obj8004F0B8 *arg4) {
    Obj80082C54 *p;
    Obj8004F0B8 *vel;

    arg4->unk0 = -arg4->unk0;
    arg4->unk2 = -arg4->unk2;
    arg4->unk4 = -arg4->unk4;
    p = arg0->unk30;
    if (p == NULL) {
        vel = arg4;
    } else {
        vel = &p->unk1C;
        *arg2 = p->unk0;
        if (arg0 < p) {
            arg2->unk0 += p->unk1C.unk0;
            arg2->unk2 += p->unk1C.unk2;
            arg2->unk4 += p->unk1C.unk4;
        }
    }
    arg0->unk30 = func_8008514C(0, arg0, arg2, arg1->unk4, arg1->unk6, arg1->unk18, arg1->unk1C, arg4, vel, arg0->unkE);
    arg0->unk30->unk12 = arg1->unk1B;
}

void func_80082D70(Obj80084D44 *arg0) {
    Obj8004F0B8 sp28;
    Sub8004DE88 sp30;
    Obj8004F0B8 sp38;
    Obj8004F0B8 sp40;
    Obj8004F0B8 sp48;
    Obj8004F0B8 sp50;
    Obj8004F0B8 sp58;
    union {
        Obj8004F0B8 rot;
        Sub8008393C dmg;
    } sp60;
    Obj8004F0B8 sp68;
    Sub80082C54 *e;
    s32 accel;
    s32 i;
    s32 hit;
    s32 s;
    s32 s2;

    e = &D_8008BCB8[arg0->unk3C];
    if (arg0->unk38 == 10) {
        arg0->unk8 &= 0x7FFFFFFF;
    }
    if (arg0->unk38 >= e->unk0) {
        arg0->unkB8.unk0 = func_800132CC(arg0->unkB8.unk0, 0x400, 0x10);
        goto coast;
    }
    if (arg0->unk38 < arg0->unk3A) {
    coast:
        arg0->unk1E.unk2 += 8;
        if (arg0->unk1E.unk2 > e->unkE) {
            arg0->unk1E.unk2 = e->unkE;
        }
        accel = 0;
    } else {
        if (arg0->unk38 == arg0->unk3A) {
            if (arg0->unkB8.unk6 != 0) {
                func_8004CECC(2, &arg0->unk0, 0x6E, 0);
            }
        } else {
            func_8004CB3C(0xC, ((Elem80081FD0 *)arg0 - D_801B645C) + 0x2000, &arg0->unk0, &arg0->unk1E, 0x3C, 0xFA0, 0x10CC, 0, 0x1F4);
        }
        if (arg0->unk38 == arg0->unk3A + 6 && arg0->unk3C == 3) {
            i = 3;
            do {
                sp60.rot = arg0->unkB8;
                if (i < 2) {
                    sp60.rot.unk2 = (sp60.rot.unk2 + 0x1C0) % 0x1000;
                } else {
                    sp60.rot.unk2 = (sp60.rot.unk2 - 0x1C0) % 0x1000;
                }
                if (i & 1) {
                    sp60.rot.unk0 = (sp60.rot.unk0 - 0x200) % 0x1000;
                }
                sp50 = arg0->unk1E;
                func_80084D44(arg0->unk8, &arg0->unk18, (s32)arg0, &sp60.rot, &sp50, 0x30, 0, 1, arg0->unk34)->unkB8.unk6 = 0;
            } while (--i != -1);
            arg0->unk12 = 0;
            return;
        }
        accel = e->unkC;
        if (func_80072E44(arg0->unk34, &sp30) != 0 && !(arg0->unk3E & 2)) {
            sp58.unk0 = sp30.unk0 - arg0->unk26.unk0;
            sp58.unk2 = sp30.unk2 - arg0->unk26.unk2;
            sp58.unk4 = sp30.unk4 - arg0->unk26.unk4;
            arg0->unk26 = sp30;
            func_80015258(&arg0->unk0, 0, e->unkE, (s32 *)&sp30, (s32 *)&sp58, &sp68, 0, e->unk14);
            sp68.unk0 -= arg0->unk0.unk0;
            sp68.unk2 -= arg0->unk0.unk2;
            sp68.unk4 -= arg0->unk0.unk4;
            func_80014AE4(sp68.unk0, sp68.unk2, sp68.unk4, &sp38);
            if (func_800148E4(arg0->unkB8.unk0, sp38.unk0, e->unk12) != 0 &&
                func_800148E4(arg0->unkB8.unk2, sp38.unk2, e->unk12) != 0) {
                arg0->unk3E |= 1;
            } else if (arg0->unk3E & 1) {
                arg0->unk3E |= 2;
            }
        } else {
            sp38.unk0 = arg0->unkB8.unk0;
            sp38.unk2 = arg0->unkB8.unk2;
            if (rand() < 0xCCD) {
                sp38.unk0 += (rand() & 0x3F) - 0x20;
                sp38.unk2 += (rand() & 0x3F) - 0x20;
            }
        }
        arg0->unkB8.unk0 = func_800132CC(arg0->unkB8.unk0, sp38.unk0, e->unk10);
        arg0->unkB8.unk2 = func_800132CC(arg0->unkB8.unk2, sp38.unk2, e->unk10);
        sp38.unk0 = -arg0->unkB8.unk0;
        sp38.unk2 = arg0->unkB8.unk2;
        func_80014774(&sp38, &sp40);
    }
    sp28 = arg0->unk0;
    hit = func_800829FC((Obj80083808 *)arg0, accel, e->unkE, &arg0->unk1E, &sp40, &sp48);
    if (hit != 0) {
        func_80085E54(hit, (u16 *)&sp48, e->unk24 & 0x3FF, (e->unk24 >> 10) & 0xFF, (e->unk24 >> 18) & 0x1F, 1);
        func_80082018(arg0->unk8, hit, (s16 *)&arg0->unk18, (s16 *)&arg0->unk1E, (u16 *)&sp48);
        if ((Elem8007712C *)hit >= (Elem8007712C *)D_801EC494 &&
            (Elem8007712C *)hit <= &((Elem8007712C *)D_801EC494)[0xFF] &&
            (((Elem8007712C *)hit)->unk0->unkE & 1)) {
            s = (e->unk20 >> 17) & 0x3FF;
            s2 = s >> 2;
            func_80085838(0, &sp48, s2, e->unk16, 0x28, s2, s2 << 2, s >> 3, s2 << 1, 0x40);
        }
        func_800852B0(0, (Obj8008800C *)&sp48, &e->unk20);
        if (arg0->unk3C >= 2 && arg0->unk3C < 8) {
            sp60.dmg = *(Sub8008393C *)&arg0->unk18;
            sp60.dmg.unk2 >>= 3;
            sp60.dmg.unk4 >>= 2;
            func_800861F4(0, (Obj80082384 *)&sp48, (Sub80082384 *)&sp60.dmg, 5, 1);
        }
        if (accel != 0) {
            func_80082C54((Obj80082C54 *)arg0, e, &sp28, &sp48, &sp40);
        }
        arg0->unk12 = 0;
    } else {
        if (arg0->unk12 == 0) {
            func_800852B0(0, (Obj8008800C *)arg0, &e->unk20);
            arg0->unk12 = 0;
        }
        if (accel != 0) {
            arg0->unkC6 = arg0->unkC6 == 0;
            func_800842F8(0, (Obj80083FDC *)arg0, e->unk8, e->unkA, 0, arg0->unkE)->unk12 = 0;
            if (D_801ADA34[0] & 1) {
                func_80082C54((Obj80082C54 *)arg0, e, &sp28, arg0, &sp40);
            }
            if ((D_801ADA34[0] & 7) == 0) {
                func_800889D8((s32)arg0->unk34, 1, arg0->unk8 | 0x80000000);
            }
        } else {
            arg0->unkC6 = 0;
        }
    }
    arg0->unk38++;
}

void func_800834F4(Obj8004F0B8 *arg0, s32 arg1, s32 arg2, Obj8004F0B8 *arg3) {
    s32 dx;
    s32 dz;
    s32 dy;

    dx = abs(arg0->unk0);
    dy = abs(arg0->unk2);
    dz = abs(arg0->unk4);
    if (dx < dz) {
        dx = dz;
    }
    arg1 = (dx >> 1) / arg1;
    arg2 = dy / arg2;
    if (arg1 < arg2) {
        arg1 = arg2;
    }
    arg1++;
    arg3->unk6 = arg1;
    arg3->unk0 = arg0->unk0 / arg1;
    arg3->unk2 = arg0->unk2 / arg1;
    arg3->unk4 = arg0->unk4 / arg1;
}

s32 func_800835B4(Obj80083808 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 sp18[2];
    Obj8004F0B8 sp28;
    s32 count;
    s32 ret;

    sp18[0].unk0 = arg0->unk0.unk0 - arg3;
    sp18[0].unk4 = arg0->unk0.unk4 - arg3;
    sp18[0].unk2 = arg0->unk0.unk2 - (arg4 >> 1);
    sp18[1].unk0 = arg0->unk0.unk0 + arg3;
    sp18[1].unk4 = arg0->unk0.unk4 + arg3;
    sp18[1].unk2 = arg0->unk0.unk2 + (arg4 >> 1);
    sp28 = arg0->unk0;
    sp28.unk2 += arg4 >> 1;
    count = arg2->unk6;
    do {
        sp18[0].unk0 += arg2->unk0;
        sp18[1].unk0 += arg2->unk0;
        sp28.unk0 += arg2->unk0;
        sp18[0].unk2 += arg2->unk2;
        sp18[1].unk2 += arg2->unk2;
        sp28.unk2 += arg2->unk2;
        sp18[0].unk4 += arg2->unk4;
        sp18[1].unk4 += arg2->unk4;
        sp28.unk4 += arg2->unk4;
        if (func_800700F0(sp18, (s32)arg2, NULL, -1, 6) != NULL) {
            ret = -1;
            goto hit;
        }
        ret = func_8006C898(arg0->unk8, (s32)&sp28, arg3, arg4);
        if (ret != 0) {
        hit:
            arg0->unk0 = sp28;
            arg0->unk0.unk2 -= arg4 >> 1;
            return ret;
        }
    } while (--count != 0);
    arg0->unk0.unk0 += arg1->unk0;
    arg0->unk0.unk2 += arg1->unk2;
    arg0->unk0.unk4 += arg1->unk4;
    arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
    return 0;
}

void func_80083808(Obj80083808 *arg0) {
    u8 unused[0x28];
    Elem80083808 *e;

    arg0->unkC6 = arg0->unkC6 == 0;
    e = &D_8008BE70[arg0->unk2E];
    if (func_800835B4(arg0, &arg0->unk1E, &arg0->unk26, e->unk0, e->unk2) != 0) {
    explode:
        func_8004CDE8(7, 0, (Obj8004F0B8 *)arg0, 0x7F, 0x2EE0, 0x36B0, 0);
        arg0->unk8 &= 0x7FFFFFFF;
        func_800823F8((Obj80082384 *)arg0, &arg0->unk18, e->unk6, e->unk7, e->unk8, 0);
    } else if (arg0->unk12 == 0) {
        goto explode;
    } else {
        func_80055BA0(0, (Obj80083FDC *)arg0, 0, arg0->unkE, 0xFFFF, e->unk9, e->unk4);
        func_800842F8(0, (Obj80083FDC *)arg0, 0x23, 0x1F4, 0, arg0->unkE)->unk12 = 0;
    }
}

void func_8008393C(Obj80084FF4 *arg0) {
    Obj8004F0B8 unused;
    Obj8004F0B8 sp20;
    Sub8008393C sp28;
    Fx8008393C sp30;
    s32 ret;
    s32 i;

    arg0->unkBC += 0x80;
    if (arg0->unk12 == 0 && arg0->unk26.unk6 != 0) {
        goto explode;
    }
    ret = func_8006C810(arg0->unk8, (s32)arg0, (s32)&arg0->unk1E, (Obj8006C810 *)&arg0->unk26);
    if (ret != 0) {
        func_80085E54(ret, (u16 *)&arg0->unk26, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
        func_80082018(arg0->unk8, ret, (s16 *)&arg0->unk18, (s16 *)&arg0->unk1E, (u16 *)&arg0->unk26);
        func_80085E54(arg0->unk38, (u16 *)&arg0->unk26, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
        sp28 = *(Sub8008393C *)&arg0->unk18;
        sp28.unk2 >>= 3;
        sp28.unk4 >>= 2;
        func_800861F4(0, (Obj80082384 *)&arg0->unk26, (Sub80082384 *)&sp28, 5, 1);
    explode:
        sp30 = *(Fx8008393C *)&arg0->unk30;
        func_800852B0(0, (Obj8008800C *)arg0, (u32 *)&sp30);
        sp30.unkA = 7;
        sp30.unk1B = 0x1F;
        i = 4;
        do {
            sp20.unk0 = arg0->unk0.unk0 + func_80014D78(1000) - 500;
            sp20.unk2 = arg0->unk0.unk2 + func_80014D78(1000) - 500;
            sp20.unk4 = arg0->unk0.unk4 + func_80014D78(1000) - 500;
            sp30.unkD = i * 2;
            func_800852B0(0, (Obj8008800C *)&sp20, (u32 *)&sp30);
        } while (--i != 0);
        arg0->unk12 = 0;
        return;
    }
    arg0->unk0.unk0 += arg0->unk1E.unk0;
    arg0->unk0.unk2 += arg0->unk1E.unk2;
    arg0->unk0.unk4 += arg0->unk1E.unk4;
    arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
    if (arg0->unkBE != 0) {
        func_800842F8(0, (Obj80083FDC *)arg0, 0x24, 0xB4, 0x64, arg0->unkE)->unk12 = 0;
        func_800842F8(0, (Obj80083FDC *)arg0, 0x24, 0xDC, 0x64, arg0->unkE)->unk12 = 0;
    } else if ((arg0->unk12 & 3) == 0) {
        func_800852B0(0, (Obj8008800C *)arg0, &D_8008C2B0);
    }
}

void func_80083C04(Obj800851A8 *arg0) {
    arg0->unk0 += arg0->unk1C;
    arg0->unk2 += arg0->unk1E;
    arg0->unk4 += arg0->unk20;
    arg0->unkB8 += arg0->unk24;
    arg0->unkBA += arg0->unk26;
    arg0->unkBC += arg0->unk28;
    arg0->unkC0 += arg0->unk18;
    arg0->unkC1 += arg0->unk19;
    arg0->unkC2 += arg0->unk1A;
}

void func_80083C98(Obj800852B0 *arg0) {
    Sub800852B0 *e;

    if (arg0->unk1C == 0) {
        arg0->unk6 = 0;
        e = &D_8008BC80[arg0->unk18];
        if (arg0->unk1B != 7) {
            func_80055BA0(0, (Obj80083FDC *)arg0, 0, arg0->unkE,
                          D_8008B664[arg0->unk1B].unk3, D_8008B664[arg0->unk1B].unk0,
                          (e->unk4[arg0->unk1A] * arg0->unkBA) >> 10);
        }
        arg0->unk1A += arg0->unk19;
        arg0->unkB8 += arg0->unk19;
    } else {
        arg0->unk1C--;
    }
}

void func_80083D84(Obj80083D84 *arg0) {
    arg0->unkBA = (arg0->unk1E * arg0->unk1A) >> 12;
    arg0->unk1A += arg0->unk1C;
    if (arg0->unk1A <= 0) {
        arg0->unk12 = 0;
    } else {
        arg0->unk1C += D_8008C1E6[arg0->unk19].unk0;
    }
}

void func_80083DF0(Obj80085394 *arg0) {
    arg0->unkBA += arg0->unk18;
    arg0->unk18 += arg0->unk1A;
    if ((s16)arg0->unkBA <= arg0->unk1C) {
        arg0->unk12 = 0;
    }
}

void func_80083E30(Obj80085394 *arg0) {
    arg0->unkBC += arg0->unk1A;
    if ((s16)arg0->unkBC < arg0->unk20) {
    stop:
        arg0->unk12 = 0;
        return;
    }
    arg0->unkBA += arg0->unk18;
    if ((s16)arg0->unkBA <= 0) {
        goto stop;
    }
    arg0->unk1A += arg0->unk1E;
    arg0->unk18 += arg0->unk1C;
}

void func_80083EB0(Obj80087A24_fdat202 *arg0) {
    arg0->unkBE += arg0->unk1E;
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

void func_80083F6C(Obj80085510 *arg0) {
    arg0->unk0 += arg0->unk18;
    arg0->unk2 += arg0->unk1A;
    arg0->unk4 += arg0->unk1C;
    arg0->unkC6 += arg0->unk20;
    arg0->unkC8 += arg0->unk22;
    arg0->unkCA += arg0->unk24;
    arg0->unk1A += 6;
}

void func_80083FDC(Obj80083FDC *arg0) {
    u8 col[4];
    s32 prev;
    s32 t;
    u16 cur;
    Elem80083FDC *e;

    arg0->unkC4 += arg0->unk24;
    arg0->unkC6 += arg0->unk24;
    arg0->unkC8 += arg0->unk24;
    e = &D_8008BE80[arg0->unk2D];
    arg0->unkCC += e->unk26;
    arg0->unkCD += e->unk27;
    cur = arg0->unkC4;
    arg0->unkCE += e->unk28;
    arg0->unk24 += e->unk6;
    prev = arg0->unk2A << 16;
    arg0->unk2A = cur;
    if (arg0->unk18.unk0 != 0) {
        arg0->unk20 = func_80082194(arg0, prev >> 18, (s16)cur >> 2, (s16)e->unk8 >> 2,
                                    &arg0->unk18, &e->unkC, &e->unk10, arg0->unk20);
    }
    if (arg0->unk26 > 0) {
        if (e->unk1A[3] != 0xFF) {
            t = (arg0->unk12 << 12) / arg0->unk2C;
            LoadAverageCol(e->unk1A, e->unk1E, t, 0x1000 - t, col);
            func_80055BA0(0, arg0, 0, arg0->unkE, 0xFFFF, col, arg0->unk26);
        }
        arg0->unk26 += arg0->unk28;
        arg0->unk28 += e->unk18;
        func_800842F8(0, arg0, e->unk2C, arg0->unk26 >> 1, 0, arg0->unkE)->unk12 = 0;
    }
}

void func_800841C0(Obj80085394 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk8 = arg1;
    arg0->unk0 = *(Obj8004F0B8 *)arg2;
    arg0->unk0.unk6 = 0;
    arg0->unkC = -1;
    arg0->unk10 = 0;
    arg0->unk11 = 0xFF;
    arg0->unk12 = -1;
    arg0->unk14 = NULL;
    if (arg3 == -1) {
        arg0->unkE = func_8006D990(-1, (Obj8008800C *)arg0);
    } else {
        arg0->unkE = arg3;
    }
}

void func_80084248(Obj80084248 *arg0, s32 arg1, s32 arg2, Obj8004F0B8 *arg3) {
    arg0->unk10 = 0;
    arg0->unkDC = 0;
    arg0->unkB8 = *arg3;
    arg0->unkC0 = arg1;
    arg0->unkC2 = arg2;
    arg0->unkC4 = arg0->unkC6 = arg0->unkC8 = 0;
}

void func_80084288(Obj80084288 *arg0, s32 arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, Sub80084288 *arg4) {
    arg0->unk10 = 4;
    arg0->unkB8 = arg1;
    arg0->unkBA = 0;
    arg0->unkBC = *arg2;
    arg0->unkC4 = *arg3;
    arg0->unkCC = *arg4;
}

Obj800842F8 *func_800842F8(s32 arg0, Obj80083FDC *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Obj80085394 *obj;

    obj = func_80088928(0);
    if (obj == &D_8008A7A4) {
        return (Obj800842F8 *)obj;
    }
    func_800841C0(obj, arg0, (s32)arg1, arg5);
    obj->unk10 = 2;
    obj->unkB8 = arg2;
    obj->unkBA = arg3;
    obj->unkBC = arg4;
    obj->unk14 = NULL;
    return (Obj800842F8 *)obj;
}

Obj800843A4 *func_800843A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, Sub80084288 *arg6) {
    Obj800843A4 *obj;

    obj = (Obj800843A4 *)func_80088928(0);
    if (obj == (Obj800843A4 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, arg0, arg1, arg5);
    obj->unk10 = 6;
    obj->unkBC = arg2;
    obj->unkBE = arg3;
    obj->unkC0 = arg4;
    obj->unkB8 = *arg6;
    obj->unk14 = NULL;
    return obj;
}

Obj80084470 *func_80084470(s32 arg0, s32 arg1, Obj8004F0B8 *arg2, s32 arg3, Sub80084288 *arg4, s32 arg5) {
    Obj80084470 *obj;

    obj = (Obj80084470 *)func_80088928(0);
    if (obj == (Obj80084470 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, arg0, arg1, -1);
    obj->unk10 = 1;
    obj->unkB8 = *arg2;
    obj->unkC0 = *arg4;
    obj->unkC4 = arg3;
    obj->unkC6 = arg5;
    obj->unk14 = NULL;
    return obj;
}

s32 func_80084558(Obj80084FF4 *arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3, s32 arg4, Obj8004F0B8 *arg5) {
    Obj8004F0B8 unused;
    Seg80086624 seg;
    Obj8004F0B8 *off;
    Elem80086624 **hit;
    s32 len;
    s32 n;
    s32 x;
    s32 y;
    s32 z;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 max;
    s32 v;
    s32 axis;
    s32 num;
    s32 den;
    s16 r;

    off = (Obj8004F0B8 *)arg2;
    len = SquareRoot0(arg1->unk0 * arg1->unk0 + arg1->unk2 * arg1->unk2 + arg1->unk4 * arg1->unk4);
    if (len == 0) {
        arg0->unk12 = 0;
        return;
    }
    n = arg4 / len + 1;
    seg.unk0 = x = arg0->unk0.unk0;
    seg.unk4 = y = arg0->unk0.unk2;
    seg.unk8 = z = arg0->unk0.unk4;
    if (arg3 != 0) {
        seg.unk0 = x - ((off->unk0 * arg3) >> 12);
        seg.unk4 = y - ((off->unk2 * arg3) >> 12);
        seg.unk8 = z - ((off->unk4 * arg3) >> 12);
    }
    if (arg4 > 15000) {
        Seg80086624 *p;

        p = &seg;
        dx = arg1->unk0 * n;
        dy = arg1->unk2 * n;
        dz = arg1->unk4 * n;
        seg.unkC = arg0->unk0.unk0 + (dx >> 1);
        seg.unk10 = arg0->unk0.unk2 + (dy >> 1);
        seg.unk14 = arg0->unk0.unk4 + (dz >> 1);
        hit = (Elem80086624 **)func_8006F798((Sub8004DE88 *)p, (Sub8004DE88 *)arg5, 6);
        if (hit == NULL) {
            seg.unk0 = seg.unkC;
            seg.unk4 = seg.unk10;
            seg.unk8 = seg.unk14;
            seg.unkC = arg0->unk0.unk0 + dx;
            seg.unk10 = arg0->unk0.unk2 + dy;
            seg.unk14 = arg0->unk0.unk4 + dz;
            hit = (Elem80086624 **)func_8006F798((Sub8004DE88 *)p, (Sub8004DE88 *)arg5, 6);
            if (hit != NULL) {
                goto found;
            }
            goto miss;
        }
    } else {
        seg.unkC = arg0->unk0.unk0 + arg1->unk0 * n;
        seg.unk10 = arg0->unk0.unk2 + arg1->unk2 * n;
        seg.unk14 = arg0->unk0.unk4 + arg1->unk4 * n;
        hit = (Elem80086624 **)func_8006F798((Sub8004DE88 *)&seg, (Sub8004DE88 *)arg5, 6);
        if (hit == NULL) {
            goto miss;
        }
    }
found:
    if (hit[0]->unkE & 1) {
        arg5->unk6 = 2;
    } else {
        arg5->unk6 = 1;
    }
    if (arg1->unk0 >= 0) {
        v = arg1->unk0;
    } else {
        v = -arg1->unk0;
    }
    max = v;
    axis = 0;
    if (arg1->unk2 >= 0) {
        v = arg1->unk2;
    } else {
        v = -arg1->unk2;
    }
    if (max < v) {
        max = v;
        axis = 1;
    }
    if (arg1->unk4 >= 0) {
        v = arg1->unk4;
    } else {
        v = -arg1->unk4;
    }
    if (max < v) {
        num = arg5->unk4 - arg0->unk0.unk4;
        den = arg1->unk4;
    calc:
        r = num / den;
        arg0->unk12 = r;
        if (r < 0) {
            arg0->unk12 = 0;
        }
    } else {
        if (axis != 0) {
            num = arg5->unk2 - arg0->unk0.unk2;
            den = arg1->unk2;
        } else {
            num = arg5->unk0 - arg0->unk0.unk0;
            den = arg1->unk0;
        }
        goto calc;
    }
    return (s32)hit[1];
miss:
    arg5->unk6 = 0;
    arg0->unk12 = n;
    return 0;
}

Obj800848F4 *func_800848F4(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14) {
    Obj8004F0B8 sp18;
    Obj800848F4 *obj;

    obj = (Obj800848F4 *)func_80088928(1);
    if (obj == (Obj800848F4 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, (s32)arg0, (s32)arg2, -1);
    obj->unk10 = 1;
    obj->unkB8 = *arg2;
    obj->unkC0 = *(Sub80084288 *)arg7;
    obj->unkC4 = arg6;
    obj->unkC6 = arg8;
    VectorNormalSS(arg3, &sp18);
    if (arg13 != 0) {
        sp18.unk0 += (rand() & arg13) - (arg13 >> 1);
        sp18.unk2 += (rand() & arg13) - (arg13 >> 1);
        sp18.unk4 += (rand() & arg13) - (arg13 >> 1);
    }
    obj->unk20.unk0 = (sp18.unk0 * arg4) >> 12;
    obj->unk20.unk2 = (sp18.unk2 * arg4) >> 12;
    obj->unk20.unk4 = (sp18.unk4 * arg4) >> 12;
    obj->unk18 = *(Sub80082384 *)arg1;
    obj->unk30 = *arg11;
    obj->unk34 = *arg12;
    obj->unk1E = obj->unk20.unk6 = arg9;
    obj->unk28.unk6 = 0;
    if (arg9 == 0) {
        obj->unk6 = 1;
    }
    obj->unk14 = func_8008246C;
    obj->unk38 = func_80084558((Obj80084FF4 *)obj, &obj->unk20, (s32)&sp18, arg10, arg5, &obj->unk28);
    func_8008246C(obj);
    func_8004CECC(arg14, arg2, 0x5A, 0);
    return obj;
}

Obj80084B48 *func_80084B48(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 *arg10, s32 *arg11, s32 arg12, s32 arg13) {
    Obj8004F0B8 sp18;
    Obj80084B48 *obj;

    obj = (Obj80084B48 *)func_80088928(1);
    if (obj == (Obj80084B48 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, (s32)arg0, (s32)arg2, -1);
    obj->unk10 = 2;
    obj->unkB8 = arg6;
    obj->unkBA = arg7;
    obj->unkBC = 100;
    VectorNormalSS(arg3, &sp18);
    if (arg12 != 0) {
        sp18.unk0 += (rand() & arg12) - (arg12 >> 1);
        sp18.unk2 += (rand() & arg12) - (arg12 >> 1);
        sp18.unk4 += (rand() & arg12) - (arg12 >> 1);
    }
    obj->unk20.unk0 = (sp18.unk0 * arg4) >> 12;
    obj->unk20.unk2 = (sp18.unk2 * arg4) >> 12;
    obj->unk20.unk4 = (sp18.unk4 * arg4) >> 12;
    obj->unk18 = *(Sub80082384 *)arg1;
    obj->unk30 = *arg10;
    obj->unk34 = *arg11;
    obj->unk1E = arg8;
    obj->unk28.unk6 = 0;
    obj->unk14 = func_80082794;
    obj->unk38 = func_80084558((Obj80084FF4 *)obj, &obj->unk20, (s32)&sp18, arg9, arg5, &obj->unk28);
    func_80082794((Obj80082794 *)obj);
    func_8004CECC(arg13, arg2, 0x5A, 0);
    return obj;
}

Obj80084D44 *func_80084D44(s32 arg0, Sub80082384 *arg1, s32 arg2, Obj8004F0B8 *arg3, Obj8004F0B8 *arg4, s32 arg5, s32 arg6, s32 arg7, void *arg8) {
    Obj80084D44 *obj;

    obj = (Obj80084D44 *)func_80088928(1);
    if (obj == (Obj80084D44 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, arg0, arg2, -1);
    func_80084248((Obj80084248 *)obj, arg5, 0, arg3);
    obj->unk1E = *arg4;
    obj->unk18 = *arg1;
    obj->unk3C = arg6;
    obj->unk34 = arg8;
    obj->unk30 = 0;
    obj->unk38 = 0;
    obj->unk3A = arg7;
    obj->unk3E = 0;
    func_80072E44(arg8, &obj->unk26);
    obj->unkC6 = rand() & 1;
    obj->unk12 = D_8008BCBA[arg6].unk0;
    obj->unk14 = func_80082D70;
    return obj;
}

Obj80083808 *func_80084EA4(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, Obj8004F0B8 *arg4, s32 arg5, s32 arg6, s32 arg7) {
    Obj80083808 *obj;
    Elem80083808 *e;

    obj = (Obj80083808 *)func_80088928(1);
    if (obj == (Obj80083808 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, (s32)arg0, (s32)arg2, -1);
    func_80084248((Obj80084248 *)obj, arg5, 0, arg3);
    obj->unk1E = *arg4;
    obj->unk18 = *(Sub80082384 *)arg1;
    obj->unk2E = arg6;
    obj->unk12 = arg7;
    obj->unkC6 = rand() & 1;
    e = &D_8008BE70[arg6];
    func_800834F4(arg4, e->unk0, e->unk2, &obj->unk26);
    obj->unk14 = func_80083808;
    func_8004CECC(0, arg2, 0x78, 0);
    return obj;
}

Obj80084FF4 *func_80084FF4(s32 arg0, Sub80082384 *arg1, u32 *arg2, u32 *arg3, s32 arg4, Obj8004F0B8 *arg5, Obj8004F0B8 *arg6, s32 arg7, s32 arg8) {
    Obj80084FF4 *obj;

    obj = (Obj80084FF4 *)func_80088928(1);
    if (obj == (Obj80084FF4 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, arg0, arg4, -1);
    func_80084248((Obj80084248 *)obj, arg7, 0, arg5);
    obj->unkC6 = rand() & 1;
    obj->unkBE = arg7 != 0x37;
    obj->unk18 = *arg1;
    obj->unk30 = *arg2;
    obj->unk34 = *arg3;
    obj->unk1E.unk6 = 0;
    obj->unk1E = *arg6;
    obj->unk38 = func_80084558(obj, &obj->unk1E, 0, 0, arg8, &obj->unk26);
    obj->unk14 = func_8008393C;
    return obj;
}

Obj80082C54 *func_8008514C(s32 arg0, Obj80082C54 *arg1, Obj8004F0B8 *arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, Obj8004F0B8 *arg7, Obj8004F0B8 *arg8, s32 arg9) {
    Obj8008514C *obj;

    obj = (Obj8008514C *)func_80088928(0);
    if (obj == (Obj8008514C *)&D_8008A7A4) {
        return (Obj80082C54 *)obj;
    }
    func_800841C0((Obj80085394 *)obj, arg0, (s32)arg1, arg9);
    obj->unk10 = 1;
    obj->unkB8 = *arg2;
    obj->unkC4 = arg3;
    obj->unkC6 = arg4;
    obj->unkC0 = *(Sub80084288 *)arg5;
    obj->unk18 = *(Sub80084288 *)arg6;
    obj->unk1C = *arg7;
    obj->unk24 = *arg8;
    obj->unk14 = func_80083C04;
    return (Obj80082C54 *)obj;
}

Obj800852B0 *func_800852B0(s32 arg0, Obj8008800C *arg1, u32 *arg2) {
    Obj800852B0 *obj;
    Elem800852B0 *e;
    Sub800852B0 *e2;
    u32 t;
    u32 n;

    if ((*arg2 & 7) == 7 || (obj = (Obj800852B0 *)func_80088928(0)) == (Obj800852B0 *)&D_8008A7A4) {
        return (Obj800852B0 *)&D_8008A7A4;
    }
    if ((*arg2 & 0xF8000000) != 0xF8000000) {
        e = &D_8008BC44[*arg2 >> 27];
        func_8004CECC(e->unk0, (Obj8004F0B8 *)arg1, e->unk4, e->unk6);
    }
    e2 = &D_8008BC80[*arg2 & 7];
    func_800841C0((Obj80085394 *)obj, arg0, (s32)arg1, -1);
    obj->unk10 = 2;
    obj->unkB8 = e2->unk0;
    obj->unk18 = *arg2 & 7;
    t = *arg2 >> 17;
    obj->unkBC = 100;
    obj->unkBA = t & 0x3FF;
    obj->unk1B = (*arg2 >> 10) & 7;
    obj->unk19 = (*arg2 >> 3) & 3;
    n = (*arg2 >> 13) & 0xF;
    obj->unk1C = n;
    obj->unk12 = ((*arg2 >> 5) & 0x1F) + n - 1;
    if (obj->unk1C != 0) {
        obj->unk6 = 1;
    }
    obj->unk14 = func_80083C98;
    obj->unk1A = 0;
    return obj;
}

void func_8008544C(s32 arg0, Obj8008800C *arg1, s32 arg2, s32 arg3, u32 *arg4) {
    Obj8004F0B8 sp10;
    u32 sp18;
    s32 range;

    range = arg2 * 2;
    if (arg3 != 0) {
        func_800852B0(arg0, arg1, arg4);
        if (arg3 > 0) {
            sp18 = *arg4 | 0xF8001C00;
            do {
                sp10.unk0 = arg1->unk0 + func_80014D78(range) - arg2;
                sp10.unk2 = arg1->unk2 + func_80014D78(range) - arg2;
                sp10.unk4 = arg1->unk4 + func_80014D78(range) - arg2;
                func_800852B0(arg0, (Obj8008800C *)&sp10, &sp18);
            } while (--arg3 != 0);
        }
    }
}

Obj80085534 *func_80085534(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj80085534 *obj;
    Elem80085534 *e;

    obj = (Obj80085534 *)func_80088928(0);
    if (obj != (Obj80085534 *)&D_8008A7A4) {
        func_800841C0((Obj80085394 *)obj, arg0, arg1, -1);
        obj->unk10 = 2;
        obj->unkB8 = arg2;
        obj->unkBA = 0;
        obj->unkBC = 0;
        obj->unk18 = 0;
        obj->unk1E = arg4;
        obj->unk19 = arg3;
        e = &D_8008C1E0[arg3];
        obj->unk1A = e->unk2;
        obj->unk1C = e->unk4;
        obj->unk12 = e->unk0;
        obj->unk14 = func_80083D84;
        func_80083D84((Obj80083D84 *)obj);
    }
    return obj;
}

Obj80085394 *func_80085620(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Obj80085394 *obj;

    obj = func_80088928(0);
    if (obj != &D_8008A7A4) {
        func_800841C0(obj, arg0, arg1, -1);
        obj->unk10 = 2;
        obj->unkB8 = arg2;
        obj->unkBA = arg3;
        obj->unkBC = 0;
        obj->unk1C = arg6;
        obj->unk18 = arg4;
        obj->unk1A = arg5;
        obj->unk14 = func_80083DF0;
        func_80083DF0(obj);
    }
    return obj;
}

Obj80085394 *func_800856F8(s32 arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    Obj80085394 *obj;

    obj = func_80088928(0);
    if (obj == &D_8008A7A4) {
        return obj;
    }
    func_800841C0(obj, arg0, (s32)arg1, -1);
    if (arg10 != -1) {
        func_8004CDE8(arg10, arg11, arg1, (arg6 >> 3) + 0x32, 0x14D5, 0x1A0A, 0x10 - (arg6 >> 3));
    }
    obj->unk10 = 5;
    obj->unkB8 = arg2;
    obj->unkBA = arg3;
    obj->unkBC = arg4;
    obj->unkBE = 0x64;
    obj->unk18 = arg5;
    obj->unk1A = arg6;
    obj->unk1C = arg7;
    obj->unk1E = arg8;
    obj->unk20 = arg9;
    obj->unk14 = func_80083E30;
    return obj;
}

void func_80085838(s32 arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    Obj8004F0B8 sp30;
    s32 range;
    s32 v1;
    s32 v2;

    sp30.unk2 = arg1->unk2;
    range = arg2 * 2;
    for (arg3--; arg3 != -1; arg3--) {
        sp30.unk0 = arg1->unk0 + func_80014D78(range) - arg2;
        sp30.unk4 = arg1->unk4 + func_80014D78(range) - arg2;
        v1 = arg5 + func_80014D78(arg7);
        v2 = arg6 + func_80014D78(arg8);
        func_800856F8(arg0, &sp30, arg4, v1, v2, v1 >> 3, v2 >> 2, (-v1) >> 6, -(v2 / ((rand() & 7) + 0x1B)), v2 >> 2, arg9, 0);
        arg9 = -1;
    }
}

Obj8008597C *func_8008597C(s32 arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3, s32 arg4, Obj8004F0B8 *arg5, Obj8004F0B8 *arg6, Sub80084288 *arg7, Sub80084288 *arg8) {
    Obj8008597C *obj;

    obj = (Obj8008597C *)func_80088928(0);
    if (obj == (Obj8008597C *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, arg0, (s32)arg1, -1);
    obj->unk10 = 6;
    obj->unkBC = arg2;
    obj->unkBE = arg3;
    obj->unkC0 = 100;
    obj->unkB8 = *arg7;
    obj->unk18 = *arg5;
    obj->unk18.unk6 = arg4;
    obj->unk20 = *arg6;
    obj->unk28 = *arg8;
    obj->unk14 = func_80083EB0;
    return obj;
}

Obj80085ACC *func_80085ACC(s32 arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Sub80085ACC *arg3, Obj8004F0B8 *arg4, Obj8004F0B8 *arg5, s32 arg6, s32 arg7) {
    Obj80085ACC *obj;

    obj = (Obj80085ACC *)func_80088928(0);
    if (obj == (Obj80085ACC *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, arg0, (s32)arg1, arg7);
    obj->unk10 = 3;
    obj->unkB8 = *arg3;
    obj->unkC6 = *arg2;
    obj->unkCE = arg6;
    obj->unk18 = *arg4;
    obj->unk20 = *arg5;
    obj->unk14 = func_80083F6C;
    return obj;
}

s32 func_80085C28(s32 arg0) {
    return ((rand() * arg0) >> 15) - (arg0 >> 1);
}

void func_80085C64(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 a;
    s32 b;
    s32 c;
    s32 avg;
    s32 max;
    s32 min;
    s32 diff;

    a = *arg0;
    b = *arg1;
    c = *arg2;
    avg = (a + b + c) / 3;
    if (a > b) {
        max = a;
        min = b;
    } else {
        max = b;
        min = a;
    }
    if (max < c) {
        max = c;
    }
    if (c < min) {
        min = c;
    }
    diff = max - min;
    *arg0 = func_80085C28(diff) + avg;
    *arg1 = func_80085C28(diff) + avg;
    *arg2 = func_80085C28(diff) + avg;
}

void func_80085D48(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 avg;
    s32 max;
    s32 min;
    s32 diff;

    a = *arg0;
    b = *arg1;
    c = *arg2;
    d = *arg3;
    avg = (a + b + c + d) >> 2;
    if (a > b) {
        max = a;
        min = b;
    } else {
        max = b;
        min = a;
    }
    if (max < c) {
        max = c;
    }
    if (max < d) {
        max = d;
    }
    if (c < min) {
        min = c;
    }
    if (d < min) {
        min = d;
    }
    diff = max - min;
    *arg0 = func_80085C28(diff) + avg;
    *arg1 = func_80085C28(diff) + avg;
    *arg2 = func_80085C28(diff) + avg;
    *arg3 = func_80085C28(diff) + avg;
}

void func_80085E54(s32 arg0, u16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Elem80085E54 arr[65];
    Obj8004F0B8 sp840;
    Obj8004F0B8 sp848;
    Obj8004F0B8 sp850;
    Obj8004F0B8 sp858;
    Sub8004F1D4 sp860;
    Elem80085E54 *p;
    Obj80085ACC *obj;
    s32 i;
    s32 val;

    if (arg4 > 64) {
        arg4 = 64;
    }
    if ((Obj80085E54 *)arg0 >= (Obj80085E54 *)D_801AB748 && (Obj80085E54 *)arg0 <= (Obj80085E54 *)D_801AB748 + 1) {
        if (((Obj80085E54 *)arg0)->unk32 & 1) {
            return;
        }
        if (func_800554F8(((Obj80085E54 *)arg0)->unk60, ((Obj80085E54 *)arg0)->unkE + 0x80, &((Obj80085E54 *)arg0)->unk8, &((Obj80085E54 *)arg0)->unk10, arg4, (s32)arr) == 0) {
            return;
        }
    spawn:
        val = func_8006D990(-1, (Obj8008800C *)arg1);
        p = arr;
        for (i = arg4; --i != -1; ) {
            if (p->unkC != -1) {
                sp850.unk0 = func_80014DAC(50);
                sp850.unk2 = func_80014DAC(50) - 35;
                sp850.unk4 = func_80014DAC(50);
                sp858.unk0 = func_80014DAC(128);
                sp858.unk2 = func_80014DAC(128);
                sp858.unk4 = func_80014DAC(128);
                sp848.unk0 = rand() & 0xFFF;
                sp848.unk2 = rand() & 0xFFF;
                sp848.unk4 = rand() & 0xFFF;
                if (arg5 == 0) {
                    arg1 = (u16 *)&p->unk4;
                }
                obj = func_80085ACC(arg0, (Obj8004F0B8 *)arg1, &sp848, &p->unk10.sub, &sp850, &sp858, arg2, val);
                obj->unk12 = func_80014DAC(arg3 >> 2) + arg3;
            }
            p++;
        }
    } else if ((Elem8007286C *)arg0 >= D_801A4C68 && (Elem8007286C *)arg0 <= &D_801A4C68[0x1FF]) {
        if (func_800554F8(((Obj80085E54_B *)arg0)->unk10, ((Obj80085E54_B *)arg0)->unk6 + 0xA0, &((Obj80085E54_B *)arg0)->unk0, &((Obj80085E54_B *)arg0)->unk8, arg4, (s32)arr) != 0) {
            goto spawn;
        }
    } else if ((Elem8007229C *)arg0 >= D_801D4488 && (Elem8007229C *)arg0 <= &D_801D4488[D_801EC48C - 1]) {
        if (((Elem8007229C *)arg0)->unk30_17 == 0) {
            return;
        }
        sp860.unk0 = sp860.unk4 = 0;
        sp860.unk2 = ((Elem8007229C *)arg0)->unk16 << 10;
        if (func_800554F8(NULL, ((Elem8007229C *)arg0)->unk1E + 0x104, (Sub8004F1D4 *)&((Elem8007229C *)arg0)->unk10, &sp860, arg4, (s32)arr) == 0) {
            return;
        }
        p = arr;
        for (i = arg4; --i != -1; ) {
            if (p->unkC != -1) {
                if (p->unk10.uv.unkA == 0) {
                    func_80085D48(&p->unk10.uv.unk0, &p->unk10.uv.unk4, &p->unk10.uv.unk8, &p->unk10.uv.unkC);
                    func_80085D48(&p->unk10.uv.unk1, &p->unk10.uv.unk5, &p->unk10.uv.unk9, &p->unk10.uv.unkD);
                } else {
                    func_80085C64(&p->unk10.uv.unk0, &p->unk10.uv.unk4, &p->unk10.uv.unk8);
                    func_80085C64(&p->unk10.uv.unk1, &p->unk10.uv.unk5, &p->unk10.uv.unk9);
                }
            }
            p++;
        }
        goto spawn;
    }
}

Obj800861F4 *func_800861F4(s32 arg0, Obj80082384 *arg1, Sub80082384 *arg2, s32 arg3, s32 arg4) {
    Obj800861F4 *obj;
    Elem80083FDC *e;

    obj = (Obj800861F4 *)func_80088928(1);
    if (obj == (Obj800861F4 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, arg0, (s32)arg1, -1);
    obj->unk10 = 4;
    e = &D_8008BE80[arg3];
    obj->unkB8 = e->unk0;
    if (e->unk0 == 0xFF) {
        obj->unk6 = 1;
    }
    obj->unkBA = 0;
    obj->unkBC = rand() & 0xFFF;
    obj->unkBE = rand() & 0xFFF;
    obj->unkC0 = rand() & 0xFFF;
    obj->unkC4 = obj->unkC6 = obj->unkC8 = e->unk2;
    obj->unkCC = e->unk22;
    if (arg4 != 0) {
        obj->unk18.s = *arg2;
        obj->unk26 = e->unk14;
        obj->unk28 = e->unk16;
    } else {
        obj->unk18.b = 0;
        obj->unk26 = obj->unk28 = 0;
    }
    obj->unk20 = 0;
    obj->unk2D = arg3;
    obj->unk24 = e->unk4;
    obj->unk2A = 0;
    obj->unk2C = obj->unk12 = e->unk1;
    obj->unk14 = func_80083FDC;
    return obj;
}

void func_80086388(void) {
    Elem80081FD0 *p;
    s32 i;

    p = D_801B645C;
    i = 0x100;
    do {
        if (p->unk6 >= 0 && p->unkC >= 0 && p->unk14 != NULL) {
            p->unk14(p);
        }
        p++;
    } while (--i != 0);

    p = D_801B645C;
    i = 0x100;
    do {
        if (p->unkC >= 0 && p->unk6 >= 0) {
            if (p->unk12 != -1) {
                if (--p->unk12 == -1) {
                    p->unk6 = -1;
                }
            }
        }
        p->unkC = p->unk6;
        p++;
    } while (--i != 0);
}

void func_80086480(Obj80087A24 *arg0) {
    arg0->unkBE += arg0->unk1E;
    arg0->unkB8 -= arg0->unk28;
    arg0->unkB9 -= arg0->unk29;
    arg0->unkBA -= arg0->unk2A;
}

Obj800864C4 *func_800864C4(Obj8004F0B8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, Sub80084288 *arg5, Sub80084288 *arg6, s32 arg7) {
    Obj800864C4 *obj;

    obj = (Obj800864C4 *)func_80088928(0);
    if (obj == (Obj800864C4 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, 0, (s32)arg0, -1);
    obj->unk10 = 6;
    obj->unkBC = arg1;
    obj->unkBE = arg2;
    obj->unkC0 = 100;
    obj->unkB8 = *arg5;
    if (arg7 != 0) {
        obj->unk0.unk0 += (rand() & arg7) - (arg7 >> 1);
        obj->unk0.unk2 += (rand() & arg7) - (arg7 >> 1);
        obj->unk0.unk4 += (rand() & arg7) - (arg7 >> 1);
    }
    obj->unk28 = *arg6;
    obj->unk1E = arg3;
    obj->unk12 = arg4;
    obj->unk14 = func_80086480;
    return obj;
}

void func_80086624(Obj80086624 *arg0) {
    Sub8004DE88 old;
    Seg80086624 seg;
    Elem80086624 **hit;
    s32 ret;

    ret = func_8006C810(arg0->unk8, (s32)arg0, (s32)&arg0->unk1E, (Obj8006C810 *)&arg0->unk26);
    if (ret == 0) {
        old = arg0->unk0;
        arg0->unk20 += 8;
        if (arg0->unk20 > 500) {
            arg0->unk20 = 500;
        }
        arg0->unk0.unk0 += arg0->unk1E;
        arg0->unk0.unk2 += arg0->unk20;
        arg0->unk0.unk4 += arg0->unk22;
        arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
        seg.unk0 = old.unk0;
        seg.unk4 = old.unk2;
        seg.unk8 = old.unk4;
        seg.unkC = arg0->unk0.unk0;
        seg.unk10 = arg0->unk0.unk2;
        seg.unk14 = arg0->unk0.unk4;
        hit = (Elem80086624 **)func_8006F798((Sub8004DE88 *)&seg, (Sub8004DE88 *)&arg0->unk26, 6);
        if (hit == NULL) {
            return;
        }
        if (hit[0]->unkE & 1) {
            arg0->unk2C = 2;
        } else {
            arg0->unk2C = 1;
        }
        ret = (s32)hit[1];
    }

    func_80085E54(ret, &arg0->unk26.unk0, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
    func_80082018(arg0->unk8, ret, &arg0->unk18, &arg0->unk1E, &arg0->unk26.unk0);
    if (arg0->unk2C == 2) {
        func_800856F8(0, (Obj8004F0B8 *)&arg0->unk26, 0x28, 0xC0, 0x300, 0xC, 0x30, -1, -0x18, 0x30, 0x41, 0);
    }
    if (arg0->unk2C == 1) {
        func_800852B0(0, (Obj8008800C *)&arg0->unk26, &arg0->unk30);
    }
    arg0->unk12 = 0;
}

Obj80086848 *func_80086848(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Sub80082384 *arg3, s32 arg4, s32 arg5, Obj8004F0B8 *arg6) {
    Obj8004F0B8 sp10;
    Obj8004F0B8 sp18;
    Obj8004F0B8 sp20;
    Obj8004F0B8 sp28;
    Obj80086848 *obj;
    Elem80086848 *e;
    s32 i;
    Obj80073138 *p;

    p = arg0;
    sp18 = p->unk10;
    sp18.unk0 = 0x100 - sp18.unk0;
    e = &D_8008B734[arg4];
    i = e->unk8;
    while (--i != -1) {
        obj = (Obj80086848 *)func_80088928(1);
        if (obj == (Obj80086848 *)&D_8008A7A4) {
            return obj;
        }
        func_800841C0((Obj80085394 *)obj, (s32)arg0, (s32)arg1, -1);
        sp28 = *arg6;
        sp28.unk0 = 0;
        obj->unk10 = 2;
        obj->unkB8 = 0x11A;
        obj->unkBA = 0x38;
        obj->unkBC = 100;
        obj->unk18 = *arg3;
        obj->unk30 = e->unk10;
        obj->unk34 = e->unk14;
        obj->unk14 = func_80086624;
        sp28 = sp18;
        sp28.unk0 += rand() & 0x1FF;
        sp28.unk2 = (sp28.unk2 + (e->unkC + ((e->unkA >> 1) - (rand() & e->unkA)))) & 0xFFF;
        func_80014774(&sp28, &sp20);
        VectorNormalSS(&sp20, &sp10);
        obj->unk1E = ((sp10.unk0 * e->unk0) >> 12) + ((p->unk8.unk0 - p->unk20.unk0) >> 2);
        obj->unk20 = ((sp10.unk2 * e->unk0) >> 12) + ((p->unk8.unk2 - p->unk20.unk2) >> 2);
        obj->unk22 = ((sp10.unk4 * e->unk0) >> 12) + ((p->unk8.unk4 - p->unk20.unk4) >> 2);
        obj->unk2C = 0;
        obj->unk12 = e->unk4;
    }
    func_8004CECC(e->unk6, arg1, 0x5A, 0);
    return obj;
}

void func_80086B18(Obj80086E68 *arg0) {
    Sub8004DE88 sp30;
    Sub8008393C sp38;
    s32 ret;
    s32 s;

    if (arg0->unk12 == 0) {
        if (arg0->unk26.unk6 != 0) {
            sp30.unk0 = arg0->unk26.unk0 - arg0->unk0.unk0;
            sp30.unk2 = arg0->unk26.unk2 - arg0->unk0.unk2;
            sp30.unk4 = arg0->unk26.unk4 - arg0->unk0.unk4;
            if (func_8006C810(arg0->unk8, (s32)arg0, (s32)&sp30, (Obj8006C810 *)&arg0->unk26) != 0) {
                goto hit;
            }
        end_hit:
            if (arg0->unk26.unk6 != 0) {
                if (arg0->unk26.unk6 == 2) {
                    s = (arg0->unk30 >> 17) & 0x3FF;
                    func_800856F8(0, &arg0->unk26, 0x28, s, s << 2, s >> 4, s >> 2, -s >> 8, -s >> 3, s >> 2, 0x41, 0);
                }
                if (arg0->unk26.unk6 == 1) {
                    if (arg0->unkC4 == 0x22) {
                        sp38 = *(Sub8008393C *)&arg0->unk18;
                        sp38.unk2 >>= 3;
                        sp38.unk4 >>= 2;
                        func_800861F4(0, (Obj80082384 *)&arg0->unk26, (Sub80082384 *)&sp38, 0xB, 1);
                    } else {
                        func_800852B0(0, (Obj8008800C *)&arg0->unk26, &arg0->unk30);
                    }
                }
                arg0->unk0 = arg0->unk26;
                arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
                func_80085E54(arg0->unk38, (u16 *)&arg0->unk26, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_80082018(arg0->unk8, arg0->unk38, (s16 *)&arg0->unk18, (s16 *)&arg0->unk1E, (u16 *)&arg0->unk26);
            }
        }
    } else {
    hit:
        ret = func_8006C810(arg0->unk8, (s32)arg0, (s32)&arg0->unk1E, (Obj8006C810 *)&arg0->unk26);
        if (ret != 0) {
            func_80085E54(ret, (u16 *)&arg0->unk26, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
            func_80082018(arg0->unk8, ret, (s16 *)&arg0->unk18, (s16 *)&arg0->unk1E, (u16 *)&arg0->unk26);
            goto end_hit;
        }
    }
    if (arg0->unk1E.unk6-- < 0) {
        arg0->unkB8.unk0 += arg0->unk1E.unk0;
        arg0->unkB8.unk2 += arg0->unk1E.unk2;
        arg0->unkB8.unk4 += arg0->unk1E.unk4;
    }
    arg0->unk0.unk0 += arg0->unk1E.unk0;
    arg0->unk0.unk2 += arg0->unk1E.unk2;
    arg0->unk0.unk4 += arg0->unk1E.unk4;
    arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
    if (arg0->unkC4 == 0x22) {
        func_80055BA0(0, (Obj80083FDC *)arg0, 0, 0x258, 0xFFFF, (u8 *)D_8008B664, 0x1F4);
    }
}

Obj80086E68 *func_80086E68(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, s32 arg5) {
    Obj8004F0B8 sp18;
    Obj80086E68 *obj;
    Elem80086E68 *e;

    obj = (Obj80086E68 *)func_80088928(1);
    if (obj == (Obj80086E68 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, (s32)arg0, (s32)arg1, -1);
    obj->unk18 = *(Sub80082384 *)arg3;
    e = &D_8008B674[arg5];
    obj->unk30 = e->unk10;
    obj->unk34 = e->unk14;
    obj->unk14 = func_80086B18;
    obj->unk10 = 1;
    obj->unkB8 = *arg1;
    obj->unkC0 = e->unkC;
    obj->unkC4 = e->unk6;
    obj->unkC6 = e->unk4;
    VectorNormalSS(arg2, &sp18);
    if (e->unk2 != 0) {
        sp18.unk0 += (rand() & e->unk2) - (e->unk2 >> 1);
        sp18.unk2 += (rand() & e->unk2) - (e->unk2 >> 1);
        sp18.unk4 += (rand() & e->unk2) - (e->unk2 >> 1);
    }
    obj->unk1E.unk0 = (sp18.unk0 * e->unk0) >> 12;
    obj->unk1E.unk2 = (sp18.unk2 * e->unk0) >> 12;
    obj->unk1E.unk4 = (sp18.unk4 * e->unk0) >> 12;
    obj->unk26.unk6 = 0;
    obj->unk38 = func_80084558((Obj80084FF4 *)obj, &obj->unk1E, (s32)&sp18, e->unk8, arg4, &obj->unk26);
    obj->unk1E.unk6 = 2;
    func_8004CECC(e->unkA, arg1, 0x7F, 0);
    return obj;
}

void func_800870C0(Obj80087410 *arg0) {
    Sub8004DE88 sp30;
    Elem80087410 *e;
    s32 ret;
    s32 s;

    e = &D_8008B764[arg0->unk1E];
    if (arg0->unk12 == 0) {
        if (arg0->unk28.unk6 != 0) {
            sp30.unk0 = arg0->unk28.unk0 - arg0->unk0.unk0;
            sp30.unk2 = arg0->unk28.unk2 - arg0->unk0.unk2;
            sp30.unk4 = arg0->unk28.unk4 - arg0->unk0.unk4;
            if (func_8006C810(arg0->unk8, (s32)arg0, (s32)&sp30, (Obj8006C810 *)&arg0->unk28) != 0) {
                goto hit;
            }
        end_hit:
            if (arg0->unk28.unk6 != 0) {
                if (arg0->unk28.unk6 == 2) {
                    s = (arg0->unk30 >> 17) & 0x3FF;
                    func_800856F8(0, &arg0->unk28, 0x28, s, s << 2, s >> 4, s >> 2, -s >> 8, -s >> 3, s >> 2, 0x41, 0);
                }
                if (arg0->unk28.unk6 == 1) {
                    if (e->unkC == 1) {
                        func_800852B0(0, (Obj8008800C *)&arg0->unk28, &arg0->unk30);
                    } else {
                        func_8008544C(0, (Obj8008800C *)&arg0->unk28, e->unkD, e->unkC, &arg0->unk30);
                    }
                }
                arg0->unk0 = arg0->unk28;
                arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
                func_80085E54(arg0->unk38, (u16 *)&arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_80082018(arg0->unk8, arg0->unk38, (s16 *)&arg0->unk18, (s16 *)&arg0->unk20, (u16 *)&arg0->unk28);
                arg0->unk12 = 0;
            }
        }
    } else {
    hit:
        ret = func_8006C810(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, (Obj8006C810 *)&arg0->unk28);
        if (ret != 0) {
            func_80085E54(ret, (u16 *)&arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
            func_80082018(arg0->unk8, ret, (s16 *)&arg0->unk18, (s16 *)&arg0->unk20, (u16 *)&arg0->unk28);
            goto end_hit;
        }
    }
    arg0->unk0.unk0 += arg0->unk20.unk0;
    arg0->unk0.unk2 += arg0->unk20.unk2;
    arg0->unk0.unk4 += arg0->unk20.unk4;
    arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
    if (e->unkF_0 != 0) {
        func_800843A4(0, (s32)arg0, D_8008B9E4[e->unkF_2].unk0, D_8008B9E4[e->unkF_2].unk2, 100, arg0->unkE, &e->unk1C)->unk12 = 0;
    }
    if (e->unk10 != 0) {
        arg0->unkB8++;
    }
    if (e->unk12 != 0) {
        arg0->unkBA += e->unk12;
    }
}

Obj80087410 *func_80087410(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, s32 arg5) {
    Obj8004F0B8 sp20;
    Obj80087410 *obj;
    Elem80087410 *e;
    s32 i;

    e = &D_8008B764[arg5];
    for (i = 0; i < (s32)e->unkE; i++) {
        obj = (Obj80087410 *)func_80088928(1);
        if (obj == (Obj80087410 *)&D_8008A7A4) {
            return obj;
        }
        func_800841C0((Obj80085394 *)obj, (s32)arg0, (s32)arg1, -1);
        obj->unk1E = arg5;
        obj->unk18 = *(Sub80082384 *)arg3;
        obj->unk30 = e->unk20;
        obj->unk34 = e->unk24;
        obj->unk20.unk6 = arg4 / e->unk0;
        obj->unk14 = func_800870C0;
        obj->unk10 = 2;
        obj->unkB8 = e->unk6;
        obj->unkBA = e->unk4;
        obj->unkBC = 100;
        VectorNormalSS(arg2, &sp20);
        if (e->unk2 > 0) {
            sp20.unk0 += (rand() & e->unk2) - (e->unk2 >> 1);
            sp20.unk2 += (rand() & e->unk2) - (e->unk2 >> 1);
            sp20.unk4 += (rand() & e->unk2) - (e->unk2 >> 1);
        }
        obj->unk20.unk0 = (sp20.unk0 * e->unk0) >> 12;
        obj->unk20.unk2 = (sp20.unk2 * e->unk0) >> 12;
        obj->unk20.unk4 = (sp20.unk4 * e->unk0) >> 12;
        obj->unk28.unk6 = 0;
        obj->unk38 = func_80084558((Obj80084FF4 *)obj, &obj->unk20, (s32)&sp20, e->unk8, arg4, &obj->unk28);
        if (e->unkF_0 != 0) {
            func_800843A4(0, (s32)obj, D_8008B9E4[e->unkF_2].unk0, D_8008B9E4[e->unkF_2].unk2, 100, obj->unkE, &e->unk1C)->unk12 = 0;
        }
    }
    func_8004CECC(e->unkA, arg1, 100, 0);
}

void func_800876DC(Obj800876DC *arg0) {
    Sub8004DE88 sp30;
    Sub80084288 sp38;
    Sub80084288 sp40;
    Sub8008393C sp48;
    Obj8004F0B8 sp50;
    s32 type;
    Tbl8007AFC8 *e;
    s32 ret;
    s32 s;
    s32 i;
    s32 param;
    s32 spr;

    type = arg0->unk1E;
    e = &D_8008BA04[type];
    if (type < 6) {
        arg0->unkC6 = !arg0->unkC6;
    }
    if (type == 6) {
        arg0->unkCC.unk0[0] -= 4;
        arg0->unkCC.unk0[1] -= 4;
        arg0->unkCC.unk0[2] -= 4;
    }
    if (type == 7) {
        arg0->unkCC.unk0[0] -= 12;
        arg0->unkCC.unk0[1] -= 12;
        arg0->unkCC.unk0[2] -= 12;
    }
    if (arg0->unk12 == 0) {
        if (arg0->unk28.unk6 != 0) {
            sp30.unk0 = arg0->unk28.unk0 - arg0->unk0.unk0;
            sp30.unk2 = arg0->unk28.unk2 - arg0->unk0.unk2;
            sp30.unk4 = arg0->unk28.unk4 - arg0->unk0.unk4;
            if (func_8006C810(arg0->unk8, (s32)arg0, (s32)&sp30, (Obj8006C810 *)&arg0->unk28) != 0) {
                goto hit;
            }
        end_hit:
            if (arg0->unk28.unk6 != 0) {
                if (arg0->unk28.unk6 == 2) {
                    s = (arg0->unk30 >> 17) & 0x3FF;
                    func_800856F8(0, &arg0->unk28, 0x28, s, s << 2, s >> 4, s >> 2, -s >> 8, -s >> 3, s >> 2, 0x41, 0);
                }
                if (arg0->unk28.unk6 == 1) {
                    if (e->unk17 != 0) {
                        param = 5;
                        sp48 = *(Sub8008393C *)&arg0->unk18;
                        if (type == 6) {
                            param = 0x11;
                        }
                        sp48.unk2 >>= 3;
                        sp48.unk4 >>= 2;
                        func_800861F4(0, (Obj80082384 *)&arg0->unk28, (Sub80082384 *)&sp48, param, 1);
                    } else if (e->unk18 != 0) {
                        func_800842F8(0, (Obj80083FDC *)&arg0->unk28, 0x23, e->unk18 << 6, 0, arg0->unkE)->unk12 = ((arg0->unk30 >> 5) & 0x1F) - 2;
                    }
                    if (type == 6) {
                        i = 0xF;
                        do {
                            sp50.unk0 = ((rand() * 0x40) >> 15) - 0x20;
                            sp50.unk2 = ((rand() * 0x28) >> 15) - 0x28;
                            sp50.unk4 = ((rand() * 0x40) >> 15) - 0x20;
                            func_80088840(&arg0->unk28, &sp50);
                        } while (--i != -1);
                    }
                    func_8008544C(0, (Obj8008800C *)&arg0->unk28, e->unkB, e->unkA, &arg0->unk30);
                }
                arg0->unk0 = arg0->unk28;
                arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
                func_80085E54(arg0->unk38, (u16 *)&arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_80082018(arg0->unk8, arg0->unk38, (s16 *)&arg0->unk18, (s16 *)&arg0->unk20, (u16 *)&arg0->unk28);
                arg0->unk12 = 0;
            }
        }
    } else {
    hit:
        ret = func_8006C810(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, (Obj8006C810 *)&arg0->unk28);
        if (ret != 0) {
            func_80085E54(ret, (u16 *)&arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
            func_80082018(arg0->unk8, ret, (s16 *)&arg0->unk18, (s16 *)&arg0->unk20, (u16 *)&arg0->unk28);
            goto end_hit;
        }
    }
    arg0->unk0.unk0 += arg0->unk20.unk0;
    arg0->unk0.unk2 += arg0->unk20.unk2;
    arg0->unk0.unk4 += arg0->unk20.unk4;
    arg0->unkE = func_8006D990(arg0->unkE, (Obj8008800C *)arg0);
    if (e->unkC != 0) {
        func_80055BA0(0, (Obj80083FDC *)arg0, 0, arg0->unkE, 0xFFFF, e->unk10, e->unkC);
    }
    if (type == 6) {
        spr = 0x127;
    } else {
        spr = 0x125;
    }
    sp38.unk0[0] = sp38.unk0[1] = sp38.unk0[2] = 0x48;
    sp40.unk0[0] = sp40.unk0[1] = sp40.unk0[2] = 8;
    func_800864C4(&arg0->unk0, spr, e->unk19, e->unk1A, e->unk1B, &sp38, &sp40, e->unk13);
}

static const Sub80084288 D_8004BD84 = { { 0x80, 0x80, 0x80, 0 } };

Obj800876DC *func_80087BB8(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, s32 arg5, s32 arg6, Obj8004F0B8 *arg7) {
    Obj8004F0B8 sp18;
    Obj800876DC *obj;
    Tbl8007AFC8 *e;

    e = &D_8008BA04[arg5];
    obj = (Obj800876DC *)func_80088928(1);
    if (obj == (Obj800876DC *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, (s32)arg0, (s32)arg1, -1);
    if (arg5 < 6) {
        func_80084248((Obj80084248 *)obj, e->unk6, 0, arg7);
        obj->unkC6 = rand() & 1;
    } else {
        Obj8004F0B8 sp20;
        Sub80084288 sp28;

        sp28 = D_8004BD84;
        sp20.unk0 = sp20.unk2 = sp20.unk4 = e->unk2;
        func_80084288((Obj80084288 *)obj, e->unk6, arg7, &sp20, &sp28);
        obj->unk11 = 1;
    }
    obj->unk1E = arg5;
    obj->unk18 = *(Sub80082384 *)arg3;
    obj->unk20.unk6 = arg4 / e->unk0;
    obj->unk14 = func_800876DC;
    obj->unk30 = e->unk1C;
    obj->unk34 = e->unk20;
    VectorNormalSS(arg2, &sp18);
    obj->unk20.unk0 = (sp18.unk0 * e->unk0) >> 12;
    obj->unk20.unk2 = (sp18.unk2 * e->unk0) >> 12;
    obj->unk20.unk4 = (sp18.unk4 * e->unk0) >> 12;
    obj->unk28.unk6 = 0;
    obj->unk38 = func_80084558((Obj80084FF4 *)obj, &obj->unk20, (s32)&sp18, 0, arg4, &obj->unk28);
    func_8004CECC(e->unk8, arg1, 100, 0);
}

void func_80087DE8(Obj8008800C *arg0) {
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
    arg0->unk0 += arg0->unk24.unk0;
    arg0->unk2 += arg0->unk24.unk2 - ((rand() * 0x30) >> 15);
    arg0->unk4 += arg0->unk24.unk4;
    arg0->unkE = func_8006D990(arg0->unkE, arg0);
    arg0->unkBC += arg0->unk1A;
    arg0->unkBE += arg0->unk1C;
    if (arg0->unk1E != 0) {
        arg0->unkB8.b[0] -= arg0->unk1E;
        arg0->unkB8.b[1] -= arg0->unk1E;
        arg0->unkB8.b[2] -= arg0->unk1E;
    }
}

Obj80088840 *func_80087EE0(Obj8008800C *arg0, Sub8008800C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Sub80084288 sp10 = { { 0x80, 0x80, 0x80, 0 } };
    Obj80088840 *obj;

    obj = (Obj80088840 *)func_80088928(0);
    if (obj == (Obj80088840 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, 0, (s32)arg0, -1);
    obj->unk10 = 6;
    obj->unkBE = arg3 * 3;
    obj->unkBC = arg4;
    obj->unkC0 = 100;
    obj->unkB8 = sp10;
    obj->unk24 = *(Obj8004F0B8 *)arg1;
    obj->unk24.unk6 = 0xC;
    obj->unk1A = arg2;
    obj->unk1C = arg3;
    obj->unk1E = arg5;
    obj->unk14 = func_80087DE8;
}

void func_8008800C(Obj8008800C *arg0) {
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
    arg0->unkE = func_8006D990(arg0->unkE, arg0);
    func_80087EE0(arg0, &arg0->unk24, arg0->unk1A, arg0->unk1C, arg0->unk1E, arg0->unk20);
}

Obj80088084 *func_80088084(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3) {
    Obj80088084 *obj;

    obj = (Obj80088084 *)func_80088928(0);
    if (obj == (Obj80088084 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, 0, (s32)arg0, -1);
    obj->unk6 = 1;
    obj->unk24 = *arg1;
    obj->unk14 = func_8008800C;
    obj->unk24.unk6 = arg2;
    switch (arg3) {
        case 1:
            obj->unk1C = 0x14;
            obj->unk1A = 1;
            obj->unk1E = 8;
            obj->unk20 = 0;
            func_8004CECC(0x34, arg0, 0x78, 0);
            break;
        case 3:
            obj->unk1C = 0xE;
            obj->unk1E = 0x126;
            obj->unk1A = 0;
            obj->unk20 = 0xA;
            func_8004CECC(0x34, arg0, 0x50, 0);
            break;
    }
    return obj;
}

void func_800881B4(Obj8008800C *arg0) {
    s32 ret;
    u32 flags;
    u32 flags2;
    s16 *vel;
    u16 *pos;

    if (arg0->unk12 < 2) {
        arg0->unk12 = 0;
        return;
    }
    vel = &arg0->unk1E;
    pos = &arg0->unk24.unk2;
    ret = func_8006C810(arg0->unk8, (s32)arg0, (s32)vel, (Obj8006C810 *)pos);
    if (ret != 0) {
        flags = arg0->unk34;
        func_80085E54(ret, pos, flags & 0x3FF, (flags >> 10) & 0xFF, (flags >> 18) & 0x1F, 1);
        func_80082018(arg0->unk8, ret, &arg0->unk18, vel, pos);
        flags2 = arg0->unk34;
        func_80085E54(arg0->unk38, pos, flags2 & 0x3FF, (flags2 >> 10) & 0xFF, (flags2 >> 18) & 0x1F, 1);
        func_800852B0(0, arg0, &arg0->unk30);
        arg0->unk12 = 0;
        return;
    }
    arg0->unk0 += arg0->unk1E;
    arg0->unk2 += arg0->unk20;
    arg0->unk4 += arg0->unk22;
    arg0->unkE = func_8006D990(arg0->unkE, arg0);
}

Obj80088300 *func_80088300(Sub80082384 *arg0, u32 *arg1, u32 *arg2, Obj8004F0B8 *arg3, Obj8004F0B8 *arg4, Obj8004F0B8 *arg5, s32 arg6) {
    Obj80088300 *obj;
    s32 flag;

    obj = (Obj80088300 *)func_80088928(1);
    if (obj == (Obj80088300 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, 0, (s32)arg3, -1);
    flag = (rand() >> 10) >= 30;
    func_80084248((Obj80084248 *)obj, flag + 0x39, 0, arg5);
    if (flag != 0) {
        func_8004CECC(0x33, arg3, 0x5A, 0x12C);
    }
    obj->unk18 = *arg0;
    obj->unk30 = *arg1;
    obj->unk34 = *arg2;
    obj->unk1E = *arg4;
    obj->unk12 = arg6;
    obj->unk14 = func_800881B4;
    return obj;
}

void func_80088444(Obj8008800C *arg0) {
    arg0->unk0 += arg0->unk24.unk0;
    arg0->unk2 += arg0->unk24.unk2;
    arg0->unk4 += arg0->unk24.unk4;
    arg0->unkE = func_8006D990(arg0->unkE, arg0);
    arg0->unkB8.h = ((0xC0 - arg0->unk2A) & 3) + 0x11C;
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

Obj800884DC *func_800884DC(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1) {
    Obj800884DC *obj;

    obj = (Obj800884DC *)func_80088928(0);
    if (obj == (Obj800884DC *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, 0, (s32)arg0, -1);
    obj->unk10 = 2;
    obj->unkB8 = 0x11C;
    obj->unkBA = 0x100;
    obj->unkBC = 0x64;
    obj->unk14 = func_80088444;
    obj->unk24 = *arg1;
    obj->unk24.unk6 = 4;
    return obj;
}

void func_800885A0(Obj8008800C *arg0) {
    if (arg0->unk2A < 15) {
        arg0->unkB8.b[0] -= 8;
        arg0->unkB8.b[1] -= 8;
        arg0->unkB8.b[2] -= 8;
    } else if (arg0->unkB8.b[0] < 0x70) {
        arg0->unkB8.b[0] += 8;
        arg0->unkB8.b[1] += 8;
        arg0->unkB8.b[2] += 8;
    }
    arg0->unk0 += arg0->unk24.unk0;
    arg0->unk2 += arg0->unk24.unk2;
    arg0->unk4 += arg0->unk24.unk4;
    arg0->unkE = func_8006D990(arg0->unkE, arg0);
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

Obj80088840 *func_8008868C(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1, s32 arg2) {
    Obj80088840 *obj = (Obj80088840 *)func_80088928(0);
    Sub80084288 sp10 = { { 0, 0, 0, 0 } };

    if (obj == (Obj80088840 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, 0, (s32)arg0, -1);
    obj->unk10 = 6;
    obj->unkBC = (rand() & 1) + 0x118;
    obj->unkBE = 0xB00;
    obj->unkC0 = 0x64;
    obj->unkB8 = sp10;
    obj->unk14 = func_800885A0;
    obj->unk24 = *arg1;
    obj->unk24.unk6 = arg2;
    return obj;
}

void func_80088790(Obj8008800C *arg0) {
    arg0->unk0 += arg0->unk24.unk0;
    arg0->unk2 += arg0->unk24.unk2;
    arg0->unk4 += arg0->unk24.unk4;
    arg0->unkE = func_8006D990(arg0->unkE, arg0);
    arg0->unkBE += 2;
    arg0->unkB8.b[0] -= 2;
    arg0->unkB8.b[1] -= 4;
    arg0->unkB8.b[2] -= 4;
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

Obj80088840 *func_80088840(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1) {
    Obj80088840 *obj;

    obj = (Obj80088840 *)func_80088928(0);
    if (obj == (Obj80088840 *)&D_8008A7A4) {
        return obj;
    }
    func_800841C0((Obj80085394 *)obj, 0, (s32)arg0, -1);
    obj->unk10 = 6;
    obj->unkBC = 0x11B;
    obj->unkBE = 0x50;
    obj->unkC0 = 0x64;
    obj->unkB8 = D_8008C2B4;
    obj->unk11 = 1;
    obj->unk14 = func_80088790;
    obj->unk24 = *arg1;
    obj->unk24.unk6 = 0x14;
    return obj;
}

Obj80085394 *func_80088928(s32 arg0) {
    Elem80081FD0 *p;
    s32 i;

    p = D_801B645C;
    i = 0x100;
    do {
        if (p->unk6 == -1) {
            return (Obj80085394 *)p;
        }
        p++;
    } while (--i != 0);
    if (arg0 == 1) {
        p = D_801B645C;
        i = 0x100;
        do {
            if (p->unk14 == (void (*)())func_80083F6C || p->unk14 == (void (*)())func_80083EB0 || p->unk14 == (void (*)())func_80087DE8 || p->unk14 == (void (*)())func_800885A0) {
                return (Obj80085394 *)p;
            }
            p++;
        } while (--i != 0);
    }
    return &D_8008A7A4;
}

void func_800889D8(s32 arg0, s32 arg1, ...) {
    Obj80088DA0 *obj;

    obj = (Obj80088DA0 *)arg0;
    if ((u32 *)obj >= D_801AB748 && (u32 *)obj <= &D_801AB748[0x5C]) {
        if (obj->unk54 != NULL) {
            obj->unk54(obj, arg1, (&arg1)[1]);
        }
    }
}

void func_80088A3C(Obj80088DA0 *arg0, s32 arg1, ...) {
    if ((u32 *)arg0 >= D_801AB748 && (u32 *)arg0 <= &D_801AB748[0x5C]) {
        if (arg0->unk54 != NULL) {
            arg0->unk54(arg0, arg1, (&arg1)[1], (&arg1)[2]);
        }
    }
}

void func_80088AA4(s32 arg0) {
}

void func_80088AAC(s32 arg0) {
    if (arg0 != 0) {
        D_80031A94[arg0]++;
    }
}

s32 func_80088ADC(u8 arg0, u8 arg1, u16 arg2, u8 arg3, u8 arg4) {
    s32 sp;
    s32 tmp;

    switch (arg0) {
        case 1:
            func_80088AA4(arg3);
            while (arg1-- != 0) {
                ((Sub80088ADC *)D_801D4488[arg2].unk38)->unk6 = 0;
                arg2++;
            }
            break;
        case 4:
            sp = 0x100;
            func_80088AA4(arg1);
            switch (arg4) {
                case 1:
                    sp = 0x200;
                    break;
                case 2:
                    sp = 0x80;
                    break;
            }
            tmp = arg2 * 22;
            func_800890C0(tmp, sp, arg3);
            D_801AB684.unk8 = tmp;
            break;
        case 5:
            if (D_801AB684.unk4 == 0) {
                func_80088AA4(arg1);
                func_80088AAC(arg2);
                func_8004BF14(0x80);
            }
            break;
        case 6:
            if (D_801AB684.unk4 == 0) {
                func_80088AA4(arg1);
                func_80088AAC(arg2);
                func_8004BF14(0x100);
            }
            break;
        case 7:
            func_80088AA4(arg1);
            func_80088AAC(arg2);
            break;
        case 9:
            return D_801AB67C->unk8(arg2);
        case 10:
            func_80088AA4(arg3);
            while (arg1-- != 0) {
                Elem8007229C *elem = &D_801D4488[arg2];

                if (elem->unk2C != NULL && elem->unk2C->unk4 != NULL) {
                    elem->unk2C->unk4(elem, arg4 + 0x8200, 0);
                }
                arg2++;
            }
            break;
    }
    return 1;
}

void func_80088D34(void) {
    u32 tmp;

    D_801D4460[0] = func_800728D4();
    D_801D4462[0] = 0x4B0;
    D_801D4470 = 0xFF;
    tmp = (u32)D_801EC488[0];
    D_801EC488[0] = NULL;
    D_80048614[0] = 0;
    D_801D4478 = (tmp + 3) & ~3;
}

void func_80088DA0(Obj80088DA0 *arg0, s32 arg1) {
    if ((u32 *)arg0 >= D_801AB748 && (u32 *)arg0 <= &D_801AB748[0x5C]) {
        if (arg0->unk54 != NULL) {
            arg0->unk54(arg0, arg1);
        }
    } else if ((Elem8007229C *)arg0 >= D_801D4488 && (Elem8007229C *)arg0 <= &D_801D4488[D_801EC48C - 1]) {
        if (arg0->unk2C != NULL && arg0->unk2C->unk4 != NULL) {
            arg0->unk2C->unk4(arg0, arg1, 0);
        }
    }
}

s32 func_80088E54(s32 arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 sp10;
    Elem80088E54 *p;
    Obj80088E54 *prev;
    Obj80088E54 *obj;
    Sub80088E54 *surf;
    s32 handled;
    s32 ret;

    ret = 0;
    prev = NULL;
    for (p = (Elem80088E54 *)D_801EC494; p->unk0 != NULL; p++) {
        obj = p->unk4;
        if (obj != prev) {
            handled = 0;
        }
        if (handled == 0) {
            surf = p->unk0;
            if ((surf->unkC & 7) == 2 || (surf->unkC & 7) == 3) {
                func_8001380C(arg1, &sp10, -obj->unk16 & 3);
                if (surf->unk2 * sp10.unk0 + surf->unk6 * sp10.unk4 <= 0xDDAFFF) {
                    continue;
                }
            }
            if (obj->unk2C != NULL && obj->unk2C->unk4 != NULL) {
                handled = obj->unk2C->unk4(obj, arg0, p);
            } else {
                handled = 0;
            }
            ret |= handled;
            prev = obj;
        }
    }
    return ret;
}

s32 func_80088FBC(Sub8004DE88 *arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;

    func_80014728(arg1->unk2, &sp28);
    sp20.unk0 = arg0->unk0 + ((sp28.unk0 * 125) >> 11);
    sp20.unk4 = arg0->unk4 + ((sp28.unk4 * 125) >> 11);
    sp20.unk2 = arg0->unk2;
    sp38 = sp28;
    sp28.unk0 >>= 5;
    sp28.unk4 >>= 5;
    func_800701D4(&sp20, 0xC8, 0x23F, &sp28, &sp30, -1, 7);
    return func_80088E54(0x8100, &sp38);
}

void func_800890C0(s32 arg0, s32 arg1, s32 arg2) {
    D_801AB684.unk8 = arg0;
    D_801D4466 = arg1;
    D_801D4464 = arg2;
}

void func_800890E0(s32 arg0) {
    s8 v;

    if (arg0 < 0x15) {
        if (arg0 == 0x14) {
            D_801B419B = 0;
            return;
        }
        D_801B419B = 2;
        v = (((0x14 - arg0) << 8) - 0xA) / 20;
        D_801B419A = v;
        D_801B4199 = v;
        D_801B4198 = v;
    }
}

void func_80089154(void) {
    if (D_801AB684.unk6 == 0x2C) {
        D_801AB684.unk0 &= ~0x1400;
        if (D_80039C5D != 0xFF) {
            func_8004DC18(D_80039C5D);
        }
    } else {
        D_801AB684.unk0 |= 0x1400;
    }
}

void func_800891D0(void) {
    u8 full;
    s8 level;

    if (D_801AB684.unk4 < 0x16) {
        D_801B419B = 2;
        if (D_801AB684.unk4 < 3) {
            full = 0xFF;
            D_801B419A = full;
            D_801B4199 = full;
            D_801B4198 = full;
            return;
        }
        level = ((0x16 - D_801AB684.unk4) << 8) / 20;
        D_801B419A = level;
        D_801B4199 = level;
        D_801B4198 = level;
    }
}

void func_80089264(void) {
    s16 val;

    ((Obj800611D0 *)&D_801B4104)->unk0 = 0;
    D_80040FA0[0].unk254 &= ~0x10000;
    val = func_800132CC((s16)D_80039D18->unk220, 0, 8);
    D_80039D18->unk220 = val;
    if (val > 0x800) {
        D_80039D18->unk220 = val - 0x1000;
    }
    D_80039D18->unk222 = 0;
    func_800891D0();
}

void func_800892F0(void) {
    ((Obj800611D0 *)&D_801B4104)->unk0 = 0;
    D_801AB684.unk0 |= 0x2400;
    D_80039D18 = &D_80040FA0[0];
    func_80089264();
    D_80039D18 = &D_80040FA0[1];
    func_80089264();
}

void func_80089354(void) {
    if (D_801AB684.unk6 < 0x2D) {
        func_80089154();
    }
    if (D_801AB684.unk4 != 0) {
        func_800892F0();
    }
}

void func_800893A0(void) {
    s32 sp10[8];

    MulRotMatrix(sp10);
}
