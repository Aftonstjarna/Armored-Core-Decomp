#include "common.h"
#include "fdat202.h"

s32 func_8004C1BC(void) {
    if (func_80016278(D_8008D91C) >= 300) {
        D_8008D920 = 1;
        return 0;
    }
    return 1;
}

void func_8004C200(void) {
    D_8008D920 = 0;
    func_800309A8(4, 0, func_8004C1BC);
}

void func_8004C234(void) {
    func_800309A8(4, 0, NULL);
}

s32 func_8004C25C(void) {
    D_8008D91C = func_8001628C();
    while (D_8004A28C[0] != 'R' && D_8004A28C[7] != 'C') {
        if (func_80016278(D_8008D91C) >= 300) {
            D_8008D920 = 1;
            return 0;
        }
    }
    return 1;
}

void func_8004C318(s32 arg0) {
    D_8019F524 = arg0;
    if (D_8019F528 == 0) {
        D_8019F528 = 100;
    }
}

s32 func_8004C340(void) {
    Sub8004CF7C sp20;
    s32 ret;
    u16 *cnt;
    u8 val;

    ret = 0;
    SsSetMVol(0, 0);
    DrawSync(0);
    func_80015538(D_801BCB40, 0, 0x2000);
    InitHeap2(D_801BCB40, 0x8000);
    SsUtAllKeyOff(0);
    func_80057360();
    func_8006DA78();
    func_80073BC8();
    func_80016E64();
    func_8004F508();
    func_800835A0();
    func_8008A344();
    func_800523DC();
    func_80082C58();
    func_8008D8DC();
    D_8019F518.unk4->unk4();
    func_80056C6C(0x200, 0x140, 0, 1, 1, 0x40, 0x40);
    func_8002A4B0(1);
    func_8004C730();
    SsSetMVol(D_80041BBB.unk0, D_80041BBB.unk0);
    func_80012298();

    while (1) {
        D_80040FA4.unkC &= ~7;
        func_8008AB68();
        func_80073104();
        func_800736AC();
        func_800796F4();
        func_8008792C();
        if (D_8019F518.unk10 != 0) {
            if (D_8019F518.unk10 < 0x14) {
                D_80041BBB.unk0 -= 6;
                if (D_80041BBB.unk0 > 0x80) {
                    D_80041BBB.unk0 = 0;
                }
                SsSetMVol(D_80041BBB.unk0, D_80041BBB.unk0);
            }
            if (D_8019F518.unk10-- == 1) {
                break;
            }
        } else {
            if (D_8019F518.unk12 >= 0x10 && D_8019F518.unk14 >= 2) {
                D_8019F518.unk14--;
            }
            if (D_8019F518.unk14 == 1) {
                func_800529F0(0, 0, (u8)D_801D0B44);
                func_8004C318((u16)D_801D0B46);
            } else if ((D_80040FA4.unkC & 7) == 1) {
                func_800529F0(0, 0, 0x69);
                func_8004C318(0x101);
            } else if (D_801A26F8 == 0) {
                val = D_8019F518.unk0;
                if (val == 0x46) {
                    func_800529F0(0, 0, 0x91);
                } else if (val != 0 && val != 0x15 && val != 0x16 && val != 0x31) {
                    func_800529F0(0, 0, 0x79);
                }
                func_8004C318(0x200);
            }
        }
        func_80083038(&sp20);
        func_80062BD8((s32)&sp20);
        func_8004CF7C(&sp20);
        cnt = &D_8019F52A;
        if (*cnt < 0x4000) {
            (*cnt)++;
        }
    }

    if (D_8008D924 != 0) {
        CdSyncCallback(D_8008D924);
    }
    SsSetMVol(0, 0);
    func_8004DB18(0xFFFF);
    func_80016D64();
    func_80016DA8();
    DrawSync(0);
    VSync(0);
    func_8008AF2C();
    if (D_8019F518.unkC & 0x100) {
        D_80048610 = 1;
    } else if (D_8019F518.unkC & 0x200) {
        D_80048610 = 2;
    } else {
        D_80048610 = 0;
        if (D_80040FA4.unk254 == '0') {
            D_80040FA4.unk254 = '1';
            ret = 1;
        }
    }
    return ret;
}

void func_8004C730(void) {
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
    D_80041BBB.unk0 = D_80041BB8;
    D_80041BBD = D_80041BBA;
}

void func_8004C7A8(s32 arg0, u32 *arg1, u8 *arg2) {
    Elem8004C7A8 *vab;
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

u8 *func_8004C854(u8 *arg0) {
    u32 count;
    u32 i;
    u8 *hdr;
    u8 *end;
    u8 *body;
    u8 *h;
    u8 *b;

    count = *(u32 *)arg0;
    if (count != 0) {
        hdr = arg0 + 4;
        i = count;
        end = hdr;
        while (i-- != 0) {
            end += *(u32 *)end + 4;
        }
        body = end;
        for (i = count; i-- != 0;) {
            h = hdr + 4;
            b = body + 4;
            hdr += *(u32 *)hdr + 4;
            body += *(u32 *)body + 4;
            func_8004C7A8(*(s32 *)b, (u32 *)h, b + 4);
        }
        arg0 = end;
    }
    return arg0;
}

void func_8004C91C(s32 arg0) {
    s16 id;

    id = D_80041BD0[arg0].unk0;
    if (id != -1) {
        SsVabClose(id);
    }
}

void func_8004C958(void) {
    SsSetMVol(0, 0);
    func_80016DA8();
    SsEnd();
}

s32 func_8004C98C(s32 arg0, s32 arg1, Sub8004C98C *arg2, Sub8004C98C *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    Vec8004C98C *d;
    Vec8004C98C *sq;
    s32 dist;
    s32 vol;
    s32 ang;
    s32 l;
    s32 r;

    d = (Vec8004C98C *)0x1F8003F0;
    sq = (Vec8004C98C *)0x1F8003E0;
    d->unk0 = (arg2->unk0 - D_80041B90) >> 1;
    d->unk4 = (arg2->unk2 - D_80041B92) >> 1;
    d->unk8 = (arg2->unk4 - D_80041B94) >> 1;
    arg0 &= 0xFFF;
    gte_ldlvl(d);
    gte_sqr0();
    gte_stlvnl(sq);
    dist = SquareRoot0(sq->unk0 + sq->unk4 + sq->unk8);
    if (dist != 0) {
        arg7 -= ((d->unk0 * arg3->unk0 + d->unk4 * arg3->unk2 + d->unk8 * arg3->unk4) / dist * arg8) >> 12;
    }
    dist *= 2;
    if (dist >= arg5) {
        return 0;
    }
    dist = ((arg6 - dist) << 7) / arg6;
    vol = (dist * arg4) >> 7;
    if (vol < 0xA) {
        return 0;
    }
    if (vol >= 0x80) {
        vol = 0x7F;
    }
    ang = (0x400 - ratan2(d->unk0, d->unk8) - D_80041B9A) & 0xFFF;
    if (ang >= 0x800) {
        ang = 0x1000 - ang;
    }
    ang >>= 1;
    vol += (vol << 6) + (vol << 3) + (vol << 2);
    l = (vol * rsin(ang)) >> 18;
    if (l >= 0x80) {
        l = 0x7F;
    }
    r = (vol * rcos(ang)) >> 18;
    if (r >= 0x80) {
        r = 0x7F;
    }
    func_8004D178(arg0, arg1, l, r, arg7);
    return 1;
}

s32 func_8004CC30(s32 arg0, s32 arg1, Sub8004C98C *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Vec8004C98C *d;
    Vec8004C98C *sq;
    s32 dist;
    s32 vol;
    s32 ang;
    s32 l;
    s32 r;

    d = (Vec8004C98C *)0x1F8003F0;
    sq = (Vec8004C98C *)0x1F8003E0;
    d->unk0 = (arg2->unk0 - D_80041B90) >> 1;
    d->unk4 = (arg2->unk2 - D_80041B92) >> 1;
    d->unk8 = (arg2->unk4 - D_80041B94) >> 1;
    arg0 &= 0xFFF;
    gte_ldlvl(d);
    gte_sqr0();
    gte_stlvnl(sq);
    dist = SquareRoot0(sq->unk0 + sq->unk4 + sq->unk8) * 2;
    if (dist >= arg4) {
        return 0;
    }
    dist = ((arg5 - dist) << 7) / arg5;
    vol = (dist * arg3) >> 7;
    if (vol < 0x1E) {
        return 0;
    }
    if (vol >= 0x80) {
        vol = 0x7F;
    }
    ang = (0x400 - ratan2(d->unk0, d->unk8) - D_80041B9A) & 0xFFF;
    if (ang >= 0x800) {
        ang = 0x1000 - ang;
    }
    ang >>= 1;
    vol += (vol << 6) + (vol << 3) + (vol << 2);
    l = (vol * rsin(ang)) >> 18;
    if (l >= 0x80) {
        l = 0x7F;
    }
    r = (vol * rcos(ang)) >> 18;
    if (r >= 0x80) {
        r = 0x7F;
    }
    func_8004D178(arg0, arg1, l, r, arg6);
    return 1;
}

void func_8004CE44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3) {
    func_8004CC30(arg0, NULL, arg1, (s16)arg2, 0x1F40, 0x2710, arg3);
}

void func_8004CE88(void) {
    u8 *status;
    Elem8004CF0C *p;
    s32 i;
    s8 voice;

    status = (u8 *)0x1F800000;
    SpuGetAllKeysStatus(status);
    p = D_80041DE0;
    for (i = 0x16; i != -1; p++, i--) {
        voice = p->unk2;
        if (voice != -1 && p->unk0 == 0 && status[voice] == 0) {
            p->unk2 = -1;
        }
    }
}

void func_8004CF0C(Elem8004CF0C *arg0) {
    s32 unused[2];
    s16 id;

    id = D_80041BD0[D_80042086[arg0->unk6].unk0].unk0;
    if (id != -1 && id != 0xFE) {
        arg0->unk0 = 0;
        SsUtKeyOffV(arg0->unk2);
    }
}

void func_8004CF7C(Sub8004CF7C *arg0) {
    Sub8004CF7C *dst;

    dst = (Sub8004CF7C *)&D_80041B90;
    dst->unk0 = arg0->unk0;
    func_80014B74(&arg0->unk0, &arg0->unk8, &dst->unk8);
}

void func_8004CFC8(s32 arg0, s32 arg1) {
    func_8004D178(arg0, 0, arg1, arg1, 0);
}

void func_8004CFF4(s32 arg0, s32 arg1) {
    func_8004D178(arg0, 0, arg1, arg1, 0);
}

void func_8004D020(s32 arg0, s32 arg1, s32 arg2) {
    func_8004D178(arg0, arg1, arg2, arg2, 0);
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8004D044);

void func_8004D178(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004CF0C *se;
    Elem8004C7A8 *vab;
    Elem8004D178 *ch;
    s32 note;
    s32 fine;
    s32 voice;
    s32 i;
    s32 maxVol;

    if (arg0 == 0xFF) {
        return;
    }
    se = &D_80042086[arg0 & 0xFF];
    if (se->unk0 == -1) {
        return;
    }
    vab = &((Elem8004C7A8 *)((u8 *)D_80042086 - 0x4B6))[se->unk0];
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
        ch = (Elem8004D178 *)D_80041DE0;
        for (i = 0x16; i != -1; i--, ch++) {
            if (ch->unk2 != -1 && (ch->unk0 & ~0x8000) == arg1) {
                goto found;
            }
        }
        ch = func_8004D044(arg0, arg2, arg3);
        if (ch == NULL) {
            return;
        }
        ch->unk0 = arg1 | 0x8000;
    } else {
        ch = func_8004D044(arg0, arg2, arg3);
        if (ch == NULL) {
            return;
        }
        ch->unk0 = 0;
    }
    voice = ch - (Elem8004D178 *)D_80041DE0;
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
    goto set_weight;
set_fields:
    maxVol = arg2;
    if (arg2 < arg3) {
        maxVol = arg3;
    }
    ch->unk3 = maxVol;
    ch->unk4 = note;
    ch->unk5 = fine;
    ch->unk6 = arg0;
set_weight:
    ch->unk8 = (se->unk8 * (arg2 + arg3)) >> 8;
}

void func_8004D424(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 note;

    arg3 += 0x3C0;
    note = arg3 >> 4;
    if (note < 0) {
        note = 0;
    } else if (note >= 0x80) {
        note = 0x7F;
    }
    SsUtKeyOnV(0x17, D_80041BD0[arg4].unk0, (arg0 >> 4) + 4, arg0 & 0xF, note, (arg3 & 0xF) * 8, arg1, arg2);
}

void func_8004D4C8(void) {
    Elem8004CF0C *p;
    s32 i;
    u16 flags;

    p = D_80041DE0;
    for (i = 0x16; i != -1; i--, p++) {
        if (p->unk2 != -1) {
            flags = p->unk0;
            if (flags != 0) {
                if (!(flags & 0x8000)) {
                    func_8004CF0C(p);
                } else {
                    p->unk0 = flags & 0x7FFF;
                }
            }
        }
    }
    func_8004CE88();
}

void func_8004D558(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Elem8004D558 *p;
    s32 i;
    s32 sum;

    sum = arg2 + arg3;
    p = D_80042A86;
    for (i = 4; i != 0; p++, i--) {
        if (p->unk0 == arg0 && p->unk2 == arg1) {
            if (p->unk4 + p->unk5 < sum) {
                goto write_vol;
            }
            return;
        }
    }
    p = D_80042A86;
    for (i = 4; i != 0; i--, p++) {
        if (p->unk0 == -1) {
            goto found_empty;
        }
    }
    return;
found_empty:
    p->unk0 = arg0;
    p->unk2 = arg1;
write_vol:
    p->unk4 = arg2;
    p->unk5 = arg3;
    p->unk6 = arg4;
}

void func_8004D610(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp18[2][3];
    s32 vol_l;
    s32 vol_r;
    s32 dist;
    s32 i;
    s32 angle;
    s32 *p1;
    s32 *p2;

    if (arg4 == 0xFF) {
        arg4 = 0;
    } else {
        arg4 += 0x4000;
    }

    sp18[0][0] = D_80041B90 - arg0->unk0;
    sp18[0][1] = D_80041B92 - arg0->unk2;
    sp18[0][2] = D_80041B94 - arg0->unk4;
    sp18[1][0] = D_80041B90 - arg1->unk0;
    sp18[1][1] = D_80041B92 - arg1->unk2;
    sp18[1][2] = D_80041B94 - arg1->unk4;

    if (sp18[0][0] >= 0 && sp18[0][1] >= 0 && sp18[0][2] >= 0 &&
        sp18[1][0] <= 0 && sp18[1][1] <= 0 && sp18[1][2] <= 0) {
        vol_r = vol_l = arg5;
play:
        if (arg7 == 1) {
            s32 *p = &D_801A5DC4;

            arg6 += rsin((*p & 0x7F) << 5) >> 6;
            arg6 += rsin((*p & 0xFF) << 4) >> 7;
        }
        func_8004D558(arg3 + 0x6E, arg4, vol_l, vol_r, arg6);
        return;
    }

    if (sp18[0][0] < -arg2 || sp18[0][1] < -arg2 || sp18[0][2] < -arg2 ||
        sp18[1][0] > arg2 || sp18[1][1] > arg2 || sp18[1][2] > arg2) {
        return;
    }

    dist = 0;
    p1 = sp18[0];
    p2 = sp18[1];
    i = 3;
    do {
        s32 d1 = *p1++;
        s32 d2 = *p2++;

        if (d1 < 0) {
            d2 = -d1;
        } else if (d2 <= 0) {
            continue;
        }
        if (dist < d2) {
            dist = d2;
        }
    } while (--i != 0);

    arg5 = ((arg2 - dist) * arg5) / arg2;
    if (arg5 < 10) {
        return;
    }

    {
        s32 tmp;

        angle = ratan2(((arg0->unk0 + arg1->unk0) >> 1) - D_80041B90, ((arg0->unk4 + arg1->unk4) >> 1) - D_80041B94);
        tmp = 0x400 - D_80041B9A;
        angle = (tmp - angle) & 0xFFF;
    }
    if (angle >= 0x800) {
        angle = 0x1000 - angle;
    }
    angle = (((angle >> 1) - 0x200) * dist) / arg2 + 0x200;
    vol_l = (arg5 * rsin(angle)) >> 12;
    vol_r = (arg5 * rcos(angle)) >> 12;
    goto play;
}

void func_8004D948(s16 arg0) {
    SsSetSerialVol(0, arg0, arg0);
}

void func_8004D974(void) {
    u16 *p;

    p = &D_80041BBE;
    if (*p != 0xFFFF && D_80041BC2 == 0 && D_80041BC4 - func_8001628C() < 0) {
        if (!(D_80041BC1 & 1)) {
            func_8004DB18(*p);
            return;
        }
        D_80041BC2 = 0xF0;
        func_8004D948(0);
    }
}

void func_8004DA1C(u8 arg0) {
    Elem8004DA1C *e;
    u32 trk;

    if (arg0 == 2) {
        D_80041BC2++;
        if (D_80041BC2 == 0) {
            CdSyncCallback(D_8008D924);
            D_8008D924 = 0;
            while (CdRead2(0xC8) == 0) {
            }
            func_8004D948(D_80041BBD);
            trk = D_80041BBE;
            e = &D_80031764[trk >> 4];
            trk &= 0xF;
            D_80041BC4 = func_8001628C() + (e->unk0[trk] & 0xFFF) * 6;
        }
    }
}

void func_8004DB18(s32 arg0) {
    u8 param[2];
    Snd8004DB18 *snd;
    Elem8004DA1C *e;
    s32 trk;
    s32 idx;
    u8 *flags;
    volatile u8 *busy;

    snd = (Snd8004DB18 *)&D_80041BBE;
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
    func_8004D948(0);
    while (CdControl(0xD, param, 0) == 0) {
    }
    while (CdControl(2, e->unk20, 0) == 0) {
    }
    if (D_8008D924 == 0) {
        D_8008D924 = CdSyncCallback((s32)func_8004DA1C);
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

void func_8004DCBC(void) {
    if (D_80041BC0 == 0) {
        func_8004D948(0);
        return;
    }
    func_8004D974();
}

void func_8004DCF8(void) {
    Obj8004DCF8 *cur;
    Obj8004DCF8 *prev;
    Elem8004DCF8 *rev;
    Elem8004D558 *p;
    s32 i;
    s32 type;

    func_8004DCBC();
    cur = (Obj8004DCF8 *)D_801AD668;
    prev = (Obj8004DCF8 *)D_80041BA0;
    if (cur != prev) {
        if (prev == NULL) {
        do_reverb:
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
            *(Elem8004DCF8 *)&D_80041BC8 = *rev;
        } else if (cur->unk30_18 != prev->unk30_18) {
            goto do_reverb;
        }
        D_80041BA0 = (s32)cur;
    }
    p = D_80042A86;
    i = 4;
    do {
        if (p->unk0 != -1) {
            func_8004D178(p->unk0, p->unk2, p->unk4, p->unk5, p->unk6);
        }
        p->unk0 = -1;
        p++;
        i--;
    } while (i != 0);
}

void func_8004DE88(Sub8007618C *arg0, Sub8004DE88 *arg1) {
    arg1->unk0 = arg0->unk20.unk0;
    arg1->unk2 = arg0->unk28.unk0;
    arg1->unk4 = arg0->unk30.unk0;
}

void func_8004DEAC(Sub8007618C *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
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

void func_8004DF54(Sub8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2) {
    arg0->unk3 = arg0->unk2;
    func_800131D0(&arg0->unk20, arg0->unk3, arg1->unk0);
    func_800131D0(&arg0->unk28, arg0->unk3, arg1->unk2);
    func_800131D0(&arg0->unk30, arg0->unk3, arg1->unk4);
    func_800131D0(&arg0->unk38, arg0->unk3, arg2->unk0);
    func_800131D0(&arg0->unk40, arg0->unk3, arg2->unk2);
    func_800131D0(&arg0->unk48, arg0->unk3, arg2->unk4);
}

void func_8004DFF8(Sub8007618C *arg0, s32 arg1, s16 *arg2) {
    arg0->unk3 = arg0->unk2 = arg1;
    func_800131D0(&arg0->unk20, arg1, arg2[0]);
    func_800131D0(&arg0->unk28, arg1, arg2[1]);
    func_800131D0(&arg0->unk30, arg1, arg2[2]);
}

s32 func_8004E06C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 stepX;
    s32 stepZ;
    s32 stepY;
    s32 minStep;

    if (arg0->unk0 == 0) {
        stepX = 0xFFFF;
    } else {
        stepX = arg2 / arg0->unk0;
        if (stepX < 0) {
            stepX = -stepX;
        }
    }
    if (arg0->unk4 == 0) {
        stepZ = 0xFFFF;
    } else {
        stepZ = arg2 / arg0->unk4;
        if (stepZ < 0) {
            stepZ = -stepZ;
        }
    }
    if (arg0->unk2 == 0) {
        stepY = 0xFFFF;
    } else {
        stepY = arg3 / arg0->unk2;
        if (stepY < 0) {
            stepY = -stepY;
        }
    }
    if (stepX < stepZ) {
        minStep = stepX;
    } else {
        minStep = stepZ;
    }
    if (stepY < minStep) {
        minStep = stepY;
    }
    if (minStep == 0) {
        *arg1 = *arg0;
        if (stepX == 0) {
            if (arg1->unk0 > 0) {
                arg1->unk0 = arg2;
            } else if (arg1->unk0 < 0) {
                arg1->unk0 = -arg2;
            } else {
                arg1->unk0 = 0;
            }
        }
        if (stepZ == 0) {
            if (arg1->unk4 > 0) {
                arg1->unk4 = arg2;
            } else if (arg1->unk4 < 0) {
                arg1->unk4 = -arg2;
            } else {
                arg1->unk4 = 0;
            }
        }
        if (stepY == 0) {
            if (arg1->unk2 > 0) {
                arg1->unk2 = arg3;
            } else if (arg1->unk2 < 0) {
                arg1->unk2 = -arg3;
            } else {
                arg1->unk2 = 0;
            }
        }
        minStep = 1;
    } else {
        if (minStep > arg4) {
            minStep = arg4;
        }
        arg1->unk0 = arg0->unk0 * minStep;
        arg1->unk2 = arg0->unk2 * minStep;
        arg1->unk4 = arg0->unk4 * minStep;
    }
    return minStep;
}

s32 func_8004E22C(Sub8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4) {
    Sub8004DE88 sp10;
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8006F234 mat;
    Sub8004DE88 sp48;
    Sub8004ECA8 *tbl;
    Entry8004E22C *entry;
    Key8004E22C *keys;
    Key8004E22C *key;
    u8 *rotKeys;
    RotKey8004E22C *rk;
    s32 off;
    s32 hasRot;
    s32 count;
    s32 i;
    s32 ret;

    tbl = arg0->unk1C;
    off = tbl->unkC[arg0->unk0] + 0xC;
    entry = (Entry8004E22C *)((s32)tbl + off);
    count = entry->unk6;
    keys = entry->unk8;
    hasRot = count & 0x8000;
    count &= 0x7FFF;
    rotKeys = (u8 *)&keys[count];

    if (arg0->unkC >= 0) {
        if (arg0->unkA == 0) {
            sp10.unk0 = keys[0].unk2;
            sp10.unk2 = keys[0].unk4;
            sp10.unk4 = keys[0].unk6;
            if (hasRot != 0) {
                *arg1 = *arg2;
                sp18.unk0 = ((RotKey8004E22C *)rotKeys)->unk0;
                sp18.unk2 = ((RotKey8004E22C *)rotKeys)->unk2;
                sp18.unk4 = ((RotKey8004E22C *)rotKeys)->unk4;
            }
            ret = keys[0].unk0;
            goto apply_mat;
        }
    } else {
        if (arg0->unkA == 0) {
            sp10.unk0 = ((Key8004E22C *)rotKeys)[-1].unk2;
            sp10.unk2 = ((Key8004E22C *)rotKeys)[-1].unk4;
            sp10.unk4 = ((Key8004E22C *)rotKeys)[-1].unk6;
            if (hasRot != 0) {
                RotKey8004E22C *rkEnd;

                *arg1 = *arg2;
                rkEnd = (RotKey8004E22C *)(rotKeys + count * 6);
                sp18.unk0 = rkEnd[-1].unk0;
                sp18.unk2 = rkEnd[-1].unk2;
                sp18.unk4 = rkEnd[-1].unk4;
            }
            key = (Key8004E22C *)rotKeys - 2;
            goto diff_key;
        }
        if (keys[0].unk0 >= arg0->unkA) {
            sp10.unk0 = -keys[0].unk2;
            sp10.unk2 = -keys[0].unk4;
            sp10.unk4 = -keys[0].unk6;
            if (hasRot != 0) {
                sp18.unk0 = -((RotKey8004E22C *)rotKeys)->unk0;
                sp18.unk2 = -((RotKey8004E22C *)rotKeys)->unk2;
                sp18.unk4 = -((RotKey8004E22C *)rotKeys)->unk4;
            }
            ret = -keys[0].unk0;
            goto apply_mat;
        }
    }

    key = keys;
    for (i = 0; i < count; key++, i++) {
        s32 keyFrame;
        s32 curFrame;

        keyFrame = key->unk0;
        curFrame = arg0->unkA;
        if (keyFrame >= curFrame) {
            if (curFrame == keyFrame) {
                sp10.unk0 = key->unk2;
                sp10.unk2 = key->unk4;
                sp10.unk4 = key->unk6;
                ret = curFrame;
                if (hasRot != 0) {
                    rk = (RotKey8004E22C *)(rotKeys + i * 6);
                    sp18.unk0 = rk->unk0;
                    sp18.unk2 = rk->unk2;
                    sp18.unk4 = rk->unk4;
                }
                break;
            } else {
                s32 denom;
                s32 limitXZ;
                s32 limitY;
                s32 clamped;
                s32 tmp0;
                s32 tmp1;
                s32 tmp2;

                if (i >= count - 1) {
                    key--;
                }
                denom = key->unk0;
                sp10.unk0 = key->unk2;
                sp10.unk2 = key->unk4;
                sp10.unk4 = key->unk6;
                ret = curFrame;
                if (hasRot != 0) {
                    rk = (RotKey8004E22C *)(rotKeys + i * 6);
                    sp18.unk0 = rk->unk0;
                    sp18.unk2 = rk->unk2;
                    sp18.unk4 = rk->unk4;
                }
                if (arg0->unkC >= 0) {
                    key++;
                } else {
                    key--;
                }
                ret = key->unk0 - ret;
                denom = key->unk0 - denom;
                sp10.unk0 = key->unk2 - sp10.unk0;
                tmp0 = (sp10.unk0 * ret) / denom;
                sp10.unk2 = key->unk4 - sp10.unk2;
                tmp1 = (sp10.unk2 * ret) / denom;
                sp10.unk4 = key->unk6 - sp10.unk4;
                tmp2 = (sp10.unk4 * ret) / denom;
                sp10.unk0 = tmp0;
                sp10.unk2 = tmp1;
                sp10.unk4 = tmp2;
                if (hasRot != 0) {
                    rk = (RotKey8004E22C *)(rotKeys + i * 6);
                    sp18.unk0 = rk->unk0 - sp18.unk0;
                    tmp0 = (sp18.unk0 * ret) / denom;
                    sp18.unk2 = rk->unk2 - sp18.unk2;
                    tmp1 = (sp18.unk2 * ret) / denom;
                    sp18.unk4 = rk->unk4 - sp18.unk4;
                    tmp2 = (sp18.unk4 * ret) / denom;
                    sp18.unk0 = tmp0;
                    sp18.unk2 = tmp1;
                    sp18.unk4 = tmp2;
                }
                sp48 = sp10;
                limitXZ = arg0->unk6 * 4;
                limitY = arg0->unk8 * 2;
                clamped = 0;
                if (sp10.unk0 > limitXZ) {
                    sp10.unk0 = limitXZ;
                    clamped = 1;
                } else if (sp10.unk0 < -limitXZ) {
                    sp10.unk0 = -limitXZ;
                    clamped = 1;
                }
                if (sp10.unk4 > limitXZ) {
                    sp10.unk4 = limitXZ;
                    clamped = 1;
                } else if (sp10.unk4 < -limitXZ) {
                    sp10.unk4 = -limitXZ;
                    clamped = 1;
                }
                if (sp10.unk2 > limitY) {
                    sp10.unk2 = limitY;
                    clamped = 1;
                } else if (sp10.unk2 < -limitY) {
                    sp10.unk2 = -limitY;
                    clamped = 1;
                }
                if (clamped != 0) {
                    s32 len1;
                    s32 len2;

                    len1 = SquareRoot0(sp48.unk0 * sp48.unk0 + sp48.unk2 * sp48.unk2 + sp48.unk4 * sp48.unk4);
                    len2 = SquareRoot0(sp10.unk0 * sp10.unk0 + sp10.unk2 * sp10.unk2 + sp10.unk4 * sp10.unk4);
                    ret = (ret * len2) / len1;
                }
                goto apply_mat;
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
    if (hasRot != 0) {
        rk = (RotKey8004E22C *)(rotKeys + i * 6);
        sp18.unk0 = rk->unk0 - sp18.unk0;
        sp18.unk2 = rk->unk2 - sp18.unk2;
        sp18.unk4 = rk->unk4 - sp18.unk4;
    }
    ret = key->unk0 - ret;

apply_mat:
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

void func_8004E98C(Sub8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk0 != arg1) {
        Sub8004ECA8 *tbl;
        Sub8004E98C *entry;
        s32 off;

        tbl = arg0->unk1C;
        off = tbl->unkC[arg1] + 0xC;
        entry = (Sub8004E98C *)((s32)tbl + off);
        arg0->unk6 = entry->unk0 >> 2;
        arg0->unk8 = entry->unk2 >> 2;
        arg0->unkE = arg3;
    set_anim:
        arg0->unk0 = arg1;
        arg0->unkC = arg2;
        if (arg2 >= 0) {
            arg0->unkA = 0;
        } else {
            Sub8004ECA8 *tbl2;

            tbl2 = arg0->unk1C;
            arg0->unkA = ((Elem8004ECA8 *)(tbl2->unkC[arg0->unk0] + (s32)tbl2))->unk10 - 1;
        }
        arg0->unk55 = 0;
        arg0->unk54 = 0;
    } else if (arg0->unkC != arg2) {
        goto set_anim;
    }
}

void func_8004EA3C(Sub8007618C *arg0, s32 arg1, s32 arg2) {
    Sub8004EA3C *dst;
    Sub8004EA3C *src;
    s32 n;

    n = arg1;
    dst = arg0->unk56;
    src = (Sub8004EA3C *)arg2;
    arg0->unk54 = n;
    arg0->unk55 = 0;
    if (n == 0xFF) {
        n = 1;
    }
    while (--n != -1) {
        *dst++ = *src++;
    }
}

void func_8004EA98(Sub8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk0 != arg1) {
        arg0->unkE = arg3;
    set_anim:
        arg0->unk0 = arg1;
        arg0->unkC = arg2;
    } else if (arg0->unkC != arg2) {
        goto set_anim;
    }
}

s32 func_8004EAD0(Sub8007618C *arg0) {
    return arg0->unkA == 0;
}

s32 func_8004EADC(Sub8007618C *arg0) {
    Sub8004ECA8 *tbl;
    Entry8004EADC *entry;
    Sub8004EADC *sub;
    Key8004EADC *key;
    s32 off;
    s32 max;
    s32 mid;
    s32 count;
    s32 prev;
    s32 cur;
    s32 i;

    tbl = arg0->unk1C;
    off = tbl->unkC[arg0->unk0] + 0xC;
    entry = (Entry8004EADC *)((s32)tbl + off);
    sub = &entry->unk4;
    max = sub->unk0;
    mid = (max + 1) >> 1;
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
        Key8004EADC *end;

        end = &sub->unk4[count];
        key = end - 1;
        prev = max;
        for (i = 0; i < count; i++, key--) {
            cur = key->unk0;
            if (cur <= max) {
                return arg0->unkA <= prev && arg0->unkA >= cur;
            }
            prev = cur;
        }
        return 0;
    }
    return 0;
}

s32 func_8004EBF8(Sub8007618C *arg0) {
    Sub8004ECA8 *tbl;

    if (arg0->unkC > 0) {
        tbl = arg0->unk1C;
        return arg0->unkA >= ((Elem8004ECA8 *)(tbl->unkC[arg0->unk0] + (s32)tbl))->unk10 - 1;
    }
    return arg0->unkA < 1;
}

void func_8004EC4C(Sub8007618C *arg0) {
    Sub8004ECA8 *tbl;
    s32 max;

    tbl = arg0->unk1C;
    max = ((Elem8004ECA8 *)(tbl->unkC[arg0->unk0] + (s32)tbl))->unk10;
    arg0->unkA += arg0->unkC;
    if (arg0->unkA >= max) {
        arg0->unkA -= max;
    } else if (arg0->unkA < 0) {
        arg0->unkA += max;
    }
}

void func_8004ECA8(Sub8007618C *arg0) {
    s16 step;
    s16 cur;
    s16 cur2;
    Sub8004ECA8 *tbl;

    step = arg0->unkC;
    if (step > 0) {
        tbl = arg0->unk1C;
        cur = arg0->unkA;
        if (cur < ((Elem8004ECA8 *)(tbl->unkC[arg0->unk0] + (s32)tbl))->unk10 - 1) {
            arg0->unkA = cur + step;
        }
    } else {
        cur2 = arg0->unkA;
        if (cur2 > 0) {
            arg0->unkA = cur2 + step;
        }
    }
}

s32 func_8004ED1C(Sub8007618C *arg0) {
    Sub8004ECA8 *tbl;

    if (arg0->unkC > 0) {
        tbl = arg0->unk1C;
        return ((Elem8004ECA8 *)(tbl->unkC[arg0->unk0] + (s32)tbl))->unk10 - 1;
    }
    return 0;
}

s32 func_8004ED5C(Sub8007618C *arg0) {
    Sub8004ECA8 *tbl;
    s32 limit;

    arg0->unk10++;
    tbl = arg0->unk1C;
    limit = *(u16 *)((u8 *)tbl + tbl->unk8) + arg0->unk1;
    if (arg0->unk10 >= limit) {
        arg0->unk1 = 0xFF;
        return 1;
    }
    return 0;
}

void func_8004EDAC(Sub8007618C *arg0, Sub8004DE88 *arg1) {
    Sub8004EA3C *entry;
    s32 scale;

    if (arg0->unk54 == 0) {
        return;
    }
    entry = &arg0->unk56[arg0->unk55];
    if (arg0->unk54 == 0xFF) {
        if (entry->unk3 < 0x40) {
            s32 base;

            func_8004CC30(
                entry->unk1,
                (entry->unk0 << 8) + (base = (s32)D_801A5DC0->unk1000),
                (Sub8004C98C *)arg1,
                entry->unk2,
                0x1F40,
                0x2710,
                entry->unk3
            );
        } else {
            s32 base;

            scale = entry->unk3 - 0x40;
            func_8004CC30(
                entry->unk1,
                (entry->unk0 << 8) + (base = (s32)D_801A5DC0->unk1000),
                (Sub8004C98C *)arg1,
                entry->unk2,
                scale * 250,
                (scale * 625) >> 1,
                0
            );
        }
        return;
    }
    if (arg0->unkA == entry->unk0) {
        if (entry->unk3 < 0x40) {
            func_8004CE44(entry->unk1, arg1, entry->unk2, entry->unk3);
        } else {
            scale = entry->unk3 - 0x40;
            func_8004CC30(
                entry->unk1,
                0,
                (Sub8004C98C *)arg1,
                entry->unk2,
                scale * 250,
                (scale * 625) >> 1,
                0
            );
        }
        arg0->unk55++;
        if (arg0->unk55 >= arg0->unk54) {
            arg0->unk55 = 0;
        }
    }
}

s32 func_8004EF74(Sub8004EFB8 *arg0, s32 arg1, s32 arg2) {
    s32 ret;

    arg0->unk4 -= arg0->unk6;
    if (arg0->unk4 <= 0) {
        arg0->unk4 += arg2;
        ret = arg1 + arg0->unk2;
    } else {
        ret = arg1 + arg0->unk0;
    }
    return ret;
}

s32 func_8004EFB8(Sub8007618C *arg0, Sub8004DE88 *arg1) {
    arg1->unk0 = func_8004EF74(&arg0->unk20, arg1->unk0, arg0->unk3);
    arg1->unk2 = func_8004EF74(&arg0->unk28, arg1->unk2, arg0->unk3);
    arg1->unk4 = func_8004EF74(&arg0->unk30, arg1->unk4, arg0->unk3);
}

s32 func_8004F024(Sub8007618C *arg0, Sub8004DE88 *arg1) {
    u8 n;

    func_8004EDAC(arg0, arg1);
    func_8004EC4C(arg0);
    func_8004EFB8(arg0, arg1);
    n = arg0->unk2 - 1;
    arg0->unk2 = n;
    return n & 0xFF;
}

s32 func_8004F080(Sub8007618C *arg0, Sub8004DE88 *arg1) {
    u8 n;

    func_8004ECA8(arg0);
    func_8004EFB8(arg0, arg1);
    n = arg0->unk2 - 1;
    arg0->unk2 = n;
    return n & 0xFF;
}

s32 func_8004F0D4(Sub8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2) {
    func_8004EC4C(arg0);
    arg1->unk0 = func_8004EF74(&arg0->unk20, arg1->unk0, arg0->unk3);
    arg1->unk2 = func_8004EF74(&arg0->unk28, arg1->unk2, arg0->unk3);
    arg1->unk4 = func_8004EF74(&arg0->unk30, arg1->unk4, arg0->unk3);
    arg2->unk0 = func_8004EF74(&arg0->unk38, arg2->unk0, arg0->unk3);
    arg2->unk2 = func_8004EF74(&arg0->unk40, arg2->unk2, arg0->unk3);
    arg2->unk4 = func_8004EF74(&arg0->unk48, arg2->unk4, arg0->unk3);
    return --arg0->unk2;
}

void func_8004F1A0(void) {
}

void func_8004F1A8(s32 arg0) {
    s32 saved;
    u32 val;
    s32 slot;
    s32 base;
    char *p;
    Obj80053908 *obj;

    val = D_8004121B;
    p = &D_8008D929;
    *p = val / 20 + '0';
    D_8008D92D = val / 10 + '0';
    D_8008D92E = val % 10 + '0';
    saved = D_8004A394[0];
    func_80016678(0, p - 1);
    func_800165E4(0, 1, (Obj80053908 *)D_8019F518.unk8);
    func_80073AD8((Obj80073AD8 *)&D_8019F538.unk0[arg0], (s32 *)D_8019F518.unk8, arg0);
    slot = arg0 + 0x80;
    D_8019F518.unk8 += func_8005360C((Obj80053908 *)D_8019F518.unk8, 0, 0, slot);
    base = arg0 << 4;
    if (D_8004121D[0] != 0xFF) {
        D_8019F518.unk8 += func_800537FC((Obj80053908 *)D_8019F518.unk8, 0, D_8004121D[0] + 2, slot, base + 0xE0);
    }
    if (D_8004121E != 0xFF) {
        D_8019F518.unk8 += func_800537FC((Obj80053908 *)D_8019F518.unk8, 0, D_8004121E + 0xA, slot, base + 0xE1);
    }
    if (D_8004121F != 0xFF) {
        D_8019F518.unk8 += func_800537FC((Obj80053908 *)D_8019F518.unk8, 0, D_8004121F + 0x2C, slot, base + 0xE2);
    }
    if (D_80041220 != 0xFF) {
        D_8019F518.unk8 += func_800537FC((Obj80053908 *)D_8019F518.unk8, 0, D_80041220 + 0x58, slot, base + 0xE3);
    }
    if (D_80041221 != 0xFF) {
        D_8019F518.unk8 += func_800537FC((Obj80053908 *)D_8019F518.unk8, 0, D_80041221 + 0x3C, slot, base + 0xE4);
    }
    if ((D_80041220 < 8 || D_80041220 >= 16) && D_80041222 != 0xFF) {
        D_8019F518.unk8 += func_800537FC((Obj80053908 *)D_8019F518.unk8, 0, D_80041222 + 0x46, slot, base + 0xE5);
    }
    if (D_80041223 != 0xFF) {
        D_8019F518.unk8 += func_800537FC((Obj80053908 *)D_8019F518.unk8, 0, D_80041223 + 0x6C, slot, base + 0xE6);
    }
    if (D_80041224 != 0xFF) {
        D_8019F518.unk8 += func_800537FC((Obj80053908 *)D_8019F518.unk8, 0, D_80041224 + 0x8E, slot, base + 0xE7);
    }
    obj = D_801A5F34[slot];
    ((Blk80055A24 *)((u8 *)obj + obj->unk8))->unk4 |= 1;
    D_8004A394[0] = saved;
}

void func_8004F508(void) {
    u8 *p;
    u8 *vh;
    u32 vhSize;

    D_8019F518.unk4 = &D_801C4B40;
    D_8019F518.unk16 = 0x80;
    D_8019F518.unk10 = 0;
    D_8019F518.unk12 = 0;
    D_8019F518.unkC = 0;
    D_8019F518.unk18 = 0;
    D_8019F518.unk1A = 0x40;
    D_8019F518.unk8 = (u8 *)D_800B17C8;
    D_8019F518.unk0 = D_800411F8;

    func_800165E4(1, 0x64, D_800B17C8);
    func_80011FD8(D_800B17C8);
    func_800165E4(1, D_8019F518.unk0, D_800B17C8);
    func_80011FD8(D_800B17C8);

    p = D_8019F518.unk8;
    func_800165E4(2, 0xC8, (Obj80053908 *)p);
    func_80053848(0x28, (Obj80053908 *)(p + 4));
    p += *(u32 *)p + 4;

    D_8019F518.unk8 = p + 4;
    p += *(u32 *)p + 4;
    func_8004C7A8(0, (u32 *)D_8019F518.unk8, p + 4);
    D_8019F518.unk8 = p;
    p += *(u32 *)p + 4;

    func_80015508((u16 *)D_80041EC6, (u16 *)(p + 4), *(u32 *)p >> 1);
    p += *(u32 *)p + 4;

    switch (D_8004121C) {
        case 0:
            func_800154D8((u8 *)&D_801ED850, p + 4, *(u32 *)p >> 2);
            p += *(u32 *)p + 4;
            p += *(u32 *)p + 4;
            p += *(u32 *)p + 4;
            break;
        case 1:
            p += *(u32 *)p + 4;
            func_800154D8((u8 *)&D_801ED850, p + 4, *(u32 *)p >> 2);
            p += *(u32 *)p + 4;
            p += *(u32 *)p + 4;
            break;
        case 2:
            p += *(u32 *)p + 4;
            p += *(u32 *)p + 4;
            func_800154D8((u8 *)&D_801ED850, p + 4, *(u32 *)p >> 2);
            p += *(u32 *)p + 4;
            break;
    }

    func_800154D8((u8 *)D_800B1248, p + 4, *(u32 *)p >> 2);
    func_80056958();
    func_80056A54();

    func_800165E4(2, D_8019F518.unk0 << 1, (Obj80053908 *)&D_801C4B40);
    p = D_8019F518.unk8;
    func_800165E4(2, (D_8019F518.unk0 << 1) + 1, (Obj80053908 *)p);

    func_80053848(0x104, (Obj80053908 *)(p + 4));
    p += *(u32 *)p + 4;
    func_80053848(0x80, (Obj80053908 *)(p + 4));
    p += *(u32 *)p + 4;
    func_80053848(0xA0, (Obj80053908 *)(p + 4));
    p += *(u32 *)p + 4;
    func_80057994(0, (Obj80053908 *)(p + 4));
    p += *(u32 *)p + 4;
    D_801D0B64 = (u16 *)(p + 4);
    p += *(u32 *)p + 4;
    D_8019F518.unk8 = func_8004C854(p + 4);
    p += *(u32 *)p + 4;
    func_800154D8((u8 *)D_80091228, p + 4, *(u32 *)p >> 2);
    p += *(u32 *)p + 4;
    func_8006D9DC();
    func_80071E14(p + 4, *(u32 *)p);
    p += *(u32 *)p + 4;
    func_8007334C((s32 *)(p + 4));
    p += *(u32 *)p + 4;
    func_800731E8((u16 *)(p + 4));
    p += *(u32 *)p + 4;
    func_80056AD0(p + 4);
    p += *(u32 *)p + 4;
    func_800739AC(p + 4);
    p += *(u32 *)p + 4;
    func_80073B74((u16 *)(p + 4));
    p += *(u32 *)p + 4;

    switch (D_8004121C) {
        case 2:
            p += *(u32 *)p + 4;
            p += *(u32 *)p + 4;
        case 1:
            p += *(u32 *)p + 4;
            p += *(u32 *)p + 4;
        case 0:
            vh = p + 4;
            vhSize = *(u32 *)p;
            break;
    }

    p += *(u32 *)p + 4;
    if (*(u32 *)p != 0) {
        vhSize >>= 2;
        func_800154D8(D_8019F518.unk8, vh, vhSize);
        func_8004C7A8(2, (u32 *)D_8019F518.unk8, p + 4);
        D_8019F518.unk8 += vhSize << 2;
    }

    D_8019F518.unk4->unk14();
    D_8019F518.unk14 = 0;
    func_8004F1A8(0);
    func_80078B14(&D_8019F538.unk3180[0], (u8 *)&D_8019F538.unk580[0]);
    func_8007EAE8((Obj8007618C *)&D_8019F538.unk3180[0]);
}

s32 func_8004FA44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8) {
    s32 dx;
    s32 dy;
    s32 absDx;
    s32 absDy;
    s32 slope;
    s32 intercept;
    s32 a;
    s32 b;
    s32 c;
    s32 disc;
    s32 root;
    s32 rx0;
    s32 ry0;
    s32 rx1;
    s32 ry1;
    s32 tmp;

    dx = arg2 - arg0;
    absDx = abs(dx);
    dy = arg3 - arg1;
    absDy = abs(dy);

    if (absDx > absDy) {
    x_major:
        slope = (dy << 6) / dx;
        intercept = ((-slope * arg0) >> 6) + arg1;
        a = slope * slope + 0x1000;
        b = (slope * intercept) * 2;
        c = intercept * intercept - arg4;
        disc = ((b >> 6) * (b >> 6)) - ((a >> 4) * (c >> 6));
        if (disc < 0) {
            return 0;
        }
        root = SquareRoot0(disc) << 6;
        rx0 = ((-b + root) << 5) / a;
        rx1 = ((-b - root) << 5) / a;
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
            ry0 = ((slope * rx0) >> 6) + intercept;
        }
        if (rx1 < arg0) {
            rx1 = arg0;
            ry1 = arg1;
        } else if (rx1 > arg2) {
            rx1 = arg2;
            ry1 = arg3;
        } else {
            ry1 = ((slope * rx1) >> 6) + intercept;
        }
    } else if (absDx < absDy) {
        slope = (dx << 6) / dy;
        intercept = ((-slope * arg1) >> 6) + arg0;
        a = slope * slope + 0x1000;
        b = (slope * intercept) * 2;
        c = intercept * intercept - arg4;
        disc = ((b >> 6) * (b >> 6)) - ((a >> 4) * (c >> 6));
        if (disc < 0) {
            return 0;
        }
        root = SquareRoot0(disc) << 6;
        ry0 = ((-b + root) << 5) / a;
        ry1 = ((-b - root) << 5) / a;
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
            rx0 = ((slope * ry0) >> 6) + intercept;
        }
        if (ry1 < arg1) {
            rx1 = arg0;
            ry1 = arg1;
        } else if (ry1 > arg3) {
            rx1 = arg2;
            ry1 = arg3;
        } else {
            rx1 = ((slope * ry1) >> 6) + intercept;
        }
    } else {
        if (dx != 0) {
            goto x_major;
        }
        return 0;
    }

    *arg5 = rx0;
    *arg6 = ry0;
    *arg7 = rx1;
    *arg8 = ry1;
    return 1;
}

void func_8004FD9C(s32 arg0, s32 arg1) {
    Elem800835A0 *p;
    s32 i;
    u32 base;

    base = (u32)D_801A26B8 & 0x7FFFFFFF;
    p = D_801AEB3C;
    i = 0x100;
    do {
        if (p->unk6 == 0 && p->unk14 == func_80084314 && p->unk12 > 0 &&
            ((u32)p->unk8 & 0x7FFFFFFF) != base) {
            func_800501DC(p, &D_8008D934, &D_8008D934, &D_8008D934, arg0, arg1);
        }
        p++;
    } while (--i != 0);
}

void func_8004FEAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4) {
    u16 *div = &D_80041210;

    arg4[0] = (((-arg1 * arg2 - arg0 * arg3) >> 0xC) * 0x17) / *div;
    arg4[1] = (((arg1 * arg3 - arg0 * arg2) >> 0xC) * 0x17) / *div;
}

void func_8004FF48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 *arg4) {
    Line8004FF48 *line;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;

    if (func_8004FA44(arg0, arg1, arg2, arg3, 0x1E4, &arg0, &arg1, &arg2, &arg3) != 0) {
        line = (Line8004FF48 *)D_801A5F24[0]->unk8;
        D_801A5F24[0]->unk8 += sizeof(Line8004FF48);
        if ((u32)D_801A5F24[0]->unk8 <= (u32)D_801A5F24[0]->unk4) {
            *(u32 *)&line->unk4 = *arg4;
            x0 = arg0;
            y0 = arg1;
            x1 = arg2;
            y1 = arg3;
            line->tag.unk0_24 = 3;
            line->unk4.b[3] = 0x40;
            line->tag.unk0_24 = 3;
            line->unk4.b[3] = 0x40;
            line->unk8 = x0 + 0x11A;
            line->unkA = y0 + 0x50;
            line->unkC = x1 + 0x11A;
            line->unkE = y1 + 0x50;
            line->tag.unk0_0 = ((Sub8008C95C *)D_801A5F28.unk0)[10].unk0_0;
            ((Sub8008C95C *)D_801A5F28.unk0)[10].unk0_0 = (u32)line;
        }
    }
}

void func_80050088(Sub8004DE88 *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    Sub8004DE88 pts[4];
    s32 x0;
    s32 x1;
    s32 z0;
    s32 z1;

    x0 = D_801A26C0.unk0 - arg0[0].unk0;
    x1 = D_801A26C0.unk0 - arg0[1].unk0;
    z0 = D_801A26C0.unk4 - arg0[0].unk4;
    z1 = D_801A26C0.unk4 - arg0[1].unk4;
    func_8004FEAC(x0, z0, arg2, arg3, &pts[0].unk0);
    func_8004FEAC(x1, z0, arg2, arg3, &pts[1].unk0);
    func_8004FEAC(x1, z1, arg2, arg3, &pts[2].unk0);
    func_8004FEAC(x0, z1, arg2, arg3, &pts[3].unk0);
    func_8004FF48(pts[0].unk0, pts[0].unk2, pts[1].unk0, pts[1].unk2, arg1);
    func_8004FF48(pts[1].unk0, pts[1].unk2, pts[2].unk0, pts[2].unk2, arg1);
    func_8004FF48(pts[2].unk0, pts[2].unk2, pts[3].unk0, pts[3].unk2, arg1);
    func_8004FF48(pts[3].unk0, pts[3].unk2, pts[0].unk0, pts[0].unk2, arg1);
}

void func_800501DC(Elem800835A0 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 unused[2];
    Line800501DC *prim;
    s32 dx;
    s32 dz;
    s32 dy;
    s32 range;

    dx = D_801A26C0.unk0 - arg0->unk0.unk0;
    range = D_80041210;
    if (dx > range || dx < -range) {
        return;
    }
    dz = D_801A26C0.unk4 - arg0->unk0.unk4;
    if (dz > range || dz < -range) {
        return;
    }
    if (dx * dx + dz * dz > D_800411A4) {
        return;
    }
    prim = (Line800501DC *)D_801A5F24[0]->unk8;
    D_801A5F24[0]->unk8 += sizeof(Line800501DC);
    if ((u32)D_801A5F24[0]->unk8 <= (u32)D_801A5F24[0]->unk4) {
        dy = D_801A26C0.unk2 - arg0->unk0.unk2;
        func_8004FEAC(dx, dz, arg4, arg5, &prim->unk8);
        if (dy >= 0) {
            if (dy > 0x1000) {
                dy = 0x1000;
            }
            LoadAverageCol((u8 *)arg2, (u8 *)arg1, 0x1000 - dy, dy, prim->unk4.b);
            prim->unk8 += 0x11A;
            prim->unkA += 0x4F;
            prim->unkC = prim->unk8 - 1;
            prim->unkE = prim->unkA + 1;
            prim->unk10 = prim->unk8 + 1;
            prim->unk12 = prim->unkA + 1;
        } else {
            dy = -dy;
            if (dy > 0x1000) {
                dy = 0x1000;
            }
            LoadAverageCol((u8 *)arg2, (u8 *)arg3, 0x1000 - dy, dy, prim->unk4.b);
            prim->unk8 += 0x11A;
            prim->unkA += 0x51;
            prim->unkC = prim->unk8 - 1;
            prim->unkE = prim->unkA - 1;
            prim->unk10 = prim->unk8 + 1;
            prim->unk12 = prim->unkA - 1;
        }
        prim->tag.unk0_24 = 5;
        prim->unk4.b[3] = 0x48;
        prim->unk14 = 0x55555555;
        prim->tag.unk0_0 = ((Sub8008C95C *)D_801A5F28.unk0)[10].unk0_0;
        ((Sub8008C95C *)D_801A5F28.unk0)[10].unk0_0 = (u32)prim;
    }
}

INCLUDE_RODATA("asm/USA/fdat202/nonmatchings/fdat202", D_8004ADA0);

void func_80050468(void) {
    char sp20[16];
    char sp30[16];
    char sp40[16];
    Sub8007BA2C sp50[5];
    s32 lowAp;
    s32 y1;
    s32 y2;
    s32 totalTime;
    s32 mins;
    s32 minDist;
    s32 dist;
    s32 tmp;
    s32 sinVal;
    s32 cosVal;
    s32 halfSize;
    s32 i;
    Obj80078CFC *ent;
    Elem8008AF2C *wpn;
    s32 color;
    s32 len;
    s32 y;
    s32 remaining;
    s32 idx;
    s32 u;

    lowAp = 0;
    if (D_8019F52A >= 6) {
        func_80060B54(&D_8008D980, &D_8008D974, 0, D_8008DA1C, 10, 0);
        func_80051150(8, 0x26, 10, 0x38, 0, "ENERGY");
        y1 = 0x9D - (D_80040FB0.unkE * 0x9D) / D_80040FB0.unk254;
        y2 = 0x9D - (D_80040FB0.unk25A * 0x9D) / D_80040FB0.unk254;
        if (y1 != 0) {
            func_8005E7D8(8, 0x2F, 0xF, y1 + 0x2F, &D_8008D984, 10, 2);
        }
        if (y1 != 0x9D) {
            if (D_80040FB0.unk10 & 1) {
                func_8005E7D8(8, y1 + 0x2F, 0xF, 0xCC, (Word80057A00 *)&D_8008DA1C[10], 10, -1);
            } else {
                if (y1 < y2) {
                    func_8005E7D8(8, y1 + 0x2F, 0xF, y2 + 0x2F, (Word80057A00 *)&D_8008DA1C[9], 10, -1);
                    func_8005E7D8(8, y2 + 0x2F, 0xF, 0xCC, (Word80057A00 *)&D_8008DA1C[10], 10, -1);
                    D_80040FB0.unk236 = 0;
                } else {
                    if (D_80040FB0.unk238 < y1) {
                        D_80040FB0.unk236 -= y1 - y2;
                        if (D_80040FB0.unk236 <= 0) {
                            func_8004CFC8(0x29, 0x64);
                            D_80040FB0.unk236 = (0x9D - y2) * 2;
                        }
                    }
                    func_8005E7D8(8, y1 + 0x2F, 0xF, 0xCC, (Word80057A00 *)&D_8008DA1C[10], 10, -1);
                }
                D_80040FB0.unk238 = y1;
            }
        }
    }
    if (D_8019F52A >= 11) {
        if (D_801A2818 * 10 <= D_801A281A) {
            lowAp = 1;
        }
        func_80012670(sp20, ((u32)D_801A2818 + 3) >> 2, 4);
        func_80051150(0x20, 0x16, 10, 0xDC, lowAp, sp20);
    }
    if (D_8019F52A >= 16 && D_8019F52C != 0) {
        func_80051150(0xEE, 0x10, 10, 0x38, 0, "MISSION TIMER");
        totalTime = (D_8019F52C * 100) / 22;
        mins = totalTime / 6000;
        func_80012670(sp30, mins, 2);
        func_80012670(&sp30[3], totalTime - mins * 6000, 4);
        sp30[8] = '\0';
        sp30[7] = sp30[6];
        sp30[6] = sp30[5];
        sp30[5] = '\0';
        sp30[2] = 'A';
        func_80051150(0xE0, 0x18, 10, 0xDC, 0, sp30);
        func_80051150(0x128, 0x28, 10, 0x80, 0, &sp30[6]);
    }
    if (D_80040FB0.unk23E != 0) {
        if ((D_80040FB0.unk23E >> 2) & 3) {
            func_80060B54(&D_8008D994, &D_8008D988, 0, D_8008DA1C, 10, 2);
        }
        D_80040FB0.unk23E--;
    }
    if (D_80040FB0.unk240 != 0) {
        if ((D_80040FB0.unk240 >> 2) & 3) {
            func_80060B54(&D_8008D9A4, &D_8008D998, 0, &D_8008DA20, 10, 2);
        }
        D_80040FB0.unk240--;
    }
    if ((D_80040FB0.unk0 & 3) == 1) {
        if (D_80040FB0.unk23A >= D_80040FB0.unk23C) {
            func_80060B54(&D_8008D9B4, &D_8008D9A8, 0, &D_8008DA20, 10, 2);
        }
        D_80040FB0.unk23A--;
        if (D_80040FB0.unk23A == -1) {
            func_8004CFC8(8, 0x5A);
            minDist = D_80040FB0.unk226[0].unk0 - D_801A26C0.unk0;
            if (minDist < 0) {
                minDist = D_801A26C0.unk0 - D_80040FB0.unk226[0].unk0;
            }
            dist = D_80040FB0.unk226[0].unk4 - D_801A26C0.unk4;
            if (dist < 0) {
                dist = D_801A26C0.unk4 - D_80040FB0.unk226[0].unk4;
            }
            if (dist < minDist) {
                minDist = dist;
            }
            dist = D_80040FB0.unk226[1].unk0 - D_801A26C0.unk0;
            if (dist < 0) {
                dist = D_801A26C0.unk0 - D_80040FB0.unk226[1].unk0;
            }
            if (dist < minDist) {
                minDist = dist;
            }
            dist = D_80040FB0.unk226[1].unk4 - D_801A26C0.unk4;
            if (dist < 0) {
                dist = D_801A26C0.unk4 - D_80040FB0.unk226[1].unk4;
            }
            if (dist < minDist) {
                minDist = dist;
            }
            minDist >>= 8;
            if (minDist < 3) {
                minDist = 3;
            }
            D_80040FB0.unk23A = minDist;
            D_80040FB0.unk23C = (minDist >> 1) - (minDist >> 3);
        }
    } else {
        D_80040FB0.unk23C = 0;
        D_80040FB0.unk23A = 0;
    }
    if (lowAp != 0) {
        tmp = D_801AC81C & 7;
        if (tmp == 0) {
            func_8004CFC8(9, 0x5A);
        }
        if (tmp < 5) {
            func_80060B54(&D_8008D9C4, &D_8008D9B8, 0, &D_8008DA20, 10, 2);
        }
    }
    if (D_80040FB0.unk10 & 1) {
        tmp = (D_801AC81C + 3) & 7;
        if (tmp < 5) {
            func_80060B54(&D_8008D9D4, &D_8008D9C8, 0, &D_8008DA20, 10, 2);
            if (tmp == 0) {
                func_8004CFC8(0x28, 0x5A);
            }
        }
    }
    if (D_8019F52A >= 21) {
        sinVal = rsin(((Obj80078CFC *)D_801A26B8)[0].unk10.unk2);
        cosVal = rcos(((Obj80078CFC *)D_801A26B8)[0].unk10.unk2);
        if (D_80040FB0.unk260 != 0) {
            halfSize = 0x13880 / D_80040FB0.unk260;
            sp50[0].unk0 = 0x11A - halfSize;
            sp50[0].unk2 = 0x4F - halfSize;
            sp50[1].unk0 = halfSize + 0x11B;
            sp50[1].unk2 = 0x4F - halfSize;
            sp50[2].unk0 = halfSize + 0x11B;
            sp50[2].unk2 = halfSize + 0x4F;
            sp50[3].unk0 = 0x11A - halfSize;
            sp50[3].unk2 = halfSize + 0x4F;
            sp50[4] = sp50[0];
            func_800610A4(sp50, &D_8008D9EC, 4, 3, 0);
            func_80060B54(&D_8008D9D8, &D_8008D938[D_80040FB0.unk269], 0, &D_8008D9DC, 15, 2);
            ent = &((Obj80078CFC *)D_801A26B8)[1];
            i = 0xF;
            do {
                if (ent->unk0 != NULL && !(ent->unk38 & 0x12)) {
                    func_800501DC((Elem800835A0 *)&ent->unk8, &D_8008D9E0, &D_8008D9E4, &D_8008D9E8, sinVal, cosVal);
                }
                ent++;
            } while (--i != 0);
            if (D_80040FB0.unk267 & 1) {
                func_8004FD9C(sinVal, cosVal);
            }
            if (D_80040FB0.unk0 & 1) {
                func_80050088(D_80040FB0.unk216, &D_8008D9F0, sinVal, cosVal);
                func_80050088(D_80040FB0.unk226, &D_8008D9F4, sinVal, cosVal);
            }
        } else {
            func_80060B54(&D_8008D9D8, &D_8008D968, 0, &D_8008D9DC, 15, 2);
            if (D_80040FB0.unk0 & 1) {
                D_80040FB0.unk260 = 5000;
                func_80050088(D_80040FB0.unk216, &D_8008D9F8, sinVal, cosVal);
                func_80050088(D_80040FB0.unk226, &D_8008D9FC.unk0, sinVal, cosVal);
                D_80040FB0.unk260 = 0;
            }
        }
    }
    if (D_8019F52A >= 26 && D_80040FB0.unk2C8 != 0) {
        wpn = &D_80040FB0.unk2CA[D_80040FB9];
        color = 8;
        if (wpn->unk10 == 0) {
            color = 1;
        }
        func_80051150(0xD6, 0x70, 10, 0x80, color, wpn->unk2A);
        len = func_800125D0(sp40, wpn->unk10);
        sp40[len] = '/';
        sp40[len + 1] = '\0';
        func_80051150((4 - len) * 6 + 0x100, 0x78, 10, 0x80, color, sp40);
        len = func_800125D0(sp40, wpn->unkE);
        func_80051150((4 - len) * 6 + 0x11E, 0x78, 10, 0x80, color, sp40);
        wpn++;
        y = 0x82;
        idx = D_80040FB9 + 1;
        remaining = D_80040FB0.unk2C8;
        while (--remaining > 0) {
            if (idx >= D_80040FB0.unk2C8) {
                wpn = D_80040FB0.unk2CA;
                idx = 0;
            }
            color = (wpn->unk10 == 0);
            func_80051150(0xE2, y, 10, 0x38, color, wpn->unk2A);
            len = func_800125D0(sp40, wpn->unk10);
            func_80051150(0x136 - len * 4, y, 10, 0x38, color, sp40);
            wpn++;
            idx++;
            y += 8;
        }
    }
    if (D_8019F52A >= 31) {
        func_8005E7D8(0x60, 0x10, 0xE0, 0x1E, &D_8008DA00, 10, 2);
        D_8008D9FC.unk8.unk4 = u = ((0x400 - (D_800908D0 = func_800132CC(D_800908D0, D_801A26CA, 0x20))) & 0xFFF) >> 4;
        if (u <= 0x80) {
            D_8008D9FC.unk8.unk6 = 0x7F;
            func_80060B54(&D_8008DA10, &D_8008D9FC.unk8, 0, D_8008DA1C, 10, 0);
        } else {
            D_8008D9FC.unk8.unk6 = ~u;
            func_80060B54(&D_8008DA10, &D_8008D9FC.unk8, 0, D_8008DA1C, 10, 0);
            D_8008D9FC.unk8.unk4 = 0;
            D_8008DA14.unk0 = D_8008D9FC.unk8.unk6 + 0x60;
            D_8008D9FC.unk8.unk6 = u & 0x7F;
            func_80060B54(&D_8008DA14, &D_8008D9FC.unk8, 0, D_8008DA1C, 10, 0);
        }
    } else {
        D_800908D0 = D_801A26CA;
    }
}

void func_80051148(void) {
}

s32 func_80051150(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, char *arg5) {
    s32 width;
    s32 *color;
    u8 *str;
    u8 c;
    s32 idx;
    Poly8005E9A8 *p;
    Elem8006131C *glyph;

    width = 0;
    color = &D_8008DA1C[arg4];
    str = (u8 *)arg5;
    while ((c = *str++) != 0) {
        if (c == '\\') {
            c = *str++;
            if (c >= '0' && c <= '9') {
                color = &D_8008DA1C[c - '0'];
            }
        } else if (c >= 0x21 && c < 0x80) {
            idx = D_8008DA3C[c];
            if (idx != -1) {
                p = (Poly8005E9A8 *)D_801A5F24[0]->unk8;
                D_801A5F24[0]->unk8 += sizeof(Poly8005E9A8);
                if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
                    break;
                }
                idx += arg3;
                glyph = &D_8008ED68[idx];
                p->unk4.w = *color;
                p->unkE = glyph->unk0;
                p->unk16 = glyph->unk2;
                p->unk8 = arg0;
                p->unkA = arg1;
                p->unk10 = arg0 + glyph->unk6;
                p->unk12 = arg1;
                p->unk18 = arg0;
                p->unk1A = arg1 + glyph->unk7;
                p->unk20 = arg0 + glyph->unk6;
                p->unk22 = arg1 + glyph->unk7;
                p->unkC = glyph->unk4;
                p->unkD = glyph->unk5;
                p->unk14 = glyph->unk4 + glyph->unk6;
                p->unk15 = glyph->unk5;
                p->unk1C = glyph->unk4;
                p->unk1D = glyph->unk5 + glyph->unk7;
                p->unk24 = glyph->unk4 + glyph->unk6;
                p->unk25 = glyph->unk5 + glyph->unk7;
                p->tag.unk0_24 = 9;
                p->unk4.b[3] = 0x2C;
                p->tag.unk0_0 = ((Sub8008C95C *)D_801A5F28.unk0)[arg2].unk0_0;
                ((Sub8008C95C *)D_801A5F28.unk0)[arg2].unk0_0 = (u32)p;
                arg0 += glyph->unk6 + 1;
                width += glyph->unk6 + 1;
            }
        } else if (c == ' ') {
            arg0 += D_8008ED68[arg3 + 10].unk6 + 1;
            width += D_8008ED68[arg3 + 10].unk6 + 1;
        }
    }
    return width;
}

void func_800513EC(s32 arg0, s32 arg1, s32 arg2, Elem80051CDC *arg3) {
    Sub8007BA2C pt;
    s32 i;

    for (i = arg2 - 1; i != -1; i--, arg3++) {
        pt.unk0 = arg3->unk4 + arg0;
        pt.unk2 = arg3->unk6 + arg1;
        func_80060B54(&pt, &D_8008ED68[arg3->unk0], arg3->unk2, &D_8008DA1C[arg3->unk8], 16, 2);
    }
}

void func_800514C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, ...) {
    Sub8007BA2C pts[16];
    Sub8007BA2C *p;
    s32 *ap;
    s32 *color;
    s32 n;

    ap = &arg3;
    p = pts;
    color = &D_8008DA1C[arg0];
    for (n = arg3; n != -1; n--) {
        p->unk0 = arg1 + *++ap;
        p->unk2 = arg2 + *++ap;
        p++;
    }
    func_800610A4(pts, color, arg3, 16, 1);
}

void func_8005154C(SVECTOR *arg0, s32 *arg1) {
    gte_ldv0(arg0);
    gte_rtps();
    gte_stsxy(arg1);
}

void func_8005156C(Elem8007DF08 *arg0, Elem8007BA2C *arg1) {
    Sub8004DE88 rot;
    Sub8004DE88 diff;
    SVECTOR pts3d[8];
    Sub8007BA2C pts2d[10];
    Sub8006F234 mat;
    Sub8004DE88 dir;
    Sub8004DE88 ang;
    Obj800519F8 *obj;
    s32 x;
    s32 y;
    s32 i;

    if (arg0->unkC == 0) {
        return;
    }
    obj = (Obj800519F8 *)arg1;
    diff.unk0 = D_801A26C0.unk0 - D_801A5F28.unk7754.unk14[0];
    diff.unk2 = D_801A26C0.unk2 - D_801A5F28.unk7754.unk14[1];
    diff.unk4 = D_801A26C0.unk4 - D_801A5F28.unk7754.unk14[2];
    ApplyMatrix(&D_801A5F28.unk7754, &diff, mat.unk14);
    rot.unk4 = 0;
    rot.unk2 = -D_801A26CA;
    rot.unk0 = -D_80040FB8.unk208;
    RotMatrixYXZ(&rot, &mat);
    MulMatrix2(&D_801A5F28.unk7754, &mat);
    SetRotMatrix(&mat);
    SetTransMatrix(&mat);
    if (arg0->unkC & 1) {
        x = rsin(arg0->unk1E) * 4;
        y = rsin(arg0->unk1C) * 4;
        pts3d[0].vx = pts3d[5].vx = -x + 0x200;
        pts3d[1].vx = pts3d[4].vx = x - 0x200;
        pts3d[2].vx = pts3d[3].vx = x;
        pts3d[6].vx = pts3d[7].vx = -x;
        pts3d[0].vy = pts3d[1].vy = -y;
        pts3d[2].vy = pts3d[7].vy = -y + 0x200;
        pts3d[3].vy = pts3d[6].vy = y - 0x200;
        pts3d[4].vy = pts3d[5].vy = y;
        pts3d[0].vz = pts3d[1].vz = pts3d[2].vz = pts3d[3].vz =
            pts3d[4].vz = pts3d[5].vz = pts3d[6].vz = pts3d[7].vz = 0x4000;
        func_8005154C(&pts3d[0], (s32 *)&pts2d[0]);
        func_8005154C(&pts3d[1], (s32 *)&pts2d[1]);
        func_8005154C(&pts3d[2], (s32 *)&pts2d[2]);
        func_8005154C(&pts3d[3], (s32 *)&pts2d[3]);
        func_8005154C(&pts3d[4], (s32 *)&pts2d[4]);
        func_8005154C(&pts3d[5], (s32 *)&pts2d[5]);
        func_8005154C(&pts3d[6], (s32 *)&pts2d[6]);
        func_8005154C(&pts3d[7], (s32 *)&pts2d[7]);
        pts2d[8] = pts2d[0];
        func_800610A4(pts2d, &D_8008DA1C[10], 8, 16, -1);
    }
    if ((arg0->unkC & 2) && obj != NULL) {
        i = (D_80198804 & 3) + 1;
        if (obj->unk0 != 0) {
            rot.unk0 = 0;
            rot.unk2 = -D_801A26CA;
            RotMatrixYXZ(&rot, &mat);
            MulMatrix2(&D_801A5F28.unk7754, &mat);
            SetRotMatrix(&mat);
            ang.unk2 = obj->unk1A;
            ang.unk0 = -obj->unk18 - D_80040FB8.unk208;
            func_80014774(&ang, &dir);
        } else {
            dir.unk0 = dir.unk2 = 0;
            dir.unk4 = 0x1000;
        }
        pts3d[0].vx = pts3d[1].vx = (dir.unk0 * i) >> 2;
        pts3d[0].vy = pts3d[1].vy = (dir.unk2 * i) >> 2;
        pts3d[0].vz = pts3d[1].vz = ((dir.unk4 * i) >> 2) + 0x400;
        pts3d[0].vx -= 0x96;
        pts3d[1].vx += 0x96;
        dir.unk0 >>= 1;
        dir.unk2 >>= 1;
        dir.unk4 >>= 1;
        for (i = 0; i < 3; i++) {
            func_8005154C(&pts3d[0], (s32 *)&pts2d[0]);
            func_8005154C(&pts3d[1], (s32 *)&pts2d[1]);
            func_800610A4(pts2d, &D_8008DA1C[12], 1, 16, 1);
            pts3d[0].vx += dir.unk0;
            pts3d[0].vy += dir.unk2;
            pts3d[0].vz += dir.unk4;
            pts3d[1].vx += dir.unk0;
            pts3d[1].vy += dir.unk2;
            pts3d[1].vz += dir.unk4;
        }
        do {
        } while (--i != 0);
    }
}

void func_800519B0(s32 arg0, s32 arg1, s32 arg2) {
    D_8008DB0C[-8].unk8 = D_8008DB0C[-7].unk8 = D_8008DB0C[-6].unk8 = D_8008DB0C[-5].unk8 = arg2;
    func_800513EC(arg0, arg1, 4, &D_8008DB0C[-8]);
}

void func_800519F8(Obj800519F8 *arg0) {
    s32 sp28[4];
    s32 flag;
    s32 sx;
    s32 sy;
    s32 diff;

    if (arg0->unk0 == 0) {
        return;
    }
    RotTrans((Sub8004DE88 *)arg0->unk10, sp28, &flag);
    if (sp28[2] <= 0) {
        return;
    }
    sx = (sp28[0] * 320) / sp28[2];
    sy = (sp28[1] * 320) / sp28[2];
    diff = (sx - arg0->unkC) >> 2;
    if (diff == 0) {
        arg0->unkC = sx;
    } else {
        sx = (arg0->unkC += diff);
    }
    diff = (sy - arg0->unkE) >> 2;
    if (diff == 0) {
        arg0->unkE = sy;
    } else {
        sy = (arg0->unkE += diff);
    }
    if (sx < -0xBC || sx > 0xBC || sy < -0x86 || sy > 0x86) {
        return;
    }
    sx += 0xA0;
    sy += 0x78;
    if (arg0->unk16 & 8) {
        func_800519B0(sx, sy, 0xC);
        func_80051150(sx + 0xE, sy - 0xF, 0x10, 0x38, 0, D_8004ADC0);
        func_800514C0(0xE, sx, sy, 2, 8, -6, 0xE, -0xA, 0x1E, -0xA);
    } else {
        char buf[16];
        s32 len;

        func_800519B0(sx, sy, 0xB);
        func_800125D0(buf, arg0->unk4);
        len = func_80051150(sx + 0xF, sy - 0xF, 0x10, 0x38, 0, buf);
        func_800514C0(0xD, sx, sy, 2, 8, -6, 0xE, -0xA, len + 0xE, -0xA);
        if (arg0->unk16 & 4) {
            len = func_800125D0(buf, arg0->unk26);
            len = len * 4 + 0xD;
            len = func_80051150(sx - len, sy + 5, 0x10, 0x38, 0, buf);
            func_800514C0(0xD, sx, sy, 2, -8, 6, -0xE, 0xA, -0xE - len, 0xA);
        }
    }
}

void func_80051C94(s32 arg0, s32 arg1, s32 arg2) {
    D_8008DB0C[-4].unk8 = D_8008DB0C[-3].unk8 = D_8008DB0C[-2].unk8 = D_8008DB0C[-1].unk8 = arg2;
    func_800513EC(arg0, arg1, 4, &D_8008DB0C[-4]);
}

void func_80051CDC(s32 arg0, s32 arg1, s32 arg2) {
    func_800513EC(arg0, arg1, arg2 * 2, D_8008DB0C);
}

void func_80051D04(Obj800519F8 *arg0) {
    s32 sp28[4];
    s32 flag;
    s32 sx;
    s32 sy;
    s32 diff;

    if (arg0->unk0 == 0) {
        return;
    }
    RotTrans((Sub8004DE88 *)arg0->unk10, sp28, &flag);
    if (sp28[2] <= 0) {
        return;
    }
    sx = (sp28[0] * 320) / sp28[2];
    sy = (sp28[1] * 320) / sp28[2];
    diff = (sx - arg0->unkC) >> 2;
    if (diff == 0) {
        arg0->unkC = sx;
    } else {
        sx = (arg0->unkC += diff);
    }
    diff = (sy - arg0->unkE) >> 2;
    if (diff == 0) {
        arg0->unkE = sy;
    } else {
        sy = (arg0->unkE += diff);
    }
    if (sx < -0xBC || sx > 0xBC || sy < -0x86 || sy > 0x86) {
        return;
    }
    sx += 0xA0;
    sy += 0x78;
    if (arg0->unk16 & 8) {
        func_80051C94(sx, sy, 0xC);
        func_80051150(sx + 0x16, sy + 7, 0x10, 0x38, 0, D_8004ADC0);
        func_800514C0(0xE, sx, sy, 2, 0x10, 4, 0x16, 0xC, 0x26, 0xC);
        func_80051CDC(sx, sy, arg0->unk26);
    } else {
        char buf[16];
        s32 len;

        func_80051C94(sx, sy, 0xB);
        func_800125D0(buf, arg0->unk4);
        len = func_80051150(sx + 0x17, sy + 7, 0x10, 0x38, 0, buf);
        func_800514C0(0xD, sx, sy, 2, 0x10, 4, 0x16, 0xC, len + 0x16, 0xC);
    }
}

void func_80051F28(s32 *arg0) {
    Sub8004DE88 unused;
    s32 sp20[4];
    s32 sp30;
    s32 sx;
    s32 sy;
    s16 *p;

    if (*arg0 != 0) {
        p = &D_80040FCE;
        if (*p != 0) {
            RotTrans((Sub8004DE88 *)(p + 1), sp20, &sp30);
            if (sp20[2] > 0) {
                sx = (sp20[0] * 320) / sp20[2];
                sy = (sp20[1] * 320) / sp20[2];
                if (sx >= -0xA8 && sx <= 0xA8 && sy >= -0x80 && sy <= 0x80) {
                    Sub8007BA2C sp38;

                    sp38.unk0 = sx + 0x98;
                    sp38.unk2 = sy + 0x70;
                    func_80060B54(&sp38, &D_8008EFFC, 0, &D_8008DA20, 16, 2);
                }
            }
        }
    }
}

void func_80052010(s32 arg0, s32 arg1, s32 arg2) {
    D_8008DB0C[12].unk8 = D_8008DB0C[13].unk8 = arg2;
    func_800513EC(arg0, arg1, 2, &D_8008DB0C[12]);
}

void func_80052048(Elem8007BA2C *arg0) {
    Obj800519F8 *obj;
    s32 sp20[4];
    s32 flag;
    s32 sx;
    s32 sy;
    s32 diff;

    obj = (Obj800519F8 *)arg0;
    if (obj->unk0 == 0) {
        return;
    }
    RotTrans((Sub8004DE88 *)obj->unk10, sp20, &flag);
    if (sp20[2] <= 0) {
        return;
    }
    sx = (sp20[0] * 320) / sp20[2];
    sy = (sp20[1] * 320) / sp20[2];
    diff = (sx - obj->unkC) >> 2;
    if (diff == 0) {
        obj->unkC = sx;
    } else {
        sx = (obj->unkC += diff);
    }
    diff = (sy - obj->unkE) >> 2;
    if (diff == 0) {
        obj->unkE = sy;
    } else {
        sy = (obj->unkE += diff);
    }
    if (sx < -0xB5 || sx > 0xB5 || sy < -0x88 || sy > 0x88) {
        return;
    }
    sx += 0xA0;
    sy += 0x78;
    if (obj->unk16 & 8) {
        func_80052010(sx, sy, 0xC);
        func_80051150(sx - 8, sy - 0x12, 0x10, 0x38, 0, D_8004ADC0);
        func_800514C0(0xE, sx, sy, 1, -8, -0xD, 8, -0xD);
        func_800514C0(0xE, sx, sy, 1, 0, -0xA, 0, -0xC);
    } else {
        char buf[16];
        s32 half;
        s32 pad;

        pad = 1;
        func_80052010(sx, sy, 0xB);
        half = (func_800125D0(buf, obj->unk4) * 4) >> 1;
        func_80051150(sx - (half - pad), sy - 0x12, 0x10, 0x38, 0, buf);
        func_800514C0(0xD, sx, sy, 1, -half, -0xD, half, -0xD);
        func_800514C0(0xD, sx, sy, 1, 0, -0xA, 0, -0xC);
        if (obj->unk16 & 4) {
            half = (func_800125D0(buf, obj->unk26) * 4) >> 1;
            func_80051150(sx - (half - pad), sy + 0xE, 0x10, 0x38, 0, buf);
            func_800514C0(0xD, sx, sy, 1, -half, 0xD, half, 0xD);
            func_800514C0(0xD, sx, sy, 1, 0, 0xA, 0, 0xC);
        }
    }
}

s32 func_80052338(void) {
    return D_801ED844->unk10 == 0;
}

s32 func_80052350(u8 **arg0) {
    u8 *p;
    s32 val;

    p = *arg0;
    val = 0;
    while ((u32)(*p - '0') < 10) {
        val = val * 10 + *p++ - '0';
    }
    *arg0 = p;
    return val;
}

void func_8005239C(s16 arg0) {
    D_801ED848 = arg0;
    D_801ED84A = 0;
    D_801ED84C = 0;
}

Elem80052338 *func_800523BC(Elem80052338 *arg0) {
    arg0++;
    if (arg0 == D_801ED840) {
        arg0 -= 8;
    }
    return arg0;
}

void func_800523DC(void) {
    Elem80052338 *e;
    Elem80052338 **head;
    u16 **tbl;
    s32 i;

    tbl = &D_801ED850;
    i = 8;
    *tbl = (u16 *)((u8 *)*tbl + (s32)tbl);
    e = (Elem80052338 *)((u8 *)tbl - 0xB0);
    do {
        e->unk10 = 0;
        e++;
    } while (--i != 0);
    head = (Elem80052338 **)D_801ED840;
    D_801ED844 = D_801ED840 - 8;
    *head = D_801ED840 - 8;
    func_8005239C(0);
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80052440);

void func_80052650(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    Elem80052338 *slot;
    Elem80052338 *e;
    s32 i;

    if (arg9 != -1) {
        slot = *(Elem80052338 **)D_801ED840;
        if (slot->unk10 != 0) {
            return;
        }
        e = D_801ED840 - 8;
        i = 8;
        do {
            if (e->unk10 != 0) {
                if (e->unk10 == arg10 || arg9 < e->unkD) {
                    return;
                }
            }
            e++;
        } while (--i != 0);
    } else {
        slot = D_801ED844;
    }

    slot->unk4 = arg0 + arg2;
    slot->unk6 = arg1 + arg3;
    slot->unk8 = arg4 + arg0;
    slot->unkA = arg5 + arg1;
    slot->unk0 = arg0;
    slot->unk2 = arg1;
    slot->unkE = arg6;
    slot->unkF = arg7;
    slot->unkC = arg8;
    slot->unk10 = arg10;
    if (arg9 != -1) {
        slot->unkD = arg9;
        *(Elem80052338 **)D_801ED840 = func_800523BC(slot);
        if (slot->unkD != 0) {
            func_80052440(slot);
        }
    } else {
        func_8005239C(0);
    }
}

INCLUDE_RODATA("asm/USA/fdat202/nonmatchings/fdat202", D_8004ADC0);

void func_8005277C(s32 arg0, s32 arg1, u8 *arg2) {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 v6;
    s32 v7;
    s32 tmp;
    u8 *p;
    u8 c;
    s32 cur_w;
    s32 max_w;
    s32 total_h;

    x = 50;
    y = 180;
    w = 220;
    h = 20;
    v6 = 0;
    v7 = 1;
    while (1) {
        c = *arg2;
        arg2++;
        switch (c) {
            case 'M':
            case 'm':
                tmp = (func_80052350(&arg2) - 1) * 12;
                y = 180 - tmp;
                h = tmp + 20;
                continue;
            case 'L':
            case 'l':
                x = func_80052350(&arg2);
                arg2++;
                y = func_80052350(&arg2);
                continue;
            case 'W':
            case 'w':
                w = func_80052350(&arg2);
                arg2++;
                h = func_80052350(&arg2);
                continue;
            case 'C':
            case 'c':
                v6 = func_80052350(&arg2);
                continue;
            case 'P':
            case 'p':
                arg1 = func_80052350(&arg2);
                continue;
            case '/':
                return;
        }
        arg2--;
        break;
    }
    p = arg2;
    max_w = 0;
    total_h = 12;
    cur_w = 0;
    while ((c = *p++) != 0) {
        if (c < 0x80) {
            switch (c) {
                case '\n':
                    total_h += 12;
                    if (max_w < cur_w) {
                        max_w = cur_w;
                    }
                    cur_w = 0;
                    break;
                case ' ':
                    cur_w += 6;
                    break;
                case 'F':
                case 'f':
                    goto done;
            }
        } else if (c < 0xF0) {
            cur_w += 6;
        } else {
            p++;
            cur_w += 12;
        }
    }
done:
    if (max_w < cur_w) {
        max_w = cur_w;
    }
    func_80052650(x, y, w, h, (w - max_w) >> 1, (h - total_h) >> 1, v6, v7, arg0, arg1, (s32)arg2);
}

void func_800529F0(s32 arg0, s32 arg1, s32 arg2) {
    func_8005277C(arg0, arg1, (u8 *)&D_801ED850 + D_801ED850[arg2]);
}

s32 func_80052A2C(s32 arg0) {
    s32 btn;
    s32 prev;

    func_8005277C(7, 0x64, (u8 *)&D_801ED850 + D_801ED850[arg0]);
    btn = func_80016A84(1);
    while (1) {
        func_80062BD8(0);
        prev = btn;
        btn = func_80016A84(1);
        if (prev != 0) {
            continue;
        }
        if (btn & 0x40) {
            func_8004CFC8(0x37, 0x64);
            btn = 1;
            break;
        }
        if (btn & 0x20) {
            func_8004CFC8(0x36, 0x64);
            btn = 0;
            break;
        }
    }
    while (func_80016A84(1) != 0) {
        func_80062BD8(0);
    }
    D_801ED844->unkC &= ~1;
    do {
        func_80062BD8(0);
    } while (func_80052338() == 0);
    return btn;
}

const s32 D_8004AEEC = 0;

s32 func_80052B28(Elem80052338 *arg0, s32 arg1) {
    s32 x;
    s32 y;
    u8 *str;
    Sub8008C95C *ot;
    s32 colorIdx;
    u8 c;
    Poly8005E9A8 *p;
    s32 glyph;

    x = arg0->unk8;
    y = arg0->unkA;
    str = (u8 *)arg0->unk10;
    ot = &((Sub8008C95C *)D_801A5F28.unk0)[0xD];
    colorIdx = arg0->unkF;
    while (arg1 > 0) {
        c = *str++;
        if (c == 0) {
            return 1;
        }
        if (c < 0x80) {
            switch (c) {
                case '\n':
                    x = arg0->unk8;
                    y += 12;
                    break;
                case 'C':
                case 'c':
                    colorIdx = func_80052350(&str);
                    break;
                case 'W':
                case 'w':
                    arg1 -= func_80052350(&str);
                    if (arg1 <= 0) {
                        return -1;
                    }
                    break;
                case 'F':
                case 'f':
                    func_8005277C(arg0->unkC, -1, str);
                    return 0;
                case 'K':
                case 'k':
                    {
                        Sub8007BA2C pos;

                        pos.unk0 = x;
                        pos.unk2 = y;
                        func_80060B54(&pos, &D_8008DB98[func_80052350(&str)], 0, &D_801ED854[colorIdx], 0xD, 0);
                    }
                case ' ':
                    x += 6;
                    break;
                case 'T':
                case 't':
                    if (arg1 == 1) {
                        func_8004D424(func_80052350(&str), 0x78, 0x78, 0, 1);
                    }
                    break;
                case 'H':
                case 'h':
                    if (arg1 == 1) {
                        func_8004D424(func_80052350(&str) + 0x40, 0x78, 0x78, 0, 2);
                    }
                    break;
            }
        } else {
            arg1--;
            if (D_80039D10 != 0 || (arg0->unkC & 4)) {
                p = (Poly8005E9A8 *)D_801A5F24[0]->unk8;
                D_801A5F24[0]->unk8 += sizeof(Poly8005E9A8);
                if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
                    break;
                }
                p->unk4.w = D_801ED854[colorIdx];
                p->unk16 = 0x1D;
                if (c < 0xF0) {
                    p->unk8 = p->unk18 = x;
                    p->unkA = p->unk12 = y;
                    p->unkE = 0x7D10;
                    p->unk10 = p->unk20 = x + 5;
                    p->unk1A = p->unk22 = y + 12;
                    glyph = c - 0x80;
                    p->unkC = (glyph % 42) * 6;
                    p->unkD = (glyph / 42) * 12;
                    p->unk14 = (glyph % 42) * 6 + 5;
                    p->unk15 = (glyph / 42) * 12;
                    p->unk1C = (glyph % 42) * 6;
                    p->unk1D = (glyph / 42) * 12 + 12;
                    p->unk24 = (glyph % 42) * 6 + 5;
                    p->unk25 = (glyph / 42) * 12 + 12;
                    x += 6;
                } else {
                    p->unk8 = p->unk18 = x;
                    p->unkA = p->unk12 = y;
                    p->unk10 = p->unk20 = x + 11;
                    p->unk1A = p->unk22 = y + 12;
                    glyph = ((c & 0xF) << 7) + *str++ - 2;
                    p->unkE = ((glyph / 420) << 6) + 0x7D10;
                    glyph %= 420;
                    p->unkC = (glyph % 21) * 12 + 1;
                    p->unkD = (glyph / 21) * 12;
                    p->unk14 = (glyph % 21) * 12 + 1 + 11;
                    p->unk15 = (glyph / 21) * 12;
                    p->unk1C = (glyph % 21) * 12 + 1;
                    p->unk1D = (glyph / 21) * 12 + 12;
                    p->unk24 = (glyph % 21) * 12 + 1 + 11;
                    p->unk25 = (glyph / 21) * 12 + 12;
                    x += 12;
                }
                p->tag.unk0_24 = 9;
                p->unk4.b[3] = 0x2C;
                p->tag.unk0_0 = ot->unk0_0;
                ot->unk0_0 = (u32)p;
            }
        }
    }
    return 0;
}

void func_80052F90(Obj80052F90 *arg0, Sub80052F90 *arg1) {
    if (D_80039D10 != 0 || (arg0->unkC & 4)) {
        arg1->unk4 = D_801ED854[arg0->unkE];
        arg1->unk8 = arg1->unk10 = arg0->unk0;
        arg1->unkA = arg1->unkE = arg0->unk2;
        arg1->unkC = arg1->unk14 = arg0->unk4;
        arg1->unk12 = arg1->unk16 = arg0->unk6;
    }
}

void func_80053020(Obj80052F90 *arg0, Sub80052F90 *arg1, s32 arg2) {
    s32 cx;
    s32 cy;
    s32 s;
    s32 c;
    s32 t;

    if (D_80039D10 != 0 || (arg0->unkC & 4)) {
        cx = (arg0->unk0 + arg0->unk4) >> 1;
        cy = (arg0->unk2 + arg0->unk6) >> 1;
        s = rsin(arg2);
        c = rcos(arg2);
        arg1->unk8 = arg1->unk10 = cx + (((arg0->unk0 - cx) * s) >> 12);
        c = 0x1000 - c;
        arg1->unkC = arg1->unk14 = cx + (((arg0->unk4 - cx) * s) >> 12);
        t = (c * c) >> 12;
        arg1->unkA = arg1->unkE = cy + (((arg0->unk2 - cy) * t) >> 12);
        arg1->unk12 = arg1->unk16 = cy + (((arg0->unk6 - cy) * t) >> 12);
        LoadAverageCol(D_8008DBC8, (u8 *)&D_801ED854[arg0->unkE], 0x1000 - s, s, (u8 *)&arg1->unk4);
    }
}

void func_80053190(void) {
    Elem80052338 *slot;
    Poly8005E7D8 *p;
    Mode8005EF38 *mode;
    Sub8008C95C *ot;

    slot = D_801ED844;
    if (slot->unk10 == 0) {
        return;
    }
    if (D_80039D10 != 0 || (slot->unkC & 4)) {
        p = (Poly8005E7D8 *)D_801A5F24[0]->unk8;
    }
    D_801A5F24[0]->unk8 += sizeof(Poly8005E7D8);
    if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
        return;
    }
    switch (D_801ED848) {
        case 0:
            if (D_801ED84C == 0) {
                u8 *str;

                str = (u8 *)slot->unk10;
                while (1) {
                    switch (*str++) {
                        case 'X':
                        case 'x':
                            func_8004DB18(func_80052350(&str) + 0x30);
                            continue;
                        case 'V':
                        case 'v':
                            {
                                s32 val;
                                s32 off;

                                val = func_80052350(&str);
                                off = (D_8004121C << 6) + 0x90;
                                func_8004DB18(val + off);
                            }
                            continue;
                        case 'B':
                        case 'b':
                        case 'N':
                        case 'n':
                            func_80052350(&str);
                            continue;
                    }
                    break;
                }
            }
            {
                u16 *cnt;

                cnt = &D_801ED84C;
                *cnt += 0x100;
                func_80053020((Obj80052F90 *)slot, (Sub80052F90 *)p, *cnt);
                if (*cnt >= 0x400) {
                    func_8005239C(1);
                }
            }
            break;
        case 1:
            func_80052F90((Obj80052F90 *)slot, (Sub80052F90 *)p);
            switch (func_80052B28(slot, D_801ED84C)) {
                case 0:
                    {
                        u16 *cnt;

                        cnt = &D_801ED84C;
                        (*cnt)++;
                    }
                    break;
                case 1:
                    if (!(slot->unkC & 1)) {
                        if (!(slot->unkC & 2)) {
                            func_8005239C(2);
                        } else {
                            func_8005239C(3);
                        }
                    }
                    break;
                default:
                    {
                        u16 *cnt;

                        cnt = &D_801ED84C;
                        (*cnt)++;
                    }
                    break;
            }
            break;
        case 2:
            func_80052F90((Obj80052F90 *)slot, (Sub80052F90 *)p);
            func_80052B28(slot, 0x10000);
            if (D_801ED84C++ >= 60) {
                volatile u8 *busy;

                busy = &D_80041BC2;
                if (*busy != 0 || !(D_80041BC1 & 1)) {
                    func_8005239C(3);
                }
            }
            break;
        case 3:
            D_801ED84C += 0x100;
            func_80053020((Obj80052F90 *)slot, (Sub80052F90 *)p, 0x400 - D_801ED84C);
            if (D_801ED84C >= 0x400) {
                u8 *str;

                str = (u8 *)slot->unk10;
                if (*str == 'B' || *str == 'b') {
                    str++;
                    func_8004DB18(func_80052350(&str));
                }
                slot->unk10 = 0;
                D_801ED844 = func_800523BC(slot);
                func_8005239C(0);
            }
            break;
    }
    if (D_80039D10 != 0 || (slot->unkC & 4)) {
        p->tag.unk0_24 = 5;
        p->unk4.b[3] = 0x2A;
        ot = (Sub8008C95C *)D_801A5F28.unk0;
        p->tag.unk0_0 = ot[0xE].unk0_0;
        ot[0xE].unk0_0 = (u32)p;
        mode = (Mode8005EF38 *)D_801A5F24[0]->unk8;
        D_801A5F24[0]->unk8 += sizeof(Mode8005EF38);
        if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
            return;
        }
        SetDrawMode(mode, 0, 0, 0, NULL);
        mode->tag.unk0_0 = ot[0xE].unk0_0;
        ot[0xE].unk0_0 = (u32)mode;
    }
}

s32 func_8005360C(Obj80053908 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 x;
    u16 y;
    s32 ret;

    x = arg1;
    y = arg2;
    D_801A5F34[arg3] = arg0;
    ret = func_80015D80(x, y);
    func_800165E4(x, y, arg0);
    func_800574D8((Obj80053908 *)((u8 *)arg0 + arg0->unk8));
    return ret;
}

void func_80053688(s32 arg0, s32 arg1) {
    Blk80055A24 *blk1;
    Blk80055A24 *blk0;
    Elem80055A24 *src;
    Elem80055A24 *idx;
    Elem80055A24 *dst;
    s32 i;
    s32 j;
    s32 offset;

    blk1 = (Blk80055A24 *)((u8 *)D_801A5F34[arg1] + D_801A5F34[arg1]->unk8);
    i = (u32)blk1->unk8 / (u32)blk1->unk0;
    blk0 = (Blk80055A24 *)((u8 *)D_801A5F34[arg0] + D_801A5F34[arg0]->unk8);
    offset = 0;
    src = blk1->unkC;
    for (i--; i != -1; i--) {
        j = blk1->unk0;
        idx = blk1->unkC;
        for (j--; j != -1; j--) {
            dst = blk0->unkC + idx->unk16 + offset;
            idx++;
            func_800154D8((u8 *)dst, (u8 *)src, 7);
            src->unkE |= 0x2000;
            src++;
            dst->unkE |= 0x8000;
            dst->unk16 = arg1;
        }
        offset += blk0->unk0;
    }
}

s32 func_800537FC(Obj80053908 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 ret;

    ret = func_8005360C(arg0, arg1, arg2, arg4);
    func_80053688(arg3, arg4);
    return ret;
}

void func_80053848(u16 arg0, Obj80053908 *arg1) {
    u16 count;
    u32 size;
    Obj80053908 *sub;

    count = arg1->unk0;
    arg1 = (Obj80053908 *)((u8 *)arg1 + 4);
    while (count-- != 0) {
        size = arg1->unk0;
        if (size >= 5) {
            D_801A5F28.unkC[arg0] = arg1;
            sub = (Obj80053908 *)((u8 *)arg1 + arg1->unk8);
            D_801A5F28.unk8 = (Blk80055A24 *)sub;
            func_800574D8(sub);
        }
        arg1 = (Obj80053908 *)((u8 *)arg1 + size);
        arg0++;
    }
}

void func_80053908(u16 arg0, Obj80053908 *arg1) {
    D_801A5F34[arg0] = arg1;
    arg1 = (Obj80053908 *)((s32)arg1 + arg1->unk8);
    D_801A5F30.unk0 = (Bank80067EBC *)arg1;
    func_800574D8(arg1);
}

void func_80053950(u16 *arg0, Elem8005460C *arg1) {
    s32 count;
    s32 cmd;
    s32 idx;
    s32 sub;
    s32 val;
    Elem8005460C *elem;

    count = *arg0++;
    for (count--; count != -1; count--) {
        cmd = *arg0++;
        idx = cmd >> 8;
        sub = (cmd >> 4) & 0xF;
        cmd &= 0xF;
        elem = &arg1[idx];
        switch (cmd) {
        case 2:
            elem->unk12 = *arg0++;
            break;
        case 3:
            val = *arg0++;
            if (val != 0xFFFF) {
                elem->unk48 = &arg1[val];
            }
            break;
        case 8:
            switch (sub) {
            case 0:
                elem->unk12 = -2;
                elem->unk48 = NULL;
                elem->unk26 &= ~3;
                break;
            case 1:
                elem->unk12 = -1;
                elem->unk26 = 0;
                break;
            }
            break;
        }
    }
}

u16 *func_80053A54(u16 *arg0, Elem8005460C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 count;
    s32 cmd;
    s32 sub;
    Elem8005460C *elem;

    for (; arg2 <= arg3; arg2++) {
        count = *arg0++;
        for (count--; count != -1; count--) {
            cmd = *arg0++;
            elem = &arg1[cmd >> 8];
            if (cmd & 1) {
                if (elem->unk26 & arg4) {
                    goto skip;
                }
                sub = cmd & 0xC;
                if (sub != 0) {
                    if (sub == 4) {
                        elem->unk6[0] += *arg0++;
                        elem->unk6[1] += *arg0++;
                        elem->unk6[2] += *arg0++;
                    } else if (sub == 8) {
                        elem->unk6[0] += ((s8 *)arg0)[0];
                        elem->unk6[1] += ((s8 *)arg0)[1];
                        elem->unk6[2] += ((s8 *)arg0)[2];
                        arg0 += 2;
                    }
                    elem->unk26 |= 1;
                }
                sub = cmd & 0x30;
                if (sub != 0) {
                    if (sub == 0x10) {
                        elem->unkC[0] = (elem->unkC[0] * *arg0++) >> 12;
                        elem->unkC[1] = (elem->unkC[1] * *arg0++) >> 12;
                        elem->unkC[2] = (elem->unkC[2] * *arg0++) >> 12;
                    } else if (sub == 0x20) {
                        elem->unkC[0] = (elem->unkC[0] * ((s8 *)arg0)[0]) >> 12;
                        elem->unkC[1] = (elem->unkC[1] * ((s8 *)arg0)[1]) >> 12;
                        elem->unkC[2] = (elem->unkC[2] * ((s8 *)arg0)[2]) >> 12;
                        arg0 += 2;
                    }
                    elem->unk26 |= 1;
                }
                sub = cmd & 0xC0;
                if (sub != 0) {
                    if (sub == 0x40) {
                        elem->unk0[0] += *arg0++;
                        elem->unk0[1] += *arg0++;
                        elem->unk0[2] += *arg0++;
                    } else if (sub == 0x80) {
                        elem->unk0[0] += ((s8 *)arg0)[0];
                        elem->unk0[1] += ((s8 *)arg0)[1];
                        elem->unk0[2] += ((s8 *)arg0)[2];
                        arg0 += 2;
                    }
                }
            } else {
                if (elem->unk26 & arg4) {
                    goto skip;
                }
                sub = cmd & 0xC;
                if (sub != 0) {
                    if (sub == 4) {
                        elem->unk6[0] = *arg0++;
                        elem->unk6[1] = *arg0++;
                        elem->unk6[2] = *arg0++;
                    } else if (sub == 8) {
                        elem->unk6[0] = ((s8 *)arg0)[0];
                        elem->unk6[1] = ((s8 *)arg0)[1];
                        elem->unk6[2] = ((s8 *)arg0)[2];
                        arg0 += 2;
                    } else if (sub == 0xC) {
                        elem->unk6[0] = elem->unk6[1] = elem->unk6[2] = 0;
                    }
                    elem->unk26 |= 1;
                }
                sub = cmd & 0x30;
                if (sub != 0) {
                    if (sub == 0x10) {
                        elem->unkC[0] = *arg0++;
                        elem->unkC[1] = *arg0++;
                        elem->unkC[2] = *arg0++;
                    } else if (sub == 0x20) {
                        elem->unkC[0] = ((s8 *)arg0)[0];
                        elem->unkC[1] = ((s8 *)arg0)[1];
                        elem->unkC[2] = ((s8 *)arg0)[2];
                        arg0 += 2;
                    } else if (sub == 0x30) {
                        elem->unkC[0] = elem->unkC[1] = elem->unkC[2] = 0x1000;
                    }
                    elem->unk26 |= 1;
                }
                sub = cmd & 0xC0;
                if (sub != 0) {
                    if (sub == 0x40) {
                        elem->unk0[0] = *arg0++;
                        elem->unk0[1] = *arg0++;
                        elem->unk0[2] = *arg0++;
                    } else if (sub == 0x80) {
                        elem->unk0[0] = ((s8 *)arg0)[0];
                        elem->unk0[1] = ((s8 *)arg0)[1];
                        elem->unk0[2] = ((s8 *)arg0)[2];
                        arg0 += 2;
                    } else if (sub == 0xC0) {
                        elem->unk0[0] = elem->unk0[1] = elem->unk0[2] = 0;
                    }
                }
            }
            continue;
        skip:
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
    return arg0;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80053FAC);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800543F0);

void func_8005460C(Elem8005460C *arg0, s32 arg1) {
    s32 i;
    Elem8005460C *p;
    s32 unused[2];

    p = arg0;
    i = arg1 - 1;
    if (arg1 != 0) {
        do {
            func_800543F0(p);
            i--;
            p++;
        } while (i != -1);
    }
}

void func_80054660(u16 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s16 *p;
    s32 count;
    s32 sum;
    s32 i;
    s32 step;
    s32 frac;

    p = (s16 *)arg0;
    p++;
    count = *p++;
    sum = 0;
    for (i = 0; i < count; i++) {
        step = *p++;
        sum += step;
        if (arg1 < sum) {
            frac = (((arg1 - (sum - step)) << 12) + 0x800) / step;
            *arg2 = i - 1;
            *arg3 = frac;
            return;
        }
    }
    *arg2 = 0;
    *arg3 = 0;
}

s32 func_800546E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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

Obj800558A8 *func_80054750(Obj800558A8 **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5,
                           s32 arg6, Sub8004DE88 *arg7) {
    Sub8004DE88 sv;
    s32 frame;
    s32 frac;
    s32 frame2;
    s32 frac2;
    Obj800558A8 *obj;
    Obj80053908 *model;
    Elem8005460C *p;
    Elem8005460C *pf;
    Elem8005460C *r;
    Elem80054750 *anim;
    Elem80054750 *e;
    Copy80054750 *c;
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
    model = D_801A5F34[arg1];
    if (obj == NULL) {
        obj = func_800559D0();
        if (obj == NULL) {
            return NULL;
        }
    init:
        obj->unk2 = arg1;
        obj->unk24 = arg0;
        while ((r = obj->unk20 = func_8001606C(&D_800A1228, model->unk5 * sizeof(Elem8005460C), &obj->unk20, 0)) == NULL) {
            func_800558F4();
        }
        p = r;
        func_80015538(p, 0, model->unk5 * (sizeof(Elem8005460C) / 4));
        {
            s32 i;

            i = model->unk5;
            while (--i != -1) {
                p->unk26 = 0;
                p++;
            }
        }
        func_80053950((u16 *)((u8 *)model + model->unkC), obj->unk20);
        *arg0 = obj;
        if (arg7->unk6 != -1) {
            anim = (Elem80054750 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[arg7->unk6]);
            sv = *arg7;
            e = anim + 1;
            n = anim->unk0;
            sv.unk0 = func_800546E0(anim->unk2[0], anim->unk8[0], anim->unkE[0], arg7->unk0);
            sv.unk2 = func_800546E0(anim->unk2[1], anim->unk8[1], anim->unkE[1], arg7->unk2);
            sv.unk4 = func_800546E0(anim->unk2[2], anim->unk8[2], anim->unkE[2], arg7->unk4);
            while (--n != -1) {
                Elem8005460C *pt;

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
        func_800558A8(obj);
        obj->unk4 = 0xFF;
        changed = 1;
        goto init;
    } else {
        if (obj->unkE != arg7->unk6) {
            if (obj->unkE != -1) {
                Elem80054750 *rec;

                rec = (Elem80054750 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[obj->unkE]);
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
                Elem80054750 *rec;

                rec = (Elem80054750 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[arg7->unk6]);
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
                Elem8005460C *pt;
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
                Elem8005460C *pt;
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
                Elem8005460C *pt;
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
    func_80054660(q, arg3, &frame, &frac);
    q += (s16)q[1] + 2;
    if (changed || obj->unk4 != arg2 || frame < obj->unk6 || obj->unk1C != model) {
        Elem8005460C *pt;
        s32 i;

        pt = obj->unk20;
        i = model->unk5;
        while (--i != -1) {
            pt->unk26 &= ~3;
            pt++;
        }
        obj->unk14 = q;
        obj->unk14 = func_80053A54(obj->unk14, obj->unk20, 0, frame, 8);
    } else if (obj->unk6 < frame) {
        obj->unk14 = func_80053A54(obj->unk14, obj->unk20, obj->unk6 + 1, frame, 8);
    }
    obj->unk4 = arg2;
    obj->unk6 = frame;
    obj->unk8 = frac;
    if (obj->unk10 != 0xFF) {
        q = (u16 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk18))[obj->unk10]);
        q += *q + 1;
        func_80054660(q, arg6, &frame2, &frac2);
        q += q[1] + 2;
        if (changed2 || frame2 < obj->unk12 || obj->unk1C != model) {
            obj->unk18 = q;
            obj->unk18 = func_80053A54(obj->unk18, obj->unk20, 0, frame2, 0);
        } else if (obj->unk12 < frame2) {
            obj->unk18 = func_80053A54(obj->unk18, obj->unk20, obj->unk12 + 1, frame2, 0);
        }
        obj->unk12 = frame2;
    }
    c = (Copy80054750 *)obj->unk20;
    k = model->unk5;
    while (--k != -1) {
        c->unk4C[0] = c->unk0[0];
        c->unk4C[1] = c->unk0[1];
        c->unk4C[2] = c->unk0[2];
        c->unk4C[3] = c->unk0[3];
        c->unk5C = c->unk10;
        c++;
    }
    func_80053FAC(obj->unk14, obj->unk20, frac, 8);
    if (obj->unkE != -1) {
        anim = (Elem80054750 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[obj->unkE]);
        sv = *arg7;
        e = anim + 1;
        n = anim->unk0;
        if (obj->unk20[e->unk0].unk48 != NULL) {
            Sub8004DE88 ofs;

            func_800144FC(obj->unk20[e->unk0].unk48->unk28, &ofs.unk0);
            sv.unk0 = func_800546E0(anim->unk2[0], anim->unk8[0] + ofs.unk0, anim->unkE[0] + ofs.unk0, arg7->unk0);
            sv.unk2 = func_800546E0(anim->unk2[1], anim->unk8[1] + ofs.unk2, anim->unkE[1] + ofs.unk2, arg7->unk2);
            sv.unk4 = func_800546E0(anim->unk2[2], anim->unk8[2] + ofs.unk4, anim->unkE[2] + ofs.unk4, arg7->unk4);
        } else {
            sv.unk0 = func_800546E0(anim->unk2[0], anim->unk8[0], anim->unkE[0], arg7->unk0);
            sv.unk2 = func_800546E0(anim->unk2[1], anim->unk8[1], anim->unkE[1], arg7->unk2);
            sv.unk4 = func_800546E0(anim->unk2[2], anim->unk8[2], anim->unkE[2], arg7->unk4);
        }
        obj->unk20[e->unk0].unk26 |= 0x20;
        while (--n != -1) {
            Elem8005460C *pt;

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
        func_80053FAC(obj->unk18, obj->unk20, frac2, 0);
    }
    if (obj->unkC != 0) {
        obj->unkA -= obj->unkC;
        if (obj->unkA <= 0) {
            Elem8005460C *pt;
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
            Elem8005460C *pt;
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
    func_8005460C(obj->unk20, model->unk5);
    obj->unk0 = 2;
    obj->unk1C = model;
    return obj;
}

void func_8005583C(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_801A6548;
    i = 0x20;
    do {
        p->unk0 = 0;
        p->unk20 = NULL;
        p++;
    } while (--i);
}

void func_8005586C(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_801A6548;
    i = 0x20;
    do {
        if (p->unk0 != 0) {
            p->unk0 = 1;
        }
        p++;
    } while (--i != 0);
}

void func_800558A8(Obj800558A8 *arg0) {
    arg0->unk0 = 0;
    *arg0->unk24 = 0;
    if (arg0->unk20 != NULL) {
        func_80016114(arg0->unk20);
        arg0->unk20 = NULL;
    }
}

void func_800558F4(void) {
    Obj800558A8 *p;
    s16 i;

    p = D_801A6548;
    i = 0x1F;
    do {
        if (p->unk0 != 0) {
            func_800558A8(p);
        }
        i--;
        p++;
    } while (i != -1);
}

void func_80055964(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_801A6548;
    i = 0x20;
    do {
        if (p->unk0 == 1) {
            func_800558A8(p);
        }
        p++;
    } while (--i != 0);
}

Obj800558A8 *func_800559D0(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_801A6548;
    i = 0x20;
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

s32 func_80055A24(Obj80055A24 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, SVECTOR *arg4, s32 arg5, s32 arg6, s32 arg7, s32 *arg8) {
    VECTOR tv;
    Sub8006F234 m;
    VECTOR lv;
    Obj80053908 *h;
    Part80055A24 *part;
    Vtx80055A24 *verts;
    s32 k;
    SVECTOR *v;
    Blk80055A24 *blk;

    h = D_801A5F34[arg1];
    blk = (Blk80055A24 *)((u8 *)h + h->unk8);
    verts = ((Elem80055A24 *)((u8 *)blk->unkC + (arg6 << 5) - (arg6 << 2)))->unk18;
    if (arg0 != NULL) {
        part = &arg0->unk20[arg5];
        func_80013AFC(0x800 - arg3->unk2, &m);
        m.unk0[0][0] >>= 2;
        m.unk0[0][2] >>= 2;
        m.unk0[1][1] >>= 2;
        m.unk0[2][0] >>= 2;
        m.unk0[2][2] >>= 2;
        m.unk14[0] = arg2->unk0;
        m.unk14[1] = arg2->unk2;
        m.unk14[2] = arg2->unk4;
        SetRotMatrix(&m);
        SetTransMatrix(&m);
        gte_ldlv0(part->unk28.unk14);
        gte_rtv0tr();
        gte_stlvnl(&tv);
        gte_ldclmv(&part->unk28.unk0[0][0]);
        gte_rtir();
        gte_stclmv(&m.unk0[0][0]);
        gte_ldclmv(&part->unk28.unk0[0][1]);
        gte_rtir();
        gte_stclmv(&m.unk0[0][1]);
        gte_ldclmv(&part->unk28.unk0[0][2]);
        gte_rtir();
        gte_stclmv(&m.unk0[0][2]);
        SetRotMatrix(&m);
        SetTransMatrix((Sub8006F234 *)((u8 *)&tv - (u32)((Sub8006F234 *)0)->unk14));
        k = 1;
    } else {
        func_80013AFC(0x800 - arg3->unk2, &m);
        m.unk0[0][0] >>= 2;
        m.unk0[0][2] >>= 2;
        m.unk0[1][1] >>= 2;
        m.unk0[2][0] >>= 2;
        m.unk0[2][2] >>= 2;
        m.unk14[0] = arg2->unk0;
        m.unk14[1] = arg2->unk2;
        m.unk14[2] = arg2->unk4;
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

void func_80055DB8(Obj800558A8 *arg0) {
    Obj80053908 *m;
    Elem8005460C *e;
    s32 i;
    s16 v;

    if (arg0 != NULL) {
        m = arg0->unk1C;
        if (m != NULL) {
            i = m->unk5;
            e = arg0->unk20;
            for (i--; i != -1; i--) {
                v = e->unk12;
                if (v < -0x7FF) {
                    e->unk12 = v + 0x1000;
                }
                e++;
            }
        }
    }
}

void func_80055E20(Obj80055E20 *arg0, u8 *arg1) {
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

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80055E84);

void func_80055EB8(Obj80055EB8 *arg0, Sub80055EB8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_80055E84(arg0->unk5C + (arg2 >> 1), &arg0->unk60);
    func_80055E84(arg0->unk5C + (arg3 >> 1), &arg0->unk68);
    func_80055E84(arg0->unk5C + (arg4 >> 1), &arg0->unk70);
    arg1->unk0 = ((arg0->unk60.unk0 + arg0->unk68.unk0 + arg0->unk70.unk0) * 0x5555) >> 16;
    arg1->unk2 = ((arg0->unk60.unk2 + arg0->unk68.unk2 + arg0->unk70.unk2) * 0x5555) >> 16;
    arg1->unk4 = ((arg0->unk60.unk4 + arg0->unk68.unk4 + arg0->unk70.unk4) * 0x5555) >> 16;
}

void func_80055FD8(Obj80055EB8 *arg0, Sub80055EB8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_80055E84(arg0->unk5C + (arg2 >> 1), &arg0->unk60);
    func_80055E84(arg0->unk5C + (arg3 >> 1), &arg0->unk68);
    func_80055E84(arg0->unk5C + (arg4 >> 1), &arg0->unk70);
    func_80055E84(arg0->unk5C + (arg5 >> 1), &arg0->unk78);
    arg1->unk0 = (arg0->unk60.unk0 + arg0->unk68.unk0 + arg0->unk70.unk0 + arg0->unk78.unk0) >> 2;
    arg1->unk2 = (arg0->unk60.unk2 + arg0->unk68.unk2 + arg0->unk70.unk2 + arg0->unk78.unk2) >> 2;
    arg1->unk4 = (arg0->unk60.unk4 + arg0->unk68.unk4 + arg0->unk70.unk4 + arg0->unk78.unk4) >> 2;
}

void func_800560F4(s32 arg0) {
    Scr800564AC *scr;
    Elem80055A24 *e;
    Elem80056304 *p;
    Hdr800574D8 *pk;
    Pk800560F4 *q;
    s32 count;

    scr = (Scr800564AC *)0x1F800000;
    p = (Elem80056304 *)scr->unk88;
    e = &scr->unk54.elem[arg0];
    scr->unk5C = e->unk0;
    count = e->unk14;
    pk = e->unk10;
    for (count--; count != -1; count--) {
    loop:
        scr->unk58 = *pk;
        if (p->unkC == scr->unk84) {
            p->unk0 = pk;
            q = (Pk800560F4 *)pk;
            switch (scr->unk58.b[3] & 0xBC) {
            case 0x24:
                func_80055EB8((Obj80055EB8 *)scr, &p->unk4, q->unk12, q->unk14, q->unk16);
                p->unk10 = q->unk4;
                p->unk14 = q->unk8;
                p->unk18 = q->unkC;
                p->unk1A = 1;
                break;
            case 0x2C:
                func_80055FD8((Obj80055EB8 *)scr, &p->unk4, q->unk16, q->unk18, q->unk1A, q->unk1C);
                p->unk10 = q->unk4;
                p->unk14 = q->unk8;
                p->unk18 = q->unkC;
                p->unk1C = q->unk10;
                p->unk1A = 0;
                break;
            case 0x34:
                func_80055EB8((Obj80055EB8 *)scr, &p->unk4, q->unk12, q->unk16, q->unk1A);
                p->unk10 = q->unk4;
                p->unk14 = q->unk8;
                p->unk18 = q->unkC;
                p->unk1A = 1;
                break;
            case 0x3C:
                func_80055FD8((Obj80055EB8 *)scr, &p->unk4, q->unk16, q->unk1A, q->unk1E, q->unk22);
                p->unk10 = q->unk4;
                p->unk14 = q->unk8;
                p->unk18 = q->unkC;
                p->unk1C = q->unk10;
                p->unk1A = 0;
                break;
            default:
                p->unkC = -1;
                break;
            }
            p++;
            goto loop;
        }
        scr->unk84++;
        pk += scr->unk58.b[1] + 1;
    }
    scr->unk88 = (s32)p;
}

void func_80056304(Scr800564AC *arg0, s32 arg1) {
    s32 count;
    s32 step;
    s32 acc;
    s32 err;
    Elem80056304 *p;

    count = arg0->unk80;
    p = (Elem80056304 *)arg0->unk88;
    if (count < arg1) {
        step = arg1 / count;
        acc = 0;
        for (count--; count != -1; count--, p++) {
            p->unkC = acc + func_80014D78(step);
            acc += step;
        }
    } else {
        err = count >> 1;
        acc = 0;
        for (count--; count != -1; count--, p++) {
            p->unkC = acc;
            err -= arg1;
            if (err <= 0) {
                err += arg0->unk80;
                acc++;
            }
        }
    }
    p->unkC = -1;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800563DC);

s32 func_800564AC(Obj80055A24 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5) {
    Scr800564AC *scr;
    Part80055A24 *p;
    s32 n;
    s32 idx;
    s32 sum;
    Elem80055A24 *e;

    scr = (Scr800564AC *)0x1F800000;
    scr->unk50 = D_801A5F34[arg1];
    if (scr->unk50 == NULL) {
        return 0;
    }
    scr->unk80 = arg4;
    scr->unk88 = arg5;
    scr->unk84 = 0;
    if (scr->unk50->unk5 != 0) {
        func_80013AFC(0x800 - arg3->unk2, &scr->unk0);
        scr->unk0.unk0[0][0] >>= 2;
        scr->unk0.unk0[0][2] >>= 2;
        scr->unk0.unk0[1][1] >>= 2;
        scr->unk0.unk0[2][0] >>= 2;
        scr->unk0.unk0[2][2] >>= 2;
        scr->unk0.unk14[0] = arg2->unk0;
        scr->unk0.unk14[1] = arg2->unk2;
        scr->unk0.unk14[2] = arg2->unk4;
        scr->unk54.blk = (Blk80055A24 *)((u8 *)scr->unk50 + scr->unk50->unk8);
        if (arg0 == NULL) {
            func_800563DC(scr, scr->unk54.blk->unk0);
            return 1;
        }
        scr->unk54.elem = scr->unk54.blk->unkC;
        n = scr->unk50->unk5;
        p = arg0->unk20;
        sum = 0;
        for (n--; n != -1; n--, p++) {
            idx = p->unk12;
            if (idx < 0) {
                goto neg;
            }
        sum:
            e = &scr->unk54.elem[idx];
            sum += e->unk14;
            continue;
        neg:
            if (idx < -0x800) {
                idx += 0x1000;
                goto sum;
            }
        }
        func_80056304(scr, sum);
        n = scr->unk50->unk5;
        p = arg0->unk20;
        for (n--; n != -1; p++, n--) {
            idx = p->unk12;
            if (idx < 0) {
                goto neg2;
            }
        draw:
            gte_SetRotMatrix(&scr->unk0);
            gte_SetTransMatrix(&scr->unk0);
            gte_ldlv0(p->unk28.unk14);
            gte_rtv0tr();
            gte_stlvnl(&scr->unk40);
            gte_ldclmv(&p->unk28.unk0[0][0]);
            gte_rtir();
            gte_stclmv(&scr->unk20.unk0[0][0]);
            gte_ldclmv(&p->unk28.unk0[0][1]);
            gte_rtir();
            gte_stclmv(&scr->unk20.unk0[0][1]);
            gte_ldclmv(&p->unk28.unk0[0][2]);
            gte_rtir();
            gte_stclmv(&scr->unk20.unk0[0][2]);
            gte_SetRotMatrix(&scr->unk20);
            gte_SetTransMatrix((Sub8006F234 *)((u8 *)&scr->unk40 - (u32)((Sub8006F234 *)0)->unk14));
            func_800560F4(idx);
            continue;
        neg2:
            if (idx < -0x800) {
                idx += 0x1000;
                goto draw;
            }
        }
        return 1;
    }
    func_80013AFC(0x800 - arg3->unk2, &scr->unk0);
    scr->unk0.unk0[0][0] >>= 2;
    scr->unk0.unk0[0][2] >>= 2;
    scr->unk0.unk0[1][1] >>= 2;
    scr->unk0.unk0[2][0] >>= 2;
    scr->unk0.unk0[2][2] >>= 2;
    scr->unk0.unk14[0] = arg2->unk0;
    scr->unk0.unk14[1] = arg2->unk2;
    scr->unk0.unk14[2] = arg2->unk4;
    scr->unk54.blk = (Blk80055A24 *)((u8 *)scr->unk50 + scr->unk50->unk8);
    func_800563DC(scr, 1);
    return 1;
}

void func_80056958(void) {
    Elem80056958 *src;
    Elem80056A54 *dst;
    s32 i;

    src = D_800B1248;
    dst = D_801AC964;
    for (i = 0x1F; i != -1; i--) {
        dst->unk50 = src->unk14;
        dst->unk0 = src->unk0;
        dst->unk62 = src->unk26;
        dst->unk66 = src->unk2A;
        src++;
        dst++;
    }
}

void func_80056A54(void) {
    Elem80056A54 *p;
    s32 i;

    p = D_801AC964;
    i = 0x1F;
    do {
        func_800135E8(&p->unk0, &p->unk14, 1);
        func_800135E8(&p->unk0, &p->unk28, 2);
        func_800135E8(&p->unk0, &p->unk3C, 3);
        i--;
        p++;
    } while (i != -1);
}

void func_80056AD0(u8 *arg0) {
    Obj80062090 *p;
    u8 *src;
    s32 i;

    p = D_801AD82C;
    i = 0x100;
    src = arg0;
    do {
        p->unk0 = *(Sub8004DE88 *)src;
        src += 8;
        p->unk8 = *(u16 *)src;
        src += 2;
        p->unkA = *src++;
        p->unkB = *src++;
        p->unkC = *src;
        src += 2;
        p->unkD = 0;
        p++;
    } while (--i != 0);
}

void func_80056B54(s32 arg0, Obj80085580 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, ...) {
    Elem800658B8 *p;
    s32 *ap;

    if (D_801A5F28.unk8C08 < 16) {
        if (D_801A5F28.unk68F8[arg3 >> 5] & (1 << (arg3 & 0x1F))) {
            p = D_801A5F28.unk8C04;
            if (arg2 == 0) {
                ap = (s32 *)(&arg5 + 1);
                p->unk2C = *ap;
                if (p->unk2C == 0) {
                    return;
                }
            }
            p->unk0 = (Elem800730DC *)arg0;
            *(Sub8004DE88 *)&p->unk4 = *(Sub8004DE88 *)arg1;
            p->unkA = arg2;
            p->unk2A = arg4;
            *(Rgbc80057A00 *)&p->unk24 = *(Rgbc80057A00 *)arg5;
            D_801A5F28.unk8C04++;
            D_801A5F28.unk8C08++;
        }
    }
}

Elem80057134 *func_80056C30(void) {
    Elem80057134 *p;
    s32 i;

    p = D_801AC8A4;
    i = 8;
    do {
        if (p->unk0 == 0xFF) {
            return p;
        }
        p++;
    } while (--i != 0);
    return NULL;
}

void func_80056C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...) {
    Elem80057134 *p;
    s32 *ap;
    s32 w;
    s32 h;

    p = func_80056C30();
    if (p == NULL) {
        return;
    }
    ap = &arg4;
    p->unk0 = *ap++;
    p->unkC = 0;
    p->unk1 = arg2;
    p->unk3 = arg3;
    p->unk2 = 0;
    p->unk4 = arg0;
    p->unk6 = arg1;
    switch (arg4) {
    case 1:
        w = *ap++;
        h = *ap++;
        p->unk8 = w >> 2;
        p->unkA = h;
        p->unk10 = func_80016190((p->unk8 * p->unkA) << 2);
        break;
    case 2:
        w = *ap++;
        h = *ap++;
        p->unk8 = w;
        p->unkA = h;
        p->unk10 = func_80016190((p->unk8 * p->unkA) << 2);
        break;
    case 3:
        w = *ap++;
        h = *ap++;
        p->unk8 = w >> 1;
        p->unkA = h;
        p->unk10 = func_80016190((p->unk8 * p->unkA) << 2);
        p->unk14 = func_80016190((p->unk8 * p->unkA) << 2);
        break;
    }
    StoreImage((u8 *)&p->unk4, p->unk10);
    DrawSync(0);
}

void func_80056DD4(void) {
    Sub8004DE88 rect;
    Elem80057134 *p;
    s32 i;
    s32 angle;
    s32 rows;
    s32 j;
    s32 rowBytes;
    u8 *src;
    u8 *dst;
    u8 *s;
    u8 *d;
    u32 *img;

    p = D_801AC8A4;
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
                    img = p->unk10 + ((rect.unk4 * rect.unk6) >> 1);
                    rect.unk2 = p->unk6;
                    rect.unk6 = p->unkC;
                    LoadImage(&rect, img);
                }
                break;
            case 2:
                rect.unk0 = p->unk4 + p->unkC;
                rect.unk2 = p->unk6;
                rect.unk4 = p->unk8 - p->unkC;
                rect.unk6 = p->unkA;
                LoadImage(&rect, p->unk10);
                if (p->unkC != 0) {
                    img = p->unk10 + (rect.unk4 >> 1);
                    rect.unk0 = p->unk4;
                    rect.unk4 = p->unkC;
                    LoadImage(&rect, img);
                }
                if (p->unk3 > 0) {
                    if (p->unkC >= p->unk8) {
                        p->unk3 = -p->unk3;
                    }
                } else {
                    if (p->unkC == 0) {
                        p->unk3 = -p->unk3;
                    }
                }
                p->unkC += p->unk3;
                break;
            case 3:
                p->unkC += p->unk3;
                angle = p->unkC;
                rect.unk2 = p->unk6;
                rect.unk0 = p->unk4;
                rect.unk4 = p->unk8;
                rect.unk6 = 1;
                rowBytes = rect.unk4 * 2;
                src = (u8 *)p->unk10;
                dst = (u8 *)p->unk14;
                rows = p->unkA;
                do {
                    s = src + (rsin(angle) >> 10) + 4;
                    d = dst;
                    j = rowBytes;
                    do {
                        *d++ = *s++;
                        j--;
                    } while (j != 0);
                    angle += 0x20;
                    rows--;
                    src += p->unk8 * 2;
                    dst += p->unk8 * 2;
                    rect.unk2++;
                } while (rows != 0);
                LoadImage(&p->unk4, p->unk14);
                break;
            }
        } else {
            p->unk2--;
        }
    }
}

void func_80057134(void) {
    s32 i;
    Elem80057134 *p;
    s32 ff;

    i = 8;
    p = D_801AC8A4;
    ff = 0xFF;
    do {
        p->unk0 = ff;
        i--;
        p++;
    } while (i != 0);
}

void func_8005715C(void) {
    Obj8005715C *db;
    Elem8005715C *e;

    db = (Obj8005715C *)&D_801A5E18;
    db->unk0 = db->unk0 == 0;
    e = &((Obj8005715C *)&D_801A5E18)->unk4[db->unk0];
    D_801A5F1C[0] = e;
    D_801A5F24[0] = &e->unk74;
    D_801A5F28.unk0 = e->unk0;
    ClearOTagR(D_801A5F28.unk0, 0x2000);
    D_801A5F24[0]->unk8 = D_801A5F24[0]->unk0;
    D_801AC818[0] = 0;
    D_801AC814[0] = 0;
    func_8004DCF8();
}

void func_800571F0(void) {
    DrawSync(0);
    func_8004D4C8();
    do {
    } while (func_800162A0(D_801AC810) < 0x2CB);
    PutDispEnv(D_801A5F1C[0]->unk60);
    PutDrawEnv(D_801A5F1C[0]->unk4);
    DrawOTag(D_801A5F28.unk0 + 0x1FFF);
    D_801AC810 = GetRCnt(0xF2000001);
    func_80057288();
}

void func_80057288(void) {
    D_801AE82C.unk300 = (s32)D_801AE82C.unk0;
    D_801AE82C.unk304 = 0;
}

void func_800572A8(void) {
    s32 size1;
    s32 size2;
    u8 *p;

    size1 = 0x1C000;
    size2 = 0x1E000;
    p = D_8014C7C8;
    D_801A5F20 = p;
    D_801A5E90 = p;
    D_801A5E94 = p + size1;
    p += size2;
    D_801A5F10 = p;
    D_801A5F14 = p + size1;
    D_801A5E1C = D_801887C8;
    D_801A5E9C = D_801907C8;
    D_801A5EB6 = 1;
    D_801A5E36 = 1;
    D_801A5EB8 = 1;
    D_801A5E38 = 1;
    func_8001604C(&D_800A1228, 0x10000);
}

void func_80057360(void) {
    SetGeomOffset(0xA0, 0x78);
    SetGeomScreen(0x140);
    SetDefDrawEnv(D_801A5E20[0].unk0, 0, 0, 0x140, 0xF0);
    SetDefDispEnv(D_801A5E20[0].unk5C, 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(D_801A5E20[1].unk0, 0, 0xF0, 0x140, 0xF0);
    SetDefDispEnv(D_801A5E20[1].unk5C, 0, 0, 0x140, 0xF0);
    D_801A5E39 = 0;
    D_801A5E3A = 0;
    D_801A5E3B = 0;
    D_801A5EB9 = 0;
    D_801A5EBA = 0;
    D_801A5EBB = 0;
    func_800572A8();
    SetGeomScreen(0x140);
    SetFarColor(0, 0, 0);
    D_801A5E18 = -1;
    func_8005583C();
    func_80057134();
    D_801AD668 = 0;
    D_801AC8A3 = 0;
    D_801AC8A2 = 0;
    D_801AC8A1 = 0;
    D_801AC8A0 = 0;
    D_801AC81C = 0;
    D_801AC810 = 0;
    func_800154D8(D_80090A28, D_8008DCA0, 0x200);
    func_80057288();
    D_801AC80C = 1;
}

void func_800574D8(Obj80053908 *arg0) {
    Blk80055A24 *blk;
    Elem80055A24 *e;
    Hdr800574D8 *hdr;
    u16 *b;
    s32 i;
    s32 n;
    u16 flags;
    u32 code;
    s32 unused[2];

    blk = (Blk80055A24 *)arg0;
    e = blk->unkC;
    i = blk->unk8;
    for (i--; i != -1; e++, i--) {
        if (e->unkE & 0x8000) {
            e->unk16 = 0xFFFF;
            continue;
        }
        e->unk0 = (u8 *)((s32)e->unk0 + (s32)blk->unkC);
        e->unk8 = (u8 *)((s32)e->unk8 + (s32)blk->unkC);
        e->unk10 = (Hdr800574D8 *)((s32)e->unk10 + (s32)blk->unkC);
        e->unk18 = (Vtx80055A24 *)((s32)e->unk18 + (s32)blk->unkC);
        flags = e->unkE;
        if (flags & 0x4000) {
            continue;
        }
        n = e->unk14 + (flags & 0x1FF);
        hdr = e->unk10;
        while (--n != -1) {
            b = (u16 *)(hdr + 1);
            code = hdr->w;
            hdr = (Hdr800574D8 *)b + hdr->b[1];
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

void func_80057994(u16 arg0, Obj80053908 *arg1) {
    D_801A5F2C[1] = D_801A5F2C[arg0] = (s32)arg1;
    func_800574D8(arg1);
}

void func_800579D4(u16 arg0) {
    s32 unused[2];

    D_801A5F30.unk0 = (Bank80067EBC *)D_801A5F2C[arg0];
}

void func_80057A00(Elem80055A24 *arg0, s32 arg1) {
    Scr80057A00 *sp;
    Hdr800574D8 *pkt;
    u8 *base;
    Prim80057A00 *p;
    Pkt80057A00 *body;
    Elem8005A364 *v0;
    Elem8005A364 *v1;
    Elem8005A364 *v2;
    Elem8005A364 *v3;
    s32 z;
    Elem80055A24 *m;
    Sub8005715C *db;
    u16 n;

    sp = (Scr80057A00 *)0x1F800000;
    sp->unk2C.b[0] = sp->unk2C.b[1] = sp->unk2C.b[2] = 10;
    sp->unk28 = 0;
    sp->unk10 = arg0;
    sp->unk20 = D_801987CC + 0xF;
    sp->unk24 = D_801987CC + 3;
    sp->unk1C = (Sub8008C95C *)(D_801A5F28.unk0 + arg1);
    base = (u8 *)D_801A5F28.unkB20;
    func_80057F74(arg0->unk4);
    m = sp->unk10;
    db = D_801A5F24[0];
    n = m->unk14;
    pkt = m->unk10;
    sp->unk18 = n;
    sp->unk4 = (u8 *)db->unk8;
    sp->unk8 = (u8 *)db->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 0x10 + sp->unk18 * 0x20) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pkt++;
        if ((sp->unkC.b[3] & 0xFC) == 0x28) {
            p = (Prim80057A00 *)sp->unk4;
            sp->unk4 = (u8 *)(p + 1);
            body = (Pkt80057A00 *)pkt;
            v0 = (Elem8005A364 *)(base + body->unk6);
            v1 = (Elem8005A364 *)(base + body->unk8);
            v2 = (Elem8005A364 *)(base + body->unkA);
            v3 = (Elem8005A364 *)(base + body->unkC);
            p->unk8 = v0->unk0;
            p->unkC = v1->unk0;
            p->unk10 = v2->unk0;
            p->unk14 = v3->unk0;
            p->unk4.w = sp->unk2C.w;
            p->unk4.b[3] = sp->unkC.b[3];
            p->unk0.unk0_24 = 5;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (z >= 0) {
                p->unk0.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
            }
        }
        pkt += sp->unkC.b[1];
    }
    D_801A5F24[0]->unk8 = (s32)sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80057C44);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80057F74);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80058028);

void func_8005804C(u16 arg0, s32 arg1, s32 arg2) {
    Scr80057A00 *sp;
    u8 *vtx;
    Elem8005A364 *a;
    Elem8005A364 *b;
    Elem8005A364 *c;
    Elem8005A364 *d;
    Hdr800574D8 *pk;
    Pk8005804C *q;
    Prim8005804C *p;
    s32 z;

    sp = (Scr80057A00 *)0x1F800000;
    sp->unk2C.b[0] = sp->unk2C.b[1] = sp->unk2C.b[2] = 0x40;
    gte_ldrgb(&sp->unk2C);
    sp->unk28 = 0;
    sp->unk20 = D_801987CC + 0xF;
    sp->unk24 = D_801987CC + 3;
    sp->unk1C = (Sub8008C95C *)(D_801A5F28.unk0 + arg1);
    sp->unk10 = (Elem80055A24 *)((u8 *)D_801A5F28.unk8->unkC + arg0 * 0x20 - arg0 * 4);
    vtx = (u8 *)D_801A5F28.unkB20;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    if (arg2 != 0) {
        func_80057F74(sp->unk10->unk4 + sp->unk10->unk6);
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        func_80057F74(sp->unk10->unk4);
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    sp->unk4 = (u8 *)D_801A5F24[0]->unk8;
    sp->unk8 = (u8 *)D_801A5F24[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pk;
        pk++;
        q = (Pk8005804C *)pk;
        switch (sp->unkC.b[3] & 0xFC) {
        case 0x24:
            a = (Elem8005A364 *)(vtx + q->lf3.unkE);
            b = (Elem8005A364 *)(vtx + q->lf3.unk10);
            c = (Elem8005A364 *)(vtx + q->lf3.unk12);
            func_80058028(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->lf3.unkC);
            gte_lddp(a->unkC);
            gte_ncds();
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Ft38005804C);
            p->f3.unk8 = a->unk0;
            p->f3.unk10 = b->unk0;
            p->f3.unk18 = c->unk0;
            p->f3.unkC = q->lf3.unk0;
            p->f3.unk14 = q->lf3.unk4;
            p->f3.unk1C = q->lf3.unk8;
            p->f3.tag.unk0_24 = 7;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->f3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->f3.unk4);
                p->f3.unk4.c.code = sp->unkC.b[3] & 0xFE;
            }
            break;
        case 0x2C:
            a = (Elem8005A364 *)(vtx + q->lf4.unk12);
            b = (Elem8005A364 *)(vtx + q->lf4.unk14);
            c = (Elem8005A364 *)(vtx + q->lf4.unk16);
            func_80058028(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->lf4.unk10);
            gte_lddp(a->unkC);
            gte_ncds();
            p = (Prim8005804C *)sp->unk4;
            d = (Elem8005A364 *)(vtx + q->lf4.unk18);
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = a->unk0;
            p->f4.unk10 = b->unk0;
            p->f4.unk18 = c->unk0;
            p->f4.unk20 = d->unk0;
            p->f4.unkC = q->lf4.unk0;
            p->f4.unk14 = q->lf4.unk4;
            p->f4.unk1C = q->lf4.unk8;
            p->f4.unk24 = q->lf4.unkC;
            p->f4.tag.unk0_24 = 9;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->f4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->f4.unk4);
                p->f4.unk4.c.code = sp->unkC.b[3] & 0xFE;
            }
            break;
        case 0x34:
            a = (Elem8005A364 *)(vtx + q->lg3.unkE);
            b = (Elem8005A364 *)(vtx + q->lg3.unk12);
            c = (Elem8005A364 *)(vtx + q->lg3.unk16);
            func_80058028(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + q->lg3.unkC, sp->unk14 + q->lg3.unk10, sp->unk14 + q->lg3.unk14);
            gte_lddp(a->unkC);
            gte_ncdt();
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt38005804C);
            p->g3.unk8 = a->unk0;
            p->g3.unk14 = b->unk0;
            p->g3.unk20 = c->unk0;
            p->g3.unkC = q->lg3.unk0;
            p->g3.unk18 = q->lg3.unk4;
            p->g3.unk24 = q->lg3.unk8;
            p->g3.tag.unk0_24 = 9;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->g3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb3(&p->g3.unk4, &p->g3.unk10, &p->g3.unk1C);
                p->g3.unk4.c.code = sp->unkC.b[3] & 0xFE;
            }
            break;
        case 0x3C:
            a = (Elem8005A364 *)(vtx + q->lg4.unk12);
            b = (Elem8005A364 *)(vtx + q->lg4.unk16);
            c = (Elem8005A364 *)(vtx + q->lg4.unk1A);
            func_80058028(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + q->lg4.unk10, sp->unk14 + q->lg4.unk14, sp->unk14 + q->lg4.unk18);
            gte_lddp(a->unkC);
            gte_ncdt();
            p = (Prim8005804C *)sp->unk4;
            d = (Elem8005A364 *)(vtx + q->lg4.unk1E);
            sp->unk4 += sizeof(Gt48005804C);
            p->g4.unk8 = a->unk0;
            p->g4.unk14 = b->unk0;
            p->g4.unk20 = c->unk0;
            p->g4.unk2C = d->unk0;
            gte_strgb3(&p->g4.unk4, &p->g4.unk10, &p->g4.unk1C);
            gte_ldv0(sp->unk14 + q->lg4.unk1C);
            gte_lddp(a->unkC);
            gte_ncds();
            p->g4.unkC = q->lg4.unk0;
            p->g4.unk18 = q->lg4.unk4;
            p->g4.unk24 = q->lg4.unk8;
            p->g4.unk30 = q->lg4.unkC;
            p->g4.tag.unk0_24 = 0xC;
            p->g4.unk4.c.code = sp->unkC.b[3] & 0xFE;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->g4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g4.unk28);
            }
            break;
        case 0xA4:
            p = (Prim8005804C *)sp->unk4;
            a = (Elem8005A364 *)(vtx + q->ft3.unk10);
            b = (Elem8005A364 *)(vtx + q->ft3.unk12);
            c = (Elem8005A364 *)(vtx + q->ft3.unk14);
            sp->unk4 += sizeof(Ft38005804C);
            p->f3.unk8 = a->unk0;
            p->f3.unk10 = b->unk0;
            p->f3.unk18 = c->unk0;
            p->f3.unk4.w = q->ft3.unkC;
            p->f3.unkC = q->ft3.unk0;
            p->f3.unk14 = q->ft3.unk4;
            p->f3.unk1C = q->ft3.unk8;
            p->f3.tag.unk0_24 = 7;
            p->f3.unk4.c.code = sp->unkC.b[3] & 0x7F;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->f3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
            }
            break;
        case 0xAC:
            p = (Prim8005804C *)sp->unk4;
            a = (Elem8005A364 *)(vtx + q->ft4.unk14);
            b = (Elem8005A364 *)(vtx + q->ft4.unk16);
            c = (Elem8005A364 *)(vtx + q->ft4.unk18);
            d = (Elem8005A364 *)(vtx + q->ft4.unk1A);
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = a->unk0;
            p->f4.unk10 = b->unk0;
            p->f4.unk18 = c->unk0;
            p->f4.unk20 = d->unk0;
            p->f4.unk4.w = q->ft4.unk10;
            p->f4.unkC = q->ft4.unk0;
            p->f4.unk14 = q->ft4.unk4;
            p->f4.unk1C = q->ft4.unk8;
            p->f4.unk24 = q->ft4.unkC;
            p->f4.tag.unk0_24 = 9;
            p->f4.unk4.c.code = sp->unkC.b[3] & 0x7F;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->f4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
            }
            break;
        }
        pk += sp->unkC.b[1];
    }
    D_801A5F24[0]->unk8 = (s32)sp->unk4;
}

void func_80058B04(Obj80055A24 *arg0, Obj80053908 *arg1, s32 arg2, u16 arg3, s32 arg4, s32 arg5) {
    Scr80058B04 *sp;
    Part80055A24 *p;
    s32 n;
    s32 i;
    s32 idx;
    s32 *src;
    s32 *dst;

    sp = (Scr80058B04 *)0x1F800000;
    p = arg0->unk20;
    n = arg1->unk5;
    src = D_800B1228.unk0;
    dst = sp->unk38.unk0;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    sp->unk38.unk14[0] = D_800B1228.unk14[0];
    sp->unk38.unk14[1] = D_800B1228.unk14[1];
    sp->unk38.unk14[2] = D_800B1228.unk14[2];
    for (n--; n != -1; p++, n--) {
        if (p->unk12 < 0) {
            continue;
        }
        gte_SetRotMatrix(&sp->unk38);
        gte_SetTransMatrix(&sp->unk38);
        gte_ldlv0(p->unk28.unk14);
        gte_rtv0tr();
        gte_stlvnl(sp->unk84.unk14);
        gte_ldclmv(&p->unk28.unk0[0][0]);
        gte_rtir();
        gte_stclmv(&sp->unk58.unk0[0][0]);
        gte_ldclmv(&p->unk28.unk0[0][1]);
        gte_rtir();
        gte_stclmv(&sp->unk58.unk0[0][1]);
        gte_ldclmv(&p->unk28.unk0[0][2]);
        gte_rtir();
        gte_stclmv(&sp->unk58.unk0[0][2]);
        gte_SetRotMatrix(&sp->unk58);
        gte_SetTransMatrix(&sp->unk84);
        idx = p->unk12 + arg5;
        D_801A5F28.unk61C = (SVECTOR *)((Elem80055A24 *)((u8 *)D_801A5F28.unk8->unkC + idx * 0x20 - idx * 4))->unk0;
        if (arg3 == 0) {
            func_8005804C(idx, arg2, (1 << p->unk12) & arg4);
        } else {
            func_80059198(idx, arg2, arg3, (1 << p->unk12) & arg4);
        }
    }
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80058E04);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800590C4);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800590E8);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8005911C);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80059140);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80059178);

void func_80059198(u16 arg0, s32 arg1, u16 arg2, s32 arg3) {
    Scr80057A00 *sp;
    Elem8005A364 *a;
    Elem8005A364 *b;
    Elem8005A364 *c;
    Elem8005A364 *d;
    Hdr800574D8 *pk;
    Pk8005804C *q;
    Prim8005804C *p;
    s32 z;
    u8 *vtx;

    sp = (Scr80057A00 *)0x1F800000;
    sp->unk2C.b[0] = sp->unk2C.b[1] = sp->unk2C.b[2] = 0x40;
    sp->unk28 = 0;
    sp->unk20 = D_801987CC + 0xF;
    sp->unk24 = D_801987CC + 3;
    sp->unk1C = (Sub8008C95C *)(D_801A5F28.unk0 + arg1);
    sp->unk10 = (Elem80055A24 *)((u8 *)D_801A5F28.unk8->unkC + arg0 * 0x20 - arg0 * 4);
    vtx = (u8 *)D_801A5F28.unkB20;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_80058E04(sp, arg2, arg3);
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    if (arg3 != 0) {
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk4 = (u8 *)D_801A5F24[0]->unk8;
    sp->unk8 = (u8 *)D_801A5F24[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pk;
        pk++;
        q = (Pk8005804C *)pk;
        switch (sp->unkC.b[3] & 0xFD) {
        case 0x25:
            a = (Elem8005A364 *)(vtx + q->lf3.unkE);
            b = (Elem8005A364 *)(vtx + q->lf3.unk10);
            c = (Elem8005A364 *)(vtx + q->lf3.unk12);
            func_800590C4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->lf3.unkC);
            gte_ncs();
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt38005804C);
            p->g3.unk8 = a->unk0;
            p->g3.unk14 = b->unk0;
            p->g3.unk20 = c->unk0;
            func_80059178(&sp->unk30);
            func_800590E8(&sp->unk30, &a->unk8, a->unkC);
            gte_strgb(&p->g3.unk4);
            func_800590E8(&sp->unk30, &b->unk8, b->unkC);
            p->g3.unkC = q->lf3.unk0;
            p->g3.unk18 = q->lf3.unk4;
            p->g3.unk24 = q->lf3.unk8;
            gte_strgb(&p->g3.unk10);
            func_800590E8(&sp->unk30, &c->unk8, c->unkC);
            p->g3.tag.unk0_24 = 9;
            p->g3.unk4.c.code = (sp->unkC.b[3] & 2) | 0x34;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->g3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g3.unk1C);
            }
            break;
        case 0x2D:
            a = (Elem8005A364 *)(vtx + q->lf4.unk12);
            b = (Elem8005A364 *)(vtx + q->lf4.unk14);
            c = (Elem8005A364 *)(vtx + q->lf4.unk16);
            func_800590C4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->lf4.unk10);
            gte_ncs();
            p = (Prim8005804C *)sp->unk4;
            d = (Elem8005A364 *)(vtx + q->lf4.unk18);
            sp->unk4 += sizeof(Gt48005804C);
            p->g4.unk8 = a->unk0;
            p->g4.unk14 = b->unk0;
            p->g4.unk20 = c->unk0;
            p->g4.unk2C = d->unk0;
            func_80059178(&sp->unk30);
            func_800590E8(&sp->unk30, &a->unk8, a->unkC);
            gte_strgb(&p->g4.unk4);
            func_800590E8(&sp->unk30, &b->unk8, b->unkC);
            gte_strgb(&p->g4.unk10);
            func_800590E8(&sp->unk30, &c->unk8, c->unkC);
            p->g4.unkC = q->lf4.unk0;
            p->g4.unk18 = q->lf4.unk4;
            p->g4.unk24 = q->lf4.unk8;
            p->g4.unk30 = q->lf4.unkC;
            gte_strgb(&p->g4.unk1C);
            func_800590E8(&sp->unk30, &d->unk8, d->unkC);
            p->g4.tag.unk0_24 = 0xC;
            p->g4.unk4.c.code = (sp->unkC.b[3] & 2) | 0x3C;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->g4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g4.unk28);
            }
            break;
        case 0x35:
            a = (Elem8005A364 *)(vtx + q->lg3.unkE);
            b = (Elem8005A364 *)(vtx + q->lg3.unk12);
            c = (Elem8005A364 *)(vtx + q->lg3.unk16);
            func_800590C4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_8005911C((SVECTOR *)(sp->unk14 + q->lg3.unkC), &a->unk8, a->unkC);
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt38005804C);
            p->g3.unk8 = a->unk0;
            p->g3.unk14 = b->unk0;
            p->g3.unk20 = c->unk0;
            gte_strgb(&p->g3.unk4);
            func_8005911C((SVECTOR *)(sp->unk14 + q->lg3.unk10), &b->unk8, b->unkC);
            gte_strgb(&p->g3.unk10);
            func_8005911C((SVECTOR *)(sp->unk14 + q->lg3.unk14), &c->unk8, c->unkC);
            p->g3.unkC = q->lg3.unk0;
            p->g3.unk18 = q->lg3.unk4;
            p->g3.unk24 = q->lg3.unk8;
            p->g3.tag.unk0_24 = 9;
            p->g3.unk4.c.code = sp->unkC.b[3] & 0xFE;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->g3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g3.unk1C);
            }
            break;
        case 0x3D:
            a = (Elem8005A364 *)(vtx + q->lg4.unk12);
            b = (Elem8005A364 *)(vtx + q->lg4.unk16);
            c = (Elem8005A364 *)(vtx + q->lg4.unk1A);
            func_800590C4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_8005911C((SVECTOR *)(sp->unk14 + q->lg4.unk10), &a->unk8, a->unkC);
            d = (Elem8005A364 *)(vtx + q->lg4.unk1E);
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt48005804C);
            gte_strgb(&p->g4.unk4);
            func_8005911C((SVECTOR *)(sp->unk14 + q->lg4.unk14), &b->unk8, b->unkC);
            p->g4.unk8 = a->unk0;
            p->g4.unk14 = b->unk0;
            p->g4.unk20 = c->unk0;
            p->g4.unk2C = d->unk0;
            gte_strgb(&p->g4.unk10);
            func_8005911C((SVECTOR *)(sp->unk14 + q->lg4.unk18), &c->unk8, c->unkC);
            gte_strgb(&p->g4.unk1C);
            func_8005911C((SVECTOR *)(sp->unk14 + q->lg4.unk1C), &d->unk8, d->unkC);
            p->g4.unkC = q->lg4.unk0;
            p->g4.unk18 = q->lg4.unk4;
            p->g4.unk24 = q->lg4.unk8;
            p->g4.unk30 = q->lg4.unkC;
            p->g4.tag.unk0_24 = 0xC;
            p->g4.unk4.c.code = sp->unkC.b[3] & 0xFE;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->g4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g4.unk28);
            }
            break;
        case 0x24:
            a = (Elem8005A364 *)(vtx + q->lf3.unkE);
            b = (Elem8005A364 *)(vtx + q->lf3.unk10);
            c = (Elem8005A364 *)(vtx + q->lf3.unk12);
            func_800590C4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_8005911C((SVECTOR *)(sp->unk14 + q->lf3.unkC), &sp->unk2C, a->unkC);
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Ft38005804C);
            p->f3.unk8 = a->unk0;
            p->f3.unk10 = b->unk0;
            p->f3.unk18 = c->unk0;
            p->f3.unkC = q->lf3.unk0;
            p->f3.unk14 = q->lf3.unk4;
            p->f3.unk1C = q->lf3.unk8;
            p->f3.tag.unk0_24 = 7;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->f3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->f3.unk4);
                p->f3.unk4.c.code = sp->unkC.b[3];
            }
            break;
        case 0x2C:
            a = (Elem8005A364 *)(vtx + q->lf4.unk12);
            b = (Elem8005A364 *)(vtx + q->lf4.unk14);
            c = (Elem8005A364 *)(vtx + q->lf4.unk16);
            func_800590C4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_8005911C((SVECTOR *)(sp->unk14 + q->lf4.unk10), &sp->unk2C, a->unkC);
            p = (Prim8005804C *)sp->unk4;
            d = (Elem8005A364 *)(vtx + q->lf4.unk18);
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = a->unk0;
            p->f4.unk10 = b->unk0;
            p->f4.unk18 = c->unk0;
            p->f4.unk20 = d->unk0;
            p->f4.unkC = q->lf4.unk0;
            p->f4.unk14 = q->lf4.unk4;
            p->f4.unk1C = q->lf4.unk8;
            p->f4.unk24 = q->lf4.unkC;
            p->f4.tag.unk0_24 = 9;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->f4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->f4.unk4);
                p->f4.unk4.c.code = sp->unkC.b[3];
            }
            break;
        case 0x34:
            a = (Elem8005A364 *)(vtx + q->lg3.unkE);
            b = (Elem8005A364 *)(vtx + q->lg3.unk12);
            c = (Elem8005A364 *)(vtx + q->lg3.unk16);
            func_800590C4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80059140((SVECTOR *)(sp->unk14 + q->lg3.unkC), (SVECTOR *)(sp->unk14 + q->lg3.unk10), (SVECTOR *)(sp->unk14 + q->lg3.unk14), &sp->unk2C, a->unkC);
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt38005804C);
            p->g3.unk8 = a->unk0;
            p->g3.unk14 = b->unk0;
            p->g3.unk20 = c->unk0;
            p->g3.unkC = q->lg3.unk0;
            p->g3.unk18 = q->lg3.unk4;
            p->g3.unk24 = q->lg3.unk8;
            p->g3.tag.unk0_24 = 9;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->g3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb3(&p->g3.unk4, &p->g3.unk10, &p->g3.unk1C);
                p->g3.unk4.c.code = sp->unkC.b[3];
            }
            break;
        case 0x3C:
            a = (Elem8005A364 *)(vtx + q->lg4.unk12);
            b = (Elem8005A364 *)(vtx + q->lg4.unk16);
            c = (Elem8005A364 *)(vtx + q->lg4.unk1A);
            func_800590C4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80059140((SVECTOR *)(sp->unk14 + q->lg4.unk10), (SVECTOR *)(sp->unk14 + q->lg4.unk14), (SVECTOR *)(sp->unk14 + q->lg4.unk18), &sp->unk2C, a->unkC);
            p = (Prim8005804C *)sp->unk4;
            d = (Elem8005A364 *)(vtx + q->lg4.unk1E);
            sp->unk4 += sizeof(Gt48005804C);
            p->g4.unk8 = a->unk0;
            p->g4.unk14 = b->unk0;
            p->g4.unk20 = c->unk0;
            p->g4.unk2C = d->unk0;
            gte_strgb3(&p->g4.unk4, &p->g4.unk10, &p->g4.unk1C);
            func_8005911C((SVECTOR *)(sp->unk14 + q->lg4.unk1C), &sp->unk2C, a->unkC);
            p->g4.unkC = q->lg4.unk0;
            p->g4.unk18 = q->lg4.unk4;
            p->g4.unk24 = q->lg4.unk8;
            p->g4.unk30 = q->lg4.unkC;
            p->g4.tag.unk0_24 = 0xC;
            p->g4.unk4.c.code = sp->unkC.b[3];
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->g4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g4.unk28);
            }
            break;
        case 0xA4:
            p = (Prim8005804C *)sp->unk4;
            a = (Elem8005A364 *)(vtx + q->ft3.unk10);
            b = (Elem8005A364 *)(vtx + q->ft3.unk12);
            c = (Elem8005A364 *)(vtx + q->ft3.unk14);
            sp->unk4 += sizeof(Ft38005804C);
            p->f3.unk8 = a->unk0;
            p->f3.unk10 = b->unk0;
            p->f3.unk18 = c->unk0;
            p->f3.unk4.w = q->ft3.unkC;
            p->f3.unkC = q->ft3.unk0;
            p->f3.unk14 = q->ft3.unk4;
            p->f3.unk1C = q->ft3.unk8;
            p->f3.tag.unk0_24 = 7;
            p->f3.unk4.c.code = sp->unkC.b[3] & 0x7F;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->f3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
            }
            break;
        case 0xAC:
            p = (Prim8005804C *)sp->unk4;
            a = (Elem8005A364 *)(vtx + q->ft4.unk14);
            b = (Elem8005A364 *)(vtx + q->ft4.unk16);
            c = (Elem8005A364 *)(vtx + q->ft4.unk18);
            d = (Elem8005A364 *)(vtx + q->ft4.unk1A);
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = a->unk0;
            p->f4.unk10 = b->unk0;
            p->f4.unk18 = c->unk0;
            p->f4.unk20 = d->unk0;
            p->f4.unk4.w = q->ft4.unk10;
            p->f4.unkC = q->ft4.unk0;
            p->f4.unk14 = q->ft4.unk4;
            p->f4.unk1C = q->ft4.unk8;
            p->f4.unk24 = q->ft4.unkC;
            p->f4.tag.unk0_24 = 9;
            p->f4.unk4.c.code = sp->unkC.b[3] & 0x7F;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->f4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
            }
            break;
        }
        pk += sp->unkC.b[1];
    }
    D_801A5F24[0]->unk8 = (s32)sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8005A330);

void func_8005A364(s32 arg0) {
    Elem8005A364 *out;
    SVECTOR *v;
    Scr8005A364 *sp;

    out = D_801A5F28.unkB20;
    sp = (Scr8005A364 *)0x1F800000;
    v = D_801A5F28.unk61C;
    func_8005A330(v, &sp->unkC, &sp->unk10, &sp->unk14);
    arg0--;
    v++;
    while (arg0 != 0) {
        gte_ldv0(v);
        gte_rtps();
        out->unkC = sp->unk10;
        out->unk4 = sp->unk14;
        out->unk0 = sp->unkC.w;
        if ((s16)sp->unkC.h.unk0 < 0) {
            out->unk6 = 1;
        } else if ((s16)sp->unkC.h.unk0 > 0x140) {
            out->unk6 = 2;
        } else {
            out->unk6 = 0;
        }
        if ((s16)sp->unkC.h.unk2 < 0) {
            out->unk6 |= 4;
        } else if ((s16)sp->unkC.h.unk2 > 0xF0) {
            out->unk6 |= 8;
        }
        v++;
        out++;
        gte_stsxy(&sp->unkC);
        gte_stdp(&sp->unk10);
        gte_stszotz(&sp->unk14);
        arg0--;
    }
    out->unkC = sp->unk10;
    out->unk4 = sp->unk14;
    out->unk0 = sp->unkC.w;
    if ((s16)sp->unkC.h.unk0 < 0) {
        out->unk6 = 1;
    } else if ((s16)sp->unkC.h.unk0 > 0x140) {
        out->unk6 = 2;
    } else {
        out->unk6 = 0;
    }
    if ((s16)sp->unkC.h.unk2 < 0) {
        out->unk6 |= 4;
    } else if ((s16)sp->unkC.h.unk2 > 0xF0) {
        out->unk6 |= 8;
    }
}

void func_8005A57C(u16 arg0, s32 arg1) {
    Scr8005A57C *sp;
    u8 *vtx;
    Elem8005A364 *a;
    Elem8005A364 *b;
    Elem8005A364 *c;
    Elem8005A364 *d;
    Hdr800574D8 *pk;
    Pk8005804C *q;
    Prim8005804C *p;
    s32 z;

    sp = (Scr8005A57C *)0x1F800000;
    sp->unk34.b[0] = sp->unk34.b[1] = sp->unk34.b[2] = 0x40;
    gte_ldrgb(&sp->unk34);
    sp->unk2C = 0x17;
    sp->unk30 = 0xB;
    sp->unk28 = (Sub8008C95C *)(D_801A5F28.unk0 + arg1);
    sp->unk1C = (Model80067EBC *)((u8 *)D_801A5F30.unk0->unkC + arg0 * 0x20 - arg0 * 4);
    vtx = (u8 *)D_801A5F28.unkB20;
    func_8005A364(sp->unk1C->unk4);
    sp->unk20 = sp->unk1C->unk8;
    pk = (Hdr800574D8 *)sp->unk1C->unk10;
    sp->unk24 = sp->unk1C->unk14;
    sp->unk4 = (u8 *)D_801A5F24[0]->unk8;
    sp->unk8 = (u8 *)D_801A5F24[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk24 * 4 + sp->unk24 * 16 + sp->unk24 * 32) {
        return;
    }
    while (sp->unk24-- != 0) {
        sp->unk18 = *pk;
        pk++;
        q = (Pk8005804C *)pk;
        switch (sp->unk18.b[3] & 0xFD) {
        case 0x2C:
            a = (Elem8005A364 *)(vtx + q->lf4.unk12);
            b = (Elem8005A364 *)(vtx + q->lf4.unk14);
            c = (Elem8005A364 *)(vtx + q->lf4.unk16);
            d = (Elem8005A364 *)(vtx + q->lf4.unk18);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0 || d->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6 & d->unk6) != 0) {
                break;
            }
            func_80058028(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk20 + q->lf4.unk10);
            gte_nccs();
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = a->unk0;
            p->f4.unk10 = b->unk0;
            p->f4.unk18 = c->unk0;
            p->f4.unk20 = d->unk0;
            p->f4.unkC = q->lf4.unk0;
            p->f4.unk14 = q->lf4.unk4;
            p->f4.unk1C = q->lf4.unk8;
            p->f4.unk24 = q->lf4.unkC;
            p->f4.tag.unk0_24 = 9;
            gte_strgb(&p->f4.unk4);
            p->f4.unk4.c.code = sp->unk18.b[3];
            goto quad_ot;
        case 0x24:
            a = (Elem8005A364 *)(vtx + q->lf3.unkE);
            b = (Elem8005A364 *)(vtx + q->lf3.unk10);
            c = (Elem8005A364 *)(vtx + q->lf3.unk12);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6) != 0) {
                break;
            }
            func_80058028(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk20 + q->lf3.unkC);
            gte_nccs();
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Ft38005804C);
            p->f3.unk8 = a->unk0;
            p->f3.unk10 = b->unk0;
            p->f3.unk18 = c->unk0;
            p->f3.unkC = q->lf3.unk0;
            p->f3.unk14 = q->lf3.unk4;
            p->f3.unk1C = q->lf3.unk8;
            p->f3.tag.unk0_24 = 7;
            gte_strgb(&p->f3.unk4);
            p->f3.unk4.c.code = sp->unk18.b[3];
        tri_ot:
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk2C;
            p->f3.tag.unk0_0 = sp->unk28[z].unk0_0;
            sp->unk28[z].unk0_0 = (u32)p;
            break;
        case 0x34:
            a = (Elem8005A364 *)(vtx + q->lg3.unkE);
            b = (Elem8005A364 *)(vtx + q->lg3.unk12);
            c = (Elem8005A364 *)(vtx + q->lg3.unk16);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6) != 0) {
                break;
            }
            func_80058028(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk20 + q->lg3.unkC, sp->unk20 + q->lg3.unk10, sp->unk20 + q->lg3.unk14);
            gte_ncct();
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt38005804C);
            p->g3.unk8 = a->unk0;
            p->g3.unk14 = b->unk0;
            p->g3.unk20 = c->unk0;
            p->g3.unkC = q->lg3.unk0;
            p->g3.unk18 = q->lg3.unk4;
            p->g3.unk24 = q->lg3.unk8;
            p->g3.tag.unk0_24 = 9;
            gte_strgb3(&p->g3.unk4, &p->g3.unk10, &p->g3.unk1C);
            p->g3.unk4.c.code = sp->unk18.b[3];
            goto tri_ot;
        case 0x3C:
            a = (Elem8005A364 *)(vtx + q->lg4.unk12);
            b = (Elem8005A364 *)(vtx + q->lg4.unk16);
            c = (Elem8005A364 *)(vtx + q->lg4.unk1A);
            d = (Elem8005A364 *)(vtx + q->lg4.unk1E);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0 || d->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6 & d->unk6) != 0) {
                break;
            }
            func_80058028(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk20 + q->lg4.unk10, sp->unk20 + q->lg4.unk14, sp->unk20 + q->lg4.unk18);
            gte_ncct();
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt48005804C);
            p->g4.unk8 = a->unk0;
            p->g4.unk14 = b->unk0;
            p->g4.unk20 = c->unk0;
            p->g4.unk2C = d->unk0;
            gte_strgb3(&p->g4.unk4, &p->g4.unk10, &p->g4.unk1C);
            gte_ldv0(sp->unk20 + q->lg4.unk1C);
            gte_nccs();
            p->g4.unkC = q->lg4.unk0;
            p->g4.unk18 = q->lg4.unk4;
            p->g4.unk24 = q->lg4.unk8;
            p->g4.unk30 = q->lg4.unkC;
            p->g4.tag.unk0_24 = 0xC;
            p->g4.unk4.c.code = sp->unk18.b[3];
            gte_strgb(&p->g4.unk28);
        quad_ot:
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk30;
            p->f4.tag.unk0_0 = sp->unk28[z].unk0_0;
            sp->unk28[z].unk0_0 = (u32)p;
            break;
        case 0xA4:
            a = (Elem8005A364 *)(vtx + q->ft3.unk10);
            b = (Elem8005A364 *)(vtx + q->ft3.unk12);
            c = (Elem8005A364 *)(vtx + q->ft3.unk14);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6) != 0) {
                break;
            }
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Ft38005804C);
            p->f3.unk8 = a->unk0;
            p->f3.unk10 = b->unk0;
            p->f3.unk18 = c->unk0;
            p->f3.unkC = q->ft3.unk0;
            p->f3.unk14 = q->ft3.unk4;
            p->f3.unk1C = q->ft3.unk8;
            p->f3.unk4.w = q->ft3.unkC;
            p->f3.tag.unk0_24 = 7;
            p->f3.unk4.c.code = sp->unk18.b[3] & 0x7F;
            goto tri_ot;
        case 0xAC:
            a = (Elem8005A364 *)(vtx + q->ft4.unk14);
            b = (Elem8005A364 *)(vtx + q->ft4.unk16);
            c = (Elem8005A364 *)(vtx + q->ft4.unk18);
            d = (Elem8005A364 *)(vtx + q->ft4.unk1A);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0 || d->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6 & d->unk6) != 0) {
                break;
            }
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = a->unk0;
            p->f4.unk10 = b->unk0;
            p->f4.unk18 = c->unk0;
            p->f4.unk20 = d->unk0;
            p->f4.unkC = q->ft4.unk0;
            p->f4.unk14 = q->ft4.unk4;
            p->f4.unk1C = q->ft4.unk8;
            p->f4.unk24 = q->ft4.unkC;
            p->f4.unk4.w = q->ft4.unk10;
            p->f4.tag.unk0_24 = 9;
            p->f4.unk4.c.code = sp->unk18.b[3] & 0x7F;
            goto quad_ot;
        }
        pk += sp->unk18.b[1];
    }
    D_801A5F24[0]->unk8 = (s32)sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8005AF90);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8005B124);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8005B1D0);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8005BDBC);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8005BDE0);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8005BE04);

void func_8005BE20(u16 arg0, s32 arg1) {
    Scr80064684 *sp;
    u8 *vtx;
    Hdr800574D8 *pk;
    Elem8005A364 *a;
    Elem8005A364 *b;
    Elem8005A364 *c;
    Elem8005A364 *d;
    Prim8005804C *p;
    s32 z;

    sp = (Scr80064684 *)0x1F800000;
    sp->unk10 = (Elem80055A24 *)((u8 *)D_801A5F30.unk0->unkC + arg0 * 0x20 - arg0 * 4);
    if (sp->unk10->unk14 == 0) {
        return;
    }
    sp->unk1C = sp->unk10->unk14;
    sp->unk2C.b[0] = sp->unk2C.b[1] = sp->unk2C.b[2] = 0x40;
    sp->unk24 = D_801987CC + 0xF;
    sp->unk28 = D_801987CC + 3;
    sp->unk20 = (Sub8008C95C *)(D_801A5F28.unk0 + arg1);
    vtx = D_801A5F30.unkB18;
    func_8005B124(sp->unk10->unk0, sp->unk10->unk4);
    sp->unk14 = sp->unk10->unk8;
    sp->unk18 = D_801A6544;
    pk = sp->unk10->unk10;
    sp->unk4 = (u8 *)D_801A5F24[0]->unk8;
    sp->unk8 = (u8 *)D_801A5F24[0]->unk4;
    do {
        sp->unkC = *pk;
        pk++;
        switch (sp->unkC.b[3] & 0xFC) {
        case 0x2C:
            a = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk12);
            if (a->unk4 == 0) {
                break;
            }
            b = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk14);
            if (b->unk4 == 0) {
                break;
            }
            c = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk16);
            if (c->unk4 == 0) {
                break;
            }
            d = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk18);
            if (d->unk4 == 0) {
                break;
            }
            func_8005BDBC(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 < 0) {
                break;
            }
            if ((a->unk8.b[3] | b->unk8.b[3] | c->unk8.b[3] | d->unk8.b[3]) == 0) {
                func_8005BDE0(sp->unk14 + ((Pkt80064684 *)pk)->unk10, &sp->unk2C, a->unkC);
                p = (Prim8005804C *)sp->unk4;
                sp->unk4 += sizeof(Ft48005804C);
                p->f4.unk8 = a->unk0;
                p->f4.unk10 = b->unk0;
                p->f4.unk18 = c->unk0;
                p->f4.unk20 = d->unk0;
                p->f4.unkC = ((Pkt80064684 *)pk)->unk0;
                p->f4.unk14 = ((Pkt80064684 *)pk)->unk4;
                p->f4.unk1C = ((Pkt80064684 *)pk)->unk8;
                p->f4.unk24 = ((Pkt80064684 *)pk)->unkC;
                p->f4.tag.unk0_24 = 9;
                gte_strgb(&p->f4.unk4);
                p->f4.unk4.b[3] = sp->unkC.b[3] & 0xFE;
            } else {
            quad_gouraud:
                func_8005BDE0(sp->unk14 + ((Pkt80064684 *)pk)->unk10, &a->unk8, a->unkC);
                p = (Prim8005804C *)sp->unk4;
                sp->unk4 += sizeof(Gt48005804C);
                gte_strgb(&p->g4.unk4);
                func_8005BE04(&b->unk8, b->unkC);
                p->g4.unk8 = a->unk0;
                p->g4.unk14 = b->unk0;
                p->g4.unk20 = c->unk0;
                p->g4.unk2C = d->unk0;
                gte_strgb(&p->g4.unk10);
                func_8005BE04(&c->unk8, c->unkC);
                p->g4.unkC = ((Pkt80064684 *)pk)->unk0;
                p->g4.unk18 = ((Pkt80064684 *)pk)->unk4;
                p->g4.unk24 = ((Pkt80064684 *)pk)->unk8;
                p->g4.unk30 = ((Pkt80064684 *)pk)->unkC;
                gte_strgb(&p->g4.unk1C);
                func_8005BE04(&d->unk8, d->unkC);
                p->g4.tag.unk0_24 = 0xC;
                p->g4.unk4.b[3] = (sp->unkC.b[3] & 2) | 0x3C;
                gte_strgb(&p->g4.unk28);
            }
        quad_ot:
            z = ((a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk28) + (s8)sp->unkC.b[0] * 4;
            if (z >= 0) {
                p->f4.tag.unk0_0 = sp->unk20[z].unk0_0;
                sp->unk20[z].unk0_0 = (u32)p;
            }
            break;
        case 0x24:
            a = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unkE);
            if (a->unk4 == 0) {
                break;
            }
            b = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk10);
            if (b->unk4 == 0) {
                break;
            }
            c = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk12);
            if (c->unk4 == 0) {
                break;
            }
            func_8005BDBC(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 < 0) {
                break;
            }
            if ((a->unk8.b[3] | b->unk8.b[3] | c->unk8.b[3]) == 0) {
                func_8005BDE0(sp->unk14 + ((Pkt80064684 *)pk)->unkC, &sp->unk2C, a->unkC);
                p = (Prim8005804C *)sp->unk4;
                sp->unk4 += sizeof(Ft38005804C);
                p->f3.unk8 = a->unk0;
                p->f3.unk10 = b->unk0;
                p->f3.unk18 = c->unk0;
                p->f3.unkC = ((Pkt80064684 *)pk)->unk0;
                p->f3.unk14 = ((Pkt80064684 *)pk)->unk4;
                p->f3.unk1C = ((Pkt80064684 *)pk)->unk8;
                p->f3.tag.unk0_24 = 7;
                gte_strgb(&p->f3.unk4);
                p->f3.unk4.b[3] = sp->unkC.b[3] & 0xFE;
            } else {
                func_8005BDE0(sp->unk14 + ((Pkt80064684 *)pk)->unkC, &a->unk8, a->unkC);
                p = (Prim8005804C *)sp->unk4;
                sp->unk4 += sizeof(Gt38005804C);
                gte_strgb(&p->g3.unk4);
                func_8005BE04(&b->unk8, b->unkC);
                p->g3.unk8 = a->unk0;
                p->g3.unk14 = b->unk0;
                p->g3.unk20 = c->unk0;
                gte_strgb(&p->g3.unk10);
                func_8005BE04(&c->unk8, c->unkC);
                p->g3.unkC = ((Pkt80064684 *)pk)->unk0;
                p->g3.unk18 = ((Pkt80064684 *)pk)->unk4;
                p->g3.unk24 = ((Pkt80064684 *)pk)->unk8;
                p->g3.tag.unk0_24 = 9;
                p->g3.unk4.b[3] = (sp->unkC.b[3] & 2) | 0x34;
                gte_strgb(&p->g3.unk1C);
            }
            z = (((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk24) + (s8)sp->unkC.b[0] * 4;
            if (z >= 0) {
                p->f3.tag.unk0_0 = sp->unk20[z].unk0_0;
                sp->unk20[z].unk0_0 = (u32)p;
            }
            break;
        case 0x6C:
            a = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk12);
            if (a->unk4 == 0) {
                break;
            }
            b = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk14);
            if (b->unk4 == 0) {
                break;
            }
            c = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk16);
            if (c->unk4 == 0) {
                break;
            }
            d = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk18);
            if (d->unk4 == 0) {
                break;
            }
            if ((a->unk8.b[3] | b->unk8.b[3] | c->unk8.b[3] | d->unk8.b[3]) != 0) {
                goto quad_gouraud;
            }
            func_8005BDE0(sp->unk14 + ((Pkt80064684 *)pk)->unk10, &sp->unk2C, a->unkC);
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = a->unk0;
            p->f4.unk10 = b->unk0;
            p->f4.unk18 = c->unk0;
            p->f4.unk20 = d->unk0;
            p->f4.unkC = ((Pkt80064684 *)pk)->unk0;
            p->f4.unk14 = ((Pkt80064684 *)pk)->unk4;
            p->f4.unk1C = ((Pkt80064684 *)pk)->unk8;
            p->f4.unk24 = ((Pkt80064684 *)pk)->unkC;
            p->f4.tag.unk0_24 = 9;
            gte_strgb(&p->f4.unk4);
            p->f4.unk4.b[3] = sp->unkC.b[3] & 0xBE;
            goto quad_ot;
        }
        pk += sp->unkC.b[1];
    } while (--sp->unk1C != 0);
    D_801A5F24[0]->unk8 = (s32)sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8005C630);

s32 func_8005C710(s16 *arg0, s16 *arg1) {
    Scr8005C710 *sp;
    s32 mask;
    s32 ret;

    sp = (Scr8005C710 *)0x1F800000;
    sp->unk0.unk4 = sp->unk8.unk4 = sp->unk10.unk4 = sp->unk18.unk4 = arg0[2];
    sp->unk20.unk0 = sp->unk0.unk0 = arg0[0];
    sp->unk20.unk2 = sp->unk0.unk2 = arg0[1];
    ret = func_8005C630((Sub8004F1D4 *)&sp->unk0);
    if (ret < 0) {
        return 0;
    }
    mask = ret;
    if (mask == 0) {
        return 1;
    }
    sp->unk28.unk0 = sp->unk8.unk0 = arg1[0];
    sp->unk28.unk2 = sp->unk8.unk2 = arg1[1];
    ret = func_8005C630((Sub8004F1D4 *)&sp->unk8);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }
    sp->unk30.unk0 = sp->unk10.unk0 = arg0[0];
    sp->unk30.unk2 = sp->unk10.unk2 = arg1[1];
    ret = func_8005C630((Sub8004F1D4 *)&sp->unk10);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }
    sp->unk38.unk0 = sp->unk18.unk0 = arg1[0];
    sp->unk38.unk2 = sp->unk18.unk2 = arg0[1];
    ret = func_8005C630((Sub8004F1D4 *)&sp->unk18);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }
    sp->unk20.unk4 = sp->unk28.unk4 = sp->unk30.unk4 = sp->unk38.unk4 = arg1[2];
    ret = func_8005C630((Sub8004F1D4 *)&sp->unk20);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }
    ret = func_8005C630((Sub8004F1D4 *)&sp->unk28);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }
    ret = func_8005C630((Sub8004F1D4 *)&sp->unk30);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }
    ret = func_8005C630((Sub8004F1D4 *)&sp->unk38);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    return mask == 0;
}

void func_8005C904(Elem800730DC *arg0, s32 arg1, Elem8005C904 **arg2, Elem8005C904 **arg3, Sub8004DE88 *arg4) {
    Vec8004C98C out;
    Vec8004C98C in;
    Light8005C904 *light;
    s32 rot;
    s32 model;
    s32 hit;
    Elem80055A24 *el;
    Elem8005C904 *pa;
    Elem8005C904 *pb;
    s32 h;
    s32 id;

    SetRotMatrix(&D_801A5F28.unk7754);
    SetTransMatrix((Sub8006F234 *)((u8 *)&D_801A5F28.unk7774 - (u32)((Sub8006F234 *)0)->unk14));
    if (func_8005C710(&arg0->unk18, &arg0->unk20) == 0) {
        return;
    }
    arg0->unk34_24 = 1;
    light = &D_801A5F28.unk6A3C[arg0->unk30_0];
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
    D_801A5F28.unk8 = (Blk80055A24 *)((u8 *)D_801A5F28.unkC[id] + D_801A5F28.unkC[id]->unk8);
    model = arg1;
    if ((u32)D_801A5F28.unk8->unk8 < 2) {
        model = 0;
    }
    el = (Elem80055A24 *)((u8 *)D_801A5F28.unk8->unkC + (model << 5) - (model << 2));
    D_801A5F28.unk61C = (SVECTOR *)el->unk0;
    hit = func_800674B0(arg0, el->unk4);
    if (arg1 == 0 &&
        arg0->unk18 - 0x514 < arg4->unk0 && arg4->unk0 < arg0->unk20 + 0x514 &&
        arg0->unk1A - 0x514 < arg4->unk2 && arg4->unk2 < arg0->unk22 + 0x514 &&
        arg0->unk1C - 0x514 < arg4->unk4 && arg4->unk4 < arg0->unk24 + 0x514) {
        SetColorMatrix((Mat8008D3B0 *)light->unk50);
        SetBackColor(light->unk62, light->unk63, light->unk64);
        SetLightMatrix(&light->unk0[rot]);
        ApplyMatrixLV(D_801A5F28.unk7824, &in, &out);
        SetRotMatrix(&D_801A5F28.unk7824[rot]);
        SetTransMatrix((Sub8006F234 *)((u8 *)&out - (u32)((Sub8006F234 *)0)->unk14));
        if (hit != 0) {
            func_80067EBC(model);
        } else {
            func_80068D18(model, arg0->unk30_28);
        }
        return;
    }
    ApplyMatrixLV(D_801A5F28.unk77A4, &in, &out);
    if (arg1 == 0) {
        if (hit != 0) {
            SetColorMatrix((Mat8008D3B0 *)light->unk50);
            SetBackColor(light->unk62, light->unk63, light->unk64);
            SetLightMatrix(&light->unk0[rot]);
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2) >> 5, (light->unk66 * 2) >> 3, 0xA0);
            }
            D_801A5F28.unk773C = light->unk66;
            SetRotMatrix(&D_801A5F28.unk77A4[rot]);
            SetTransMatrix((Sub8006F234 *)((u8 *)&out - (u32)((Sub8006F234 *)0)->unk14));
            func_8005BE20(model, 0x78);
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
            SetColorMatrix((Mat8008D3B0 *)light->unk50);
            SetBackColor(light->unk62, light->unk63, light->unk64);
            SetLightMatrix(&light->unk0[rot]);
            SetRotMatrix(&D_801A5F28.unk77A4[rot]);
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2) >> 5, (light->unk66 * 2) >> 3, 0xA0);
            }
            D_801A5F28.unk773C = light->unk66;
            SetTransMatrix((Sub8006F234 *)((u8 *)&out - (u32)((Sub8006F234 *)0)->unk14));
            func_80064684(model, 0x78);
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

void func_8005CE3C(void) {
    Sub8004DE88 cam;
    s32 unused[8];
    Elem8005C904 recA[129];
    Elem8005C904 recB[193];
    Elem8005C904 *pa;
    Elem8005C904 *pb;
    Elem800730DC *e;
    u16 *list;
    u16 *last;
    s32 n;
    s32 w;
    s32 i;
    s32 f;
    Elem800730DC *nb;

    e = D_801A5F28.unk7740;
    pa = recA;
    pb = recB;
    if (e == NULL) {
        return;
    }
    D_801987CC = -1;
    D_801987C8 = 2;
    cam.unk0 = D_801A5F28.unk7754.unk14[0];
    cam.unk2 = D_801A5F28.unk7754.unk14[1];
    cam.unk4 = D_801A5F28.unk7754.unk14[2];
    func_8005C904(e, 0, &pa, &pb, &cam);
    w = e - D_801D0B68;
    D_801A5F28.unk68F8[w >> 5] = D_801A5F28.unk6938[w >> 5] = 1 << (w & 0x1F);
    n = e->unk26;
    list = e->unk28;
    last = list + n - 1;
    for (n--; n != -1; n--) {
        w = *list;
        i = w & 0x1FF;
        e = &D_801D0B68[i];
        list++;
        if (e->unk30_12) {
            ((Vec8004C98C *)0x1F800000)->unk0 = (cam.unk0 - e->unk10) >> 1;
            ((Vec8004C98C *)0x1F800000)->unk4 = (cam.unk2 - e->unk12) >> 1;
            ((Vec8004C98C *)0x1F800000)->unk8 = (cam.unk4 - e->unk14) >> 1;
            Square0((Vec8004C98C *)0x1F800000, (Vec8004C98C *)0x1F800000);
            if (((((Vec8004C98C *)0x1F800000)->unk0 + ((Vec8004C98C *)0x1F800000)->unk4 + ((Vec8004C98C *)0x1F800000)->unk8) >> 18) >= e->unk34_0) {
                continue;
            }
        }
        D_801A5F28.unk68F8[i >> 5] |= 1 << (w & 0x1F);
        if (w & 0x3800) {
            nb = &D_801D0B68[last[(w & 0x3800) >> 11]];
            if (nb->unk30_8) {
                continue;
            }
        }
        D_801A5F28.unk6938[i >> 5] |= 1 << (w & 0x1F);
        f = w & 0x4000;
        func_8005C904(e, f != 0, &pa, &pb, &cam);
    }
    pa->unkC = pb->unkC = -1;
    func_8005AF90(recA);
    func_800639D8(recB);
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8005D0F0);

s32 func_8005D19C(u16 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Pair8006131C *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 *arg9, Sub8004DE88 *arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    u8 _pad[0x30];
    Sub8006F234 mat;
    s32 ot;
    Light8005C904 *light;
    Obj80053908 *model;
    s32 ret;
    u32 mask;

    ot = arg13;
    pos.unk0 = arg1->unk0 - D_801A5F28.unk7754.unk14[0];
    pos.unk2 = arg1->unk2 - D_801A5F28.unk7754.unk14[1];
    pos.unk4 = arg1->unk4 - D_801A5F28.unk7754.unk14[2];
    if (pos.unk2 <= 0) {
        ot = arg14;
    }
    light = &D_801A5F28.unk6A3C[D_801D0B98[arg12].unk0];
    model = D_801A5F28.unkC[arg0];
    D_801A5F28.unk8 = (Blk80055A24 *)((u8 *)model + model->unk8);
    SetColorMatrix((Mat8008D3B0 *)light->unk50);
    SetBackColor(light->unk62, light->unk63, light->unk64);
    ApplyMatrix(&D_801A5F28.unk7754, &pos, D_800B1228.unk14);
    if (arg4 & 0x80) {
        arg4 &= 0x7F;
        SetLightMatrix(light->unk0);
        if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000 ||
            pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
            {
                s32 *src;
                s32 *dst;
                s32 i;

                src = D_801A5F28.unk78A4.unk0;
                dst = D_800B1228.unk0;
                for (i = 5; i != 0; i--) {
                    *dst++ = *src++;
                }
            }
            D_801987CC = 1;
            D_800B1228.unk14[0] <<= 1;
            D_800B1228.unk14[1] <<= 1;
            D_800B1228.unk14[2] <<= 1;
            ret = 1;
        } else {
            {
                s32 *src;
                s32 *dst;
                s32 i;

                src = D_801A5F28.unk78C4.unk0;
                dst = D_800B1228.unk0;
                for (i = 5; i != 0; i--) {
                    *dst++ = *src++;
                }
            }
            {
                s16 *p;
                s32 i;

                p = (s16 *)D_800B1228.unk0;
                for (i = 9; i != 0; i--) {
                    *p++ >>= 1;
                }
            }
            D_801987CC = 2;
            D_800B1228.unk14[0] <<= 2;
            D_800B1228.unk14[1] <<= 2;
            D_800B1228.unk14[2] <<= 2;
            ret = 2;
        }
    } else {
        if (*(u16 *)arg10 != 0) {
            func_8005D0F0((u16 *)arg10);
        }
        rot.unk0 = arg2->unk0;
        rot.unk4 = arg2->unk4;
        rot.unk2 = 0x800 - arg2->unk2;
        RotMatrixYXZ(&rot, (Sub8006F234 *)&D_800B1228);
        MulMatrix0((Sub8006F234 *)light->unk0, (Sub8006F234 *)&D_800B1228, &mat);
        SetLightMatrix((Rot8005C904 *)&mat);
        if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000 ||
            pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2) >> 4, (light->unk66 * 2) >> 2, 0xA0);
            }
            D_801A5F28.unk773C = light->unk66;
            MulMatrix2(&D_801A5F28.unk7784, (Sub8006F234 *)&D_800B1228);
            D_801987CC = 0;
            ret = 1;
        } else {
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2) >> 2, light->unk66 * 2, 0xA0);
            }
            D_801A5F28.unk773C = light->unk66;
            MulMatrix2(&D_801A5F28.unk7754, (Sub8006F234 *)&D_800B1228);
            D_801987CC = 2;
            D_800B1228.unk14[0] <<= 2;
            D_800B1228.unk14[1] <<= 2;
            D_800B1228.unk14[2] <<= 2;
            ret = 1;
        }
    }
    if (model->unk5 != 0) {
        mask = func_80067AB4((Sub8004DE88 *)arg1, arg15, arg16);
        if (func_80054750((Obj800558A8 **)arg3, arg0, arg4, arg5, arg6, arg7, arg8, (Sub8004DE88 *)arg9) != NULL) {
            if (mask == 0) {
                func_80058B04(*(Obj80055A24 **)arg3, model, ot, *(u16 *)arg10, arg11, 0);
            } else {
                func_800659EC(*(Obj80055A24 **)arg3, model, ot, mask, *(u16 *)arg10, arg11, 0);
            }
        }
    } else {
        mask = func_80067AB4((Sub8004DE88 *)arg1, arg15, arg16);
        SetRotMatrix((Sub8006F234 *)&D_800B1228);
        SetTransMatrix((Sub8006F234 *)&D_800B1228);
        D_801A5F28.unk61C = (SVECTOR *)((Elem80055A24 *)((u8 *)D_801A5F28.unk8->unkC + arg4 * 0x20 - arg4 * 4))->unk0;
        if (mask == 0) {
            if (*(u16 *)arg10 == 0) {
                func_8005804C(arg4, ot, arg11 & (1 << arg4));
            } else {
                func_80059198(arg4, ot, *(u16 *)arg10, arg11 & (1 << arg4));
            }
        } else {
            func_80064C3C(arg4, ot, mask, *(u16 *)arg10, arg11 & (1 << arg4));
        }
    }
    return ret;
}

void func_8005D76C(s32 arg0, Rgbc80057A00 *arg1, s32 arg2) {
    Scr80057A00 *sp;
    u8 *vtx;
    Elem8005A364 *v0;
    Elem8005A364 *v1;
    Elem8005A364 *v2;
    Elem8005A364 *v3;
    Hdr800574D8 *pk;
    Pk8005D76C *q;
    Prim8005804C *p;
    s32 z;

    sp = (Scr80057A00 *)0x1F800000;
    sp->unk2C.c = *arg1;
    sp->unk28 = 0;
    sp->unk20 = D_801987CC + 0xF;
    sp->unk24 = D_801987CC + 3;
    sp->unk1C = (Sub8008C95C *)(D_801A5F28.unk0 + arg2);
    sp->unk10 = (Elem80055A24 *)((u8 *)D_801A5F28.unk8->unkC + arg0 * 0x20 - arg0 * 4);
    vtx = (u8 *)D_801A5F28.unkB20;
    func_80057F74(sp->unk10->unk4 + sp->unk10->unk6);
    sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    pk = sp->unk10->unk10;
    sp->unk4 = (u8 *)D_801A5F24[0]->unk8;
    sp->unk8 = (u8 *)D_801A5F24[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pk;
        pk++;
        switch (sp->unkC.b[3] & 0xFC) {
        case 0xA4:
            q = (Pk8005D76C *)pk;
            p = (Prim8005804C *)sp->unk4;
            v0 = (Elem8005A364 *)(vtx + q->unk10);
            v1 = (Elem8005A364 *)(vtx + q->unk12);
            v2 = (Elem8005A364 *)(vtx + q->unk14);
            sp->unk4 += sizeof(Ft38005804C);
            p->f3.unk8 = v0->unk0;
            p->f3.unk10 = v1->unk0;
            p->f3.unk18 = v2->unk0;
            p->f3.unk4.w = sp->unk2C.w;
            p->f3.unkC = q->unk0;
            p->f3.unk14 = q->unk4;
            p->f3.unk1C = q->unk8;
            p->f3.tag.unk0_24 = 7;
            p->f3.unk4.c.code = sp->unkC.b[3] & 0x7F;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->f3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
            }
            break;
        case 0xAC:
            q = (Pk8005D76C *)pk;
            p = (Prim8005804C *)sp->unk4;
            v0 = (Elem8005A364 *)(vtx + q->unk14);
            v1 = (Elem8005A364 *)(vtx + q->unk16);
            v2 = (Elem8005A364 *)(vtx + q->unk18);
            v3 = (Elem8005A364 *)(vtx + q->unk1A);
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = v0->unk0;
            p->f4.unk10 = v1->unk0;
            p->f4.unk18 = v2->unk0;
            p->f4.unk20 = v3->unk0;
            p->f4.unk4.w = sp->unk2C.w;
            p->f4.unkC = q->unk0;
            p->f4.unk14 = q->unk4;
            p->f4.unk1C = q->unk8;
            p->f4.unk24 = q->unkC;
            p->f4.tag.unk0_24 = 9;
            p->f4.unk4.c.code = sp->unkC.b[3] & 0x7F;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->f4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
            }
            break;
        }
        pk += sp->unkC.b[1];
    }
    D_801A5F24[0]->unk8 = (s32)sp->unk4;
}

void func_8005DB10(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    u8 _pad[0x30];
    s32 ot;

    ot = arg6;
    pos.unk0 = arg2->unk0 - D_801A5F28.unk7754.unk14[0];
    pos.unk2 = arg2->unk2 - D_801A5F28.unk7754.unk14[1];
    pos.unk4 = arg2->unk4 - D_801A5F28.unk7754.unk14[2];
    if (pos.unk2 <= 0) {
        ot = arg7;
    }
    D_801A5F28.unk8 = (Blk80055A24 *)((u8 *)D_801A5F28.unkC[arg0] + D_801A5F28.unkC[arg0]->unk8);
    ApplyMatrix(&D_801A5F28.unk7754, &pos, D_800B1228.unk14);
    rot.unk0 = arg3->unk0;
    rot.unk4 = arg3->unk4;
    rot.unk2 = 0x800 - arg3->unk2;
    RotMatrixYXZ(&rot, (Sub8006F234 *)&D_800B1228);
    func_8001462C((Sub8006F234 *)&D_800B1228, arg4);
    MulMatrix2(&D_801A5F28.unk7784, (Sub8006F234 *)&D_800B1228);
    D_801987CC = 0;
    SetRotMatrix((Sub8006F234 *)&D_800B1228);
    SetTransMatrix((Sub8006F234 *)&D_800B1228);
    D_801A5F28.unk61C = (SVECTOR *)((Elem80055A24 *)((u8 *)D_801A5F28.unk8->unkC + arg1 * 0x20 - arg1 * 4))->unk0;
    func_8005D76C(arg1, (Rgbc80057A00 *)arg5, ot);
}

void func_8005DC7C(s8 arg0, u16 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s16 *arg4, s32 arg5, s32 arg6) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    u8 _pad[0x10];
    s32 ot;
    Obj80053908 *model;

    ot = arg5;
    pos.unk0 = arg2->unk0 - D_801A5F28.unk7754.unk14[0];
    pos.unk2 = arg2->unk2 - D_801A5F28.unk7754.unk14[1];
    pos.unk4 = arg2->unk4 - D_801A5F28.unk7754.unk14[2];
    if (pos.unk2 <= 0) {
        ot = arg6;
    }
    model = D_801A5F28.unkC[arg1];
    if (arg0 == 0) {
        D_801A5F28.unk8 = (Blk80055A24 *)((u8 *)model + model->unk8);
        ApplyMatrix(&D_801A5F28.unk7754, &pos, D_800B1228.unk14);
        rot.unk0 = arg3->unk0;
        rot.unk4 = arg3->unk4;
        rot.unk2 = 0x800 - arg3->unk2;
        RotMatrixYXZ(&rot, (Sub8006F234 *)&D_800B1228);
        if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000 ||
            pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
            MulMatrix2(&D_801A5F28.unk7784, (Sub8006F234 *)&D_800B1228);
            D_801987CC = 0;
        } else {
            MulMatrix2(&D_801A5F28.unk7754, (Sub8006F234 *)&D_800B1228);
            D_801987CC = 2;
            D_800B1228.unk14[0] <<= 2;
            D_800B1228.unk14[1] <<= 2;
            D_800B1228.unk14[2] <<= 2;
        }
    } else {
        ApplyMatrix(&D_801A5F28.unk7754, &pos, D_800B1228.unk14);
        D_800B1228.unk14[0] <<= D_801987CC;
        D_800B1228.unk14[1] <<= D_801987CC;
        D_800B1228.unk14[2] <<= D_801987CC;
    }
    if (arg4 != NULL) {
        func_80057C44(arg4, model, ot);
    }
}

void func_8005DEC4(u16 arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s16 *arg3, u16 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    u8 _pad[0x10];
    Sub8006F234 mat;
    s32 ot;
    Light8005C904 *light;
    Obj80053908 *model;
    s32 val;
    u32 mask;

    ot = arg7;
    pos.unk0 = arg1->unk0 - D_801A5F28.unk7754.unk14[0];
    pos.unk2 = arg1->unk2 - D_801A5F28.unk7754.unk14[1];
    pos.unk4 = arg1->unk4 - D_801A5F28.unk7754.unk14[2];
    if (pos.unk2 <= 0) {
        ot = arg8;
    }
    light = &D_801A5F28.unk6A3C[D_801D0B98[arg6].unk0];
    model = D_801A5F28.unkC[arg0];
    D_801A5F28.unk8 = (Blk80055A24 *)((u8 *)model + model->unk8);
    SetColorMatrix((Mat8008D3B0 *)light->unk50);
    SetBackColor(light->unk62, light->unk63, light->unk64);
    ApplyMatrix(&D_801A5F28.unk7754, &pos, D_800B1228.unk14);
    if (*arg4 != 0) {
        func_8005D0F0(arg4);
    }
    rot.unk0 = arg2->unk0;
    rot.unk4 = arg2->unk4;
    rot.unk2 = 0x800 - arg2->unk2;
    RotMatrixYXZ(&rot, (Sub8006F234 *)&D_800B1228);
    MulMatrix0((Sub8006F234 *)light->unk0, (Sub8006F234 *)&D_800B1228, &mat);
    SetLightMatrix((Rot8005C904 *)&mat);
    if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000 ||
        pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
        if (light->unk66 != 0) {
            SetFogNearFar((light->unk66 * 2) >> 4, (light->unk66 * 2) >> 2, 0xA0);
        }
        D_801A5F28.unk773C = light->unk66;
        MulMatrix2(&D_801A5F28.unk7784, (Sub8006F234 *)&D_800B1228);
        D_801987CC = 0;
        if (D_801A5F28.unk8->unk4 & 2) {
            if (D_801A5F28.unk8->unk4 & 1) {
                val = D_801A5F28.unk8->unk0 * 2;
            } else {
                val = D_801A5F28.unk8->unk0;
            }
        } else {
            val = 0;
        }
    } else {
        if (light->unk66 != 0) {
            SetFogNearFar((light->unk66 * 2) >> 2, light->unk66 * 2, 0xA0);
        }
        D_801A5F28.unk773C = light->unk66;
        MulMatrix2(&D_801A5F28.unk7754, (Sub8006F234 *)&D_800B1228);
        D_801987CC = 2;
        D_800B1228.unk14[0] <<= 2;
        D_800B1228.unk14[1] <<= 2;
        D_800B1228.unk14[2] <<= 2;
        val = 0;
    }
    mask = func_80067AB4(arg1, arg9, arg10);
    if (mask == 0) {
        func_80058B04((Obj80055A24 *)arg3, model, ot, *arg4, arg5, val);
    } else {
        func_800659EC((Obj80055A24 *)arg3, model, ot, mask, *arg4, arg5, val);
    }
}

void func_8005E22C(u16 arg0, Sub8004F1D4 *arg1, Light8005C904 *arg2) {
    Sub8006F234 mat;

    func_80013BE8((s16 *)arg1, (Mat8008D3B0 *)&mat);
    MulMatrix2(&D_801A5F28.unk7754, &mat);
    SetRotMatrix(&mat);
    mat.unk14[0] = 0;
    mat.unk14[1] = 500;
    mat.unk14[2] = 0;
    SetTransMatrix(&mat);
    SetColorMatrix((Mat8008D3B0 *)arg2->unk50);
    SetBackColor(arg2->unk62, arg2->unk63, arg2->unk64);
    SetLightMatrix(arg2->unk0);
    D_801A5F28.unk8 = (Blk80055A24 *)((u8 *)D_801A5F28.unkC[arg0] + D_801A5F28.unkC[arg0]->unk8);
    D_801A5F28.unk61C = (SVECTOR *)D_801A5F28.unk8->unkC[0].unk0;
    func_8005A57C(0, 0x1F00);
}

void func_8005E300(u16 arg0, Elem800736AC *arg1, Light8005C904 *arg2) {
    Sub8006F234 mat;
    VECTOR vec;
    s32 flag;
    s16 *src;
    s16 *dst;
    s32 i;

    SetRotMatrix(&D_801A5F28.unk7754);
    SetTransMatrix((Sub8006F234 *)((u8 *)&D_801A5F28.unk7774 - (u32)((Sub8006F234 *)0)->unk14));
    RotTrans((Sub8004DE88 *)&arg1->unk0, &vec.vx, &flag);
    vec.vx >>= 2;
    vec.vy >>= 2;
    vec.vz >>= 2;
    SetTransMatrix((Sub8006F234 *)((u8 *)&vec - (u32)((Sub8006F234 *)0)->unk14));
    src = &D_801A5F28.unk7754.unk0[0][0];
    dst = &mat.unk0[0][0];
    for (i = 9; i != 0; i--) {
        *dst++ = *src++ << 1;
    }
    SetRotMatrix(&mat);
    SetColorMatrix((Mat8008D3B0 *)arg2->unk50);
    SetBackColor(arg2->unk62, arg2->unk63, arg2->unk64);
    SetLightMatrix(arg2->unk0);
    D_801A5F28.unk8 = (Blk80055A24 *)((u8 *)D_801A5F28.unkC[arg0] + D_801A5F28.unkC[arg0]->unk8);
    D_801A5F28.unk61C = (SVECTOR *)D_801A5F28.unk8->unkC[0].unk0;
    func_8005A57C(0, 0x1E00);
}

void func_8005E434(Elem800736AC *arg0) {
    Obj8005E434 *obj = (Obj8005E434 *)arg0;
    VECTOR vec;
    Sub8007BA2C pos;
    s32 flag;

    if (D_801A5F28.unk6938[obj->unkE >> 5] & (1 << (obj->unkE & 0x1F))) {
        SetRotMatrix(&D_801A5F28.unk7754);
        SetTransMatrix((Sub8006F234 *)((u8 *)&D_801A5F28.unk7774 - (u32)((Sub8006F234 *)0)->unk14));
        RotTrans((Sub8004DE88 *)&obj->unk0, &vec.vx, &flag);
        if (vec.vz > 0 && vec.vz < obj->unk26) {
            Elem8006131C sp38 = { 0x7D10, 0x003E, 0xD0, 0x70, 0x28, 0x10, { -0x8000, 0 } };

            if (obj->unk28 != 0) {
                if (func_800148E4(0x800 - obj->unk8.unk2,
                                  ratan2(obj->unk0.unk0 - D_801A5F28.unk7754.unk14[0],
                                         obj->unk0.unk4 - D_801A5F28.unk7754.unk14[2]),
                                  (s16)obj->unk28) == 0) {
                    return;
                }
            }
            pos.unk0 = (vec.vx * 320) / vec.vz;
            pos.unk2 = (vec.vy * 320) / vec.vz;
            if (pos.unk0 >= -160 && pos.unk0 <= 160 && pos.unk2 >= -120 && pos.unk2 <= 120) {
                pos.unk0 += 160;
                pos.unk2 += 120;
                func_80060B54(&pos, &sp38, 0, (s32 *)&sp38.unk8, 16, 2);
            }
        }
    }
}

void func_8005E604(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Word80057A00 *arg4, Word80057A00 *arg5, Word80057A00 *arg6, Word80057A00 *arg7, s32 arg8, s32 arg9) {
    Poly8005E604 *p;
    Mode8005EF38 *mode;
    Sub8008C95C *ot;

    p = (Poly8005E604 *)D_801A5F24[0]->unk8;
    ot = (Sub8008C95C *)(D_801A5F28.unk0 + arg8);
    D_801A5F24[0]->unk8 += sizeof(Poly8005E604);
    if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
        return;
    }
    p->unk4.w = arg4->w;
    p->unkC.w = arg5->w;
    p->unk14.w = arg6->w;
    p->unk1C.w = arg7->w;
    p->unk8 = p->unk18 = arg0;
    p->unk10 = p->unk20 = arg2;
    p->unkA = p->unk12 = arg1;
    p->unk1A = p->unk22 = arg3;
    p->tag.unk0_24 = 8;
    p->unk4.b[3] = 0x38;
    if (arg9 != -1) {
        p->unk4.b[3] = 0x3A;
    }
    p->tag.unk0_0 = ot->unk0_0;
    ot->unk0_0 = (u32)p;
    if (arg9 != -1) {
        mode = (Mode8005EF38 *)D_801A5F24[0]->unk8;
        D_801A5F24[0]->unk8 += sizeof(Mode8005EF38);
        if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
            return;
        }
        SetDrawMode(mode, 0, 0, (arg9 & 3) << 5, NULL);
        mode->tag.unk0_0 = ot->unk0_0;
        ot->unk0_0 = (u32)mode;
    }
}

void func_8005E7D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Word80057A00 *arg4, s32 arg5, s32 arg6) {
    Poly8005E7D8 *p;
    Mode8005EF38 *mode;
    Sub8008C95C *ot;

    p = (Poly8005E7D8 *)D_801A5F24[0]->unk8;
    ot = (Sub8008C95C *)(D_801A5F28.unk0 + arg5);
    D_801A5F24[0]->unk8 += sizeof(Poly8005E7D8);
    if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
        return;
    }
    p->unk4.w = arg4->w;
    p->unk8 = p->unk10 = arg0;
    p->unkC = p->unk14 = arg2;
    p->unkA = p->unkE = arg1;
    p->unk12 = p->unk16 = arg3;
    p->tag.unk0_24 = 5;
    p->unk4.b[3] = 0x28;
    if (arg6 != -1) {
        p->unk4.b[3] = 0x2A;
    }
    p->tag.unk0_0 = ot->unk0_0;
    ot->unk0_0 = (u32)p;
    if (arg6 != -1) {
        mode = (Mode8005EF38 *)D_801A5F24[0]->unk8;
        D_801A5F24[0]->unk8 += sizeof(Mode8005EF38);
        if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
            return;
        }
        SetDrawMode(mode, 0, 0, (arg6 & 3) << 5, NULL);
        mode->tag.unk0_0 = ot->unk0_0;
        ot->unk0_0 = (u32)mode;
    }
}

u8 *func_8005E97C(u8 *arg0, u8 *arg1) {
    arg1[0] = *arg0++;
    arg1[1] = *arg0++;
    arg1[2] = *arg0++;
    return arg0;
}

void func_8005E9A8(Sub8007BA2C *arg0, Sub8005E9A8 *arg1, Word80057A00 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Poly8005E9A8 *p;
    Sub8008C95C *ot;

    p = (Poly8005E9A8 *)D_801A5F24[0]->unk8;
    ot = (Sub8008C95C *)(D_801A5F28.unk0 + arg3);
    D_801A5F24[0]->unk8 += sizeof(Poly8005E9A8);
    if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
        return;
    }
    p->unk4.w = arg2->w;
    p->unkE = arg1->unk0;
    p->unk16 = arg1->unk2;
    p->unk8 = arg0->unk0;
    p->unkA = arg0->unk2;
    p->unk10 = arg0->unk0 + arg5;
    p->unk12 = arg0->unk2;
    p->unk18 = arg0->unk0;
    p->unk1A = arg0->unk2 + arg6;
    p->unk20 = arg0->unk0 + arg5;
    p->unk22 = arg0->unk2 + arg6;
    p->unkC = arg1->unk4;
    p->unkD = arg1->unk5;
    p->unk14 = arg1->unk4 + arg1->unk6;
    p->unk15 = arg1->unk5;
    p->unk1C = arg1->unk4;
    p->unk1D = arg1->unk5 + arg1->unk7;
    p->unk24 = arg1->unk4 + arg1->unk6;
    p->unk25 = arg1->unk5 + arg1->unk7;
    p->tag.unk0_24 = 9;
    p->unk4.b[3] = arg4 | 0x2C;
    p->tag.unk0_0 = ot->unk0_0;
    ot->unk0_0 = (u32)p;
}

void func_8005EB50(s32 arg0, u8 arg1, u8 *arg2) {
    s32 vec[4];
    u8 col0[4];
    u8 col1[4];
    u8 col2[4];
    Sub8007BA2C pos;
    Sub8005E9A8 *tex;
    s32 horizon;
    s32 skyBot;
    s32 skyTop;
    s32 h;
    s32 ang;
    u8 *ptr;

    s32 tmp;

    arg2 = func_8005E97C(arg2, col0);
    arg2 = func_8005E97C(arg2, col1);
    func_8005E97C(arg2, col2);
    ApplyMatrix(&D_801AD7EC, &D_8008E4EC, vec);
    arg0 >>= 9;
    if (vec[2] < 0x400) {
        if (vec[1] > 0) {
            skyBot = 0x100;
        } else {
            skyBot = -0x100;
        }
    } else {
        skyBot = (vec[1] * 320) / vec[2];
    }
    tmp = skyBot + 0x7A;
    horizon = tmp + arg0;
    skyBot = horizon;
    if (arg1 & 2) {
        if (arg1 & 8) {
            h = 0x40;
            tex = &D_8008E500;
            skyBot = horizon - 0x3F;
        } else {
            h = 0x20;
            tex = &D_8008E4F4;
        }
    }
    skyTop = skyBot - 0x180;
    if (skyTop > 0 && (arg1 & 1)) {
        if (skyTop >= 0x200) {
            skyTop = 0x1FF;
        }
        func_8005E7D8(0, 0, 0x140, skyTop, (Word80057A00 *)col0, 0x1FFF, -1);
    }
    if (horizon > 0) {
        if (horizon - h < 0xF0 && (arg1 & 2)) {
            pos.unk2 = horizon - h;
            ang = (ratan2(D_801AD674.unk0 - D_801AD66C.unk0, D_801AD674.unk4 - D_801AD66C.unk4) >> 1) & 0x1FF;
            ptr = &D_8008E510[ang >> 7];
            ang &= 0x7F;
            pos.unk0 = 0;
            tex->unk4 = ang;
            tex->unk6 = 0x80 - ang;
            tex->unk5 = *ptr++;
            func_8005E9A8(&pos, tex, &D_8008E50C, 0x1FFF, 0, tex->unk6, h);
            pos.unk0 += tex->unk6;
            tex->unk4 = 0;
            tex->unk6 = 0x80;
            tex->unk5 = *ptr++;
            func_8005E9A8(&pos, tex, &D_8008E50C, 0x1FFF, 0, tex->unk6, h);
            pos.unk0 += 0x80;
            if (ang < 0x40) {
                tex->unk6 = ang + 0x40;
                tex->unk5 = *ptr;
                func_8005E9A8(&pos, tex, &D_8008E50C, 0x1FFF, 0, tex->unk6, h);
            } else {
                tex->unk5 = *ptr++;
                func_8005E9A8(&pos, tex, &D_8008E50C, 0x1FFF, 0, tex->unk6, h);
                pos.unk0 += 0x80;
                tex->unk6 = ang - 0x40;
                tex->unk5 = *ptr;
                func_8005E9A8(&pos, tex, &D_8008E50C, 0x1FFF, 0, tex->unk6, h);
            }
        }
        if (skyTop < 0xF0 && (arg1 & 1)) {
            if (skyTop < 0) {
                skyTop = 0;
            }
            func_8005E604(0, skyTop, 0x140, skyBot, (Word80057A00 *)col0, (Word80057A00 *)col0, (Word80057A00 *)col1, (Word80057A00 *)col1, 0x1FFF, -1);
        }
    }
    if (horizon < 0xF0 && (arg1 & 4)) {
        if (horizon < 0) {
            horizon = 0;
        }
        func_8005E7D8(0, horizon, 0x140, 0xF0, (Word80057A00 *)col2, 0x1FFF, -1);
    }
}

void func_8005EF38(Node8005EF38 *arg0) {
    Scr8005EF38 *sp;
    Line8005EF38 *line;
    Mode8005EF38 *mode;
    s32 z;
    s32 a;
    s32 b;

    sp = (Scr8005EF38 *)0x1F800000;
    if (sp->unk7C == 0) {
        arg0->unk14 = sp->unk6C;
        arg0->unk18 = sp->unk74;
        gte_ldv0(&arg0->unk8);
        gte_rtps();
        gte_stsxy(&sp->unk6C);
        gte_stszotz(&sp->unk74);
    } else {
        sp->unk68 = sp->unk6C;
        sp->unk70 = sp->unk74;
        a = arg0->unk14;
        b = arg0->unk18;
        sp->unk6C = a;
        sp->unk74 = b;
    }
    if ((sp->unk70 <= 0x140 || sp->unk74 <= 0x140) && (sp->unk4 != 0 || sp->unk70 < 0x10 || sp->unk74 < 0x10)) {
        if (sp->unk4 != 0) {
            sp->unk4--;
            arg0[1].unk0 = arg0->unk0;
            arg0[1].unk8.unk0 = (arg0->unk0.unk0 + arg0->unk8.unk0) >> 1;
            arg0[1].unk8.unk2 = (arg0->unk0.unk2 + arg0->unk8.unk2) >> 1;
            arg0[1].unk8.unk4 = (arg0->unk0.unk4 + arg0->unk8.unk4) >> 1;
            sp->unk7C = 0;
            func_8005EF38(&arg0[1]);
            arg0[1].unk0 = arg0[1].unk8;
            arg0[1].unk8 = arg0->unk8;
            sp->unk7C = 1;
            func_8005EF38(&arg0[1]);
            sp->unk4++;
        }
        return;
    }
    line = (Line8005EF38 *)D_801A5F24[0]->unk8;
    D_801A5F24[0]->unk8 += sizeof(Line8005EF38);
    if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
        return;
    }
    line->unk8 = sp->unk68;
    line->unkC = sp->unk6C;
    line->unk4.w = sp->unk10;
    line->tag.unk0_24 = 3;
    line->unk4.b[3] = 0x42;
    z = (sp->unk70 + sp->unk74) >> 2;
    if (z >= 0) {
        line->tag.unk0_0 = sp->unk0[z].unk0_0;
        sp->unk0[z].unk0_0 = (u32)line;
    }
    mode = (Mode8005EF38 *)D_801A5F24[0]->unk8;
    D_801A5F24[0]->unk8 += sizeof(Mode8005EF38);
    if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
        return;
    }
    SetDrawMode(mode, 0, 1, sp->unkA, NULL);
    if (z >= 0) {
        mode->tag.unk0_0 = sp->unk0[z].unk0_0;
        sp->unk0[z].unk0_0 = (u32)mode;
    }
}

void func_8005F2CC(Sub8004DE88 *arg0, Sub8004DE88 *arg1, Arg8005F2CC *arg2, s32 *arg3) {
    Scr8005EF38 *sp;
    Line8005EF38 *line;
    Mode8005EF38 *mode;
    s32 z;

    sp = (Scr8005EF38 *)0x1F800000;
    if (sp->unk70 <= 0x140 || sp->unk74 <= 0x140) {
        sp->unk4 = 2;
        sp->unk10 = *arg3;
        sp->unk14[0].unk0 = *arg0;
        sp->unk14[0].unk8.unk0 = (arg0->unk0 + arg1->unk0) >> 1;
        sp->unk14[0].unk8.unk2 = (arg0->unk2 + arg1->unk2) >> 1;
        sp->unk14[0].unk8.unk4 = (arg0->unk4 + arg1->unk4) >> 1;
        sp->unkA = arg2->unk2;
        sp->unk7C = 0;
        func_8005EF38(sp->unk14);
        sp->unk14[0].unk0 = sp->unk14[0].unk8;
        sp->unk14[0].unk8 = *arg1;
        sp->unk7C = 1;
        func_8005EF38(sp->unk14);
        return;
    }
    line = (Line8005EF38 *)D_801A5F24[0]->unk8;
    D_801A5F24[0]->unk8 += sizeof(Line8005EF38);
    if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
        return;
    }
    line->unk8 = sp->unk68;
    line->unkC = sp->unk6C;
    line->unk4.w = *arg3;
    line->tag.unk0_24 = 3;
    line->unk4.b[3] = 0x42;
    z = (sp->unk70 + sp->unk74) >> 2;
    if (z >= 0) {
        line->tag.unk0_0 = sp->unk0[z].unk0_0;
        sp->unk0[z].unk0_0 = (u32)line;
    }
    mode = (Mode8005EF38 *)D_801A5F24[0]->unk8;
    D_801A5F24[0]->unk8 += sizeof(Mode8005EF38);
    if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
        return;
    }
    SetDrawMode(mode, 0, 1, arg2->unk2, NULL);
    if (z >= 0) {
        mode->tag.unk0_0 = sp->unk0[z].unk0_0;
        sp->unk0[z].unk0_0 = (u32)mode;
    }
}

void func_8005F5DC(Node8005EF38 *arg0) {
    Scr8005F5DC *sp;
    Poly8005F5DC *prim;
    s32 dx;
    s32 dy;
    s32 len;
    s32 ox;
    s32 oy;
    s32 ax;
    s32 ay;
    s32 px;
    s32 py;
    s32 qx;
    s32 qy;
    s32 a;
    s32 b;
    s32 z;

    sp = (Scr8005F5DC *)0x1F800000;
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
    if ((sp->unk70 <= 0x140 || sp->unk74 <= 0x140) && (sp->unk4 != 0 || sp->unk70 < 0x10 || sp->unk74 < 0x10)) {
        if (sp->unk4 != 0) {
            sp->unk4--;
            arg0[1].unk0 = arg0->unk0;
            arg0[1].unk8.unk0 = (arg0->unk0.unk0 + arg0->unk8.unk0) >> 1;
            arg0[1].unk8.unk2 = (arg0->unk0.unk2 + arg0->unk8.unk2) >> 1;
            arg0[1].unk8.unk4 = (arg0->unk0.unk4 + arg0->unk8.unk4) >> 1;
            arg0[1].unk10 = arg0->unk10;
            arg0[1].unk11 = (arg0->unk10 + arg0->unk11) >> 1;
            sp->unk7C = 0;
            func_8005F5DC(&arg0[1]);
            arg0[1].unk0 = arg0[1].unk8;
            arg0[1].unk8 = arg0->unk8;
            arg0[1].unk10 = arg0[1].unk11;
            arg0[1].unk11 = arg0->unk11;
            sp->unk7C = 1;
            func_8005F5DC(&arg0[1]);
            sp->unk4++;
        }
        return;
    }
    dx = sp->unk6C.v.x - sp->unk68.v.x;
    dy = sp->unk6C.v.y - sp->unk68.v.y;
    len = SquareRoot0(dx * dx + dy * dy);
    if (len == 0) {
        len = 1;
    }
    prim = (Poly8005F5DC *)D_801A5F24[0]->unk8;
    D_801A5F24[0]->unk8 += sizeof(Poly8005F5DC);
    if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
        return;
    }
    if (sp->unk78 == NULL) {
        ox = dx * (sp->unk6 * 80 / sp->unk70) / len;
        oy = dy * (sp->unk6 * 80 / sp->unk70) / len;
        if (ox <= 0) {
            if (ox < 0) {
                ax = ox + 1;
            } else {
                ax = ox;
            }
        } else {
            ax = ox - 1;
        }
        if (oy <= 0) {
            if (oy < 0) {
                ay = oy + 1;
            } else {
                ay = oy;
            }
        } else {
            ay = oy - 1;
        }
        prim->unk8.v.x = sp->unk68.v.x - ay;
        prim->unk8.v.y = sp->unk68.v.y + ox;
        prim->unk10.v.x = sp->unk68.v.x + oy;
        prim->unk10.v.y = sp->unk68.v.y - ax;
    } else {
        prim->unk8.w = sp->unk78->unk18.w;
        prim->unk10.w = sp->unk78->unk20.w;
    }
    px = dx * (sp->unk6 * 80 / sp->unk74) / len;
    py = dy * (sp->unk6 * 80 / sp->unk74) / len;
    sp->unk78 = prim;
    if (px <= 0) {
        if (px < 0) {
            qx = px + 1;
        } else {
            qx = px;
        }
    } else {
        qx = px - 1;
    }
    if (py <= 0) {
        if (py < 0) {
            qy = py + 1;
        } else {
            qy = py;
        }
    } else {
        qy = py - 1;
    }
    prim->unk18.v.x = sp->unk6C.v.x - qy;
    prim->unk18.v.y = sp->unk6C.v.y + px;
    prim->unk20.v.x = sp->unk6C.v.x + py;
    prim->unk20.v.y = sp->unk6C.v.y - qx;
    prim->unk4.w = sp->unk10;
    prim->unkE = sp->unk8;
    prim->unk16 = sp->unkA;
    prim->unkC = prim->unk1C = sp->unkC;
    prim->unk14 = prim->unk24 = sp->unkD;
    prim->unkD = prim->unk15 = arg0->unk10;
    prim->unk1D = prim->unk25 = arg0->unk11;
    prim->tag.unk0_24 = 9;
    prim->unk4.b[3] = 0x2E;
    z = (sp->unk70 + sp->unk74) >> 2;
    if (z >= 0) {
        prim->tag.unk0_0 = sp->unk0[z].unk0_0;
        sp->unk0[z].unk0_0 = (u32)prim;
    }
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8005FB90);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8006023C);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800604B8);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800607C4);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80060800);

void func_80060B54(Sub8007BA2C *arg0, Elem8006131C *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    Poly8005F5DC *prim;
    Sub8008C95C *ot;

    prim = (Poly8005F5DC *)D_801A5F24[0]->unk8;
    ot = (Sub8008C95C *)(D_801A5F28.unk0 + arg4);
    D_801A5F24[0]->unk8 += sizeof(Poly8005F5DC);
    if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
        return;
    }
    prim->unk4.w = *arg3;
    prim->unkE = arg1->unk0;
    prim->unk16 = arg1->unk2;
    switch (arg2) {
        case 0:
            prim->unk8.v.x = arg0->unk0;
            prim->unk8.v.y = arg0->unk2;
            prim->unk10.v.x = arg0->unk0 + arg1->unk6;
            prim->unk10.v.y = arg0->unk2;
            prim->unk18.v.x = arg0->unk0;
            prim->unk18.v.y = arg0->unk2 + arg1->unk7;
            prim->unk20.v.x = arg0->unk0 + arg1->unk6;
            prim->unk20.v.y = arg0->unk2 + arg1->unk7;
            prim->unkC = arg1->unk4;
            prim->unkD = arg1->unk5;
            prim->unk14 = arg1->unk4 + arg1->unk6;
            prim->unk15 = arg1->unk5;
            prim->unk1C = arg1->unk4;
            prim->unk1D = arg1->unk5 + arg1->unk7;
            prim->unk24 = arg1->unk4 + arg1->unk6;
            prim->unk25 = arg1->unk5 + arg1->unk7;
            break;
        case 1:
            prim->unk8.v.x = arg0->unk0;
            prim->unk8.v.y = arg0->unk2;
            prim->unk10.v.x = arg0->unk0 + arg1->unk7;
            prim->unk10.v.y = arg0->unk2;
            prim->unk18.v.x = arg0->unk0;
            prim->unk18.v.y = arg0->unk2 + arg1->unk6;
            prim->unk20.v.x = arg0->unk0 + arg1->unk7;
            prim->unk20.v.y = arg0->unk2 + arg1->unk6;
            prim->unk1C = arg1->unk4 - 1;
            prim->unk1D = arg1->unk5;
            prim->unkC = arg1->unk4 + arg1->unk6 - 1;
            prim->unkD = arg1->unk5;
            prim->unk24 = arg1->unk4 - 1;
            prim->unk25 = arg1->unk5 + arg1->unk7;
            prim->unk14 = arg1->unk4 + arg1->unk6 - 1;
            prim->unk15 = arg1->unk5 + arg1->unk7;
            break;
        case 2:
            prim->unk8.v.x = arg0->unk0;
            prim->unk8.v.y = arg0->unk2;
            prim->unk10.v.x = arg0->unk0 + arg1->unk6;
            prim->unk10.v.y = arg0->unk2;
            prim->unk18.v.x = arg0->unk0;
            prim->unk18.v.y = arg0->unk2 + arg1->unk7;
            prim->unk20.v.x = arg0->unk0 + arg1->unk6;
            prim->unk20.v.y = arg0->unk2 + arg1->unk7;
            prim->unk24 = arg1->unk4 - 1;
            prim->unk25 = arg1->unk5 - 1;
            prim->unk1C = arg1->unk4 + arg1->unk6 - 1;
            prim->unk1D = arg1->unk5 - 1;
            prim->unk14 = arg1->unk4 - 1;
            prim->unk15 = arg1->unk5 + arg1->unk7 - 1;
            prim->unkC = arg1->unk4 + arg1->unk6 - 1;
            prim->unkD = arg1->unk5 + arg1->unk7 - 1;
            break;
        case 3:
            prim->unk8.v.x = arg0->unk0;
            prim->unk8.v.y = arg0->unk2;
            prim->unk10.v.x = arg0->unk0 + arg1->unk7;
            prim->unk10.v.y = arg0->unk2;
            prim->unk18.v.x = arg0->unk0;
            prim->unk18.v.y = arg0->unk2 + arg1->unk6;
            prim->unk20.v.x = arg0->unk0 + arg1->unk7;
            prim->unk20.v.y = arg0->unk2 + arg1->unk6;
            prim->unk14 = arg1->unk4;
            prim->unk15 = arg1->unk5 - 1;
            prim->unk24 = arg1->unk4 + arg1->unk6;
            prim->unk25 = arg1->unk5 - 1;
            prim->unkC = arg1->unk4;
            prim->unkD = arg1->unk5 + arg1->unk7 - 1;
            prim->unk1C = arg1->unk4 + arg1->unk6;
            prim->unk1D = arg1->unk5 + arg1->unk7 - 1;
            break;
    }
    prim->tag.unk0_24 = 9;
    prim->unk4.b[3] = arg5 | 0x2C;
    prim->tag.unk0_0 = ot->unk0_0;
    ot->unk0_0 = (u32)prim;
}

void func_800610A4(Sub8007BA2C *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Line800610A4 *p3;
    Line8005EF38 *p2;
    Mode8005EF38 *mode;
    Sub8008C95C *ot;
    s32 n;
    s32 semi;

    n = arg2 >> 1;
    ot = (Sub8008C95C *)(D_801A5F28.unk0 + arg3);
    semi = (arg4 != -1) << 1;
    for (n--; n != -1; n--) {
        p3 = (Line800610A4 *)D_801A5F24[0]->unk8;
        D_801A5F24[0]->unk8 += sizeof(Line800610A4);
        if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
            return;
        }
        p3->unk4.w = *arg1;
        p3->unk8 = ((s32 *)arg0)[0];
        p3->unkC = ((s32 *)arg0)[1];
        p3->unk10 = ((s32 *)arg0)[2];
        arg0 += 2;
        p3->tag.unk0_24 = 5;
        p3->unk4.b[3] = 0x48 | semi;
        p3->unk14 = 0x55555555;
        p3->tag.unk0_0 = ot->unk0_0;
        ot->unk0_0 = (u32)p3;
    }
    if (arg2 & 1) {
        p2 = (Line8005EF38 *)D_801A5F24[0]->unk8;
        D_801A5F24[0]->unk8 += sizeof(Line8005EF38);
        if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
            return;
        }
        p2->unk4.w = *arg1;
        p2->unk8 = ((s32 *)arg0)[0];
        p2->unkC = ((s32 *)arg0)[1];
        p2->tag.unk0_24 = 3;
        p2->unk4.b[3] = 0x40 | semi;
        p2->tag.unk0_0 = ot->unk0_0;
        ot->unk0_0 = (u32)p2;
    }
    if (arg4 != -1) {
        mode = (Mode8005EF38 *)D_801A5F24[0]->unk8;
        D_801A5F24[0]->unk8 += sizeof(Mode8005EF38);
        if ((u32)D_801A5F24[0]->unk8 > (u32)D_801A5F24[0]->unk4) {
            return;
        }
        SetDrawMode(mode, 0, 0, (arg4 & 3) << 5, NULL);
        mode->tag.unk0_0 = ot->unk0_0;
        ot->unk0_0 = (u32)mode;
    }
}

void func_8006131C(void) {
    Sub8004DE88 v;
    Obj80078CFC *p;
    s32 dist;
    s32 n;
    s32 idx;
    s16 k;
    s32 drawn;
    Elem800736AC *e;
    Elem800835A0 *q;
    s32 r;

    if (D_801AD668 == 0) {
        return;
    }
    dist = 0xFFFF;
    if (D_801A5F28.unk7740->unk30_14) {
        dist = D_801A5F28.unk7740->unk34_0 << 4;
    }
    p = (Obj80078CFC *)D_801A26B8;
    if (p->unk0 != NULL) {
        if (!(p->unk32 & 0x8001)) {
            if ((p->unk32 & 0x4000) && p->unk60 != NULL) {
                p->unk60->unk0 = 2;
            } else {
                func_80054750(&p->unk60, p->unkE + 0x80, p->unk64, p->unk6E, p->unk72, p->unk65, p->unk74, &p->unk76);
            }
            idx = p->unk10.unk6;
            if (D_801A5F28.unk6938[idx >> 5] & (1 << (idx & 0x1F))) {
                SetRotMatrix(&D_801A5F28.unk7754);
                SetTransMatrix((Sub8006F234 *)((u8 *)&D_801A5F28.unk7774 - (u32)((Sub8006F234 *)0)->unk14));
                if (func_80061F44(dist, (Sub8004DE88 *)&p->unk8, p->unk6A, p->unk6C)) {
                    func_8005DEC4(p->unkE + 0x80, (Sub8004DE88 *)&p->unk8, &p->unk10, p->unk60, &p->unk148, p->unk15C, idx, 0x64, 0x78, p->unk6A, p->unk6C);
                    drawn = 1;
                }
            }
            k = p->unk30;
            if (k != -1 && (D_801A5F28.unk6938[k >> 5] & (1 << (k & 0x1F)))) {
                SetRotMatrix(&D_801A5F28.unk7754);
                SetTransMatrix((Sub8006F234 *)((u8 *)&D_801A5F28.unk7774 - (u32)((Sub8006F234 *)0)->unk14));
                v.unk2 = p->unk2C;
                v.unk0 = p->unk8;
                v.unk4 = p->unkC;
                if (func_80061F44(dist, &v, p->unk6A, p->unk6C >> 2)) {
                    func_8005DC7C(drawn, p->unkE + 0x80, &v, &p->unk10, p->unk60, 0x64, 0x78);
                }
            }
        } else if ((p->unk32 & 0x4000) && p->unk60 != NULL) {
            p->unk60->unk0 = 2;
        }
    }
    p = D_801A2828;
    for (n = 0xF; n != 0; n--) {
        if (p->unk0 != NULL) {
            if (!(p->unk32 & 0x8001)) {
                idx = p->unk10.unk6;
                drawn = 0;
                if (D_801A5F28.unk6938[idx >> 5] & (1 << (idx & 0x1F))) {
                    SetRotMatrix(&D_801A5F28.unk7754);
                    SetTransMatrix((Sub8006F234 *)((u8 *)&D_801A5F28.unk7774 - (u32)((Sub8006F234 *)0)->unk14));
                    if (func_80061F44((p->unk32 & 2) ? dist << 1 : dist, (Sub8004DE88 *)&p->unk8, p->unk6A, p->unk6C)) {
                        if ((p->unk32 & 0x4000) && p->unk60 != NULL) {
                            p->unk60->unk0 = 2;
                        } else if (!func_80054750(&p->unk60, p->unkE + 0x80, p->unk64, p->unk6E, p->unk72, p->unk65, p->unk74, &p->unk76)) {
                            goto second;
                        }
                        func_8005DEC4(p->unkE + 0x80, (Sub8004DE88 *)&p->unk8, &p->unk10, p->unk60, &p->unk148, p->unk15C, idx, 0x64, 0x78, p->unk6A, p->unk6C);
                        drawn = 1;
                    }
                }
            second:
                k = p->unk30;
                if (k != -1 && (D_801A5F28.unk6938[k >> 5] & (1 << (k & 0x1F)))) {
                    if (!drawn) {
                        if ((p->unk32 & 0x4000) && p->unk60 != NULL) {
                            p->unk60->unk0 = 2;
                        } else if (!func_80054750(&p->unk60, p->unkE + 0x80, p->unk64, p->unk6E, p->unk72, p->unk65, p->unk74, &p->unk76)) {
                            goto next;
                        }
                    }
                    SetRotMatrix(&D_801A5F28.unk7754);
                    SetTransMatrix((Sub8006F234 *)((u8 *)&D_801A5F28.unk7774 - (u32)((Sub8006F234 *)0)->unk14));
                    v.unk2 = p->unk2C;
                    v.unk0 = p->unk8;
                    v.unk4 = p->unkC;
                    if (func_80061F44(dist, &v, p->unk6A, p->unk6C >> 2)) {
                        func_8005DC7C(drawn, p->unkE + 0x80, &v, &p->unk10, p->unk60, 0x64, 0x78);
                    }
                }
            } else if ((p->unk32 & 0x4000) && p->unk60 != NULL) {
                p->unk60->unk0 = 2;
            }
        }
    next:
        p++;
    }
    e = D_80198B08;
    for (n = 0x200; n != 0; n--) {
        if (e->unk6 != -1 && !(e->unk1C & 0x8000)) {
            if (e->unk1C & 1) {
                if (D_801AC80C != 0 && D_80198808[e->unk6].unk6 == 0xF4) {
                    func_8005E434(e);
                } else if (D_801A5F28.unk7754.unk14[0] >= e->unk0.unk0 + (e->unk22 << 8)
                    && e->unk0.unk0 + (e->unk25 << 8) >= D_801A5F28.unk7754.unk14[0]
                    && D_801A5F28.unk7754.unk14[1] >= e->unk0.unk2 + (e->unk23 << 8)
                    && e->unk0.unk2 + (e->unk26 << 8) >= D_801A5F28.unk7754.unk14[1]
                    && D_801A5F28.unk7754.unk14[2] >= e->unk0.unk4 + (e->unk24 << 8)
                    && e->unk0.unk4 + (e->unk27 << 8) >= D_801A5F28.unk7754.unk14[2]) {
                    if (e->unk1C & 2) {
                        func_8005EB50(e->unk0.unk2 - D_801A5F28.unk7754.unk14[1], e->unk28, e->unk29);
                    } else if (e->unk1C & 8) {
                        func_8005E300(e->unk6 + 0xA0, e, &D_801A5F28.unk6A3C[D_801D0B68[e->unkE].unk30_0]);
                    } else if (e->unk1C & 0x20) {
                        idx = e->unkE;
                        goto draw;
                    } else {
                        func_8005E22C(e->unk6 + 0xA0, &e->unk8, &D_801A5F28.unk6A3C[D_801D0B68[e->unkE].unk30_0]);
                    }
                }
            } else {
                idx = e->unkE;
                if (D_801A5F28.unk6938[idx >> 5] & (1 << (idx & 0x1F))) {
                    SetRotMatrix(&D_801A5F28.unk7754);
                    SetTransMatrix((Sub8006F234 *)((u8 *)&D_801A5F28.unk7774 - (u32)((Sub8006F234 *)0)->unk14));
                    if (func_80061F44(dist, (Sub8004DE88 *)&e->unk0, 0x1F4, 0x1F4)) {
                    draw:
                        func_8005D19C(e->unk6 + 0xA0, &e->unk0, &e->unk8, &e->unk10, e->unk19, e->unk1A, 0, 0xFF, 0, D_80039C70, &D_8008E4D8, 0, idx, e->unk18 + 0x64, e->unk18 + 0x78, 0, 0);
                    }
                }
            }
        }
        e++;
    }
    func_80062090(dist);
    dist <<= 1;
    q = D_801AEB3C;
    for (n = 0x100; n != 0; n--) {
        if (q->unk6 == 0) {
            idx = q->unkE;
            if (D_801A5F28.unk6938[idx >> 5] & (1 << (idx & 0x1F))) {
                SetRotMatrix(&D_801A5F28.unk7754);
                SetTransMatrix((Sub8006F234 *)((u8 *)&D_801A5F28.unk7774 - (u32)((Sub8006F234 *)0)->unk14));
                switch (q->unk10) {
                case 0:
                    if (func_80061F44(dist, (Sub8004DE88 *)&q->unk0, 0x1F4, 0x1F4)) {
                        func_8005D19C(q->unkB8.p0.unk8, &q->unk0, &q->unkB8.p0.unk0, &q->unkB8.p0.unk24, q->unkB8.p0.unkA, q->unkB8.p0.unkC, 0, 0xFF, 0, D_80039C70, &q->unkB8.p0.unk10, q->unkB8.p0.unkE, idx, 0x64, 0x78, 0, 0);
                    }
                    break;
                case 1:
                    r = func_8005C630(&q->unk0);
                    if (!(r & func_8005C630(&q->unkB8.p1.unk0))) {
                        func_8005FB90(&q->unk0, &q->unkB8.p1.unk0, &D_8008ED68[q->unkB8.p1.unkC], &q->unkB8.p1.unk8, q->unkB8.p1.unkE);
                    }
                    break;
                case 2:
                    if (func_80061F44(dist, (Sub8004DE88 *)&q->unk0, q->unkB8.p2.unk2, q->unkB8.p2.unk2)) {
                        func_8006023C(&q->unk0, &D_8008ED68[q->unkB8.p2.unk0], &D_8008ED68[q->unkB8.p2.unk0].unk8, q->unkB8.p2.unk2, q->unkB8.p2.unk4);
                    }
                    break;
                case 3:
                    if (func_80061F44(dist, (Sub8004DE88 *)&q->unk0, q->unkB8.p3.unk16, q->unkB8.p3.unk16)) {
                        func_80060800(&q->unk0, &q->unkB8.p3.unkE, &q->unkB8.p3.unk0, q->unkB8.p3.unk16);
                    }
                    break;
                case 4:
                    if (func_80061F44(dist, (Sub8004DE88 *)&q->unk0, 0x1F4, 0x1F4)) {
                        func_8005DB10(q->unkB8.p4.unk0, q->unkB8.p4.unk2, &q->unk0, &q->unkB8.p4.unk4, &q->unkB8.p4.unkC, &q->unkB8.p4.unk14, 0x64, 0x78);
                    }
                    break;
                case 5:
                    if (func_80061F44(dist, (Sub8004DE88 *)&q->unk0, q->unkB8.p2.unk2, q->unkB8.p2.unk4)) {
                        func_800604B8(&q->unk0, &D_8008ED68[q->unkB8.p2.unk0], q->unkB8.p2.unk2, q->unkB8.p2.unk4, q->unkB8.p2.unk6);
                    }
                    break;
                case 6:
                    if (func_80061F44(dist, (Sub8004DE88 *)&q->unk0, q->unkB8.p6.unk6, q->unkB8.p6.unk6)) {
                        func_8006023C(&q->unk0, &D_8008ED68[q->unkB8.p6.unk4], &q->unkB8.p6.unk0, q->unkB8.p6.unk6, q->unkB8.p6.unk8);
                    }
                    break;
                }
            }
        }
        q++;
    }
}

s32 func_80061F00(s32 arg0, s32 arg1) {
    s32 flags;

    flags = 1;
    if (arg0 >= -0xA0) {
        flags = (arg0 >= 0xA0) * 2;
    }
    if (arg1 < -0x78) {
        flags |= 4;
    } else if (arg1 >= 0x78) {
        flags |= 8;
    }
    return flags;
}

s32 func_80061F44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3) {
    Scr80061F44 *sp;
    s32 *v;
    s32 scale;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 flags;

    sp = (Scr80061F44 *)0x1F800000;
    v = sp->unk300;
    gte_ldv0(arg1);
    gte_rtv0tr();
    gte_stlvnl(v);
    v[2] += arg2;
    if (v[2] > 0 && arg0 >= v[2]) {
        scale = 0x1400000 / v[2];
        x = (v[0] * scale) >> 16;
        y = (v[1] * scale) >> 16;
        w = (arg2 * scale) >> 16;
        h = (arg3 * scale) >> 16;
        flags = func_80061F00(x - w, y);
        flags &= func_80061F00(x + w, y);
        flags &= func_80061F00(x - w, y - h);
        flags &= func_80061F00(x + w, y - h);
        return flags == 0;
    }
    return 0;
}

void func_80062090(s32 arg0) {
    Scr80062090 *sp;
    Obj80062090 *e;
    Light8005C904 *light;
    Mdl80062090 *m;
    Ft480062090 *p;
    s32 *src;
    s32 *dst;
    s32 *src2;
    s32 *dst2;
    s32 i;
    s32 last;
    s32 z;
    s32 bit;

    sp = (Scr80062090 *)0x1F800000;
    last = -1;
    sp->unk8 = (Sub8008C95C *)D_801A5F28.unk0;
    sp->unk0 = (Ft480062090 *)D_801A5F24[0]->unk8;
    sp->unk4 = (u8 *)D_801A5F24[0]->unk4;
    src = D_801A5F28.unk78A4.unk0;
    dst = sp->unk1C.unk0;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    src2 = (s32 *)D_801A5F28.unk7754.unk0;
    dst2 = sp->unk3C.unk0;
    for (i = 5; i != 0; i--) {
        *dst2++ = *src2++;
    }
    sp->unk14.vx = 0x1000;
    sp->unk14.vy = sp->unk14.vz = 0;
    sp->unk64 = 0x100;
    sp->unk3C.unk14[0] = D_801A5F28.unk7774.unk0;
    sp->unk3C.unk14[1] = D_801A5F28.unk7774.unk4;
    sp->unk3C.unk14[2] = D_801A5F28.unk7774.unk8;
    e = D_801A5F28.unk7904;
    sp->unk68 = D_801A5F28.unk7754.unk14[0];
    sp->unk6A = D_801A5F28.unk7754.unk14[1];
    sp->unk6C = D_801A5F28.unk7754.unk14[2];
    do {
        if (e->unk0.unk6 != -1) {
            bit = e->unk8;
            if (D_801A5F28.unk6938[bit >> 5] & (1 << (bit & 0x1F))) {
                gte_SetRotMatrix(&sp->unk3C);
                gte_SetTransMatrix(&sp->unk3C);
                if (func_80061F44(arg0, &e->unk0, 0x1F4, 0x1F4) != 0) {
                    if (D_801D0B98[e->unk8].unk0 != last) {
                        last = D_801D0B98[e->unk8].unk0;
                        light = &D_801A5F28.unk6A3C[last];
                        SetBackColor(light->unk62, light->unk63, light->unk64);
                        sp->unk5C = light->unk66;
                        if (sp->unk5C != 0) {
                            SetFogNearFar((sp->unk5C * 2) >> 4, (sp->unk5C * 2) >> 2, 0xA0);
                        }
                    }
                    sp->unkC.vx = e->unk0.unk0 - sp->unk68;
                    sp->unkC.vy = e->unk0.unk2 - sp->unk6A;
                    sp->unkC.vz = e->unk0.unk4 - sp->unk6C;
                    gte_ldv0(&sp->unkC);
                    gte_rtv0();
                    gte_stlvnl(sp->unk1C.unk14);
                    gte_SetRotMatrix(&sp->unk1C);
                    gte_SetTransMatrix(&sp->unk1C);
                    p = sp->unk0;
                    sp->unk0 = p + 1;
                    m = D_8008DC90[e->unk0.unk6] + e->unkA + e->unkD;
                    gte_ldv3(&m->unk10, &m->unk18, &m->unk20);
                    gte_rtpt();
                    p->unkC = m->unk4;
                    p->unk14 = m->unk8;
                    gte_stsxy3(&p->unk8, &p->unk10, &p->unk18);
                    gte_stszotz(&z);
                    if (z != 0) {
                        if (sp->unk5C == 0) {
                            sp->unk60 = 0;
                        } else {
                            gte_stdp(&sp->unk60);
                        }
                        gte_ldv0(&m->unk28);
                        gte_rtps();
                        p->unk1C = m->unkC;
                        p->unk24 = m->unkE;
                        p->tag.unk0_24 = 9;
                        gte_stsxy(&p->unk20);
                        gte_ldv0(&sp->unk14);
                        gte_ldrgb(m);
                        gte_lddp(sp->unk60);
                        gte_ncds();
                        gte_strgb(&p->unk4);
                        z >>= 1;
                        if (sp->unkC.vy <= 0) {
                            z += 120;
                        } else {
                            z += 100;
                        }
                        p->tag.unk0_0 = sp->unk8[z].unk0_0;
                        sp->unk8[z].unk0_0 = (u32)p;
                        if (e->unkC != 0 && (u32)D_801AC81C % e->unkC == 0) {
                            if (++e->unkD >= e->unkB) {
                                e->unkD = 0;
                            }
                        }
                    } else {
                        sp->unk0--;
                    }
                }
            }
        }
        e++;
    } while (--sp->unk64 != 0);
    D_801A5F24[0]->unk8 = (s32)sp->unk0;
}

void func_8006260C(void) {
    Elem8007DF08 *e;
    Obj800519F8 *p;
    s32 i;

    if (D_801A5F28.unk6978.c.code != 0) {
        func_8005E7D8(0, 0, 320, 240, &D_801A5F28.unk6978, 1, D_801A5F28.unk6978.c.code);
    }
    func_80051148();
    if (D_801AC80C != 0) {
        func_80050468();
        if (D_80040FB8.unk2C0 != 0 && D_801A26F4 != 0x20) {
            SetRotMatrix(&D_801A5F28.unk7754);
            SetTransMatrix((Sub8006F234 *)((u8 *)&D_801A5F28.unk7774 - (u32)((Sub8006F234 *)0)->unk14));
            e = &D_80040FB8.unk2C2[D_80040FB8.unk0];
            switch (e->unk0) {
            case 0:
                if (!(e->unkC & 4)) {
                    func_800519F8((Obj800519F8 *)D_80040FB8.unk6C);
                }
                func_8005156C(e, D_80040FB8.unk6C);
                break;
            case 1:
                i = 8;
                p = (Obj800519F8 *)D_80040FB8.unk6C;
                do {
                    func_80051D04(p);
                    p++;
                } while (--i != 0);
                func_80051F28((s32 *)D_80041020);
                func_8005156C(e, NULL);
                break;
            case 2:
                if (D_801A26F4 == 0x22 || D_8004121A == 1 || D_8004121A == 3
                    || (D_8004121A == 2 && D_801A26F5 != 0xC0)) {
                    p = (Obj800519F8 *)D_80040FB8.unk6C;
                    func_80052048((Elem8007BA2C *)p);
                    func_8005156C(e, D_80040FB8.unk6C);
                }
                break;
            }
        }
    }
}

void func_8006280C(s32 arg0, s32 arg1, s32 arg2) {
    Cv80067EBC *dst;
    Cv80067EBC *src;

    dst = (Cv80067EBC *)(&D_80090A28[arg0 * 128] + arg1 * 4);
    src = (Cv80067EBC *)(&D_8008DCA0[arg0 * 128] + arg1 * 4);
    do {
        *dst++ = *src++;
    } while (--arg2 != 0);
}

void func_80062860(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *src;
    u8 *dst;
    s32 v;

    dst = &D_80090A28[arg0 * 128] + arg1 * 4;
    src = &D_8008DCA0[arg0 * 128] + arg1 * 4;
    do {
        v = ((src[0] * arg3) >> 12) + 64;
        if (v >= 256) {
            v = 255;
        }
        dst[0] = v;
        v = ((src[1] * arg3) >> 12) + 64;
        if (v >= 256) {
            v = 255;
        }
        dst[1] = v;
        v = ((src[2] * arg3) >> 12) + 64;
        if (v >= 256) {
            v = 255;
        }
        dst[2] = v;
        dst += 4;
        src += 4;
    } while (--arg2 != 0);
}

void func_80062934(void) {
    func_80062860(0, 1, 8, (rsin(D_801AC81C << 9) + 0x1400) >> 1);
}

void func_80062974(Elem800730DC *arg0, s32 arg1) {
    Sub8004DE88 sp20[2];
    Obj80053908 *obj;
    Elem80062974 *elem;
    s32 id;
    s32 mask;
    s32 count;
    s32 rot;

    if (arg0->unk30_24 != 0) {
        id = arg0->unk1E + 0x104;
        mask = arg0->unk30_24;
        obj = D_801A5F34[id];
        rot = arg0->unk16;
        D_801A5F30.unk0 = (Bank80067EBC *)((u8 *)obj + obj->unk8);
        elem = D_801A5F30.unk0->unkC[0].unk18;
        count = 4;
        do {
            if (mask & 1) {
                func_8001380C(&elem->unk0, &sp20[0], rot);
                sp20[0].unk0 = arg0->unk10 + (sp20[0].unk0 >> 2);
                sp20[0].unk2 = arg0->unk12 + (sp20[0].unk2 >> 2);
                sp20[0].unk4 = arg0->unk14 + (sp20[0].unk4 >> 2);
                func_80056B54((s32)arg0, (Obj80085580 *)&sp20[0], elem->unk8 & 0xFF, arg1,
                              (elem->unk8 & 0x8000) ? 0xFFFF : -2,
                              D_8008E4A0[arg0->unk30_28][elem->unkA], elem->unk6 >> 2);
            }
            mask >>= 1;
            elem++;
            count--;
        } while (count != 0);
    }
}

void func_80062B04(void) {
    Elem800730DC *e;
    s32 count;
    u16 *ptr;
    s32 w;
    s32 idx;

    e = D_801A5F28.unk7740;
    if (e != NULL) {
        func_80062974(e, e - D_801D0B68);
        count = e->unk26;
        ptr = e->unk28;
        for (count--; count != -1; count--) {
            w = *ptr++;
            idx = w & 0x1FF;
            if (D_801A5F28.unk6938[idx >> 5] & (1 << (w & 0x1F))) {
                func_80062974(&D_801D0B68[idx], idx);
            }
        }
    }
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80062BD8);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80062FFC);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80063048);

void func_8006306C(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8006308C);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800639D8);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80063B94);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80063BE8);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800645E8);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8006460C);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80064628);

void func_8006464C(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8006466C);

void func_80064684(u16 arg0, s32 arg1) {
    Scr80064684 *sp;
    u8 *vtx;
    Hdr800574D8 *pk;
    Pkt80064684 *q;
    Elem8005A364 *a;
    Elem8005A364 *b;
    Elem8005A364 *c;
    Elem8005A364 *d;
    Prim80064684 *p;
    s32 z;

    sp = (Scr80064684 *)0x1F800000;
    sp->unk10 = (Elem80055A24 *)((u8 *)D_801A5F28.unk8->unkC + arg0 * 0x20 - arg0 * 4);
    if (sp->unk10->unk14 == 0) {
        return;
    }
    sp->unk1C = sp->unk10->unk14;
    sp->unk2C.b[0] = sp->unk2C.b[1] = sp->unk2C.b[2] = 0x40;
    sp->unk24 = D_801987CC + 0xF;
    sp->unk28 = D_801987CC + 3;
    sp->unk20 = (Sub8008C95C *)(D_801A5F28.unk0 + arg1);
    vtx = (u8 *)D_801A5F28.unkB20;
    if (D_801AD664 == 0) {
        func_80064BE8(sp->unk10->unk0, sp->unk10->unk4);
    } else {
        func_80063B94(sp->unk10->unk0, sp->unk10->unk4);
    }
    sp->unk14 = sp->unk10->unk8;
    sp->unk18 = D_801A6544;
    pk = sp->unk10->unk10;
    sp->unk4 = (u8 *)D_801A5F24[0]->unk8;
    sp->unk8 = (u8 *)D_801A5F24[0]->unk4;
    do {
        sp->unkC = *pk;
        pk++;
        switch (sp->unkC.b[3] & 0xFC) {
        case 0x24:
            a = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unkE);
            b = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk10);
            c = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk12);
            func_80064628(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800645E8(sp->unk14 + ((Pkt80064684 *)pk)->unkC, &a->unk8, a->unkC);
            p = (Prim80064684 *)sp->unk4;
            sp->unk4 += sizeof(Gt380064684);
            gte_strgb(&p->g3.unk4);
            func_8006460C(&b->unk8, b->unkC);
            p->g3.unk8 = a->unk0;
            p->g3.unk14 = b->unk0;
            p->g3.unk20 = c->unk0;
            gte_strgb(&p->g3.unk10);
            func_8006460C(&c->unk8, c->unkC);
            p->g3.unkC = ((Pkt80064684 *)pk)->unk0;
            p->g3.unk18 = ((Pkt80064684 *)pk)->unk4;
            p->g3.unk24 = ((Pkt80064684 *)pk)->unk8;
            p->g3.tag.unk0_24 = 9;
            p->g3.unk4.b[3] = (sp->unkC.b[3] & 2) | 0x34;
            z = (((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk24) + (s8)sp->unkC.b[0] * 4;
            p->g3.tag.unk0_0 = sp->unk20[z].unk0_0;
            sp->unk20[z].unk0_0 = (u32)p;
            gte_strgb(&p->g3.unk1C);
            break;
        case 0x2C:
            a = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk12);
            b = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk14);
            c = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk16);
            func_80064628(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800645E8(sp->unk14 + ((Pkt80064684 *)pk)->unk10, &a->unk8, a->unkC);
        quad:
            p = (Prim80064684 *)sp->unk4;
            d = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk18);
            sp->unk4 += sizeof(Gt480064684);
            gte_strgb(&p->g4.unk4);
            func_8006460C(&b->unk8, b->unkC);
            p->g4.unk8 = a->unk0;
            p->g4.unk14 = b->unk0;
            p->g4.unk20 = c->unk0;
            p->g4.unk2C = d->unk0;
            gte_strgb(&p->g4.unk10);
            func_8006460C(&c->unk8, c->unkC);
            p->g4.unkC = ((Pkt80064684 *)pk)->unk0;
            p->g4.unk18 = ((Pkt80064684 *)pk)->unk4;
            p->g4.unk24 = ((Pkt80064684 *)pk)->unk8;
            p->g4.unk30 = ((Pkt80064684 *)pk)->unkC;
            gte_strgb(&p->g4.unk1C);
            func_8006460C(&d->unk8, d->unkC);
            p->g4.tag.unk0_24 = 0xC;
            p->g4.unk4.b[3] = (sp->unkC.b[3] & 2) | 0x3C;
            z = ((a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk28) + (s8)sp->unkC.b[0] * 4;
            p->g4.tag.unk0_0 = sp->unk20[z].unk0_0;
            sp->unk20[z].unk0_0 = (u32)p;
            gte_strgb(&p->g4.unk28);
            break;
        case 0x6C:
            a = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk12);
            func_800645E8(sp->unk14 + ((Pkt80064684 *)pk)->unk10, &a->unk8, a->unkC);
            b = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk14);
            c = (Elem8005A364 *)(vtx + ((Pkt80064684 *)pk)->unk16);
            goto quad;
        }
        pk += sp->unkC.b[1];
    } while (--sp->unk1C != 0);
    D_801A5F24[0]->unk8 = (s32)sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80064BE8);

void func_80064C3C(u16 arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4) {
    func_800658B8(arg2);
    if (arg3 == 0) {
        func_80064DC8(arg0, arg1, arg4);
    } else {
        func_8006611C(arg0, arg1, arg3, arg4);
    }
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80064CB8);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80064D64);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80064D88);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80064DAC);

void func_80064DC8(u16 arg0, s32 arg1, s32 arg2) {
    Scr80057A00 *sp;
    u8 *vtx;
    Elem8005A364 *a;
    Elem8005A364 *b;
    Elem8005A364 *c;
    Elem8005A364 *d;
    Hdr800574D8 *pk;
    Pk8005804C *q;
    Prim8005804C *p;
    s32 z;

    sp = (Scr80057A00 *)0x1F800000;
    sp->unk28 = 0;
    sp->unk20 = D_801987CC + 0xF;
    sp->unk24 = D_801987CC + 3;
    sp->unk1C = (Sub8008C95C *)(D_801A5F28.unk0 + arg1);
    sp->unk10 = (Elem80055A24 *)((u8 *)D_801A5F28.unk8->unkC + arg0 * 0x20 - arg0 * 4);
    vtx = (u8 *)D_801A5F28.unkB20;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_800672CC();
    gte_ldrgb(&sp->unkE0);
    if (arg2 != 0) {
        func_80064CB8(sp->unk10->unk4 + sp->unk10->unk6);
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        func_80064CB8(sp->unk10->unk4);
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    sp->unk18 = sp->unk10->unk14;
    if (arg2 != 0) {
        sp->unk18 = sp->unk18 + (sp->unk10->unkE & 0x1FF);
    }
    sp->unk4 = (u8 *)D_801A5F24[0]->unk8;
    sp->unk8 = (u8 *)D_801A5F24[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pk;
        pk++;
        q = (Pk8005804C *)pk;
        switch (sp->unkC.b[3] & 0xFC) {
        case 0x24:
            a = (Elem8005A364 *)(vtx + q->lf3.unkE);
            b = (Elem8005A364 *)(vtx + q->lf3.unk10);
            c = (Elem8005A364 *)(vtx + q->lf3.unk12);
            func_80064D64(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->lf3.unkC);
            gte_lddp(a->unkC);
            gte_ncds();
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Ft38005804C);
            p->f3.unk8 = a->unk0;
            p->f3.unk10 = b->unk0;
            p->f3.unk18 = c->unk0;
            p->f3.unkC = q->lf3.unk0;
            p->f3.unk14 = q->lf3.unk4;
            p->f3.unk1C = q->lf3.unk8;
            p->f3.tag.unk0_24 = 7;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->f3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->f3.unk4);
                p->f3.unk4.c.code = sp->unkC.b[3] & 0xFE;
            }
            break;
        case 0x2C:
            a = (Elem8005A364 *)(vtx + q->lf4.unk12);
            b = (Elem8005A364 *)(vtx + q->lf4.unk14);
            c = (Elem8005A364 *)(vtx + q->lf4.unk16);
            func_80064D64(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->lf4.unk10);
            gte_lddp(a->unkC);
            gte_ncds();
            p = (Prim8005804C *)sp->unk4;
            d = (Elem8005A364 *)(vtx + q->lf4.unk18);
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = a->unk0;
            p->f4.unk10 = b->unk0;
            p->f4.unk18 = c->unk0;
            p->f4.unk20 = d->unk0;
            p->f4.unkC = q->lf4.unk0;
            p->f4.unk14 = q->lf4.unk4;
            p->f4.unk1C = q->lf4.unk8;
            p->f4.unk24 = q->lf4.unkC;
            p->f4.tag.unk0_24 = 9;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->f4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->f4.unk4);
                p->f4.unk4.c.code = sp->unkC.b[3] & 0xFE;
            }
            break;
        case 0x34:
            a = (Elem8005A364 *)(vtx + q->lg3.unkE);
            b = (Elem8005A364 *)(vtx + q->lg3.unk12);
            c = (Elem8005A364 *)(vtx + q->lg3.unk16);
            func_80064D64(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + q->lg3.unkC, sp->unk14 + q->lg3.unk10, sp->unk14 + q->lg3.unk14);
            gte_lddp(a->unkC);
            gte_ncdt();
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt38005804C);
            p->g3.unk8 = a->unk0;
            p->g3.unk14 = b->unk0;
            p->g3.unk20 = c->unk0;
            p->g3.unkC = q->lg3.unk0;
            p->g3.unk18 = q->lg3.unk4;
            p->g3.unk24 = q->lg3.unk8;
            p->g3.tag.unk0_24 = 9;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->g3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb3(&p->g3.unk4, &p->g3.unk10, &p->g3.unk1C);
                p->g3.unk4.c.code = sp->unkC.b[3] & 0xFE;
            }
            break;
        case 0x3C:
            a = (Elem8005A364 *)(vtx + q->lg4.unk12);
            b = (Elem8005A364 *)(vtx + q->lg4.unk16);
            c = (Elem8005A364 *)(vtx + q->lg4.unk1A);
            func_80064D64(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + q->lg4.unk10, sp->unk14 + q->lg4.unk14, sp->unk14 + q->lg4.unk18);
            gte_lddp(a->unkC);
            gte_ncdt();
            p = (Prim8005804C *)sp->unk4;
            d = (Elem8005A364 *)(vtx + q->lg4.unk1E);
            sp->unk4 += sizeof(Gt48005804C);
            p->g4.unk8 = a->unk0;
            p->g4.unk14 = b->unk0;
            p->g4.unk20 = c->unk0;
            p->g4.unk2C = d->unk0;
            gte_strgb3(&p->g4.unk4, &p->g4.unk10, &p->g4.unk1C);
            gte_ldv0(sp->unk14 + q->lg4.unk1C);
            gte_lddp(a->unkC);
            gte_ncds();
            p->g4.unkC = q->lg4.unk0;
            p->g4.unk18 = q->lg4.unk4;
            p->g4.unk24 = q->lg4.unk8;
            p->g4.unk30 = q->lg4.unkC;
            p->g4.tag.unk0_24 = 0xC;
            p->g4.unk4.c.code = sp->unkC.b[3] & 0xFE;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->g4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g4.unk28);
            }
            break;
        case 0xA4:
            p = (Prim8005804C *)sp->unk4;
            a = (Elem8005A364 *)(vtx + q->ft3.unk10);
            b = (Elem8005A364 *)(vtx + q->ft3.unk12);
            c = (Elem8005A364 *)(vtx + q->ft3.unk14);
            sp->unk4 += sizeof(Ft38005804C);
            p->f3.unk8 = a->unk0;
            p->f3.unk10 = b->unk0;
            p->f3.unk18 = c->unk0;
            p->f3.unk4.w = q->ft3.unkC;
            p->f3.unkC = q->ft3.unk0;
            p->f3.unk14 = q->ft3.unk4;
            p->f3.unk1C = q->ft3.unk8;
            p->f3.tag.unk0_24 = 7;
            p->f3.unk4.c.code = sp->unkC.b[3] & 0x7F;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->f3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
            }
            break;
        case 0xAC:
            p = (Prim8005804C *)sp->unk4;
            a = (Elem8005A364 *)(vtx + q->ft4.unk14);
            b = (Elem8005A364 *)(vtx + q->ft4.unk16);
            c = (Elem8005A364 *)(vtx + q->ft4.unk18);
            d = (Elem8005A364 *)(vtx + q->ft4.unk1A);
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = a->unk0;
            p->f4.unk10 = b->unk0;
            p->f4.unk18 = c->unk0;
            p->f4.unk20 = d->unk0;
            p->f4.unk4.w = q->ft4.unk10;
            p->f4.unkC = q->ft4.unk0;
            p->f4.unk14 = q->ft4.unk4;
            p->f4.unk1C = q->ft4.unk8;
            p->f4.unk24 = q->ft4.unkC;
            p->f4.tag.unk0_24 = 9;
            p->f4.unk4.c.code = sp->unkC.b[3] & 0x7F;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->f4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
            }
            break;
        }
        pk += sp->unkC.b[1];
    }
    D_801A5F24[0]->unk8 = (s32)sp->unk4;
}

void func_800658B8(u32 arg0) {
    Scr800658B8 *scr;
    s32 shift = 0;
    s32 v;
    Light800658B8 *d;
    Elem800658B8 *src;
    s32 i;

    scr = (Scr800658B8 *)0x1F800000;
    d = scr->unk5C;
    src = D_801AE82C.unk0;
    i = D_801AE82C.unk304;
    scr->unkDC = 0;
    for (i--; i != -1; i--) {
        if (arg0 & 1) {
            v = src->unkC;
            shift = D_801987CC;
            d->unk0 = v << shift;
            d->unk2 = src->unkE << shift;
            d->unk4 = src->unk10 << shift;
            d->unk8 = src->unk14 << shift;
            d->unk10 = src->unk1C << shift;
            d->unkA = src->unk16 << shift;
            d->unk12 = src->unk1E << shift;
            d->unkC = src->unk18 << shift;
            d->unk14 = src->unk20 << shift;
            d->unk18 = src->unk24;
            d->unk1C = src->unk2C << shift;
            d++;
            if (++scr->unkDC >= 4) {
                return;
            }
        }
        arg0 >>= 1;
        src++;
    }
}

void func_800659EC(Obj80055A24 *arg0, Obj80053908 *arg1, s32 arg2, u32 arg3, u16 arg4, s32 arg5, s32 arg6) {
    Scr800659EC *sp;
    Part80055A24 *p;
    s32 n;
    s32 i;
    s32 idx;
    s32 *src;
    s32 *dst;

    sp = (Scr800659EC *)0x1F800000;
    p = arg0->unk20;
    n = arg1->unk5;
    func_800658B8(arg3);
    src = D_800B1228.unk0;
    dst = sp->unkEC.unk0;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    sp->unkEC.unk14[0] = D_800B1228.unk14[0];
    sp->unkEC.unk14[1] = D_800B1228.unk14[1];
    sp->unkEC.unk14[2] = D_800B1228.unk14[2];
    for (n--; n != -1; p++, n--) {
        if (p->unk12 < 0) {
            continue;
        }
        gte_SetRotMatrix(&sp->unkEC);
        gte_SetTransMatrix(&sp->unkEC);
        gte_ldlv0(p->unk28.unk14);
        gte_rtv0tr();
        gte_stlvnl(sp->unk10C.tr.unkC.unk14);
        gte_ldclmv(&p->unk28.unk0[0][0]);
        gte_rtir();
        gte_stclmv(&sp->unk10C.rot.unk0[0][0]);
        gte_ldclmv(&p->unk28.unk0[0][1]);
        gte_rtir();
        gte_stclmv(&sp->unk10C.rot.unk0[0][1]);
        gte_ldclmv(&p->unk28.unk0[0][2]);
        gte_rtir();
        gte_stclmv(&sp->unk10C.rot.unk0[0][2]);
        gte_SetRotMatrix(&sp->unk10C.rot);
        gte_SetTransMatrix(&sp->unk10C.tr.unkC);
        idx = p->unk12 + arg6;
        D_801A5F28.unk61C = (SVECTOR *)((Elem80055A24 *)((u8 *)D_801A5F28.unk8->unkC + idx * 0x20 - idx * 4))->unk0;
        if (arg4 == 0) {
            func_80064DC8(idx, arg2, (1 << p->unk12) & arg5);
        } else {
            func_8006611C(idx, arg2, arg4, (1 << p->unk12) & arg5);
        }
    }
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80065CF8);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80066048);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8006606C);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800660A0);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800660C4);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800660FC);

void func_8006611C(u16 arg0, s32 arg1, u16 arg2, s32 arg3) {
    Scr80057A00 *sp;
    Elem8005A364 *a;
    Elem8005A364 *b;
    Elem8005A364 *c;
    Elem8005A364 *d;
    Hdr800574D8 *pk;
    Pk8005804C *q;
    Prim8005804C *p;
    s32 z;
    u8 *vtx;

    sp = (Scr80057A00 *)0x1F800000;
    sp->unk28 = 0;
    sp->unk20 = D_801987CC + 0xF;
    sp->unk24 = D_801987CC + 3;
    sp->unk1C = (Sub8008C95C *)(D_801A5F28.unk0 + arg1);
    sp->unk10 = (Elem80055A24 *)((u8 *)D_801A5F28.unk8->unkC + arg0 * 0x20 - arg0 * 4);
    vtx = (u8 *)D_801A5F28.unkB20;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_800672CC();
    func_80065CF8(sp, arg2, arg3);
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    if (arg3 != 0) {
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk4 = (u8 *)D_801A5F24[0]->unk8;
    sp->unk8 = (u8 *)D_801A5F24[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pk;
        pk++;
        q = (Pk8005804C *)pk;
        switch (sp->unkC.b[3] & 0xFD) {
        case 0x25:
            a = (Elem8005A364 *)(vtx + q->lf3.unkE);
            b = (Elem8005A364 *)(vtx + q->lf3.unk10);
            c = (Elem8005A364 *)(vtx + q->lf3.unk12);
            func_80066048(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->lf3.unkC);
            gte_ncs();
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt38005804C);
            p->g3.unk8 = a->unk0;
            p->g3.unk14 = b->unk0;
            p->g3.unk20 = c->unk0;
            func_800660FC(&sp->unkE4);
            func_8006606C(&sp->unkE4, &a->unk8, a->unkC);
            gte_strgb(&p->g3.unk4);
            func_8006606C(&sp->unkE4, &b->unk8, b->unkC);
            p->g3.unkC = q->lf3.unk0;
            p->g3.unk18 = q->lf3.unk4;
            p->g3.unk24 = q->lf3.unk8;
            gte_strgb(&p->g3.unk10);
            func_8006606C(&sp->unkE4, &c->unk8, c->unkC);
            p->g3.tag.unk0_24 = 9;
            p->g3.unk4.c.code = (sp->unkC.b[3] & 2) | 0x34;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->g3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g3.unk1C);
            }
            break;
        case 0x2D:
            a = (Elem8005A364 *)(vtx + q->lf4.unk12);
            b = (Elem8005A364 *)(vtx + q->lf4.unk14);
            c = (Elem8005A364 *)(vtx + q->lf4.unk16);
            func_80066048(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->lf4.unk10);
            gte_ncs();
            p = (Prim8005804C *)sp->unk4;
            d = (Elem8005A364 *)(vtx + q->lf4.unk18);
            sp->unk4 += sizeof(Gt48005804C);
            p->g4.unk8 = a->unk0;
            p->g4.unk14 = b->unk0;
            p->g4.unk20 = c->unk0;
            p->g4.unk2C = d->unk0;
            func_800660FC(&sp->unkE4);
            func_8006606C(&sp->unkE4, &a->unk8, a->unkC);
            gte_strgb(&p->g4.unk4);
            func_8006606C(&sp->unkE4, &b->unk8, b->unkC);
            gte_strgb(&p->g4.unk10);
            func_8006606C(&sp->unkE4, &c->unk8, c->unkC);
            p->g4.unkC = q->lf4.unk0;
            p->g4.unk18 = q->lf4.unk4;
            p->g4.unk24 = q->lf4.unk8;
            p->g4.unk30 = q->lf4.unkC;
            gte_strgb(&p->g4.unk1C);
            func_8006606C(&sp->unkE4, &d->unk8, d->unkC);
            p->g4.tag.unk0_24 = 0xC;
            p->g4.unk4.c.code = (sp->unkC.b[3] & 2) | 0x3C;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->g4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g4.unk28);
            }
            break;
        case 0x35:
            a = (Elem8005A364 *)(vtx + q->lg3.unkE);
            b = (Elem8005A364 *)(vtx + q->lg3.unk12);
            c = (Elem8005A364 *)(vtx + q->lg3.unk16);
            func_80066048(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800660A0((SVECTOR *)(sp->unk14 + q->lg3.unkC), &a->unk8, a->unkC);
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt38005804C);
            p->g3.unk8 = a->unk0;
            p->g3.unk14 = b->unk0;
            p->g3.unk20 = c->unk0;
            gte_strgb(&p->g3.unk4);
            func_800660A0((SVECTOR *)(sp->unk14 + q->lg3.unk10), &b->unk8, b->unkC);
            gte_strgb(&p->g3.unk4);
            gte_strgb(&p->g3.unk10);
            func_800660A0((SVECTOR *)(sp->unk14 + q->lg3.unk14), &c->unk8, c->unkC);
            p->g3.unkC = q->lg3.unk0;
            p->g3.unk18 = q->lg3.unk4;
            p->g3.unk24 = q->lg3.unk8;
            p->g3.tag.unk0_24 = 9;
            p->g3.unk4.c.code = sp->unkC.b[3] & 0xFE;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->g3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g3.unk1C);
            }
            break;
        case 0x3D:
            a = (Elem8005A364 *)(vtx + q->lg4.unk12);
            b = (Elem8005A364 *)(vtx + q->lg4.unk16);
            c = (Elem8005A364 *)(vtx + q->lg4.unk1A);
            func_80066048(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800660A0((SVECTOR *)(sp->unk14 + q->lg4.unk10), &a->unk8, a->unkC);
            d = (Elem8005A364 *)(vtx + q->lg4.unk1E);
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt48005804C);
            gte_strgb(&p->g4.unk4);
            func_800660A0((SVECTOR *)(sp->unk14 + q->lg4.unk14), &b->unk8, b->unkC);
            p->g4.unk8 = a->unk0;
            p->g4.unk14 = b->unk0;
            p->g4.unk20 = c->unk0;
            p->g4.unk2C = d->unk0;
            gte_strgb(&p->g4.unk10);
            func_800660A0((SVECTOR *)(sp->unk14 + q->lg4.unk18), &c->unk8, c->unkC);
            gte_strgb(&p->g4.unk1C);
            func_800660A0((SVECTOR *)(sp->unk14 + q->lg4.unk1C), &d->unk8, d->unkC);
            p->g4.unkC = q->lg4.unk0;
            p->g4.unk18 = q->lg4.unk4;
            p->g4.unk24 = q->lg4.unk8;
            p->g4.unk30 = q->lg4.unkC;
            p->g4.tag.unk0_24 = 0xC;
            p->g4.unk4.c.code = sp->unkC.b[3] & 0xFE;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->g4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g4.unk28);
            }
            break;
        case 0x24:
            a = (Elem8005A364 *)(vtx + q->lf3.unkE);
            b = (Elem8005A364 *)(vtx + q->lf3.unk10);
            c = (Elem8005A364 *)(vtx + q->lf3.unk12);
            func_80066048(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800660A0((SVECTOR *)(sp->unk14 + q->lf3.unkC), &sp->unkE0, a->unkC);
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Ft38005804C);
            p->f3.unk8 = a->unk0;
            p->f3.unk10 = b->unk0;
            p->f3.unk18 = c->unk0;
            p->f3.unkC = q->lf3.unk0;
            p->f3.unk14 = q->lf3.unk4;
            p->f3.unk1C = q->lf3.unk8;
            p->f3.tag.unk0_24 = 7;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->f3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->f3.unk4);
                p->f3.unk4.c.code = sp->unkC.b[3];
            }
            break;
        case 0x2C:
            a = (Elem8005A364 *)(vtx + q->lf4.unk12);
            b = (Elem8005A364 *)(vtx + q->lf4.unk14);
            c = (Elem8005A364 *)(vtx + q->lf4.unk16);
            func_80066048(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800660A0((SVECTOR *)(sp->unk14 + q->lf4.unk10), &sp->unkE0, a->unkC);
            p = (Prim8005804C *)sp->unk4;
            d = (Elem8005A364 *)(vtx + q->lf4.unk18);
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = a->unk0;
            p->f4.unk10 = b->unk0;
            p->f4.unk18 = c->unk0;
            p->f4.unk20 = d->unk0;
            p->f4.unkC = q->lf4.unk0;
            p->f4.unk14 = q->lf4.unk4;
            p->f4.unk1C = q->lf4.unk8;
            p->f4.unk24 = q->lf4.unkC;
            p->f4.tag.unk0_24 = 9;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->f4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->f4.unk4);
                p->f4.unk4.c.code = sp->unkC.b[3];
            }
            break;
        case 0x34:
            a = (Elem8005A364 *)(vtx + q->lg3.unkE);
            b = (Elem8005A364 *)(vtx + q->lg3.unk12);
            c = (Elem8005A364 *)(vtx + q->lg3.unk16);
            func_80066048(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800660C4((SVECTOR *)(sp->unk14 + q->lg3.unkC), (SVECTOR *)(sp->unk14 + q->lg3.unk10), (SVECTOR *)(sp->unk14 + q->lg3.unk14), &sp->unkE0, a->unkC);
            p = (Prim8005804C *)sp->unk4;
            sp->unk4 += sizeof(Gt38005804C);
            p->g3.unk8 = a->unk0;
            p->g3.unk14 = b->unk0;
            p->g3.unk20 = c->unk0;
            p->g3.unkC = q->lg3.unk0;
            p->g3.unk18 = q->lg3.unk4;
            p->g3.unk24 = q->lg3.unk8;
            p->g3.tag.unk0_24 = 9;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->g3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb3(&p->g3.unk4, &p->g3.unk10, &p->g3.unk1C);
                p->g3.unk4.c.code = sp->unkC.b[3];
            }
            break;
        case 0x3C:
            a = (Elem8005A364 *)(vtx + q->lg4.unk12);
            b = (Elem8005A364 *)(vtx + q->lg4.unk16);
            c = (Elem8005A364 *)(vtx + q->lg4.unk1A);
            func_80066048(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_800660C4((SVECTOR *)(sp->unk14 + q->lg4.unk10), (SVECTOR *)(sp->unk14 + q->lg4.unk14), (SVECTOR *)(sp->unk14 + q->lg4.unk18), &sp->unkE0, a->unkC);
            p = (Prim8005804C *)sp->unk4;
            d = (Elem8005A364 *)(vtx + q->lg4.unk1E);
            sp->unk4 += sizeof(Gt48005804C);
            p->g4.unk8 = a->unk0;
            p->g4.unk14 = b->unk0;
            p->g4.unk20 = c->unk0;
            p->g4.unk2C = d->unk0;
            gte_strgb3(&p->g4.unk4, &p->g4.unk10, &p->g4.unk1C);
            func_800660A0((SVECTOR *)(sp->unk14 + q->lg4.unk1C), &sp->unkE0, a->unkC);
            p->g4.unkC = q->lg4.unk0;
            p->g4.unk18 = q->lg4.unk4;
            p->g4.unk24 = q->lg4.unk8;
            p->g4.unk30 = q->lg4.unkC;
            p->g4.tag.unk0_24 = 0xC;
            p->g4.unk4.c.code = sp->unkC.b[3];
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->g4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
                gte_strgb(&p->g4.unk28);
            }
            break;
        case 0xA4:
            p = (Prim8005804C *)sp->unk4;
            a = (Elem8005A364 *)(vtx + q->ft3.unk10);
            b = (Elem8005A364 *)(vtx + q->ft3.unk12);
            c = (Elem8005A364 *)(vtx + q->ft3.unk14);
            sp->unk4 += sizeof(Ft38005804C);
            p->f3.unk8 = a->unk0;
            p->f3.unk10 = b->unk0;
            p->f3.unk18 = c->unk0;
            p->f3.unk4.w = q->ft3.unkC;
            p->f3.unkC = q->ft3.unk0;
            p->f3.unk14 = q->ft3.unk4;
            p->f3.unk1C = q->ft3.unk8;
            p->f3.tag.unk0_24 = 7;
            p->f3.unk4.c.code = sp->unkC.b[3] & 0x7F;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->f3.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
            }
            break;
        case 0xAC:
            p = (Prim8005804C *)sp->unk4;
            a = (Elem8005A364 *)(vtx + q->ft4.unk14);
            b = (Elem8005A364 *)(vtx + q->ft4.unk16);
            c = (Elem8005A364 *)(vtx + q->ft4.unk18);
            d = (Elem8005A364 *)(vtx + q->ft4.unk1A);
            sp->unk4 += sizeof(Ft48005804C);
            p->f4.unk8 = a->unk0;
            p->f4.unk10 = b->unk0;
            p->f4.unk18 = c->unk0;
            p->f4.unk20 = d->unk0;
            p->f4.unk4.w = q->ft4.unk10;
            p->f4.unkC = q->ft4.unk0;
            p->f4.unk14 = q->ft4.unk4;
            p->f4.unk1C = q->ft4.unk8;
            p->f4.unk24 = q->ft4.unkC;
            p->f4.tag.unk0_24 = 9;
            p->f4.unk4.c.code = sp->unkC.b[3] & 0x7F;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->f4.tag.unk0_0 = sp->unk1C[z].unk0_0;
                sp->unk1C[z].unk0_0 = (u32)p;
            }
            break;
        }
        pk += sp->unkC.b[1];
    }
    D_801A5F24[0]->unk8 = (s32)sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800672A4);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_800672CC);

s32 func_800674B0(Elem800730DC *arg0, s32 arg1) {
    Sv800674B0 lo;
    Sv800674B0 hi;
    s32 lzc;
    Scr800674B0 *sp;
    SVECTOR *v;
    Elem8005A364 *c;
    s32 i;
    s32 d;
    s32 x;
    s32 e;

    sp = (Scr800674B0 *)0x1F800000;
    sp->unk4 = 0;
    sp->unk0 = D_801AE82C.unk304;
    if (sp->unk0 != 0) {
        sp->unkC = D_801AE82C.unk0;
        sp->unk18 = *(Box800674B0 *)&arg0->unk18;
        do {
            if ((sp->unkC->unk2A & 1) && sp->unkC->unk0 != arg0 && sp->unkC->unkA == 0
                && sp->unk18.unk0.unk0 < sp->unkC->unk4 + sp->unkC->unk2C
                && sp->unk18.unk8.unk0 > sp->unkC->unk4 - sp->unkC->unk2C
                && sp->unk18.unk0.unk2 < sp->unkC->unk6 + sp->unkC->unk2C
                && sp->unk18.unk8.unk2 > sp->unkC->unk6 - sp->unkC->unk2C
                && sp->unk18.unk0.unk4 < sp->unkC->unk8 + sp->unkC->unk2C
                && sp->unk18.unk8.unk4 > sp->unkC->unk8 - sp->unkC->unk2C) {
                if (sp->unk4 == 0) {
                    c = D_801A6A48;
                    v = (SVECTOR *)D_801A6544;
                    sp->unk84 = &D_80090A28[arg0->unk30_28 << 7];
                    sp->unk10 = *(Sv800674B0 *)&arg0->unk10;
                    i = arg1;
                    do {
                        c->unk8.w = *(s32 *)(sp->unk84 + v->pad);
                        if (v->pad != 0) {
                            c->unk8.b[3] = 1;
                        }
                        c++;
                        v++;
                    } while (--i != 0);
                    func_80013AFC(sp->unk10.unk6 << 10, &sp->unk64);
                    SetRotMatrix(&sp->unk64);
                    sp->unk64.unk14[2] = 0;
                    sp->unk64.unk14[1] = 0;
                    sp->unk64.unk14[0] = 0;
                    SetTransMatrix(&sp->unk64);
                }
                sp->unk28.unk0 = (sp->unkC->unk4 - sp->unk10.unk0) << 2;
                sp->unk28.unk2 = (sp->unkC->unk6 - sp->unk10.unk2) << 2;
                sp->unk28.unk4 = (sp->unkC->unk8 - sp->unk10.unk4) << 2;
                gte_ldv0(&sp->unk28);
                gte_rtv0tr();
                gte_stlvnl(sp->unk30);
                v = (SVECTOR *)D_801A6544;
                lo.unk0 = sp->unk30[0] - (sp->unkC->unk2C << 2);
                hi.unk0 = sp->unk30[0] + (sp->unkC->unk2C << 2);
                lo.unk2 = sp->unk30[1] - (sp->unkC->unk2C << 2);
                hi.unk2 = sp->unk30[1] + (sp->unkC->unk2C << 2);
                lo.unk4 = sp->unk30[2] - (sp->unkC->unk2C << 2);
                hi.unk4 = sp->unk30[2] + (sp->unkC->unk2C << 2);
                sp->unk40 = D_801A6A48;
                sp->unk8 = arg1;
                do {
                    if (v->vx > lo.unk0 && v->vx < hi.unk0
                        && v->vy > lo.unk2 && v->vy < hi.unk2
                        && v->vz > lo.unk4 && v->vz < hi.unk4) {
                        sp->unk44[0] = v->vx - sp->unk30[0];
                        sp->unk44[1] = v->vy - sp->unk30[1];
                        sp->unk44[2] = v->vz - sp->unk30[2];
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
                        sp->unk40->unk8.b[3] = 1;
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

u32 func_80067AB4(Sub8004DE88 *arg0, s32 arg1, s32 arg2) {
    Elem800658B8 *p;
    u32 ret;
    s32 n;
    u32 i;

    n = D_801AE82C.unk304;
    ret = 0;
    p = &D_801AE82C.unk0[n];
    for (i = n; i-- != 0;) {
        p--;
        ret <<= 1;
        if (p->unkA == 0
            && arg0->unk0 - arg1 <= p->unk4 + p->unk2C
            && arg0->unk0 + arg1 >= p->unk4 - p->unk2C
            && arg0->unk2 - arg2 <= p->unk6 + p->unk2C
            && arg0->unk2 >= p->unk6 - p->unk2C
            && arg0->unk4 - arg1 <= p->unk8 + p->unk2C
            && arg0->unk4 + arg1 >= p->unk8 - p->unk2C) {
            ret |= 1;
        }
    }
    return ret;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80067BAC);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80067BE0);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80067E54);

void func_80067E84(u8 *arg0, Cv80067EBC *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_80067EA4(Cv80067EBC *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_80067EBC(u16 arg0) {
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;
    Ent80067EBC lists[4][0x100];
    Obj80067EBC *d;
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

    d = &D_801A5F30;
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
    scr->unk378 = D_801987C8 + 0xF;
    scr->unk37C = D_801987C8 + 3;
    scr->unk36C = (Tag80069A5C *)&D_801A5F28.unk0[0x78];
    vtx = d->unkB18;
    func_80067BE0(model->unk4);
    scr->unk358 = scr->unk354->unk8;
    scr->unk35C = D_801A6544;
    p = scr->unk354->unk10;
    scr->unk4.ft3 = (Prim80069A5C *)D_801A5F24[0]->unk8;
    scr->unk8 = D_801A5F24[0]->unk4;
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
                if (func_80067E54(v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                    func_80067E84(scr->unk358 + ((Poly80067EBC *)p)->unkC, &v0->unk8);
                    prim.gt3 = scr->unk4.gt3;
                    scr->unk4.gt3 = prim.gt3 + 1;
                    gte_strgb(&prim.gt3->unk4);
                    func_80067EA4(&v1->unk8);
                    prim.gt3->unk8 = v0->unk0;
                    prim.gt3->unk14 = v1->unk0;
                    prim.gt3->unk20 = v2->unk0;
                    gte_strgb(&prim.gt3->unk10);
                    func_80067EA4(&v2->unk8);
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
                if (func_80067E54(v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_80067E54(v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                func_80067E84(scr->unk358 + ((Poly80067EBC *)p)->unk10, &v0->unk8);
                prim.gt4 = scr->unk4.gt4;
                scr->unk4.gt4 = prim.gt4 + 1;
                gte_strgb(&prim.gt4->unk4);
                func_80067EA4(&v1->unk8);
                prim.gt4->unk8 = v0->unk0;
                prim.gt4->unk14 = v1->unk0;
                prim.gt4->unk20 = v2->unk0;
                prim.gt4->unk2C = v3->unk0;
                gte_strgb(&prim.gt4->unk10);
                func_80067EA4(&v2->unk8);
                prim.gt4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.gt4->unk18 = ((Poly80067EBC *)p)->unk4;
                prim.gt4->unk24 = ((Poly80067EBC *)p)->unk8;
                prim.gt4->unk30 = ((Poly80067EBC *)p)->unkC;
                gte_strgb(&prim.gt4->unk1C);
                func_80067EA4(&v3->unk8);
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
                if (func_80067E54(v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
    func_80069F04(lists[1]);
    scr->unk380->unk0 = NULL;
    func_8006A7EC(lists[0]);
    scr->unk38C->unk0 = NULL;
    func_8006C580(lists[3]);
    scr->unk388->unk0 = NULL;
    func_8006D0C0(lists[2]);
    D_801A5F24[0]->unk8 = (s32)scr->unk4.ft3;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80068A10);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80068A44);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80068CB8);

void func_80068CE0(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_80068D00(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_80068D18(u16 arg0, s32 arg1) {
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;
    Ent80067EBC lists[4][0x100];
    Obj80057A00 *d;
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
    d = &D_801A5F28;
    scr->unk378 = D_801987C8 + 0xF;
    scr->unk37C = D_801987C8 + 3;
    scr->unk36C = (Tag80069A5C *)&d->unk0[0x78];
    model = (Model80067EBC *)((u32 *)D_801A5F30.unk0 + 3 + arg0 * 8 - arg0);
    scr->unk354 = model;
    vtx = (u8 *)d->unkB20;
    func_80068A44(model->unk4);
    scr->unk358 = scr->unk354->unk8;
    scr->unk35C = D_801A6544;
    scr->unk374 = &D_80090A28[arg1 * 0x80];
    p = scr->unk354->unk10;
    scr->unk368 = scr->unk354->unk14;
    scr->unk4.ft3 = (Prim80069A5C *)D_801A5F24[0]->unk8;
    scr->unk8 = D_801A5F24[0]->unk4;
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
                if (func_80068CB8(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_80068CB8(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_80068CB8(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_80068CB8(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_80068CB8(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                func_80068CE0(scr->unk358 + ((Poly80067EBC *)p)->unkC, scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unkE >> 1)))->unk6);
                prim.gt3 = scr->unk4.gt3;
                scr->unk4.gt3 = prim.gt3 + 1;
                gte_strgb(&prim.gt3->unk4);
                func_80068D00(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk10 >> 1)))->unk6);
                prim.gt3->unk8 = v0->unk0;
                prim.gt3->unk14 = v1->unk0;
                prim.gt3->unk20 = v2->unk0;
                gte_strgb(&prim.gt3->unk10);
                func_80068D00(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk12 >> 1)))->unk6);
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
                if (func_80068CB8(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_80068CB8(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                func_80068CE0(scr->unk358 + ((Poly80067EBC *)p)->unk10, scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk12 >> 1)))->unk6);
                prim.gt4 = scr->unk4.gt4;
                scr->unk4.gt4 = prim.gt4 + 1;
                gte_strgb(&prim.gt4->unk4);
                func_80068D00(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk14 >> 1)))->unk6);
                prim.gt4->unk8 = v0->unk0;
                prim.gt4->unk14 = v1->unk0;
                prim.gt4->unk20 = v2->unk0;
                prim.gt4->unk2C = v3->unk0;
                gte_strgb(&prim.gt4->unk10);
                func_80068D00(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk16 >> 1)))->unk6);
                prim.gt4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.gt4->unk18 = ((Poly80067EBC *)p)->unk4;
                prim.gt4->unk24 = ((Poly80067EBC *)p)->unk8;
                prim.gt4->unk30 = ((Poly80067EBC *)p)->unkC;
                gte_strgb(&prim.gt4->unk1C);
                func_80068D00(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk18 >> 1)))->unk6);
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
                if (func_80068CB8(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
    func_80069F04(lists[1]);
    scr->unk380->unk0 = NULL;
    func_8006A7EC(lists[0]);
    scr->unk38C->unk0 = NULL;
    func_8006B0BC(lists[3]);
    scr->unk388->unk0 = NULL;
    func_8006BC30(lists[2]);
    D_801A5F24[0]->unk8 = (s32)scr->unk4.ft3;
}

void func_80069A5C(Obj80069A5C *arg0, s32 arg1) {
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
    func_80069A5C(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_80069A5C(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_80069A5C(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_80069A5C(child, arg1);
}

void func_80069F04(Ent80067EBC *arg0) {
    Scr80069F04 *scr = (Scr80069F04 *)0x1F800000;
    u8 *vtx;
    Poly80069F04 *p;
    Elem8005A364 *v0;
    Elem8005A364 *v1;
    Elem8005A364 *v2;

    scr->unk7C.unk48 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk7C.unk4C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk7C.unk50 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801A6A48;
    while (arg0->unk0 != NULL) {
        p = (Poly80069F04 *)arg0->unk0;
        v0 = (Elem8005A364 *)(vtx + p->unkE);
        v1 = (Elem8005A364 *)(vtx + p->unk10);
        v2 = (Elem8005A364 *)(vtx + p->unk12);
        gte_ldv0(scr->unk358 + p->unkC);
        gte_ldrgb(&scr->unk390);
        gte_nccs();
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[0].unk0 = *(Sub8004DE88 *)(scr->unk35C + (p->unkE >> 1));
        scr->unk34[1].unk0 = *(Sub8004DE88 *)(scr->unk35C + (p->unk10 >> 1));
        scr->unk34[2].unk0 = *(Sub8004DE88 *)(scr->unk35C + (p->unk12 >> 1));
        scr->unk34[0].unk8 = p->unk0.w;
        scr->unk34[1].unk8 = p->unk4.w;
        scr->unk34[2].unk8 = p->unk8;
        scr->unk362 = p->unk0.h.hi;
        scr->unk366 = p->unk4.h.hi;
        gte_strgb(&scr->unk2C);
        scr->unk390.unk3 = (((Ent80069F04 *)arg0)->unk7 & 2) | 0x24;
        scr->unk370 = &scr->unk36C[((Ent80069F04 *)arg0)->unk4 * 4];
        func_80069A5C(&scr->unk7C, ((Ent80069F04 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006A13C(Obj8006A13C *arg0, s32 arg1) {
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
    func_8006A13C(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_8006A13C(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_8006A13C(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_8006A13C(child, arg1);
}

void func_8006A7EC(Ent80067EBC *arg0) {
    Scr8006A7EC *scr = (Scr8006A7EC *)0x1F800000;
    u8 *vtx;
    Poly8006A7EC *p;
    Elem8005A364 *v0;
    Elem8005A364 *v1;
    Elem8005A364 *v2;
    Elem8005A364 *v3;

    scr->unk94.unk78 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk94.unk7C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk94.unk80 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk94.unk84 = (Vtx80069A5C *)&scr->unk34[3];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801A6A48;
    while (arg0->unk0 != NULL) {
        p = (Poly8006A7EC *)arg0->unk0;
        v0 = (Elem8005A364 *)(vtx + p->unk12);
        v1 = (Elem8005A364 *)(vtx + p->unk14);
        v2 = (Elem8005A364 *)(vtx + p->unk16);
        v3 = (Elem8005A364 *)(vtx + p->unk18);
        gte_ldv0(scr->unk358 + p->unk10);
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
        scr->unk34[0].unk0 = *(Sub8004DE88 *)(scr->unk35C + (p->unk12 >> 1));
        scr->unk34[1].unk0 = *(Sub8004DE88 *)(scr->unk35C + (p->unk14 >> 1));
        scr->unk34[2].unk0 = *(Sub8004DE88 *)(scr->unk35C + (p->unk16 >> 1));
        scr->unk34[3].unk0 = *(Sub8004DE88 *)(scr->unk35C + (p->unk18 >> 1));
        scr->unk34[0].unk8 = p->unk0.w;
        scr->unk34[1].unk8 = p->unk4.w;
        scr->unk34[2].unk8 = p->unk8;
        scr->unk34[3].unk8 = p->unkC;
        scr->unk362 = p->unk0.h.hi;
        scr->unk366 = p->unk4.h.hi;
        gte_strgb(&scr->unk2C);
        scr->unk390.unk3 = (((Ent80069F04 *)arg0)->unk7 & 2) | 0x2C;
        scr->unk370 = &scr->unk36C[((Ent80069F04 *)arg0)->unk4 * 4];
        func_8006A13C(&scr->unk94, ((Ent80069F04 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006AA90(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_8006AAB0(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_8006AAC8(Obj80069A5C *arg0, s32 arg1) {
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
    func_8006AAC8(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_8006AAC8(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_8006AAC8(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_8006AAC8(child, arg1);
}

void func_8006B0BC(Ent80067EBC *arg0) {
    Scr8006B0BC *scr = (Scr8006B0BC *)0x1F800000;
    u8 *vtx;
    Poly80069F04 *p;
    Elem8005A364 *v0;
    Elem8005A364 *v1;
    Elem8005A364 *v2;

    scr->unk7C.unk48 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk7C.unk4C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk7C.unk50 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801A6A48;
    while (arg0->unk0 != NULL) {
        p = (Poly80069F04 *)arg0->unk0;
        v0 = (Elem8005A364 *)(vtx + p->unkE);
        scr->unk34[0].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unkE >> 1));
        func_8006AA90(scr->unk358 + p->unkC, scr->unk374 + (s16)scr->unk34[0].unk0.unk6);
        v1 = (Elem8005A364 *)(vtx + p->unk10);
        v2 = (Elem8005A364 *)(vtx + p->unk12);
        scr->unk34[1].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk10 >> 1));
        scr->unk34[2].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk12 >> 1));
        gte_strgb(&scr->unk34[0].unkC);
        func_8006AAB0(scr->unk374 + (s16)scr->unk34[1].unk0.unk6);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        gte_strgb(&scr->unk34[1].unkC);
        func_8006AAB0(scr->unk374 + (s16)scr->unk34[2].unk0.unk6);
        scr->unk34[0].unk8 = p->unk0.w;
        scr->unk34[1].unk8 = p->unk4.w;
        scr->unk34[2].unk8 = p->unk8;
        scr->unk362 = p->unk0.h.hi;
        scr->unk366 = p->unk4.h.hi;
        gte_strgb(&scr->unk34[2].unkC);
        scr->unk2C.unk3 = (((Ent80069F04 *)arg0)->unk7 & 2) | 0x34;
        scr->unk370 = &scr->unk36C[((Ent80069F04 *)arg0)->unk4 * 4];
        func_8006AAC8(&scr->unk7C, ((Ent80069F04 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006B34C(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_8006B36C(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_8006B384(Obj8006A13C *arg0, s32 arg1) {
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
    func_8006B384(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_8006B384(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_8006B384(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_8006B384(child, arg1);
}

void func_8006BC30(Ent80067EBC *arg0) {
    Scr8006D0C0 *scr = (Scr8006D0C0 *)0x1F800000;
    u8 *vtx;
    Poly8006A7EC *p;
    Elem8005A364 *v0;
    Elem8005A364 *v1;
    Elem8005A364 *v2;
    Elem8005A364 *v3;

    scr->unk94.unk78 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk94.unk7C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk94.unk80 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk94.unk84 = (Vtx80069A5C *)&scr->unk34[3];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801A6A48;
    while (arg0->unk0 != NULL) {
        p = (Poly8006A7EC *)arg0->unk0;
        v0 = (Elem8005A364 *)(vtx + p->unk12);
        scr->unk34[0].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk12 >> 1));
        func_8006B34C(scr->unk358 + p->unk10, scr->unk374 + (s16)scr->unk34[0].unk0.unk6);
        v1 = (Elem8005A364 *)(vtx + p->unk14);
        v2 = (Elem8005A364 *)(vtx + p->unk16);
        v3 = (Elem8005A364 *)(vtx + p->unk18);
        scr->unk34[1].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk14 >> 1));
        scr->unk34[2].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk16 >> 1));
        scr->unk34[3].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk18 >> 1));
        gte_strgb(&scr->unk34[0].unkC);
        func_8006B36C(scr->unk374 + (s16)scr->unk34[1].unk0.unk6);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[3].unk10 = v3->unk0;
        gte_strgb(&scr->unk34[1].unkC);
        func_8006B36C(scr->unk374 + (s16)scr->unk34[2].unk0.unk6);
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[3].unk14 = v3->unk4;
        scr->unk34[0].unk8 = p->unk0.w;
        scr->unk34[1].unk8 = p->unk4.w;
        gte_strgb(&scr->unk34[2].unkC);
        func_8006B36C(scr->unk374 + (s16)scr->unk34[3].unk0.unk6);
        scr->unk34[2].unk8 = p->unk8;
        scr->unk34[3].unk8 = p->unkC;
        scr->unk362 = p->unk0.h.hi;
        scr->unk366 = p->unk4.h.hi;
        gte_strgb(&scr->unk34[3].unkC);
        scr->unk2C.unk3 = (((Ent80069F04 *)arg0)->unk7 & 2) | 0x3C;
        scr->unk370 = &scr->unk36C[((Ent80069F04 *)arg0)->unk4 * 4];
        func_8006B384(&scr->unk94, ((Ent80069F04 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006BF54(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_8006BF74(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_8006BF8C(Obj80069A5C *arg0, s32 arg1) {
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
    func_8006BF8C(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_8006BF8C(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_8006BF8C(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_8006BF8C(child, arg1);
}

void func_8006C580(Ent80067EBC *arg0) {
    Scr8006B0BC *scr = (Scr8006B0BC *)0x1F800000;
    u8 *vtx;
    Poly80069F04 *p;
    Elem8005A364 *v0;
    Elem8005A364 *v1;
    Elem8005A364 *v2;

    scr->unk7C.unk48 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk7C.unk4C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk7C.unk50 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801A6A48;
    while (arg0->unk0 != NULL) {
        p = (Poly80069F04 *)arg0->unk0;
        v0 = (Elem8005A364 *)(vtx + p->unkE);
        func_8006BF54(scr->unk358 + p->unkC, v0->unk8.b);
        v1 = (Elem8005A364 *)(vtx + p->unk10);
        v2 = (Elem8005A364 *)(vtx + p->unk12);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        gte_strgb(&scr->unk34[0].unkC);
        func_8006BF74(v1->unk8.b);
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[0].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unkE >> 1));
        scr->unk34[1].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk10 >> 1));
        scr->unk34[2].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk12 >> 1));
        gte_strgb(&scr->unk34[1].unkC);
        func_8006BF74(v2->unk8.b);
        scr->unk34[0].unk8 = p->unk0.w;
        scr->unk34[1].unk8 = p->unk4.w;
        scr->unk34[2].unk8 = p->unk8;
        scr->unk362 = p->unk0.h.hi;
        scr->unk366 = p->unk4.h.hi;
        gte_strgb(&scr->unk34[2].unkC);
        scr->unk2C.unk3 = (((Ent80069F04 *)arg0)->unk7 & 2) | 0x34;
        scr->unk370 = &scr->unk36C[((Ent80069F04 *)arg0)->unk4 * 4];
        func_8006BF8C(&scr->unk7C, ((Ent80069F04 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006C7DC(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_8006C7FC(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_8006C814(Obj8006A13C *arg0, s32 arg1) {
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
    func_8006C814(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_8006C814(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_8006C814(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_8006C814(child, arg1);
}

void func_8006D0C0(Ent80067EBC *arg0) {
    Scr8006D0C0 *scr = (Scr8006D0C0 *)0x1F800000;
    u8 *vtx;
    Poly8006A7EC *p;
    Elem8005A364 *v0;
    Elem8005A364 *v1;
    Elem8005A364 *v2;
    Elem8005A364 *v3;

    scr->unk94.unk78 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk94.unk7C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk94.unk80 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk94.unk84 = (Vtx80069A5C *)&scr->unk34[3];
    scr->unk360 = scr->unk364 = 0;
    vtx = (u8 *)D_801A6A48;
    while (arg0->unk0 != NULL) {
        p = (Poly8006A7EC *)arg0->unk0;
        v0 = (Elem8005A364 *)(vtx + p->unk12);
        func_8006C7DC(scr->unk358 + p->unk10, v0->unk8.b);
        v1 = (Elem8005A364 *)(vtx + p->unk14);
        v2 = (Elem8005A364 *)(vtx + p->unk16);
        v3 = (Elem8005A364 *)(vtx + p->unk18);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[3].unk10 = v3->unk0;
        gte_strgb(&scr->unk34[0].unkC);
        func_8006C7FC(v1->unk8.b);
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[3].unk14 = v3->unk4;
        scr->unk34[0].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk12 >> 1));
        scr->unk34[1].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk14 >> 1));
        gte_strgb(&scr->unk34[1].unkC);
        func_8006C7FC(v2->unk8.b);
        scr->unk34[2].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk16 >> 1));
        scr->unk34[3].unk0 = *(Sub8006B0BC *)(scr->unk35C + (p->unk18 >> 1));
        scr->unk34[0].unk8 = p->unk0.w;
        scr->unk34[1].unk8 = p->unk4.w;
        gte_strgb(&scr->unk34[2].unkC);
        func_8006C7FC(v3->unk8.b);
        scr->unk34[2].unk8 = p->unk8;
        scr->unk34[3].unk8 = p->unkC;
        scr->unk362 = p->unk0.h.hi;
        scr->unk366 = p->unk4.h.hi;
        gte_strgb(&scr->unk34[3].unkC);
        scr->unk2C.unk3 = (((Ent80069F04 *)arg0)->unk7 & 2) | 0x3C;
        scr->unk370 = &scr->unk36C[((Ent80069F04 *)arg0)->unk4 * 4];
        func_8006C814(&scr->unk94, ((Ent80069F04 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006D39C(Elem800730DC *arg0) {
    func_8006DD00((Sub8004DE88 *)arg0, arg0 - D_801D0B68);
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

s32 func_8006D45C(Elem800730DC *arg0) {
    s32 count;
    u16 *ptr;

    count = arg0->unk26;
    ptr = arg0->unk28;
    for (count--; count != -1; count--) {
        arg0 = &D_801D0B68[*ptr++];
        if (arg0->unk2C != NULL) {
            return 0;
        }
    }
    return 1;
}

Elem80078598 *func_8006D4BC(s32 arg0) {
    s32 bestDist;
    Elem8006D4BC *best;
    Elem8006D4BC *p;

    bestDist = 0x7FFFFFFF;
    best = NULL;
    p = (Elem8006D4BC *)D_801E8B74;
    while (p->unk0 != NULL) {
        if ((p->unk0->unkE & 7) & arg0) {
            if (p->unkE < bestDist) {
                bestDist = p->unkE;
                best = p;
            }
        }
        p++;
    }
    return (Elem80078598 *)best;
}

s32 func_8006D534(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    s32 ret;

    ret = func_80073598(arg0, arg1, arg2, arg3);
    if (ret == 0) {
        ret = func_80074728(arg0, arg1, arg2, arg3);
        if (ret == 0) {
            return 0;
        }
    }
    do {
        arg3->unk6 = 1;
    } while (0);
    return ret;
}

s32 func_8006D5BC(Elem80074728 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret;

    ret = func_800733D8(arg0, arg1, arg2, arg3, 0);
    if (ret == 0) {
        ret = (s32)func_80074620(arg0, arg1, arg2, arg3, 0);
    }
    return ret;
}

void *func_8006D628(s32 *arg0) {
    Sub8004DE88 pos;
    s32 dist;
    Obj80073598 *obj;

    while (D_800908F8 != 0) {
        if (D_8009091C != D_800908EC && D_800908EC->unk0 != 0) {
            pos.unk0 = D_800908EC->unk8.unk0;
            pos.unk2 = D_800908EC->unk8.unk2 - (D_800908EC->unk6C >> 1);
            pos.unk4 = D_800908EC->unk8.unk4;
            dist = func_800126D8(&D_80090914, D_80090908, D_80090910, &pos);
            if (dist >= 0 && dist >= D_8009090C) {
                *arg0 = dist;
                D_800908F8--;
                return D_800908EC++;
            }
        }
        D_800908EC++;
        D_800908F8--;
    }
    while (D_800908FC != 0) {
        obj = *D_800908F0++;
        dist = func_800126D8(&D_80090914, D_80090908, D_80090910, &obj->unk0);
        if (dist >= 0 && dist >= D_8009090C) {
            *arg0 = dist;
            D_800908FC--;
            return obj;
        }
        D_800908FC--;
    }
    while (D_80090900 != 0) {
        if (D_800908F4->unk6 != -1 && D_800908F4->unk30_17 != 0) {
            dist = func_800126D8(&D_80090914, D_80090908, D_80090910, (Sub8004DE88 *)&D_800908F4->unk10);
            if (dist >= 0 && dist >= D_8009090C) {
                *arg0 = dist;
                D_80090900--;
                return D_800908F4++;
            }
        }
        D_800908F4++;
        D_80090900--;
    }
    return NULL;
}

void *func_8006D8F8(s32 arg0, Obj80085580 *arg1, s32 arg2, s32 arg3, s32 *arg4) {
    D_8009091C = (Elem80074728 *)arg0;
    D_80090914 = *(Sub8004DE88 *)arg1;
    D_80090908 = arg3;
    D_800908EC = (Elem80074728 *)D_801A26B8;
    D_800908F8 = 0x10;
    D_800908F0 = D_8019F308;
    D_800908F4 = D_801D0B68;
    D_80090904 = arg2;
    D_80090900 = 0x200;
    D_800908FC = (s16)D_8019F508;
    D_8009090C = (arg2 >> 1) * (arg2 >> 1);
    D_80090910 = (arg3 >> 1) * (arg3 >> 1);
    return func_8006D628(arg4);
}

void func_8006D9DC(void) {
    Elem8006D9DC *p;
    s32 i;

    i = 0x400;
    p = D_80091228;
    do {
        i--;
        p->unk0 += (s32)D_80091228;
        p->unk4 = (Obj8006D9DC *)((s32)p->unk4 + (s32)D_80091228);
        p++;
    } while (i != 0);
}

void func_8006DA20(void) {
    func_80015538(D_801EA790[0], 0, 0x400);
    func_80015538(D_801EA790[1], 0, 0x400);
    do { } while (0);
    func_80015538(D_801EA790[2], 0, 0x400);
}

void func_8006DA78(void) {
    func_8006DA20();
}

Elem8006DA98 *func_8006DA98(s32 arg0) {
    s32 bestDist;
    Elem8006DA98 *best;
    Elem8006DA98 *p;
    s32 dist;

    bestDist = 0x7FFFFFFF;
    best = NULL;
    p = (Elem8006DA98 *)D_801E8B74;
    while (p->unk0 != NULL) {
        if (!((p->unk0->unkE & 7) & arg0)) {
            dist = abs(p->unkC.unk0) + abs(p->unkC.unk2) + abs(p->unkC.unk4)
                 - ((p->unk0->unk12 & 7) << 6);
            if (dist < bestDist) {
                bestDist = dist;
                best = p;
            }
        }
        p++;
    }
    if (best != NULL) {
        func_8006FA30(&best->unkC, &best->unk14, best->unk4->unk16);
    }
    return best;
}

void func_8006DB90(u32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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

void func_8006DBE4(u32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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

void func_8006DC3C(Sub8004DE88 *arg0, s32 arg1) {
    func_8006DB90(D_801EA790[0], (arg0[0].unk0 >> 10) + 0x20, (arg0[1].unk0 >> 10) + 0x20, arg1);
    func_8006DB90(D_801EA790[1], (arg0[0].unk2 >> 10) + 0x20, (arg0[1].unk2 >> 10) + 0x20, arg1);
    func_8006DB90(D_801EA790[2], (arg0[0].unk4 >> 10) + 0x20, (arg0[1].unk4 >> 10) + 0x20, arg1);
}

void func_8006DD00(Sub8004DE88 *arg0, s32 arg1) {
    func_8006DBE4(D_801EA790[0], (arg0[0].unk0 >> 10) + 0x20, (arg0[1].unk0 >> 10) + 0x20, arg1);
    func_8006DBE4(D_801EA790[1], (arg0[0].unk2 >> 10) + 0x20, (arg0[1].unk2 >> 10) + 0x20, arg1);
    func_8006DBE4(D_801EA790[2], (arg0[0].unk4 >> 10) + 0x20, (arg0[1].unk4 >> 10) + 0x20, arg1);
}

void func_8006DDC4(Sub8004DE88 *arg0, u32 *arg1) {
    u32 *x;
    u32 *y;
    u32 *z;
    s32 i;

    i = D_801E8B70;
    x = &D_801EAF90[0][(arg0->unk0 >> 10) * 16];
    y = &D_801EAF90[1][(arg0->unk2 >> 10) * 16];
    z = &D_801EAF90[2][(arg0->unk4 >> 10) * 16];
    do {
        *arg1++ = *x++ & *y++ & *z++;
    } while (--i != 0);
}

void func_8006DE54(u32 *arg0, s16 arg1, s16 arg2, u32 *arg3) {
    Obj8006F4D8 *scr;
    u32 *dst;
    s32 i;
    s32 n;

    scr = (Obj8006F4D8 *)0x1F800000;
    arg0 += (arg1 >> 10) * 16 + 0x200;
    dst = arg3;
    i = scr->unk40;
    do {
        *dst++ = *arg0++;
    } while (--i != 0);
    n = (arg2 >> 10) - (arg1 >> 10);
    while (arg0 += scr->unk44, n-- > 0) {
        dst = arg3;
        i = scr->unk40;
        do {
            *dst++ |= *arg0++;
        } while (--i != 0);
    }
}

void func_8006DEF4(Sub8006F4D8 *arg0, s32 *arg1) {
    s32 *base;
    s32 *x;
    s32 *y;
    s32 i;
    s32 j;

    base = &D_801E8B70;
    arg1[0x10] = *base;
    arg1[0x11] = 16 - *base;
    x = arg1 + 0x20;
    func_8006DE54((u32 *)(base + 0x708), arg0->unk0, arg0->unk8, (u32 *)x);
    y = arg1 + 0x30;
    func_8006DE54((u32 *)(base + 0xB08), arg0->unk2, arg0->unkA, (u32 *)y);
    func_8006DE54((u32 *)(base + 0xF08), arg0->unk4, arg0->unkC, (u32 *)arg1);
    i = *base;
    j = 0;
    do {
        arg1[j] &= x[j] & y[j];
        j++;
    } while (--i != 0);
}

void func_8006DFCC(Scr8006DFCC *arg0, u32 arg1, u32 arg2, u32 arg3) {
    u32 *base;
    u32 *y;
    u32 *z;
    u32 *tmp;
    u32 *src;
    u32 *dst;
    s32 i;

    if (arg1 >= 0x40 || arg2 >= 0x40 || arg3 >= 0x40) {
        return;
    }
    base = D_801EA790[0];
    y = &D_801EA790[1][arg2 * 16];
    z = &D_801EA790[2][arg3 * 16];
    src = &base[arg1 * 16];
    tmp = arg0->unk80;

    dst = tmp;
    i = arg0->unk40;
    do {
        *dst++ = *src++;
    } while (--i != 0);

    src = y;
    dst = tmp;
    i = arg0->unk40;
    do {
        *dst++ &= *src++;
    } while (--i != 0);

    src = z;
    dst = tmp;
    i = arg0->unk40;
    do {
        *dst++ &= *src++;
    } while (--i != 0);

    src = tmp;
    dst = arg0->unk0;
    i = arg0->unk40;
    do {
        *dst++ |= *src++;
    } while (--i != 0);
}

void func_8006E0C0(Sub80087BC8 *arg0, Scr800705D8 *arg1) {
    s32 i;
    s32 *p;
    s32 tmp;
    s32 diff;
    s32 x;
    s32 y;
    s32 z;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 count;
    s32 sx;
    s32 sy;
    s32 sz;
    s32 maxd;
    s32 ex;
    s32 ey;
    s32 ez;

    i = D_801E8B70;
    p = arg1->unk0;
    arg1->unk0[16] = i;
    do {
        *p++ = 0;
    } while (--i != 0);

    tmp = arg0->unk0 >> 10;
    diff = (arg0->unkC >> 10) - tmp;
    x = tmp + 0x20;
    if (diff > 0) {
        dx = diff;
        sx = 1;
    } else {
        dx = -diff;
        sx = -1;
    }

    tmp = arg0->unk4 >> 10;
    diff = (arg0->unk10 >> 10) - tmp;
    y = tmp + 0x20;
    if (diff > 0) {
        dy = diff;
        sy = 1;
    } else {
        dy = -diff;
        sy = -1;
    }

    tmp = arg0->unk8 >> 10;
    diff = (arg0->unk14 >> 10) - tmp;
    z = tmp + 0x20;
    if (diff > 0) {
        dz = diff;
        sz = 1;
    } else {
        dz = -diff;
        sz = -1;
    }

    maxd = dx;
    if (maxd < dy) {
        maxd = dy;
    }
    if (maxd < dz) {
        maxd = dz;
    }

    ex = ey = ez = maxd >> 1;
    count = maxd;

    while (1) {
        func_8006DFCC((Scr8006DFCC *)arg1, x, y, z);
        if (sx != 0) {
            func_8006DFCC((Scr8006DFCC *)arg1, x + sx, y, z);
        }
        if (sy != 0) {
            func_8006DFCC((Scr8006DFCC *)arg1, x, y + sy, z);
        }
        if (sz != 0) {
            func_8006DFCC((Scr8006DFCC *)arg1, x, y, z + sz);
        }
        if (count-- <= 0) {
            break;
        }
        ex -= dx;
        if (ex <= 0) {
            x += sx;
            ex += maxd;
        }
        ey -= dy;
        if (ey <= 0) {
            y += sy;
            ey += maxd;
        }
        ez -= dz;
        if (ez <= 0) {
            z += sz;
            ez += maxd;
        }
    }
}

void func_8006E308(u32 *arg0, s32 arg1) {
    arg0[arg1 >> 5] |= 1 << (arg1 & 0x1F);
}

void func_8006E330(u32 *arg0, s32 arg1) {
    arg0[arg1 >> 5] &= ~(1 << (arg1 & 0x1F));
}

s32 func_8006E35C(s32 *arg0, s32 arg1) {
    return arg0[arg1 >> 5] & (1 << (arg1 & 0x1F));
}

Elem800730DC *func_8006E380(Elem800730DC *arg0, Sub8004DE88 *arg1) {
    s32 idx;
    Elem800730DC *best;
    Elem800730DC *e;
    Elem800730DC *cur;
    s32 bestScore;
    s32 minDist;
    s32 minDist2;
    s32 score;
    s32 j;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 ax;
    s32 ay;
    s32 az;
    u16 *p;

    func_8006DDC4(arg1, (u32 *)0x1F800000);
    idx = func_8006FB6C((s32 *)0x1F800000, D_801E8B70);
    best = NULL;
    bestScore = 0x10000;
    for (; idx != -1; idx = func_8006FB6C(NULL)) {
        cur = &D_801D0B68[idx];
        if (cur->unk30_9) {
            continue;
        }
        if (arg1->unk0 < cur->unk0 || cur->unk8 < arg1->unk0) {
            continue;
        }
        if (arg1->unk2 < cur->unk2 || cur->unkA < arg1->unk2) {
            continue;
        }
        if (arg1->unk4 < cur->unk4 || cur->unkC < arg1->unk4) {
            continue;
        }
        if (arg0 == NULL) {
            goto ret;
        }
        if (!cur->unk30_14) {
            score = 0;
            if (cur == arg0) {
            ret:
                return cur;
            }
        } else {
            score = 0x400;
        }
        p = arg0->unk28;
        for (j = 1; j <= arg0->unk26; j++, p++) {
            if ((*p & 0x1FF) == idx) {
                score += j;
                goto found;
            }
        }
        score = 0x4000;
    found:
        if (score < bestScore) {
            bestScore = score;
            best = cur;
        }
    }
    if (best != NULL) {
        return best;
    }
    if (arg0 != NULL) {
        cur = arg0;
        minDist = 0x7FFFFFFF;
        j = arg0->unk26;
        p = arg0->unk28;
        do {
            if (!cur->unk30_9) {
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
                score = dx + dy + dz;
                if (score < minDist) {
                    best = cur;
                    minDist = score;
                }
            }
            cur = &D_801D0B68[*p++ & 0x1FF];
        } while (--j != -1);
        return best;
    }
    j = D_801E8B6C;
    minDist2 = 0x7FFFFFFF;
    e = D_801D0B68;
    do {
        if (e->unk6 != -1 && !e->unk30_9) {
            ax = e->unk10 - arg1->unk0;
            if (ax < 0) {
                ax = -ax;
            }
            ay = e->unk12 - arg1->unk2;
            if (ay < 0) {
                ay = -ay;
            }
            az = e->unk14 - arg1->unk4;
            if (az < 0) {
                az = -az;
            }
            score = ax + ay + az;
            if (score < minDist2) {
                best = e;
                minDist2 = score;
            }
        }
        e++;
    } while (--j != 0);
    return best;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8006E6B4);

void func_8006E718(s32 *arg0, Elem800730DC *arg1) {
    s32 n;
    u16 *p;
    s32 idx;

    if (arg1 != NULL) {
        idx = arg1 - D_801D0B68;
        p = arg1->unk28;
        n = arg1->unk26;
        do {
            n--;
            arg0[idx >> 5] |= 1 << (idx & 0x1F);
            idx = *p++ & 0x1FF;
        } while (n != -1);
    }
}

void func_8006E780(s32 *arg0, Elem800730DC *arg1) {
    s32 *p;
    s32 i;

    p = arg0;
    i = 0x10;
    do {
        *p = 0;
        i--;
        p++;
    } while (i != 0);
    func_8006E718(arg0, arg1);
}

void func_8006E7B8(s32 *arg0) {
    s32 i;

    i = 0x10;
    do {
        *arg0 = 0;
        i--;
        arg0++;
    } while (i != 0);
}

void func_8006E7D4(s32 *arg0, Elem800730DC *arg1) {
    s32 n;
    u16 *p;
    s32 idx;

    if (arg1 != NULL) {
        idx = arg1 - D_801D0B68;
        arg0[idx >> 5] |= 1 << (idx & 0x1F);
        n = arg1->unk26;
        p = arg1->unk28;
        while (--n != -1) {
            idx = *p++;
            if (idx & 0x8000) {
                func_8006E718(arg0, &D_801D0B68[idx & 0x1FF]);
            } else {
                idx &= 0x1FF;
                arg0[idx >> 5] |= 1 << (idx & 0x1F);
            }
        }
    }
}

s32 func_8006E8D4(Obj8006EE8C *arg0, s32 arg1, s32 arg2) {
    s32 unused[2];
    s32 t;
    u32 pt;
    s32 ret;

    pt = (u16)arg2;
    pt |= arg1 << 16;
    t = -(arg0->unkFE * arg1 + arg0->unk100 * arg2 + arg0->unkA4) / arg0->unkFC;
    if (arg0->unkFC <= 0) {
        if (t < arg0->unk102 || t > arg0->unk104) {
            return 0;
        }
        ret = 1;
    check:
        if (arg0->unkA8_0 != 1) {
            return ret;
        }
        func_8006F028(arg0->unkEC, arg0->unkF0, pt, &arg0->unkD4);
        func_8006F028(arg0->unkF4, arg0->unkEC, pt, &arg0->unkD8);
        if (arg0->unkAC_19 == 0xFFF) {
            func_8006F028(arg0->unkF0, arg0->unkF4, pt, &arg0->unkDC);
            if ((arg0->unkD4 >= 0 && arg0->unkD8 >= 0 && arg0->unkDC >= 0) ||
                (arg0->unkD4 <= 0 && arg0->unkD8 <= 0 && arg0->unkDC <= 0)) {
                return ret;
            }
        } else {
            func_8006F028(arg0->unkF0, arg0->unkF8, pt, &arg0->unkDC);
            func_8006F028(arg0->unkF8, arg0->unkF4, pt, &arg0->unkE0);
            if ((arg0->unkD4 >= 0 && arg0->unkD8 >= 0 && arg0->unkDC >= 0 && arg0->unkE0 >= 0) ||
                (arg0->unkD4 <= 0 && arg0->unkD8 <= 0 && arg0->unkDC <= 0 && arg0->unkE0 <= 0)) {
                return ret;
            }
        }
        return 0;
    } else {
        if (t < arg0->unk102 || t > arg0->unk104) {
            return 0;
        }
        ret = 2;
        goto check;
    }
}

s32 func_8006EB10(Sub8004DE88 *arg0, Obj8006EE8C *arg1) {
    Obj8006EB10 *s = (Obj8006EB10 *)arg1;
    s32 ret;
    s32 flags;
    s16 u0;
    s16 u1;
    s16 v0;
    s16 v1;

    if (s->unk60 != 0) {
        func_8006F04C((Sub8006F234 *)&s->unk58, s->unk9E, &s->unkD0);
        if (s->unkD0 < 0) {
            return 0;
        }
    }

    switch (s->unk9C_2) {
        case 0:
            s->unkEC = s->unkC0[0]->unk4;
            s->unkEE = s->unkC0[0]->unk2;
            s->unkF0 = s->unkC0[1]->unk4;
            s->unkF2 = s->unkC0[1]->unk2;
            s->unkF4 = s->unkC0[2]->unk4;
            s->unkF6 = s->unkC0[2]->unk2;
            if (s->unkAC_19 != 0xFFF) {
                s->unkF8 = s->unkC0[3]->unk4;
                s->unkFA = s->unkC0[3]->unk2;
            }
            u0 = s->unk64.unk2;
            u1 = s->unk6C.unk2;
            v0 = s->unk64.unk4;
            v1 = s->unk6C.unk4;
            s->unkFC = s->unk9E[0];
            s->unkFE = s->unk9E[1];
            s->unk100 = s->unk9E[2];
            s->unk102 = s->unk64.unk0;
            s->unk104 = s->unk6C.unk0;
            flags = 0;
        check:
            ret = func_8006E8D4((Obj8006EE8C *)s, u0, v0);
            if (ret != 0) {
                return ret + flags;
            }
            ret = func_8006E8D4((Obj8006EE8C *)s, u1, v0);
            if (ret != 0) {
                return ret + flags + 4;
            }
            ret = func_8006E8D4((Obj8006EE8C *)s, u0, v1);
            if (ret != 0) {
                return ret + flags + 8;
            }
            ret = func_8006E8D4((Obj8006EE8C *)s, u1, v1);
            if (ret != 0) {
                return ret + flags + 12;
            }
            break;

        case 1:
            s->unkEC = s->unkC0[0]->unk4;
            s->unkEE = s->unkC0[0]->unk0;
            s->unkF0 = s->unkC0[1]->unk4;
            s->unkF2 = s->unkC0[1]->unk0;
            s->unkF4 = s->unkC0[2]->unk4;
            s->unkF6 = s->unkC0[2]->unk0;
            if (s->unkAC_19 != 0xFFF) {
                s->unkF8 = s->unkC0[3]->unk4;
                s->unkFA = s->unkC0[3]->unk0;
            }
            u0 = s->unk64.unk0;
            u1 = s->unk6C.unk0;
            v0 = s->unk64.unk4;
            v1 = s->unk6C.unk4;
            s->unkFC = s->unk9E[1];
            s->unkFE = s->unk9E[0];
            s->unk100 = s->unk9E[2];
            s->unk102 = s->unk64.unk2;
            s->unk104 = s->unk6C.unk2;
            flags = 0x10;
            goto check;

        case 2:
            s->unkEC = s->unkC0[0]->unk2;
            s->unkEE = s->unkC0[0]->unk0;
            s->unkF0 = s->unkC0[1]->unk2;
            s->unkF2 = s->unkC0[1]->unk0;
            s->unkF4 = s->unkC0[2]->unk2;
            s->unkF6 = s->unkC0[2]->unk0;
            if (s->unkAC_19 != 0xFFF) {
                s->unkF8 = s->unkC0[3]->unk2;
                s->unkFA = s->unkC0[3]->unk0;
            }
            u0 = s->unk64.unk0;
            u1 = s->unk6C.unk0;
            v0 = s->unk64.unk2;
            v1 = s->unk6C.unk2;
            s->unkFC = s->unk9E[2];
            s->unkFE = s->unk9E[0];
            s->unk100 = s->unk9E[1];
            s->unk102 = s->unk64.unk4;
            s->unk104 = s->unk6C.unk4;
            flags = 0x20;
            goto check;
    }

    return -1;
}

s32 func_8006EE8C(Obj8006EE8C *arg0) {
    Sub8004DE88 *base;
    s32 ret;

    base = arg0->unk94->unk0;
    arg0->unkC0[0] = &base[arg0->unkA8_3];
    arg0->unkC0[1] = &base[arg0->unkA8_19];
    arg0->unkC0[2] = &base[arg0->unkAC_3];
    if (arg0->unk9C & 1) {
        arg0->unkC0[3] = &base[arg0->unkAC_19];
    }
    if (func_8006EFFC(arg0->unk64.unk0, arg0->unk6C.unk0, arg0->unkC0[(arg0->unk9C >> 4) & 3]->unk0, arg0->unkC0[(arg0->unk9C >> 10) & 3]->unk0) != 0
        && func_8006EFFC(arg0->unk64.unk2, arg0->unk6C.unk2, arg0->unkC0[(arg0->unk9C >> 6) & 3]->unk2, arg0->unkC0[(arg0->unk9C >> 12) & 3]->unk2) != 0
        && func_8006EFFC(arg0->unk64.unk4, arg0->unk6C.unk4, arg0->unkC0[(arg0->unk9C >> 8) & 3]->unk4, arg0->unkC0[(arg0->unk9C >> 14) & 3]->unk4) != 0) {
        ret = func_8006EB10(base, arg0);
        if (ret != 0) {
            if (ret != -1) {
                return ret;
            }
        }
    }
    return 0;
}

s32 func_8006EFFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 < arg2) {
        return !(arg1 < arg2);
    }
    if (arg2 < arg0) {
        return !(arg3 < arg0);
    }
    return 1;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8006F028);

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8006F04C);

void func_8006F08C(Obj8006F4D8 *arg0) {
    Obj8006F08C *s = (Obj8006F08C *)arg0;
    s32 ret;

    do {
        if (s->unkBC & 1) {
            s->unkB8 = s->unkB0 + s->unk8C;
            if (s->unkB4 < s->unkB8) {
                s->unkB8 = s->unkB4;
            }
            do {
                s->unk9C = *s->unkB0;
                ret = func_8006EE8C((Obj8006EE8C *)s);
                if (ret != 0) {
                    if (s->unk4C == 0) {
                        func_8006F300(ret, s);
                    copy:
                        s->unk48->unkC = s->unk50;
                    store:
                        s->unk48->unk4 = s->unk90;
                        s->unk48->unk0 = s->unkB0;
                        s->unk48->unk8 = s->unk94;
                        s->unk48++;
                    } else if (s->unk4C == 1) {
                        func_8006F3E0(s);
                        goto copy;
                    } else {
                        goto store;
                    }
                }
                s->unkB0++;
            } while (s->unkB0 < s->unkB8);
        } else {
            s->unkB0 += s->unk8C;
        }
        s->unkBC >>= 1;
    } while (s->unkB0 < s->unkB4);
}

void func_8006F234(Obj8006F234 *arg0) {
    s32 temp;

    func_8006F04C(&arg0->unkE4, arg0->unk9E, &arg0->unkD0);
    temp = (-(arg0->unkD0 + arg0->unkA4) >> 10) - 0x10;
    arg0->unk50 = (u32)(arg0->unk9E[0] * temp) >> 14;
    arg0->unk52 = (u32)(arg0->unk9E[1] * temp) >> 14;
    arg0->unk54 = (u32)(arg0->unk9E[2] * temp) >> 14;
    if (arg0->unk60 != 0) {
        arg0->unk50 += arg0->unk58;
        arg0->unk52 += arg0->unk5A;
        arg0->unk54 += arg0->unk5C;
    }
}

void func_8006F300(s32 arg0, Obj8006F08C *arg1) {
    switch (arg0) {
        case 0x01:
        case 0x11:
        case 0x21:
            arg1->unkE4.unk0 = arg1->unk64.unk0;
            arg1->unkE4.unk2 = arg1->unk64.unk2;
            arg1->unkE4.unk4 = arg1->unk64.unk4;
            func_8006F234((Obj8006F234 *)arg1);
            break;
        case 0x02:
        case 0x15:
        case 0x25:
            arg1->unkE4.unk0 = arg1->unk6C.unk0;
            arg1->unkE4.unk2 = arg1->unk64.unk2;
            arg1->unkE4.unk4 = arg1->unk64.unk4;
            func_8006F234((Obj8006F234 *)arg1);
            break;
        case 0x05:
        case 0x12:
        case 0x29:
            arg1->unkE4.unk0 = arg1->unk64.unk0;
            arg1->unkE4.unk2 = arg1->unk6C.unk2;
            arg1->unkE4.unk4 = arg1->unk64.unk4;
            func_8006F234((Obj8006F234 *)arg1);
            break;
        case 0x06:
        case 0x16:
        case 0x2D:
            arg1->unkE4.unk0 = arg1->unk6C.unk0;
            arg1->unkE4.unk2 = arg1->unk6C.unk2;
            arg1->unkE4.unk4 = arg1->unk64.unk4;
            func_8006F234((Obj8006F234 *)arg1);
            break;
        case 0x09:
        case 0x19:
        case 0x22:
            arg1->unkE4.unk0 = arg1->unk64.unk0;
            arg1->unkE4.unk2 = arg1->unk64.unk2;
            arg1->unkE4.unk4 = arg1->unk6C.unk4;
            func_8006F234((Obj8006F234 *)arg1);
            break;
        case 0x0A:
        case 0x1D:
        case 0x26:
            arg1->unkE4.unk0 = arg1->unk6C.unk0;
            arg1->unkE4.unk2 = arg1->unk64.unk2;
            arg1->unkE4.unk4 = arg1->unk6C.unk4;
            func_8006F234((Obj8006F234 *)arg1);
            break;
        case 0x0D:
        case 0x1A:
        case 0x2A:
            arg1->unkE4.unk0 = arg1->unk64.unk0;
            arg1->unkE4.unk2 = arg1->unk6C.unk2;
            arg1->unkE4.unk4 = arg1->unk6C.unk4;
            func_8006F234((Obj8006F234 *)arg1);
            break;
        case 0x0E:
        case 0x1E:
        case 0x2E:
            arg1->unkE4.unk0 = arg1->unk6C.unk0;
            arg1->unkE4.unk2 = arg1->unk6C.unk2;
            arg1->unkE4.unk4 = arg1->unk6C.unk4;
            func_8006F234((Obj8006F234 *)arg1);
            break;
    }
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8006F3E0);

s32 func_8006F4D8(Sub8006F4D8 *arg0, s32 arg1, s32 arg2) {
    Obj8006F4D8 *scr = (Obj8006F4D8 *)0x1F800000;

    func_8006DEF4(arg0, scr->unk0);
    scr->unk48 = D_801E8B74;
    scr->unk4C = arg2;
    scr->unk84 = D_80091228;
    for (scr->unk88 = func_8006FB6C(scr->unk0, D_801E8B70); scr->unk88 != -1; scr->unk88 = func_8006FB6C(NULL)) {
        scr->unk90 = &D_801D0B68[scr->unk88];
        if (func_8006EFFC(arg0->unk0, arg0->unk8, scr->unk90->unk18, scr->unk90->unk20)
            && func_8006EFFC(arg0->unk2, arg0->unkA, scr->unk90->unk1A, scr->unk90->unk22)
            && func_8006EFFC(arg0->unk4, arg0->unkC, scr->unk90->unk1C, scr->unk90->unk24)) {
            if (arg1 == 0) {
                scr->unk60 = NULL;
            } else {
                scr->unk60 = scr->unk58;
            }
            func_8006F83C(scr, arg0, arg1);
            scr->unk94 = &scr->unk84[scr->unk90->unk1E];
            scr->unk98 = scr->unk94->unk4;
            scr->unkBC = func_8006F7A0(scr->unk98->unk4, scr->unk64.unk0 - scr->unk74.unk0,
                                       scr->unk6C.unk0 - scr->unk74.unk0, scr->unk7C.unk0 - scr->unk74.unk0);
            scr->unkBC &= func_8006F7A0(scr->unk98->unk24, scr->unk64.unk2 - scr->unk74.unk2,
                                        scr->unk6C.unk2 - scr->unk74.unk2, scr->unk7C.unk2 - scr->unk74.unk2);
            scr->unkBC &= func_8006F7A0(scr->unk98->unk44, scr->unk64.unk4 - scr->unk74.unk4,
                                        scr->unk6C.unk4 - scr->unk74.unk4, scr->unk7C.unk4 - scr->unk74.unk4);
            if (scr->unkBC != 0) {
                scr->unkB0 = scr->unk98->unk64;
                scr->unkB4 = &scr->unkB0[scr->unk98->unk0];
                scr->unk8C = (scr->unk98->unk0 >> 5) + 1;
                func_8006F08C(scr);
            }
        }
    }
    *scr->unk48 = NULL;
    return scr->unk48 != D_801E8B74;
}

s32 func_8006F7A0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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

void func_8006F83C(Obj8006F4D8 *arg0, Sub8006F4D8 *arg1, s32 arg2) {
    s32 rot;

    rot = (-arg0->unk90->unk16) & 3;
    arg0->unkE4.unk0 = (arg1->unk0 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg1->unk2 - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg1->unk4 - arg0->unk90->unk14) << 2;
    func_8006FA30(&arg0->unkE4, &arg0->unk64, rot);
    arg0->unkE4.unk0 = (arg1->unk8 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg1->unkA - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg1->unkC - arg0->unk90->unk14) << 2;
    func_8006FA30(&arg0->unkE4, &arg0->unk6C, rot);
    func_8006FB14((Obj8006FB14 *)&arg0->unk64);
    arg0->unkE4.unk0 = (arg0->unk90->unk18 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk1A - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk1C - arg0->unk90->unk14) << 2;
    func_8006FA30(&arg0->unkE4, &arg0->unk74, rot);
    arg0->unkE4.unk0 = (arg0->unk90->unk20 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk22 - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk24 - arg0->unk90->unk14) << 2;
    func_8006FA30(&arg0->unkE4, &arg0->unk7C, rot);
    func_8006FB14((Obj8006FB14 *)&arg0->unk74);
    if (arg2 != 0) {
        func_8006FA30((Sub8004DE88 *)arg2, (Sub8004DE88 *)arg0->unk60, rot);
    }
}

void func_8006FA30(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2) {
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

void func_8006FB14(Obj8006FB14 *arg0) {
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

s32 func_8006FB6C(s32 *arg0, ...) {
    s32 *ap;

    if (arg0 != NULL) {
        ap = (s32 *)(&arg0 + 1);
        D_800908E0 = 0;
        D_800908D8 = arg0;
        D_800908E4 = *ap;
    } else {
        goto next_bit;
    }
    do {
        D_800908DC = *D_800908D8++;
        if (D_800908DC != 0) {
            D_800908E8 = 0x20;
            for (;;) {
                if (D_800908DC & 1) {
                    return D_800908E0;
                }
            next_bit:
                D_800908DC >>= 1;
                D_800908E8--;
                D_800908E0++;
                if (D_800908E8 == 0) {
                    break;
                }
            }
        } else {
            D_800908E0 += 0x20;
        }
    } while (--D_800908E4 != 0);
    return -1;
}

void func_8006FC88(Vec8004C98C *arg0, Vec8004C98C *arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        arg1->unk0 = arg0->unk0;
        arg1->unk4 = arg0->unk4;
        arg1->unk8 = arg0->unk8;
        break;
    case 1:
        arg1->unk0 = -arg0->unk8;
        arg1->unk4 = arg0->unk4;
        arg1->unk8 = arg0->unk0;
        break;
    case 2:
        arg1->unk0 = -arg0->unk0;
        arg1->unk4 = arg0->unk4;
        arg1->unk8 = -arg0->unk8;
        break;
    case 3:
        arg1->unk0 = arg0->unk8;
        arg1->unk4 = arg0->unk4;
        arg1->unk8 = -arg0->unk0;
        break;
    }
}

void func_8006FD6C(Scr800705D8 *arg0, Sub80087BC8 *arg1) {
    s32 rot;

    rot = (-arg0->unk8C->unk16) & 3;
    arg0->unkBC.unk0 = (arg1->unk0 - arg0->unk8C->unk10) << 2;
    arg0->unkBC.unk4 = (arg1->unk4 - arg0->unk8C->unk12) << 2;
    arg0->unkBC.unk8 = (arg1->unk8 - arg0->unk8C->unk14) << 2;
    func_8006FC88(&arg0->unkBC, (Vec8004C98C *)arg0->unk54, rot);
    arg0->unkBC.unk0 = (arg1->unkC - arg0->unk8C->unk10) << 2;
    arg0->unkBC.unk4 = (arg1->unk10 - arg0->unk8C->unk12) << 2;
    arg0->unkBC.unk8 = (arg1->unk14 - arg0->unk8C->unk14) << 2;
    func_8006FC88(&arg0->unkBC, (Vec8004C98C *)arg0->unk60, rot);
    arg0->unkB4.unk0 = (arg0->unk8C->unk18 - arg0->unk8C->unk10) << 2;
    arg0->unkB4.unk2 = (arg0->unk8C->unk1A - arg0->unk8C->unk12) << 2;
    arg0->unkB4.unk4 = (arg0->unk8C->unk1C - arg0->unk8C->unk14) << 2;
    func_8006FA30(&arg0->unkB4, (Sub8004DE88 *)&arg0->unk44[0], rot);
    arg0->unkB4.unk0 = (arg0->unk8C->unk20 - arg0->unk8C->unk10) << 2;
    arg0->unkB4.unk2 = (arg0->unk8C->unk22 - arg0->unk8C->unk12) << 2;
    arg0->unkB4.unk4 = (arg0->unk8C->unk24 - arg0->unk8C->unk14) << 2;
    func_8006FA30(&arg0->unkB4, (Sub8004DE88 *)&arg0->unk44[2], rot);
    func_8006FB14((Obj8006FB14 *)arg0->unk44);
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8006FF34);

s32 func_8006FF58(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a;
    s32 b;
    s32 c;
    s32 ret;

    func_8006FF34(arg1, arg2, arg0, &a);
    func_8006FF34(arg2, arg3, arg0, &b);
    func_8006FF34(arg3, arg1, arg0, &c);
    ret = 0;
    if ((a >= 0 && b >= 0 && c >= 0) || (a <= 0 && b <= 0 && c <= 0)) {
        ret = 1;
    }
    return ret;
}

s32 func_8007003C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 ret;

    func_8006FF34(arg1, arg2, arg0, &a);
    func_8006FF34(arg2, arg4, arg0, &b);
    func_8006FF34(arg4, arg3, arg0, &c);
    func_8006FF34(arg3, arg1, arg0, &d);
    ret = 0;
    if ((a >= 0 && b >= 0 && c >= 0 && d >= 0) || (a <= 0 && b <= 0 && c <= 0 && d <= 0)) {
        ret = 1;
    }
    return ret;
}

s32 func_80070168(s32 arg0, Elem8006F4D8 *arg1, s32 *arg2, Sub8004DE88 *arg3) {
    Sub80070168 *poly;
    Sub8004DE88 *p;
    s32 denom;
    s32 num;
    s32 ix;
    s32 iy;
    s32 iz;
    u32 d;
    Pt8005F5DC pt;
    Pt8005F5DC v0;
    Pt8005F5DC v1;
    Pt8005F5DC v2;
    Pt8005F5DC v3;

    poly = (Sub80070168 *)arg1;
    denom = poly->unk2[0] * arg2[3] + poly->unk2[1] * arg2[4] + poly->unk2[2] * arg2[5];
    if (denom == 0) {
        return 0;
    }
    denom >>= 12;
    if (denom == 0) {
        denom = 1;
    }
    num = -(poly->unk2[0] * arg2[0] + poly->unk2[1] * arg2[1] + poly->unk2[2] * arg2[2] + poly->unk8) >> 12;

    ix = (arg2[3] * num) / denom + arg2[0];
    arg3->unk0 = ix;
    if (arg2[3] > 0) {
        d = ix - arg2[0];
        if (d > (u32)arg2[3]) {
            return 0;
        }
    } else {
        d = arg2[0] - ix;
        if (d > (u32)-arg2[3]) {
            return 0;
        }
    }

    iy = (arg2[4] * num) / denom + arg2[1];
    arg3->unk2 = iy;
    if (arg2[4] > 0) {
        d = iy - arg2[1];
        if (d > (u32)arg2[4]) {
            return 0;
        }
    } else {
        d = arg2[1] - iy;
        if (d > (u32)-arg2[4]) {
            return 0;
        }
    }

    iz = (arg2[5] * num) / denom + arg2[2];
    arg3->unk4 = iz;
    if (arg2[5] > 0) {
        d = iz - arg2[2];
        if (d > (u32)arg2[5]) {
            return 0;
        }
    } else {
        d = arg2[2] - iz;
        if (d > (u32)-arg2[5]) {
            return 0;
        }
    }

    switch (poly->unk0_2) {
    case 0:
        pt.v.x = iz;
        pt.v.y = iy;
        p = &((Sub8004DE88 *)arg0)[poly->unkC_3];
        v0.v.x = p->unk4;
        v0.v.y = p->unk2;
        p = &((Sub8004DE88 *)arg0)[poly->unkC_19];
        v1.v.x = p->unk4;
        v1.v.y = p->unk2;
        p = &((Sub8004DE88 *)arg0)[poly->unk10_3];
        v2.v.x = p->unk4;
        v2.v.y = p->unk2;
        if (poly->unk10_19 == 0xFFF) {
            return func_8006FF58(pt.w, v0.w, v1.w, v2.w);
        }
        p = &((Sub8004DE88 *)arg0)[poly->unk10_19];
        v3.v.x = p->unk4;
        v3.v.y = p->unk2;
        return func_8007003C(pt.w, v0.w, v1.w, v2.w, v3.w);

    case 1:
        pt.v.x = iz;
        pt.v.y = ix;
        p = &((Sub8004DE88 *)arg0)[poly->unkC_3];
        v0.v.x = p->unk4;
        v0.v.y = p->unk0;
        p = &((Sub8004DE88 *)arg0)[poly->unkC_19];
        v1.v.x = p->unk4;
        v1.v.y = p->unk0;
        p = &((Sub8004DE88 *)arg0)[poly->unk10_3];
        v2.v.x = p->unk4;
        v2.v.y = p->unk0;
        if (poly->unk10_19 == 0xFFF) {
            return func_8006FF58(pt.w, v0.w, v1.w, v2.w);
        }
        p = &((Sub8004DE88 *)arg0)[poly->unk10_19];
        v3.v.x = p->unk4;
        v3.v.y = p->unk0;
        return func_8007003C(pt.w, v0.w, v1.w, v2.w, v3.w);

    case 2:
        pt.v.x = iy;
        pt.v.y = ix;
        p = &((Sub8004DE88 *)arg0)[poly->unkC_3];
        v0.v.x = p->unk2;
        v0.v.y = p->unk0;
        p = &((Sub8004DE88 *)arg0)[poly->unkC_19];
        v1.v.x = p->unk2;
        v1.v.y = p->unk0;
        p = &((Sub8004DE88 *)arg0)[poly->unk10_3];
        v2.v.x = p->unk2;
        v2.v.y = p->unk0;
        if (poly->unk10_19 == 0xFFF) {
            return func_8006FF58(pt.w, v0.w, v1.w, v2.w);
        }
        p = &((Sub8004DE88 *)arg0)[poly->unk10_19];
        v3.v.x = p->unk2;
        v3.v.y = p->unk0;
        return func_8007003C(pt.w, v0.w, v1.w, v2.w, v3.w);
    }
    return 0;
}

Obj80087BC8 *func_800705D8(Sub80087BC8 *arg0, Sub8004DE88 *arg1, s32 arg2) {
    Scr800705D8 *s;
    s32 d;

    s = (Scr800705D8 *)0x1F800000;
    func_8006E0C0(arg0, s);
    s->unk88 = 0x7FFFFFFF;
    s->unkAC = NULL;
    s->unk7C = D_80091228;
    for (s->unk80 = func_8006FB6C(s->unk0, D_801E8B70); s->unk80 != -1; s->unk80 = func_8006FB6C(NULL)) {
        s->unk8C = &D_801D0B68[s->unk80];
        func_8006FD6C(s, arg0);
        s->unk94 = &s->unk7C[s->unk8C->unk1E];
        s->unk9C = s->unk94->unk4;
        if (s->unk9C->unk0 < 0x10) {
            s->unk60[0] -= s->unk54[0];
            s->unk60[1] -= s->unk54[1];
            s->unk60[2] -= s->unk54[2];
            s->unkA0 = s->unk9C->unk64;
            s->unkA4 = s->unkA8 = s->unkA0 + s->unk9C->unk0;
            goto scan;
        }
        s->unkB0 = func_80070A58(s->unk9C, s->unk54, s->unk44);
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
                        && func_80070168(s->unk94->unk0, s->unkA0, s->unk54, &s->unk6C)) {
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
        func_8006FA30(&s->unk74, &s->unk6C, s->unk90->unk16);
        arg1->unk0 = s->unk90->unk10 + (s->unk6C.unk0 >> 2);
        arg1->unk2 = s->unk90->unk12 + (s->unk6C.unk2 >> 2);
        arg1->unk4 = s->unk90->unk14 + (s->unk6C.unk4 >> 2);
        D_801E8B74[0] = s->unkAC;
        D_801E8B78 = s->unk90;
        return (Obj80087BC8 *)D_801E8B74;
    }
    return NULL;
}

s32 func_80070A00(Obj80070A00 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    if (arg1 < 8 && arg2 < 8 && arg3 < 8) {
        return arg0->unk4[arg1] & arg0->unk24[arg2] & arg0->unk44[arg3];
    }
    return 0;
}

u32 func_80070A58(Obj8006D9DC *arg0, s32 *arg1, s32 *arg2) {
    Sub8006F4D8 *box;
    s32 x0;
    s32 y0;
    s32 z0;
    s32 x1;
    s32 y1;
    s32 z1;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 abs_dx;
    s32 abs_dy;
    s32 abs_dz;
    s32 err_x;
    s32 err_y;
    s32 err_z;
    s32 step_x;
    s32 step_y;
    s32 step_z;
    s32 max_d;
    s32 axis;
    s32 steps;
    s32 d;
    s32 delta;
    u32 result;

    box = (Sub8006F4D8 *)arg2;
    x0 = arg1[0] - box->unk0;
    x1 = arg1[3] - box->unk0;
    d = box->unk8 - box->unk0;
    if (d == 0) {
        x1 = 0;
        x0 = 0;
    } else {
        x0 = (x0 << 3) / d;
        x1 = (x1 << 3) / d;
    }

    y0 = arg1[1] - box->unk2;
    y1 = arg1[4] - box->unk2;
    d = box->unkA - box->unk2;
    if (d == 0) {
        y1 = 0;
        y0 = 0;
    } else {
        y0 = (y0 << 3) / d;
        y1 = (y1 << 3) / d;
    }

    z0 = arg1[2] - box->unk4;
    z1 = arg1[5] - box->unk4;
    d = box->unkC - box->unk4;
    if (d == 0) {
        z1 = 0;
        z0 = 0;
    } else {
        z0 = (z0 << 3) / d;
        z1 = (z1 << 3) / d;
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
    steps = max_d;
    if (max_d > 0) {
        switch (axis) {
            case 0:
                if (x0 < 0) {
                    delta = -x0;
                    x0 = 0;
                clip_x:
                    steps -= delta;
                    y0 += (dy * delta) / max_d;
                    z0 += (dz * delta) / max_d;
                } else if (x0 >= 8) {
                    delta = x0 - 7;
                    x0 = 7;
                    goto clip_x;
                }
                if (x1 < 0) {
                    steps += x1;
                } else if (x1 >= 8) {
                    steps -= x1 - 7;
                }
                break;

            case 1:
                if (y0 < 0) {
                    delta = -y0;
                    y0 = 0;
                clip_y:
                    steps -= delta;
                    x0 += (dx * delta) / max_d;
                    z0 += (dz * delta) / max_d;
                } else if (y0 >= 8) {
                    delta = y0 - 7;
                    y0 = 7;
                    goto clip_y;
                }
                if (y1 < 0) {
                    steps += y1;
                } else if (y1 >= 8) {
                    steps -= y1 - 7;
                }
                break;

            case 2:
                if (z0 < 0) {
                    delta = -z0;
                    z0 = 0;
                clip_z:
                    steps -= delta;
                    x0 += (dx * delta) / max_d;
                    y0 += (dy * delta) / max_d;
                } else if (z0 >= 8) {
                    delta = z0 - 7;
                    z0 = 7;
                    goto clip_z;
                }
                if (z1 < 0) {
                    steps += z1;
                } else if (z1 >= 8) {
                    steps -= z1 - 7;
                }
                break;
        }
    }

    result = 0;
    while (1) {
        result |= func_80070A00((Obj80070A00 *)arg0, x0, y0, z0);
        result |= func_80070A00((Obj80070A00 *)arg0, x0 + step_x, y0, z0);
        result |= func_80070A00((Obj80070A00 *)arg0, x0, y0 + step_y, z0);
        result |= func_80070A00((Obj80070A00 *)arg0, x0, y0, z0 + step_z);
        if (steps-- <= 0) {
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
    return result;
}

Elem8006DA98 *func_80070F30(Sub8006F4D8 *arg0, s32 arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4) {
    Elem8006DA98 *res;
    Elem8006DA98 *p;

    func_8006F4D8(arg0, arg1, arg3);
    if (arg3 != -1) {
        res = func_8006DA98(arg4);
        if (res != NULL) {
            if (arg2 != NULL) {
                *arg2 = res->unk14;
            }
            return res;
        }
    } else {
        p = (Elem8006DA98 *)D_801E8B74;
        while (p->unk0 != NULL) {
            if (!((p->unk0->unkE & 7) & arg4)) {
                return p;
            }
            p++;
        }
    }
    return NULL;
}

Elem8006DA98 *func_80071014(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6) {
    Sub8006F4D8 box;
    Sub8004DE88 vel;
    Sub8004DE88 out;
    Elem8006DA98 *res;

    box.unk0 = arg0->unk0 - arg1;
    box.unk8 = arg0->unk0 + arg1;
    box.unk4 = arg0->unk4 - arg1;
    box.unkC = arg0->unk4 + arg1;
    box.unk2 = arg0->unk2 - arg2;
    box.unkA = arg0->unk2;
    if (arg3 != NULL) {
        vel.unk0 = arg3->unk0 << 2;
        vel.unk2 = arg3->unk2 << 2;
        vel.unk4 = arg3->unk4 << 2;
        res = func_80070F30(&box, (s32)&vel, &out, arg5, arg6);
        arg4->unk0 = out.unk0 >= 0 ? (u32)(out.unk0 + 3) >> 2 : -((-out.unk0 + 3) >> 2);
        arg4->unk2 = out.unk2 >= 0 ? (u32)(out.unk2 + 3) >> 2 : -((-out.unk2 + 3) >> 2);
        arg4->unk4 = out.unk4 >= 0 ? (u32)(out.unk4 + 3) >> 2 : -((-out.unk4 + 3) >> 2);
    } else {
        res = func_80070F30(&box, 0, NULL, arg5, arg6);
    }
    return res;
}

void func_80071188(Obj80071188 *arg0, s16 *arg1, s16 *arg2) {
    s32 base;
    Elem80071188 *e;

    base = *arg0->unk8;
    e = (Elem80071188 *)((arg0->unk0->unkC[(arg0->unk0->unk0 >> 6) & 3] & 0x7FF8) + base);
    *arg1 = arg0->unk4->unk12 + ((s16)e->unk2 >> 2);
    e = (Elem80071188 *)((arg0->unk0->unkC[(arg0->unk0->unk0 >> 12) & 3] & 0x7FF8) + base);
    *arg2 = arg0->unk4->unk12 + ((s16)e->unk2 >> 2);
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80071220);

void func_80071244(Obj80071610 *arg0, s32 arg1, s32 arg2) {
    Obj80071244 *s = (Obj80071244 *)arg0;
    s32 unused[2];
    s32 t;
    u32 pt;

    t = -(s->unk10E * arg1 + s->unk110 * arg2 + s->unkA4) / s->unk10C;
    pt = (u16)arg2;
    pt |= arg1 << 16;
    if (t < s->unk112 || t > s->unk114) {
        return;
    }
    if (s->unkA8_0 == 1) {
        func_80071220(s->unkFC, s->unk100, pt, &s->unkD4);
        func_80071220(s->unk104, s->unkFC, pt, &s->unkD8);
        if (s->unkAC_19 == 0xFFF) {
            func_80071220(s->unk100, s->unk104, pt, &s->unkDC);
            if ((s->unkD4 >= 0 && s->unkD8 >= 0 && s->unkDC >= 0) ||
                (s->unkD4 <= 0 && s->unkD8 <= 0 && s->unkDC <= 0)) {
                goto hit;
            }
        } else {
            func_80071220(s->unk100, s->unk108, pt, &s->unkDC);
            func_80071220(s->unk108, s->unk104, pt, &s->unkE0);
            if ((s->unkD4 >= 0 && s->unkD8 >= 0 && s->unkDC >= 0 && s->unkE0 >= 0) ||
                (s->unkD4 <= 0 && s->unkD8 <= 0 && s->unkDC <= 0 && s->unkE0 <= 0)) {
                goto hit;
            }
        }
        return;
    }
hit:
    s->unk48->unkC.unk2 = s->unk90->unk12 + (t >> 2);
    s->unk48->unkC.unk0 = arg1;
    s->unk48->unkC.unk4 = arg2;
    s->unk48->unk4 = s->unk90;
    s->unk48->unk0 = s->unkB0;
    s->unk48->unk8 = s->unk94;
    s->unk48++;
}

void func_800714C4(Sub8004DE88 *arg0, Obj80071610 *arg1) {
    s32 x0;
    s32 z0;
    s32 x1;
    s32 z1;

    arg1->unkFC = arg1->unkC0[0]->unk4;
    arg1->unkFE = arg1->unkC0[0]->unk0;
    arg1->unk100 = arg1->unkC0[1]->unk4;
    arg1->unk102 = arg1->unkC0[1]->unk0;
    arg1->unk104 = arg1->unkC0[2]->unk4;
    arg1->unk106 = arg1->unkC0[2]->unk0;
    if (arg1->unkAC_19 != 0xFFF) {
        arg1->unk108 = arg1->unkC0[3]->unk4;
        arg1->unk10A = arg1->unkC0[3]->unk0;
    }
    arg1->unk10C = ((Obj8006F234 *)arg1)->unk9E[1];
    arg1->unk10E = ((Obj8006F234 *)arg1)->unk9E[0];
    arg1->unk110 = ((Obj8006F234 *)arg1)->unk9E[2];
    arg1->unk112 = arg1->unk60;
    arg1->unk114 = arg1->unk6C;
    x0 = arg1->unk5C;
    z0 = arg1->unk64;
    x1 = arg1->unk68;
    z1 = arg1->unk70;
    func_80071244(arg1, (s16)x0, (s16)z0);
    func_80071244(arg1, (s16)x1, (s16)z0);
    func_80071244(arg1, (s16)x0, (s16)z1);
    func_80071244(arg1, (s16)x1, (s16)z1);
}

void func_80071610(Obj80071610 *arg0) {
    Sub8004DE88 *base;

    base = arg0->unk94->unk0;
    arg0->unkC0[0] = &base[arg0->unkA8_3];
    arg0->unkC0[1] = &base[arg0->unkA8_19];
    arg0->unkC0[2] = &base[arg0->unkAC_3];
    if (arg0->unk9C & 1) {
        arg0->unkC0[3] = &base[arg0->unkAC_19];
    }
    if (func_8006EFFC(arg0->unk5C, arg0->unk68, arg0->unkC0[(arg0->unk9C >> 4) & 3]->unk0, arg0->unkC0[(arg0->unk9C >> 10) & 3]->unk0) != 0
        && func_8006EFFC(arg0->unk60, arg0->unk6C, arg0->unkC0[(arg0->unk9C >> 6) & 3]->unk2, arg0->unkC0[(arg0->unk9C >> 12) & 3]->unk2) != 0
        && func_8006EFFC(arg0->unk64, arg0->unk70, arg0->unkC0[(arg0->unk9C >> 8) & 3]->unk4, arg0->unkC0[(arg0->unk9C >> 14) & 3]->unk4) != 0) {
        func_800714C4(base, arg0);
    }
}

void func_80071768(Scr80071ADC *arg0) {
    do {
        if (arg0->unkBC & 1) {
            arg0->unkB8 = arg0->unkB0 + arg0->unk8C;
            if (arg0->unkB8 > arg0->unkB4) {
                arg0->unkB8 = arg0->unkB4;
            }
            do {
                if ((arg0->unk4C <= 0 || arg0->unkB0->unk4 > 0) &&
                    (arg0->unk4C >= 0 || arg0->unkB0->unk4 < 0)) {
                    arg0->unk9C = *arg0->unkB0;
                    func_80071610((Obj80071610 *)arg0);
                }
                arg0->unkB0++;
            } while (arg0->unkB0 < arg0->unkB8);
        } else {
            arg0->unkB0 += arg0->unk8C;
        }
        arg0->unkBC >>= 1;
    } while (arg0->unkB0 < arg0->unkB4);
}

void func_800718B4(Obj800718B4 *arg0) {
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

void func_80071904(Scr80071ADC *arg0, Sub8006F4D8 *arg1) {
    s32 rot;

    rot = (-arg0->unk90->unk16) & 3;
    arg0->unkEC.unk0 = (arg1->unk0 - arg0->unk90->unk10) << 2;
    arg0->unkEC.unk4 = (arg1->unk2 - arg0->unk90->unk12) << 2;
    arg0->unkEC.unk8 = (arg1->unk4 - arg0->unk90->unk14) << 2;
    func_8006FC88(&arg0->unkEC, (Vec8004C98C *)arg0->unk5C, rot);
    arg0->unkEC.unk0 = (arg1->unk8 - arg0->unk90->unk10) << 2;
    arg0->unkEC.unk4 = (arg1->unkA - arg0->unk90->unk12) << 2;
    arg0->unkEC.unk8 = (arg1->unkC - arg0->unk90->unk14) << 2;
    func_8006FC88(&arg0->unkEC, (Vec8004C98C *)arg0->unk68, rot);
    func_800718B4((Obj800718B4 *)arg0->unk5C);
    arg0->unkE4.unk0 = (arg0->unk90->unk18 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk1A - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk1C - arg0->unk90->unk14) << 2;
    func_8006FA30(&arg0->unkE4, &arg0->unk74, rot);
    arg0->unkE4.unk0 = (arg0->unk90->unk20 - arg0->unk90->unk10) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk22 - arg0->unk90->unk12) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk24 - arg0->unk90->unk14) << 2;
    func_8006FA30(&arg0->unkE4, &arg0->unk7C, rot);
    func_8006FB14((Obj8006FB14 *)&arg0->unk74);
}

s32 func_80071ADC(Sub8006F4D8 *arg0, s32 arg1) {
    Scr80071ADC *scr = (Scr80071ADC *)0x1F800000;

    func_8006DEF4(arg0, scr->unk0);
    scr->unk48 = D_801E8B74;
    scr->unk4C = arg1;
    scr->unk84 = D_80091228;
    for (scr->unk88 = func_8006FB6C(scr->unk0, D_801E8B70); scr->unk88 != -1; scr->unk88 = func_8006FB6C(NULL)) {
        scr->unk90 = &D_801D0B68[scr->unk88];
        if (func_8006EFFC(arg0->unk0, arg0->unk8, scr->unk90->unk18, scr->unk90->unk20)
            && func_8006EFFC(arg0->unk2, arg0->unkA, scr->unk90->unk1A, scr->unk90->unk22)
            && func_8006EFFC(arg0->unk4, arg0->unkC, scr->unk90->unk1C, scr->unk90->unk24)) {
            func_80071904(scr, arg0);
            scr->unk94 = &scr->unk84[scr->unk90->unk1E];
            scr->unk98 = scr->unk94->unk4;
            scr->unkBC = func_8006F7A0(scr->unk98->unk4, scr->unk5C[0] - scr->unk74.unk0,
                                       scr->unk68[0] - scr->unk74.unk0, scr->unk7C.unk0 - scr->unk74.unk0);
            scr->unkBC &= func_8006F7A0(scr->unk98->unk24, scr->unk5C[1] - scr->unk74.unk2,
                                        scr->unk68[1] - scr->unk74.unk2, scr->unk7C.unk2 - scr->unk74.unk2);
            scr->unkBC &= func_8006F7A0(scr->unk98->unk44, scr->unk5C[2] - scr->unk74.unk4,
                                        scr->unk68[2] - scr->unk74.unk4, scr->unk7C.unk4 - scr->unk74.unk4);
            if (scr->unkBC != 0) {
                scr->unkB0 = scr->unk98->unk64;
                scr->unkB4 = &scr->unkB0[scr->unk98->unk0];
                scr->unk8C = (scr->unk98->unk0 >> 5) + 1;
                func_80071768(scr);
            }
        }
    }
    *scr->unk48 = NULL;
    return scr->unk48 != D_801E8B74;
}

Elem80071DC4 *func_80071D4C(s32 arg0) {
    s32 bestDist;
    Elem8006D4BC *best;
    Elem8006D4BC *p;

    bestDist = 0x7FFFFFFF;
    best = NULL;
    p = (Elem8006D4BC *)D_801E8B74;
    while (p->unk0 != NULL) {
        if (!((p->unk0->unkE & 7) & arg0)) {
            if (p->unkE < bestDist) {
                bestDist = p->unkE;
                best = p;
            }
        }
        p++;
    }
    return (Elem80071DC4 *)best;
}

Elem80071DC4 *func_80071DC4(s32 arg0, s32 arg1) {
    Elem80071DC4 *p;
    Elem80071DC4 *q;

    if (func_80071ADC(arg0, 1) != 0) {
        p = func_80071D4C(arg1);
        q = p;
        return q != NULL ? p : NULL;
    }
    return NULL;
}

void func_80071E14(u8 *arg0, s32 arg1) {
    u8 *p;
    u8 *srcBase;
    u32 n;
    u32 *srcW;
    u32 *dstW;
    u8 *pSrc;
    Elem800730DC *pDst;
    Elem800730DC *elem;
    u16 *dataPtr;
    s32 i;
    s32 j;
    u32 w0;
    u32 w1;
    s32 b0;
    s32 b1;

    D_801E8B6C = 0;
    func_8006DA20();
    p = arg0;
    arg1 = (arg1 + 3) & ~3;
    n = (u32)(arg1 - 0x6800) >> 2;
    srcBase = p + 0x6800;
    srcW = (u32 *)srcBase + n;
    dstW = (u32 *)D_801D8B68 + n;
    while (n-- != 0) {
        *--dstW = *--srcW;
    }
    pSrc = p + 0x6800;
    pDst = (Elem800730DC *)D_801D8B68;
    n = 0x200;
    do {
        pSrc -= 0x34;
        pDst--;
        srcW = (u32 *)(pSrc + 0x34);
        dstW = (u32 *)((u8 *)pDst + 0x34);
        j = 0xD;
        do {
            *--dstW = *--srcW;
        } while (--j != 0);
    } while (--n != 0);

    elem = D_801D0B68;
    p = (u8 *)elem;
    dataPtr = (u16 *)D_801D8B68;
    for (i = 0; i < 0x200; elem++, i++) {
        p += 0x28;
        w0 = *(u32 *)p;
        p += 4;
        w1 = *(u32 *)p;
        p += 4;
        b0 = *p++;
        b1 = *p++;
        *(u32 *)((u8 *)elem + 0x30) = w0;
        *(u32 *)((u8 *)elem + 0x34) = w1;
        p += 0xE;
        if (elem->unk30_15) {
            elem->unk34_0 = (elem->unk34_0 * elem->unk34_0) >> 12;
        }
        elem->unk3C = b0;
        elem->unk3D = b1;
        if (elem->unk6 != -1 && elem->unk1E != -1) {
            elem->unk28 = dataPtr;
            dataPtr += elem->unk26 + elem->unkE;
            elem->unk16 = ((u16)elem->unk16 >> 10) & 3;
            if (b0 == 0) {
                elem->unk38 = NULL;
            } else {
                elem->unk38 = dataPtr;
                dataPtr += b0;
            }
            if (elem->unk30_9) {
                func_8006DC3C((Sub8004DE88 *)&elem->unk18, i);
            } else {
                func_8006DC3C((Sub8004DE88 *)elem, i);
            }
            D_801E8B6C = i + 1;
            elem->unk2C = NULL;
        } else {
            elem->unk6 = -1;
            elem->unk2C = NULL;
            elem->unk28 = NULL;
        }
    }
    D_801E8B70 = (D_801E8B6C + 0x1F) / 0x20;
    D_801E8B68 = (u8 *)(((u32)dataPtr + 3) & ~3);

    elem = D_801D0B68;
    i = 0x200;
    do {
        if (elem->unk6 != -1) {
            if (elem->unk3D != 0xFF) {
                D_8019F51C->unk60[elem->unk3D](elem);
            }
            if (elem->unk30_9) {
                elem->unk0 = elem->unk18;
                elem->unk2 = elem->unk1A;
                elem->unk4 = elem->unk1C;
                elem->unk8 = elem->unk20;
                elem->unkA = elem->unk22;
                elem->unkC = elem->unk24;
            }
        }
        elem++;
    } while (--i != 0);
}

Sub80072120 *func_80072120(s32 arg0) {
    u8 unused[0x90];
    u8 **heap;
    Sub80072120 *ret;

    heap = &D_801E8B68;
    ret = (Sub80072120 *)*heap;
    *heap += (arg0 + 0x13) & ~3;
    ret->unk0 = 0;
    ret->unk4 = 0;
    ret->unk8 = D_80039C78;
    return ret;
}

void func_80072180(Obj80072180 *arg0) {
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

s32 func_800722B4(Elem800730DC *arg0, Sub8006F4D8 *arg1, s32 arg2, s32 arg3) {
    Obj8006F4D8 *scr = (Obj8006F4D8 *)0x1F800000;

    if (func_8006EFFC(arg1->unk0, arg1->unk8, arg0->unk18, arg0->unk20)
        && func_8006EFFC(arg1->unk2, arg1->unkA, arg0->unk1A, arg0->unk22)
        && func_8006EFFC(arg1->unk4, arg1->unkC, arg0->unk1C, arg0->unk24)) {
        scr->unk48 = D_801E8B74;
        scr->unk4C = arg3;
        scr->unk84 = D_80091228;
        scr->unk90 = arg0;
        if (arg2 == 0) {
            scr->unk60 = NULL;
        } else {
            scr->unk60 = scr->unk58;
        }
        func_8006F83C(scr, arg1, arg2);
        scr->unk94 = &scr->unk84[scr->unk90->unk1E];
        scr->unk98 = scr->unk94->unk4;
        scr->unkBC = func_8006F7A0(scr->unk98->unk4, scr->unk64.unk0 - scr->unk74.unk0,
                                   scr->unk6C.unk0 - scr->unk74.unk0, scr->unk7C.unk0 - scr->unk74.unk0);
        scr->unkBC &= func_8006F7A0(scr->unk98->unk24, scr->unk64.unk2 - scr->unk74.unk2,
                                    scr->unk6C.unk2 - scr->unk74.unk2, scr->unk7C.unk2 - scr->unk74.unk2);
        scr->unkBC &= func_8006F7A0(scr->unk98->unk44, scr->unk64.unk4 - scr->unk74.unk4,
                                    scr->unk6C.unk4 - scr->unk74.unk4, scr->unk7C.unk4 - scr->unk74.unk4);
        if (scr->unkBC != 0) {
            scr->unkB0 = scr->unk98->unk64;
            scr->unkB4 = &scr->unkB0[scr->unk98->unk0];
            scr->unk8C = (scr->unk98->unk0 >> 5) + 1;
            func_8006F08C(scr);
        }
        *scr->unk48 = NULL;
        return scr->unk48 != D_801E8B74;
    }
    return 0;
}

void func_80072548(Obj80072548 *arg0) {
    Sub8004DE88 sp10;
    Sub8004DE88 sp18;
    Sub8004CF7C sp20;
    Sub8004CF7C sp30;
    Sub8006F4D8 sp40;
    Sub8004DE88 sp50;
    Sub8004DE88 sp58;
    s32 idx;
    Sub80072120 *parent;
    Elem80072548 *p;
    s32 i;

    idx = arg0 - (Obj80072548 *)D_801D0B68;
    parent = arg0->unk2C;
    func_8006DD00(&arg0->unk0, idx);

    sp10 = arg0->unk10;
    sp18 = sp10;
    sp18.unk0 += parent->unk8.unk0;
    sp18.unk2 += parent->unk8.unk2;
    sp18.unk4 += parent->unk8.unk4;

    sp20 = arg0->unk18;
    sp30 = sp20;
    sp30.unk0.unk0 += parent->unk8.unk0;
    sp30.unk8.unk0 += parent->unk8.unk0;
    sp30.unk0.unk2 += parent->unk8.unk2;
    sp30.unk8.unk2 += parent->unk8.unk2;
    sp30.unk0.unk4 += parent->unk8.unk4;
    sp30.unk8.unk4 += parent->unk8.unk4;

    p = (Elem80072548 *)D_801A26B8;
    i = 0x10;
    do {
        if (p->unk0 != NULL && p->unk28 != 0 && !(p->unk0->unk14 & 4)) {
            sp40.unk0 = p->unk8.unk0 - p->unk28;
            sp40.unk8 = p->unk8.unk0 + p->unk28;
            sp40.unk4 = p->unk8.unk4 - p->unk28;
            sp40.unkC = p->unk8.unk4 + p->unk28;
            sp40.unk2 = p->unk8.unk2 - p->unk2A;
            sp40.unkA = p->unk8.unk2 + 0x18;

            arg0->unk10 = sp10;
            arg0->unk18 = sp20;
            if (func_800722B4((Elem800730DC *)arg0, &sp40, 0, 0) != 0) {
hit:
                sp58 = parent->unk8;
                func_800749A0((Obj8007618C *)p, &p->unk8, &sp50, &sp58);
                p->unk8.unk0 = sp50.unk0;
                p->unk8.unk2 = sp50.unk2;
                p->unk8.unk4 = sp50.unk4;
            } else {
                arg0->unk10 = sp18;
                arg0->unk18 = sp30;
                if (func_800722B4((Elem800730DC *)arg0, &sp40, 0, 0) != 0) {
                    goto hit;
                }
            }
        }
        p++;
    } while (--i != 0);

    arg0->unk10 = sp18;
    arg0->unk18 = sp30;
    arg0->unk0.unk0 += parent->unk8.unk0;
    arg0->unk0.unk2 += parent->unk8.unk2;
    arg0->unk0.unk4 += parent->unk8.unk4;
    arg0->unk8.unk0 += parent->unk8.unk0;
    arg0->unk8.unk2 += parent->unk8.unk2;
    arg0->unk8.unk4 += parent->unk8.unk4;
    func_8006DC3C(&arg0->unk0, idx);
}

s32 func_80072A00(Obj80072548 *arg0) {
    Sub8004DE88 sp10;
    Sub8004DE88 sp18;
    Sub8004CF7C sp20;
    Sub8004CF7C sp30;
    Elem80072A00 sp40[16];
    Sub8006F4D8 sp100;
    Sub8004DE88 sp110;
    Sub8004DE88 sp118;
    s32 absY;
    s32 idx;
    Sub80072120 *parent;
    Elem80072548 *p;
    Elem80072A00 *dst;
    s32 i;
    s32 ret;
    s32 absX;
    s16 yPad;
    s16 yOff;
    s16 dy;

    idx = arg0 - (Obj80072548 *)D_801D0B68;
    parent = arg0->unk2C;
    func_8006DD00(&arg0->unk0, idx);

    sp10 = arg0->unk10;
    sp18 = sp10;
    sp18.unk0 += parent->unk8.unk0;
    sp18.unk2 += parent->unk8.unk2;
    sp18.unk4 += parent->unk8.unk4;

    sp20 = arg0->unk18;
    sp30 = sp20;
    sp30.unk0.unk0 += parent->unk8.unk0;
    sp30.unk8.unk0 += parent->unk8.unk0;
    sp30.unk0.unk2 += parent->unk8.unk2;
    sp30.unk8.unk2 += parent->unk8.unk2;
    sp30.unk0.unk4 += parent->unk8.unk4;
    sp30.unk8.unk4 += parent->unk8.unk4;

    ret = 1;
    yOff = 0;
    absX = abs(parent->unk8.unk0);
    dy = parent->unk8.unk2;
    absY = abs(dy);
    if (dy >= -15) {
        yPad = dy + 0x10;
    } else {
        yPad = 0x10;
        yOff = (dy >> 1) - 8;
    }

    dst = sp40;
    p = (Elem80072548 *)D_801A26B8;
    i = 0x10;
    do {
        if (p->unk0 != NULL && p->unk28 != 0 && !(p->unk0->unk14 & 4)) {
            sp100.unk0 = p->unk8.unk0 - p->unk28;
            sp100.unk8 = p->unk8.unk0 + p->unk28;
            sp100.unk4 = p->unk8.unk4 - p->unk28;
            sp100.unkC = p->unk8.unk4 + p->unk28;
            sp100.unk2 = p->unk8.unk2 - p->unk2A - 0x32;
            sp100.unkA = p->unk8.unk2 + yOff;

            arg0->unk10 = sp18;
            arg0->unk18 = sp30;
            if (func_800722B4((Elem800730DC *)arg0, &sp100, 0, 0) != 0) {
                s32 hit;

                sp118 = parent->unk8;
                p->unk2A += 0x32;
                hit = func_800749A0((Obj8007618C *)p, &p->unk8, &dst->unk4, &sp118);
                p->unk2A -= 0x32;
                if (hit != 0) {
                    if (abs(sp118.unk0) * 2 < absX
                        || abs(sp118.unk2) * 2 < absY
                        || abs(sp118.unk4) * 2 < absX) {
fail:
                        ret = 0;
                        arg0->unk10 = sp10;
                        arg0->unk18 = sp20;
                        goto done;
                    }
                    if ((parent->unk8.unk2 > 0 && sp118.unk2 < 0)
                        || (parent->unk8.unk2 < 0 && sp118.unk2 > 0)) {
                        goto fail;
                    }
                }
                dst->unk0 = p;
                dst++;
            } else {
                arg0->unk10 = sp10;
                arg0->unk18 = sp20;
                sp100.unkA += yPad;
                if (func_800722B4((Elem800730DC *)arg0, &sp100, 0, 0) != 0) {
                    sp118 = parent->unk8;
                    func_800749A0((Obj8007618C *)p, &p->unk8, &dst->unk4, &sp118);
                    dst->unk0 = p;
                    dst++;
                }
            }
        }
        p++;
    } while (--i != 0);

    dst->unk0 = NULL;
    dst = sp40;
    while (dst->unk0 != NULL) {
        Elem80072548 *q = dst->unk0;

        q->unk8.unk0 = dst->unk4.unk0;
        q->unk8.unk2 = dst->unk4.unk2;
        q->unk8.unk4 = dst->unk4.unk4;
        dst++;
    }

    arg0->unk10 = sp18;
    arg0->unk18 = sp30;
    arg0->unk0.unk0 += parent->unk8.unk0;
    arg0->unk0.unk2 += parent->unk8.unk2;
    arg0->unk0.unk4 += parent->unk8.unk4;
    arg0->unk8.unk0 += parent->unk8.unk0;
    arg0->unk8.unk2 += parent->unk8.unk2;
    arg0->unk8.unk4 += parent->unk8.unk4;
done:
    func_8006DC3C(&arg0->unk0, idx);
    return ret;
}

void func_800730DC(void) {
    Elem800730DC *p;
    s32 i;

    p = D_801D0B68;
    i = D_801E8B6C;
    do {
        p->unk2C = NULL;
        i--;
        p++;
    } while (i != 0);
}

void func_80073104(void) {
    Elem800730DC *p;
    s32 i;

    i = D_801E8B6C;
    p = D_801D0B68;
    do {
        if (p->unk2C != NULL && p->unk2C->unk0 != NULL) {
            p->unk2C->unk0(p);
        }
        i--;
        p++;
    } while (i != 0);
}

void func_80073170(void) {
    Obj80073170 *obj;
    Elem800736AC *p;
    Elem800736AC **list;
    u16 *count;
    s32 i;

    obj = (Obj80073170 *)D_80198B08;
    p = obj->unk0;
    list = obj->unk6800;
    i = 0x200;
    D_8019F508 = 0;
    do {
        if (p->unk6 != -1 && !(p->unk1C & 0x4000)) {
            count = &((Obj80073170 *)D_80198B08)->unk6A00;
            (*count)++;
            *list++ = p;
        }
        p++;
    } while (--i != 0);
}

void func_800731E8(u16 *arg0) {
    Elem800731E8 *dst;
    Ent8006131C *ent;
    u16 *src;
    s32 i;
    u16 *p;
    s32 j;

    dst = (Elem800731E8 *)D_80198B08;
    i = 0x200;
    src = arg0;
    do {
        dst->unk0 = *(Sub8004DE88 *)src;
        src += 4;
        dst->unk8 = *(Sub8004DE88 *)src;
        src += 4;
        p = dst->unk22;
        j = 8;
        do {
            *p++ = *src++;
        } while (--j != 0);
        dst->unk18 = 0;
        dst->unk19 = 0;
        dst->unk1A = 0;
        dst->unk10 = 0;
        dst->unk14 = NULL;
        if (dst->unk0.unk6 != -1) {
            ent = &D_80198808[dst->unk0.unk6];
            dst->unk1C = ent->unk0.unk0;
            dst->unk1E = ent->unk0.unk2;
            dst->unk20 = ent->unk0.unk4;
            if (D_8019F51C->unkA0[dst->unk0.unk6] != NULL) {
                D_8019F51C->unkA0[dst->unk0.unk6]((Elem800736AC *)dst);
            }
        } else {
            dst->unk1C = 0xC000;
        }
        dst++;
    } while (--i != 0);
    func_80073170();
}

void func_8007334C(s32 *arg0) {
    Ent8006131C *dst;
    s32 count;
    u16 *src;
    u16 *p;
    s32 i;

    dst = D_80198808;
    count = *arg0++;
    src = (u16 *)arg0;
    for (count--; count != -1; count--) {
        dst->unk0.unk0 = *src++;
        dst->unk0.unk2 = *src++;
        dst->unk0.unk4 = *src++;
        dst->unk6 = *src++;
        i = 8;
        p = dst->unk8;
        do {
            *p++ = *src++;
        } while (--i != 0);
        dst++;
    }
}

s32 func_800733D8(Elem80074728 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj80073598 **list;
    Obj80073598 *p;
    Obj80073598 *found;
    Sub8004DE88 saved1;
    Sub8004DE88 saved4;
    s32 i;

    found = NULL;
    list = D_8019F308;
    saved1 = *(Sub8004DE88 *)arg1;
    saved4 = *(Sub8004DE88 *)arg4;
    i = (s16)D_8019F508;
    while (--i != -1) {
        p = *list++;
        if ((Elem80074728 *)p != arg0 && func_80012794(arg1, arg2, arg3, arg4, &p->unk0, p->unk1E, p->unk20) != 0) {
            if (arg4 == 0) {
                return (s32)p;
            }
            if (p->unk1C & 0x2000) {
                *(Sub8004DE88 *)arg1 = saved1;
                *(Sub8004DE88 *)arg4 = saved4;
            } else {
                saved1 = *(Sub8004DE88 *)arg1;
                saved4 = *(Sub8004DE88 *)arg4;
            }
            found = p;
        }
    }
    return (s32)found;
}

s32 func_80073598(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    Obj80073598 **list;
    Obj80073598 *p;
    s32 i;

    list = D_8019F308;
    i = (s16)D_8019F508;
    for (i--; i != -1; i--) {
        p = *list++;
        if ((s32)p != arg0 && func_80012E5C(arg1, arg2, arg3, &p->unk0, p->unk1E, p->unk20) != 0) {
            return (s32)p;
        }
    }
    return 0;
}

Sub80073674 *func_80073674(s32 arg0) {
    u8 unused[0x28];
    u8 **heap;
    Sub80073674 *ret;

    heap = &D_801E8B68;
    ret = (Sub80073674 *)*heap;
    *heap += (arg0 + 0xB) & ~3;
    ret->unk0 = 0;
    ret->unk4 = 0;
    return ret;
}

void func_800736AC(void) {
    Elem800736AC *p;
    s32 i;

    i = 0x200;
    p = D_80198B08;
    do {
        if (p->unk14 != NULL && p->unk14->unk0 != NULL) {
            p->unk14->unk0(p);
        }
        i--;
        p++;
    } while (i != 0);
}

s32 func_80073714(Obj80078CFC *arg0, s32 arg1) {
    Obj80078CFC *p;
    Obj80078CFC *q;
    Obj80078CFC *best_target;
    s32 best_score;
    s32 best_dist;
    s32 team;
    s32 i;
    s32 j;
    s32 dx;
    s32 dz;
    s32 dist;
    s32 ally_count;
    s32 target_count;
    s32 score;

    p = (Obj80078CFC *)D_801A26B8;
    best_target = NULL;
    i = 0x10;
    best_dist = 10000;
    best_score = 0x7FFFFFFF;
    arg1 >>= 2;
    team = arg0->unk36 & 7;

    do {
        if (p->unk0 != NULL && (p->unk36 & 7) != team && (p != (Obj80078CFC *)D_801A26B8 || !(D_8019F524 & 0x400))) {
            dx = (p->unk8 - arg0->unk8) >> 1;
            dz = (p->unkC - arg0->unkC) >> 1;
            dist = SquareRoot0(dx * dx + dz * dz);
            if (dist < arg1) {
                ally_count = 0;
                target_count = 1;
                j = 0x10;
                q = (Obj80078CFC *)D_801A26B8;
                do {
                    if (q->unk0 != NULL && (q->unk36 & 7) == team) {
                        ally_count++;
                        if (q != arg0 && q->unk48 == p) {
                            target_count++;
                        }
                    }
                    q++;
                } while (--j != 0);
                if (ally_count >= 2) {
                    score = (dist * target_count) / ally_count;
                } else {
                    score = dist;
                }
                if (score < best_score) {
                    best_score = score;
                    best_dist = dist;
                    best_target = p;
                }
            }
        }
        p++;
    } while (--i != 0);
    arg0->unk48 = best_target;
    if (best_target == NULL) {
        return -1;
    }
    return best_dist << 2;
}

u16 func_80073904(void) {
    return func_8001628C();
}

s32 func_80073924(s32 arg0) {
    return (func_8001628C() & 0xFFFF) - (arg0 & 0xFFFF);
}

void func_80073958(void) {
    Obj80078CFC *p;
    s32 i;

    p = D_801A2828;
    for (i = 0xF; i != 0; i--) {
        p->unk4C = 0;
        p->unk50 = NULL;
        p->unk54 = NULL;
        p->unk58 = NULL;
        p->unk5C = NULL;
        p++;
    }
}

void func_8007398C(s32 arg0) {
    D_801A5DCC = arg0;
}

void func_8007399C(s32 arg0) {
    D_801A5DD0.unk0 = arg0;
}

void func_800739AC(u8 *arg0) {
    u16 count;
    Elem800739AC *p;
    Sub800739AC *src;
    s32 len;
    s32 rem;

    p = D_8019F564.unk0;
    count = *(s32 *)arg0;
    arg0 += 4;
    while (count-- != 0) {
        len = *(s32 *)arg0;
        src = (Sub800739AC *)(arg0 + 4);
        arg0 += len + 4;
        rem = len - 0x24;
        func_800154D8(p->unk4, src->unk0, 9);
        if (rem != 0) {
            func_8002A480(D_801A5DB8, src->unk24, rem);
            p->unk28 = D_8019F564.unk6854;
            p->unk0 = src->unk28 >> 2;
            p->unk2 = src->unk2A >> 2;
            D_8019F564.unk6854 += (rem + 3) >> 2;
        } else {
            p->unk28 = NULL;
            p->unk0 = 0;
            p->unk2 = 0;
        }
        p++;
    }
}

void func_80073AD8(Obj80073AD8 *arg0, s32 *arg1, s32 arg2) {
    Ptr80073AD8 *ptr;
    s32 len;

    len = *arg1;
    func_8002A480(D_801A5DB8, arg1 + 1, len);
    ptr = (Ptr80073AD8 *)&D_801A5DB8;
    arg0->unk28 = (Sub80073AD8 *)ptr->unk0;
    arg0->unk0 = arg0->unk28->unk4 >> 2;
    arg0->unk2 = arg0->unk28->unk6 >> 2;
    arg0->unk4 = arg2;
    ptr->unk0 += (len + 3) >> 2;
}

void func_80073B74(u16 *arg0) {
    Elem80073B74 *p;
    u16 *q;
    s32 i;
    s32 j;

    p = D_8019FAB8;
    for (i = 0x100; i != 0; i--) {
        p->unk0 = 0;
        q = p->unk4;
        for (j = 0x14; j != 0; j--) {
            *q++ = *arg0++;
        }
        p->unk2 = p->unk4[11];
        p++;
    }
}

void func_80073BC8(void) {
    func_80015538(D_801A26B8, 0, 0x5C0);
    D_801A5DB8 = D_801A26B8;
    D_801A5DB8 = D_801A5DB8 + 0x5C0;
    D_801A5DC4 = 0;
    func_8007398C(0);
    D_801A5DC8 = 0;
    func_8007399C(0);
}

s32 func_80073C2C(Obj8007618C *arg0, Sub8004DE88 *arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, Obj80073C2C *arg11) {
    Sub8004DE88 sp10;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 distXZ;

    if (arg0 == NULL || arg0->unk0 == NULL) {
        return 0;
    }
    if ((arg0->unk36 & 7) == (arg5 & 7)) {
        return 0;
    }
    if (!(D_801A5DD8[arg0->unk10.unk6 >> 5] & (1 << (arg0->unk10.unk6 & 0x1F)))) {
        return 0;
    }
    if ((arg0->unk38 & arg4) && rand() < 0x4000) {
        return 0;
    }
    arg11->unk10 = arg0->unk8.unk0;
    arg11->unk14 = arg0->unk8.unk4;
    arg11->unk12 = arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1);
    dx = arg11->unk10 - arg1->unk0;
    dy = arg11->unk12 - arg1->unk2;
    dz = arg11->unk14 - arg1->unk4;
    if (dx > arg6 || dx < -arg6 || dy > arg6 || dy < -arg6 || dz > arg6 || dz < -arg6) {
        return 0;
    }
    distXZ = dx * dx + dz * dz;
    if (distXZ <= arg6 * arg6) {
        arg11->unk0 = arg0;
        arg11->unk4 = SquareRoot0(distXZ + dy * dy);
        arg11->unk16 = 1;
        func_80014AE4(dx, dy, dz, &sp10);
        sp10.unk0 = (sp10.unk0 - arg3) & 0xFFF;
        if (sp10.unk0 >= 0x800) {
            sp10.unk0 -= 0x1000;
        }
        if (sp10.unk0 >= arg7 && sp10.unk0 <= arg8) {
            sp10.unk2 = (sp10.unk2 - arg2) & 0xFFF;
            if (sp10.unk2 >= 0x800) {
                sp10.unk2 -= 0x1000;
            }
            if (sp10.unk2 >= arg9 && sp10.unk2 <= arg10) {
                arg11->unk16 |= 2;
            }
        }
        arg11->unk18 = sp10;
        return 1;
    }
    return 0;
}

s32 func_80073F38(Sub8004DE88 *arg0, s16 arg1, s16 arg2, u16 arg3, s32 arg4, s32 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, Elem80073F38 *arg10) {
    Sub8004DE88 sp10;
    Obj80078CFC *p;
    s32 i;
    s32 count;
    s32 maxDistSq;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 distXZ;

    p = (Obj80078CFC *)D_801A26B8;
    count = 0;
    arg3 |= 0x10;
    arg4 &= 7;
    maxDistSq = arg5 * arg5;
    for (i = 16; i != 0; i--, p++) {
        if (p->unk0 == NULL) {
            continue;
        }
        if ((p->unk36 & 7) == arg4) {
            continue;
        }
        if ((u16)p->unk38 & arg3) {
            continue;
        }
        if (!(D_801A5DD8[p->unk10.unk6 >> 5] & (1 << (p->unk10.unk6 & 0x1F)))) {
            continue;
        }
        arg10->unk10 = p->unk8;
        arg10->unk14 = p->unkC;
        arg10->unk12 = p->unkA - (p->unk6C >> 1);
        dx = arg10->unk10 - arg0->unk0;
        dy = arg10->unk12 - arg0->unk2;
        dz = arg10->unk14 - arg0->unk4;
        if (dx > arg5 || dx < -arg5 || dy > arg5 || dy < -arg5 || dz > arg5 || dz < -arg5) {
            continue;
        }
        distXZ = dx * dx + dz * dz;
        if (distXZ <= maxDistSq) {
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
    return count;
}

Sub8004DE88 *func_80074280(Obj8007618C *arg0) {
    if ((s32 *)arg0 >= D_801A26B8 && (s32 *)arg0 <= &D_801A26B8[0x564]) {
        return &arg0->unk8;
    }
    if ((Elem800736AC *)arg0 >= D_80198B08 && (Elem800736AC *)arg0 <= &D_80198B08[0x1FF]) {
        return (Sub8004DE88 *)arg0;
    }
    return NULL;
}

s32 func_800742DC(Obj8007618C *arg0, Sub8004DE88 *arg1) {
    if ((s32 *)arg0 >= D_801A26B8 && (s32 *)arg0 <= &D_801A26B8[0x564]) {
        if (arg0->unk0 == NULL) {
            return 0;
        }
        *arg1 = arg0->unk8;
        arg1->unk2 -= arg0->unk64.unk8 >> 1;
        return 1;
    }
    if ((Elem800736AC *)arg0 >= D_80198B08 && (Elem800736AC *)arg0 <= &D_80198B08[0x1FF]) {
        *arg1 = *(Sub8004DE88 *)arg0;
        return 1;
    }
    return 0;
}

s32 func_800743A0(void *arg0, void *arg1, s32 arg2) {
    Obj800743A0 *p0;
    Obj800743A0 *p1;
    s32 s0;
    s32 s1;

    p0 = arg0;
    p1 = arg1;
    if (p1->unk0 == 0) {
        return p0->unk0 != 0 ? -1 : 0;
    }
    if (p0->unk0 == 0) {
        return 1;
    }
    s1 = ((abs(p1->unk18) << 1) + (abs(p1->unk1A) << 2) + (p1->unk4 >> 6)) << 4;
    if (p1->unk16 & 2) {
        s1 >>= 2;
    }
    if (p1->unk0 == arg2) {
        s1 >>= 1;
    }
    s0 = ((abs(p0->unk18) << 1) + (abs(p0->unk1A) << 2) + (p0->unk4 >> 6)) << 4;
    if (p0->unk16 & 2) {
        s0 >>= 2;
    }
    if (p0->unk0 == arg2) {
        s0 >>= 1;
    }
    return s0 - s1;
}

s32 func_8007449C(void *arg0, void *arg1, Obj8007449C *arg2) {
    Obj800743A0 *p0;
    Obj800743A0 *p1;
    s32 s0;
    s32 s1;

    p0 = arg0;
    p1 = arg1;
    if (p1->unk0 == 0) {
        return p0->unk0 != 0 ? -1 : 0;
    }
    if (p0->unk0 == 0) {
        return 1;
    }
    s1 = ((abs(p1->unk18) << 1) + (abs(p1->unk1A) << 2) + (p1->unk4 >> 8)) << 4;
    if (p1->unk16 & 2) {
        s1 >>= 2;
    }
    if (p1->unk0 == arg2->unk0) {
        if (arg2->unk4 != 0) {
            return 1;
        }
        s1 -= s1 >> 2;
    }
    s0 = ((abs(p0->unk18) << 1) + (abs(p0->unk1A) << 2) + (p0->unk4 >> 6)) << 4;
    if (p0->unk16 & 2) {
        s0 >>= 2;
    }
    if (p0->unk0 == arg2->unk0) {
        if (arg2->unk4 != 0) {
            return -1;
        }
        s0 -= s0 >> 2;
    }
    return s0 - s1;
}

s32 func_800745D0(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...) {
    return func_80055A24(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, arg1, arg2, arg3, arg4, &arg4 + 1);
}

Elem80074728 *func_80074620(Elem80074728 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Elem80074728 *p;
    Elem80074728 *q;
    Elem80074728 *found;
    s32 i;

    p = (Elem80074728 *)D_801A26B8;
    found = NULL;
    i = 0x10;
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

s32 func_80074728(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    Elem80074728 *p;
    s32 i;

    p = (Elem80074728 *)D_801A26B8;
    for (i = 0x10; i != 0; i--) {
        if (p->unk0 != 0 && (s32)p != arg0 && !(p->unk32 & 4)
            && func_80012E5C(arg1, arg2, arg3, &p->unk8, p->unk6A, p->unk6C) != 0) {
            return (s32)p;
        }
        p++;
    }
    return 0;
}

Obj800749A0 *func_80074800(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3) {
    Sub8006F4D8 box;
    Sub8004DE88 vel;
    Sub8004DE88 out;
    Obj800749A0 *res;

    box.unk0 = arg1->unk0 - (arg0->unk28 >> D_801A5DC8);
    box.unk8 = arg1->unk0 + (arg0->unk28 >> D_801A5DC8);
    box.unk4 = arg1->unk4 - (arg0->unk28 >> D_801A5DC8);
    box.unkC = arg1->unk4 + (arg0->unk28 >> D_801A5DC8);
    box.unk2 = arg1->unk2 - arg0->unk2A;
    box.unkA = arg1->unk2;
    if (arg2 != NULL) {
        vel.unk0 = arg2->unk0 << 2;
        vel.unk2 = arg2->unk2 << 2;
        vel.unk4 = arg2->unk4 << 2;
        res = (Obj800749A0 *)func_80070F30(&box, (s32)&vel, &out, arg3, arg0->unk3A);
        if (res != NULL) {
            arg2->unk0 = out.unk0 >= 0 ? (u32)(out.unk0 + 3) >> 2 : -((-out.unk0 + 3) >> 2);
            arg2->unk2 = out.unk2 >= 0 ? (u32)(out.unk2 + 3) >> 2 : -((-out.unk2 + 3) >> 2);
            arg2->unk4 = out.unk4 >= 0 ? (u32)(out.unk4 + 3) >> 2 : -((-out.unk4 + 3) >> 2);
        }
    } else {
        res = (Obj800749A0 *)func_80070F30(&box, 0, NULL, arg3, arg0->unk3A);
    }
    return res;
}

s32 func_800749A0(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
    Sub8004DE88 prev;
    Sub8004DE88 pos;
    Sub8004DE88 *pp;
    Elem800736AC *obj;
    Obj800749A0 *hit;
    s32 *target;
    s32 found;
    s32 r;
    s32 i;

    found = 0;
    i = 6;
    pp = &pos;
    target = &D_801A5DD0.unk0;
    do {
        prev = *arg3;
        arg2->unk0 = arg1->unk0 + prev.unk0;
        arg2->unk2 = arg1->unk2 + prev.unk2;
        arg2->unk4 = arg1->unk4 + prev.unk4;
        hit = func_80074800(arg0, arg2, arg3, 0);
        if (hit == NULL) {
            pos.unk0 = arg1->unk0 + arg3->unk0;
            pos.unk2 = arg1->unk2 + arg3->unk2;
            pos.unk4 = arg1->unk4 + arg3->unk4;
            obj = (Elem800736AC *)func_800733D8(NULL, (s32)pp, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (obj != NULL) {
                if (obj->unk1C & 0x2000) {
                    if (obj->unk14 != NULL && obj->unk14->unk4 != NULL) {
                        obj->unk14->unk4(obj, &D_8008E518, arg3, pp, D_8008E51A);
                    }
                } else {
                    found = (s32)obj;
                }
            }
            r = (s32)func_80074620((Elem80074728 *)arg0, (s32)&pos, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (r != 0) {
                found = r;
            }
            if (obj == NULL && r == 0) {
                return found;
            }
            if (D_801A5DCC == 1) {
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
                    ((void (*)(Obj8007618C *, s32))arg0->unk54)(arg0, 7);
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

s32 func_80074CA0(Obj8007618C *arg0, Sub8004F1D4 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
    Sub8004DE88 saved;
    Sub8004DE88 pos;
    Obj8007618C *ret;
    Obj8007618C *hit;
    Obj8007618C *other;
    Obj800736CC *obj;
    Sub800736CC *cb;
    s32 i;

    ret = NULL;
    for (i = 6; i != 0; i--) {
        saved = *arg3;
        arg2->unk0 = arg1->unk0 + saved.unk0;
        arg2->unk2 = arg1->unk2 + saved.unk2;
        arg2->unk4 = arg1->unk4 + saved.unk4;
        hit = func_80074800(arg0, arg2, arg3, 0);
        if (hit == NULL) {
            pos.unk0 = arg1->unk0 + arg3->unk0;
            pos.unk2 = arg1->unk2 + arg3->unk2;
            pos.unk4 = arg1->unk4 + arg3->unk4;
            obj = func_800733D8(NULL, &pos.unk0, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (obj != NULL) {
                if (obj->unk1C & 0x2000) {
                    cb = obj->unk14;
                    if (cb != NULL && cb->unk4 != NULL) {
                        cb->unk4(obj, &D_8008E520, arg3, &pos, D_8008E522);
                    }
                } else {
                    ret = (Obj8007618C *)obj;
                }
            }
            other = func_80074620(arg0, &pos.unk0, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (other != NULL) {
                ret = other;
            }
            if (obj == NULL && other == NULL) {
                return (s32)ret;
            }
            if (D_801A5DCC == 1) {
                *arg3 = D_80039C78;
                return (s32)ret;
            }
            if (saved.unk0 == arg3->unk0 && saved.unk2 == arg3->unk2 && saved.unk4 == arg3->unk4) {
                break;
            }
        } else {
            ret = hit;
            if (D_801A5DD0.unk0 != 0 && ((ret->unk0->unkC & 7) == 2 || (ret->unk0->unkC & 7) == 3)) {
                D_801A5DD0.unk4 = ret;
                if (arg0->unk54 != NULL) {
                    ((void (*)(Obj8007618C *, s32))arg0->unk54)(arg0, 7);
                }
            }
        }
    }
    arg3->unk0 = arg3->unk4 = 0;
    arg2->unk0 = arg1->unk0;
    arg2->unk2 = arg1->unk2 + arg3->unk2;
    arg2->unk4 = arg1->unk4;
    return (s32)ret;
}

s32 func_80074FA4(Obj8007618C *arg0, Sub8004DE88 *arg1) {
    s32 ret;

    ret = (s32)func_80074800(arg0, arg1, NULL, -1);
    if (ret != 0) {
        return ret;
    }
    ret = (s32)func_80074620((Elem80074728 *)arg0, (s32)arg1, arg0->unk64.unk6, arg0->unk64.unk8, 0);
    if (ret != 0) {
        return ret;
    }
    ret = func_800733D8(NULL, (s32)arg1, arg0->unk64.unk6, arg0->unk64.unk8, 0);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

Elem80078598 *func_80075030(Obj8007618C *arg0, s32 arg1) {
    Sub8004CF7C sp10;
    Elem80071DC4 *hit;

    sp10.unk0.unk0 = arg0->unk8.unk0 - (arg0->unk64.unk6 >> D_801A5DC8);
    sp10.unk8.unk0 = arg0->unk8.unk0 + (arg0->unk64.unk6 >> D_801A5DC8);
    sp10.unk0.unk4 = arg0->unk8.unk4 - (arg0->unk64.unk6 >> D_801A5DC8);
    sp10.unk8.unk4 = arg0->unk8.unk4 + (arg0->unk64.unk6 >> D_801A5DC8);
    sp10.unk0.unk2 = arg0->unk8.unk2 - arg0->unk2A;
    sp10.unk8.unk2 = arg0->unk8.unk2 + arg1;
    hit = func_80071DC4((s32)&sp10, arg0->unk3A);
    if (hit != NULL) {
        if (hit->unkE < arg0->unk8.unk2) {
            hit->unkE = arg0->unk8.unk2;
        }
    }
    return (Elem80078598 *)hit;
}

void func_80075108(Obj8007618C *arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 prev;
    Sub8004DE88 sp18;
    Sub8004DE88 *pos;
    Sub8004DE88 *out;
    s32 hit;
    s32 a;
    s32 b;

    arg1->unk2 += SquareRoot0(arg1->unk0 * arg1->unk0 + arg1->unk4 * arg1->unk4) >> 1;
    prev = *arg1;
    pos = &arg0->unk8;
    out = &sp18;
    func_800749A0(arg0, pos, out, arg1);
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
            hit = func_800749A0(arg0, pos, out, arg1);
            if (arg0->unk54 != NULL) {
                arg0->unk54(arg0, 5, hit);
            }
        }
    }
}

extern u8 D_80041214;
extern u8 D_80041215;

s32 func_80075280(Obj80075280 *p) {
    s32 v = p->val;

    switch (p->flags & 0x30) {
    case 0x10:
        v = (v * D_80041214) >> 6;
        break;
    case 0x20:
        v = (v * D_80041215) >> 6;
        break;
    }
    return (v * 2) / 3;
}

s32 func_800752F4(u16 arg0, Obj80075280 *arg1) {
    s32 val;
    s32 tmp;

    val = arg1->val;
    if ((arg1->flags & 0x30) == 0x20) {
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

void func_80075350(Obj8007618C *arg0, Obj80075280 *arg1, s32 arg2, s32 arg3) {
    s32 sub;
    s32 rem;

    if (arg0 == (Obj8007618C *)D_801A26B8) {
        sub = func_80075280(arg1) * 2;
    } else {
        sub = func_800752F4(arg0->unk0->unk14, arg1);
    }
    rem = arg0->unk160 - sub;
    if (rem < 0) {
        arg0->unk160 = 0;
    } else {
        arg0->unk160 = rem;
    }
    if (arg0->unk5C != NULL) {
        arg0->unk5C(arg0, arg1, arg2, arg3, sub);
    }
}

void func_80075418(Obj8007618C *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 val;

    val = arg0->unk40;
    if (val == 0xFF) {
        val = arg3;
    }
    if (*arg1 & 8) {
        arg2 >>= 3;
    }
    if (arg2 != 0) {
        if (arg4 == -1) {
            if (arg3 < 0x100) {
                val -= (((arg2 * (0x100 - arg3)) >> 8) + 7) >> 3;
            }
        } else {
            val -= (arg2 * 16) / ((arg0->unk162 * arg4) >> 8);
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

s32 func_800754D0(Obj8007618C *arg0, Sub800754D0 *arg1) {
    if (arg0->unk40 == 0) {
        Sub8004DE88 pos;

        pos.unk0 = arg0->unk8.unk0;
        pos.unk2 = arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1);
        pos.unk4 = arg0->unk8.unk4;
        if (arg1->unkC != 0) {
            func_80086AD8(0, (s32)&pos, arg1->unk8, arg1->unkA, arg1->unkC);
        }
        func_800869F0(0, &pos, arg0->unk64.unk6 * 2, arg1->unkE, (s32 *)arg1);
        func_800873F8((s32)arg0, &pos, arg1->unk14, arg1->unk16, arg1->unk18, 0);
        func_8004CC30(arg1->unk10, 0, (Sub8004C98C *)&pos, arg1->unk12, 0x4E20, 0x4650, arg1->unk13);
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            pos.unk2 = arg0->unk2E;
            func_80086DDC(
                0,
                &pos,
                arg0->unk64.unk6,
                arg1->unkE,
                0x28,
                arg1->unk0_17,
                arg1->unk0_17 << 2,
                arg1->unk0_17 >> 1,
                arg1->unk0_17 << 1,
                0x40
            );
        }
        return 1;
    } else {
        if (!(arg0->unk40 & 1)) {
            Sub8004DE88 pos;

            pos.unk0 = arg0->unk8.unk0 + func_80014D78(arg0->unk64.unk6 * 2) - arg0->unk64.unk6;
            pos.unk4 = arg0->unk8.unk4 + func_80014D78(arg0->unk64.unk6 * 2) - arg0->unk64.unk6;
            pos.unk2 = arg0->unk8.unk2 - func_80014D78(arg0->unk64.unk8);
            func_80086854(0, (Obj800895B0 *)&pos, &arg1->unk4);
            func_800873F8((s32)arg0, &pos, arg1->unk1E, arg1->unk20, arg1->unk22, 1);
            if (!(arg0->unk40 & 3)) {
                func_8004CC30(arg1->unk1A, 0, (Sub8004C98C *)&pos, arg1->unk1C, 0x3E80, 0x4650, arg1->unk1D);
            }
        }
        arg0->unk40--;
        return 0;
    }
}

s32 func_80075750(Obj80075750 *arg0, s32 arg1) {
    s32 v;

    v = (arg1 * 50) / arg0->unk164;
    if (v <= 0) {
        v = 1;
    } else if (v >= 0x1F) {
        v = 0x1E;
    }
    return v;
}

s32 func_80075798(Obj8007618C *arg0, Sub80075798 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, Sub8004DE88 *arg5) {
    Sub8004DE88 sp10;
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    s32 scale;
    s32 ret;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 limXZ;
    s32 limY;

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

    limXZ = arg0->unk28;
    dx = (sp10.unk0 + arg0->unk8.unk0) - arg0->unk20.unk0;
    if (dx > 0) {
        if (dx > limXZ) {
            dx = limXZ;
        }
    } else if (dx < -limXZ) {
        dx = -limXZ;
    }

    dz = (sp10.unk4 + arg0->unk8.unk4) - arg0->unk20.unk4;
    if (dz > 0) {
        if (dz > limXZ) {
            dz = limXZ;
        }
    } else if (dz < -limXZ) {
        dz = -limXZ;
    }

    limY = arg0->unk2A >> 1;
    dy = (sp10.unk2 + arg0->unk8.unk2) - arg0->unk20.unk2;
    if (dy > 0) {
        if (dy > limY) {
            dy = limY;
        }
    } else if (dy < -limY) {
        dy = -limY;
    }

    arg5->unk0 = dx;
    arg5->unk2 = dy;
    arg5->unk4 = dz;
    return ret;
}

void func_800759A4(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC.unk0 = 0;
    arg0->unkEC.unk4 = arg0->unk48;
    arg0->unkEC.unk8 = *arg2;
}

void func_800759DC(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC.unk0 = 1;
    arg0->unkEC.unk4 = arg0->unk48;
    arg0->unkEC.unk8 = *arg2;
}

void func_80075A18(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC.unk0 = 2;
    arg0->unkEC.unk4 = arg0->unk48;
    arg0->unkEC.unk8 = *arg2;
}

void func_80075A54(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC.unk0 = 3;
    arg0->unkEC.unk4 = arg0->unk48;
    arg0->unkEC.unk8 = *arg2;
}

void func_80075A90(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC.unk0 = 4;
    arg0->unkEC.unk4 = arg0->unk48;
    arg0->unkEC.unk8 = *arg2;
}

void func_80075ACC(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC.unk0 = 5;
    arg0->unkEC.unk4 = arg0->unk48;
    arg0->unkEC.unk8 = *arg2;
}

void func_80075B08(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC.unk0 = 6;
    arg0->unkEC.unk8 = *arg2;
}

void func_80075B3C(Obj8007618C *arg0) {
    s32 unused[2];

    if (arg0->unkCC.unk0 > 0) {
        if (arg0->unkCC.unk0 > 0x100) {
            arg0->unkCC.unk0 -= 0x100;
        } else {
            arg0->unkCC.unk0 = 0;
        }
    } else if (arg0->unkCC.unk0 < -0x100) {
        arg0->unkCC.unk0 += 0x100;
    } else {
        arg0->unkCC.unk0 = 0;
    }
    if (arg0->unkCC.unk4 > 0) {
        if (arg0->unkCC.unk4 > 0x100) {
            arg0->unkCC.unk4 -= 0x100;
        } else {
            arg0->unkCC.unk4 = 0;
        }
    } else if (arg0->unkCC.unk4 < -0x100) {
        arg0->unkCC.unk4 += 0x100;
    } else {
        arg0->unkCC.unk4 = 0;
    }
}

void func_80075BC0(Obj8007618C *arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 vec;
    Obj8007618C *target;
    s32 dy;

    if (arg0->unkDC.unk0 < 4) {
        target = arg0->unkDC.unk4;
        if (target == NULL || target->unk0 == NULL) {
            *arg1 = D_80039C78;
            return;
        }
        vec.unk0 = target->unk8.unk0 + arg0->unkDC.unk8.unk0 - arg0->unk8.unk0;
        vec.unk2 = target->unk8.unk2 + arg0->unkDC.unk8.unk2 - arg0->unk8.unk2;
        vec.unk4 = target->unk8.unk4 + arg0->unkDC.unk8.unk4 - arg0->unk8.unk4;
        switch (arg0->unkDC.unk0) {
            case 0:
                *arg1 = vec;
                return;
            case 1:
                arg1->unk0 = -vec.unk0;
                arg1->unk2 = -vec.unk2;
                arg1->unk4 = -vec.unk4;
                return;
            case 2:
                func_8001380C((Sub8004F1D4 *)&vec, arg1, 1);
                return;
            case 3:
                func_8001380C((Sub8004F1D4 *)&vec, arg1, 3);
                return;
        }
    } else if (arg0->unkDC.unk0 < 6) {
        switch (arg0->unkDC.unk0) {
            case 4:
                target = arg0->unkDC.unk4;
                if (target == NULL || target->unk0 == NULL) {
                    *arg1 = D_80039C78;
                    return;
                }
                arg1->unk0 = target->unk8.unk0 + arg0->unkDC.unk8.unk0 - arg0->unk8.unk0;
                arg1->unk4 = target->unk8.unk4 + arg0->unkDC.unk8.unk4 - arg0->unk8.unk4;
                dy = arg0->unkDC.unk8.unk2 - arg0->unk8.unk2;
                if (dy > 0x7FFF) {
                    arg1->unk2 = 0x7FFF;
                } else if (dy < -0x8000) {
                    arg1->unk2 = -0x8000;
                } else {
                    arg1->unk2 = dy;
                }
                return;
            case 5:
                target = arg0->unkDC.unk4;
                if (target == NULL || target->unk0 == NULL) {
                    *arg1 = D_80039C78;
                    return;
                }
                arg1->unk0 = arg0->unk8.unk0 - (target->unk8.unk0 + arg0->unkDC.unk8.unk0);
                arg1->unk4 = arg0->unk8.unk4 - (target->unk8.unk4 + arg0->unkDC.unk8.unk4);
                dy = arg0->unkDC.unk8.unk2 - arg0->unk8.unk2;
                if (dy > 0x7FFF) {
                    arg1->unk2 = 0x7FFF;
                } else if (dy < -0x8000) {
                    arg1->unk2 = -0x8000;
                } else {
                    arg1->unk2 = dy;
                }
                return;
        }
    } else if (arg0->unkDC.unk0 == 6) {
        arg1->unk0 = arg0->unkDC.unk8.unk0 - arg0->unk8.unk0;
        arg1->unk4 = arg0->unkDC.unk8.unk4 - arg0->unk8.unk4;
        dy = arg0->unkDC.unk8.unk2 - arg0->unk8.unk2;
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

s32 func_80075EB4(Obj8007618C *arg0) {
    s32 ret;
    Obj8007618C *target;

    if (arg0->unkDC.unk0 < 6) {
        target = arg0->unkDC.unk4;
        if (target == NULL || target->unk0 == NULL) {
            return;
        }
        ret = -ratan2(target->unk8.unk0 + arg0->unkDC.unk8.unk0 - arg0->unk8.unk0,
                      target->unk8.unk4 + arg0->unkDC.unk8.unk4 - arg0->unk8.unk4);
        switch (arg0->unkDC.unk0) {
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
    } else if (arg0->unkDC.unk0 == 6) {
        ret = -ratan2(arg0->unkDC.unk8.unk0 - arg0->unk8.unk0,
                      arg0->unkDC.unk8.unk4 - arg0->unk8.unk4);
    }
    return ret;
}

s32 func_80075FC0(Obj8007618C *arg0) {
    s32 ret;

    ret = func_80075EB4(arg0);
    arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, (s16)ret, arg0->unk4->unk8);
    return ret;
}

void func_80076014(Obj8007618C *arg0) {
    func_8004EC4C(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80076078(Obj8007618C *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800760DC(Obj8007618C *arg0) {
    func_80075FC0(arg0);
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80076134(Obj8007618C *arg0) {
    if (func_8004F0D4(&arg0->unk64, &arg0->unk8, &arg0->unk10) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007618C(Obj8007618C *arg0) {
    func_80075FC0(arg0);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800761E4(Obj8007618C *arg0) {
    func_80075FC0(arg0);
    func_80075B3C(arg0);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80076244(Obj8007618C *arg0) {
    func_80075FC0(arg0);
    func_8004EC4C(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800762AC(Obj8007618C *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk0 > 0x40) {
        arg0->unkCC.unk0 = 0x40;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

void func_80076350(Obj8007618C *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk0 < -0x40) {
        arg0->unkCC.unk0 = -0x40;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

void func_800763F4(Obj8007618C *arg0) {
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk2 >= 0) {
        if (arg0->unkCC.unk0 > arg0->unkCC.unk4) {
            arg0->unkCC.unk0 = arg0->unkCC.unk4;
        }
    } else {
        if (arg0->unkCC.unk0 < arg0->unkCC.unk4) {
            arg0->unkCC.unk0 = arg0->unkCC.unk4;
        }
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

void func_800764C4(Obj8007618C *arg0) {
    func_80075FC0(arg0);

    if (arg0->unkCC.unk6 == 0) {
        arg0->unk36 &= 0xFFEF;
    } else {
        arg0->unkCC.unk6--;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80076548(Obj8007618C *arg0, s32 arg1, s32 arg2) {
    arg0->unk3D = arg1;
    arg0->unk4C = arg2;
    arg0->unkDC = arg0->unkEC;
}

void func_80076578(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk64.unk30.unk0 = 0;
    arg0->unk64.unk28.unk0 = 0;
    arg0->unk64.unk20.unk0 = 0;
    func_80076548(arg0, 0, arg3);
    func_8004E98C(&arg0->unk64, arg1, arg2, 0);
    arg0->unk64.unk2 = 2;
}

void func_800765E8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk64.unk30.unk0 = 0;
    arg0->unk64.unk28.unk0 = 0;
    arg0->unk64.unk20.unk0 = 0;
    func_80076548(arg0, 1, arg3);
    func_8004E98C(&arg0->unk64, arg1, arg2, 0);
    arg0->unk64.unk2 = 2;
}

void func_80076658(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)()) {
    func_80076548(arg0, arg3, (s32)arg6);
    func_8004E98C(&arg0->unk64, arg1, arg2, 0x200);
    arg0->unkCC.unk0 = 0;
    arg0->unkCC.unk2 = arg4;
    arg0->unkCC.unk4 = arg5;
    arg0->unk64.unk2 = 2;
}

void func_800766E0(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    s32 temp;

    if (arg0->unk3D != 0x10) {
        arg0->unk1C = 0;
        arg0->unk1A = 0;
        arg0->unk18 = 0;
    }
    func_80076548(arg0, 0x10, arg6);
    if (arg3 != 0) {
        func_8004EA98(&arg0->unk64, arg1, arg2, 0);
    } else {
        func_8004E98C(&arg0->unk64, arg1, arg2, 0);
        func_8004EA3C(&arg0->unk64, arg4, arg5);
    }
    temp = func_8004E22C(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20);
    func_80075108(arg0, &sp18);
    func_8004DEAC(&arg0->unk64, temp, &sp18, &sp20);
}

void func_800767D8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004CF7C sp38;
    s32 temp;
    s32 result;
    s32 a;
    s32 b;

    if (arg0->unk3D != 0x10) {
        arg0->unk1C = 0;
        arg0->unk1A = 0;
        arg0->unk18 = 0;
    }
    func_80076548(arg0, 0x10, arg6);
    if (arg3 != 0) {
        func_8004EA98(&arg0->unk64, arg1, arg2, 0);
    } else {
        func_8004E98C(&arg0->unk64, arg1, arg2, 0);
        func_8004EA3C(&arg0->unk64, arg4, arg5);
    }
    temp = func_8004E22C(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp28);
    sp20 = sp18;
    sp18.unk2 += SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    result = func_800749A0(arg0, &arg0->unk8, &sp30, &sp18);
    if ((u16)(sp18.unk2 + 2) < 5) {
        func_80014338(&sp18, arg0->unk64.unk6, &sp38.unk0);
        sp38.unk0.unk0 += arg0->unk8.unk0;
        sp38.unk8.unk0 = sp38.unk0.unk0;
        sp38.unk0.unk2 += arg0->unk8.unk2;
        sp38.unk8.unk2 = sp38.unk0.unk2 + 0x40;
        sp38.unk0.unk2 -= arg0->unk64.unk8;
        sp38.unk0.unk4 += arg0->unk8.unk4;
        sp38.unk8.unk4 = sp38.unk0.unk4;
        if (func_80071DC4((s32)&sp38, arg0->unk3A) != NULL) {
            func_8004DEAC(&arg0->unk64, temp, &sp18, &sp28);
            a = sp18.unk0;
            b = sp20.unk0;
            if (a < 0) {
                a = -a;
            }
            if (b < 0) {
                b = -b;
            }
            a = a < (b >> 1);
            if (a) {
                goto callback;
            }
            a = sp18.unk4;
            b = sp20.unk4;
            if (a < 0) {
                a = -a;
            }
            if (b < 0) {
                b = -b;
            }
            a = a < (b >> 1);
            if (a) {
                goto callback;
            }
            return;
        }
    }
    func_8004DEAC(&arg0->unk64, temp, &D_80039C78, &sp28);
callback:
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 5, result);
    }
}

void func_80076A84(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 temp;
    s32 result;

    if (arg0->unk3D != 0x10) {
        arg0->unk1C = 0;
        arg0->unk1A = 0;
        arg0->unk18 = 0;
    }
    func_80076548(arg0, 0x10, arg5);
    func_8004E98C(&arg0->unk64, arg1, arg2, 0);
    func_8004EA3C(&arg0->unk64, arg3, arg4);
    temp = func_8004E22C(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20);
    result = func_800749A0(arg0, &arg0->unk8, &sp28, &sp18);
    func_8004DEAC(&arg0->unk64, temp, &sp18, &sp20);
    if (result != 0) {
        if (arg0->unk54 != NULL) {
            arg0->unk54(arg0, 5, result);
        }
    }
}

void func_80076B94(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;

    if (arg0->unk3D != 0x10) {
        arg0->unk1C = 0;
        arg0->unk1A = 0;
        arg0->unk18 = 0;
    }
    func_80076548(arg0, 0x10, arg3);
    func_8004E98C(&arg0->unk64, arg1, arg2, 0);
    func_8004DEAC(&arg0->unk64, func_8004E22C(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20), &sp18, &sp20);
}

void func_80076C48(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    s32 temp;

    if (arg0->unk3D != 0x11) {
        *(Sub8004DE88 *)&arg0->unk18 = arg0->unk10;
    }
    func_80076548(arg0, 0x11, arg3);
    func_8004E98C(&arg0->unk64, arg1, arg2, 0);
    temp = func_8004E22C(&arg0->unk64, (Sub8004DE88 *)&arg0->unk18, &arg0->unk10, &sp18, &sp20);
    func_80075108(arg0, &sp18);
    func_8004DEAC(&arg0->unk64, temp, &sp18, &sp20);
}

void func_80076D20(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk3D != 0x12) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk4 <<= 6;
    }
    if ((u16)(arg0->unkCC.unk0 + 1) < 3) {
        arg0->unkCC.unk0 = 0;
    } else {
        arg0->unkCC.unk0 -= arg0->unkCC.unk0 >> 1;
    }
    if ((u16)(arg0->unkCC.unk4 + 1) < 3) {
        arg0->unkCC.unk4 = 0;
    } else {
        arg0->unkCC.unk4 -= arg0->unkCC.unk4 >> 1;
    }
    func_80076548(arg0, 0x13, arg3);
    func_8004E98C(&arg0->unk64, arg1, arg2, 0);
}

void func_80076E20(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 ret;

    func_80076D20(arg0, arg1, arg2, arg3);
    sp18.unk0 = arg0->unkCC.unk0 >> 6;
    sp18.unk2 = arg0->unkCC.unk2 >> 6;
    sp18.unk4 = arg0->unkCC.unk4 >> 6;
    sp18.unk2 += SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    ret = func_8004E06C(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    if (func_800749A0(arg0, &arg0->unk8, &sp28, &sp20) != 0) {
        arg0->unkCC.unk0 = (sp20.unk0 << 6) / ret;
        arg0->unkCC.unk2 = (sp20.unk2 << 6) / ret;
        arg0->unkCC.unk4 = (sp20.unk4 << 6) / ret;
    }
    func_8004DFF8(&arg0->unk64, ret, (s16 *)&sp20);
}

void func_80076F60(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004CF7C sp30;
    s32 ret;

    func_80076D20(arg0, arg1, arg2, arg3);
    sp18.unk0 = arg0->unkCC.unk0 >> 6;
    sp18.unk2 = arg0->unkCC.unk2 >> 6;
    sp18.unk4 = arg0->unkCC.unk4 >> 6;
    sp18.unk2 += SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    ret = func_8004E06C(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    func_800749A0(arg0, &arg0->unk8, &sp28, &sp20);
    if ((u16)(sp20.unk2 + 2) < 5) {
        func_80014338(&sp20, arg0->unk64.unk6, &sp30.unk0);
        sp30.unk0.unk0 += arg0->unk8.unk0;
        sp30.unk8.unk0 = sp30.unk0.unk0;
        sp30.unk0.unk2 += arg0->unk8.unk2;
        sp30.unk8.unk2 = sp30.unk0.unk2 + 0x40;
        sp30.unk0.unk2 -= arg0->unk64.unk8;
        sp30.unk0.unk4 += arg0->unk8.unk4;
        sp30.unk8.unk4 = sp30.unk0.unk4;
        if (func_80071DC4((s32)&sp30, arg0->unk3A) != NULL) {
            arg0->unkCC.unk0 = (sp20.unk0 << 6) / ret;
            arg0->unkCC.unk2 = (sp20.unk2 << 6) / ret;
            arg0->unkCC.unk4 = (sp20.unk4 << 6) / ret;
            func_8004DFF8(&arg0->unk64, ret, (s16 *)&sp20);
            return;
        }
    }
    arg0->unkCC = D_80039C78;
    func_8004DFF8(&arg0->unk64, 2, (s16 *)&D_80039C78);
}

void func_80077170(Obj8007618C *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, void (*arg4)()) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 ret;

    if (arg0->unk3D != 0x12) {
        arg0->unkCC = D_80039C78;
    }
    func_80076548(arg0, 0x12, (s32)arg4);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, 0);
    } else {
        arg0->unk64.unkC = arg2;
    }
    sp18.unk0 = arg3->unk0 >> 6;
    sp18.unk2 = arg3->unk2 >> 6;
    sp18.unk4 = arg3->unk4 >> 6;
    sp18.unk2 += SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    ret = func_8004E06C(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    if (func_800749A0(arg0, &arg0->unk8, &sp28, &sp20) != 0) {
        arg3->unk0 = (sp20.unk0 << 6) / ret;
        arg3->unk2 = (sp20.unk2 << 6) / ret;
        arg3->unk4 = (sp20.unk4 << 6) / ret;
    }
    func_8004DFF8(&arg0->unk64, ret, (s16 *)&sp20);
}

void func_8007732C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)()) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    s32 ret;

    func_80076548(arg0, 0xB0, (s32)arg5);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    sp18.unk0 = arg4->unk0 >> 6;
    sp18.unk4 = arg4->unk4 >> 6;
    sp18.unk2 = SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 2;
    ret = func_8004E06C(&sp18, &sp28, arg0->unk28 - (arg0->unk28 >> 2), arg0->unk2A - (arg0->unk2A >> 2), arg0->unk64.unk4);
    sp18 = sp28;
    sp38.unk0 = arg0->unk8.unk0 + sp28.unk0;
    sp38.unk2 = arg0->unk8.unk2 + sp28.unk2;
    sp38.unk4 = arg0->unk8.unk4 + sp28.unk4;
    if (func_80074800(arg0, &sp38, &sp18, 0) != NULL) {
        if (sp18.unk2 <= 0) {
            sp28.unk2 = 0;
        }
        sp18 = sp28;
    }
    if (func_800749A0(arg0, &arg0->unk8, &sp30, &sp28) != 0) {
        if (((sp18.unk0 - sp28.unk0) < 0 ? -(sp18.unk0 - sp28.unk0) : (sp18.unk0 - sp28.unk0)) >= 7) {
            arg4->unk0 = (sp28.unk0 << 6) / ret;
        }
        if (((sp18.unk4 - sp28.unk4) < 0 ? -(sp18.unk4 - sp28.unk4) : (sp18.unk4 - sp28.unk4)) >= 7) {
            arg4->unk4 = (sp28.unk4 << 6) / ret;
        }
        arg4->unk2 = (sp28.unk2 << 6) / ret;
    }
    func_8004DFF8(&arg0->unk64, ret, (s16 *)&sp28);
}

void func_800775B8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)()) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    s32 ret;

    func_80076548(arg0, 0xC0, (s32)arg5);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    if (arg4->unk0 == 0 && arg4->unk4 == 0 && (u16)arg4->unk2 <= 0xC80) {
        D_801A5DC8 = 1;
    }
    sp18.unk0 = arg4->unk0 >> 6;
    sp18.unk2 = arg4->unk2 >> 6;
    sp18.unk4 = arg4->unk4 >> 6;
    ret = func_8004E06C(&sp18, &sp20, arg0->unk28 - (arg0->unk28 >> 2), arg0->unk2A - (arg0->unk2A >> 2), arg0->unk64.unk4);
    sp18 = sp20;
    if (func_80074CA0(arg0, (Sub8004F1D4 *)&arg0->unk8, &sp28, &sp20) != 0) {
        if (abs(sp20.unk2) < (abs(arg4->unk2) >> 7) + (abs(arg4->unk2) >> 8)) {
            sp30.unk0 = arg0->unk8.unk0;
            sp30.unk4 = arg0->unk8.unk4;
            sp30.unk2 = arg0->unk8.unk2 + 0x32;
            if (func_80074FA4(arg0, &sp30) != 0) {
                if (arg4->unk2 <= 0x1180) {
                    arg0->unk3C = 0x60;
                } else {
                    arg0->unk3C = 0x61;
                }
                arg0->unk36 |= 0x10;
                if (arg0->unk54 != NULL) {
                    ((void (*)(Obj8007618C *, s32))arg0->unk54)(arg0, 4);
                }
            }
        }
        if (((sp18.unk0 - sp20.unk0) < 0 ? -(sp18.unk0 - sp20.unk0) : (sp18.unk0 - sp20.unk0)) >= 7) {
            arg4->unk0 = (sp20.unk0 << 6) / ret;
        }
        if (((sp18.unk4 - sp20.unk4) < 0 ? -(sp18.unk4 - sp20.unk4) : (sp18.unk4 - sp20.unk4)) >= 7) {
            arg4->unk4 = (sp20.unk4 << 6) / ret;
        }
        if (sp18.unk2 < 0 && sp18.unk2 < sp20.unk2) {
            arg4->unk2 = (sp20.unk2 << 6) / ret;
        }
    }
    D_801A5DC8 = 0;
    func_8004DFF8(&arg0->unk64, ret, (s16 *)&sp20);
}

void func_800778B8(Obj8007618C *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)()) {
    func_800775B8(arg0, arg1, 0, arg2, arg3, arg5);
    if (arg4 >= 0) {
        arg0->unkCC.unk6 = arg4;
    }
}

void func_8007790C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)()) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 len;
    s32 scale;
    s32 max;
    s32 ret;

    arg0->unkCC = *arg4;
    arg0->unkCC.unk2 = 0;
    scale = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
    len = scale;
    if (scale != 0) {
        if (scale < 0x80) {
            scale = 0;
        } else {
            scale -= 0x80;
        }
        arg0->unkCC.unk0 = arg0->unkCC.unk0 * scale / len;
        arg0->unkCC.unk4 = arg0->unkCC.unk4 * scale / len;
    }
    func_80076548(arg0, 0x80, (s32)arg6);
    func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    if (arg5 != -1) {
        max = func_8004ED1C(&arg0->unk64);
        if (max < arg5) {
            arg5 = max;
        }
        arg0->unkCC.unk6 = arg5;
    }
    sp18.unk0 = arg0->unkCC.unk0 >> 6;
    sp18.unk2 = arg0->unkCC.unk2 >> 6;
    sp18.unk4 = arg0->unkCC.unk4 >> 6;
    scale = sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4;
    sp18.unk2 += SquareRoot0(scale) >> 1;
    ret = func_8004E06C(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    if (func_800749A0(arg0, &arg0->unk8, &sp28, &sp20) != 0) {
        arg0->unkCC.unk0 = (sp20.unk0 << 6) / ret;
        arg0->unkCC.unk2 = (sp20.unk2 << 6) / ret;
        arg0->unkCC.unk4 = (sp20.unk4 << 6) / ret;
    }
    func_8004DFF8(&arg0->unk64, ret, (s16 *)&sp20);
}

void func_80077B78(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Obj80077B78 *arg4, s32 arg5, ...) {
    Sub8004DE88 pos[3];
    Sub8004DE88 dir;
    Sub8004DE88 rot;
    Sub80077B78 info;
    s32 *ap;
    s32 p0;
    s32 p1;
    s32 sfx;
    s32 time;

    if (!(D_801A5DD8[arg0->unk10.unk6 >> 5] & (1 << (arg0->unk10.unk6 & 0x1F)))) {
        return;
    }
    ap = &arg5;
    info.unk0 = arg1;
    info.unk2 = arg2;
    info.unk4 = arg3;
    while (--arg5 != -1) {
        if ((arg4->unk0 & 0x8000) || arg0->unk60 == 0) {
            goto alt;
        }
        p0 = *++ap;
        p1 = *++ap;
        if (func_800745D0(arg0, (s32)pos, arg4->unk0 & 0xFF, arg4->unk2, 2, p0, p1) == 0) {
            continue;
        }
        dir.unk0 = pos[1].unk0 - pos[0].unk0;
        dir.unk2 = pos[1].unk2 - pos[0].unk2;
        dir.unk4 = pos[1].unk4 - pos[0].unk4;
    dispatch:
        switch (arg4->unk0 & 0x7000) {
        case 0x0000:
            if (sfx != 0xFF) {
                sfx = arg4->unk10;
            }
            switch (arg4->unk0 & 0xF00) {
            case 0x000:
                func_80085E98(arg0, (Sub8004DE88 *)&info, &pos[0], &dir, arg4->unk4, arg4->unk6, arg4->unkC, (s32 *)arg4->unk12, arg4->unk8, arg4->unkA, arg4->unkE, &arg4->unk18, &arg4->unk1C, 0, sfx);
                break;
            case 0x100:
                func_800860EC((s32)arg0, (Sub8008399C *)&info, &pos[0], &dir, arg4->unk4, arg4->unk6, arg4->unkC, arg4->unk8, arg4->unkA, arg4->unkE, &arg4->unk18, &arg4->unk1C, 0, sfx);
                break;
            case 0x800:
                func_80014AE4(dir.unk0, dir.unk2, dir.unk4, &rot);
                rot.unk0 += *++ap;
                rot.unk2 += *++ap;
                func_800862E8((s32)arg0, (Sub8008399C *)&info, (s32)&pos[0], &rot, &dir, arg4->unkC, arg4->unkA, arg4->unkE, (Obj8007618C *)*++ap);
                break;
            case 0x900:
                func_80087DEC((s32)arg0, &pos[0], (s32)&dir, (Sub8008399C *)&info, arg4->unkA, 0x34, NULL);
                break;
            case 0xA00:
                func_80014AE4(dir.unk0, dir.unk2, dir.unk4, &rot);
                func_80014338(&dir, arg4->unk4, &dir);
                func_80086448(arg0, (Sub8004DE88 *)&info, &pos[0], &rot, &dir, arg4->unkC, arg4->unkA, arg4->unkE);
                break;
            }
            sfx = 0xFF;
            break;
        case 0x2000:
            func_800889B4(arg0, &pos[0], &dir, (Sub8004DE88 *)&info, arg4->unk6, (arg4->unk0 & 0xF00) >> 8);
            break;
        case 0x4000:
            func_80014AE4(dir.unk0, dir.unk2, dir.unk4, &rot);
            func_8008915C(arg0, &pos[0], &dir, (Sub8004DE88 *)&info, arg4->unk6, (arg4->unk0 & 0xF00) >> 8, 0, &rot);
            break;
        case 0x6000:
            func_8008840C(arg0, &pos[0], &dir, (Sub8004DE88 *)&info, arg4->unk6, (arg4->unk0 & 0xF00) >> 8);
            break;
        case 0x7000:
            time = (s16)(arg4->unk6 / 600);
            VectorNormalSS(&dir, &pos[1]);
            pos[1].unk0 = (pos[1].unk0 * 75) >> 9;
            pos[1].unk2 = (pos[1].unk2 * 75) >> 9;
            pos[1].unk4 = (pos[1].unk4 * 75) >> 9;
            func_80014AE4(dir.unk0, dir.unk2, dir.unk4, &rot);
            func_80086448(arg0, (Sub8004DE88 *)&info, &pos[0], &rot, &pos[1], 0x31, 0, time);
            break;
        }
        continue;
    alt:
        p0 = *++ap;
        ap++;
        if (func_800745D0(arg0, (s32)pos, arg4->unk0 & 0xFF, arg4->unk2, 1, p0) == 0) {
            continue;
        }
        rot.unk0 = -arg0->unk64.unk12.unk0;
        if (arg0->unk64.unk12.unk4 != 0) {
            rot.unk2 = arg0->unk10.unk2 - arg0->unk64.unk12.unk4;
        } else {
            rot.unk2 = arg0->unk10.unk2 - arg0->unk64.unk12.unk2;
        }
        func_80014774(&rot, &dir);
        goto dispatch;
    }
}

Elem800781E8 *func_8007816C(Obj8007618C *arg0, Obj8007618C *arg1, Sub8004DE88 *arg2) {
    Sub8007816C sp10;

    sp10.unk0.unk0 = arg0->unk8.unk0;
    sp10.unk0.unk8 = arg0->unk8.unk4;
    sp10.unk0.unk4 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
    sp10.unk0.unkC = arg1->unk8.unk0;
    sp10.unk0.unk14 = arg1->unk8.unk4;
    sp10.unk0.unk10 = arg1->unk8.unk2 - (arg1->unk2A >> 1);
    return (Elem800781E8 *)func_800705D8(&sp10.unk0, arg2, 7);
}

s32 func_800781E8(Obj8007618C *arg0) {
    Sub8004DE88 sp10;
    Elem800781E8 *ret;

    if (arg0->unk48 == NULL) {
        return 0;
    }
    if (arg0->unk48->unk0 == NULL) {
        return 0;
    }
    ret = func_8007816C(arg0, arg0->unk48, &sp10);
    if (ret == NULL) {
        return 1;
    }
    return ret->unk4->unk6 == 0x30;
}

void func_80078250(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 *arg7) {
    Sub8004DE88 pos;

    if (arg0->unk60 != 0 && func_800745D0(arg0, (s32)&pos, arg1, arg2, 1, arg3) != 0) {
        pos.unk2 = arg0->unk2E;
        func_80086C9C(0, &pos, 0x28, arg4, arg5, arg4 >> 2, arg5 >> 2, -arg4 >> 5, -arg5 >> 3, arg5 >> 2, arg6, arg7);
    }
}

void func_8007832C(Obj8007618C *arg0, s32 arg1, s32 arg2) {
    Sub8004DE88 pos;
    Obj80086854 *obj;

    if (rand() < 0x2000) {
        if (func_800745D0(arg0, (s32)&pos, arg1, arg2, 1, 0) != 0) {
            pos.unk0 += (rand() & 0x1F) - 0x10;
            pos.unk4 += (rand() & 0x1F) - 0x10;
            obj = func_80086854(0, (Obj800895B0 *)&pos, &D_8008E528);
            obj->unkB8 = (rand() & 1) + 0x20;
        }
    }
}

void func_800783F8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    Sub8004DE88 pos;

    pos.unk0 = arg0->unk8.unk0;
    pos.unk4 = arg0->unk8.unk4;
    pos.unk2 = arg0->unk2E;
    func_80086C9C(0, &pos, 0x28, arg1, arg2, arg1 >> 2, arg2 >> 2, -arg1 >> 5, -arg2 >> 3, arg2 >> 2, arg3, arg4);
}

void func_8007847C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    Sub8004DE88 pos;

    pos.unk0 = arg0->unk8.unk0;
    pos.unk4 = arg0->unk8.unk4;
    pos.unk2 = arg0->unk2E;
    func_80086DDC(0, &pos, arg1, arg2, 0x28, arg3, arg4, arg5, arg6, arg7);
}

void func_800784F8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk2E <= arg0->unk8.unk2 + arg1 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (arg0->unk8.unk2 < arg0->unk2E) {
            arg3 -= arg0->unk2E - arg0->unk8.unk2;
        }
        func_800783F8(arg0, arg2, arg3 + func_80014D78(arg3 >> 2), 0x42, D_801A5DC0->unk1F00);
    }
}

void func_80078598(Obj8007618C *arg0) {
    Elem80078598 *e;

    D_801A5DC8 = 1;
    e = func_80075030(arg0, 0x1000);
    if (e != NULL) {
        arg0->unk2C = e->unkE;
        arg0->unk30 = e->unk4 - D_801D0B68;
    } else {
        arg0->unk2C = 0x7FFF;
        arg0->unk30 = -1;
    }
    e = func_8006D4BC(1);
    if (e != NULL) {
        arg0->unk2E = e->unkE;
    } else {
        arg0->unk2E = 0x7FFF;
    }
    D_801A5DC8 = 0;
}

void func_8007863C(void) {
    Prim8007863C prim;
    Prim8007863C *poly;
    Elem8005715C *e;
    volatile u8 *busy;
    s32 *p;
    s32 t0;

    poly = &prim;
    if (D_80040FA8 & 0x800) {
        D_800411F4 &= ~0x10000;
        D_801987D8[0] &= ~1;
        DrawSync(0);
        e = (Elem8005715C *)&D_801A5E1C;
        if (D_801A5E18 == 0) {
            e++;
        }
        e->unk4[0x18] = 0;
        PutDrawEnv(e->unk4);
        e->unk4[0x18] = 1;
        poly->unk4 = 0;
        poly->unk5 = 0xFA;
        poly->unk6 = 0;
        poly->unkE = 0x7D10;
        poly->unk16 = 0x1E;
        poly->unk8 = 0x79;
        poly->unkA = 0x65;
        poly->unk10 = 0xC7;
        poly->unk12 = 0x65;
        poly->unk18 = 0x79;
        poly->unk1A = 0x8B;
        poly->unk20 = 0xC7;
        poly->unk22 = 0x8B;
        poly->unkC = 0x31;
        poly->unkD = 0xC9;
        poly->unk14 = 0x7F;
        poly->unk15 = 0xC9;
        poly->unk1C = 0x31;
        poly->unk1D = 0xEF;
        poly->unk24 = 0x7F;
        poly->unk25 = 0xEF;
        poly->unk3 = 9;
        poly->unk7 = 0x2E;
        DrawPrim(poly);
        DrawSync(0);
        SsSetMVol(0, 0);
        busy = &D_80041BC2;
        while (*busy == 0xFF) {
        }
        if (D_80041BBE != 0xFFFF) {
            t0 = func_8001628C();
            while (CdControl(9, 0, 0) == 0) {
            }
        }
        while (1) {
            VSync(2);
            func_80079524();
            if (!(((Obj80040FA8 *)&D_80040FA8)->unk0 & 0x800)) {
                break;
            }
            if (((Obj80040FA8 *)&D_80040FA8)->unk0 == 0x890) {
                p = &((Obj80040FA8 *)&D_80040FA8)->unk24C;
                *p |= 0x10000;
            }
            if (((Obj80040FA8 *)&D_80040FA8)->unk0 == 0x860) {
                D_801987D8[0] |= 1;
            }
        }
        while (1) {
            VSync(2);
            func_80079524();
            if (D_80040FA8 == 0x100) {
                SsSetMVol(D_80041BBB.unk0, D_80041BBB.unk0);
                if (func_80052A2C(0x63) == 1) {
                    D_8019F52C = 0;
                    func_8004C318(0x100);
                }
                break;
            }
            if (D_80040FA8 & 0x800) {
                do {
                    VSync(2);
                    func_80079524();
                } while (D_80040FA8 & 0x800);
                break;
            }
        }
        if (D_80041BBE != 0xFFFF) {
            while (CdRead2(0xC8) == 0) {
            }
            p = &D_80041BC4;
            *p += func_8001628C() - t0;
        }
        SsSetMVol(D_80041BBB.unk0, D_80041BBB.unk0);
        D_80040FA8 = 0;
    }
}

void func_80078970(Obj8007618C *arg0, Obj8007A19C *arg1) {
    Sub8004DE88 pos;

    pos = arg0->unk8;
    ((Ptr80078970 *)&D_801A5DBC)->unk0 = arg0;
    ((Ptr80078970 *)&D_801A5DC0)->unk0 = arg1;
    if (arg0->unk4C != 0) {
        ((void (*)(Obj8007618C *))arg0->unk4C)(arg0);
        arg0->unk10.unk6 = func_8006E6B4(arg0->unk10.unk6, (Obj800895B0 *)&arg0->unk8);
    }
    if (arg0->unk58 != NULL) {
        arg0->unk58(arg0);
    }
    arg0->unk20 = pos;
}

Obj80078CFC *func_80078A2C(Sub80075350 *arg0) {
    Obj80078CFC *p;
    Obj80078CFC *q;
    s32 i;
    s32 j;

    p = D_801A2828;
    i = 0xF;
    do {
        i--;
        if (p->unk0 == NULL) {
            return p;
        }
        p++;
    } while (i != 0);
    if (arg0->unk14 & 0x8000) {
        q = D_801A2828;
        j = 0xF;
        do {
            if (q->unk0 != NULL && !(q->unk0->unk14 & 0x8000)) {
                func_80078D78((s32)q, (s32)q->unk0);
                return q;
            }
            j--;
            q++;
        } while (j != 0);
    }
    return NULL;
}

s32 func_80078ADC(s32 arg0) {
    Obj80078CFC *p;
    s32 i;

    p = (Obj80078CFC *)D_801A26B8;
    i = 0x10;
    do {
        i--;
        if (p->unk0 == (Sub80075350 *)arg0) {
            return (s32)p;
        }
        p++;
    } while (i != 0);
    return 0;
}

void func_80078B14(Obj80078CFC *arg0, u8 *arg1) {
    Desc80078B14 *d;
    Elem80078B14 *e;

    d = (Desc80078B14 *)arg1;
    e = &D_8019F538.unk0[d->unkA];
    d->unk0 = 1;
    d->unk1 = arg0 - D_8019F538.unk3180;
    arg0->unk0 = (Sub80075350 *)arg1;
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

void func_80078CFC(u8 *arg0) {
    Obj80078CFC *obj;

    if (arg0 >= D_8019FB68) {
        obj = func_80078A2C((Sub80075350 *)arg0);
        if (obj != NULL) {
            func_80078B14(obj, arg0);
            D_8019F51C->unk20[obj->unkE](obj);
        }
    }
}

void func_80078D78(s32 arg0, s32 arg1) {
    Obj80078CFC *obj;
    Desc80078B14 *desc;

    obj = (Obj80078CFC *)arg0;
    desc = (Desc80078B14 *)arg1;
    desc->unk0 = 0;
    if (!(desc->unk14 & 0x10)) {
        desc->unk2 = obj->unk160;
        desc->unk4 = obj->unk8;
        desc->unk6 = obj->unkA;
        desc->unk8 = obj->unkC;
        desc->unkC = obj->unk10;
    }
    if (obj->unk60 != NULL) {
        func_800558A8(obj->unk60);
    }
    obj->unk0 = NULL;
}

void func_80078E1C(Obj80078CFC *arg0) {
    Desc80078B14 *desc;
    s32 *p;

    desc = (Desc80078B14 *)arg0->unk0;
    if (arg0->unk36 & 2) {
        p = &D_80048614;
        *p += (u16)(desc->unk1A / 200U);
    }
    D_8019F51C->unk10(arg0);
    func_80078D78((s32)arg0, (s32)desc);
    if (!(desc->unk14 & 0x10)) {
        desc->unk0 = 3;
    }
}

void func_80078EC8(s32 arg0) {
    s32 temp;

    temp = func_80078ADC(arg0);
    if (temp != 0) {
        func_80078D78(temp, arg0);
    }
}

void func_80078F00(u32 *arg0, Desc80078B14 *arg1) {
    Elem800736AC *elem;

    if (arg1->unkA == -1 || arg1->unk0 != 0 || (arg1->unk14 & 0x40)) {
        return;
    }
    if (arg1->unk14 & 1) {
        elem = &D_80198B08[arg1->unk16];
        if ((arg0[arg1->unkC.unk6 >> 5] & (1 << (arg1->unkC.unk6 & 0x1F))) ||
            (arg1->unk4 >= elem->unk0.unk0 + (elem->unk22 << 8) &&
             arg1->unk4 <= elem->unk0.unk0 + (elem->unk25 << 8) &&
             arg1->unk6 >= elem->unk0.unk2 + (elem->unk23 << 8) &&
             arg1->unk6 <= elem->unk0.unk2 + (elem->unk26 << 8) &&
             arg1->unk8 >= elem->unk0.unk4 + (elem->unk24 << 8) &&
             arg1->unk8 <= elem->unk0.unk4 + (elem->unk27 << 8))) {
            func_80078CFC((u8 *)arg1);
        }
    } else if (arg0[arg1->unkC.unk6 >> 5] & (1 << (arg1->unkC.unk6 & 0x1F))) {
        func_80078CFC((u8 *)arg1);
    }
}

void func_8007909C(u32 *arg0, Obj80078CFC *arg1) {
    Elem800736AC *elem;

    if (arg1->unk0->unk14 & 3) {
        elem = &D_80198B08[((Desc80078B14 *)arg1->unk0)->unk16];
        if (!(arg0[arg1->unk10.unk6 >> 5] & (1 << (arg1->unk10.unk6 & 0x1F))) &&
            (arg1->unk8 < elem->unk0.unk0 + (elem->unk22 << 8) ||
             arg1->unk8 > elem->unk0.unk0 + (elem->unk25 << 8) ||
             arg1->unkA < elem->unk0.unk2 + (elem->unk23 << 8) ||
             arg1->unkA > elem->unk0.unk2 + (elem->unk26 << 8) ||
             arg1->unkC < elem->unk0.unk4 + (elem->unk24 << 8) ||
             arg1->unkC > elem->unk0.unk4 + (elem->unk27 << 8))) {
            func_80078D78((s32)arg1, (s32)arg1->unk0);
        }
    } else if (!(arg1->unk0->unk14 & 0x80) &&
               !(arg0[arg1->unk10.unk6 >> 5] & (1 << (arg1->unk10.unk6 & 0x1F)))) {
        func_80078D78((s32)arg1, (s32)arg1->unk0);
    }
}

void func_8007922C(void) {
    s32 i;
    Desc80078B14 *desc;
    Obj80078CFC *obj;

    func_8006E7B8(D_8019F538.unk68A0);
    if (D_8019F538.unk3180[0].unk10.unk6 != -1) {
        func_8006E7D4(D_8019F538.unk68A0, &D_801D0B68[D_8019F538.unk3180[0].unk10.unk6]);
    }
    if (D_801987D0.unk8 & 1) {
        func_8006E7D4(D_8019F538.unk68A0, (Elem800730DC *)D_801AD668);
    }
    i = (D_8019F538.unk688C & 0xF) + 4;
    desc = &D_8019F538.unk580[i];
    for (; i < 0x100; i += 0x10, desc += 0x10) {
        func_80078F00((u32 *)D_8019F538.unk68A0, desc);
    }
    obj = &D_8019F538.unk3180[D_8019F538.unk688C % 16];
    if (obj != D_8019F538.unk3180 && obj->unk0 != NULL) {
        func_8007909C((u32 *)D_8019F538.unk68A0, obj);
    }
}

void func_80079370(void) {
    if ((D_80040FA4.unk4 & (D_80040FA4.unk2A2 | D_80040FA4.unk29E)) !=
        (D_80040FA4.unk8 & (D_80040FA4.unk2A2 | D_80040FA4.unk29E))) {
        D_80040FA4.unk220 = 0;
    }
    if (D_80040FA4.unk220 == 0) {
        if ((D_80040FA4.unk4 & (D_80040FA4.unk2A2 | D_80040FA4.unk29E)) ==
            (D_80040FA4.unk2A2 | D_80040FA4.unk29E)) {
            D_80040FA4.unk21E = 0;
            D_80040FA4.unk21C = 0;
            D_80040FA4.unk220 = 0xA;
        } else {
            if (D_80040FA4.unk2A2 & D_80040FA4.unk4) {
                D_80040FA4.unk21E += 8;
                if (D_80040FA4.unk21E > 0x30) {
                    D_80040FA4.unk21E = 0x30;
                }
            } else if (D_80040FA4.unk29E & D_80040FA4.unk4) {
                D_80040FA4.unk21E -= 8;
                if (D_80040FA4.unk21E < -0x30) {
                    D_80040FA4.unk21E = -0x30;
                }
            } else if (D_80040FA4.unk21E > 0) {
                D_80040FA4.unk21E -= 0x10;
                if (D_80040FA4.unk21E < 0) {
                    D_80040FA4.unk21E = 0;
                }
            } else if (D_80040FA4.unk21E < 0) {
                D_80040FA4.unk21E += 0x10;
                if (D_80040FA4.unk21E > 0) {
                    D_80040FA4.unk21E = 0;
                }
            }
            D_80040FA4.unk21C += D_80040FA4.unk21E;
            if (D_80040FA4.unk21C > 0x300) {
                D_80040FA4.unk21C = 0x300;
                D_80040FA4.unk21E = 0;
            } else if (D_80040FA4.unk21C < -0x300) {
                D_80040FA4.unk21C = -0x300;
                D_80040FA4.unk21E = 0;
            }
        }
    } else {
        D_80040FA4.unk220--;
    }
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_80079524);

void func_8007959C(void) {
    Obj80078CFC *obj;
    s32 i;

    func_8007922C();
    func_80079524();
    func_8007863C();
    if ((D_80040FA8 & 0x100) && !(D_80040FAC & 0x100) && !(D_8019F524 & 0x1400)) {
        func_8008D69C();
    }
    func_80079370();
    obj = (Obj80078CFC *)D_801A26B8;
    if (obj->unk54 != NULL) {
        obj->unk54(obj, 0);
    }
    obj = &((Obj80078CFC *)D_801A26B8)[D_801A5DC4 % 16];
    if (obj != (Obj80078CFC *)D_801A26B8 && obj->unk0 != NULL && obj->unk54 != NULL) {
        obj->unk54(obj, 0);
    }
    obj = (Obj80078CFC *)D_801A26B8;
    for (i = 0; i < 0x10; i++, obj++) {
        if (obj->unk0 != NULL) {
            func_80078970((Obj8007618C *)obj, (Obj8007A19C *)i);
        }
    }
}

void func_800796F4(void) {
    s32 *p;

    func_8007959C();
    p = &D_801A5DC4;
    (*p)++;
}

void func_80079728(void) {
    func_80082CAC(D_80041228[0], D_8004122A, D_8004122C, D_8004122C * D_8004122C, D_8004122E, D_8004124C, D_8004124D, (s32)&D_80041228[0x1C]);
}

void func_80079798(Obj8007618C *arg0, s32 arg1, s32 arg2) {
    s16 cur;
    u16 val;

    if (D_80040FA8 & D_80041234) {
        val = arg0->unk1A + arg1;
    } else if (D_80040FA8 & D_80041236) {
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

void func_80079888(Obj8007618C *arg0) {
    func_8004EDAC(&arg0->unk64, &arg0->unk8);
    func_8004EC4C(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80079904(Obj8007618C *arg0) {
    func_8004EDAC(&arg0->unk64, &arg0->unk8);
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80079980(Obj8007618C *arg0) {
    func_80079798(arg0, D_800411B4, D_800411B6);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (arg0->unk64.unk0 == 0x16) {
            if (arg0->unk64.unkA == 6) {
                func_8007847C(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        } else if (arg0->unk64.unkA == D_80040FEC[0]->unk4 + 1) {
            func_80078250(arg0, D_80041250, D_80041251, 0, 0x50, 0xC8, 0x41, NULL);
        } else if (arg0->unk64.unkA == D_80040FEC[0]->unk0 + 1) {
            func_80078250(arg0, D_80041252, D_80041253, 0, 0x50, 0xC8, 0x41, NULL);
        }
    }
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80079AF8(Obj8007618C *arg0) {
    s32 unused[2];
    s16 x;
    s16 z;

    x = arg0->unkCC.unk0;
    if (x > 0) {
        if (D_80041201 < x) {
            arg0->unkCC.unk0 = x - D_80041201;
        } else {
            arg0->unkCC.unk0 = 0;
        }
    } else if (x < -D_80041201) {
        arg0->unkCC.unk0 = x + D_80041201;
    } else {
        arg0->unkCC.unk0 = 0;
    }
    z = arg0->unkCC.unk4;
    if (z > 0) {
        if (D_80041201 < z) {
            arg0->unkCC.unk4 = z - D_80041201;
        } else {
            arg0->unkCC.unk4 = 0;
        }
    } else if (z < -D_80041201) {
        arg0->unkCC.unk4 = z + D_80041201;
    } else {
        arg0->unkCC.unk4 = 0;
    }
}

void func_80079BB4(Obj8007618C *arg0) {
    if (func_8004F0D4(&arg0->unk64, &arg0->unk8, &arg0->unk10) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80079C0C(Obj8007618C *arg0) {
    func_80079798(arg0, D_800411B4, D_800411B6);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_80079C74(Obj8007618C *arg0) {
    func_80079798(arg0, D_800411B4, D_800411B6);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_80079CDC(Obj8007618C *arg0) {
    s16 *y;

    if (--arg0->unk64.unk2 == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk0 > D_800411B6) {
        arg0->unkCC.unk0 = D_800411B6;
    }
    y = &arg0->unk10.unk2;
    *y += arg0->unkCC.unk0;
    func_8004CC30(D_80040FEC[0]->unk11, D_801A5DC0->unk1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
}

void func_80079DB0(Obj8007618C *arg0) {
    func_8004ECA8(&arg0->unk64);
    func_80079CDC(arg0);
}

void func_80079DE4(Obj8007618C *arg0) {
    s16 *vel;
    s16 *y;

    if (--arg0->unk64.unk2 == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    vel = &arg0->unkCC.unk0;
    *vel += arg0->unkCC.unk2;
    if (*vel < -D_800411B6) {
        *vel = -D_800411B6;
    }
    y = &arg0->unk10.unk2;
    *y += arg0->unkCC.unk0;
    func_8004CC30(D_80040FEC[0]->unk11, D_801A5DC0->unk1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
}

void func_80079EC0(Obj8007618C *arg0) {
    func_8004ECA8(&arg0->unk64);
    func_80079DE4(arg0);
}

void func_80079EF4(Obj8007618C *arg0) {
    func_80079798(arg0, D_800411B8, D_800411BA);
    if (D_80040FA8 & (D_80041234 | D_80041236)) {
        func_8004CC30(D_80040FEC[0]->unk11, (s32)D_801A5DC0->unk1200, (Sub8004C98C *)&arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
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

void func_8007A02C(Obj8007618C *arg0) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~D_8004125E;
}

void func_8007A058(Obj8007618C *arg0) {
    u16 *bits;
    s32 flags;

    bits = &arg0->unk148;
    flags = arg0->unk15C;
    *bits |= 0xF;
    if (flags & D_8004125E) {
        arg0->unk15C = flags & ~D_8004125E;
        arg0->unk14A = 60;
        arg0->unk14B = 40;
        arg0->unk14C = 20;
    } else {
        arg0->unk15C = flags | D_8004125E;
        arg0->unk14A = 180;
        arg0->unk14B = 160;
        arg0->unk14C = 140;
    }
}

void func_8007A0C4(Obj8007618C *arg0) {
    arg0->unk15C ^= 1 << D_8004124B;
}

void func_8007A0E4(Obj8007618C *arg0) {
    arg0->unk15C &= ~(1 << D_8004124B);
}

void func_8007A108(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C |= 1 << arg1->unk3;
}

void func_8007A124(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk3;
}

void func_8007A140(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk3);
}

void func_8007A160(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_8007A17C(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_8007A19C(Obj8007618C *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004CE44(1, &arg0->unk8, 0x50, -0x50);
        return;
    }
    func_8004CC30(0xB, D_801A5DC0->unk1000, &arg0->unk8, 0x50, 0x1F40, 0x2710, -0x30);
}

void func_8007A218(Obj8007618C *arg0, s32 arg1, void (*arg2)()) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 ret;

    func_80076548(arg0, 0x12, (s32)arg2);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, 1, 0);
    } else {
        arg0->unk64.unkC = 1;
    }
    sp18.unk0 = arg0->unkCC.unk0 >> 6;
    sp18.unk2 = arg0->unkCC.unk2 >> 6;
    sp18.unk4 = arg0->unkCC.unk4 >> 6;
    sp18.unk2 += SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    ret = func_8004E06C(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    func_800749A0(arg0, &arg0->unk8, &sp28, &sp20);
    func_8004DFF8(&arg0->unk64, ret, (s16 *)&sp20);
}

void func_8007A334(Obj8007618C *arg0, Sub8004CF7C *arg1, s16 *arg2) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub80087BC8 sp28;
    Sub8007A334Col sp40;
    s32 ret;
    s32 param;
    Obj80087BC8 *hit;
    Sub8007A334 *obj;

    sp40.unk0 = 0xFA581C4A;
    sp18.unk0 = arg1->unk8.unk0 - arg1->unk0.unk0;
    sp18.unk2 = arg1->unk8.unk2 - arg1->unk0.unk2;
    sp18.unk4 = arg1->unk8.unk4 - arg1->unk0.unk4;
    ret = func_8006D534((s32)arg0, (s32)arg1, (s32)&sp18, &sp20);
    param = 0xA;
    if (ret != 0) {
        func_800835E8((s32)arg0, ret, arg2, &sp18.unk0, &sp20);
        func_800873F8(ret, &sp20, 0x14, 0x14, param, 1);
        func_800869F0(0, &sp20, 0x1F4, 6, &sp40.unk0);
    }
    sp28.unk0 = arg1->unk0.unk0;
    sp28.unk4 = arg1->unk0.unk2;
    sp28.unk8 = arg1->unk0.unk4;
    sp28.unkC = arg1->unk8.unk0;
    sp28.unk10 = arg1->unk8.unk2;
    sp28.unk14 = arg1->unk8.unk4;
    hit = func_800705D8(&sp28, &sp20, 7);
    if (hit != NULL) {
        obj = (Sub8007A334 *)hit->unk4;
        if (obj->unk30 & 0x20000) {
            func_800873F8(ret, &sp20, 0x14, 0x14, param, 1);
            func_800869F0(0, &sp20, 0x1F4, 6, &sp40.unk0);
        }
        func_800835E8((s32)arg0, (s32)obj, arg2, &sp18.unk0, &sp20);
    }
}

void func_8007A4F4(Obj8007618C *arg0, s16 *arg1) {
    Sub8004CF7C sp20;
    Sub8004CF7C sp30;

    if (func_800745D0(arg0, (s32)&sp20, D_8004124A, D_8004124B, 2, 0, 1) != 0) {
        sp30.unk0.unk0 = (D_80040FD8 + sp20.unk0.unk0) >> 1;
        sp30.unk0.unk2 = (D_80040FDA + sp20.unk0.unk2) >> 1;
        sp30.unk0.unk4 = (D_80040FDC + sp20.unk0.unk4) >> 1;
        sp30.unk8.unk0 = (D_80040FE0 + sp20.unk8.unk0) >> 1;
        sp30.unk8.unk2 = (D_80040FE2 + sp20.unk8.unk2) >> 1;
        sp30.unk8.unk4 = (D_80040FE4 + sp20.unk8.unk4) >> 1;
        func_8007A334(arg0, &sp30, arg1);
        func_8007A334(arg0, &sp20, arg1);
        *(Sub8004DE88 *)&D_80040FD8 = sp20.unk0;
        *(Sub8004DE88 *)&D_80040FE0 = sp20.unk8;
    }
}

void func_8007A654(Obj8007618C *arg0) {
    Obj8007618C *target;

    target = (Obj8007618C *)D_80040FA4.unk80[0].unk0;
    if (target != NULL) {
        arg0->unk10.unk2 = func_800132CC(
            arg0->unk10.unk2,
            (s16)-ratan2(target->unk8.unk0 - arg0->unk8.unk0, target->unk8.unk4 - arg0->unk8.unk4),
            D_80040FA4.unk212);
    }
    if (arg0->unk64.unkA == 0) {
        D_80040FA4.unk44 = 1;
    }
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA < 12) {
        func_8007A19C(arg0);
        func_8007A058(arg0);
    } else {
        func_8007A02C(arg0);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 21) {
        if (arg0->unk64.unkA == 8) {
            func_8004CE44(0xF, &arg0->unk8, 0x78, 0);
        }
        func_8007A0C4(arg0);
    } else {
        func_8007A0E4(arg0);
    }
    if (arg0->unk64.unkA >= 7 && arg0->unk64.unkA < 12) {
        func_8007A4F4(arg0, &D_80040FA4.unk2B4.unk0);
        if (D_80040FA4.unk253 != 0 && D_80040FA4.unk44 == 1 && (D_80040FA4.unk4 & D_80040FA4.unk296)) {
            Sub8004DE88 dirs[3];
            s32 angle;

            angle = arg0->unk10.unk2;
            func_80014728(angle - 0x80, &dirs[0]);
            func_80014728(angle, &dirs[1]);
            func_80014728(angle + 0x80, &dirs[2]);
            switch (D_80040FA4.unk281) {
            case 0: {
                Sub8004F1D4 dmg = { 7, 0x400, 0x10 };
                func_8008915C(arg0, &D_80040FA4.unk34, &dirs[1], (Sub8004DE88 *)&dmg, 0xE10, 7, 0x31, &arg0->unk10);
                break;
            }
            case 1: {
                Sub8004F1D4 dmg = { 7, 0x700, 0x10 };
                func_8008915C(arg0, &D_80040FA4.unk34, &dirs[1], (Sub8004DE88 *)&dmg, 0xE10, 7, 0x31, &arg0->unk10);
                break;
            }
            case 2: {
                Sub8004F1D4 dmg = { 7, 0x400, 0x10 };
                s32 i;
                for (i = 2; i != -1; i--) {
                    func_8008915C(arg0, &D_80040FA4.unk34, &dirs[i], (Sub8004DE88 *)&dmg, 0xE10, 7, 0x31, &arg0->unk10);
                }
                break;
            }
            case 3: {
                Sub8004F1D4 dmg = { 7, 0x1400, 0x20 };
                func_8008915C(arg0, &D_80040FA4.unk34, &dirs[1], (Sub8004DE88 *)&dmg, 0x2710, 6, 0x31, &arg0->unk10);
                break;
            }
            }
        }
    } else if (arg0->unk64.unkA == 6) {
        func_800745D0(arg0, (s32)&D_80040FA4.unk34, D_80040FA4.unk2A6, D_80040FA4.unk2A7, 2, 0, 1);
    } else if (arg0->unk64.unkA >= 12) {
        if (arg0->unk41 != 0) {
            arg0->unk64.unk2 = 1;
            arg0->unk36 &= 0xFFEF;
            func_8007A0E4(arg0);
        }
    }
    if (arg0->unk64.unkA >= 12) {
        arg0->unkCC = D_80039C78;
    } else if (arg0->unk64.unkA >= 7 && !(D_80040FA4.unk4 & D_80040FA4.unk28C)) {
        func_800143B8(&arg0->unkCC, 0x500, 0x1E00, &arg0->unkCC);
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    if (D_80040FA4.unk4 & D_80040FA4.unk296) {
        D_80040FA4.unk44 = 0;
    }
}

void func_8007AB04(Obj8007618C *arg0, s16 *arg1) {
    Sub8004CF7C sp20;
    Sub8004CF7C sp30;

    if (func_800745D0(arg0, (s32)&sp20, D_8004124A, D_8004124B, 2, 0, 1) != 0) {
        sp20.unk0.unk2 = sp20.unk8.unk2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
        sp20.unk8.unk0 = sp20.unk0.unk0 + ((sp20.unk8.unk0 - sp20.unk0.unk0) << 1);
        sp20.unk8.unk4 = sp20.unk0.unk4 + ((sp20.unk8.unk4 - sp20.unk0.unk4) << 1);
        sp30.unk0.unk0 = (D_80040FD8 + sp20.unk0.unk0) >> 1;
        sp30.unk0.unk2 = (D_80040FDA + sp20.unk0.unk2) >> 1;
        sp30.unk0.unk4 = (D_80040FDC + sp20.unk0.unk4) >> 1;
        sp30.unk8.unk0 = (D_80040FE0 + sp20.unk8.unk0) >> 1;
        sp30.unk8.unk2 = (D_80040FE2 + sp20.unk8.unk2) >> 1;
        sp30.unk8.unk4 = (D_80040FE4 + sp20.unk8.unk4) >> 1;
        func_8007A334(arg0, &sp30, arg1);
        func_8007A334(arg0, &sp20, arg1);
        *(Sub8004DE88 *)&D_80040FD8 = sp20.unk0;
        *(Sub8004DE88 *)&D_80040FE0 = sp20.unk8;
    }
}

void func_8007ACC0(Obj8007618C *arg0) {
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    Sub8004DE88 sp40;
    Sub8004F1D4 sp48;
    Obj8007618C *target;
    s32 angle;
    s32 dist;
    s32 dx;
    s32 dz;
    s32 dy;

    target = (Obj8007618C *)D_80041024[0].unk0;
    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (target != NULL) {
        sp28.unk0 = arg0->unk8.unk0;
        sp28.unk2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
        sp28.unk4 = arg0->unk8.unk4;
        sp30.unk0 = target->unk8.unk0;
        sp30.unk2 = target->unk8.unk2 - (target->unk2A >> 1);
        sp30.unk4 = target->unk8.unk4;
        sp38.unk0 = sp30.unk0 - ((Sub8004DE88 *)D_80041024[0].unk10)->unk0;
        sp38.unk2 = sp30.unk2 - ((Sub8004DE88 *)D_80041024[0].unk10)->unk2;
        sp38.unk4 = sp30.unk4 - ((Sub8004DE88 *)D_80041024[0].unk10)->unk4;
        func_80015258(&sp28, 0, D_800411AE >> 6, (s32 *)&sp30, (s32 *)&sp38, &sp40, 0, 5);
        *(Sub8004DE88 *)D_80041024[0].unk10 = sp30;
        angle = -ratan2(sp40.unk0 - arg0->unk8.unk0, sp40.unk4 - arg0->unk8.unk4);
        arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, (s16)angle, (s16)(D_800411B6 << 2));
        func_80014728(angle, &sp20);
        dist = arg0->unk28 + target->unk28;
        dist += dist >> 2;
        sp40.unk0 -= (sp20.unk0 * dist) >> 12;
        sp40.unk4 -= (sp20.unk4 * dist) >> 12;
        dx = (sp40.unk0 - sp28.unk0) << 6;
        if (dx > D_800411AE) {
            arg0->unkCC.unk0 = D_800411AE;
        } else if (dx < -D_800411AE) {
            arg0->unkCC.unk0 = -D_800411AE;
        } else {
            arg0->unkCC.unk0 = dx;
        }
        dz = (sp40.unk4 - sp28.unk4) << 6;
        if (dz > D_800411AE) {
            arg0->unkCC.unk4 = D_800411AE;
        } else if (dz < -D_800411AE) {
            arg0->unkCC.unk4 = -D_800411AE;
        } else {
            arg0->unkCC.unk4 = dz;
        }
        dy = (sp40.unk2 - sp28.unk2) << 6;
        if (dy > 0x100) {
            goto fall;
        }
        if (dy < (-D_800411A8 << 2)) {
            arg0->unkCC.unk2 -= D_800411A8 << 2;
            goto boost;
        } else {
            arg0->unkCC.unk2 = dy;
        }
    } else if ((D_80040FA8 & D_8004123A) && !(D_80040FC0.h & 1)) {
        arg0->unkCC.unk2 -= D_800411A8;
    boost:
        func_8007A19C(arg0);
        func_8007A058(arg0);
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_8007A02C(arg0);
    }
    if (arg0->unkCC.unk2 < -D_800411AA) {
        arg0->unkCC.unk2 = -D_800411AA;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA < 11) {
        if (arg0->unk64.unkA == 5) {
            func_8004CE44(0xF, &arg0->unk8, 0x78, 0);
        }
        func_8007A0C4(arg0);
    } else {
        func_8007A0E4(arg0);
    }
    if (arg0->unk64.unkA >= 6 && arg0->unk64.unkA < 8) {
        sp48 = D_80041258;
        sp48.unk2 <<= 2;
        func_8007AB04(arg0, &sp48.unk0);
    } else if (arg0->unk64.unkA == 5) {
        func_800745D0(arg0, (s32)&D_80040FD8, D_8004124A, D_8004124B, 2, 0, 1);
        D_80040FDA = D_80040FE2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8007B160(Obj8007618C *arg0) {
    Sub8004DE88 sp20;
    s32 spd;
    s32 speed;
    s32 newSpeed;

    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= 0xFFEF;
    }
    func_80079798(arg0, D_800411B4, D_800411B6);
    if (!(D_80040FC0.h & 1)) {
        func_8007A19C(arg0);
        func_8007A058(arg0);
    } else {
        func_8007A02C(arg0);
    }
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, D_80041250, D_80041251, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, D_801A5DC0->unk1F00);
        func_80078250(arg0, D_80041252, D_80041253, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, NULL);
    } else {
        func_8007832C(arg0, D_80041250, D_80041251);
        func_8007832C(arg0, D_80041252, D_80041253);
    }
    switch (arg0->unk3C) {
    case 0x30:
        func_80014728(arg0->unk10.unk2, &sp20);
    move:
        arg0->unkCC.unk0 += (sp20.unk0 * ((Sub8004E98C *)&D_800411B0)->unk0) >> 12;
        arg0->unkCC.unk4 += (sp20.unk4 * ((Sub8004E98C *)&D_800411B0)->unk0) >> 12;
        spd = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (spd > D_800411B2) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * D_800411B2) / spd;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * ((Sub8004E98C *)&D_800411B2)->unk0) / spd;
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
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        newSpeed = speed - D_800411B0;
        if (newSpeed <= 0) {
            arg0->unkCC.unk0 = arg0->unkCC.unk4 = 0;
        } else {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * newSpeed) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * newSpeed) / speed;
        }
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

const s32 D_8004B514 = 0;

void func_8007B548(Obj8007618C *arg0) {
    Sub8004DE88 sp10;
    s32 speed;

    func_800784F8(arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= 0xFFEF;
    }
    func_80079798(arg0, D_800411B4, D_800411B6);
    if ((D_80040FA8 & D_8004123A) && !(D_80040FC0.h & 1)) {
        arg0->unkCC.unk2 -= D_800411A8;
        func_8007A19C(arg0);
        func_8007A058(arg0);
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_8007A02C(arg0);
    }
    if (arg0->unkCC.unk2 < -D_800411AA) {
        arg0->unkCC.unk2 = -D_800411AA;
    }
    switch (arg0->unk3C) {
    case 0x41:
        func_80014728(arg0->unk10.unk2, &sp10);
    move:
        arg0->unkCC.unk0 += (sp10.unk0 * ((Sub8004E98C *)&D_800411AC)->unk0) >> 12;
        arg0->unkCC.unk4 += (sp10.unk4 * ((Sub8004E98C *)&D_800411AC)->unk0) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > D_800411AE) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * D_800411AE) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * ((Sub8004E98C *)&D_800411AE)->unk0) / speed;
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
        func_800143B8(&arg0->unkCC, D_800411AC >> 2, D_800411AE, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8007B868(Obj8007618C *arg0) {
    if (arg0->unkCC.unk6 == 0) {
        arg0->unk36 &= 0xFFEF;
    } else {
        arg0->unkCC.unk6--;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007B8E8(Obj8007618C *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C &= D_8004125E;
    func_800775B8(arg0, arg1, 1, 0x200, &arg0->unkCC, func_8007B548);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_8007B994(Obj8007618C *arg0, s32 arg1, s8 arg2) {
    Sub8004DE88 *rect;
    s32 val;

    rect = &arg0->unkCC;
    func_8004DE88(&arg0->unk64, rect);
    arg0->unkCC.unk0 <<= 6;
    arg0->unkCC.unk4 <<= 6;
    func_8007732C(arg0, arg1, 1, 0x200, rect, func_8007B160);
    val = arg2;
    arg0->unk3C = val;
    arg0->unk41 = arg2;
}

void func_8007BA2C(void) {
    Elem8007BA2C *p;
    s32 i;

    p = D_80041024;
    i = 8;
    do {
        p->unk0 = 0;
        p->unkC.unk2 = 0;
        p->unkC.unk0 = 0;
        p++;
    } while (--i != 0);
    D_80041020 = 0;
    D_80040FC4 = 0;
    D_80040FCE = 0;
    D_80040FCC = 0;
    D_80040FCA = 0;
    D_80040FC8 = D_800411C0;
}

void func_8007BA98(Obj8007618C *arg0, Obj8007A108 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Elem80073F38 sp30[16];
    Sub8004DE88 sp330;
    Sub8007BA98 *s;
    Elem8007BA98 *p;
    Elem8007BA98 *best;
    u16 prevFlags;
    s32 count;
    s32 lockTime;
    s32 steps;

    s = (Sub8007BA98 *)&D_80041020;
    p = s->unk4;
    s->unk0 = p;
    prevFlags = p->unk10.unk6;
    if (func_800745D0(arg0, (s32)&sp330, arg1->unk2, arg1->unk3, 1, 0) != 0) {
        count = func_80073F38(&sp330, arg0->unk10.unk2, D_800411C0, arg4, arg0->unk36, arg1->unk14,
                              -arg1->unk18, arg1->unk18, -arg1->unk1A, arg1->unk1A, sp30);
        if (count != 0) {
            best = (Elem8007BA98 *)func_80015440(sp30, count, sizeof(Elem80073F38), func_800743A0, p->unk0);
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
                    lockTime = (SquareRoot0(best->unk28.unk0 * best->unk28.unk0
                                            + best->unk28.unk2 * best->unk28.unk2
                                            + best->unk28.unk4 * best->unk28.unk4) * arg1->unk20) >> 8;
                    lockTime = (lockTime * p->unk4) >> 15;
                    p->unk20.unk6 = lockTime - p->unk8;
                    if (p->unk20.unk6 <= 0) {
                        p->unk8 = lockTime + 0x20;
                        steps = p->unkA >> 2;
                        if (steps > 8) {
                            steps = 8;
                        }
                        func_80015258(&sp330, (s32)&arg0->unk10, arg2, (s32 *)&p->unk10, (s32 *)&best->unk28, &p->unk20, (s32)&p->unk18, steps);
                        p->unk18.unk0 -= D_800411C0;
                        p->unk20.unk6 = lockTime - p->unkA;
                        if (p->unkA < 0x4000) {
                            p->unkA++;
                        }
                        if (p->unkA >= lockTime) {
                            p->unk10.unk6 |= 8;
                            if (!(prevFlags & 8)) {
                                func_8004CFF4(0x2A, 0x64);
                            }
                            goto check_aim;
                        }
                    } else {
                        p->unk20.unk6 += lockTime;
                        if (p->unk8 < 0x4000) {
                            p->unk8++;
                        }
                        p->unkA = 0;
                    }
                } else {
                    p->unk8 = p->unkA = 0;
                }
                if (!(D_801A5DC4 & 1)) {
                    func_8004CFF4(0x2E, 0x64);
                }
            } else {
                *p = *best;
                p->unk28 = D_80039C78;
                p->unk20 = p->unk10;
                p->unk8 = p->unkA = p->unkC = p->unkE = 0;
                p->unk18.unk6 = 0;
                p->unk10.unk6 &= ~8;
            }
        check_aim:
            if (p->unk10.unk6 & 2) {
                if (arg3 != 0) {
                    arg0->unk64.unk12.unk0 = p->unk18.unk0 + D_800411C0;
                    arg0->unk64.unk12.unk2 = -p->unk18.unk2;
                    arg0->unk64.unk12.unk4 = 0;
                } else {
                    arg0->unk64.unk12.unk0 = p->unk18.unk0 + D_800411C0;
                    arg0->unk64.unk12.unk4 = -p->unk18.unk2;
                    arg0->unk64.unk12.unk2 = 0;
                }
                return;
            }
        }
    }
    arg0->unk64.unk12.unk0 = D_800411C0;
    arg0->unk64.unk12.unk2 = arg0->unk64.unk12.unk4 = 0;
    p->unk0 = 0;
}

void func_8007C02C(Obj8007618C *arg0, Obj8007A108 *arg1, Tbl8007D068 *arg2) {
    Elem80073F38 sp30[16];
    Sub8004CF7C sp330;
    Obj8007449C sp340;
    Sub8004DE88 sp348;
    Sub8004DE88 sp350;
    Elem8007BA98 *p;
    Elem8007BA98 *q;
    Obj8007618C *target;
    s32 count;
    s32 totalLocks;
    s32 i;
    s32 j;
    s32 speed;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;

    if (func_800745D0(arg0, (s32)&sp330.unk0, arg1->unk2, arg1->unk3, 1, 0) != 0) {
        count = func_80073F38(&sp330.unk0, arg0->unk10.unk2, D_80040FA4.unk21C, D_80041226,
                              arg0->unk36, arg1->unk14,
                              -arg1->unk1C, arg1->unk1C, -arg1->unk1E, arg1->unk1E, sp30);
        if (count != 0) {
            p = (Elem8007BA98 *)D_80040FA4.unk80;
            i = 8;
            do {
                if (p->unk0 != 0) {
                    if (p->unk18.unk2 < -arg1->unk1A || p->unk18.unk2 > arg1->unk1A ||
                        p->unk18.unk0 < -arg1->unk18 || p->unk18.unk0 > arg1->unk18) {
                        p->unk0 = 0;
                    }
                }
                p++;
            } while (--i != 0);

            p = (Elem8007BA98 *)D_80040FA4.unk80;
            i = 8;
            do {
                if (p->unk0 != 0) {
                    q = (Elem8007BA98 *)sp30;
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

            q = (Elem8007BA98 *)sp30;
            j = count;
            do {
                if (q->unk0 != 0 && (q->unk10.unk6 & 2)) {
                    p = (Elem8007BA98 *)D_80040FA4.unk80;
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

            totalLocks = 0;
            q = (Elem8007BA98 *)D_80040FA4.unk80;
            i = 8;
            do {
                if (q->unk0 != 0) {
                    if (rand() < 0xCCD) {
                        target = (Obj8007618C *)q->unk0;
                        if ((s32 *)target >= D_801A26B8 && (s32 *)target <= &D_801A26B8[0x564]) {
                            if (target->unk38 & 8) {
                                q->unk20.unk6 = 0;
                                q->unk10.unk6 &= 0xFFE7;
                            }
                        }
                    }
                    if (q->unk10.unk6 & 8) {
                        totalLocks += q->unk20.unk6;
                    }
                }
                q++;
            } while (--i != 0);

            if (totalLocks >= arg1->unk22 || totalLocks >= arg1->unk10) {
                D_80040FA4.unk24.unk6 = 0;
                D_80040FA4.unk1E = 0;
                return;
            }
            D_80040FA4.unk1E = arg1->unk22 - totalLocks;
            sp340.unk0 = D_80040FA4.unk7C->unk0;
            sp340.unk4 = (s32)D_80040FA4.unk20;
            q = (Elem8007BA98 *)func_80015440(D_80040FA4.unk80, 8, sizeof(Elem8007BA98),
                                              (s32 (*)(void *, void *, s32))func_8007449C, (s32)&sp340);
            if (D_80040FA4.unk7C->unk0 != q->unk0) {
                D_80040FA4.unk20 = NULL;
            }
            D_80040FA4.unk7C = (Elem8007D068 *)q;
            if (q->unk0 != 0 && (q->unk10.unk6 & 2) && q->unk20.unk6 < 6) {
                speed = (arg1->unk20 * 3) >> 4;
                D_80040FA4.unk24.unk0 = func_800132CC(D_80040FA4.unk24.unk0, q->unk18.unk0, speed);
                D_80040FA4.unk24.unk2 = func_800132CC(D_80040FA4.unk24.unk2, q->unk18.unk2, speed);
                sp348.unk0 = -D_80040FA4.unk21C - D_80040FA4.unk24.unk0;
                sp348.unk2 = arg0->unk10.unk2 + D_80040FA4.unk24.unk2;
                func_80014774(&sp348, &sp350);
                dx = q->unk10.unk0 - sp330.unk0.unk0;
                dy = q->unk10.unk2 - sp330.unk0.unk2;
                dz = q->unk10.unk4 - sp330.unk0.unk4;
                dist = SquareRoot0(dx * dx + dy * dy + dz * dz);
                D_80040FA4.unk24.unk6 = 1;
                D_80040FA4.unk2C.unk0 = sp330.unk0.unk0 + ((dist * sp350.unk0) >> 12);
                D_80040FA4.unk2C.unk2 = sp330.unk0.unk2 + ((dist * sp350.unk2) >> 12);
                D_80040FA4.unk2C.unk4 = sp330.unk0.unk4 + ((dist * sp350.unk4) >> 12);
                if ((*(u32 *)&D_80040FA4.unk24 & 0x0FFF0FFF) == (*(u32 *)&q->unk18 & 0x0FFF0FFF)) {
                    if (q->unk8 > arg1->unk9) {
                        q->unk10.unk6 |= 0x18;
                        if (q->unk20.unk6 < 6) {
                            q->unk20.unk6++;
                            func_8004CFF4(D_80040FA4.unk1E == 1 ? 0x2C : 0x2B, 0x64);
                        }
                        D_80040FA4.unk24.unk6 = 0;
                        D_80040FA4.unk24.unk4 = 0;
                        D_80040FA4.unk24.unk2 = 0;
                        D_80040FA4.unk24.unk0 = D_80040FA4.unk21C;
                        q->unk8 = 0;
                    } else {
                        q->unk8++;
                        if (!(((Sub8007A334Col *)&D_801A5DC4)->unk0 & 3)) {
                            func_8004CFF4(0x2F, 0x64);
                        }
                    }
                }
            } else {
                D_80040FA4.unk24.unk6 = 0;
            }
            return;
        }
    }
    func_8007BA2C();
    D_80040FA4.unk1E = arg1->unk22;
}

s32 func_8007C730(Obj8007A108 *arg0) {
    if (*(u8 *)&arg0->unk24 & 0x20) {
        if ((D_80040FC0.h & 1) || D_80040FBE < arg0->unk12) {
            return 0;
        }
        D_80040FBE -= arg0->unk12;
    }
    return 1;
}

void func_8007C790(Obj8007618C *arg0) {
    arg0->unk15C &= D_8004125E;
    func_8004ED5C(&arg0->unk64);
}

void func_8007C7C8(Obj8007618C *arg0, Obj8007A108 *arg1) {
    Sub8004DE88 pos[3];
    Sub8004DE88 sp58;
    Sub8004DE88 sp60;
    Tbl8008E530 *tbl;
    Elem8007D068 *lock;
    s32 count;
    s32 type;
    s32 cat;
    s32 speed;
    s32 sfx;
    s32 p0;
    s32 p1;
    s32 mask;
    s32 idx;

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
    if (type >= 20) {
        cat = 1;
    }
    if (type >= 40) {
        cat = 2;
    }
    if (type >= 60) {
        cat = 3;
    }
    switch (cat) {
    case 0:
        tbl = &D_8008E530[type];
        speed = tbl->unk8;
        break;
    case 1:
        speed = D_8008FC48[type - 20].unk0;
        break;
    case 2:
        speed = D_8008FEE8[type - 40].unk0;
        break;
    case 3:
        speed = D_8008FB58[type - 60].unk0;
        break;
    }
    if (!(arg1->unkC & 4)) {
        func_8007BA98(arg0, arg1, speed, arg1->unk9 & 8, D_80041226);
    } else {
        arg0->unk64.unk12.unk4 = 0;
        arg0->unk64.unk12.unk2 = 0;
        arg0->unk64.unk12.unk0 = D_800411C0;
        D_80041024[0].unk0 = 0;
    }
    arg0->unk64.unk12.unk6 = arg1->unkA;
    arg0->unk148 &= 0xFF0F;
    arg0->unk15C &= ~((1 << arg1->unk3) | (1 << arg1->unk5));
    if (arg0->unk64.unk1 == 0xFF) {
        if (arg0->unk3F == 0) {
            if ((D_80040FA8 & D_8004123C) && arg1->unk10 != 0) {
                sfx = 0;
                while (--count != -1) {
                    if (func_8007C730(arg1) == 0) {
                        return;
                    }
                    if (!(count & 1)) {
                        p0 = arg1->unk2;
                        p1 = arg1->unk3;
                    } else {
                        p0 = arg1->unk4;
                        p1 = arg1->unk5;
                    }
                    mask = 1 << p1;
                    arg0->unk15C |= mask;
                    lock = (Elem8007D068 *)D_80041024;
                    idx = count & 2;
                    if ((arg1->unk9 & 4) || (lock->unk0 != 0 && (lock->unk16 & 8))) {
                        if (func_800745D0(arg0, (s32)pos, p0, p1, 1, idx) == 0) {
                            goto next;
                        }
                        sp58.unk0 = -D_800411C0 - lock->unk18;
                        sp58.unk2 = arg0->unk10.unk2 + lock->unk1A;
                        func_80014774(&sp58, &pos[1]);
                    } else {
                        if (func_800745D0(arg0, (s32)pos, p0, p1, 2, idx, idx + 1) == 0) {
                            goto next;
                        }
                        pos[1].unk0 -= pos[0].unk0;
                        pos[1].unk2 -= pos[0].unk2;
                        pos[1].unk4 -= pos[0].unk4;
                    }
                    if (type >= 70) {
                        func_80014AE4(pos[1].unk0, pos[1].unk2, pos[1].unk4, &sp58);
                        func_80087DEC((s32)arg0, &pos[0], (s32)&pos[1], (Sub8008399C *)&arg1->unk24, type - 70, 0x34, &sp58);
                    } else if (type >= 60) {
                        func_8008840C(arg0, &pos[0], &pos[1], &arg1->unk24, arg1->unk16, type - 60);
                    } else if (type >= 40) {
                        func_80014AE4(pos[1].unk0, pos[1].unk2, pos[1].unk4, &sp60);
                        func_8008915C(arg0, &pos[0], &pos[1], &arg1->unk24, arg1->unk16, type - 40, 0x31, &sp60);
                    } else if (type >= 20) {
                        func_800889B4(arg0, &pos[0], &pos[1], &arg1->unk24, arg1->unk16, type - 20);
                    } else {
                        if (sfx != 0xFF) {
                            sfx = tbl->unk15;
                        }
                        func_80085E98(arg0, &arg1->unk24, &pos[0], &pos[1], tbl->unk8, arg1->unk16,
                                      tbl->unk10, &tbl->unk18, tbl->unkC, tbl->unkE, 0, &tbl->unk0,
                                      &tbl->unk4, tbl->unkA, sfx);
                        sfx = 0xFF;
                    }
                    func_80089F7C(D_80041024[0].unk0, 1, arg0);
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

Elem8007D068 *func_8007CD74(Obj8007618C *arg0, Obj8007A108 *arg1, Tbl8007D068 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    Seg8007D2F8 seg;
    Sub8004DE88 vel;
    Sub8004DE88 ang;
    Sub8004DE88 rot;
    Sub8004DE88 dir;
    Sub8004DE88 spd;
    Elem8007D068 *p;
    Obj800862E8 *res;
    s32 i;
    s32 first;

    first = 1;
    if (arg3 == 0) {
        return NULL;
    }
    for (i = 8, p = (Elem8007D068 *)D_80041024; i != 0; p++, i--) {
        if (p->unk0 != 0 && (p->unk16 & 8) && p->unk26 != 0) {
            goto found;
        }
    }
    return NULL;
found:
    while (--arg3 != -1) {
        if (arg1->unk10 != 0) {
            arg1->unk10--;
            if (func_800745D0(arg0, (s32)&seg, arg4, arg5, 2, arg3 * 2, arg3 * 2 + 1) != 0) {
                func_80014AE4(seg.unk8.unk0 - seg.unk0.unk0, seg.unk8.unk2 - seg.unk0.unk2, seg.unk8.unk4 - seg.unk0.unk4, &ang);
                vel.unk0 = arg0->unk8.unk0 - arg0->unk20.unk0;
                vel.unk2 = (arg0->unk8.unk2 - arg0->unk20.unk2) >> 2;
                vel.unk4 = arg0->unk8.unk4 - arg0->unk20.unk4;
                rot.unk0 = -(ang.unk0 + (p->unk18 >> 2) + func_80014D78(arg2->unk4) - (arg2->unk4 >> 1));
                rot.unk2 = ang.unk2 + (p->unk1A >> 2) + func_80014D78(arg2->unk6) - (arg2->unk6 >> 1);
                rot.unk4 = 0;
                if (arg1->unk1 == 6) {
                    rot.unk0 += 0xC0;
                }
                func_80014774(&rot, &dir);
                func_80014338(&dir, 0x64, &spd);
                spd.unk0 += vel.unk0;
                spd.unk2 += vel.unk2;
                spd.unk4 += vel.unk4;
                rot.unk0 = -rot.unk0;
                rot.unk6 = first;
                res = func_800862E8((s32)arg0, (Sub8008399C *)&arg1->unk24, (s32)&seg, &rot, &spd, 0x30, arg2->unk0, arg2->unk1, (Obj8007618C *)p->unk0);
                first = 0;
                if ((Elem8007D068 *)D_80041020 == p) {
                    D_80040FC4 = (s32)res;
                }
            } else {
                return NULL;
            }
        }
    }
    return p;
}

void func_8007D068(Obj8007618C *arg0, Obj8007A108 *arg1) {
    Tbl8007D068 *tbl;
    Elem8007D068 *p;
    Elem8007D068 *best;
    Elem8007D068 *hit;
    s32 maxVal;
    s32 i;

    tbl = &D_8008E610[arg1->unk1];
    arg0->unk64.unk12 = D_80039C78;
    arg0->unk64.unk12.unk6 = arg1->unkA;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            if (D_80040FA4.unk20 != NULL && D_80040FA4.unk20->unk6 == -1) {
                D_80040FA4.unk20 = NULL;
            }
            func_8007C02C(arg0, arg1, tbl);
            if ((D_80040FA4.unk4 & D_8004123C) || (D_80040FC2 == 0 && (arg1->unkC & 0x80))) {
                best = NULL;
                maxVal = 0;
                i = 8;
                p = D_80040FA4.unk80;
                do {
                    if (p->unk0 != 0 && (p->unk16 & 8)) {
                        if (maxVal < p->unk26) {
                            best = p;
                            maxVal = p->unk26;
                        }
                        arg0->unk3E += p->unk26;
                    }
                    p++;
                } while (--i != 0);
                if (arg0->unk3E != 0) {
                    D_80040FA4.unk20 = NULL;
                    D_80040FA4.unk7C = best;
                    arg0->unk3E <<= 2;
                }
            }
        } else {
            if ((arg0->unk3E & 3) == 0) {
                hit = func_8007CD74(arg0, arg1, tbl, tbl->unk2, arg1->unk2, arg1->unk3);
                func_8007CD74(arg0, arg1, tbl, tbl->unk3, arg1->unk4, arg1->unk5);
                if (hit != NULL) {
                    func_80089F7C(D_80041024[0].unk0, 2, arg0);
                    if (--hit->unk26 == 0) {
                        hit->unk16 &= ~8;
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

void func_8007D2F8(Obj8007618C *arg0, Obj8007A108 *arg1) {
    Seg8007D2F8 seg;
    Sub8004DE88 rot;
    Sub8004DE88 sp58;
    Tbl8007D2F8 *tbl;
    Sub8007D2F8 *p;
    Hdr8007D2F8 *hdr;
    Part8007D2F8 *part;
    Elem8007D2F8 *elem;
    s32 scale;
    s32 time;
    s32 notify;
    u8 *mode;

    tbl = &D_8008E658[arg1->unk1];
    arg0->unk64.unk12.unk6 = -1;
    func_8007A140(arg0, arg1);
    mode = &D_8004121A;
    if (*mode != 1 && *mode != 3 && arg0->unk3D == 0xC0) {
        func_8007BA2C();
        arg0->unk64.unk12.unk0 = arg0->unk64.unk12.unk2 = arg0->unk64.unk12.unk4 = 0;
        if (*mode == 2) {
            arg0->unk64.unk12.unk6 = arg1->unkA;
        }
    } else if (*mode != 0
               || (arg0->unk3C == 0x22 && arg0->unk64.unk0 == D_80040FBA && func_8004EBF8(&arg0->unk64))) {
        arg0->unk64.unk12.unk6 = arg1->unkA;
        func_8007A140(arg0, arg1);
        p = (Sub8007D2F8 *)arg0->unk60;
        if (p == NULL || p->unkE != arg1->unkA) {
            goto tail;
        }
        hdr = D_801A6134[arg0->unk8.unk6];
        part = (Part8007D2F8 *)((u8 *)hdr + ((s32 *)((u8 *)hdr + hdr->unk14))[arg1->unkA]);
        elem = &p->unk20[part->unk3C];
        if (elem->unk26 & 4) {
            goto tail;
        }
        func_8007BA98(arg0, arg1, tbl->unk0, 1, D_80041226);
        if ((arg0->unk64.unk0 == D_80040FBA && func_8004EBF8(&arg0->unk64)) || *mode != 0) {
            if (arg0->unk64.unk1 == 0xFF && arg0->unk3F == 0 && arg1->unk10 != 0
                && ((tbl->unk4 == 0 && (D_80040FA8 & D_8004123C) && !(D_80040FAC & D_8004123C))
                    || (tbl->unk4 == 1 && (D_80040FA8 & D_8004123C)))
                && func_8007C730(arg1)) {
                arg1->unk10--;
                if (func_800745D0(arg0, (s32)&seg.unk0, arg1->unk2, arg1->unk3, 2, 0, 1)) {
                    seg.unk8.unk0 -= seg.unk0.unk0;
                    seg.unk8.unk2 -= seg.unk0.unk2;
                    seg.unk8.unk4 -= seg.unk0.unk4;
                    VectorNormalSS(&seg.unk8, &seg.unk8);
                    if (D_8004121A == 3 && arg0->unk3D == 0x10) {
                        notify = 0;
                    } else {
                        scale = (D_800411BC * tbl->unk2) >> 8;
                        notify = 1;
                        if (scale != 0) {
                            arg0->unkCC.unk0 -= (seg.unk8.unk0 * scale) >> 6;
                            arg0->unkCC.unk2 -= (seg.unk8.unk2 * scale) >> 6;
                            arg0->unkCC.unk4 -= (seg.unk8.unk4 * scale) >> 6;
                            if (arg0->unk3D == 2 || arg0->unk3D == 3) {
                                func_80081088(arg0, 0, 0, 0x100, &arg0->unkCC);
                            }
                        }
                    }
                    switch (arg1->unk1) {
                    case 0:
                        func_80085E98(arg0, &arg1->unk24, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk16, 7, &D_8008EC24, 0x14, 3, 0x78, &D_8008EC28, &D_8008EC2C, 0, 4);
                        func_80089F7C(D_80041024[0].unk0, 1, arg0);
                        break;
                    case 1:
                        func_800889B4(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 6);
                        func_80089F7C(D_80041024[0].unk0, 1, arg0);
                        break;
                    case 2:
                        func_800889B4(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 7);
                        func_80089F7C(D_80041024[0].unk0, 3, arg0);
                        break;
                    case 3:
                        seg.unk8.unk0 = (seg.unk8.unk0 * 75) >> 9;
                        seg.unk8.unk2 = (seg.unk8.unk2 * 75) >> 9;
                        seg.unk8.unk4 = (seg.unk8.unk4 * 75) >> 9;
                        if (D_80041024[0].unk0 != 0) {
                            time = func_80015258(&seg.unk0, 0, 0x258, D_80041024[0].unk10, D_80041024[0].unk28, &sp58, 0, 8);
                        } else {
                            time = (s16)(arg1->unk16 / 600);
                        }
                        func_80014AE4(seg.unk8.unk0, seg.unk8.unk2, seg.unk8.unk4, &rot);
                        func_80086448(arg0, &arg1->unk24, &seg.unk0, &rot, &seg.unk8, 0x31, 0, time);
                        func_80089F7C(D_80041024[0].unk0, 3, arg0);
                        break;
                    case 4:
                        func_800889B4(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 5);
                        func_80089F7C(D_80041024[0].unk0, 1, arg0);
                        break;
                    case 5:
                        func_8008840C(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 1);
                        func_80089F7C(D_80041024[0].unk0, 3, arg0);
                        break;
                    case 6:
                        func_80014AE4(seg.unk8.unk0, seg.unk8.unk2, seg.unk8.unk4, &rot);
                        func_8008915C(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 3, 0x31, &rot);
                        func_80089F7C(D_80041024[0].unk0, 3, arg0);
                        break;
                    default:
                        goto done;
                    }
                    if (notify && arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    func_8007A108(arg0, arg1);
                }
            done:
                arg0->unk64.unk1 = arg1->unkB;
                arg0->unk64.unk10 = 0;
                arg0->unk3F = arg1->unk23;
            }
        }
        if (arg0->unk3F == 0 && D_8004121A == 0
            && (D_80040FA8 & (D_8004123A | D_80041230 | D_80041232 | D_80041240 | D_80041244))) {
            arg0->unk3C = 0x23;
            arg0->unk36 |= 0x10;
        }
    } else if (arg0->unk3C != 0x22) {
        D_80041024[0].unk0 = 0;
        if ((D_80040FA8 & D_8004123C) && !(D_80040FAC & D_8004123C)
            && arg0->unk3D != 0xC0 && arg0->unk3D != 0xB0) {
            D_80040FBA = arg1->unkA + 0x2A;
            arg0->unk18 = arg0->unk1A = arg0->unk1C = 0;
            arg0->unk3C = 0x22;
            arg0->unk36 |= 0x10;
        }
    }
tail:
    if (arg0->unk3F != 0) {
        if (arg0->unk3F >= 0x14) {
            func_8007A160(arg0, arg1);
        } else {
            func_8007A17C(arg0, arg1);
        }
        if (arg0->unk64.unk1 == 0xFF) {
            arg0->unk3F--;
        }
    }
}

void func_8007DB98(Obj8007618C *arg0, Sub80075798 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4) {
    Sub8004DE88 sp20;
    s32 dir;
    s32 anim;

    if (D_8019F524 & 0x400) {
        if (arg0->unk160 != 0) {
            arg0->unk160 += arg4;
        }
    } else {
        D_800411F0[0] = 0x28;
        if (arg0->unk160 == 0 && arg0->unk40 != 0xFE) {
            func_80075418(arg0, (u8 *)arg1, arg4, 0x28, 0x100);
        }
    }
    if (arg1->unk4 != 0) {
        arg0->unk148 = 0;
        arg0->unk15C = 0;
        dir = func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &sp20);
        sp20.unk0 <<= 6;
        sp20.unk2 <<= 6;
        sp20.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = sp20;
            func_80077170(arg0, D_80040FBA, 1, &arg0->unkCC, func_80079EF4);
            return;
        }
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
            arg0->unkCC.unk0 += sp20.unk0;
            arg0->unkCC.unk2 += sp20.unk2 >> 1;
            arg0->unkCC.unk4 += sp20.unk4;
            func_800778B8(arg0, anim, 0x400, &arg0->unkCC, func_80075750((Obj80075750 *)arg0, arg1->unk4), func_8007B548);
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
            func_8007790C(arg0, anim, 1, 0x400, &sp20, func_80075750((Obj80075750 *)arg0, arg1->unk4), func_8007B868);
        }
    }
}

void func_8007DF08(void) {
    Elem8007DF08 *e;

    e = &D_80040FB8.unk2C2[D_80040FB8.unk0];
    D_800411B8 = ((u32)(e->unk7 * 5) >> 5) + 1;
    D_800411BA = ((e->unk8 * 15) >> 5) + 1;
    D_800411BC = ((e->unk9 * 75) >> 5) + 1;
}

void func_8007DF98(Obj8007618C *arg0) {
    union {
        Elem800873F8 buf[3];
        struct {
            Sub8004DE88 sp30;
            Sub8004DE88 sp38;
            Sub8004DE88 bestAng;
            union {
                Sub8004DE88 ang;
                Elem8008523C color;
            } sp48;
            Sub8004DE88 endPos;
        } s;
    } u;

    func_80078598(arg0);
    if (arg0->unk40 != 0xFF) {
        Elem800873F8 *p;
        s32 i;

        D_80040FB8.unk23C &= ~0x10000;
        arg0->unk148 = 0;
        arg0->unk15C = 0;
        if (func_800564AC((Obj80055A24 *)arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, 2, (s32)u.buf) != 0) {
            i = 2;
            p = u.buf;
            do {
                i--;
                func_80086F20(0, &p->unk4, 0x29, 0x14, (rand() & 1) + 3, &D_8008EC54, &D_8019F52E, &D_8008EC5C, &D_8008EC60)->unk12 = 0x50;
                p++;
            } while (i != 0);
        }
        if (arg0->unk40 != 0xFE && func_800754D0(arg0, &D_8008EC30) != 0) {
            arg0->unk40 = 0xFE;
        }
        return;
    } else {
        s32 drain;
        s32 regen;

        if (!(D_8019F524 & 0x400)) {
            if ((rand() & 0x7F) < D_80041202 || (arg0->unk110 & 1)) {
                Elem800835A0 *best = NULL;
                s32 minDist = 0x7FFFFFFF;

                if (func_800745D0(arg0, (s32)&u.s.sp30, D_80041248, D_80041249, 1, 0) != 0) {
                    Elem800835A0 *p = D_801AEB3C;
                    s32 i;
                    s32 maxAng = D_80041203 << 3;
                    s32 minAng = -maxAng;
                    s32 dx;
                    s32 dy;
                    s32 dz;
                    s32 distSq;
                    s32 diff;

                    for (i = 0x100; i != 0; p++, i--) {
                        if (p->unk6 != 0) {
                            continue;
                        }
                        if (p->unk14 != func_80084314) {
                            continue;
                        }
                        if (p->unk12 <= 0) {
                            continue;
                        }
                        if ((p->unk8 & 0x7FFFFFFF) == ((s32)arg0 & 0x7FFFFFFF)) {
                            continue;
                        }
                        dx = p->unk0.unk0 - u.s.sp30.unk0;
                        dy = p->unk0.unk2 - u.s.sp30.unk2;
                        dz = p->unk0.unk4 - u.s.sp30.unk4;
                        if (dx < -5000 || dx > 5000) {
                            continue;
                        }
                        if (dy < -5000 || dy > 5000) {
                            continue;
                        }
                        if (dz < -5000 || dz > 5000) {
                            continue;
                        }
                        distSq = dx * dx + dz * dz;
                        if (distSq > 25000000 || distSq >= minDist) {
                            continue;
                        }
                        func_80014AE4(dx, dy, dz, &u.s.sp48.ang);
                        diff = (u.s.sp48.ang.unk0 - (s16)D_800411C0) & 0xFFF;
                        if (diff >= 0x800) {
                            diff -= 0x1000;
                        }
                        if (diff < minAng || diff > maxAng) {
                            continue;
                        }
                        diff = (u.s.sp48.ang.unk2 - arg0->unk10.unk2) & 0xFFF;
                        if (diff >= 0x800) {
                            diff -= 0x1000;
                        }
                        if (diff < minAng || diff > maxAng) {
                            continue;
                        }
                        minDist = distSq;
                        u.s.bestAng = u.s.sp48.ang;
                        best = p;
                    }
                }
                if (best != NULL) {
                    static const Elem8008523C D_8004B554 = { { 0xFA, 0x32, 0 }, 0 };

                    u.s.sp48.color = D_8004B554;
                    if (arg0->unk110 == 0) {
                        arg0->unk110 = 0xF;
                    }
                    if (rand() < 0x800) {
                        func_80085A14(0, (s32)&u.s.sp30, (Sub8004DE88 *)best, 4, (Pair8006131C *)&u.s.sp48.color, 10)->unk12 = 0;
                        best->unk12 = 0;
                    } else {
                        u.s.bestAng.unk0 = -(u.s.bestAng.unk0 - ((rand() & 0x1F) - 0x10));
                        u.s.bestAng.unk2 += (rand() & 0x1F) - 0x10;
                        func_80014774(&u.s.bestAng, &u.s.endPos);
                        u.s.endPos.unk0 = u.s.sp30.unk0 + ((u.s.endPos.unk0 * 5000) >> 12);
                        u.s.endPos.unk2 = u.s.sp30.unk2 + ((u.s.endPos.unk2 * 5000) >> 12);
                        u.s.endPos.unk4 = u.s.sp30.unk4 + ((u.s.endPos.unk4 * 5000) >> 12);
                        func_80085A14(0, (s32)&u.s.sp30, &u.s.endPos, 4, (Pair8006131C *)&u.s.sp48.color, 10)->unk12 = 0;
                    }
                }
                arg0->unk110--;
            }
        }

        drain = D_80041206;
        switch (arg0->unk3D) {
        case 0:
        case 1:
            regen = D_80041208;
            break;
        default:
            if (D_8004121A == 0 || D_8004121A == 3) {
                switch (arg0->unk3D) {
                case 0x10:
                case 0xB0:
                    regen = D_8004120C;
                    break;
                default:
                    regen = D_80041208;
                    break;
                }
            } else {
                switch (arg0->unk3D) {
                case 0x10:
                    regen = D_80041208;
                    break;
                case 0xB0:
                    if (arg0->unkCC.unk0 != 0 || arg0->unkCC.unk4 != 0) {
                        regen = D_8004120C;
                    } else {
                        regen = D_80041208;
                    }
                    break;
                default:
                    regen = D_80041208;
                    break;
                }
            }
            break;
        }
        if (D_80040FB8.unk8 & 1) {
            regen >>= 1;
            goto recharge;
        }
        if (D_80040FB8.unk6 < D_8004120A) {
            regen >>= 2;
            drain >>= 2;
        }
        if ((D_80040FA8 & D_8004123A) && arg0->unk3C != 0x81 && (arg0->unk3D == 0xC0 || arg0->unk3D == 0xB0)) {
            if (arg0->unk3D == 0xB0) {
                drain >>= 1;
            }
            if (D_80040FB8.unk6 > drain) {
                D_80040FB8.unk6 -= drain;
            } else {
                D_80040FB8.unk6 = 0;
                D_80040FB8.unk8 |= 1;
            }
        } else {
        recharge:
            if (D_80040FB8.unk6 < D_80041204) {
                D_80040FB8.unk6 += regen;
            } else {
                D_80040FB8.unk6 = D_80041204;
                D_80040FB8.unk8 &= ~1;
            }
        }

        if (D_80041278 != 0 && (D_80040FA8 & D_80041238) && !(D_80040FAC & D_80041238)) {
            s32 tries = D_80041278;

        next_wpn:
            D_80040FB8.unk1++;
            if (D_80040FB8.unk1 >= D_80041278) {
                D_80040FB8.unk1 = 0;
            }
            if ((&D_80040FB8.unk2C2[D_80040FB8.unk1])->unk10 == 0 && --tries != 0) {
                goto next_wpn;
            }
            func_8004CFF4(0x2D, 0x64);
            func_8007BA2C();
        }

        if (arg0->unk3F == 0 && D_80040FB8.unk0 != D_80040FB9) {
            D_80040FB8.unk0 = D_80040FB9;
            arg0->unk15C &= D_8004125E;
            if (arg0->unk3C == 0x22 && D_8004121A == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
            }
            func_8007DF08();
            func_8007BA2C();
        }

        if (arg0->unk64.unk1 != 0xFF) {
            func_8007C790(arg0);
        }

        arg0->unk64.unk12.unk6 = -1;
        if (arg0->unk3C == 0x20 || arg0->unk3C == 0x21) {
            return;
        }

        if (D_80040FB8.unk2C0 != 0 && !(D_8019F524 & 0x400)) {
            Elem8007DF08 *wpn = &D_80040FB8.unk2C2[D_80040FB8.unk0];

            switch (wpn->unk0) {
            case 0:
                func_8007C7C8(arg0, (Obj8007A108 *)wpn);
                break;
            case 1:
                func_8007D068(arg0, (Obj8007A108 *)wpn);
                break;
            case 2:
                func_8007D2F8(arg0, (Obj8007A108 *)wpn);
                break;
            }
        } else if (D_8019F524 & 0x400) {
            arg0->unk148 = 0;
            arg0->unk15C = 0;
            if (arg0->unk3C == 0x22 && D_8004121A == 0) {
                arg0->unk3C = 0x23;
                arg0->unk36 |= 0x10;
            }
        }

        if ((D_80040FA8 & D_8004123E)
            && !(D_80040FAC & D_8004123E)
            && func_8008A5CC(&arg0->unk8, &arg0->unk10) == 0
            && D_8004125A != 0
            && !(D_80040FB8.unk8 & 1)
            && !(arg0->unk36 & 0x10)
            && D_80040FB8.unk6 > D_8004120E) {
            Elem80073F38 hits[16];
            Elem8007BA98 *hit;
            s32 count;

            D_80040FB8.unk6 -= D_8004120E;
            u.s.sp38.unk0 = arg0->unk8.unk0;
            u.s.sp38.unk4 = arg0->unk8.unk4;
            u.s.sp38.unk2 = arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1);
            count = func_80073F38(&u.s.sp38, arg0->unk10.unk2, D_800411C0, 0, arg0->unk36, 0xBB8, -0x200, 0x200, -0x200, 0x200, hits);
            func_8007BA2C();
            D_80040FB8.unk6C[0].unk0 = 0;
            if (count != 0) {
                hit = (Elem8007BA98 *)func_80015440(hits, count, sizeof(Elem80073F38), func_800743A0, 0);
                if ((hit->unk10.unk6 & 2) && (s32 *)hit->unk0 >= D_801A26B8 && (s32 *)hit->unk0 <= &D_801A26B8[0x564]) {
                    D_80040FB8.unk6C[0].unk0 = hit->unk0;
                    *(Sub8004DE88 *)D_80040FB8.unk6C[0].unk10 = hit->unk10;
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

void func_8007EAE8(Obj8007618C *arg0) {
    Elem8007DF08 *e;
    s32 i;

    D_80040FB8.unk1 = 0;
    D_80040FB8.unk0 = 0;
    func_8007DF08();
    func_80079728();
    D_80040FBE = D_80041204;
    D_80040FC0.h = 0;
    D_800411A8 = D_800411F9 * 2;
    D_800411AA = D_800411FA * 200;
    D_800411AC = D_800411FB * 14;
    D_800411AE = D_800411FC * 140;
    D_800411B0 = D_800411FD * 14;
    D_800411B2 = D_800411FE * 140;
    D_800411B4 = (u32)(D_800411FF * 5) >> 4;
    D_800411B6 = (D_80041200 * 15) >> 4;
    D_800411A4 = D_80041210 * D_80041210;
    D_800411BE = D_80041201 * 4;
    D_80040FEC[0] = &D_8008E684[D_8004121B];
    if (D_800411F7 >= 6) {
        D_80041206 >>= 1;
        D_80041208 <<= 1;
        D_8004120C <<= 1;
        if (D_80041208 > D_80041206) {
            D_80041208 = D_80041206;
        }
        if (D_8004120C > D_80041206) {
            D_8004120C = D_80041206;
        }
    }
    e = D_80040FB8.unk2C2;
    i = D_80040FB8.unk2C0;
    while (--i != -1) {
        e->unk10 = e->unkE;
        e++;
    }
    D_80040FB8.unk0 = 0;
    func_8007BA2C();
    arg0->unk3A = 7;
    arg0->unk36 = 1;
    arg0->unk160 = arg0->unk162 = D_80040FB8.unk25A;
    arg0->unk164 = (u32)(D_80040FB8.unk25E * 25) >> 2;
    arg0->unk38 = D_80040FB8.unk26E & ~3;
    D_80040FB8.unk26E &= ~8;
    arg0->unk64.unk4 = 2;
    arg0->unk110 = 0;
    switch (D_80040FB8.unk262) {
    case 0:
    case 3:
        if (D_800411F7 >= 4) {
            D_80040FB8.unk262 = 3;
        }
        func_80080D20(arg0);
        break;
    case 1:
    case 2:
        func_80082BC4(arg0);
        break;
    }
}

s32 func_8007EE44(Obj8007618C *arg0) {
    switch (arg0->unk64.unk0) {
        case 2:
        case 4:
        case 6:
            func_80076E20(arg0, 7, 1, (s32)func_80079C0C);
            arg0->unk64.unkE = 0x200;
            return 1;
        case 7:
            if (func_8004EBF8(&arg0->unk64)) {
                return 1;
            }
            func_80076E20(arg0, 7, 1, (s32)func_80079C0C);
            return 1;
        case 15:
        case 17:
        case 19:
            func_80076E20(arg0, 0x14, 1, (s32)func_80079C0C);
            arg0->unk64.unkE = 0x200;
            return 1;
        case 20:
            if (func_8004EBF8(&arg0->unk64)) {
                return 1;
            }
            func_80076E20(arg0, 0x14, 1, (s32)func_80079C0C);
            return 1;
        case 9:
            func_80076E20(arg0, 0xA, 1, (s32)func_80079C0C);
            arg0->unk64.unkE = 0x200;
            return 1;
        case 10:
            if (func_8004EBF8(&arg0->unk64)) {
                return 1;
            }
            func_80076E20(arg0, 0xA, 1, (s32)func_80079C0C);
            return 1;
        case 12:
            func_80076E20(arg0, 0xD, 1, (s32)func_80079C0C);
            arg0->unk64.unkE = 0x200;
            return 1;
        case 13:
            if (func_8004EBF8(&arg0->unk64)) {
                return 1;
            }
            func_80076E20(arg0, 0xD, 1, (s32)func_80079C0C);
            return 1;
        case 21:
            func_8004E98C(&arg0->unk64, 0, 1, 0x200);
            arg0->unk64.unk2 = 4;
            arg0->unkCC.unk2 = 0;
            arg0->unkCC.unk0 = 0;
            return 1;
    }
    return 1;
}

void func_8007EF94(Obj8007618C *arg0, s32 arg1) {
    Sub8004DE88 pos;
    s32 state;
    s32 val;
    u16 *flags;
    s32 *busy;
    s32 x;
    s32 ax;
    s32 angle;

    state = arg1;
    if (arg0->unk36 & 0x10) {
        state = arg0->unk3C;
    }
    if (arg0->unk64.unk0 == 0x16) {
        if (func_8004EAD0(&arg0->unk64) == 0) {
            goto dispatch;
        }
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        goto release;
    }
    if (arg0->unk3D == 0xC0) {
        goto dispatch;
    }
    if (state == 0x60 || state == 0x61) {
        goto dispatch;
    }
    if (arg0->unk41 != 0x40 || arg0->unk3D != 0xB0) {
        if (arg0->unk2C - arg0->unk8.unk2 < 0x32) {
            goto special;
        }
        pos.unk0 = arg0->unk8.unk0;
        pos.unk2 = arg0->unk8.unk2 + 0x32;
        pos.unk4 = arg0->unk8.unk4;
        busy = &D_801A5DC8;
        *busy = 1;
        val = func_80074FA4(arg0, &pos);
        *busy = 0;
        if (val != 0) {
            goto special;
        }
        state = 0x4B;
        arg0->unkCC.unk2 = 0x100;
        arg0->unkCC.unk0 = arg0->unkCC.unk4 = 0;
        arg0->unk41 = arg0->unk3C = 0x4B;
        arg0->unk36 &= ~0x10;
    }
    arg0->unk15C = 0;
    arg0->unk148 = 0;
    flags = &D_80040FC0.h;
    *flags &= ~2;
    switch (arg0->unk64.unk0) {
    case 1:
    case 2:
    case 0x30:
        func_8007B8E8(arg0, 0x1A);
        return;
    case 3:
    case 4:
    case 0x34:
        func_8007B8E8(arg0, 0x20);
        return;
    case 5:
    case 6:
    case 0x35:
        func_8007B8E8(arg0, 0x21);
        return;
    case 0xE:
    case 0xF:
    case 0x31:
        func_8007B8E8(arg0, 0x1B);
        return;
    case 0x10:
    case 0x11:
    case 0x36:
        func_8007B8E8(arg0, 0x22);
        return;
    case 0x12:
    case 0x13:
    case 0x37:
        func_8007B8E8(arg0, 0x23);
        return;
    case 8:
    case 9:
    case 0x32:
        func_8007B8E8(arg0, 0x1C);
        return;
    case 0xB:
    case 0xC:
    case 0x33:
        func_8007B8E8(arg0, 0x1D);
        return;
    case 0x15:
        arg0->unkCC = D_80039C78;
        if (arg0->unk3D == 2) {
            func_800775B8(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007B548);
            val = 0x49;
        } else {
            func_800775B8(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007B548);
            val = 0x4A;
        }
        arg0->unk3C = val;
        arg0->unk41 = val;
        return;
    case 0x2D:
    case 0x2E:
        arg0->unk36 &= ~0x10;
        func_8007B8E8(arg0, 0x18);
        return;
    }
special:
    if ((D_80040FA8 & D_8004123A) && arg0->unk3D != 0xB0 && D_800411B0 != 0 && !(D_80040FC0.w & 3)) {
        D_80040FB2 = 5;
        switch (arg0->unk64.unk0) {
        case 1:
        case 2:
            func_8007B994(arg0, 0x30, 0x30);
            return;
        case 3:
        case 4:
            func_8007B994(arg0, 0x34, 0x31);
            return;
        case 5:
        case 6:
            func_8007B994(arg0, 0x35, 0x32);
            return;
        case 14:
        case 15:
            func_8007B994(arg0, 0x31, 0x35);
            return;
        case 16:
        case 17:
            func_8007B994(arg0, 0x36, 0x36);
            return;
        case 18:
        case 19:
            func_8007B994(arg0, 0x37, 0x37);
            return;
        case 8:
        case 9:
            func_8007B994(arg0, 0x32, 0x33);
            return;
        case 11:
        case 12:
            func_8007B994(arg0, 0x33, 0x34);
            return;
        }
    }
dispatch:
    switch (state) {
    case 1:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800766E0(arg0, 2, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        case 1:
            if (func_8004EAD0(&arg0->unk64)) {
                func_800766E0(arg0, 2, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            } else {
                func_800766E0(arg0, 1, 1, 0, 0, 0, (s32)func_80079980);
            }
            break;
        case 3: case 5:
            func_800766E0(arg0, 1, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007EE44(arg0)) {
                func_800766E0(arg0, 1, 1, 0, 0, 0, (s32)func_80079980);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800766E0(arg0, 4, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        case 3:
            if (func_8004EAD0(&arg0->unk64)) {
                func_800766E0(arg0, 4, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            } else {
                func_800766E0(arg0, 3, 1, 0, 0, 0, (s32)func_80079980);
            }
            break;
        case 1: case 5:
            func_800766E0(arg0, 3, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007EE44(arg0)) {
                func_800766E0(arg0, 3, 1, 0, 0, 0, (s32)func_80079980);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800766E0(arg0, 6, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        case 5:
            if (func_8004EAD0(&arg0->unk64)) {
                func_800766E0(arg0, 6, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            } else {
                func_800766E0(arg0, 5, 1, 0, 0, 0, (s32)func_80079980);
            }
            break;
        case 1: case 3:
            func_800766E0(arg0, 5, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007EE44(arg0)) {
                func_800766E0(arg0, 5, 1, 0, 0, 0, (s32)func_80079980);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800766E0(arg0, 0xF, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        case 14:
            if (func_8004EAD0(&arg0->unk64)) {
                func_800766E0(arg0, 0xF, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            } else {
                func_800766E0(arg0, 0xE, 1, 0, 0, 0, (s32)func_80079980);
            }
            break;
        case 16: case 18:
            func_800766E0(arg0, 0xE, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007EE44(arg0)) {
                func_800766E0(arg0, 0xE, 1, 0, 0, 0, (s32)func_80079980);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800766E0(arg0, 0x11, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        case 16:
            if (func_8004EAD0(&arg0->unk64)) {
                func_800766E0(arg0, 0x11, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            } else {
                func_800766E0(arg0, 0x10, 1, 0, 0, 0, (s32)func_80079980);
            }
            break;
        case 14: case 18:
            func_800766E0(arg0, 0x10, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007EE44(arg0)) {
                func_800766E0(arg0, 0x10, 1, 0, 0, 0, (s32)func_80079980);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800766E0(arg0, 0x13, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        case 18:
            if (func_8004EAD0(&arg0->unk64)) {
                func_800766E0(arg0, 0x13, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            } else {
                func_800766E0(arg0, 0x12, 1, 0, 0, 0, (s32)func_80079980);
            }
            break;
        case 14: case 16:
            func_800766E0(arg0, 0x12, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007EE44(arg0)) {
                func_800766E0(arg0, 0x12, 1, 0, 0, 0, (s32)func_80079980);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800766E0(arg0, 9, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        case 8:
            if (func_8004EAD0(&arg0->unk64)) {
                func_800766E0(arg0, 9, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            } else {
                func_800766E0(arg0, 8, 1, 0, 0, 0, (s32)func_80079980);
            }
            break;
        default:
            if (func_8007EE44(arg0)) {
                func_800766E0(arg0, 8, 1, 0, 0, 0, (s32)func_80079980);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_800766E0(arg0, 0xC, 1, 1, 0, 0, (s32)func_80079980);
            arg0->unk64.unkE = 0x200;
            break;
        case 11:
            if (func_8004EAD0(&arg0->unk64)) {
                func_800766E0(arg0, 0xC, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            } else {
                func_800766E0(arg0, 0xB, 1, 0, 0, 0, (s32)func_80079980);
            }
            break;
        default:
            if (func_8007EE44(arg0)) {
                func_800766E0(arg0, 0xB, 1, 0, 0, 0, (s32)func_80079980);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 0:
        if (func_8007EE44(arg0)) {
            func_80076578(arg0, 0, 1, (s32)func_80079888);
            arg0->unk64.unkE = 0x200;
        }
        break;
    case 9:
        if (arg0->unk3D != 3) {
            if (arg0->unk64.unk0 == 0x15) {
                func_80076548(arg0, 2, (s32)func_80079DB0);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (func_8007EE44(arg0) == 0) {
                break;
            }
        }
        func_80076658(arg0, 0x15, 1, 2, D_800411B4, D_800411B6, func_80079DB0);
        break;
    case 10:
        if (arg0->unk3D != 2) {
            if (arg0->unk64.unk0 == 0x15) {
                func_80076548(arg0, 3, (s32)func_80079EC0);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (func_8007EE44(arg0) == 0) {
                break;
            }
        }
        func_80076658(arg0, 0x15, 1, 3, -D_800411B4, -D_800411B6, func_80079EC0);
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_8007EE44(arg0) == 0) {
                break;
            }
            if (arg0->unk64.unk0 == 0x38) {
                func_80076A84(arg0, 0x16, 1, 0xFF, (s32)&D_80040FEC[0]->unkC, (s32)func_80079980);
                arg0->unk64.unkE = 0x400;
            } else {
                func_80076A84(arg0, 0x16, 1, 0xFF, (s32)&D_80040FEC[0]->unkC, (s32)func_80079980);
            }
            break;
        }
    release:
        func_800775B8(arg0, 0x19, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x49:
        func_800775B8(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x4A:
        func_800775B8(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x60:
        func_8007A02C(arg0);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004CE44(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (arg1) {
        case 1:
            func_800766E0(arg0, 2, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_800766E0(arg0, 4, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_800766E0(arg0, 6, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_800766E0(arg0, 0xF, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_800766E0(arg0, 0x11, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_800766E0(arg0, 0x13, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_800766E0(arg0, 9, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_800766E0(arg0, 0xC, 1, 0, 2, (s32)D_80040FEC[0], (s32)func_80079980);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 9:
            state = arg1;
            func_80076658(arg0, 0x15, 1, 2, D_800411B4, D_800411B6, func_80079DB0);
            arg0->unk36 &= ~0x10;
            break;
        case 10:
            state = arg1;
            func_80076658(arg0, 0x15, 1, 3, -D_800411B4, -D_800411B6, func_80079EC0);
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004EBF8(&arg0->unk64)) {
                    arg0->unk36 &= ~0x10;
                    func_80076578(arg0, 0, 1, (s32)func_80079888);
                } else {
                    func_800765E8(arg0, 0x17, 1, (s32)func_80079904);
                }
            } else {
                func_800765E8(arg0, 0x17, 1, (s32)func_80079904);
                arg0->unkCC = D_80039C78;
            }
            arg0->unk64.unkE = 0x200;
            break;
        }
        break;
    case 0x61:
        if (arg0->unk64.unk0 == 0x24) {
            if (func_8004EBF8(&arg0->unk64)) {
                arg0->unk36 &= ~0x10;
                func_80076578(arg0, 0, 1, (s32)func_80079888);
            } else {
                func_800765E8(arg0, 0x24, 1, (s32)func_80079904);
            }
        } else {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_800765E8(arg0, 0x24, 1, (s32)func_80079904);
            func_8004EA3C(&arg0->unk64, 1, (s32)&D_80040FEC[0]->unk8);
            arg0->unkCC = D_80039C78;
            if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
                func_8007847C(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        }
        break;
    case 0x30:
        func_8007732C(arg0, 0x30, 1, 0x200, &arg0->unkCC, func_8007B160);
        break;
    case 0x31:
        func_8007732C(arg0, 0x34, 1, 0x200, &arg0->unkCC, func_8007B160);
        break;
    case 0x32:
        func_8007732C(arg0, 0x35, 1, 0x200, &arg0->unkCC, func_8007B160);
        break;
    case 0x35:
        func_8007732C(arg0, 0x31, 1, 0x200, &arg0->unkCC, func_8007B160);
        break;
    case 0x37:
        func_8007732C(arg0, 0x37, 1, 0x200, &arg0->unkCC, func_8007B160);
        break;
    case 0x33:
        func_8007732C(arg0, 0x32, 1, 0x200, &arg0->unkCC, func_8007B160);
        break;
    case 0x34:
        func_8007732C(arg0, 0x33, 1, 0x200, &arg0->unkCC, func_8007B160);
        break;
    case 0x36:
        goto set36;
    case 0x38:
        x = arg0->unkCC.unk0;
        if (((x < 0) ? -x : x) < 0x15) {
            ax = arg0->unkCC.unk4;
            if (ax < 0) {
                ax = -ax;
            }
            if (ax < 0x15) {
                goto near;
            }
        }
        ax = ratan2(x, arg0->unkCC.unk4);
        angle = arg0->unk10.unk2;
        angle = -ax - angle;
        ax = angle + 0x100;
        switch (ax >> 9 & 7) {
        case 0:
            func_8007732C(arg0, 0x31, 1, 0x200, &arg0->unkCC, func_8007B160);
            break;
        case 1:
            func_8007732C(arg0, 0x37, 1, 0x200, &arg0->unkCC, func_8007B160);
            break;
        case 2:
            func_8007732C(arg0, 0x33, 1, 0x200, &arg0->unkCC, func_8007B160);
            break;
        case 3:
            func_8007732C(arg0, 0x35, 1, 0x200, &arg0->unkCC, func_8007B160);
            break;
        case 4:
            func_8007732C(arg0, 0x30, 1, 0x200, &arg0->unkCC, func_8007B160);
            break;
        case 5:
            func_8007732C(arg0, 0x34, 1, 0x200, &arg0->unkCC, func_8007B160);
            break;
        case 6:
            func_8007732C(arg0, 0x32, 1, 0x200, &arg0->unkCC, func_8007B160);
            break;
        case 7:
        set36:
            func_8007732C(arg0, 0x36, 1, 0x200, &arg0->unkCC, func_8007B160);
            break;
        }
        break;
    near:
        func_80076578(arg0, 0, 1, (s32)func_80079888);
        func_8007A02C(arg0);
        arg0->unk64.unkE = 0x200;
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64)) {
            arg0->unk36 &= ~0x10;
            func_8007BA2C();
        }
        func_8007398C(1);
        if (arg0->unk64.unk0 != 0x38 || arg0->unk64.unkA < 7) {
            func_800766E0(arg0, 0x38, 1, 0, 0, 0, (s32)func_8007A654);
        } else {
            if (arg0->unk64.unkA == 7) {
                func_80014728(arg0->unk10.unk2, &arg0->unkCC);
            }
            func_8007A218(arg0, 0x38, func_8007A654);
        }
        func_8007398C(0);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64)) {
            arg0->unk36 &= ~0x10;
            func_8007BA2C();
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_8007ACC0);
        break;
    case 0x22:
        if (arg0->unk64.unk0 != 0x2D && arg0->unk64.unk0 != 0x2E) {
            arg0->unkCC = D_80039C78;
        }
        func_80077170(arg0, D_80040FBA, 1, &arg0->unkCC, func_80079EF4);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EBF8(&arg0->unk64)) {
                arg0->unk36 &= ~0x10;
            }
            func_80077170(arg0, D_80040FBA, -1, &arg0->unkCC, func_80079EF4);
        } else {
            func_80077170(arg0, D_80040FBA, 1, &arg0->unkCC, func_80079EF4);
            arg0->unk64.unkC = -1;
            arg0->unk64.unk6 = arg0->unk28;
            arg0->unk64.unk8 = arg0->unk2A;
        }
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, func_8007B868);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_8007B548);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8008080C);

void func_80080D00(Obj8007618C *arg0) {
    func_8007DF98(arg0);
}

void func_80080D20(Obj8007618C *arg0) {
    arg0->unk50 = func_8007EF94;
    arg0->unk54 = func_8008080C;
    arg0->unk5C = func_8007DB98;
    arg0->unk58 = func_80080D00;
    if (arg0->unk54 != NULL) {
        ((void (*)())arg0->unk54)(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_80080DA0(Obj8007618C *arg0) {
    Sub8004DE88 sp20;
    s32 speed;

    func_80079798(arg0, D_800411B4, D_800411B6);
    switch (arg0->unk3C) {
    case 1:
        func_80014728(arg0->unk10.unk2, &sp20);
    move:
        arg0->unkCC.unk0 += (sp20.unk0 * ((Sub8004E98C *)&D_800411B0)->unk0) >> 12;
        arg0->unkCC.unk4 += (sp20.unk4 * ((Sub8004E98C *)&D_800411B0)->unk0) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > D_800411B2) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * D_800411B2) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * ((Sub8004E98C *)&D_800411B2)->unk0) / speed;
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
        speed = func_800143B8(&arg0->unkCC, D_800411B0, D_800411B2, &arg0->unkCC);
        break;
    }
    arg0->unk10E = func_80013390(arg0->unk10E, speed, 0x200);
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (D_8004124F.unk0 != 0) {
            Sub80080DA0 *ptr = &D_8004124F.unk1[D_801A5DC4 % D_8004124F.unk0];

            func_80078250(arg0, ptr->unk0, ptr->unk1, 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, D_801A5DC0->unk1F00);
        }
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0 && arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_80081088(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    s32 ret;

    func_80076548(arg0, 0xB0, (s32)func_80080DA0);
    if (arg1 != -1) {
        func_8004E98C(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    sp18.unk0 = arg4->unk0 >> 6;
    sp18.unk4 = arg4->unk4 >> 6;
    sp18.unk2 = SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    ret = func_8004E06C(&sp18, &sp28, arg0->unk28 - (arg0->unk28 >> 2), arg0->unk2A - (arg0->unk2A >> 2), arg0->unk64.unk4);
    sp18 = sp28;
    sp38.unk0 = arg0->unk8.unk0 + sp28.unk0;
    sp38.unk2 = arg0->unk8.unk2 + sp28.unk2;
    sp38.unk4 = arg0->unk8.unk4 + sp28.unk4;
    if (func_80074800(arg0, &sp38, &sp18, 0) != NULL) {
        if (sp18.unk2 <= 0) {
            sp28.unk2 = 0;
        }
        sp18 = sp28;
    }
    if (func_800749A0(arg0, &arg0->unk8, &sp30, &sp28) != 0) {
        if (((sp18.unk0 - sp28.unk0) < 0 ? -(sp18.unk0 - sp28.unk0) : (sp18.unk0 - sp28.unk0)) >= 7) {
            arg4->unk0 = (sp28.unk0 << 6) / ret;
        }
        if (((sp18.unk4 - sp28.unk4) < 0 ? -(sp18.unk4 - sp28.unk4) : (sp18.unk4 - sp28.unk4)) >= 7) {
            arg4->unk4 = (sp28.unk4 << 6) / ret;
        }
        arg4->unk2 = (sp28.unk2 << 6) / ret;
    }
    func_8004DFF8(&arg0->unk64, ret, (s16 *)&sp28);
}

s32 func_80081318(Obj8007618C *arg0) {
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
            func_80081088(arg0, 0, 0, 0x100, &arg0->unkCC);
            return 0;
        }
        break;
    case 21:
        func_8004E98C(&arg0->unk64, 0, 1, 0x200);
        arg0->unk64.unk2 = 4;
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 = 0;
        return 1;
    }
    return 1;
}

void func_800813D8(Obj8007618C *arg0, s32 arg1) {
    Sub8004DE88 pos;
    s32 state;
    s32 val;
    u16 *flags;

    state = arg1;
    if (arg0->unk36 & 0x10) {
        state = arg0->unk3C;
    }
    if (arg0->unk64.unk0 == 0x16) {
        if (func_8004EAD0(&arg0->unk64) == 0) {
            goto dispatch;
        }
        func_8004DE88(&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        goto release;
    }
    if (arg0->unk3D == 0xC0) {
        goto dispatch;
    }
    if (state == 0x60 || state == 0x61) {
        goto dispatch;
    }
    if (arg0->unk41 != 0x40) {
        if (arg0->unk2C - arg0->unk8.unk2 < 0x32) {
            goto dispatch;
        }
        pos.unk0 = arg0->unk8.unk0;
        pos.unk2 = arg0->unk8.unk2 + 0x32;
        pos.unk4 = arg0->unk8.unk4;
        if (arg0->unk3D != 0xB0 || (arg0->unkCC.unk0 == 0 && arg0->unkCC.unk4 == 0)) {
            D_801A5DC8 = 1;
        }
        val = func_80074FA4(arg0, &pos);
        D_801A5DC8 = 0;
        if (val != 0) {
            goto dispatch;
        }
        state = 0x4B;
        arg0->unkCC.unk2 = 0x100;
        arg0->unkCC.unk0 = arg0->unkCC.unk4 = 0;
        arg0->unk41 = arg0->unk3C = 0x4B;
        arg0->unk36 &= ~0x10;
    }
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    flags = &D_80040FC0.h;
    *flags &= ~2;
    switch (arg0->unk64.unk0) {
    case 0:
        break;
    case 2:
        arg0->unkCC.unk2 = 0;
        func_8007B8E8(arg0, 0x1A);
        return;
    case 4:
        arg0->unkCC.unk2 = 0;
        func_8007B8E8(arg0, 0x20);
        return;
    case 6:
        arg0->unkCC.unk2 = 0;
        func_8007B8E8(arg0, 0x21);
        return;
    case 15:
        arg0->unkCC.unk2 = 0;
        func_8007B8E8(arg0, 0x1B);
        return;
    case 17:
        arg0->unkCC.unk2 = 0;
        func_8007B8E8(arg0, 0x22);
        return;
    case 19:
        arg0->unkCC.unk2 = 0;
        func_8007B8E8(arg0, 0x23);
        return;
    case 9:
        arg0->unkCC.unk2 = 0;
        func_8007B8E8(arg0, 0x1C);
        return;
    case 12:
        arg0->unkCC.unk2 = 0;
        func_8007B8E8(arg0, 0x1D);
        return;
    case 21:
        arg0->unkCC = D_80039C78;
        if (arg0->unk3D == 2) {
            func_800775B8(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007B548);
            val = 0x49;
        } else {
            func_800775B8(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007B548);
            val = 0x4A;
        }
        arg0->unk3C = val;
        arg0->unk41 = val;
        return;
    }
dispatch:
    switch (state) {
    case 1:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80081088(arg0, 2, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_80081318(arg0)) {
                func_80081088(arg0, 2, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80081088(arg0, 4, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_80081318(arg0)) {
                func_80081088(arg0, 4, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80081088(arg0, 6, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_80081318(arg0)) {
                func_80081088(arg0, 6, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80081088(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_80081318(arg0)) {
                func_80081088(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80081088(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_80081318(arg0)) {
                func_80081088(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80081088(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_80081318(arg0)) {
                func_80081088(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80081088(arg0, 9, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_80081318(arg0)) {
                func_80081088(arg0, 9, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80081088(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_80081318(arg0)) {
                func_80081088(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 0:
        switch (arg0->unk64.unk0) {
        default:
            if (func_80081318(arg0) == 0) {
                break;
            }
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80081088(arg0, 0, 0, 0x100, &arg0->unkCC);
            break;
        }
        break;
    case 9:
        if (arg0->unk3D != 3) {
            if (arg0->unk64.unk0 == 0x15) {
                func_80076548(arg0, 2, (s32)func_80079DB0);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (func_80081318(arg0) == 0) {
                break;
            }
        }
        func_80076658(arg0, 0x15, 1, 2, D_800411B4, D_800411B6, func_80079DB0);
        break;
    case 10:
        if (arg0->unk3D != 2) {
            if (arg0->unk64.unk0 == 0x15) {
                func_80076548(arg0, 3, (s32)func_80079EC0);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (func_80081318(arg0) == 0) {
                break;
            }
        }
        func_80076658(arg0, 0x15, 1, 3, -D_800411B4, -D_800411B6, func_80079EC0);
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (D_8004121A == 1) {
                arg0->unkCC.unk2 = 0;
                goto release;
            }
            if (func_80081318(arg0) == 0) {
                break;
            }
            if (arg0->unk64.unk0 == 0x38) {
                func_80076A84(arg0, 0x16, 1, 0xFF, (s32)&D_80040FEC[0]->unkC, (s32)func_80079980);
                arg0->unk64.unkE = 0x400;
            } else {
                func_80076A84(arg0, 0x16, 1, 0xFF, (s32)&D_80040FEC[0]->unkC, (s32)func_80079980);
            }
            break;
        }
    release:
        func_800775B8(arg0, 0x19, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x41:
        func_800775B8(arg0, 0x1A, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x42:
        func_800775B8(arg0, 0x20, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x43:
        func_800775B8(arg0, 0x21, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x44:
        func_800775B8(arg0, 0x1B, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x45:
        func_800775B8(arg0, 0x22, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x46:
        func_800775B8(arg0, 0x23, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x47:
        func_800775B8(arg0, 0x1C, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x48:
        func_800775B8(arg0, 0x1D, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x49:
        func_800775B8(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x4A:
        func_800775B8(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007B548);
        break;
    case 0x4B:
        func_800775B8(arg0, 0x18, 1, 0x200, &arg0->unkCC, func_8007B548);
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
            func_80081088(arg0, 0, 0, 0x100, &arg0->unkCC);
            state = 0;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1A:
            func_80081088(arg0, 2, 0, 0x100, &arg0->unkCC);
            state = 1;
            arg0->unk36 &= ~0x10;
            break;
        case 0x20:
            func_80081088(arg0, 4, 0, 0x100, &arg0->unkCC);
            state = 2;
            arg0->unk36 &= ~0x10;
            break;
        case 0x21:
            func_80081088(arg0, 6, 0, 0x100, &arg0->unkCC);
            state = 3;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1B:
            func_80081088(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            state = 6;
            arg0->unk36 &= ~0x10;
            break;
        case 0x22:
            func_80081088(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            state = 7;
            arg0->unk36 &= ~0x10;
            break;
        case 0x23:
            func_80081088(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            state = 8;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1C:
            func_80081088(arg0, 9, 0, 0x100, &arg0->unkCC);
            state = 4;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1D:
            func_80081088(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            state = 5;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1E:
            func_80076658(arg0, 0x15, 1, 2, D_800411B4, D_800411B6, func_80079DB0);
            state = 9;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1F:
            func_80076658(arg0, 0x15, 1, 3, -D_800411B4, -D_800411B6, func_80079EC0);
            state = 0xA;
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004EBF8(&arg0->unk64)) {
                    arg0->unk36 &= ~0x10;
                    func_80081088(arg0, 0, 0, 0x100, &arg0->unkCC);
                } else {
                    func_800765E8(arg0, 0x17, 1, (s32)func_80079904);
                }
            } else {
                func_800765E8(arg0, 0x17, 1, (s32)func_80079904);
                arg0->unkCC = D_80039C78;
            }
            arg0->unk64.unkE = 0x200;
            break;
        }
        break;
    case 0x61:
        func_8007A02C(arg0);
        if (arg0->unk64.unk0 == 0x24) {
            if (func_8004EBF8(&arg0->unk64)) {
                state = 0;
                arg0->unk36 &= ~0x10;
                func_80081088(arg0, 0, 0, 0x200, &arg0->unkCC);
            } else {
                func_800765E8(arg0, 0x24, 1, (s32)func_80079904);
                arg0->unk64.unkE = 0x200;
            }
        } else {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_800765E8(arg0, 0x24, 1, (s32)func_80079904);
            arg0->unk64.unkE = 0x200;
            func_8004EA3C(&arg0->unk64, 1, (s32)&D_80040FEC[0]->unk8);
            arg0->unkCC = D_80039C78;
            if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
                func_8007847C(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EBF8(&arg0->unk64)) {
            arg0->unk36 &= ~0x10;
            func_8007BA2C();
        }
        func_800766E0(arg0, 0x38, 1, 0, 0, 0, (s32)func_8007A654);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EBF8(&arg0->unk64)) {
            arg0->unk36 &= ~0x10;
            func_8007BA2C();
        }
        func_800775B8(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_8007ACC0);
        break;
    case 0x80:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, func_8007B868);
        break;
    case 0x81:
        func_800778B8(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_8007B548);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

s32 func_8008238C(Obj8007618C *arg0, s32 arg1, ...) {
    s32 boost;

    if (arg1 == 4 && D_80040FA4.unk276 == 1) {
        arg0->unk3C = 0x60;
    }
    if (arg1 != 0) {
        return 0;
    }
    boost = D_80040FA4.unk4 & D_80040FA4.unk296;
    if (boost == 0) {
        D_80040FA4.unk1C &= ~2;
    }
    if (arg0->unk64.unk0 == 0x16) {
        return 0;
    }
    if (arg0->unk3D == 0xC0) {
        if ((D_80040FA4.unk4 & (D_80040FA4.unk28C | D_80040FA4.unk29C)) == (D_80040FA4.unk28C | D_80040FA4.unk29C)) {
            arg0->unk41 = 0x42;
        } else if ((D_80040FA4.unk4 & (D_80040FA4.unk28C | D_80040FA4.unk2A0)) == (D_80040FA4.unk28C | D_80040FA4.unk2A0)) {
            arg0->unk41 = 0x43;
        } else if ((D_80040FA4.unk4 & (D_80040FA4.unk28E | D_80040FA4.unk29C)) == (D_80040FA4.unk28E | D_80040FA4.unk29C)) {
            arg0->unk41 = 0x45;
        } else if ((D_80040FA4.unk4 & (D_80040FA4.unk28E | D_80040FA4.unk2A0)) == (D_80040FA4.unk28E | D_80040FA4.unk2A0)) {
            arg0->unk41 = 0x46;
        } else if (D_80040FA4.unk28C & D_80040FA4.unk4) {
            arg0->unk41 = 0x41;
        } else if (D_80040FA4.unk28E & D_80040FA4.unk4) {
            arg0->unk41 = 0x44;
        } else if (D_80040FA4.unk29C & D_80040FA4.unk4) {
            arg0->unk41 = 0x47;
        } else if (D_80040FA4.unk2A0 & D_80040FA4.unk4) {
            arg0->unk41 = 0x48;
        } else if (D_80040FA4.unk4 & D_80040FA4.unk290) {
            arg0->unk41 = 0x49;
        } else if (D_80040FA4.unk4 & D_80040FA4.unk292) {
            arg0->unk41 = 0x4A;
        } else if (D_80040FA4.unk4 & D_80040FA4.unk296) {
            arg0->unk41 = 0x40;
        } else {
            arg0->unk41 = 0x4B;
        }
    } else if (arg0->unk3C != 0x60 && !(D_80040FA4.unk1C & 2) && !((D_80040FA4.unk1C & 1) && D_80040FA4.unk276 == 1) && boost) {
        arg0->unk41 = 0x40;
    } else if ((D_80040FA4.unk4 & (D_80040FA4.unk28C | D_80040FA4.unk29C)) == (D_80040FA4.unk28C | D_80040FA4.unk29C)) {
        arg0->unk41 = 2;
    } else if ((D_80040FA4.unk4 & (D_80040FA4.unk28C | D_80040FA4.unk2A0)) == (D_80040FA4.unk28C | D_80040FA4.unk2A0)) {
        arg0->unk41 = 3;
    } else if ((D_80040FA4.unk4 & (D_80040FA4.unk28E | D_80040FA4.unk29C)) == (D_80040FA4.unk28E | D_80040FA4.unk29C)) {
        arg0->unk41 = 7;
    } else if ((D_80040FA4.unk4 & (D_80040FA4.unk28E | D_80040FA4.unk2A0)) == (D_80040FA4.unk28E | D_80040FA4.unk2A0)) {
        arg0->unk41 = 8;
    } else if (D_80040FA4.unk28C & D_80040FA4.unk4) {
        arg0->unk41 = 1;
    } else if (D_80040FA4.unk28E & D_80040FA4.unk4) {
        arg0->unk41 = 6;
    } else if (D_80040FA4.unk29C & D_80040FA4.unk4) {
        arg0->unk41 = 4;
    } else if (D_80040FA4.unk2A0 & D_80040FA4.unk4) {
        arg0->unk41 = 5;
    } else if (D_80040FA4.unk4 & D_80040FA4.unk290) {
        arg0->unk41 = 9;
    } else if (D_80040FA4.unk4 & D_80040FA4.unk292) {
        arg0->unk41 = 0xA;
    } else {
        D_80040FB2 = 0;
        arg0->unk41 = 0;
        return 0;
    }
    return 0;
}

s32 func_80082654(Obj8007618C *arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 sp10;
    Sub8004CF7C sp18;
    Elem80071DC4 *hit;

    func_800138F0(arg1, &sp10, arg0->unk10.unk2);
    sp18.unk0.unk0 = sp18.unk8.unk0 = arg0->unk8.unk0 + sp10.unk0;
    sp18.unk0.unk4 = sp18.unk8.unk4 = arg0->unk8.unk4 + sp10.unk4;
    sp18.unk0.unk2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
    sp18.unk8.unk2 = arg0->unk8.unk2 + 200;
    hit = func_80071DC4((s32)&sp18, arg0->unk3A);
    if (hit != NULL) {
        return hit->unkE;
    }
    return 0x7FFF;
}

void func_800826FC(Obj8007618C *arg0) {
    Sub8004DE88 normal;
    Sub8004DE88 pts[3];
    Elem8005460C *part;
    s32 max;
    s32 idx;
    s32 min;
    s16 sum;

    func_8007DF98(arg0);
    func_8004CC30(
        D_80040FEC[0]->unk1,
        (s32)D_801A5DC0->unk1300,
        (Sub8004C98C *)&arg0->unk8,
        (arg0->unk10E >> 7) + 0x32,
        0x1F40,
        0x2710,
        arg0->unk10E >> 7
    );
    arg0->unk10E -= 0x100;
    if (arg0->unk10E < 0) {
        arg0->unk10E = 0;
    }
    if (arg0->unk60 == 0) {
        return;
    }
    part = &((Obj800558A8 *)arg0->unk60)->unk20[D_8004124E];
    D_8008EC68.unk2 = func_80082654(arg0, &D_8008EC68);
    D_8008EC70.unk2 = func_80082654(arg0, &D_8008EC70);
    D_8008EC78.unk2 = func_80082654(arg0, &D_8008EC78);
    D_8008EC80.unk2 = func_80082654(arg0, &D_8008EC80);
    if (D_8008EC68.unk2 > D_8008EC70.unk2) {
        max = D_8008EC68.unk2;
        idx = 0;
    } else {
        max = D_8008EC70.unk2;
        idx = 1;
    }
    if (max < D_8008EC78.unk2) {
        max = D_8008EC78.unk2;
        idx = 2;
    }
    if (max < D_8008EC80.unk2) {
        idx = 3;
    }
    if (max == 0x7FFF) {
        normal.unk4 = 0;
        normal.unk0 = 0;
        normal.unk2 = arg0->unk10A;
    } else {
        switch (idx) {
        case 0:
            pts[0] = D_8008EC70;
            pts[1] = D_8008EC78;
            pts[2] = D_8008EC80;
            break;
        case 1:
            pts[0] = D_8008EC68;
            pts[1] = D_8008EC78;
            pts[2] = D_8008EC80;
            break;
        case 2:
            pts[0] = D_8008EC68;
            pts[1] = D_8008EC80;
            pts[2] = D_8008EC70;
            break;
        case 3:
            pts[0] = D_8008EC68;
            pts[1] = D_8008EC78;
            pts[2] = D_8008EC70;
            break;
        }
        if (pts[0].unk2 < pts[1].unk2) {
            min = pts[0].unk2;
        } else {
            min = pts[1].unk2;
        }
        if (pts[2].unk2 < min) {
            min = pts[2].unk2;
        }
        pts[0].unk2 -= min;
        if (pts[0].unk2 > 0x78) {
            pts[0].unk2 = 0x78;
        }
        pts[1].unk2 -= min;
        if (pts[1].unk2 > 0x78) {
            pts[1].unk2 = 0x78;
        }
        pts[2].unk2 -= min;
        if (pts[2].unk2 > 0x78) {
            pts[2].unk2 = 0x78;
        }
        func_8001467C(&pts[0], &pts[1], &pts[2], &normal);
        sum = abs(normal.unk0) + abs(normal.unk4);
        normal.unk2 = -normal.unk2;
        if (normal.unk2 < sum) {
            normal.unk2 = sum;
        }
    }
    arg0->unk108 = func_80013390(arg0->unk108, normal.unk0, 0x20);
    arg0->unk10A = func_80013390(arg0->unk10A, normal.unk2, 0x20);
    arg0->unk10C = func_80013390(arg0->unk10C, normal.unk4, 0x20);
    func_80013CC0(&arg0->unk108, part->unk14);
    part->unk26 = 0x3A;
}

void func_80082BC4(Obj8007618C *arg0) {
    arg0->unk50 = func_800813D8;
    arg0->unk54 = func_8008238C;
    arg0->unk5C = func_8007DB98;
    arg0->unk58 = func_800826FC;
    arg0->unk108 = arg0->unk10C = 0;
    arg0->unk10A = 500;
    arg0->unk10E = 0;
    if (arg0->unk54 != NULL) {
        ((void (*)())arg0->unk54)(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_80082C58(void) {
    D_801987D0.unk0 = 0xFF;
    D_801987D0.unk8 = 0;
    D_801987D0.unk18 = 0;
    D_801987D0.unk2C = D_80039C78;
}

void func_80082CAC(u16 arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    D_801987DA = arg0;
    D_801987DC = arg1;
    D_801987E0 = arg2;
    D_801987E4 = arg3;
    D_801987DE = arg4;
    D_801987D1 = arg5;
    D_801987D2 = arg6;
    D_801987D4 = arg7;
}

void func_80082D04(void) {
    Sub8004DE88 v;
    Obj80082D04 *p;

    p = D_80041020;
    if ((D_800411F4 & 0x20000) && D_80040FC4 != 0) {
        if (p != NULL && p->unk0 != 0) {
            v.unk0 = p->unk18 - (p->unk18 >> 2);
            v.unk2 = p->unk1A - (p->unk1A >> 2);
            D_801987FC[0] = func_800132CC(D_801987FC[0], v.unk0, 0x40);
            D_801987FE = func_800132CC(D_801987FE, v.unk2, 0x40);
            return;
        }
        v = D_80039C78;
    } else if (p != NULL && p->unk0 != 0 && (p->unk16 & 2)) {
        v.unk0 = p->unk18 >> 1;
        v.unk2 = p->unk1A >> 1;
    } else {
        v = D_80039C78;
    }
    D_801987FC[0] = func_800132CC(D_801987FC[0], v.unk0, 0x14);
    D_801987FE = func_800132CC(D_801987FE, v.unk2, 0x14);
}

void func_80082E7C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, Sub80087BC8 *arg2, Sub8004DE88 *arg3) {
    Sub8004DE88 sp10;
    Sub8004DE88 sp18;

    arg2->unk0 = arg0->unk0;
    arg2->unk4 = arg0->unk2;
    arg2->unk8 = arg0->unk4;
    if (!((*(Sub8007A334Col *)&D_8019F524).unk0 & 0x2000)) {
        func_80082D04();
    }
    sp18.unk0 = arg1->unk0 + D_801987FC[0];
    sp18.unk2 = arg1->unk2 + D_801987FE - 0x800;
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
    sp10.unk0 = (sp10.unk0 * D_801987DA) >> 12;
    sp10.unk2 = (sp10.unk2 * D_801987DA) >> 12;
    sp10.unk4 = (sp10.unk4 * D_801987DA) >> 12;
    arg2->unkC = arg2->unk0 + (sp10.unk0 >> 1);
    arg2->unk14 = arg2->unk8 + (sp10.unk4 >> 1);
    arg2->unk10 = arg2->unk4 + (sp10.unk2 >> 1) - (*(Sub8004DE88 *)&D_801987DC).unk0;
    *arg3 = sp10;
}

void func_80083038(Sub8004CF7C *arg0) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub80087BC8 sp38;
    Sub8006F4D8 sp50;
    Sub8004DE88 sp60;
    Sub8004DE88 sp68;
    s32 i;

    sp18.unk0 = D_801A26C0.unk0;
    sp18.unk4 = D_801A26C0.unk4;
    sp18.unk2 = D_801A26C0.unk2 - D_801A2724 + (D_801A2724 >> 3);
    func_80055DB8(D_801A2718);
    if (D_800411F4 & 0x10000) {
        func_80055E20((Obj80055E20 *)D_801A2718, D_801987D0.unk4);
        func_800745D0((Obj8007618C *)D_801A26B8, (s32)&sp28, D_801987D0.unk1, D_801987D0.unk2, 1, 0);
        func_80082D04();
        sp68.unk0 = D_800411C0 + D_801987FC[0];
        sp68.unk2 = D_801A26CA + D_801987FE - 0x800;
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
        D_801987D0.unk0 = 1;
        sp20.unk0 = sp28.unk0 - (sp20.unk0 >> 4);
        sp20.unk2 = sp28.unk2 - (sp20.unk2 >> 4);
        sp20.unk4 = sp28.unk4 - (sp20.unk4 >> 4);
    } else {
        sp30.unk0 = D_800411C0;
        sp30.unk2 = D_801A26CA;
        func_80082E7C(&sp18, &sp30, &sp38, &sp20);
        if (func_800705D8(&sp38, &sp60, 7) != NULL) {
            sp38.unkC = sp60.unk0;
            sp38.unk10 = sp60.unk2;
            sp38.unk14 = sp60.unk4;
        }
        sp20.unk0 = sp18.unk0 - (sp20.unk0 >> 3);
        sp20.unk2 = sp18.unk2 - (sp20.unk2 >> 3);
        sp20.unk4 = sp18.unk4 - (sp20.unk4 >> 3);
        i = 6;
        do {
            sp50.unk0 = sp38.unkC - 0x3C;
            sp50.unk2 = sp38.unk10 - 0x64;
            sp50.unk4 = sp38.unk14 - 0x3C;
            sp50.unk8 = sp38.unkC + 0x3C;
            sp50.unkA = sp38.unk10 + 0x64;
            sp50.unkC = sp38.unk14 + 0x3C;
            if (func_80070F30(&sp50, 0, &sp60, 0, 7) == NULL) {
                break;
            }
            sp38.unkC += sp60.unk0 >> 2;
            sp38.unk10 += sp60.unk2 >> 2;
            sp38.unk14 += sp60.unk4 >> 2;
        } while (--i != 0);
        sp28.unk0 = sp38.unkC;
        sp28.unk2 = sp38.unk10;
        sp28.unk4 = sp38.unk14;
        if (D_801987D0.unk8 & 1) {
            sp28.unk0 = D_801987D0.unk1C.unk0;
            sp28.unk2 = D_801987D0.unk1C.unk2;
            sp28.unk4 = D_801987D0.unk1C.unk4;
            if (D_801987D0.unk0 != 0) {
                D_801987D0.unk0 = 0;
            } else {
                goto smooth_lookat;
            }
        } else if (D_801987D0.unk0 != 0) {
            D_801987D0.unk0 = 0;
        } else {
            sp28.unk0 = D_801987D0.unk1C.unk0 + ((sp28.unk0 - D_801987D0.unk1C.unk0) >> D_801987D0.unkE);
            sp28.unk2 = D_801987D0.unk1C.unk2 + ((sp28.unk2 - D_801987D0.unk1C.unk2) >> D_801987D0.unkE);
            sp28.unk4 = D_801987D0.unk1C.unk4 + ((sp28.unk4 - D_801987D0.unk1C.unk4) >> D_801987D0.unkE);
smooth_lookat:
            sp20.unk0 = D_801987D0.unk24.unk0 + ((sp20.unk0 - D_801987D0.unk24.unk0) >> 1);
            sp20.unk2 = D_801987D0.unk24.unk2 + ((sp20.unk2 - D_801987D0.unk24.unk2) >> 1);
            sp20.unk4 = D_801987D0.unk24.unk4 + ((sp20.unk4 - D_801987D0.unk24.unk4) >> 1);
        }
        i = 6;
        do {
            sp50.unk0 = sp28.unk0 - 0x3C;
            sp50.unk2 = sp28.unk2 - 0x3C;
            sp50.unk4 = sp28.unk4 - 0x3C;
            sp50.unk8 = sp28.unk0 + 0x3C;
            sp50.unkA = sp28.unk2 + 0x3C;
            sp50.unkC = sp28.unk4 + 0x3C;
            if (func_80070F30(&sp50, 0, &sp60, 0, 7) == NULL) {
                break;
            }
            sp28.unk0 += sp60.unk0 >> 2;
            sp28.unk2 += sp60.unk2 >> 2;
            sp28.unk4 += sp60.unk4 >> 2;
        } while (--i != 0);
    }
    arg0->unk0.unk0 = D_801987D0.unk1C.unk0 = sp28.unk0;
    arg0->unk0.unk2 = D_801987D0.unk1C.unk2 = sp28.unk2;
    arg0->unk0.unk4 = D_801987D0.unk1C.unk4 = sp28.unk4;
    arg0->unk8.unk0 = D_801987D0.unk24.unk0 = sp20.unk0;
    arg0->unk8.unk2 = D_801987D0.unk24.unk2 = sp20.unk2;
    arg0->unk8.unk4 = D_801987D0.unk24.unk4 = sp20.unk4;
    D_801987D0.unk34++;
}

void func_800835A0(void) {
    Elem800835A0 *p;
    s32 i;

    p = D_801AEB3C;
    i = 0x100;
    D_8008EF4A = D_800906CC[D_8019F518.unk0];
    do {
        p->unk6 = -1;
        p++;
    } while (--i != 0);
}

void func_800835E8(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3, Sub8004DE88 *arg4) {
    if ((s32 *)arg1 >= D_801A26B8 && (s32 *)arg1 <= &D_801A26B8[0x564]) {
        if ((s32 *)arg1 != D_801A26B8 && ((u32)arg0 & 0x7FFFFFFF) == ((u32)D_801A26B8 & 0x7FFFFFFF)) {
            D_800411EE = 0x28;
        }
        func_80075350((Obj8007618C *)arg1, (Obj80075280 *)arg2, (s32)arg3, (s32)arg4);
    } else if ((Elem800736AC *)arg1 >= D_80198B08 && (Elem800736AC *)arg1 <= &D_80198B08[0x1FF]) {
        if (((Elem800736AC *)arg1)->unk14 != NULL && ((Elem800736AC *)arg1)->unk14->unk4 != NULL) {
            ((Elem800736AC *)arg1)->unk14->unk4((Elem800736AC *)arg1, arg2, arg3, arg4, (u16)arg2[1]);
        }
    } else if ((Elem800730DC *)arg1 >= D_801D0B68 && (Elem800730DC *)arg1 <= &D_801D0B68[D_801E8B6C - 1]) {
        if (((Elem800730DC *)arg1)->unk2C != NULL && ((Elem800730DC *)arg1)->unk2C->unk4 != NULL) {
            ((Elem800730DC *)arg1)->unk2C->unk4((Elem800730DC *)arg1, 0x8000, 0, arg2, arg3, arg4);
        }
    }
}

s32 func_80083738(Obj80085580 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 arg7) {
    Sub8004DE88 pos;
    Sub8004DE88 diff;
    Sub80083738 dmg;
    s32 dist;
    void *hit;
    s32 bit;
    s32 scale;
    u32 flags;

    hit = func_8006D8F8(arg0->unk8, arg0, arg1, arg2, &dist);
    dmg.unk0 = ((Sub80083738 *)arg4)->unk0;
    for (; hit != NULL; hit = func_8006D628(&dist)) {
        if ((Elem80074728 *)hit >= (Elem80074728 *)D_801A26B8 && (Elem80074728 *)hit <= &((Elem80074728 *)D_801A26B8)[15]) {
            bit = 1 << ((Elem80074728 *)hit - (Elem80074728 *)D_801A26B8);
            if (arg7 & bit) {
                continue;
            }
            arg7 |= bit;
        }
        func_800742DC((Obj8007618C *)hit, &pos);
        diff.unk0 = pos.unk0 - arg0->unk0.unk0;
        diff.unk2 = pos.unk2 - arg0->unk0.unk2;
        diff.unk4 = pos.unk4 - arg0->unk0.unk4;
        scale = 0x1000 - ((SquareRoot0(dist) << 12) / arg3);
        dmg.unk2 = (((Sub80083738 *)arg4)->unk2 * scale) >> 12;
        dmg.unk4 = (((Sub80083738 *)arg4)->unk4 * scale) >> 12;
        flags = *(u32 *)arg6;
        func_800873F8((s32)hit, &pos, flags & 0x3FF, (flags >> 10) & 0xFF, (flags >> 18) & 0x1F, 1);
        func_800835E8(arg0->unk8, (s32)hit, (s16 *)&dmg, (s16 *)&diff, &pos);
        func_80086854(0, (Obj800895B0 *)&pos, (s32 *)arg5);
    }
    return arg7;
}

void func_80083928(Obj80083928 *arg0) {
    u8 count;

    count = arg0->unk21;
    if ((count % arg0->unk1E) == 0) {
        func_80087798(arg0->unk8, arg0, arg0->unk18, arg0->unk1F, count == arg0->unk20);
    }
    arg0->unk21++;
}

void func_8008399C(Obj80083928 *arg0, Sub8008399C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0->unk6 = 1;
    *(Sub8008399C *)arg0->unk18 = *arg1;
    arg0->unk1F = arg3;
    arg0->unk21 = 0;
    arg0->unk14 = func_80083928;
    arg0->unk1E = arg4;
    arg0->unk20 = arg5;
    arg0->unk12 = (arg2 - 1) * arg4 + 1;
    func_80083928(arg0);
}

void func_80083A10(Obj80085E98 *arg0) {
    Sub8004DE88 sp30;
    s32 hit;
    s32 val;

    if (arg0->unk20.unk6 < 0x100) {
        if (arg0->unk12 < 2) {
            if (arg0->unk28.unk6 != 0) {
                sp30.unk0 = arg0->unk28.unk0 - arg0->unk0;
                sp30.unk2 = arg0->unk28.unk2 - arg0->unk2;
                sp30.unk4 = arg0->unk28.unk4 - arg0->unk4;
                hit = func_8006D534(arg0->unk8, (s32)arg0, (s32)&sp30, &arg0->unk28);
                if (hit != 0) {
                    goto hit_target;
                }
            explode:
                if (arg0->unk28.unk6 != 0) {
                    if (arg0->unk28.unk6 == 2) {
                        val = (arg0->unk30 >> 17) & 0x3FF;
                        func_80086C9C(0, &arg0->unk28, 0x28, val, val << 2, val >> 4, val >> 2,
                                      (-val) >> 8, (-val) >> 3, val >> 2, 0x41, NULL);
                    } else {
                        func_80086854(0, (Obj800895B0 *)&arg0->unk28, (s32 *)&arg0->unk30);
                    }
                    *(Sub8004DE88 *)arg0 = arg0->unk28;
                    arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
                    func_800873F8(arg0->unk38, &arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                    func_800835E8(arg0->unk8, arg0->unk38, arg0->unk18.unk0, (s16 *)&arg0->unk20, &arg0->unk28);
                }
            }
            arg0->unk12 = arg0->unk1E - arg0->unk20.unk6;
            arg0->unk20.unk6 = arg0->unk12 + 0x100;
        } else {
            hit = func_8006D534(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, &arg0->unk28);
            if (hit != 0) {
            hit_target:
                func_800873F8(hit, &arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_800835E8(arg0->unk8, hit, arg0->unk18.unk0, (s16 *)&arg0->unk20, &arg0->unk28);
                goto explode;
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
            arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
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

void func_80083D38(Obj80083D38 *arg0) {
    Sub8004DE88 sp30;
    s32 hit;
    s32 val;

    if (arg0->unk12 < 2) {
        if (arg0->unk28.unk6 != 0) {
            sp30.unk0 = arg0->unk28.unk0 - arg0->unk0.unk0;
            sp30.unk2 = arg0->unk28.unk2 - arg0->unk0.unk2;
            sp30.unk4 = arg0->unk28.unk4 - arg0->unk0.unk4;
            hit = func_8006D534(arg0->unk8, (s32)arg0, (s32)&sp30, &arg0->unk28);
            if (hit != 0) {
                goto hit_target;
            }
        explode:
            if (arg0->unk28.unk6 != 0) {
                if (arg0->unk28.unk6 == 2) {
                    val = (arg0->unk30 >> 17) & 0x3FF;
                    func_80086C9C(0, &arg0->unk28, 0x28, val, val << 2, val >> 4, val >> 2,
                                  (-val) >> 8, (-val) >> 3, val >> 2, 0x41, NULL);
                } else {
                    func_80086854(0, (Obj800895B0 *)&arg0->unk28, (s32 *)&arg0->unk30);
                }
                func_800873F8(arg0->unk38, &arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_800835E8(arg0->unk8, arg0->unk38, &arg0->unk18, (s16 *)&arg0->unk20, &arg0->unk28);
            }
        }
        arg0->unk12 = 0;
        return;
    }

    hit = func_8006D534(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, &arg0->unk28);
    if (hit != 0) {
    hit_target:
        func_800873F8(hit, &arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
        func_800835E8(arg0->unk8, hit, &arg0->unk18, (s16 *)&arg0->unk20, &arg0->unk28);
        goto explode;
    }

    func_80086BC4(0, (s32)arg0, arg0->unkB8, (s16)arg0->unkBA, (s16)arg0->unkBA >> 8, arg0->unk1E, (s16)arg0->unkBA >> 3);
    arg0->unk0.unk0 += arg0->unk20.unk0;
    arg0->unk0.unk2 += arg0->unk20.unk2;
    arg0->unk0.unk4 += arg0->unk20.unk4;
    arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
}

s32 func_80083FA0(Obj80084DAC *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5) {
    Sub8004DE88 prevPos;
    Sub8004DE88 accel;
    Sub8004DE88 unused;
    Sub80087BC8 seg;
    s32 len;
    s32 vx;
    s32 vy;
    s32 vz;
    Obj80087BC8 *hit;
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
    if (len > arg2) {
        vx = (arg3->unk0 * arg2) / len;
        vy = (arg3->unk2 * arg2) / len;
        vz = (arg3->unk4 * arg2) / len;
        arg3->unk0 = vx;
        arg3->unk2 = vy;
        arg3->unk4 = vz;
    }
    prevPos = arg0->unk0;
    arg0->unk0.unk0 += arg3->unk0;
    arg0->unk0.unk2 += arg3->unk2;
    arg0->unk0.unk4 += arg3->unk4;
    seg.unk0 = prevPos.unk0;
    seg.unk4 = prevPos.unk2;
    seg.unk8 = prevPos.unk4;
    seg.unkC = arg0->unk0.unk0;
    seg.unk10 = arg0->unk0.unk2;
    seg.unk14 = arg0->unk0.unk4;
    hit = func_800705D8(&seg, arg5, 6);
    if (hit != NULL) {
        return hit->unk4;
    }
    ret = func_8006D534(arg0->unk8, (s32)&prevPos, (s32)arg3, arg5);
    if (ret != 0) {
        return ret;
    }
    arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
    return 0;
}

void func_800841F8(Obj800841F8 *arg0, Sub800841F8 *arg1, Sub8004DE88 *arg2, s32 arg3, Sub8004DE88 *arg4) {
    Obj800841F8 *prev;
    Sub8004DE88 *vel;
    Obj800841F8 *node;

    arg4->unk0 = -arg4->unk0;
    arg4->unk2 = -arg4->unk2;
    arg4->unk4 = -arg4->unk4;
    prev = arg0->unk30;
    if (prev == NULL) {
        vel = arg4;
    } else {
        vel = &prev->unk1C;
        *arg2 = prev->unk0;
        if (arg0 < prev) {
            arg2->unk0 += prev->unk1C.unk0;
            arg2->unk2 += prev->unk1C.unk2;
            arg2->unk4 += prev->unk1C.unk4;
        }
    }
    node = func_800866F0(0, arg0, arg2, arg1->unk4, arg1->unk6, arg1->unk18, arg1->unk1C, arg4, vel, arg0->unkE);
    arg0->unk30 = node;
    node->unk12 = arg1->unk18[3];
}

void func_80084314(Obj800862E8 *arg0) {
    Sub8004DE88 prevPos;
    Sub8004DE88 targetPos;
    Sub8004DE88 rot;
    Sub8004DE88 dir;
    Sub8004DE88 hitPos;
    Sub8004DE88 vel;
    Sub8004DE88 targetVel;
    union {
        Sub8004DE88 vec;
        Sub80084EE0 dmg;
    } u;
    Sub8004DE88 leadPos;
    Elem800862E8 *elem;
    s32 accel;
    s32 i;
    s32 hit;
    s32 val;
    u32 flags;
    s32 *frame;

    elem = &D_8009019C[arg0->unk3C];
    if (arg0->unk38 == 0xA) {
        arg0->unk8 &= ~0x80000000;
    }
    if (arg0->unk38 >= elem->unk0) {
        arg0->unkB8.unk0 = func_800132CC(arg0->unkB8.unk0, 0x400, 0x10);
        goto coast;
    }
    if (arg0->unk38 < arg0->unk3A) {
    coast:
        arg0->unk1E.unk2 += 8;
        if (arg0->unk1E.unk2 > elem->unkE) {
            arg0->unk1E.unk2 = elem->unkE;
        }
        accel = 0;
    } else {
        if (arg0->unk38 == arg0->unk3A) {
            if (arg0->unkB8.unk6 != 0) {
                func_8004CE44(2, &arg0->unk0, 0x6E, 0);
            }
        } else {
            func_8004C98C(0xC, ((Elem800835A0 *)arg0 - D_801AEB3C) + 0x2000, (Sub8004C98C *)arg0, (Sub8004C98C *)&arg0->unk1E, 0x3C, 0xFA0, 0x10CC, 0, 0x1F4);
        }
        if (arg0->unk38 == arg0->unk3A + 6 && arg0->unk3C == 3) {
            for (i = 3; i != -1; i--) {
                u.vec = arg0->unkB8;
                if (i < 2) {
                    u.vec.unk2 = (u.vec.unk2 + 0x1C0) % 0x1000;
                } else {
                    u.vec.unk2 = (u.vec.unk2 - 0x1C0) % 0x1000;
                }
                if (i & 1) {
                    u.vec.unk0 = (u.vec.unk0 - 0x200) % 0x1000;
                }
                vel = arg0->unk1E;
                func_800862E8(arg0->unk8, &arg0->unk18, (s32)arg0, &u.vec, &vel, 0x30, 0, 1, arg0->unk34)->unkB8.unk6 = 0;
            }
            arg0->unk12 = 0;
            return;
        }
        accel = elem->unkC;
        if (func_800742DC(arg0->unk34, &targetPos) != 0 && !(arg0->unk3E & 2)) {
            targetVel.unk0 = targetPos.unk0 - arg0->unk26.unk0;
            targetVel.unk2 = targetPos.unk2 - arg0->unk26.unk2;
            targetVel.unk4 = targetPos.unk4 - arg0->unk26.unk4;
            arg0->unk26 = targetPos;
            func_80015258(&arg0->unk0, 0, elem->unkE, (s32 *)&targetPos, (s32 *)&targetVel, &leadPos, 0, elem->unk14);
            leadPos.unk0 -= arg0->unk0.unk0;
            leadPos.unk2 -= arg0->unk0.unk2;
            leadPos.unk4 -= arg0->unk0.unk4;
            func_80014AE4(leadPos.unk0, leadPos.unk2, leadPos.unk4, &rot);
            if (func_800148E4(arg0->unkB8.unk0, rot.unk0, elem->unk12) != 0 &&
                func_800148E4(arg0->unkB8.unk2, rot.unk2, elem->unk12) != 0) {
                arg0->unk3E |= 1;
            } else if (arg0->unk3E & 1) {
                arg0->unk3E |= 2;
            }
        } else {
            rot.unk0 = arg0->unkB8.unk0;
            rot.unk2 = arg0->unkB8.unk2;
            if (rand() < 0xCCD) {
                rot.unk0 += (rand() & 0x3F) - 0x20;
                rot.unk2 += (rand() & 0x3F) - 0x20;
            }
        }
        arg0->unkB8.unk0 = func_800132CC(arg0->unkB8.unk0, rot.unk0, elem->unk10);
        arg0->unkB8.unk2 = func_800132CC(arg0->unkB8.unk2, rot.unk2, elem->unk10);
        rot.unk0 = -arg0->unkB8.unk0;
        rot.unk2 = arg0->unkB8.unk2;
        func_80014774(&rot, &dir);
    }
    prevPos = arg0->unk0;
    hit = func_80083FA0((Obj80084DAC *)arg0, accel, elem->unkE, &arg0->unk1E, &dir, &hitPos);
    if (hit != 0) {
        flags = elem->unk24;
        func_800873F8(hit, &hitPos, flags & 0x3FF, (flags >> 10) & 0xFF, (flags >> 18) & 0x1F, 1);
        func_800835E8(arg0->unk8, hit, (s16 *)&arg0->unk18, (s16 *)&arg0->unk1E, &hitPos);
        if ((Elem8006DA98 *)hit >= (Elem8006DA98 *)D_801E8B74 &&
            (Elem8006DA98 *)hit <= &((Elem8006DA98 *)D_801E8B74)[255] &&
            (((Elem8006DA98 *)hit)->unk0->unkE & 1)) {
            val = (elem->unk20 >> 17) & 0x3FF;
            func_80086DDC(0, &hitPos, val >> 2, elem->unk16, 0x28, val >> 2, (val >> 2) << 2, val >> 3, (val >> 2) << 1, 0x40);
        }
        func_80086854(0, (Obj800895B0 *)&hitPos, (s32 *)&elem->unk20);
        if (arg0->unk3C >= 2 && arg0->unk3C < 8) {
            u.dmg = *(Sub80084EE0 *)&arg0->unk18;
            u.dmg.unk2 >>= 3;
            u.dmg.unk4 >>= 2;
            func_80087798(0, (Obj80083928 *)&hitPos, (s16 *)&u.dmg, 5, 1);
        }
        if (accel != 0) {
            func_800841F8((Obj800841F8 *)arg0, (Sub800841F8 *)elem, &prevPos, (s32)&hitPos, &dir);
        }
        arg0->unk12 = 0;
    } else {
        if (arg0->unk12 == 0) {
            func_80086854(0, (Obj800895B0 *)arg0, (s32 *)&elem->unk20);
            arg0->unk12 = 0;
        }
        if (accel != 0) {
            arg0->unkC6 = (arg0->unkC6 == 0);
            func_8008589C(0, (Obj80085580 *)arg0, elem->unk8, elem->unkA, 0, arg0->unkE)->unk12 = 0;
            frame = &D_801A5DC4;
            if (*frame & 1) {
                func_800841F8((Obj800841F8 *)arg0, (Sub800841F8 *)elem, &prevPos, (s32)arg0, &dir);
            }
            if ((*frame & 7) == 0) {
                func_80089F7C((s32)arg0->unk34, 1, arg0->unk8 | 0x80000000);
            }
        } else {
            arg0->unkC6 = 0;
        }
    }
    arg0->unk38++;
}

void func_80084A98(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    s32 dx;
    s32 dy;
    s32 dz;
    s32 t1;
    s32 t2;

    dx = abs(arg0->unk0);
    dy = abs(arg0->unk2);
    dz = abs(arg0->unk4);
    if (dx < dz) {
        dx = dz;
    }
    t1 = (dx >> 1) / arg1;
    t2 = dy / arg2;
    if (t1 < t2) {
        t1 = t2;
    }
    t1++;
    arg3->unk6 = t1;
    arg3->unk0 = arg0->unk0 / t1;
    arg3->unk2 = arg0->unk2 / t1;
    arg3->unk4 = arg0->unk4 / t1;
}

s32 func_80084B58(Obj80084DAC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4) {
    Sub8006F4D8 box;
    Sub8004DE88 pos;
    s32 count;
    s32 ret;

    box.unk0 = arg0->unk0.unk0 - arg3;
    box.unk4 = arg0->unk0.unk4 - arg3;
    box.unk2 = arg0->unk0.unk2 - (arg4 >> 1);
    box.unk8 = arg0->unk0.unk0 + arg3;
    box.unkC = arg0->unk0.unk4 + arg3;
    box.unkA = arg0->unk0.unk2 + (arg4 >> 1);
    pos = arg0->unk0;
    pos.unk2 += arg4 >> 1;
    count = arg2->unk6;
    do {
        box.unk0 += arg2->unk0;
        box.unk8 += arg2->unk0;
        pos.unk0 += arg2->unk0;
        box.unk2 += arg2->unk2;
        box.unkA += arg2->unk2;
        pos.unk2 += arg2->unk2;
        box.unk4 += arg2->unk4;
        box.unkC += arg2->unk4;
        pos.unk4 += arg2->unk4;
        if (func_80070F30(&box, (s32)arg2, NULL, -1, 6) != NULL) {
            ret = -1;
        } else {
            ret = func_8006D5BC((Elem80074728 *)arg0->unk8, (s32)&pos, arg3, arg4);
            if (ret == 0) {
                continue;
            }
        }
        arg0->unk0 = pos;
        arg0->unk0.unk2 -= arg4 >> 1;
        return ret;
    } while (--count != 0);
    arg0->unk0.unk0 += arg1->unk0;
    arg0->unk0.unk2 += arg1->unk2;
    arg0->unk0.unk4 += arg1->unk4;
    arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
    return 0;
}

void func_80084DAC(Obj80084DAC *arg0) {
    s32 unused[10];
    Elem80084DAC *elem;

    arg0->unkC6 = (arg0->unkC6 == 0);
    elem = &D_80090354[arg0->unk2E];
    if (func_80084B58(arg0, &arg0->unk1E, &arg0->unk26, elem->unk0, elem->unk2) != 0) {
    explode:
        func_8004CC30(7, 0, (Sub8004C98C *)arg0, 0x7F, 0x2EE0, 0x36B0, 0);
        arg0->unk8 &= ~0x80000000;
        func_8008399C((Obj80083928 *)arg0, &arg0->unk18, elem->unk6, elem->unk7, elem->unk8, 0);
    } else if (arg0->unk12 == 0) {
        goto explode;
    } else {
        func_80056B54(0, (Obj80085580 *)arg0, 0, arg0->unkE, 0xFFFF, elem->unk9, elem->unk4);
        func_8008589C(0, (Obj80085580 *)arg0, 0x23, 0x1F4, 0, arg0->unkE)->unk12 = 0;
    }
}

void func_80084EE0(Obj80086598 *arg0) {
    Sub8004DE88 unused;
    Sub8004DE88 pos;
    Sub80084EE0 dmg;
    Sub80084EE0Flags flags;
    s32 hit;
    s32 i;

    arg0->unkBC += 0x80;
    if (arg0->unk12 == 0 && arg0->unk26.unk6 != 0) {
        goto explode;
    }
    hit = func_8006D534(arg0->unk8, (s32)arg0, (s32)&arg0->unk1E, &arg0->unk26);
    if (hit != 0) {
        func_800873F8(hit, &arg0->unk26, (u32)arg0->unk34 & 0x3FF, ((u32)arg0->unk34 >> 10) & 0xFF, ((u32)arg0->unk34 >> 18) & 0x1F, 1);
        func_800835E8(arg0->unk8, hit, arg0->unk18.unk0, (s16 *)&arg0->unk1E, &arg0->unk26);
        func_800873F8(arg0->unk38, &arg0->unk26, (u32)arg0->unk34 & 0x3FF, ((u32)arg0->unk34 >> 10) & 0xFF, ((u32)arg0->unk34 >> 18) & 0x1F, 1);
        dmg = *(Sub80084EE0 *)&arg0->unk18;
        dmg.unk2 >>= 3;
        dmg.unk4 >>= 2;
        func_80087798(0, (Obj80083928 *)&arg0->unk26, (s16 *)&dmg, 5, 1);
    explode:
        *(s32 *)&flags = arg0->unk30;
        func_80086854(0, (Obj800895B0 *)arg0, (s32 *)&flags);
        *(s32 *)&flags |= 0xF8001C00;
        for (i = 4; i != 0; i--) {
            pos.unk0 = arg0->unk0.unk0 + func_80014D78(0x3E8) - 0x1F4;
            pos.unk2 = arg0->unk0.unk2 + func_80014D78(0x3E8) - 0x1F4;
            pos.unk4 = arg0->unk0.unk4 + func_80014D78(0x3E8) - 0x1F4;
            flags.unk0_13 = i * 2;
            func_80086854(0, (Obj800895B0 *)&pos, (s32 *)&flags);
        }
        arg0->unk12 = 0;
        return;
    }
    arg0->unk0.unk0 += arg0->unk1E.unk0;
    arg0->unk0.unk2 += arg0->unk1E.unk2;
    arg0->unk0.unk4 += arg0->unk1E.unk4;
    arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
    if (arg0->unkBE != 0) {
        func_8008589C(0, (Obj80085580 *)arg0, 0x24, 0xB4, 0x64, arg0->unkE)->unk12 = 0;
        func_8008589C(0, (Obj80085580 *)arg0, 0x24, 0xDC, 0x64, arg0->unkE)->unk12 = 0;
    } else if ((arg0->unk12 & 3) == 0) {
        func_80086854(0, (Obj800895B0 *)arg0, &D_80090794);
    }
}

void func_800851A8(Obj800851A8 *arg0) {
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

void func_8008523C(Obj80086854 *arg0) {
    Sub80086854 *kind;

    if (arg0->unk1C == 0) {
        kind = &D_80090164[arg0->unk18];
        arg0->unk6 = 0;
        if (arg0->unk1B != 7) {
            func_80056B54(0, (Obj80085580 *)arg0, 0, arg0->unkE, D_8008FB48[arg0->unk1B].unk3, D_8008FB48[arg0->unk1B].unk0, (kind->unk4[arg0->unk1A] * arg0->unkBA) >> 10);
        }
        arg0->unk1A += arg0->unk19;
        arg0->unkB8 += arg0->unk19;
    } else {
        arg0->unk1C--;
    }
}

void func_80085328(Obj80085328 *arg0) {
    arg0->unkBA = (arg0->unk1E * arg0->unk1A) >> 12;
    arg0->unk1A += arg0->unk1C;
    if (arg0->unk1A <= 0) {
        arg0->unk12 = 0;
    } else {
        arg0->unk1C += D_800906CA[arg0->unk19].unk0;
    }
}

void func_80085394(Obj80085394 *arg0) {
    arg0->unkBA += arg0->unk18;
    arg0->unk18 += arg0->unk1A;
    if ((s16)arg0->unkBA <= arg0->unk1C) {
        arg0->unk12 = 0;
    }
}

void func_800853D4(Obj800853D4 *arg0) {
    arg0->unkBC += arg0->unk1A;
    if (arg0->unkBC < arg0->unk20) {
    zero:
        arg0->unk12 = 0;
        return;
    }
    arg0->unkBA += arg0->unk18;
    if (arg0->unkBA <= 0) {
        goto zero;
    }
    arg0->unk1A += arg0->unk1E;
    arg0->unk18 += arg0->unk1C;
}

void func_80085454(Obj80087A24 *arg0) {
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

void func_80085510(Obj80085510 *arg0) {
    arg0->unk0 += arg0->unk18;
    arg0->unk2 += arg0->unk1A;
    arg0->unk4 += arg0->unk1C;
    arg0->unkC6 += arg0->unk20;
    arg0->unkC8 += arg0->unk22;
    arg0->unkCA += arg0->unk24;
    arg0->unk1A += 6;
}

void func_80085580(Obj80085580 *arg0) {
    u8 col[4];
    Elem80085580 *e;
    s32 t;
    s32 old;
    u16 pos;

    arg0->unkC4 += arg0->unk24;
    arg0->unkC6 += arg0->unk24;
    arg0->unkC8 += arg0->unk24;
    e = &D_80090364[arg0->unk2D];
    arg0->unkCC += e->unk26;
    arg0->unkCD += e->unk27;
    pos = arg0->unkC4;
    arg0->unkCE += e->unk28;
    arg0->unk24 += e->unk6;
    old = arg0->unk2A << 16;
    arg0->unk2A = pos;
    if (arg0->unk18 != 0) {
        arg0->unk20 = func_80083738(arg0, old >> 18, (s16)pos >> 2, (s16)e->unk8 >> 2,
                                    &arg0->unk18, e->unkC, e->unk10, arg0->unk20);
    }
    if (arg0->unk26 > 0) {
        if (e->unk1D != 0xFF) {
            t = (arg0->unk12 << 12) / arg0->unk2C;
            LoadAverageCol(e->unk1A, e->unk1E, t, 0x1000 - t, col);
            func_80056B54(0, arg0, 0, arg0->unkE, 0xFFFF, col, arg0->unk26);
        }
        arg0->unk26 += arg0->unk28;
        arg0->unk28 += e->unk18;
        func_8008589C(0, arg0, e->unk2C, arg0->unk26 >> 1, 0, arg0->unkE)->unk12 = 0;
    }
}

void func_80085764(Obj80085394 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk8 = arg1;
    arg0->unk0 = *(Sub8004DE88 *)arg2;
    arg0->unk0.unk6 = 0;
    arg0->unkC = -1;
    arg0->unk10 = 0;
    arg0->unk11 = 0xFF;
    arg0->unk12 = -1;
    arg0->unk14 = NULL;
    if (arg3 == -1) {
        arg0->unkE = func_8006E6B4(-1, (Obj800895B0 *)arg0);
    } else {
        arg0->unkE = arg3;
    }
}

void func_800857EC(Obj800857EC *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    arg0->unk10 = 0;
    arg0->unkDC = 0;
    arg0->unkB8 = *arg3;
    arg0->unkC0 = arg1;
    arg0->unkC2 = arg2;
    arg0->unkC4 = arg0->unkC6 = arg0->unkC8 = 0;
}

void func_8008582C(Obj8008582C *arg0, s16 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Pair8006131C *arg4) {
    arg0->unk10 = 4;
    arg0->unkB8 = arg1;
    arg0->unkBA = 0;
    arg0->unkBC = *arg2;
    arg0->unkC4 = *arg3;
    arg0->unkCC = *arg4;
}

Sub80085580 *func_8008589C(s32 arg0, Obj80085580 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Obj80085394 *obj;

    obj = func_80089ECC(0);
    if (obj == &D_8008EC88) {
        return (Sub80085580 *)obj;
    }
    func_80085764(obj, arg0, (s32)arg1, arg5);
    obj->unk10 = 2;
    obj->unkB8 = arg2;
    obj->unkBA = arg3;
    obj->unkBC = arg4;
    obj->unk14 = NULL;
    return (Sub80085580 *)obj;
}

Obj80085948 *func_80085948(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, Pair8006131C *arg6) {
    Obj80085948 *obj;

    obj = (Obj80085948 *)func_80089ECC(0);
    if (obj == (Obj80085948 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, arg0, arg1, arg5);
    obj->unk10 = 6;
    obj->unkBC = arg2;
    obj->unkBE = arg3;
    obj->unkC0 = arg4;
    obj->unkB8 = *arg6;
    obj->unk14 = NULL;
    return obj;
}

Obj80085A14 *func_80085A14(s32 arg0, s32 arg1, Sub8004DE88 *arg2, s32 arg3, Pair8006131C *arg4, s32 arg5) {
    Obj80085A14 *obj;

    obj = (Obj80085A14 *)func_80089ECC(0);
    if (obj == (Obj80085A14 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, arg0, arg1, -1);
    obj->unk10 = 1;
    obj->unkB8 = *arg2;
    obj->unkC0 = *arg4;
    obj->unkC4 = arg3;
    obj->unkC6 = arg5;
    obj->unk14 = NULL;
    return obj;
}

s32 func_80085AFC(Obj80086598 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5) {
    Sub8004DE88 unused;
    Sub80087BC8 seg;
    Sub8004DE88 *dir;
    Obj80087BC8 *hit;
    s32 len;
    s32 steps;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 maxAbs;
    s32 tmp;
    s32 axis;
    s32 num;
    s32 den;

    dir = (Sub8004DE88 *)arg2;
    len = SquareRoot0(arg1->unk0 * arg1->unk0 + arg1->unk2 * arg1->unk2 + arg1->unk4 * arg1->unk4);
    if (len == 0) {
        arg0->unk12 = 0;
        return;
    }
    steps = (arg4 / len) + 1;
    seg.unk0 = arg0->unk0.unk0;
    seg.unk4 = arg0->unk0.unk2;
    seg.unk8 = arg0->unk0.unk4;
    if (arg3 != 0) {
        seg.unk0 -= (dir->unk0 * arg3) >> 12;
        seg.unk4 -= (dir->unk2 * arg3) >> 12;
        seg.unk8 -= (dir->unk4 * arg3) >> 12;
    }
    if (arg4 > 15000) {
        dx = arg1->unk0 * steps;
        dy = arg1->unk2 * steps;
        dz = arg1->unk4 * steps;
        seg.unkC = arg0->unk0.unk0 + (dx >> 1);
        seg.unk10 = arg0->unk0.unk2 + (dy >> 1);
        seg.unk14 = arg0->unk0.unk4 + (dz >> 1);
        hit = func_800705D8(&seg, arg5, 6);
        if (hit != NULL) {
            goto found;
        }
        seg.unk0 = seg.unkC;
        seg.unk4 = seg.unk10;
        seg.unk8 = seg.unk14;
        seg.unkC = arg0->unk0.unk0 + dx;
        seg.unk10 = arg0->unk0.unk2 + dy;
        seg.unk14 = arg0->unk0.unk4 + dz;
        hit = func_800705D8(&seg, arg5, 6);
        if (hit != NULL) {
            goto found;
        }
        goto miss;
    } else {
        seg.unkC = arg0->unk0.unk0 + arg1->unk0 * steps;
        seg.unk10 = arg0->unk0.unk2 + arg1->unk2 * steps;
        seg.unk14 = arg0->unk0.unk4 + arg1->unk4 * steps;
        hit = func_800705D8(&seg, arg5, 6);
        if (hit == NULL) {
            goto miss;
        }
    }
found:
    if (hit->unk0->unkE & 1) {
        arg5->unk6 = 2;
    } else {
        arg5->unk6 = 1;
    }
    if (arg1->unk0 >= 0) {
        tmp = arg1->unk0;
    } else {
        tmp = -arg1->unk0;
    }
    maxAbs = tmp;
    axis = 0;
    if (arg1->unk2 >= 0) {
        tmp = arg1->unk2;
    } else {
        tmp = -arg1->unk2;
    }
    if (maxAbs < tmp) {
        maxAbs = tmp;
        axis = 1;
    }
    if (arg1->unk4 >= 0) {
        tmp = arg1->unk4;
    } else {
        tmp = -arg1->unk4;
    }
    if (maxAbs < tmp) {
        num = arg5->unk4 - arg0->unk0.unk4;
        den = arg1->unk4;
    do_div:
        if ((arg0->unk12 = num / den) < 0) {
            arg0->unk12 = 0;
        }
    } else if (axis != 0) {
        num = arg5->unk2 - arg0->unk0.unk2;
        den = arg1->unk2;
        goto do_div;
    } else {
        num = arg5->unk0 - arg0->unk0.unk0;
        den = arg1->unk0;
        goto do_div;
    }
    return hit->unk4;
miss:
    arg5->unk6 = 0;
    arg0->unk12 = steps;
    return 0;
}

Obj80085E98 *func_80085E98(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14) {
    Sub8004DE88 dir;
    Obj80085E98 *obj;

    obj = (Obj80085E98 *)func_80089ECC(1);
    if (obj == (Obj80085E98 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, (s32)arg0, (s32)arg2, -1);
    obj->unk10 = 1;
    obj->unkB8 = *arg2;
    obj->unkC0 = *(Pair8006131C *)arg7;
    obj->unkC4 = arg6;
    obj->unkC6 = arg8;
    VectorNormalSS(arg3, &dir);
    if (arg13 != 0) {
        dir.unk0 += (rand() & arg13) - (arg13 >> 1);
        dir.unk2 += (rand() & arg13) - (arg13 >> 1);
        dir.unk4 += (rand() & arg13) - (arg13 >> 1);
    }
    obj->unk20.unk0 = (dir.unk0 * arg4) >> 12;
    obj->unk20.unk2 = (dir.unk2 * arg4) >> 12;
    obj->unk20.unk4 = (dir.unk4 * arg4) >> 12;
    obj->unk18 = *(Sub8008399C *)arg1;
    obj->unk30 = *arg11;
    obj->unk34 = *arg12;
    obj->unk1E = obj->unk20.unk6 = arg9;
    obj->unk28.unk6 = 0;
    if (arg9 == 0) {
        obj->unk6 = 1;
    }
    obj->unk14 = func_80083A10;
    obj->unk38 = func_80085AFC((Obj80086598 *)obj, &obj->unk20, (s32)&dir, arg10, arg5, &obj->unk28);
    func_80083A10(obj);
    func_8004CE44(arg14, arg2, 0x5A, 0);
    return obj;
}

Obj800860EC *func_800860EC(s32 arg0, Sub8008399C *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 *arg10, s32 *arg11, s32 arg12, s32 arg13) {
    Sub8004DE88 dir;
    Obj800860EC *obj;

    obj = (Obj800860EC *)func_80089ECC(1);
    if (obj == (Obj800860EC *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, arg0, (s32)arg2, -1);
    obj->unk10 = 2;
    obj->unkB8 = arg6;
    obj->unkBA = arg7;
    obj->unkBC = 100;
    VectorNormalSS(arg3, &dir);
    if (arg12 != 0) {
        dir.unk0 += (rand() & arg12) - (arg12 >> 1);
        dir.unk2 += (rand() & arg12) - (arg12 >> 1);
        dir.unk4 += (rand() & arg12) - (arg12 >> 1);
    }
    obj->unk20.unk0 = (dir.unk0 * arg4) >> 12;
    obj->unk20.unk2 = (dir.unk2 * arg4) >> 12;
    obj->unk20.unk4 = (dir.unk4 * arg4) >> 12;
    obj->unk18 = *arg1;
    obj->unk30 = *arg10;
    obj->unk34 = *arg11;
    obj->unk1E = arg8;
    obj->unk28.unk6 = 0;
    obj->unk14 = func_80083D38;
    obj->unk38 = func_80085AFC((Obj80086598 *)obj, &obj->unk20, (s32)&dir, arg9, arg5, &obj->unk28);
    func_80083D38((Obj80083D38 *)obj);
    func_8004CE44(arg13, arg2, 0x5A, 0);
    return obj;
}

Obj800862E8 *func_800862E8(s32 arg0, Sub8008399C *arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7, Obj8007618C *arg8) {
    Obj800862E8 *obj;

    obj = (Obj800862E8 *)func_80089ECC(1);
    if (obj == (Obj800862E8 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, arg0, arg2, -1);
    func_800857EC((Obj800857EC *)obj, arg5, 0, arg3);
    obj->unk1E = *arg4;
    obj->unk18 = *arg1;
    obj->unk3C = arg6;
    obj->unk34 = arg8;
    obj->unk30 = 0;
    obj->unk38 = 0;
    obj->unk3A = arg7;
    obj->unk3E = 0;
    func_800742DC(arg8, &obj->unk26);
    obj->unkC6 = rand() & 1;
    obj->unk12 = D_8009019C[arg6].unk2;
    obj->unk14 = func_80084314;
    return obj;
}

Obj80084DAC *func_80086448(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7) {
    Obj80084DAC *obj;
    Elem80084DAC *elem;

    obj = (Obj80084DAC *)func_80089ECC(1);
    if (obj == (Obj80084DAC *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, (s32)arg0, (s32)arg2, -1);
    func_800857EC((Obj800857EC *)obj, arg5, 0, arg3);
    obj->unk1E = *arg4;
    obj->unk18 = *(Sub8008399C *)arg1;
    obj->unk2E = arg6;
    obj->unk12 = arg7;
    obj->unkC6 = rand() & 1;
    elem = &D_80090354[arg6];
    func_80084A98(arg4, elem->unk0, elem->unk2, &obj->unk26);
    obj->unk14 = func_80084DAC;
    func_8004CE44(0, arg2, 0x78, 0);
    return obj;
}

Obj80086598 *func_80086598(s32 arg0, Sub8008399C *arg1, s32 *arg2, s32 *arg3, s32 arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, s32 arg7, s32 arg8) {
    Obj80086598 *obj;

    obj = (Obj80086598 *)func_80089ECC(1);
    if (obj == (Obj80086598 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, arg0, arg4, -1);
    func_800857EC((Obj800857EC *)obj, arg7, 0, arg5);
    obj->unkC6 = rand() & 1;
    obj->unkBE = (arg7 != 0x37);
    obj->unk18 = *arg1;
    obj->unk30 = *arg2;
    obj->unk34 = *arg3;
    obj->unk1E.unk6 = 0;
    obj->unk1E = *arg6;
    obj->unk38 = func_80085AFC(obj, &obj->unk1E, 0, 0, arg8, &obj->unk26);
    obj->unk14 = func_80084EE0;
    return obj;
}

Obj800841F8 *func_800866F0(s32 arg0, Obj800841F8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, Sub8004DE88 *arg7, Sub8004DE88 *arg8, s32 arg9) {
    Obj800866F0 *obj;

    obj = (Obj800866F0 *)func_80089ECC(0);
    if (obj == (Obj800866F0 *)&D_8008EC88) {
        return (Obj800841F8 *)obj;
    }
    func_80085764((Obj80085394 *)obj, arg0, (s32)arg1, arg9);
    obj->unk10 = 1;
    obj->unkB8 = *arg2;
    obj->unkC4 = arg3;
    obj->unkC6 = arg4;
    obj->unkC0 = *(Elem8008523C *)arg5;
    obj->unk18 = *(Elem8008523C *)arg6;
    obj->unk1C = *arg7;
    obj->unk24 = *arg8;
    obj->unk14 = func_800851A8;
    return (Obj800841F8 *)obj;
}

Obj80086854 *func_80086854(s32 arg0, Obj800895B0 *arg1, s32 *arg2) {
    Obj80086854 *obj;
    Elem80086854 *e;
    Sub80086854 *kind;
    s32 n;

    if ((*arg2 & 7) == 7 || (obj = (Obj80086854 *)func_80089ECC(0)) == (Obj80086854 *)&D_8008EC88) {
        return (Obj80086854 *)&D_8008EC88;
    }
    if ((*arg2 & 0xF8000000) != 0xF8000000) {
        e = &D_80090128[(u32)*arg2 >> 27];
        func_8004CE44(e->unk0, (Sub8004DE88 *)arg1, e->unk4, e->unk6);
    }
    kind = &D_80090164[*arg2 & 7];
    func_80085764((Obj80085394 *)obj, arg0, (s32)arg1, -1);
    obj->unk10 = 2;
    obj->unkB8 = kind->unk0;
    obj->unk18 = *arg2 & 7;
    obj->unkBA = ((u32)*arg2 >> 17) & 0x3FF;
    obj->unkBC = 100;
    obj->unk1B = ((u32)*arg2 >> 10) & 7;
    obj->unk19 = ((u32)*arg2 >> 3) & 3;
    n = ((u32)*arg2 >> 13) & 0xF;
    obj->unk1C = n;
    obj->unk12 = (((u32)*arg2 >> 5) & 0x1F) + n - 1;
    if (obj->unk1C != 0) {
        obj->unk6 = 1;
    }
    obj->unk14 = func_8008523C;
    obj->unk1A = 0;
    return obj;
}

void func_800869F0(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 *arg4) {
    Sub8004DE88 pos;
    s32 flags;
    s32 range;

    range = arg2 * 2;
    if (arg3 != 0) {
        func_80086854(arg0, (Obj800895B0 *)arg1, arg4);
        if (arg3 > 0) {
            flags = *arg4 | 0xF8001C00;
            do {
                pos.unk0 = arg1->unk0 + func_80014D78(range) - arg2;
                pos.unk2 = arg1->unk2 + func_80014D78(range) - arg2;
                pos.unk4 = arg1->unk4 + func_80014D78(range) - arg2;
                func_80086854(arg0, (Obj800895B0 *)&pos, &flags);
            } while (--arg3 != 0);
        }
    }
}

Obj80085328 *func_80086AD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj80085328 *obj;
    Elem80086AD8 *e;

    obj = (Obj80085328 *)func_80089ECC(0);
    if (obj != (Obj80085328 *)&D_8008EC88) {
        func_80085764((Obj80085394 *)obj, arg0, arg1, -1);
        obj->unk10 = 2;
        obj->unkB8 = arg2;
        obj->unkBA = 0;
        obj->unkBC = 0;
        obj->unk18 = 0;
        obj->unk1E = arg4;
        obj->unk19 = arg3;
        e = &D_800906C4[arg3];
        obj->unk1A = e->unk2;
        obj->unk1C = e->unk4;
        obj->unk12 = e->unk0;
        obj->unk14 = func_80085328;
        func_80085328(obj);
    }
    return obj;
}

Obj80085394 *func_80086BC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Obj80085394 *obj;

    obj = func_80089ECC(0);
    if (obj != &D_8008EC88) {
        func_80085764(obj, arg0, arg1, -1);
        obj->unk10 = 2;
        obj->unkB8 = arg2;
        obj->unkBA = arg3;
        obj->unkBC = 0;
        obj->unk1C = arg6;
        obj->unk18 = arg4;
        obj->unk1A = arg5;
        obj->unk14 = func_80085394;
        func_80085394(obj);
    }
    return obj;
}

Obj800853D4 *func_80086C9C(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, u8 *arg11) {
    Obj800853D4 *obj;

    obj = (Obj800853D4 *)func_80089ECC(0);
    if (obj == (Obj800853D4 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, arg0, (s32)arg1, -1);
    if (arg10 != -1) {
        func_8004CC30(arg10, (s32)arg11, (Sub8004C98C *)arg1, (arg6 >> 3) + 0x32, 0x14D5, 0x1A0A, 0x10 - (arg6 >> 3));
    }
    obj->unk10 = 5;
    obj->unkB8 = arg2;
    obj->unkBA = arg3;
    obj->unkBC = arg4;
    obj->unkBE = 100;
    obj->unk18 = arg5;
    obj->unk1A = arg6;
    obj->unk1C = arg7;
    obj->unk1E = arg8;
    obj->unk20 = arg9;
    obj->unk14 = func_800853D4;
    return obj;
}

void func_80086DDC(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    Sub8004DE88 pos;
    s32 range;
    s32 v1;
    s32 v2;

    pos.unk2 = arg1->unk2;
    range = arg2 * 2;
    for (arg3--; arg3 != -1; arg3--) {
        pos.unk0 = arg1->unk0 + func_80014D78(range) - arg2;
        pos.unk4 = arg1->unk4 + func_80014D78(range) - arg2;
        v1 = arg5 + func_80014D78(arg7);
        v2 = arg6 + func_80014D78(arg8);
        func_80086C9C(arg0, &pos, arg4, v1, v2, v1 >> 3, v2 >> 2, (-v1) >> 6, -(v2 / ((rand() & 7) + 27)), v2 >> 2, arg9, NULL);
        arg9 = -1;
    }
}

Obj80086F20 *func_80086F20(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, Elem8008523C *arg7, Elem8008523C *arg8) {
    Obj80086F20 *obj;

    obj = (Obj80086F20 *)func_80089ECC(0);
    if (obj == (Obj80086F20 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, arg0, (s32)arg1, -1);
    obj->unk10 = 6;
    obj->unkBC = arg2;
    obj->unkBE = arg3;
    obj->unkC0 = 100;
    obj->unkB8 = *arg7;
    obj->unk18 = *arg5;
    obj->unk18.unk6 = arg4;
    obj->unk20 = *arg6;
    obj->unk28 = *arg8;
    obj->unk14 = func_80085454;
    return obj;
}

Obj80087070 *func_80087070(s32 arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub80087070 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7) {
    Obj80087070 *obj;

    obj = (Obj80087070 *)func_80089ECC(0);
    if (obj == (Obj80087070 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, arg0, (s32)arg1, arg7);
    obj->unk10 = 3;
    obj->unkB8 = *arg3;
    obj->unkC6 = *arg2;
    obj->unkCE = arg6;
    obj->unk18 = *arg4;
    obj->unk20 = *arg5;
    obj->unk14 = func_80085510;
    return obj;
}

s32 func_800871CC(s32 arg0) {
    return ((rand() * arg0) >> 15) - (arg0 >> 1);
}

void func_80087208(u8 *arg0, u8 *arg1, u8 *arg2) {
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
    if (min > c) {
        min = c;
    }
    diff = max - min;
    *arg0 = func_800871CC(diff) + avg;
    *arg1 = func_800871CC(diff) + avg;
    *arg2 = func_800871CC(diff) + avg;
}

void func_800872EC(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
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
    if (min > c) {
        min = c;
    }
    if (min > d) {
        min = d;
    }
    diff = max - min;
    *arg0 = func_800871CC(diff) + avg;
    *arg1 = func_800871CC(diff) + avg;
    *arg2 = func_800871CC(diff) + avg;
    *arg3 = func_800871CC(diff) + avg;
}

void func_800873F8(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Elem800873F8 buf[65];
    Sub8004DE88 pad;
    Sub8004DE88 rot;
    Sub8004DE88 vel;
    Sub8004DE88 rot_vel;
    Sub8004DE88 tmp_rot;
    Elem800873F8 *p;
    Obj80087070 *obj;
    s32 i;
    s32 s4;

    if (arg4 > 0x40) {
        arg4 = 0x40;
    }
    if ((s32 *)arg0 >= D_801A26B8 && (s32 *)arg0 <= &D_801A26B8[0x564]) {
        if (((Obj80078CFC *)arg0)->unk32 & 1) {
            return;
        }
        if (func_800564AC((Obj80055A24 *)((Obj80078CFC *)arg0)->unk60, ((Obj80078CFC *)arg0)->unkE + 0x80, (Sub8004DE88 *)&((Obj80078CFC *)arg0)->unk8, &((Obj80078CFC *)arg0)->unk10, arg4, (s32)buf) != 0) {
        spawn:
            s4 = func_8006E6B4(-1, (Obj800895B0 *)arg1);
            p = buf;
            i = arg4;
            for (i--; i != -1; p++, i--) {
                if (p->unkC != -1) {
                    vel.unk0 = func_80014DAC(50);
                    vel.unk2 = func_80014DAC(50) - 35;
                    vel.unk4 = func_80014DAC(50);
                    rot_vel.unk0 = func_80014DAC(0x80);
                    rot_vel.unk2 = func_80014DAC(0x80);
                    rot_vel.unk4 = func_80014DAC(0x80);
                    rot.unk0 = rand() & 0xFFF;
                    rot.unk2 = rand() & 0xFFF;
                    rot.unk4 = rand() & 0xFFF;
                    if (arg5 == 0) {
                        arg1 = &p->unk4;
                    }
                    obj = func_80087070(arg0, arg1, &rot, (Sub80087070 *)&p->unk10, &vel, &rot_vel, arg2, s4);
                    obj->unk12 = arg3 + func_80014DAC(arg3 >> 2);
                }
            }
        }
    } else if ((Elem800736AC *)arg0 >= D_80198B08 && (Elem800736AC *)arg0 <= &D_80198B08[0x1FF]) {
        if (func_800564AC(*(Obj80055A24 **)&((Elem800736AC *)arg0)->unk10, ((Elem800736AC *)arg0)->unk6 + 0xA0, (Sub8004DE88 *)arg0, (Sub8004DE88 *)&((Elem800736AC *)arg0)->unk8, arg4, (s32)buf) != 0) {
            goto spawn;
        }
    } else if ((Elem800730DC *)arg0 >= D_801D0B68 && (Elem800730DC *)arg0 <= &D_801D0B68[D_801E8B6C - 1]) {
        if (!((Elem800730DC *)arg0)->unk30_17) {
            return;
        }
        tmp_rot.unk0 = tmp_rot.unk4 = 0;
        tmp_rot.unk2 = ((Elem800730DC *)arg0)->unk16 << 10;
        if (func_800564AC(NULL, ((Elem800730DC *)arg0)->unk1E + 0x104, (Sub8004DE88 *)&((Elem800730DC *)arg0)->unk10, &tmp_rot, arg4, (s32)buf) != 0) {
            p = buf;
            i = arg4;
            for (i--; i != -1; p++, i--) {
                if (p->unkC != -1) {
                    if (p->unk1A == 0) {
                        func_800872EC(&p->unk10, &p->unk14, &p->unk18, &p->unk1C);
                        func_800872EC(&p->unk11, &p->unk15, &p->unk19, &p->unk1D);
                    } else {
                        func_80087208(&p->unk10, &p->unk14, &p->unk18);
                        func_80087208(&p->unk11, &p->unk15, &p->unk19);
                    }
                }
            }
            goto spawn;
        }
    }
}

Obj80087798 *func_80087798(s32 arg0, Obj80083928 *arg1, s16 *arg2, s32 arg3, s32 arg4) {
    Obj80087798 *obj;
    Elem80085580 *e;

    obj = (Obj80087798 *)func_80089ECC(1);
    if (obj == (Obj80087798 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, arg0, (s32)arg1, -1);
    obj->unk10 = 4;
    e = &D_80090364[arg3];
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
        obj->unk18 = *(Sub80087798 *)arg2;
        obj->unk26 = e->unk14;
        obj->unk28 = e->unk16;
    } else {
        obj->unk18.unk0 = 0;
        obj->unk26 = obj->unk28 = 0;
    }
    obj->unk20 = 0;
    obj->unk2D = arg3;
    obj->unk24 = e->unk4;
    obj->unk2A = 0;
    obj->unk2C = obj->unk12 = e->unk1;
    obj->unk14 = func_80085580;
    return obj;
}

void func_8008792C(void) {
    Elem800835A0 *p;
    s32 i;

    p = D_801AEB3C;
    for (i = 0x100; i != 0; p++, i--) {
        if (p->unk6 >= 0 && p->unkC >= 0 && p->unk14 != NULL) {
            p->unk14(p);
        }
    }

    p = D_801AEB3C;
    for (i = 0x100; i != 0; i--, p++) {
        if (p->unkC >= 0 && p->unk6 >= 0 && p->unk12 != -1) {
            if (--p->unk12 == -1) {
                p->unk6 = -1;
            }
        }
        p->unkC = p->unk6;
    }
}

void func_80087A24(Obj80087A24 *arg0) {
    arg0->unkBE += arg0->unk1E;
    arg0->unkB8 -= arg0->unk28;
    arg0->unkB9 -= arg0->unk29;
    arg0->unkBA -= arg0->unk2A;
}

Obj80087A68 *func_80087A68(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, Elem8008523C *arg5, Elem8008523C *arg6, s32 arg7) {
    Obj80087A68 *obj;
    s32 half;

    obj = (Obj80087A68 *)func_80089ECC(0);
    if (obj == (Obj80087A68 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, 0, arg0, -1);
    obj->unk10 = 6;
    obj->unkBC = arg1;
    obj->unkBE = arg2;
    obj->unkC0 = 100;
    obj->unkB8 = *arg5;
    if (arg7 != 0) {
        half = arg7 >> 1;
        obj->unk0 += (rand() & arg7) - half;
        obj->unk2 += (rand() & arg7) - half;
        obj->unk4 += (rand() & arg7) - half;
    }
    obj->unk28 = *arg6;
    obj->unk1E = arg3;
    obj->unk12 = arg4;
    obj->unk14 = func_80087A24;
    return obj;
}

void func_80087BC8(Obj800895B0 *arg0) {
    Sub8004DE88 old;
    Sub80087BC8 seg;
    Obj80087BC8 *hit;
    s32 ret;

    ret = func_8006D534(arg0->unk8, (s32)arg0, (s32)&arg0->unk1E, (Sub8004DE88 *)&arg0->unk24[1]);
    if (ret == 0) {
        old = *(Sub8004DE88 *)arg0->unk0;
        arg0->unk20 += 8;
        if (arg0->unk20 > 500) {
            arg0->unk20 = 500;
        }
        arg0->unk0[0] += arg0->unk1E;
        arg0->unk0[1] += arg0->unk20;
        arg0->unk0[2] += arg0->unk22;
        arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
        seg.unk0 = old.unk0;
        seg.unk4 = old.unk2;
        seg.unk8 = old.unk4;
        seg.unkC = arg0->unk0[0];
        seg.unk10 = arg0->unk0[1];
        seg.unk14 = arg0->unk0[2];
        hit = func_800705D8(&seg, (Sub8004DE88 *)&arg0->unk24[1], 6);
        if (hit == NULL) {
            return;
        }
        if (hit->unk0->unkE & 1) {
            arg0->unk2C = 2;
        } else {
            arg0->unk2C = 1;
        }
        ret = hit->unk4;
    }

    func_800873F8(ret, (Sub8004DE88 *)&arg0->unk24[1], arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
    func_800835E8(arg0->unk8, ret, &arg0->unk18, &arg0->unk1E, (Sub8004DE88 *)&arg0->unk24[1]);
    if (arg0->unk2C == 2) {
        func_80086C9C(0, (Sub8004DE88 *)&arg0->unk24[1], 0x28, 0xC0, 0x300, 0xC, 0x30, -1, -0x18, 0x30, 0x41, NULL);
    }
    if (arg0->unk2C == 1) {
        func_80086854(0, (Obj800895B0 *)&arg0->unk24[1], &arg0->unk30);
    }
    arg0->unk12 = 0;
}

Obj80087DEC *func_80087DEC(s32 arg0, Sub8004DE88 *arg1, s32 arg2, Sub8008399C *arg3, s32 arg4, s32 arg5, Sub8004DE88 *arg6) {
    Sub8004DE88 norm;
    Sub8004DE88 baseRot;
    Sub8004DE88 dir;
    Sub8004DE88 rot;
    Obj8007618C *ent;
    Obj80087DEC *obj;
    Elem8008FC18 *e;
    s32 i;

    ent = (Obj8007618C *)arg0;
    baseRot = ent->unk10;
    baseRot.unk0 = 0x100 - baseRot.unk0;
    e = &D_8008FC18[arg4];
    i = e->unk8;
    while (--i != -1) {
        obj = (Obj80087DEC *)func_80089ECC(1);
        if (obj == (Obj80087DEC *)&D_8008EC88) {
            return obj;
        }
        func_80085764((Obj80085394 *)obj, arg0, (s32)arg1, -1);
        rot = *arg6;
        rot.unk0 = 0;
        obj->unk10 = 2;
        obj->unkB8 = 0x11A;
        obj->unkBA = 0x38;
        obj->unkBC = 0x64;
        obj->unk18 = *arg3;
        obj->unk30 = e->unk10;
        obj->unk34 = e->unk14;
        obj->unk14 = func_80087BC8;
        rot = baseRot;
        rot.unk0 += rand() & 0x1FF;
        rot.unk2 = (rot.unk2 + (e->unkC + ((e->unkA >> 1) - (rand() & e->unkA)))) & 0xFFF;
        func_80014774(&rot, &dir);
        VectorNormalSS(&dir, &norm);
        obj->unk1E = ((norm.unk0 * e->unk0) >> 12) + ((ent->unk8.unk0 - ent->unk20.unk0) >> 2);
        obj->unk20 = ((norm.unk2 * e->unk0) >> 12) + ((ent->unk8.unk2 - ent->unk20.unk2) >> 2);
        obj->unk22 = ((norm.unk4 * e->unk0) >> 12) + ((ent->unk8.unk4 - ent->unk20.unk4) >> 2);
        obj->unk2C = 0;
        obj->unk12 = e->unk4;
    }
    func_8004CE44(e->unk6, arg1, 0x5A, 0);
    return obj;
}

void func_800880BC(Obj8008840C *arg0) {
    Sub8004DE88 sp30;
    Sub80084EE0 dmg;
    s32 hit;
    s32 val;

    if (arg0->unk12 == 0) {
        if (arg0->unk26.unk6 != 0) {
            sp30.unk0 = arg0->unk26.unk0 - arg0->unk0.unk0;
            sp30.unk2 = arg0->unk26.unk2 - arg0->unk0.unk2;
            sp30.unk4 = arg0->unk26.unk4 - arg0->unk0.unk4;
            if (func_8006D534(arg0->unk8, (s32)arg0, (s32)&sp30, &arg0->unk26) != 0) {
                goto hit_check;
            }
        explode:
            if (arg0->unk26.unk6 != 0) {
                if (arg0->unk26.unk6 == 2) {
                    val = (arg0->unk30 >> 17) & 0x3FF;
                    func_80086C9C(0, &arg0->unk26, 0x28, val, val << 2, val >> 4, val >> 2,
                                  (-val) >> 8, (-val) >> 3, val >> 2, 0x41, NULL);
                }
                if (arg0->unk26.unk6 == 1) {
                    if (arg0->unkC4 == 0x22) {
                        dmg = *(Sub80084EE0 *)&arg0->unk18;
                        dmg.unk2 >>= 3;
                        dmg.unk4 >>= 2;
                        func_80087798(0, (Obj80083928 *)&arg0->unk26, (s16 *)&dmg, 0xB, 1);
                    } else {
                        func_80086854(0, (Obj800895B0 *)&arg0->unk26, (s32 *)&arg0->unk30);
                    }
                }
                arg0->unk0 = arg0->unk26;
                arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
                func_800873F8(arg0->unk38, &arg0->unk26, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_800835E8(arg0->unk8, arg0->unk38, arg0->unk18.unk0, (s16 *)&arg0->unk1E, &arg0->unk26);
            }
        }
    } else {
    hit_check:
        hit = func_8006D534(arg0->unk8, (s32)arg0, (s32)&arg0->unk1E, &arg0->unk26);
        if (hit != 0) {
            func_800873F8(hit, &arg0->unk26, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
            func_800835E8(arg0->unk8, hit, arg0->unk18.unk0, (s16 *)&arg0->unk1E, &arg0->unk26);
            goto explode;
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
    arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
    if (arg0->unkC4 == 0x22) {
        func_80056B54(0, (Obj80085580 *)arg0, 0, 0x258, 0xFFFF, D_8008FB48[0].unk0, 0x1F4);
    }
}

Obj8008840C *func_8008840C(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5) {
    Sub8004DE88 dir;
    Obj8008840C *obj;
    Elem8008FB58 *e;

    obj = (Obj8008840C *)func_80089ECC(1);
    if (obj == (Obj8008840C *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, (s32)arg0, (s32)arg1, -1);
    obj->unk18 = *(Sub8008399C *)arg3;
    e = &D_8008FB58[arg5];
    obj->unk30 = e->unk10;
    obj->unk34 = e->unk14;
    obj->unk14 = func_800880BC;
    obj->unk10 = 1;
    obj->unkB8 = *arg1;
    obj->unkC0 = e->unkC;
    obj->unkC4 = e->unk6;
    obj->unkC6 = e->unk4;
    VectorNormalSS(arg2, &dir);
    if (e->unk2 != 0) {
        dir.unk0 += (rand() & e->unk2) - (e->unk2 >> 1);
        dir.unk2 += (rand() & e->unk2) - (e->unk2 >> 1);
        dir.unk4 += (rand() & e->unk2) - (e->unk2 >> 1);
    }
    obj->unk1E.unk0 = (dir.unk0 * e->unk0) >> 12;
    obj->unk1E.unk2 = (dir.unk2 * e->unk0) >> 12;
    obj->unk1E.unk4 = (dir.unk4 * e->unk0) >> 12;
    obj->unk26.unk6 = 0;
    obj->unk38 = func_80085AFC((Obj80086598 *)obj, &obj->unk1E, (s32)&dir, e->unk8, arg4, &obj->unk26);
    obj->unk1E.unk6 = 2;
    func_8004CE44(e->unkA, arg1, 0x7F, 0);
    return obj;
}

void func_80088664(Obj800889B4 *arg0) {
    Sub8004DE88 sp30;
    Elem8008FC48 *e;
    s32 hit;
    s32 val;

    e = &D_8008FC48[arg0->unk1E];
    if (arg0->unk12 == 0) {
        if (arg0->unk28.unk6 != 0) {
            sp30.unk0 = arg0->unk28.unk0 - arg0->unk0.unk0;
            sp30.unk2 = arg0->unk28.unk2 - arg0->unk0.unk2;
            sp30.unk4 = arg0->unk28.unk4 - arg0->unk0.unk4;
            if (func_8006D534(arg0->unk8, (s32)arg0, (s32)&sp30, &arg0->unk28) != 0) {
                goto hit_check;
            }
        explode:
            if (arg0->unk28.unk6 != 0) {
                if (arg0->unk28.unk6 == 2) {
                    val = (arg0->unk30 >> 17) & 0x3FF;
                    func_80086C9C(0, &arg0->unk28, 0x28, val, val << 2, val >> 4, val >> 2,
                                  (-val) >> 8, (-val) >> 3, val >> 2, 0x41, NULL);
                }
                if (arg0->unk28.unk6 == 1) {
                    if (e->unkC_0 == 1) {
                        func_80086854(0, (Obj800895B0 *)&arg0->unk28, (s32 *)&arg0->unk30);
                    } else {
                        func_800869F0(0, &arg0->unk28, e->unkC_8, e->unkC_0, (s32 *)&arg0->unk30);
                    }
                }
                arg0->unk0 = arg0->unk28;
                arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
                func_800873F8(arg0->unk38, &arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_800835E8(arg0->unk8, arg0->unk38, arg0->unk18.unk0, (s16 *)&arg0->unk20, &arg0->unk28);
                arg0->unk12 = 0;
            }
        }
    } else {
    hit_check:
        hit = func_8006D534(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, &arg0->unk28);
        if (hit != 0) {
            func_800873F8(hit, &arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
            func_800835E8(arg0->unk8, hit, arg0->unk18.unk0, (s16 *)&arg0->unk20, &arg0->unk28);
            goto explode;
        }
    }
    arg0->unk0.unk0 += arg0->unk20.unk0;
    arg0->unk0.unk2 += arg0->unk20.unk2;
    arg0->unk0.unk4 += arg0->unk20.unk4;
    arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
    if (e->unkC_24 != 0) {
        func_80085948(0, (s32)arg0, D_8008FEC8[e->unkC_26].unk0, D_8008FEC8[e->unkC_26].unk2, 100, arg0->unkE, &e->unk1C)->unk12 = 0;
    }
    if (e->unk10 != 0) {
        arg0->unkB8++;
    }
    if (e->unk12 != 0) {
        arg0->unkBA += e->unk12;
    }
}

Obj800889B4 *func_800889B4(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5) {
    Sub8004DE88 dir;
    Obj800889B4 *obj;
    Elem8008FC48 *e;
    s32 i;

    e = &D_8008FC48[arg5];
    for (i = 0; i < (s32)e->unkC_16; i++) {
        obj = (Obj800889B4 *)func_80089ECC(1);
        if (obj == (Obj800889B4 *)&D_8008EC88) {
            return obj;
        }
        func_80085764((Obj80085394 *)obj, (s32)arg0, (s32)arg1, -1);
        obj->unk1E = arg5;
        obj->unk18 = *(Sub8008399C *)arg3;
        obj->unk30 = e->unk20;
        obj->unk34 = e->unk24;
        obj->unk20.unk6 = arg4 / e->unk0;
        obj->unk14 = func_80088664;
        obj->unk10 = 2;
        obj->unkB8 = e->unk6;
        obj->unkBA = e->unk4;
        obj->unkBC = 100;
        VectorNormalSS(arg2, &dir);
        if (e->unk2 > 0) {
            dir.unk0 += (rand() & e->unk2) - (e->unk2 >> 1);
            dir.unk2 += (rand() & e->unk2) - (e->unk2 >> 1);
            dir.unk4 += (rand() & e->unk2) - (e->unk2 >> 1);
        }
        obj->unk20.unk0 = (dir.unk0 * e->unk0) >> 12;
        obj->unk20.unk2 = (dir.unk2 * e->unk0) >> 12;
        obj->unk20.unk4 = (dir.unk4 * e->unk0) >> 12;
        obj->unk28.unk6 = 0;
        obj->unk38 = func_80085AFC((Obj80086598 *)obj, &obj->unk20, (s32)&dir, e->unk8, arg4, &obj->unk28);
        if (e->unkC_24 != 0) {
            func_80085948(0, (s32)obj, D_8008FEC8[e->unkC_26].unk0, D_8008FEC8[e->unkC_26].unk2, 100, obj->unkE, &e->unk1C)->unk12 = 0;
        }
    }
    func_8004CE44(e->unkA, arg1, 0x64, 0);
}

void func_80088C80(Obj80088C80 *arg0) {
    Sub8004DE88 sp30;
    Elem8008523C sp38;
    Elem8008523C sp40;
    Sub80084EE0 dmg;
    Sub8004DE88 sp50;
    Elem8008FEE8 *e;
    s32 type;
    s32 hit;
    s32 val;
    s32 id;
    s32 sprite;
    s32 i;

    type = arg0->unk1E;
    e = &D_8008FEE8[type];
    if (type < 6) {
        arg0->unkC6 = !arg0->unkC6;
    }
    if (type == 6) {
        arg0->unkCC -= 4;
        arg0->unkCD -= 4;
        arg0->unkCE -= 4;
    }
    if (type == 7) {
        arg0->unkCC -= 12;
        arg0->unkCD -= 12;
        arg0->unkCE -= 12;
    }
    if (arg0->unk12 == 0) {
        if (arg0->unk28.unk6 != 0) {
            sp30.unk0 = arg0->unk28.unk0 - arg0->unk0.unk0;
            sp30.unk2 = arg0->unk28.unk2 - arg0->unk0.unk2;
            sp30.unk4 = arg0->unk28.unk4 - arg0->unk0.unk4;
            if (func_8006D534(arg0->unk8, (s32)arg0, (s32)&sp30, &arg0->unk28) != 0) {
                goto hit_check;
            }
        explode:
            if (arg0->unk28.unk6 != 0) {
                if (arg0->unk28.unk6 == 2) {
                    val = (arg0->unk30 >> 17) & 0x3FF;
                    func_80086C9C(0, &arg0->unk28, 0x28, val, val << 2, val >> 4, val >> 2,
                                  (-val) >> 8, (-val) >> 3, val >> 2, 0x41, NULL);
                }
                if (arg0->unk28.unk6 == 1) {
                    if (e->unk17 != 0) {
                        dmg = *(Sub80084EE0 *)&arg0->unk18;
                        id = 5;
                        if (type == 6) {
                            id = 0x11;
                        }
                        dmg.unk2 >>= 3;
                        dmg.unk4 >>= 2;
                        func_80087798(0, (Obj80083928 *)&arg0->unk28, (s16 *)&dmg, id, 1);
                    } else if (e->unk18 != 0) {
                        func_8008589C(0, (Obj80085580 *)&arg0->unk28, 0x23, e->unk18 << 6, 0, arg0->unkE)->unk12 = ((arg0->unk30 >> 5) & 0x1F) - 2;
                    }
                    if (type == 6) {
                        for (i = 15; i != -1; i--) {
                            sp50.unk0 = ((rand() * 0x40) >> 15) - 0x20;
                            sp50.unk2 = ((rand() * 0x28) >> 15) - 0x28;
                            sp50.unk4 = ((rand() * 0x40) >> 15) - 0x20;
                            func_80089DE4((s32)&arg0->unk28, &sp50);
                        }
                    }
                    func_800869F0(0, &arg0->unk28, e->unkB, e->unkA, (s32 *)&arg0->unk30);
                }
                arg0->unk0 = arg0->unk28;
                arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
                func_800873F8(arg0->unk38, &arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_800835E8(arg0->unk8, arg0->unk38, arg0->unk18.unk0, (s16 *)&arg0->unk20, &arg0->unk28);
                arg0->unk12 = 0;
            }
        }
    } else {
    hit_check:
        hit = func_8006D534(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, &arg0->unk28);
        if (hit != 0) {
            func_800873F8(hit, &arg0->unk28, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
            func_800835E8(arg0->unk8, hit, arg0->unk18.unk0, (s16 *)&arg0->unk20, &arg0->unk28);
            goto explode;
        }
    }
    arg0->unk0.unk0 += arg0->unk20.unk0;
    arg0->unk0.unk2 += arg0->unk20.unk2;
    arg0->unk0.unk4 += arg0->unk20.unk4;
    arg0->unkE = func_8006E6B4(arg0->unkE, (Obj800895B0 *)arg0);
    if (e->unkC != 0) {
        func_80056B54(0, (Obj80085580 *)arg0, 0, arg0->unkE, 0xFFFF, e->unk10, e->unkC);
    }
    sprite = 0x125;
    if (type == 6) {
        sprite = 0x127;
    }
    sp38.unk0[0] = sp38.unk0[1] = sp38.unk0[2] = 0x48;
    sp40.unk0[0] = sp40.unk0[1] = sp40.unk0[2] = 8;
    func_80087A68((s32)arg0, sprite, e->unk19, e->unk1A, e->unk1B, &sp38, &sp40, e->unk13);
}

static const Elem8008523C D_8004C158 = { { 0x80, 0x80, 0x80 }, 0 };

Obj80088C80 *func_8008915C(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7) {
    Sub8004DE88 dir;
    Elem8008FEE8 *e;
    Obj80088C80 *obj;

    e = &D_8008FEE8[arg5];
    obj = (Obj80088C80 *)func_80089ECC(1);
    if (obj == (Obj80088C80 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, (s32)arg0, (s32)arg1, -1);
    if (arg5 < 6) {
        func_800857EC((Obj800857EC *)obj, e->unk6, 0, arg7);
        obj->unkC6 = rand() & 1;
    } else {
        Sub8004DE88 scale;
        Elem8008523C col;

        col = D_8004C158;
        scale.unk0 = scale.unk2 = scale.unk4 = e->unk2;
        func_8008582C((Obj8008582C *)obj, e->unk6, arg7, &scale, (Pair8006131C *)&col);
        obj->unk11 = 1;
    }
    obj->unk1E = arg5;
    obj->unk18 = *(Sub8008399C *)arg3;
    obj->unk20.unk6 = arg4 / e->unk0;
    obj->unk14 = func_80088C80;
    obj->unk30 = e->unk1C;
    obj->unk34 = e->unk20;
    VectorNormalSS(arg2, &dir);
    obj->unk20.unk0 = (dir.unk0 * e->unk0) >> 12;
    obj->unk20.unk2 = (dir.unk2 * e->unk0) >> 12;
    obj->unk20.unk4 = (dir.unk4 * e->unk0) >> 12;
    obj->unk28.unk6 = 0;
    obj->unk38 = func_80085AFC((Obj80086598 *)obj, &obj->unk20, (s32)&dir, 0, arg4, &obj->unk28);
    func_8004CE44(e->unk8, arg1, 100, 0);
}

void func_8008938C(Obj800895B0 *arg0) {
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
    arg0->unk0[0] += arg0->unk24[0];
    arg0->unk0[1] += arg0->unk24[1] - ((rand() * 0x30) >> 15);
    arg0->unk0[2] += arg0->unk24[2];
    arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
    arg0->unkBC += arg0->unk1A;
    arg0->unkBE += arg0->unk1C;
    if (arg0->unk1E != 0) {
        arg0->unkB8.unk0_u8[0] -= arg0->unk1E;
        arg0->unkB8.unk0_u8[1] -= arg0->unk1E;
        arg0->unkB8.unk0_u8[2] -= arg0->unk1E;
    }
}

Obj80089DE4 *func_80089484(Obj800895B0 *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Elem8008523C sp10 = { { 0x80, 0x80, 0x80 }, 0 };
    Obj80089DE4 *obj;

    obj = (Obj80089DE4 *)func_80089ECC(0);
    if (obj == (Obj80089DE4 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, 0, (s32)arg0, -1);
    obj->unk10 = 6;
    obj->unkBE = arg3 * 3;
    obj->unkBC = arg4;
    obj->unkC0 = 100;
    obj->unkB8 = sp10;
    obj->unk24 = *(Sub8004DE88 *)arg1;
    obj->unk24.unk6 = 12;
    obj->unk1A = arg2;
    obj->unk1C = arg3;
    obj->unk1E = arg5;
    obj->unk14 = func_8008938C;
}

void func_800895B0(Obj800895B0 *arg0) {
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
    arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
    func_80089484(arg0, arg0->unk24, arg0->unk1A, arg0->unk1C, arg0->unk1E, arg0->unk20);
}

Obj80089628 *func_80089628(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3) {
    Obj80089628 *obj;

    obj = (Obj80089628 *)func_80089ECC(0);
    if (obj == (Obj80089628 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, 0, (s32)arg0, -1);
    obj->unk6 = 1;
    obj->unk24 = *arg1;
    obj->unk14 = func_800895B0;
    obj->unk24.unk6 = arg2;
    switch (arg3) {
        case 1:
            obj->unk1A = 1;
            obj->unk1C = 0x14;
            obj->unk1E = 8;
            obj->unk20 = 0;
            func_8004CE44(0x34, arg0, 0x78, 0);
            break;
        case 3:
            obj->unk1A = 0;
            obj->unk1C = 0xE;
            obj->unk1E = 0x126;
            obj->unk20 = 0xA;
            func_8004CE44(0x34, arg0, 0x50, 0);
            break;
    }
    return obj;
}

void func_80089758(Obj800895B0 *arg0) {
    s32 hit;
    u32 flags;
    u32 flags2;
    s16 *vel;
    Sub8004DE88 *pos;

    if (arg0->unk12 < 2) {
        arg0->unk12 = 0;
        return;
    }
    vel = &arg0->unk1E;
    pos = (Sub8004DE88 *)&arg0->unk24[1];
    hit = func_8006D534(arg0->unk8, (s32)arg0, (s32)vel, pos);
    if (hit != 0) {
        flags = arg0->unk34;
        func_800873F8(hit, pos, flags & 0x3FF, (flags >> 10) & 0xFF, (flags >> 18) & 0x1F, 1);
        func_800835E8(arg0->unk8, hit, &arg0->unk18, vel, pos);
        flags2 = arg0->unk34;
        func_800873F8(arg0->unk38, pos, flags2 & 0x3FF, (flags2 >> 10) & 0xFF, (flags2 >> 18) & 0x1F, 1);
        func_80086854(0, arg0, &arg0->unk30);
        arg0->unk12 = 0;
        return;
    }
    arg0->unk0[0] += arg0->unk1E;
    arg0->unk0[1] += arg0->unk20;
    arg0->unk0[2] += arg0->unk22;
    arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
}

Obj800898A4 *func_800898A4(Sub8008399C *arg0, s32 *arg1, s32 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6) {
    Obj800898A4 *obj;
    s32 type;

    obj = (Obj800898A4 *)func_80089ECC(1);
    if (obj == (Obj800898A4 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, 0, (s32)arg3, -1);
    type = (rand() >> 10) >= 0x1E;
    func_800857EC((Obj800857EC *)obj, type + 0x39, 0, arg5);
    if (type != 0) {
        func_8004CE44(0x33, arg3, 0x5A, 0x12C);
    }
    obj->unk18 = *arg0;
    obj->unk30 = *arg1;
    obj->unk34 = *arg2;
    obj->unk1E = *arg4;
    obj->unk12 = arg6;
    obj->unk14 = func_80089758;
    return obj;
}

void func_800899E8(Obj800895B0 *arg0) {
    arg0->unk0[0] += arg0->unk24[0];
    arg0->unk0[1] += arg0->unk24[1];
    arg0->unk0[2] += arg0->unk24[2];
    arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
    arg0->unkB8.unk0 = ((0xC0 - arg0->unk2A) & 3) + 0x11C;
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

Obj80085394 *func_80089A80(s32 arg0, Sub8004DE88 *arg1) {
    Obj80085394 *obj;

    obj = func_80089ECC(0);
    if (obj == &D_8008EC88) {
        return obj;
    }
    func_80085764(obj, 0, arg0, -1);
    obj->unk10 = 2;
    obj->unkB8 = 0x11C;
    obj->unkBA = 0x100;
    obj->unkBC = 0x64;
    obj->unk14 = func_800899E8;
    obj->unk24 = *arg1;
    obj->unk24.unk6 = 4;
    return obj;
}

void func_80089B44(Obj800895B0 *arg0) {
    if (arg0->unk2A < 15) {
        arg0->unkB8.unk0_u8[0] -= 8;
        arg0->unkB8.unk0_u8[1] -= 8;
        arg0->unkB8.unk0_u8[2] -= 8;
    } else if (arg0->unkB8.unk0_u8[0] < 0x70) {
        arg0->unkB8.unk0_u8[0] += 8;
        arg0->unkB8.unk0_u8[1] += 8;
        arg0->unkB8.unk0_u8[2] += 8;
    }
    arg0->unk0[0] += arg0->unk24[0];
    arg0->unk0[1] += arg0->unk24[1];
    arg0->unk0[2] += arg0->unk24[2];
    arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

Obj80089DE4 *func_80089C30(s32 arg0, Sub8004DE88 *arg1, s32 arg2) {
    Obj80089DE4 *obj = (Obj80089DE4 *)func_80089ECC(0);
    Elem8008523C sp10 = { { 0, 0, 0 }, 0 };

    if (obj == (Obj80089DE4 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, 0, arg0, -1);
    obj->unk10 = 6;
    obj->unkBC = (rand() & 1) + 0x118;
    obj->unkBE = 0xB00;
    obj->unkC0 = 100;
    obj->unkB8 = sp10;
    obj->unk14 = (void (*)())func_80089B44;
    obj->unk24 = *arg1;
    obj->unk24.unk6 = arg2;
    return obj;
}

void func_80089D34(Obj800895B0 *arg0) {
    arg0->unk0[0] += arg0->unk24[0];
    arg0->unk0[1] += arg0->unk24[1];
    arg0->unk0[2] += arg0->unk24[2];
    arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
    arg0->unkBE += 2;
    arg0->unkB8.unk0_u8[0] -= 2;
    arg0->unkB8.unk0_u8[1] -= 4;
    arg0->unkB8.unk0_u8[2] -= 4;
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

Obj80089DE4 *func_80089DE4(s32 arg0, Sub8004DE88 *arg1) {
    Obj80089DE4 *obj;

    obj = (Obj80089DE4 *)func_80089ECC(0);
    if (obj == (Obj80089DE4 *)&D_8008EC88) {
        return obj;
    }
    func_80085764((Obj80085394 *)obj, 0, arg0, -1);
    obj->unk10 = 6;
    obj->unkBC = 0x11B;
    obj->unkBE = 0x50;
    obj->unkC0 = 0x64;
    obj->unkB8 = D_80090798;
    obj->unk11 = 1;
    obj->unk14 = (void (*)())func_80089D34;
    obj->unk24 = *arg1;
    obj->unk24.unk6 = 0x14;
    return obj;
}

Obj80085394 *func_80089ECC(s32 arg0) {
    Elem800835A0 *p;
    s32 i;

    p = D_801AEB3C;
    for (i = 0x100; i != 0; i--, p++) {
        if (p->unk6 == -1) {
            return (Obj80085394 *)p;
        }
    }
    if (arg0 == 1) {
        p = D_801AEB3C;
        for (i = 0x100; i != 0; i--, p++) {
            if (p->unk14 == (void (*)())func_80085510
                || p->unk14 == (void (*)())func_80085454
                || p->unk14 == func_8008938C
                || p->unk14 == (void (*)())func_80089B44) {
                return (Obj80085394 *)p;
            }
        }
    }
    return &D_8008EC88;
}

void func_80089F7C(s32 arg0, s32 arg1, ...) {
    s32 *ap;

    ap = &arg1 + 1;
    if ((s32 *)arg0 >= D_801A26B8 && (s32 *)arg0 <= &D_801A26B8[0x564]) {
        if (((Obj8007618C *)arg0)->unk54 != NULL) {
            ((void (*)())((Obj8007618C *)arg0)->unk54)(arg0, arg1, ap[0]);
        }
    }
}

void func_80089FE0(Obj8007618C *arg0, s32 arg1, ...) {
    s32 *ap;

    ap = &arg1 + 1;
    if ((s32 *)arg0 >= D_801A26B8 && (s32 *)arg0 <= &D_801A26B8[0x564]) {
        if (arg0->unk54 != NULL) {
            ((void (*)())arg0->unk54)(arg0, arg1, ap[0], ap[1]);
        }
    }
}

void func_8008A048(s32 arg0) {
    if (D_8019F528 == 0 && arg0 != 0) {
        func_800529F0(0, 0, arg0);
    }
}

void func_8008A080(s32 arg0) {
    if (arg0 != 0) {
        D_80031A94[arg0]++;
    }
}

s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, u8 arg4) {
    s32 val;
    s32 frames;
    Elem800730DC *elem;

    switch (arg0) {
        case 1:
            func_8008A048(arg3);
            while (arg1-- != 0) {
                ((u8 *)D_801D0B68[arg2].unk38)[6] = 0;
                arg2++;
            }
            break;
        case 2:
            func_8008C2FC(arg1);
            break;
        case 3:
            func_8008A048(arg1);
            break;
        case 4:
            val = 0x100;
            func_8008A048(arg1);
            switch (arg4) {
                case 1:
                    val = 0x200;
                    break;
                case 2:
                    val = 0x80;
                    break;
            }
            frames = arg2 * 22;
            func_8008A778(frames, val, arg3);
            D_8019F52C = frames;
            break;
        case 5:
            if (D_8019F528 == 0) {
                func_8008A048(arg1);
                func_8008A080(arg2);
                func_8004C318(0x80);
            }
            break;
        case 6:
            if (D_8019F528 == 0) {
                func_8008A048(arg1);
                func_8008A080(arg2);
                func_8004C318(0x100);
            }
            break;
        case 7:
            func_8008A048(arg1);
            func_8008A080(arg2);
            break;
        case 8:
            if (func_80052A2C(0x63) == 1) {
                func_8004C318(0x100);
            }
            break;
        case 9:
            return D_8019F51C->unk8(arg2);
        case 10:
            func_8008A048(arg3);
            while (arg1-- != 0) {
                elem = &D_801D0B68[arg2];
                if (elem->unk2C != NULL && elem->unk2C->unk4 != NULL) {
                    elem->unk2C->unk4(elem, arg4 + 0x8200, 0);
                }
                arg2++;
            }
            break;
    }
    return 1;
}

void func_8008A344(void) {
    u8 **heap;
    u32 ptr;

    D_801D0B40 = func_80073904();
    D_801D0B42 = 0x4B0;
    D_801D0B50.unk0 = 0xFF;
    heap = &D_801E8B68;
    ptr = (u32)*heap;
    *heap = NULL;
    D_80048614 = 0;
    D_801D0B58 = (Elem8008C178 *)((ptr + 3) & ~3);
}

void func_8008A3B0(Obj8007618C *arg0, s32 arg1) {
    Elem800730DC *elem;

    if ((s32 *)arg0 >= D_801A26B8 && (s32 *)arg0 <= &D_801A26B8[0x564]) {
        if (arg0->unk54 != NULL) {
            ((void (*)())arg0->unk54)(arg0, arg1);
        }
    } else {
        elem = (Elem800730DC *)arg0;
        if (elem >= D_801D0B68 && elem <= &D_801D0B68[D_801E8B6C - 1]) {
            if (elem->unk2C != NULL && elem->unk2C->unk4 != NULL) {
                elem->unk2C->unk4(elem, arg1, 0);
            }
        }
    }
}

s32 func_8008A464(s32 arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 vec;
    s32 ret;
    Elem8008A464 *p;
    Elem800730DC *prev;
    Elem800730DC *elem;
    Sub8008A464 *poly;
    s32 res;

    ret = 0;
    p = (Elem8008A464 *)D_801E8B74;
    prev = NULL;
    for (; p->unk0 != NULL; p++) {
        elem = p->unk4;
        if (elem != prev) {
            res = 0;
        }
        if (res == 0) {
            poly = p->unk0;
            if ((poly->unkC & 7) == 2 || (poly->unkC & 7) == 3) {
                func_8001380C((Sub8004F1D4 *)arg1, &vec, -elem->unk16 & 3);
                if (poly->unk2 * vec.unk0 + poly->unk6 * vec.unk4 <= 0xDDAFFF) {
                    continue;
                }
            }
            if (elem->unk2C != NULL && elem->unk2C->unk4 != NULL) {
                res = ((s32 (*)())elem->unk2C->unk4)(elem, arg0, p);
            } else {
                res = 0;
            }
            ret |= res;
            prev = elem;
        }
    }
    return ret;
}

s32 func_8008A5CC(Sub8004DE88 *arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 pos;
    Sub8004DE88 dir;
    Sub8004DE88 out;
    Sub8004DE88 dirCopy;
    Obj8007618C *obj;
    Elem800736AC *elem;

    func_80014728(arg1->unk2, &dir);
    pos.unk0 = arg0->unk0 + ((dir.unk0 * 125) >> 11);
    pos.unk4 = arg0->unk4 + ((dir.unk4 * 125) >> 11);
    pos.unk2 = arg0->unk2;
    obj = (Obj8007618C *)func_80074620((Elem80074728 *)D_801A26B8, (s32)&pos, 0xC8, 0x23F, 0);
    if (obj != NULL) {
        if (obj->unk54 != NULL) {
            return ((s32 (*)())obj->unk54)(obj, 0x8100);
        }
        return 0;
    }
    elem = (Elem800736AC *)func_800733D8(NULL, (s32)&pos, 0xC8, 0x23F, 0);
    if (elem != NULL) {
        if (elem->unk14 != NULL && elem->unk14->unk4 != NULL) {
            return ((s32 (*)())elem->unk14->unk4)(elem, 0, 0, 0, 0);
        }
        return 0;
    }
    dirCopy = dir;
    dir.unk0 >>= 5;
    dir.unk4 >>= 5;
    func_80071014(&pos, 0xC8, 0x23F, &dir, &out, -1, 7);
    return func_8008A464(0x8100, &dirCopy);
}

void func_8008A778(s32 arg0, s32 arg1, s32 arg2) {
    D_8019F52C = arg0;
    D_801D0B46 = arg1;
    D_801D0B44 = arg2;
}

void func_8008A798(s32 arg0) {
    s8 v;

    if (arg0 < 0x15) {
        if (arg0 == 0x14) {
            D_801AC8A3 = 0;
            return;
        }
        D_801AC8A3 = 2;
        v = (((0x14 - arg0) << 8) - 0xA) / 20;
        D_801AC8A2 = v;
        D_801AC8A1 = v;
        D_801AC8A0 = v;
    }
}

void func_8008A80C(void) {
    s32 *p;
    s32 *q;

    if (D_8009079C < 0x25) {
        if (D_8009079C == 0x24) {
            p = &D_8019F524;
            D_8019F52A = 0;
            D_801AC80C = 1;
            *p &= ~0x2400;
        } else {
            q = &D_8019F524;
            D_801987FC[0] = 0;
            D_801987FE = 0;
            D_801AC80C = 0;
            D_8019F52A = 0xFFFF;
            *q |= 0x2400;
            if (D_8009079C == 0) {
                func_800529F0(0, 0, 0x65);
            }
            if (D_8009079C == 0x16) {
                func_8004D178(0x23, 0, 0x50, 0x50, 0);
            }
        }
        D_8009079C++;
    }
}

void func_8008A8F8(void) {
    u16 *p;
    u16 *q;

    p = &D_8019F52A;
    if (*p == 0x3C) {
        D_8019F524 &= ~0x1000;
        if (D_80039C5D != 0xFF && func_80052338() != 0) {
            func_8004DB18(D_80039C5D);
        } else {
            q = &D_8019F52A;
            (*q)--;
        }
    } else {
        D_8019F524 |= 0x1000;
        if (*p == 0x14) {
            func_8004D178(0x26, 0, 0x50, 0x50, 0);
        }
        if (*p == 5) {
            func_8004D178(0x27, 0, 0x64, 0x64, 0);
        }
    }
}

void func_8008A9FC(void) {
    u8 full;
    s8 level;

    if (D_8019F528 < 0x16) {
        D_801AC8A3 = 2;
        if (D_8019F528 < 3) {
            full = 0xFF;
            D_801AC8A2 = full;
            D_801AC8A1 = full;
            D_801AC8A0 = full;
            return;
        }
        level = ((0x16 - D_8019F528) << 8) / 20;
        D_801AC8A2 = level;
        D_801AC8A1 = level;
        D_801AC8A0 = level;
    }
}

void func_8008AA90(void) {
    s32 *p0;
    s32 *p1;
    s16 val;

    D_801AC80C = 0;
    p0 = &D_800411F4;
    *p0 &= ~0x10000;
    p1 = &D_8019F524;
    *p1 |= 0x400;
    val = func_800132CC((s16)D_800411C0, 0, 8);
    D_800411C0 = val;
    if (val > 0x800) {
        D_800411C0 = val - 0x1000;
    }
    D_800411C2 = 0;
    if (D_8019F528 == 0x18 && func_80052338() == 0) {
        D_8019F528++;
    }
    func_8008A9FC();
}

void func_8008AB68(void) {
    D_8019F51C->unk0();
    if (D_8019F52A < 0x3D) {
        func_8008A8F8();
    }
    if (D_8019F528 != 0) {
        func_8008AA90();
    }
}

void func_8008ABD4(s32 arg0) {
    D_80090922 = arg0;
    D_80090921 = arg0;
    D_80090920 = arg0;
}

void func_8008ABF4(void) {
    Sub8007BA2C pos[2] = {
        { 0, 0 },
        { 255, 0 },
    };
    Elem8006131C spr[2] = {
        { 0x7800, 0x0085, 0, 0, 0xFF, 0xF0, { 0, 0 } },
        { 0x7800, 0x0087, 0, 0, 0x40, 0xF0, { 0, 0 } },
    };

    func_80060B54(&pos[0], &spr[0], 0, (s32 *)&D_80090920, 0, 0);
    func_80060B54(&pos[1], &spr[1], 0, (s32 *)&D_80090920, 0, 0);
}

s32 func_8008ACE4(u8 *arg0, s32 arg1) {
    s32 div;
    s32 count;
    s32 started;
    s32 i;
    s32 digit;

    div = 1000000000;
    count = 0;
    started = 0;
    if (arg1 < 0) {
        *arg0++ = 0xA;
        count = 1;
        arg1 = -arg1;
    }
    for (i = 0; i < 10; i++) {
        digit = arg1 / div;
        arg1 %= div;
        if (digit != 0 || started != 0 || i == 9) {
            *arg0++ = digit;
            count++;
            started = 1;
        }
        div /= 10;
    }
    *arg0 = 0;
    return count;
}

void func_8008AD80(s32 arg0, s32 arg1, s32 arg2) {
    Sub8007BA2C pos;
    u8 buf[16];
    u8 *p;
    s32 count;

    count = func_8008ACE4(buf, arg2);
    arg0 += (9 - count) * 8;
    for (p = buf; count > 0; arg0 += 8, count--, p++) {
        pos.unk0 = arg0;
        pos.unk2 = arg1;
        func_80060B54(&pos, &D_800907A0[*p], 0, (s32 *)&D_80090920, 0, 0);
    }
}

void func_8008AE44(Obj8008AE44 *arg0) {
    if (arg0->unk1C[0] != 0) {
        func_8008AD80(0xCA, 0x38, arg0->unk0[0]);
    }
    if (arg0->unk1C[1] != 0) {
        func_8008AD80(0xCA, 0x48, arg0->unk0[1]);
    }
    if (arg0->unk1C[2] != 0) {
        func_8008AD80(0xCA, 0x60, arg0->unk0[2]);
    }
    if (arg0->unk1C[3] != 0) {
        func_8008AD80(0xCA, 0x70, arg0->unk0[3]);
    }
    if (arg0->unk1C[4] != 0) {
        func_8008AD80(0xCA, 0x80, arg0->unk0[4]);
    }
    if (arg0->unk1C[5] != 0) {
        func_8008AD80(0xCA, 0x98, arg0->unk0[5]);
    }
    if (arg0->unk1C[6] != 0) {
        func_8008AD80(0xCA, 0xC0, arg0->unk0[6]);
    }
}

void func_8008AF2C(void) {
    Obj8008AE44 sp10;
    Elem8008AF2C *elem;
    s32 count;
    s32 i;
    s32 pad;
    s32 prevPad;
    s32 frame;

    if (D_8019F518.unk0 == 0x46) {
        return;
    }
    if (D_8019F518.unk0 == 0) {
        D_80039CA4 = D_8004860C;
        return;
    }
    sp10.unk0[1] = 0;
    sp10.unk0[4] = 0;
    D_8019F51C->unkC(&sp10.unk0[1], &sp10.unk0[4]);
    if (D_8019F524 & 0x80) {
        sp10.unk0[0] = D_8004860C;
    } else {
        sp10.unk0[1] = 0;
        sp10.unk0[0] = 0;
    }
    if (D_8019F518.unk0 == 0x30 || D_8019F518.unk0 == 0x31) {
        return;
    }
    if ((D_8019F518.unk0 == 0x2F || D_8019F518.unk0 == 0x15 || D_8019F518.unk0 == 0x16) && (D_8019F524 & 0x200)) {
        return;
    }
    elem = D_8004127A;
    count = D_80041278;
    sp10.unk0[2] = 0;
    while (--count != -1) {
        if (elem->unk24 & 0x10) {
            sp10.unk0[2] -= (elem->unkE - elem->unk10) * elem->unk12;
        }
        elem++;
    }
    sp10.unk0[3] = -(((D_80041212 - D_801A2818) * (D_80048608 / 100)) / 8000);
    sp10.unk0[5] = sp10.unk0[0] + sp10.unk0[1] + sp10.unk0[2] + sp10.unk0[3] + sp10.unk0[4];
    D_80039CA4 += sp10.unk0[5];
    if (D_80039CA4 > 99999999) {
        D_80039CA4 = 99999999;
    } else if (D_80039CA4 < -999999) {
        D_80039CA4 = -999999;
    }
    sp10.unk0[6] = D_80039CA4;
    sp10.unk1C[0] = sp10.unk1C[1] = sp10.unk1C[2] = sp10.unk1C[3] = sp10.unk1C[4] = sp10.unk1C[5] = sp10.unk1C[6] = 0;
    func_800165E4(1, 0x67, D_800B17C8);
    func_80011FD8(D_800B17C8);
    for (i = 0; i < 0x80; i += 0xC) {
        func_8005715C();
        func_8008ABD4(i);
        func_8008ABF4();
        func_800571F0();
    }
    func_8008ABD4(0x80);
    pad = func_80016A84(1);
    for (frame = 0; ; frame++) {
        func_8005715C();
        func_8008AE44(&sp10);
        func_8008ABF4();
        func_800571F0();
        if (frame == 0) {
            sp10.unk1C[0] = 1;
        } else if (frame == 5) {
            sp10.unk1C[1] = 1;
        } else if (frame == 10) {
            sp10.unk1C[2] = 1;
        } else if (frame == 15) {
            sp10.unk1C[3] = 1;
        } else if (frame == 20) {
            sp10.unk1C[4] = 1;
        } else if (frame == 30) {
            sp10.unk1C[5] = 1;
        } else if (frame == 45) {
            sp10.unk1C[6] = 1;
        }
        prevPad = pad;
        pad = func_80016A84(1);
        if (frame >= 46 && prevPad == 0 && (pad & 0x9F0) != 0) {
            break;
        }
    }
    for (i = 0x80; i >= 0; i -= 0xC) {
        func_8005715C();
        func_8008ABD4(i);
        func_8008AE44(&sp10);
        func_8008ABF4();
        func_800571F0();
    }
    func_8008ABD4(0);
    func_8005715C();
    func_8008ABF4();
    func_800571F0();
    func_8005715C();
    func_8008ABF4();
    func_800571F0();
}

void func_8008B320(Obj8008B320 *arg0) {
    s32 sp18[2];
    s32 sp20[2];
    Sub8008B320 *sub;

    sub = arg0->unk4;
    func_8004DEAC(sub->unk64, func_8004E22C(sub->unk64, sub->unk10, sub->unk10, sp18, sp20), sp18, sp20);
}

void func_8008B380(void) {
    Sub8004DE88 oldPos;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    Sub8004DE88 sp40;
    u8 *base;
    Elem8008C178 *e;
    s32 n;
    Sub8008B380 *sub;
    u16 *p;
    u16 cmd;
    u32 flags;
    s32 elapsed;
    s32 t;
    s32 invT;

    n = D_801D0B51[0];
    e = D_801D0B60[0];
    base = (u8 *)D_801D0B64;
    for (n--; n != -1; e++, n--) {
        if (e->unk10 == 0xFFFF) {
            continue;
        }
        sub = (Sub8008B380 *)e->unk14;
        if (e->unk10 == 0) {
            p = (u16 *)e->unk0;
            e->unk8 = 0;
            while (1) {
                cmd = *p++;
                if (cmd < 0x20) {
                    e->unk8 |= 1 << cmd;
                }
                switch (cmd) {
                case 0:
                    sub->unk8 = sub->unk0;
                    sub->unk8.unk6 = (u8 *)p - base;
                    p += 3;
                    break;
                case 2:
                    sub->unk18 = sub->unk10;
                    sub->unk18.unk6 = (u8 *)p - base;
                    p += 3;
                    break;
                case 8:
                case 9:
                    {
                        s32 a1 = *p++;
                        s32 a2 = *p++;
                        s32 a3 = *p++;

                        func_8004E98C(&e->unk4->unk64, a1, a2, a3);
                    }
                    break;
                case 0xA:
                    {
                        Obj8007618C *obj = e->unk4;
                        u16 v;

                        sub->unk20 = (u8 *)p - base;
                        p++;
                        v = *p++;
                        obj->unk64.unk10 = 0;
                        obj->unk64.unk1 = v;
                        obj->unk64.unk12.unk6 = *p++;
                        obj->unk64.unk12.unk0 = *p++;
                        obj->unk64.unk12.unk2 = *p++;
                        obj->unk64.unk12.unk4 = *p++;
                        obj->unk15C = 0;
                    }
                    break;
                case 0xB:
                    func_8008B320((Obj8008B320 *)e);
                    break;
                case 0xE:
                    sub->unk24 = (u8 *)p - base;
                    p += 7;
                    break;
                case 0xF:
                    sub->unk26 = (u8 *)p - base;
                    p += *p * 2 + 1;
                    break;
                case 0x1000:
                    e->unk4 = (Obj8007618C *)&D_801D0B60[0][*p++];
                    break;
                case 0x1001:
                    sub->unk0.unk0 = *p++;
                    if ((u16)sub->unk0.unk0 == 0x8000) {
                        sub->unk0 = *(Sub8004DE88 *)&D_80198B08[*p].unk0;
                        p += 2;
                    } else {
                        sub->unk0.unk2 = *p++;
                        sub->unk0.unk4 = *p++;
                    }
                    break;
                case 0x1002:
                    sub->unk10.unk0 = *p++;
                    if ((u16)sub->unk0.unk0 == 0x8000) {
                        sub->unk0 = *(Sub8004DE88 *)&D_80198B08[*p].unk8;
                        p += 2;
                    } else {
                        sub->unk10.unk2 = *p++;
                        sub->unk10.unk4 = *p++;
                    }
                    break;
                case 0x1003:
                    {
                        Desc80078B14 *desc = &D_8019F538.unk580[*p++];

                        if (desc->unk0 != 1) {
                            func_80078CFC((u8 *)desc);
                        }
                        desc->unk14 &= ~0x40;
                        e->unk4 = (Obj8007618C *)&D_8019F538.unk3180[desc->unk1];
                        sub->unk0 = e->unk4->unk8;
                        sub->unk10 = e->unk4->unk10;
                    }
                    break;
                case 0x100C:
                    {
                        Desc80078B14 *desc = &D_8019F538.unk580[*p++];

                        desc->unk14 |= 0x40;
                        if (desc->unk0 == 1) {
                            func_80078D78((s32)&D_8019F538.unk3180[desc->unk1], (s32)desc);
                        }
                    }
                    break;
                case 0x1004:
                    func_800529F0(0, 0, *p++);
                    break;
                case 0x1005:
                    {
                        Obj80078CFC *obj8 = D_8019F538.unk3180;
                        s32 i;

                        for (i = 0x10; i != 0; obj8++, i--) {
                            if (obj8->unk0 != NULL) {
                                obj8->unk32 |= 0x8000;
                            }
                        }
                    }
                    break;
                case 0x1006:
                    {
                        s16 *dst = ((Sub8008C178 *)sub)->unk12;
                        Elem800835A0 *elem = D_801AEB3C;
                        s32 i;

                        ((Sub8008C178 *)sub)->unk10 |= 1;
                        for (i = 0x100; i != 0; i--, elem++) {
                            *dst++ = elem->unk6;
                            if (elem->unk6 >= 0) {
                                elem->unk6 = -2;
                            }
                        }
                    }
                    break;
                case 0x1007:
                    func_8004DB18(*p++);
                    break;
                case 0x1008:
                    {
                        s32 cnt = *p++;
                        s32 idx = *p++;
                        s32 val = *p++;

                        for (cnt--; cnt != -1; idx++, cnt--) {
                            ((u8 *)D_801D0B68[idx].unk38)[6] = val;
                        }
                    }
                    break;
                case 0x1009:
                    {
                        s32 cnt = *p++;
                        s32 idx = *p++;
                        s32 val = *p++;
                        Elem800730DC *el;

                        for (cnt--; cnt != -1; idx++, cnt--) {
                            el = &D_801D0B68[idx];
                            if (el->unk2C != NULL && el->unk2C->unk4 != NULL) {
                                el->unk2C->unk4(el, val + 0x8200, 0);
                            }
                        }
                    }
                    break;
                case 0x100A:
                    func_8004C318(*p++);
                    break;
                case 0x100B:
                    {
                        s32 idx = *p++;

                        D_80198B08[idx].unk1C = *p++;
                        func_80073170();
                    }
                    break;
                case 0xFFF0:
                    e->unk10 = e->unkE = *p++;
                    e->unk0 = (u8 *)p;
                    goto done_cmds;
                case 0xFFFF:
                    e->unk10 = 0xFFFF;
                    if (e->unkC == 1 && (((Sub8008C178 *)sub)->unk10 & 1)) {
                        s16 *dst = ((Sub8008C178 *)sub)->unk12;
                        Elem800835A0 *elem;
                        s32 i;

                        ((Sub8008C178 *)sub)->unk10 |= 1;
                        elem = D_801AEB3C;
                        for (i = 0x100; i != 0; i--, elem++) {
                            elem->unk6 = *dst++;
                        }
                    }
                    goto next_elem;
                }
            }
        }
    done_cmds:
        flags = e->unk8;
        oldPos = sub->unk0;
        elapsed = e->unkE - e->unk10;
        t = (elapsed << 12) / e->unkE;
        invT = 0x1000 - t;
        if (flags & 1) {
            s16 *q = (s16 *)(base + sub->unk8.unk6);

            if ((u16)q[0] == 0x8000) {
                LoadAverageShort12((Sub8004DE88 *)&D_80198B08[q[1]].unk0, &sub->unk8, t, invT, &sub->unk0);
            } else {
                sp30.unk0 = q[0];
                sp30.unk2 = q[1];
                sp30.unk4 = q[2];
                LoadAverageShort12(&sp30, &sub->unk8, t, invT, &sub->unk0);
            }
        }
        if (flags & 4) {
            s16 *q = (s16 *)(base + sub->unk18.unk6);

            if ((u16)q[0] == 0x8000) {
                LoadAverageShort12((Sub8004DE88 *)&D_80198B08[q[1]].unk8, &sub->unk18, t, invT, &sub->unk10);
            } else {
                sp38.unk0 = q[0];
                sp38.unk2 = q[1];
                sp38.unk4 = q[2];
                LoadAverageShort12(&sp38, &sub->unk18, t, invT, &sub->unk10);
            }
        }
        if (flags & 0x100) {
            func_8004EC4C(&e->unk4->unk64);
        }
        if (flags & 0x200) {
            func_8004ECA8(&e->unk4->unk64);
        }
        if (flags & 0x400) {
            Obj8007618C *obj = e->unk4;

            if (obj->unk64.unk1 != 0xFF) {
                func_8004ED5C(&obj->unk64);
            }
            obj->unk15C ^= *(u16 *)(base + sub->unk20);
        }
        if (flags & 0x800) {
            Obj8007618C *obj = e->unk4;

            if (func_8004F024(&obj->unk64, &obj->unk8) == 0) {
                func_8008B320((Obj8008B320 *)e);
            }
            sub->unk0.unk0 = obj->unk8.unk0;
            sub->unk0.unk2 = obj->unk8.unk2;
            sub->unk0.unk4 = obj->unk8.unk4;
        }
        if (flags & 0x4000) {
            u16 *snd;
            s16 a7;
            s16 a8;

            snd = (u16 *)(base + sub->unk24);
            sp40.unk0 = sub->unk0.unk0 - oldPos.unk0;
            sp40.unk2 = sub->unk0.unk2 - oldPos.unk2;
            sp40.unk4 = sub->unk0.unk4 - oldPos.unk4;
            a7 = snd[4];
            a8 = snd[5];
            if (snd[6] == 0) {
                func_8004C98C(snd[0], n + 0x5000, (Sub8004C98C *)&sub->unk0, (Sub8004C98C *)&sp40, snd[1], snd[2], snd[3], a7, a8);
            } else if (elapsed % snd[6] == 0) {
                func_8004C98C(snd[0], 0, (Sub8004C98C *)&sub->unk0, (Sub8004C98C *)&sp40, snd[1], snd[2], snd[3], a7, a8);
            }
        }
        if (flags & 0x8000) {
            s32 inWater;
            Obj8007618C *obj = e->unk4;
            u16 *wp = (u16 *)(base + sub->unk26);
            s32 first = 1;
            s32 cnt;

            inWater = (obj->unk2E <= obj->unk8.unk2 && obj->unk2E >= obj->unk8.unk2 - obj->unk2A);
            cnt = *wp++;
            for (cnt--; cnt != -1; wp += 2, cnt--) {
                if (inWater) {
                    if (first) {
                        func_80078250(obj, wp[0], wp[1], 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, (u8 *)(n + 0x5100));
                    } else {
                        func_80078250(obj, wp[0], wp[1], 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, NULL);
                    }
                } else {
                    func_8007832C(obj, wp[0], wp[1]);
                }
                first = 0;
            }
        }
        if (flags & 0x10000) {
            func_8008792C();
        }
        if (flags & 0x20000) {
            func_800736AC();
        }
        if (flags & 0x40000) {
            func_80073104();
        }
        if (flags & 0x80000) {
            s32 *pFlag = &D_8019F524;

            *pFlag |= 0x400;
            func_800796F4();
        }
        if (e->unkC == 2) {
            Obj8007618C *obj = e->unk4;

            if (obj != NULL) {
                obj->unk8.unk0 = sub->unk0.unk0;
                obj->unk8.unk2 = sub->unk0.unk2;
                obj->unk8.unk4 = sub->unk0.unk4;
                obj->unk10.unk0 = sub->unk10.unk0;
                obj->unk10.unk2 = sub->unk10.unk2;
                obj->unk10.unk4 = sub->unk10.unk4;
                obj->unk10.unk6 = func_8006E6B4(obj->unk10.unk6, (Obj800895B0 *)&obj->unk8);
                func_80078598(obj);
            }
        }
        e->unk10--;
    next_elem:;
    }
}

void *func_8008C154(s32 arg0) {
    u8 *ret;

    ret = D_801D0B5C[0];
    D_801D0B5C[0] = ret + ((arg0 + 3) & ~3);
    return ret;
}

u16 func_8008C178(s32 arg0) {
    u8 unused[0x218];
    Sub8008C178b *hdr;
    Elem8008C178 *e;
    u16 *idx;
    Sub8008C178c *src;
    Sub8008C178 *sub;
    s32 n;

    D_801D0B50.unk0 = arg0;
    hdr = (Sub8008C178b *)((u8 *)D_801D0B64 + D_801D0B64[arg0]);
    D_801D0B51[0] = hdr->unk2;
    D_801D0B52 = hdr->unk4;
    D_801D0B5C[0] = (u8 *)D_801D0B58;
    D_801D0B60[0] = D_801D0B58;
    e = D_801D0B58;
    idx = hdr->unk6;
    n = D_801D0B51[0];
    for (n--; n != -1; n--) {
        D_801D0B50.unkC += 0x18;
        src = (Sub8008C178c *)((u8 *)D_801D0B50.unk14 + *idx++);
        e->unk0 = src->unk2;
        e->unkC = src->unk0;
        e->unk4 = 0;
        e->unk10 = 0;
        e++;
    }
    e = D_801D0B60[0];
    n = D_801D0B51[0];
    for (n--; n != -1; n--) {
        switch (e->unkC) {
        case 0:
            e->unk14 = func_8008C154(0x10);
            break;
        case 1:
            sub = func_8008C154(0x212);
            e->unk14 = sub;
            sub->unk10 = 0;
            break;
        case 2:
            e->unk14 = func_8008C154(0x28);
            break;
        }
        e++;
    }
    return hdr->unk0;
}

void func_8008C2FC(s32 arg0, ...) {
    Sub8004CF7C savedView;
    Sub8004CF7C view;
    Obj80078CFC *p;
    Elem8008C178 *e;
    Elem8008C178 *link;
    Obj8007618C *obj;
    s32 savedFlags;
    s32 savedC80C;
    s32 savedD668;
    s32 i;
    u16 *flag;
    s32 *pc;
    Sub8004DE88 *src0;
    Sub8004DE88 *src1;

    D_801D0B50.unk4 = NULL;
    if (arg0 & 0x100) {
        D_801D0B50.unk4 = ((void (**)(void))&arg0)[1];
    }
    switch (((s32 (*)(s32))func_8008C178)(arg0 & 0xFF)) {
    case 0:
        savedFlags = D_8019F524;
        flag = &((Obj80078CFC *)D_801A26B8)->unk148;
        *flag = 0;
        ((Obj80078CFC *)D_801A26B8)->unk15C = 0;
        p = (Obj80078CFC *)D_801A26B8;
        for (i = 16; i != 0; i--) {
            if (p->unk0 != NULL) {
                p->unk32 |= 0x4000;
            }
            p++;
        }
        savedView = *(Sub8004CF7C *)&D_801AD66C;
        pc = &D_801AC80C;
        savedC80C = *pc;
        savedD668 = D_801AD668;
        *pc = 0;
        D_801AD668 = 0;
        do {
            func_8008B380();
            if (D_801D0B50.unk4 != NULL) {
                D_801D0B50.unk4();
            }
            e = D_801D0B60[0];
            if (e->unkC == 1 && (link = (Elem8008C178 *)e->unk4) != NULL) {
                src0 = e->unk14;
                src1 = link->unk14;
                view.unk0 = *src0;
                view.unk8 = *src1;
                obj = (Obj8007618C *)link->unk4;
                if ((s32 *)obj >= D_801A26B8 && (s32 *)obj <= &D_801A26B8[0x564]) {
                    view.unk8.unk2 -= obj->unk2A >> 1;
                }
                func_80055DB8(D_801A2718);
                func_80062BD8((s32)&view);
                func_8004CF7C(&view);
            } else {
                func_80062BD8(0);
            }
        } while (D_801D0B50.unk2--);
        if (arg0 & 0x400) {
            while (func_80052338() == 0) {
                func_80062BD8(0);
            }
        }
        p = (Obj80078CFC *)D_801A26B8;
        for (i = 16; i != 0; i--) {
            if (p->unk0 != NULL) {
                p->unk32 &= 0x3FFF;
            }
            p++;
        }
        if (D_8019F528 == 0) {
            D_801AC80C = savedC80C;
        }
        if (D_800411F4 & 0x10000) {
            func_80055E20((Obj80055E20 *)D_801A26B8[0x18], (u8 *)D_801987D4);
        }
        D_8019F524 = (D_8019F524 & ~0x400) | (savedFlags & 0x400);
        if (!(arg0 & 0x200)) {
            *(Sub8004CF7C *)&D_801AD66C = savedView;
            D_801AD668 = savedD668;
            if (savedD668 != 0) {
                func_80062BD8((s32)&savedView);
                func_8004CF7C(&savedView);
            }
        }
        break;
    case 1:
        func_8008B380();
        break;
    }
}

void func_8008C6FC(Sub8004DE88 *arg0) {
    Obj8008C6FC *sc = (Obj8008C6FC *)0x1F800000;

    SetRotMatrix(&sc->unk0);
    SetTransMatrix(&sc->unk0);
    sc->unk128 = *arg0;
    sc->unk128.unk0 = (sc->unk128.unk0 >> 2) - sc->unk120.unk0;
    sc->unk128.unk2 = (sc->unk128.unk2 >> 2) - sc->unk120.unk2;
    sc->unk128.unk4 = (sc->unk128.unk4 >> 2) - sc->unk120.unk4;
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8008C7BC);

void func_8008C890(Sub8007BA2C *arg0, char *arg1, s32 arg2, s32 arg3) {
    Obj8008C6FC *sc = (Obj8008C6FC *)0x1F800000;

    arg0[1].unk0 = arg0[0].unk0 + 0x10;
    arg0[1].unk2 = arg0[0].unk2 - 0x10;
    D_801A5F24[0]->unk8 = (s32)sc->unk144;
    func_800610A4(arg0, &D_8008DA1C[arg2], 1, arg3, 0);
    func_80051150(arg0[1].unk0, arg0[1].unk2 - 3, arg3, 0x80, arg2, arg1);
    sc->unk144 = (u8 *)D_801A5F24[0]->unk8;
}

void func_8008C95C(Elem8008C95C *arg0, s32 *arg1, s32 arg2) {
    Obj8008C6FC *sc = (Obj8008C6FC *)0x1F800000;
    Obj8008C95C *p;

    p = (Obj8008C95C *)sc->unk144;
    sc->unk144 = (u8 *)(p + 1);
    p->unk8 = arg0[0].unk0.w;
    p->unk10 = arg0[1].unk0.w;
    p->unk18 = arg0[2].unk0.w;
    p->unk4 = arg1[0];
    p->unkC = arg1[1];
    p->unk14 = arg1[2];
    p->unk0.unk0_24 = 6;
    p->unk0.unk0_0 = sc->unk140[arg2].unk0_0;
    sc->unk140[arg2].unk0_0 = (u32)p;
}

void func_8008CA14(Sub8004DE88 *arg0, s32 arg1, char *arg2) {
    Obj8008C6FC *sc = (Obj8008C6FC *)0x1F800000;

    func_8008C6FC(arg0);
    RotTrans(&sc->unk128, sc->unk130, &sc->unk168);
    func_80013AFC(-arg1, &sc->unk148);
    MulRotMatrix(&sc->unk148);
    SetRotMatrix(&sc->unk148);
    SetTransMatrix((Sub8006F234 *)&sc->unk11C);
    func_8008C7BC(D_80090824, sc->unk170, 3);
    if ((s16)(sc->unk170[0].unk6 | sc->unk170[1].unk6 | sc->unk170[2].unk6) != 0xFF &&
        (sc->unk170[0].unk6 & sc->unk170[1].unk6 & sc->unk170[2].unk6) == 0) {
        func_8008C95C(sc->unk170, D_80090844, 0x10);
    }
    if (arg2 != NULL) {
        func_8008C7BC(&D_8009083C, sc->unk170, 1);
        if (sc->unk170[0].unk6 != 0xFF) {
            func_8008C890(&sc->unk170[0].unk0.h, arg2, 7, 8);
        }
    }
}

void func_8008CB5C(void) {
    u16 buf[9];
    Obj8008C6FC *sc;
    Elem800736AC *e;
    Elem8008CB5C *p;
    s32 i;

    sc = (Obj8008C6FC *)0x1F800000;
    e = D_80198B08;
    for (i = 0x200; i != 0; e++, i--) {
        if (e->unk6 != -1 && D_80198808[e->unk6].unk6 == 0xFE) {
            p = (Elem8008CB5C *)&D_801D0B68[e->unkE];
            if ((p->unk30 & 0x10000) || (p->unk34 & 0x1000000)) {
                func_8008C6FC((Sub8004DE88 *)e);
                func_8008C7BC(&sc->unk128, sc->unk170, 1);
                if (sc->unk170[0].unk6 != 0xFF) {
                    func_80015508(buf, (u16 *)&e->unk22, 8);
                    buf[8] = 0;
                    func_8008C890(&sc->unk170[0].unk0.h, (char *)buf, 7, 8);
                }
            }
        }
    }
}

INCLUDE_ASM("asm/USA/fdat202/nonmatchings/fdat202", func_8008CC88);

void func_8008D288(void) {
    u8 col[4];
    Obj8008D3B0 *sc;
    s32 s;

    sc = (Obj8008D3B0 *)0x1F800000;
    if (D_80090850 < 0x400) {
        D_80090850 += 0x200;
    } else {
        D_80090850 += 0x40;
    }
    D_80090850 &= 0x7FF;
    s = rsin(D_80090850);
    LoadAverageCol(D_80090874, D_80090878, 0x1000 - s, s, col);
    D_801A5F24[0]->unk8 = sc->unk144;
    func_80060B54(&D_8009086C, &D_80090854, 0, (s32 *)col, 0, 2);
    if (!(D_80041218 & 1)) {
        func_80060B54(&D_80090870, &D_80090860, 0, (s32 *)col, 0, 2);
    }
    sc->unk144 = D_801A5F24[0]->unk8;
}

INCLUDE_RODATA("asm/USA/fdat202/nonmatchings/fdat202", D_8004C1AC);

void func_8008D3B0(void) {
    Sub8004DE88 rect;
    Obj8008D3B0 *sc;
    s16 *src;
    s16 *dst;
    s32 i;
    s32 ot;

    sc = (Obj8008D3B0 *)0x1F800000;
    func_8005715C();
    SetColorMatrix(&D_8009089C);
    SetBackColor(0x80, 0x80, 0x80);
    sc->unkA0 = D_8009087C;
    func_800135E8((Sub80056A54 *)&sc->unkA0, (Sub80056A54 *)&sc->unkC0, 1);
    func_800135E8((Sub80056A54 *)&sc->unkC0, (Sub80056A54 *)&sc->unkE0, 1);
    func_800135E8((Sub80056A54 *)&sc->unkE0, (Sub80056A54 *)&sc->unk100, 1);
    sc->unk120 = D_801A26C0;
    sc->unk120.unk0 >>= 2;
    sc->unk120.unk2 >>= 2;
    sc->unk120.unk4 >>= 2;
    func_80013BE8(&D_801ED790.unk8, &sc->unk0);
    sc->unk0.unk14 = D_801ED790.unk0;
    sc->unk0.unk18 = D_801ED790.unk2;
    sc->unk0.unk1C = D_801ED790.unk4;
    src = sc->unk0.unk0[0];
    dst = sc->unk20.unk0[0];
    i = 9;
    do {
        *dst++ = *src++ >> 4;
    } while (--i != 0);
    func_800135E8((Sub80056A54 *)&sc->unk20, (Sub80056A54 *)&sc->unk40, 1);
    func_800135E8((Sub80056A54 *)&sc->unk40, (Sub80056A54 *)&sc->unk60, 1);
    func_800135E8((Sub80056A54 *)&sc->unk60, (Sub80056A54 *)&sc->unk80, 1);
    ot = D_801A5F24[0]->unk8;
    rect = D_801A26C0;
    sc->unk140 = D_801A5F28.unk0;
    sc->unk144 = ot;
    rect.unk2 -= D_801A26E2[0] >> 1;
    func_8008CA14(&rect, D_801A26CA, D_8004C1AC);
    func_8008D288();
    if (!(D_80041218 & 2)) {
        func_8008CB5C();
    }
    func_8008CC88();
    D_801A5F24[0]->unk8 = sc->unk144;
    func_800571F0();
}

s32 func_8008D668(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 val;

    val = arg0 + arg1;
    if (arg1 >= 0) {
        if (arg3 < val) {
            val = arg3;
        }
    } else if (val < arg2) {
        val = arg2;
    }
    return val;
}

void func_8008D69C(void) {
    Elem800730DC *p;
    s32 i;
    s32 pad;
    s32 prev;

    DrawSync(0);
    if (D_80041218 & 1) {
        p = D_801D0B68;
        i = D_801E8B6C;
        do {
            p->unk34_24 = 0;
            i--;
            p++;
        } while (i != 0);
    }
    func_80062BD8(0);
    func_8004CFC8(0x1E, 0x40);
    pad = D_80040FA8;
    D_801ED790.unk0 = D_801ED790.unk2 = 0;
    while (1) {
        prev = pad;
        pad = func_80016A84(1);
        if ((pad & 0x100) && !(prev & 0x100)) {
            break;
        }
        if (pad & 0x8000) {
            D_801ED790.unkA -= 0x40;
        } else if (pad & 0x2000) {
            D_801ED790.unkA += 0x40;
        }
        if (pad & 0x1000) {
            D_801ED790.unk8 = func_8008D668(D_801ED790.unk8, -0x40, -0x200, 0x400);
        } else if (pad & 0x4000) {
            D_801ED790.unk8 = func_8008D668(D_801ED790.unk8, 0x40, -0x200, 0x400);
        }
        if (pad & 0x80) {
            D_801ED790.unk0 = func_8008D668(D_801ED790.unk0, -0xC8, -0x2710, 0x2710);
        } else if (pad & 0x20) {
            D_801ED790.unk0 = func_8008D668(D_801ED790.unk0, 0xC8, -0x2710, 0x2710);
        }
        if (pad & 0x10) {
            D_801ED790.unk2 = func_8008D668(D_801ED790.unk2, -0xC8, -0x2710, 0x2710);
        } else if (pad & 0x40) {
            D_801ED790.unk2 = func_8008D668(D_801ED790.unk2, 0xC8, -0x2710, 0x2710);
        }
        if (pad & 0x8) {
            D_801ED790.unk4 = func_8008D668(D_801ED790.unk4, -0x190, 0x3E8, 0x3A98);
        } else if (pad & 0x4) {
            D_801ED790.unk4 = func_8008D668(D_801ED790.unk4, 0x190, 0x3E8, 0x3A98);
        }
        if (pad & 0xF0FC) {
            func_8004D020(0x20, 0x7F00, 0x40);
        }
        func_8008D3B0();
        if (D_80090850 == 0x400) {
            func_8004CFC8(0x1F, 0x28);
        }
    }
    DrawSync(0);
    func_8004CFC8(0x1E, 0x40);
}

void func_8008D8DC(void) {
    D_801ED790.unk4 = 0xFA0;
    D_801ED790.unk2 = 0;
    D_801ED790.unk0 = 0;
    D_801ED790.unk8 = 0x200;
    D_801ED790.unkC = 0;
    D_801ED790.unkA = 0;
}
