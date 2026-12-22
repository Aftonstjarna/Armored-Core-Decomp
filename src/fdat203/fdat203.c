#include "common.h"
#include "fdat203.h"

s32 func_8004BE10(void) {
    if (func_80016278(D_800895C4) >= 300) {
        D_800895C8 = 1;
        return 0;
    }
    return 1;
}

void func_8004BE54(void) {
    D_800895C8 = 0;
    func_800309A8(4, 0, func_8004BE10);
}

void func_8004BE88(void) {
    func_800309A8(4, 0, NULL);
}

s32 func_8004BEB0(void) {
    D_800895C4 = func_8001628C();
    while (D_8004A288.unk4.b[0] != 0x52 && D_8004A288.unk4.b[7] != 0x43) {
        if (func_80016278(D_800895C4) >= 300) {
            D_800895C8 = 1;
            return 0;
        }
    }
    return 1;
}

void func_8004BF6C(s32 arg0) {
    D_8019B48C.unk0 = arg0;
    if (D_8019B48C.unk4 == 0) {
        D_8019B48C.unk4 = 0x5A;
    }
}

s32 func_8004BF94(void) {
    Res8004BF94 res;
    s32 ret;
    s32 wait;

    ret = 0;
    wait = 0;
    D_8008C490 = D_80040FA0[0];
    SsSetMVol(0, 0);
    DrawSync(0);
    func_80015538(D_801B40C8, 0, 0x1000);
    InitHeap2(D_801B40C8, 0x4000);
    SsUtAllKeyOff(0);
    func_80056D5C();
    func_8004BE54();
    func_8006CF18();
    func_80072C34();
    func_80016E64();
    func_8004FE84();
    func_8008223C();
    func_80088F84();
    func_800818C0();
    func_80056668(0x200, 0x140, 0, 1, 1, 0x40, 0x40);
    func_8002A4B0(1);
    func_8004C938();
    if (D_800895C8 != 0) {
        goto end;
    }
    D_8004A288.unk4.b[0] = D_8004A288.unk4.b[7] = 0;
    D_8004A288.unk10.b[0] = 0x52;
    D_8004A288.unk10.b[7] = 0x43;
    func_80029B70(D_8004A284, &D_8004A288.unk4, 8);
    D_800895C4 = func_8001628C();
    while (func_800309A8(3, 1, NULL) == 0) {
        if (func_80016278(D_800895C4) >= 1800) {
            D_800895C8 = 1;
            goto end;
        }
    }
    D_800895C4 = func_8001628C();
    func_80029B80(D_8004A288.unk0, &D_8004A288.unk10, 8);
    if (D_800895C8 != 0 || func_8004BEB0() == 0) {
        goto end;
    }
    D_8004A288.unk4.w[0] = D_8004A288.unk4.w[1] = D_8004A288.unkC = D_8004A288.unk10.w[0] =
        D_8004A288.unk10.w[1] = D_8004A288.unk18 = 0;
    D_8004A288.unk4.b[0] = D_8004A288.unk10.b[0] = 0x52;
    D_8004A288.unk4.b[7] = D_8004A288.unk10.b[7] = 0x43;
    SsSetMVol(D_80041BBB, D_80041BBB);
    func_80012298();
    for (;;) {
        D_80040FA0[0].unk10 &= 0xFFF8;
        D_80040FA0[1].unk10 &= 0xFFF8;
        func_80089558();
        func_80072488();
        func_80072A30();
        func_800781BC();
        func_800865D8();
        D_8019B484->unk0();
        if (D_8019B48C.unk4 != 0) {
            if (D_8019B48C.unk4 == 0x5A && (D_8019B48C.unk0 & 0xB0)) {
                D_8019B48C.unk0 &= ~0x40;
            } else if (D_8019B48C.unk4 == 0x1E && D_800895C8 == 0) {
                D_8019B48C.unk0 &= ~0x80;
                D_80040FA0[0].unk10 |= 0x30;
                D_80040FA0[1].unk10 |= 0x30;
                if (D_80040FA0[0].unk4 == 0) {
                    if (D_80040FA0[0].unk0 == 0x40) {
                    over:
                        func_8004D1D0(0x37, 0x64);
                        D_80040FA0[0].unk10 &= 0xFFCF;
                        D_80040FA0[1].unk10 &= 0xFFCF;
                        func_80062020(NULL);
                        ret = 1;
                        func_80062020(NULL);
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
                func_8004D1D0(0x36, 0x64);
            }
            if (D_8019B48C.unk4 < 0x14) {
                u8 *vol = &D_80041BBB;

                *vol -= 6;
                if (*vol > 0x80) {
                    *vol = 0;
                }
                SsSetMVol(*vol, *vol);
            }
            if (D_8019B48C.unk4-- == 1) {
                break;
            }
            goto next;
        }
        if (D_8019B48C.unk6 >= 0x10 && D_8019B48C.unk8 >= 2) {
            D_8019B48C.unk8--;
        }
        if (D_8019B48C.unk8 == 1) {
            D_8019B48C.unk4 = 0x1E;
            D_8019B48C.unk0 |= 0x40;
            if (D_80039D30->unk394->unk160 > D_80039D34->unk394->unk160) {
                goto win1;
            }
            if (D_80039D30->unk394->unk160 < D_80039D34->unk394->unk160) {
                goto win0;
            }
        draw:
            D_8019B48C.unk8 = 0;
            D_8019B48C.unk0 |= 0x80;
            D_8019B48C.unk4 += 0x5A;
        } else if ((D_80039D30->unk10 & 7) == 1) {
            if ((D_80039D34->unk10 & 7) == 1) {
                goto draw;
            }
        win0:
            D_8019B48C.unk8 = 0;
            D_8019B48C.unk0 |= 0x30;
            D_8019B48C.unk4 += 0x5A;
            D_80039D30->unk10 |= 0x20;
            D_80039D34->unk10 |= 0x10;
            D_80039D34->unk390 |= 1 << D_80039D2A;
            if (++D_80039D08[1] >= 1000) {
                D_80039D08[1] = 999;
            }
            if (++D_80039D08[2] >= 1000) {
                D_80039D08[2] = 999;
            }
            goto count;
        } else if ((D_80039D34->unk10 & 7) == 1) {
        win1:
            D_8019B48C.unk8 = 0;
            D_8019B48C.unk0 |= 0x30;
            D_8019B48C.unk4 += 0x5A;
            D_80039D30->unk10 |= 0x10;
            D_80039D34->unk10 |= 0x20;
            D_80039D30->unk390 |= 1 << D_80039D2A;
            if (++D_80039D08[3] >= 1000) {
                D_80039D08[3] = 999;
            }
            if (++D_80039D08[0] >= 1000) {
                D_80039D08[0] = 999;
            }
        count:
            D_80039D2A++;
        } else if (wait == 0) {
            if (D_80039D30->unk394->unk40 == 0 || D_80039D30->unk394->unk40 == 0xFE
                || D_80039D34->unk394->unk40 == 0 || D_80039D34->unk394->unk40 == 0xFE) {
                wait = 12;
            }
        } else if (--wait == 0) {
            if (D_80039D30->unk394->unk40 == 0 || D_80039D30->unk394->unk40 == 0xFE) {
                if (D_80039D34->unk394->unk40 == 0 || D_80039D34->unk394->unk40 == 0xFE) {
                    goto draw;
                }
                goto win0;
            }
            if (D_80039D34->unk394->unk40 == 0 || D_80039D34->unk394->unk40 == 0xFE) {
                goto win1;
            }
        }
    next:
        D_80039D18 = D_80039D30;
        func_80081C9C(&res);
        func_80062020(&res);
        func_8004D184(&res);
        if (D_8019B48C.unk6 < 0x4000) {
            D_8019B48C.unk6++;
        }
    }
end:
    if (D_800895CC != 0) {
        CdSyncCallback(D_800895CC);
    }
    SsSetMVol(0, 0);
    func_8004DD34(0xFFFF);
    func_80016D64();
    func_80016DA8();
    func_8004BE88();
    D_80040FA0[0] = D_8008C490;
    if (D_800895C8 != 0) {
        func_800309A8(2, 3, NULL);
        D_80039CAC = 1;
    }
    DrawSync(0);
    VSync(0);
    return ret;
}

void func_8004C938(void) {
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

void func_8004C9B0(s32 arg0, u32 *arg1, u8 *arg2) {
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

u8 *func_8004CA5C(u8 *arg0) {
    s32 count;
    s32 i;
    u8 *vh;
    u8 *vbStart;
    u8 *vb;

    count = *(s32 *)arg0;
    vh = arg0 + 4;
    if (count == 0) {
        return arg0;
    }
    vbStart = vh;
    for (i = count - 1; i != -1; i--) {
        vbStart += *(s32 *)vbStart + 4;
    }
    vb = vbStart;
    for (i = count - 1; i != -1; i--) {
        u32 *vhData;
        u32 *vbData;

        vhData = (u32 *)(vh + 4);
        vbData = (u32 *)(vb + 4);
        vh += *(s32 *)vh + 4;
        vb += *(s32 *)vb + 4;
        func_8004C9B0(vbData[0], vhData, (u8 *)(vbData + 1));
    }
    return vbStart;
}

void func_8004CB24(s32 arg0) {
    s16 id;

    id = D_80041BD0[arg0].unk0;
    if (id != -1) {
        SsVabClose(id);
    }
}

void func_8004CB60(void) {
    SsSetMVol(0, 0);
    func_80016DA8();
    SsEnd();
}

s32 func_8004CB94(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    Vec8004CE38 *d;
    Vec8004CE38 *sq;
    s32 dist;
    s32 vol;
    s32 ang;
    s32 l;
    s32 r;

    d = (Vec8004CE38 *)0x1F8003F0;
    sq = (Vec8004CE38 *)0x1F8003E0;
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
    func_8004D394(arg0, arg1, l, r, arg7);
    return 1;
}

s32 func_8004CE38(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Vec8004CE38 *d;
    Vec8004CE38 *sq;
    s32 dist;
    s32 vol;
    s32 ang;
    s32 l;
    s32 r;

    d = (Vec8004CE38 *)0x1F8003F0;
    sq = (Vec8004CE38 *)0x1F8003E0;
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
    func_8004D394(arg0, arg1, l, r, arg6);
    return 1;
}

void func_8004D04C(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3) {
    func_8004CE38(arg0, 0, arg1, (s16)arg2, 0x1F40, 0x2710, arg3);
}

void func_8004D090(void) {
    u8 *status;
    Elem8004D6E4 *p;
    s32 i;
    s8 voice;

    status = (u8 *)0x1F800000;
    SpuGetAllKeysStatus(status);
    p = D_80041DE0;
    for (i = 22; i != -1; i--) {
        voice = p->unk2;
        if (voice != -1 && p->unk0 == 0 && status[voice] == 0) {
            p->unk2 = -1;
        }
        p++;
    }
}

void func_8004D114(Elem8004CF0C *arg0) {
    s32 unused[2];
    s16 id;

    id = D_80041BD0[D_80042086[arg0->unk6].unk0].unk0;
    if (id != -1 && id != 0xFE) {
        arg0->unk0 = 0;
        SsUtKeyOffV(arg0->unk2);
    }
}

void func_8004D184(Res8004BF94 *arg0) {
    Sub8004DE88 *src;
    Sub8004DE88 *dst;

    src = (Sub8004DE88 *)arg0;
    dst = (Sub8004DE88 *)&D_80041B90;
    dst[0] = src[0];
    func_80014B74(&src[0], &src[1], &dst[1]);
}

void func_8004D1D0(s32 arg0, s32 arg1) {
    func_8004D394(arg0, 0, arg1, arg1, 0);
}

void func_8004D1FC(s32 arg0, s32 arg1) {
    if (D_80039D18 == D_80039D30) {
        func_8004D394(arg0, 0, arg1, arg1, 0);
    }
}

void func_8004D23C(s32 arg0, s32 arg1, s32 arg2) {
    func_8004D394(arg0, arg1, arg2, arg2, 0);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004D260);

void func_8004D394(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004CF0C *entry;
    Elem8004C840 *vab;
    Elem8004D6E4 *p;
    s32 note;
    s32 fine;
    s32 i;
    s32 voice;
    s8 vc;
    s32 maxVol;

    if (arg0 == 0xFF) {
        return;
    }
    entry = &((Snd80041BD0 *)D_80041BD0)->unk4B6[arg0 & 0xFF];
    if (entry->unk0 == -1) {
        return;
    }
    vab = &((Snd80041BD0 *)D_80041BD0)->unk0[entry->unk0];
    if (vab->unk0 == -1 || vab->unk0 == 0xFE) {
        return;
    }
    arg4 += entry->unk6 * 16;
    note = arg4 >> 4;
    if (note < 0) {
        note = 0;
    } else if (note >= 0x80) {
        note = 0x7F;
    }
    fine = (arg4 & 0xF) * 8;
    if (arg1 != 0) {
        p = D_80041DE0;
        for (i = 22; i != -1; i--, p++) {
            vc = p->unk2;
            if (vc != -1 && (p->unk0 & ~0x8000) == arg1) {
                goto found;
            }
        }
        p = func_8004D260(arg0, arg2, arg3);
        if (p == NULL) {
            return;
        }
        p->unk0 = arg1 | 0x8000;
    } else {
        p = func_8004D260(arg0, arg2, arg3);
        if (p == NULL) {
            return;
        }
        p->unk0 = 0;
    }
    voice = p - D_80041DE0;
    p->unk2 = SsUtKeyOnV(voice, vab->unk0, entry->unk2, entry->unk4, note, fine, arg2, arg3);
    if (voice == p->unk2) {
        goto set_fields;
    }
    p->unk2 = -1;
    return;

found:
    SsUtSetVVol(vc, arg2, arg3);
    SsUtChangePitch(p->unk2, vab->unk0, entry->unk2, p->unk4, p->unk5, note, fine);
    p->unk0 |= 0x8000;
    goto done;

set_fields:
    maxVol = arg2;
    if (arg2 < arg3) {
        maxVol = arg3;
    }
    p->unk3 = maxVol;
    p->unk4 = note;
    p->unk5 = fine;
    p->unk6 = arg0;
done:
    p->unk8 = (entry->unk8 * (arg2 + arg3)) >> 8;
}

void func_8004D640(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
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

void func_8004D6E4(void) {
    Elem8004D6E4 *p;
    s32 i;
    u16 v;

    p = D_80041DE0;
    for (i = 22; i != -1; i--) {
        if (p->unk2 != -1 && (v = p->unk0) != 0) {
            if (!(v & 0x8000)) {
                func_8004D114(p);
            } else {
                p->unk0 = v & 0x7FFF;
            }
        }
        p++;
    }
    func_8004D090();
}

void func_8004D774(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Elem8004D774 *p;
    s32 sum;
    s32 i;

    sum = arg2 + arg3;
    p = D_80042A86;
    for (i = 4; i != 0; p++, i--) {
        if (p->unk0 == arg0 && p->unk2 == arg1) {
            if (p->unk4 + p->unk5 < sum) {
                goto set;
            }
            return;
        }
    }
    p = D_80042A86;
    for (i = 4; i != 0; i--, p++) {
        if (p->unk0 == -1) {
            p->unk0 = arg0;
            p->unk2 = arg1;
            goto set;
        }
    }
    return;
set:
    p->unk4 = arg2;
    p->unk5 = arg3;
    p->unk6 = arg4;
}

void func_8004D82C(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 diff[2][3];
    s32 *p1;
    s32 *p2;
    s32 *cnt;
    s32 dist;
    s32 ang;
    s32 tmp;
    s32 base;
    s32 a;
    s32 b;
    s32 i;

    if (arg4 == 0xFF) {
        arg4 = 0;
    } else {
        arg4 += 0x4000;
    }
    diff[0][0] = D_80041B90 - arg0->unk0;
    diff[0][1] = D_80041B92 - arg0->unk2;
    diff[0][2] = D_80041B94 - arg0->unk4;
    diff[1][0] = D_80041B90 - arg1->unk0;
    diff[1][1] = D_80041B92 - arg1->unk2;
    diff[1][2] = D_80041B94 - arg1->unk4;
    if (diff[0][0] >= 0 && diff[0][1] >= 0 && diff[0][2] >= 0 &&
        diff[1][0] <= 0 && diff[1][1] <= 0 && diff[1][2] <= 0) {
        dist = arg5;
        arg2 = dist;
play:
        if (arg7 == 1) {
            cnt = &D_8019D83C;
            arg6 += rsin((*cnt & 0x7F) << 5) >> 6;
            arg6 += rsin((*cnt & 0xFF) << 4) >> 7;
        }
        func_8004D774(arg3 + 0x6E, arg4, dist, arg2, arg6);
        return;
    }
    if (diff[0][0] < -arg2 || diff[0][1] < -arg2 || diff[0][2] < -arg2 ||
        diff[1][0] > arg2 || diff[1][1] > arg2 || diff[1][2] > arg2) {
        return;
    }
    dist = 0;
    p1 = diff[0];
    p2 = diff[1];
    for (i = 3; i != 0; i--) {
        a = *p1++;
        b = *p2++;
        if (a < 0) {
            b = -a;
        } else if (b <= 0) {
            continue;
        }
        if (dist < b) {
            dist = b;
        }
    }
    arg5 = ((arg2 - dist) * arg5) / arg2;
    if (arg5 < 10) {
        return;
    }
    tmp = ratan2(((arg0->unk0 + arg1->unk0) >> 1) - D_80041B90,
                 ((arg0->unk4 + arg1->unk4) >> 1) - D_80041B94);
    base = 0x400 - D_80041B9A;
    base -= tmp;
    ang = base & 0xFFF;
    if (ang >= 0x800) {
        ang = 0x1000 - ang;
    }
    ang = (((ang >> 1) - 0x200) * dist) / arg2 + 0x200;
    dist = (arg5 * rsin(ang)) >> 12;
    arg2 = (arg5 * rcos(ang)) >> 12;
    goto play;
}

void func_8004DB64(s16 arg0) {
    SsSetSerialVol(0, arg0, arg0);
}

void func_8004DB90(void) {
    u16 *p;

    p = &D_80041BBE;
    if (*p != 0xFFFF && D_80041BC2 == 0 && D_80041BC4 - func_8001628C() < 0) {
        if (!(D_80041BC1 & 1)) {
            func_8004DD34(*p);
            return;
        }
        D_80041BC2 = 0xF0;
        func_8004DB64(0);
    }
}

void func_8004DC38(u8 arg0) {
    Elem8004DB1C *e;
    u32 trk;

    if (arg0 == 2) {
        D_80041BC2++;
        if (D_80041BC2 == 0) {
            CdSyncCallback(D_800895CC);
            D_800895CC = 0;
            while (CdRead2(0xC8) == 0) {
            }
            func_8004DB64(D_80041BBD);
            trk = D_80041BBE;
            e = &D_80031764[trk >> 4];
            trk &= 0xF;
            D_80041BC4 = func_8001628C() + (e->unk0[trk] & 0xFFF) * 6;
        }
    }
}

void func_8004DD34(s32 arg0) {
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
    func_8004DB64(0);
    while (CdControl(0xD, param, 0) == 0) {
    }
    while (CdControl(2, e->unk20, 0) == 0) {
    }
    if (D_800895CC == 0) {
        D_800895CC = CdSyncCallback((s32)func_8004DC38);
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

void func_8004DED8(void) {
    if (D_80041BC0 == 0) {
        func_8004DB64(0);
    } else {
        func_8004DB90();
    }
}

void func_8004DF14(void) {
    Elem8006DC20 *cur;
    Elem8006DC20 *prev;
    Elem8004DF14 *rev;
    Elem8004D774 *p;
    s32 i;

    func_8004DED8();
    cur = D_801A4BF0;
    prev = (Elem8006DC20 *)D_80041BA0;
    if (cur != prev) {
        if (prev == NULL) {
            s32 type;
        apply:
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
            *(Elem8004DF14 *)&D_80041BC8 = *rev;
        } else if (cur->unk30_18 != prev->unk30_18) {
            goto apply;
        }
        D_80041BA0 = (s32)cur;
    }
    p = D_80042A86;
    for (i = 4; i != 0; p++, i--) {
        if (p->unk0 != -1) {
            func_8004D394(p->unk0, p->unk2, p->unk4, p->unk5, p->unk6);
        }
        p->unk0 = -1;
    }
}

void func_8004E0A4(Obj8004DE88 *arg0, Sub8004DE88 *arg1) {
    arg1->unk0 = arg0->unk20.unk0;
    arg1->unk2 = arg0->unk28.unk0;
    arg1->unk4 = arg0->unk30.unk0;
}

void func_8004E0C8(Sub8007618C_fdat202 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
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

void func_8004E170(Sub8007618C_fdat202 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2) {
    arg0->unk3 = arg0->unk2;
    func_800131D0(&arg0->unk20, arg0->unk3, arg1->unk0);
    func_800131D0(&arg0->unk28, arg0->unk3, arg1->unk2);
    func_800131D0(&arg0->unk30, arg0->unk3, arg1->unk4);
    func_800131D0(&arg0->unk38, arg0->unk3, arg2->unk0);
    func_800131D0(&arg0->unk40, arg0->unk3, arg2->unk2);
    func_800131D0(&arg0->unk48, arg0->unk3, arg2->unk4);
}

void func_8004E214(Sub8007618C_fdat202 *arg0, s32 arg1, s16 *arg2) {
    arg0->unk3 = arg0->unk2 = arg1;
    func_800131D0(&arg0->unk20, arg1, arg2[0]);
    func_800131D0(&arg0->unk28, arg1, arg2[1]);
    func_800131D0(&arg0->unk30, arg1, arg2[2]);
}

s32 func_8004E288(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 x;
    s32 z;
    s32 y;
    s32 min;

    if (arg0->unk0 == 0) {
        x = 0xFFFF;
    } else {
        x = arg2 / arg0->unk0;
        if (x < 0) {
            x = -x;
        }
    }

    if (arg0->unk4 == 0) {
        z = 0xFFFF;
    } else {
        z = arg2 / arg0->unk4;
        if (z < 0) {
            z = -z;
        }
    }

    if (arg0->unk2 == 0) {
        y = 0xFFFF;
    } else {
        y = arg3 / arg0->unk2;
        if (y < 0) {
            y = -y;
        }
    }

    if (x < z) {
        min = x;
    } else {
        min = z;
    }
    if (y < min) {
        min = y;
    }

    if (min == 0) {
        *arg1 = *arg0;
        if (x == 0) {
            if (arg1->unk0 > 0) {
                arg1->unk0 = arg2;
            } else if (arg1->unk0 < 0) {
                arg1->unk0 = -arg2;
            } else {
                arg1->unk0 = 0;
            }
        }
        if (z == 0) {
            if (arg1->unk4 > 0) {
                arg1->unk4 = arg2;
            } else if (arg1->unk4 < 0) {
                arg1->unk4 = -arg2;
            } else {
                arg1->unk4 = 0;
            }
        }
        if (y == 0) {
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
        if (min > arg4) {
            min = arg4;
        }
        arg1->unk0 = arg0->unk0 * min;
        arg1->unk2 = arg0->unk2 * min;
        arg1->unk4 = arg0->unk4 * min;
    }
    return min;
}

s32 func_8004E448(Obj8004EE14 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4) {
    Sub8004DE88 sp10;
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Obj80013A88 sp28;
    Sub8004DE88 sp48;
    Sub8004EE14 *tbl;
    s32 off;
    Hdr8004E448 *hdr;
    Elem8004E448 *kf;
    Elem8004E448 *kfEnd;
    Elem8004E448 *p;
    Sub8004F1D4 *r;
    s32 count;
    s32 hasRot;
    s32 i;
    s32 ret;

    tbl = arg0->unk1C;
    off = tbl->unkC[arg0->unk0] + 0xC;
    hdr = (Hdr8004E448 *)((s32)tbl + off);
    count = hdr->unk6;
    kf = hdr->unk8;
    hasRot = count & 0x8000;
    count &= 0x7FFF;
    kfEnd = &kf[count];

    if (arg0->unkC >= 0) {
        if (arg0->unkA == 0) {
            sp10.unk0 = kf->unk2;
            sp10.unk2 = kf->unk4;
            sp10.unk4 = kf->unk6;
            if (hasRot != 0) {
                *(Sub8004DE88 *)arg1 = *(Sub8004DE88 *)arg2;
                sp18.unk0 = ((Sub8004F1D4 *)kfEnd)->unk0;
                sp18.unk2 = ((Sub8004F1D4 *)kfEnd)->unk2;
                sp18.unk4 = ((Sub8004F1D4 *)kfEnd)->unk4;
            }
            ret = kf->unk0;
            goto apply;
        }
    } else {
        if (arg0->unkA == 0) {
            sp10.unk0 = kfEnd[-1].unk2;
            sp10.unk2 = kfEnd[-1].unk4;
            sp10.unk4 = kfEnd[-1].unk6;
            if (hasRot != 0) {
                Sub8004F1D4 *r2;

                *(Sub8004DE88 *)arg1 = *(Sub8004DE88 *)arg2;
                r2 = (Sub8004F1D4 *)((s32)kfEnd + count * 6);
                sp18.unk0 = r2[-1].unk0;
                sp18.unk2 = r2[-1].unk2;
                sp18.unk4 = r2[-1].unk4;
            }
            p = kfEnd - 2;
            goto diff;
        }
        if (arg0->unkA <= kf->unk0) {
            sp10.unk0 = -kf->unk2;
            sp10.unk2 = -kf->unk4;
            sp10.unk4 = -kf->unk6;
            if (hasRot != 0) {
                sp18.unk0 = -((Sub8004F1D4 *)kfEnd)->unk0;
                sp18.unk2 = -((Sub8004F1D4 *)kfEnd)->unk2;
                sp18.unk4 = -((Sub8004F1D4 *)kfEnd)->unk4;
            }
            ret = -kf->unk0;
            goto apply;
        }
    }

    p = kf;
    for (i = 0; i < count; p++, i++) {
        s32 keyT = p->unk0;
        s32 cur = arg0->unkA;
        if (keyT >= cur) {
            if (cur == keyT) {
                sp10.unk0 = p->unk2;
                sp10.unk2 = p->unk4;
                sp10.unk4 = p->unk6;
                ret = cur;
                if (hasRot != 0) {
                    r = (Sub8004F1D4 *)((s32)kfEnd + i * 6);
                    sp18.unk0 = r->unk0;
                    sp18.unk2 = r->unk2;
                    sp18.unk4 = r->unk4;
                }
                break;
            } else {
                s32 denom;
                s32 x;
                s32 y;
                s32 z;
                s32 maxXZ;
                s32 maxY;
                s32 clamped;
                s32 len0;
                s32 len1;

                if (i >= count - 1) {
                    p--;
                }
                denom = p->unk0;
                sp10.unk0 = p->unk2;
                sp10.unk2 = p->unk4;
                sp10.unk4 = p->unk6;
                ret = cur;
                if (hasRot != 0) {
                    r = (Sub8004F1D4 *)((s32)kfEnd + i * 6);
                    sp18.unk0 = r->unk0;
                    sp18.unk2 = r->unk2;
                    sp18.unk4 = r->unk4;
                }
                if (arg0->unkC >= 0) {
                    p++;
                } else {
                    p--;
                }
                ret = p->unk0 - ret;
                denom = p->unk0 - denom;
                sp10.unk0 = p->unk2 - sp10.unk0;
                x = (sp10.unk0 * ret) / denom;
                sp10.unk2 = p->unk4 - sp10.unk2;
                y = (sp10.unk2 * ret) / denom;
                sp10.unk4 = p->unk6 - sp10.unk4;
                z = (sp10.unk4 * ret) / denom;
                sp10.unk0 = x;
                sp10.unk2 = y;
                sp10.unk4 = z;
                if (hasRot != 0) {
                    r = (Sub8004F1D4 *)((s32)kfEnd + i * 6);
                    sp18.unk0 = r->unk0 - sp18.unk0;
                    x = (sp18.unk0 * ret) / denom;
                    sp18.unk2 = r->unk2 - sp18.unk2;
                    y = (sp18.unk2 * ret) / denom;
                    sp18.unk4 = r->unk4 - sp18.unk4;
                    z = (sp18.unk4 * ret) / denom;
                    sp18.unk0 = x;
                    sp18.unk2 = y;
                    sp18.unk4 = z;
                }
                sp48 = sp10;
                maxXZ = arg0->unk6 * 4;
                maxY = arg0->unk8 * 2;
                clamped = 0;
                if (sp10.unk0 > maxXZ) {
                    sp10.unk0 = maxXZ;
                    clamped = 1;
                } else if (sp10.unk0 < -maxXZ) {
                    sp10.unk0 = -maxXZ;
                    clamped = 1;
                }
                if (sp10.unk4 > maxXZ) {
                    sp10.unk4 = maxXZ;
                    clamped = 1;
                } else if (sp10.unk4 < -maxXZ) {
                    sp10.unk4 = -maxXZ;
                    clamped = 1;
                }
                if (sp10.unk2 > maxY) {
                    sp10.unk2 = maxY;
                    clamped = 1;
                } else if (sp10.unk2 < -maxY) {
                    sp10.unk2 = -maxY;
                    clamped = 1;
                }
                if (clamped != 0) {
                    len0 = SquareRoot0(sp48.unk0 * sp48.unk0 + sp48.unk2 * sp48.unk2 + sp48.unk4 * sp48.unk4);
                    len1 = SquareRoot0(sp10.unk0 * sp10.unk0 + sp10.unk2 * sp10.unk2 + sp10.unk4 * sp10.unk4);
                    ret = (ret * len1) / len0;
                }
                goto apply;
            }
        }
    }

    if (arg0->unkC >= 0) {
        p++;
    } else {
        p--;
    }
diff:
    sp10.unk0 = p->unk2 - sp10.unk0;
    sp10.unk2 = p->unk4 - sp10.unk2;
    sp10.unk4 = p->unk6 - sp10.unk4;
    if (hasRot != 0) {
        r = (Sub8004F1D4 *)((s32)kfEnd + i * 6);
        sp18.unk0 = r->unk0 - sp18.unk0;
        sp18.unk2 = r->unk2 - sp18.unk2;
        sp18.unk4 = r->unk4 - sp18.unk4;
    }
    ret = p->unk0 - ret;

apply:
    sp20.unk0 = arg1->unk0;
    sp20.unk2 = 0x800 - arg1->unk2;
    sp20.unk4 = arg1->unk4;
    RotMatrixYXZ(&sp20, &sp28);
    ApplyMatrixSV(&sp28, &sp10, arg3);
    arg3->unk0 >>= 2;
    arg3->unk2 >>= 2;
    arg3->unk4 >>= 2;
    *arg4 = sp18;
    if (ret == 0) {
        ret = 1;
    }
    return ret;
}

void func_8004EBA8(Obj8004EE14 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk0 != arg1) {
        Sub8004EE14 *tbl;
        s32 off;
        u16 *p;

        tbl = arg0->unk1C;
        off = tbl->unkC[arg1] + 0xC;
        p = (u16 *)((s32)tbl + off);
        arg0->unk6 = p[0] >> 2;
        arg0->unk8 = p[1] >> 2;
        arg0->unkE = arg3;
    set:
        arg0->unk0 = arg1;
        arg0->unkC = arg2;
        if (arg2 >= 0) {
            arg0->unkA = 0;
        } else {
            Sub8004EE14 *tbl2;

            tbl2 = arg0->unk1C;
            arg0->unkA = ((Elem8004EE14 *)(tbl2->unkC[arg0->unk0] + (s32)tbl2))->unk10 - 1;
        }
        arg0->unk55 = 0;
        arg0->unk54 = 0;
    } else if (arg0->unkC != arg2) {
        goto set;
    }
}

void func_8004EC58(Obj8004EE14 *arg0, s32 arg1, s32 arg2) {
    Sub8004EC58 *dst;
    Sub8004EC58 *src;

    dst = arg0->unk56;
    src = (Sub8004EC58 *)arg2;
    arg0->unk54 = arg1;
    arg0->unk55 = 0;
    if (arg1 == 0xFF) {
        arg1 = 1;
    }
    while (--arg1 != -1) {
        *dst++ = *src++;
    }
}

void func_8004ECB4(Obj8004EE14 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk0 != arg1) {
        arg0->unkE = arg3;
    set:
        arg0->unk0 = arg1;
        arg0->unkC = arg2;
    } else if (arg0->unkC != arg2) {
        goto set;
    }
}

s32 func_8004ECEC(Sub8007618C_fdat202 *arg0) {
    return arg0->unkA == 0;
}

s32 func_8004ECF8(Obj8004EE14 *arg0) {
    s32 unused[1];
    Sub8004EE14 *tbl;
    s32 off;
    Hdr8004ECF8 *hdr;
    Sub8004ECF8 *sub;
    Elem8004ECF8 *k;
    s32 len;
    s32 half;
    s32 count;
    s32 i;
    s32 prev;
    s32 cur;

    tbl = arg0->unk1C;
    off = tbl->unkC[arg0->unk0] + 0xC;
    hdr = (Hdr8004ECF8 *)((s32)tbl + off);
    len = hdr->unk4.unk0;
    half = (len + 1) >> 1;
    count = hdr->unk4.unk2;
    sub = &hdr->unk4;
    if (arg0->unkC > 0) {
        k = hdr->unk4.unk4;
        prev = 0;
        for (i = 0; i < count; i++, k++) {
            cur = k->unk0;
            if (cur >= half) {
                return arg0->unkA >= prev && arg0->unkA <= cur;
            }
            prev = cur;
        }
        return 0;
    } else if (arg0->unkC < 0) {
        k = &sub->unk4[count] - 1;
        prev = len;
        for (i = 0; i < count; i++, k--) {
            cur = k->unk0;
            if (cur <= len) {
                return arg0->unkA <= prev && arg0->unkA >= cur;
            }
            prev = cur;
        }
        return 0;
    }
    return 0;
}

s32 func_8004EE14(Obj8004EE14 *arg0) {
    s32 tbl;

    if (arg0->unkC > 0) {
        tbl = (s32)arg0->unk1C;
        return arg0->unkA >= ((Elem8004EE14 *)(((Sub8004EE14 *)tbl)->unkC[arg0->unk0] + tbl))->unk10 - 1;
    }
    return arg0->unkA < 1;
}

s32 func_8004EE68(Obj8004EE14 *arg0) {
    s32 tbl;
    s32 len;
    s16 pos;

    tbl = (s32)arg0->unk1C;
    len = ((Elem8004EE14 *)(((Sub8004EE14 *)tbl)->unkC[arg0->unk0] + tbl))->unk10;
    pos = arg0->unkA + arg0->unkC;
    arg0->unkA = pos;
    if (pos >= len) {
        arg0->unkA = pos - len;
    } else if (pos < 0) {
        arg0->unkA = pos + len;
    }
}

void func_8004EEC4(Obj8004EE14 *arg0) {
    s32 tbl;
    s16 step;
    s16 pos;
    s16 pos2;

    step = arg0->unkC;
    if (step > 0) {
        tbl = (s32)arg0->unk1C;
        pos = arg0->unkA;
        if (pos < ((Elem8004EE14 *)(((Sub8004EE14 *)tbl)->unkC[arg0->unk0] + tbl))->unk10 - 1) {
            arg0->unkA = pos + step;
        }
    } else {
        pos2 = arg0->unkA;
        if (pos2 > 0) {
            arg0->unkA = pos2 + step;
        }
    }
}

s32 func_8004EF38(Sub8007618C_fdat202 *arg0) {
    Sub8004ECA8 *tbl;

    if (arg0->unkC > 0) {
        tbl = arg0->unk1C;
        return ((Elem8004ECA8 *)(tbl->unkC[arg0->unk0] + (s32)tbl))->unk10 - 1;
    }
    return 0;
}

s32 func_8004EF78(Obj8004EE14 *arg0) {
    Sub8004EE14 *tbl;
    s32 len;

    arg0->unk10++;
    tbl = arg0->unk1C;
    len = *(u16 *)((u8 *)tbl + tbl->unk8) + arg0->unk1;
    if (arg0->unk10 >= len) {
        arg0->unk1 = 0xFF;
        return 1;
    }
    return 0;
}

void func_8004EFC8(Obj8004EE14 *arg0, Sub8004F1D4 *arg1) {
    Sub8004EFC8 *entry;
    s32 val;

    if (arg0->unk54 == 0) {
        return;
    }
    entry = (Sub8004EFC8 *)&arg0->unk56[arg0->unk55];
    if (arg0->unk54 == 0xFF) {
        if (entry->unk3 < 0x40) {
            s32 snd;
            s32 off;
            s32 base;
            snd = entry->unk1;
            off = entry->unk0 << 8;
            base = D_8019D838 + 0x1000;
            func_8004CE38(snd, off + base, arg1, entry->unk2, 0x1F40, 0x2710, entry->unk3);
        } else {
            s32 snd;
            s32 off;
            s32 base;
            val = entry->unk3 - 0x40;
            snd = entry->unk1;
            off = entry->unk0 << 8;
            base = D_8019D838 + 0x1000;
            func_8004CE38(snd, off + base, arg1, entry->unk2, val * 250, (val * 625) >> 1, 0);
        }
    } else if (arg0->unkA == entry->unk0) {
        if (entry->unk3 < 0x40) {
            func_8004D04C(entry->unk1, arg1, entry->unk2, entry->unk3);
        } else {
            val = entry->unk3 - 0x40;
            func_8004CE38(entry->unk1, 0, arg1, entry->unk2, val * 250, (val * 625) >> 1, 0);
        }
        if (++arg0->unk55 >= arg0->unk54) {
            arg0->unk55 = 0;
        }
    }
}

s32 func_8004F190(Elem8004F1D4 *arg0, s32 arg1, s32 arg2) {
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

s32 func_8004F1D4(Obj8004EE14 *arg0, Sub8004F1D4 *arg1) {
    arg1->unk0 = func_8004F190(&arg0->unk20[0], arg1->unk0, arg0->unk3);
    arg1->unk2 = func_8004F190(&arg0->unk20[1], arg1->unk2, arg0->unk3);
    arg1->unk4 = func_8004F190(&arg0->unk20[2], arg1->unk4, arg0->unk3);
}

s32 func_8004F240(Obj8004EE14 *arg0, Sub8004F1D4 *arg1) {
    u8 count;

    func_8004EFC8(arg0, arg1);
    func_8004EE68(arg0);
    func_8004F1D4(arg0, arg1);
    count = arg0->unk2 - 1;
    arg0->unk2 = count;
    return count;
}

s32 func_8004F29C(Obj8004EE14 *arg0, Sub8004F1D4 *arg1) {
    u8 count;

    func_8004EEC4(arg0);
    func_8004F1D4(arg0, arg1);
    count = arg0->unk2 - 1;
    arg0->unk2 = count;
    return count;
}

s32 func_8004F2F0(Obj8004EE14 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2) {
    u8 count;

    func_8004EE68(arg0);
    arg1->unk0 = func_8004F190(&arg0->unk20[0], arg1->unk0, arg0->unk3);
    arg1->unk2 = func_8004F190(&arg0->unk20[1], arg1->unk2, arg0->unk3);
    arg1->unk4 = func_8004F190(&arg0->unk20[2], arg1->unk4, arg0->unk3);
    arg2->unk0 = func_8004F190(&arg0->unk20[3], arg2->unk0, arg0->unk3);
    arg2->unk2 = func_8004F190(&arg0->unk20[4], arg2->unk2, arg0->unk3);
    arg2->unk4 = func_8004F190(&arg0->unk20[5], arg2->unk4, arg0->unk3);
    count = arg0->unk2 - 1;
    arg0->unk2 = count;
    return count;
}

void func_8004F3BC(void) {
}

void func_8004F3C4(u16 *arg0, u16 *arg1, s32 arg2) {
    s32 unused[1];
    s32 i;

    for (i = arg2 - 1; i != -1; i--) {
        D_80049F90.unk2FC.b[0] = D_80049F90.unk2FC.b[7] = 0;
        D_80049F90.unk308.b[0] = 0x52;
        D_80049F90.unk308.b[7] = 0x43;
        D_80049F90.unk308.h[1] = *arg0++;
        D_80049F90.unk308.h[2] = *arg0++;
        func_80029B70(D_80049F90.unk2F4, &D_80049F90.unk2FC, 8);
        D_800895C4 = func_8001628C();
        func_80029B80(D_80049F90.unk2F8, &D_80049F90.unk308, 8);
        if (D_800895C8 != 0 || func_8004BEB0() == 0) {
            break;
        }
        *arg1++ = D_80049F90.unk2FC.h[1];
        *arg1++ = D_80049F90.unk2FC.h[2];
    }
}

void func_8004F4E0(void) {
retry:
    D_8004A288.unk4.b[1] = 0;
    D_8004A288.unk4.b[0] = D_8004A288.unk4.b[7] = 0;
    D_8004A288.unk10.b[1] = 0x53;
    D_8004A288.unk10.b[0] = 0x52;
    D_8004A288.unk10.b[7] = 0x43;
    func_80029B70(D_8004A284, &D_8004A288.unk4, 8);
    D_800895C4 = func_8001628C();
    while (func_800309A8(3, 1, NULL) == 0) {
        if (func_80016278(D_800895C4) >= 1800) {
            D_800895C8 = 1;
            return;
        }
        D_8004A288.unk10.b[1] = 0x4D;
    }
    D_800895C4 = func_8001628C();
    func_80029B80(D_8004A288.unk0, &D_8004A288.unk10, 8);
    if (D_800895C8 != 0 || func_8004BEB0() == 0) {
        return;
    }
    if ((D_8004A288.unk4.b[1] != 0x4D && D_8004A288.unk4.b[1] != 0x53) ||
        D_8004A288.unk4.b[1] == D_8004A288.unk10.b[1]) {
        VSync((rand() & 0xF) + 3);
        goto retry;
    }
    if (D_8004A288.unk10.b[1] == 0x4D) {
        D_80039D30 = &D_80040FA0[0];
        D_80039D34 = &D_80040FA0[1];
        D_8019B481 = 1;
    } else {
        D_80039D30 = &D_80040FA0[1];
        D_80039D34 = &D_80040FA0[0];
        *D_80039D30 = *D_80039D34;
        D_8019B481 = 0;
    }
    func_8004F3C4((u16 *)&D_80039D30->unk254, (u16 *)&D_80039D34->unk254, 0x4F);
    D_8004A288.unk4.w[0] = D_8004A288.unk4.w[1] = D_8004A288.unkC = D_8004A288.unk10.w[0] =
        D_8004A288.unk10.w[1] = D_8004A288.unk18 = 0;
    D_8004A288.unk4.b[0] = 0x52;
    D_8004A288.unk4.b[7] = 0x43;
}

void func_8004F7C8(s32 arg0) {
    s32 saved;
    s32 idx;
    s32 slot;
    Blk80055A24 *blk;

    D_800895D1[0] = (D_80039D18->unk27B / 20U) + '0';
    D_800895D1[4] = (D_80039D18->unk27B / 10U) + '0';
    D_800895D1[5] = (D_80039D18->unk27B % 10U) + '0';
    saved = D_8004A394[0];
    func_80016678(0, D_800895D1 - 1);
    func_800165E4(0, 1, (Sub80053304 *)((Ptr8019B488 *)&D_8019B488)->unk0);
    func_80072B40(&D_8019B4A0.unk0[arg0], (s32 *)((Ptr8019B488 *)&D_8019B488)->unk0, arg0);
    idx = arg0 + 0x80;
    ((Ptr8019B488 *)&D_8019B488)->unk0 += func_80053008((Sub80053304 *)((Ptr8019B488 *)&D_8019B488)->unk0, 0, 0, idx);
    slot = arg0 << 4;
    if (D_80039D18->unk27D != 0xFF) {
        ((Ptr8019B488 *)&D_8019B488)->unk0 += func_800531F8((Sub80053304 *)((Ptr8019B488 *)&D_8019B488)->unk0, 0, D_80039D18->unk27D + 0x2, idx, slot + 0xE0);
    }
    if (D_80039D18->unk27E != 0xFF) {
        ((Ptr8019B488 *)&D_8019B488)->unk0 += func_800531F8((Sub80053304 *)((Ptr8019B488 *)&D_8019B488)->unk0, 0, D_80039D18->unk27E + 0xA, idx, slot + 0xE1);
    }
    if (D_80039D18->unk27F != 0xFF) {
        ((Ptr8019B488 *)&D_8019B488)->unk0 += func_800531F8((Sub80053304 *)((Ptr8019B488 *)&D_8019B488)->unk0, 0, D_80039D18->unk27F + 0x2C, idx, slot + 0xE2);
    }
    if (D_80039D18->unk280 != 0xFF) {
        ((Ptr8019B488 *)&D_8019B488)->unk0 += func_800531F8((Sub80053304 *)((Ptr8019B488 *)&D_8019B488)->unk0, 0, D_80039D18->unk280 + 0x58, idx, slot + 0xE3);
    }
    if (D_80039D18->unk281 != 0xFF) {
        ((Ptr8019B488 *)&D_8019B488)->unk0 += func_800531F8((Sub80053304 *)((Ptr8019B488 *)&D_8019B488)->unk0, 0, D_80039D18->unk281 + 0x3C, idx, slot + 0xE4);
    }
    if ((D_80039D18->unk280 < 8 || D_80039D18->unk280 >= 16) && D_80039D18->unk282 != 0xFF) {
        ((Ptr8019B488 *)&D_8019B488)->unk0 += func_800531F8((Sub80053304 *)((Ptr8019B488 *)&D_8019B488)->unk0, 0, D_80039D18->unk282 + 0x46, idx, slot + 0xE5);
    }
    if (D_80039D18->unk283 != 0xFF) {
        ((Ptr8019B488 *)&D_8019B488)->unk0 += func_800531F8((Sub80053304 *)((Ptr8019B488 *)&D_8019B488)->unk0, 0, D_80039D18->unk283 + 0x6C, idx, slot + 0xE6);
    }
    if (D_80039D18->unk284 != 0xFF) {
        ((Ptr8019B488 *)&D_8019B488)->unk0 += func_800531F8((Sub80053304 *)((Ptr8019B488 *)&D_8019B488)->unk0, 0, D_80039D18->unk284 + 0x8E, idx, slot + 0xE7);
    }
    blk = (Blk80055A24 *)((u8 *)D_8019D96C[idx] + D_8019D96C[idx]->unk8);
    blk->unk4 |= 1;
    D_8004A394[0] = saved;
}

void func_8004FB8C(u16 *arg0, u16 *arg1) {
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

void func_8004FBDC(u16 *arg0, u16 *arg1, u8 *arg2, u8 *arg3, u8 *arg4) {
    func_8004FB8C(arg0, arg1);
    if ((*arg1 & 0x1F) == 0x18) {
        *arg2 += 0x40;
        *arg3 += 0x40;
        *arg4 += 0x40;
    }
}

void func_8004FC6C(u16 *arg0, u16 *arg1, u8 *arg2, u8 *arg3, u8 *arg4, u8 *arg5) {
    func_8004FB8C(arg0, arg1);
    if ((*arg1 & 0x1F) == 0x18) {
        *arg2 += 0x40;
        *arg3 += 0x40;
        *arg4 += 0x40;
        *arg5 += 0x40;
    }
}

void func_8004FD18(Blk80055A24 *arg0) {
    Elem80055A24 *e;
    Hdr800574D8 *hdr;
    Sub8004FD18Payload *b;
    s32 i;
    s32 n;
    u32 code;
    s32 unused[2];

    e = arg0->unkC;
    i = arg0->unk8;
    for (i--; i != -1; e++, i--) {
        n = e->unk14 + (e->unkE & 0x1FF);
        hdr = e->unk10;
        while (--n != -1) {
            s32 mode;

            b = (Sub8004FD18Payload *)(hdr + 1);
            code = hdr->w;
            hdr = (Hdr800574D8 *)b + hdr->b[1];
            mode = (code >> 24) & 0xBC;
            switch (mode) {
            case 0x24:
            case 0x34:
            case 0xA4:
            case 0xB4:
                func_8004FBDC(&b->unk2, &b->unk6, &b->unk0, &b->unk4, &b->unk8);
                break;
            case 0x2C:
            case 0x3C:
            case 0xAC:
            case 0xBC:
                func_8004FC6C(&b->unk2, &b->unk6, &b->unk0, &b->unk4, &b->unk8, &b->unkC);
                break;
            }
        }
    }
}

void func_8004FE84(void) {
    u8 *p;
    u16 a;
    u16 b;
    Hdr8007BE54 *hdr;

    D_8019B484 = &D_801B80C8;
    func_8004F4E0();
    if (D_800895C8 != 0) {
        return;
    }
    D_8019B480 = !(D_80039D2A & 1) ? D_80040FA0[0].unk258 : D_80040FA0[1].unk258;
    D_8019B48C.unkA = 0x80;
    D_8019B48C.unkE = 0x40;
    D_8019B48C.unk4 = 0;
    D_8019B48C.unk6 = 0;
    D_8019B48C.unk0 = 0;
    D_8019B48C.unkC = 0;
    D_8019B488 = D_800AD730;
    if (D_80039D00 == 0) {
        func_800165E4(1, 0x64, (Sub80053304 *)D_800AD730);
        func_80011FD8((u32 *)D_800AD730);
    }
    func_800165E4(1, D_8019B480, (Sub80053304 *)D_800AD730);
    func_80011FD8((u32 *)D_800AD730);
    p = D_8019B488;
    func_800165E4(2, 0xC8, (Sub80053304 *)p);
    func_80053244(0x28, (Sub80053304 *)(p + 4));
    p += *(u32 *)p + 4;
    D_8019B488 = p + 4;
    p += *(u32 *)p + 4;
    func_8004C9B0(0, (u32 *)D_8019B488, p + 4);
    D_8019B488 = p;
    p += *(u32 *)p + 4;
    func_80015508((u16 *)D_80041EC6, (u16 *)(p + 4), *(u32 *)p >> 1);
    p += *(u32 *)p + 4;
    p += *(u32 *)p + 4;
    p += *(u32 *)p + 4;
    p += *(u32 *)p + 4;
    func_800154D8((u8 *)D_800AD1B0, p + 4, *(u32 *)p >> 2);
    func_80056354();
    func_80056450();
    func_800165E4(2, D_8019B480 * 2, (Sub80053304 *)&D_801B80C8);
    p = D_8019B488;
    func_800165E4(2, D_8019B480 * 2 + 1, (Sub80053304 *)p);
    func_80053244(0x104, (Sub80053304 *)(p + 4));
    p += *(u32 *)p + 4;
    func_80053244(0x80, (Sub80053304 *)(p + 4));
    p += *(u32 *)p + 4;
    func_80053244(0xA0, (Sub80053304 *)(p + 4));
    p += *(u32 *)p + 4;
    func_80057390(0, p + 4);
    p += *(u32 *)p + 4;
    D_801C40EC = p + 4;
    p += *(u32 *)p + 4;
    D_8019B488 = func_8004CA5C(p + 4);
    p += *(u32 *)p + 4;
    func_800154D8((u8 *)D_8008D190, p + 4, *(u32 *)p >> 2);
    p += *(u32 *)p + 4;
    func_8006CE7C();
    func_80071198((Rec80071198 *)(p + 4), *(u32 *)p);
    p += *(u32 *)p + 4;
    func_800726D0((s32 *)(p + 4));
    p += *(u32 *)p + 4;
    func_8007256C((u16 *)(p + 4));
    p += *(u32 *)p + 4;
    func_800564CC(p + 4);
    p += *(u32 *)p + 4;
    p += *(u32 *)p + 4;
    func_80072BDC((Obj80072BDC *)(p + 4));
    D_8019B484->unk14();
    b = *(u16 *)&D_80040FA0[1].unk254;
    a = *(u16 *)&D_80040FA0[0].unk254;
    if (a < b) {
        a = b;
    }
    D_8019B48C.unk8 = a * 22;
    D_80039D18 = &D_80040FA0[0];
    func_8004F7C8(0);
    ((Blk8019B4F8 *)D_8019B4F8)->unk0[0].unk4[3] = 0;
    func_80077894(&((Blk8019B4F8 *)D_8019B4F8)->unk58[0], (u8 *)&((Blk8019B4F8 *)D_8019B4F8)->unk0[0]);
    func_8007D704((Obj800732FC *)&((Blk8019B4F8 *)D_8019B4F8)->unk58[0]);
    D_80039D18->unk394 = (Obj800732FC *)&((Blk8019B4F8 *)D_8019B4F8)->unk58[0];
    ((Blk8019B4F8 *)D_8019B4F8)->unk58[0].unk36 = 1;
    D_80039D18 = &D_80040FA0[1];
    func_8004F7C8(1);
    ((Blk8019B4F8 *)D_8019B4F8)->unk0[1].unk4[3] = 1;
    func_80077894(&((Blk8019B4F8 *)D_8019B4F8)->unk58[1], (u8 *)&((Blk8019B4F8 *)D_8019B4F8)->unk0[1]);
    func_8007D704((Obj800732FC *)&((Blk8019B4F8 *)D_8019B4F8)->unk58[1]);
    D_80039D18->unk394 = (Obj800732FC *)&((Blk8019B4F8 *)D_8019B4F8)->unk58[1];
    ((Blk8019B4F8 *)D_8019B4F8)->unk58[1].unk36 = 2;
    hdr = D_8019DB6C[D_80039D30->unk394->unkE];
    func_8004FD18((Blk80055A24 *)((u8 *)hdr + hdr->unk8));
}

s32 func_8005034C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8) {
    s32 dx;
    s32 dy;
    s32 absDx;
    s32 absDy;
    s32 m;
    s32 c;
    s32 a;
    s32 b;
    s32 d;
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
        m = (dy << 6) / dx;
        c = ((-m * arg0) >> 6) + arg1;
        a = m * m + 0x1000;
        b = (m * c) << 1;
        d = c * c - arg4;
        disc = ((b >> 6) * (b >> 6)) - ((a >> 4) * (d >> 6));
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
            ry0 = ((m * rx0) >> 6) + c;
        }
        if (rx1 < arg0) {
            rx1 = arg0;
            ry1 = arg1;
        } else if (rx1 > arg2) {
            rx1 = arg2;
            ry1 = arg3;
        } else {
            ry1 = ((m * rx1) >> 6) + c;
        }
    } else if (absDx < absDy) {
        m = (dx << 6) / dy;
        c = ((-m * arg1) >> 6) + arg0;
        a = m * m + 0x1000;
        b = (m * c) << 1;
        d = c * c - arg4;
        disc = ((b >> 6) * (b >> 6)) - ((a >> 4) * (d >> 6));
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
            rx0 = ((m * ry0) >> 6) + c;
        }
        if (ry1 < arg1) {
            rx1 = arg0;
            ry1 = arg1;
        } else if (ry1 > arg3) {
            rx1 = arg2;
            ry1 = arg3;
        } else {
            rx1 = ((m * ry1) >> 6) + c;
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

void func_800506A4(s32 arg0, s32 arg1) {
    Elem8008223C *p;
    u32 owner;
    s32 i;

    owner = (u32)D_80039D18->unk394 & 0x7FFFFFFF;
    p = D_801A60C4;
    for (i = 0x100; i != 0; i--) {
        if (p->unk6 == 0 && p->unk14 == func_80082FC0 && p->unk12 > 0 && (p->unk8 & 0x7FFFFFFF) != owner) {
            func_80050AF0(&p->unk0, &D_800895DC, &D_800895DC, &D_800895DC, arg0, arg1);
        }
        p++;
    }
}

void func_800507B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Sub800507B8 *arg4) {
    arg4->unk0 = (((-arg1 * arg2 - arg0 * arg3) >> 12) * 23) / D_80039D18->unk270;
    arg4->unk2 = (((arg1 * arg3 - arg0 * arg2) >> 12) * 23) / D_80039D18->unk270;
}

void func_80050858(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    Line80050858 *p;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;

    if (!func_8005034C(arg0, arg1, arg2, arg3, 0x1E4, &arg0, &arg1, &arg2, &arg3)) {
        return;
    }
    p = (Line80050858 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Line80050858);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    *(s32 *)&p->r0 = *arg4;
    x0 = arg0;
    y0 = arg1;
    x1 = arg2;
    y1 = arg3;
    p->tag.len = 3;
    p->code = 0x40;
    p->tag.len = 3;
    p->code = 0x40;
    p->unk8 = x0 + 0x11A;
    p->unkA = y0 + 0x50;
    p->unkC = x1 + 0x11A;
    p->unkE = y1 + 0x50;
    p->tag.addr = D_8019D960.unk0[10];
    D_8019D960.unk0[10] = (D_8019D960.unk0[10] & 0xFF000000) | ((u32)p & 0xFFFFFF);
}

void func_80050998(Sub80050998 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    Sub800507B8 pt0;
    Sub800507B8 pt1;
    Sub800507B8 pt2;
    Sub800507B8 pt3;
    s32 x0;
    s32 z0;
    s32 x1;
    s32 z1;
    Obj800732FC *player;

    player = D_80039D18->unk394;
    x0 = player->unk8.unk0 - arg0->unk0;
    x1 = player->unk8.unk0 - arg0->unk8;
    z0 = player->unk8.unk4 - arg0->unk4;
    z1 = player->unk8.unk4 - arg0->unkC;
    func_800507B8(x0, z0, arg2, arg3, &pt0);
    func_800507B8(x1, z0, arg2, arg3, &pt1);
    func_800507B8(x1, z1, arg2, arg3, &pt2);
    func_800507B8(x0, z1, arg2, arg3, &pt3);
    func_80050858(pt0.unk0, pt0.unk2, pt1.unk0, pt1.unk2, arg1);
    func_80050858(pt1.unk0, pt1.unk2, pt2.unk0, pt2.unk2, arg1);
    func_80050858(pt2.unk0, pt2.unk2, pt3.unk0, pt3.unk2, arg1);
    func_80050858(pt3.unk0, pt3.unk2, pt0.unk0, pt0.unk2, arg1);
}

void func_80050AF0(Sub8004F1D4 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 unused[2];
    s32 dx;
    s32 dz;
    s32 dy;
    Line80050AF0 *p;

    dx = D_80039D18->unk394->unk8.unk0 - arg0->unk0;
    if (dx > D_80039D18->unk270 || dx < -D_80039D18->unk270) {
        return;
    }
    dz = D_80039D18->unk394->unk8.unk4 - arg0->unk4;
    if (dz > D_80039D18->unk270 || dz < -D_80039D18->unk270) {
        return;
    }
    if (dx * dx + dz * dz > D_80039D18->unk204) {
        return;
    }
    p = (Line80050AF0 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Line80050AF0);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    dy = D_80039D18->unk394->unk8.unk2 - arg0->unk2;
    func_800507B8(dx, dz, arg4, arg5, (Sub800507B8 *)&p->unk8);
    if (dy >= 0) {
        if (dy > 0x1000) {
            dy = 0x1000;
        }
        LoadAverageCol((u8 *)arg2, (u8 *)arg1, 0x1000 - dy, dy, &p->r0);
        p->unk8 += 0x11A;
        p->unkA += 0x4F;
        p->unkC = p->unk8 - 1;
        p->unkE = p->unkA + 1;
        p->unk10 = p->unk8 + 1;
        p->unk12 = p->unkA + 1;
    } else {
        dy = -dy;
        if (dy > 0x1000) {
            dy = 0x1000;
        }
        LoadAverageCol((u8 *)arg2, (u8 *)arg3, 0x1000 - dy, dy, &p->r0);
        p->unk8 += 0x11A;
        p->unkA += 0x51;
        p->unkC = p->unk8 - 1;
        p->unkE = p->unkA - 1;
        p->unk10 = p->unk8 + 1;
        p->unk12 = p->unkA - 1;
    }
    p->tag.len = 5;
    p->code = 0x48;
    p->unk14 = 0x55555555;
    p->tag.addr = D_8019D960.unk0[10];
    D_8019D960.unk0[10] = (D_8019D960.unk0[10] & 0xFF000000) | ((u32)p & 0xFFFFFF);
}

INCLUDE_RODATA("asm/USA/fdat203/nonmatchings/fdat203", D_8004ADA0);

void func_80050D78(void) {
    u8 buf1[16];
    u8 buf2[16];
    u8 buf3[16];
    union {
        Sub8005218C pts[5];
        u8 str[16];
    } sp50;
    s32 lowAp;

    lowAp = 0;
    if (D_8019B48C.unk6 >= 6) {
        s32 barTop;
        s32 redTop;

        func_80060374(&D_80089628, &D_8008961C, 0, D_80089744, 0xA, 0);
        func_80051E1C(8, 0x1C, 0xA, 0x38, 0, (u8 *)"ENERGY");
        barTop = 0x9D - (D_80039D30->unk1E * 0x9D) / D_80039D30->unk264;
        redTop = 0x9D - (D_80039D30->unk26A * 0x9D) / D_80039D30->unk264;
        if (barTop != 0) {
            func_8005DFF8(8, 0x25, 0xF, barTop + 0x25, &D_8008962C, 0xA, 2);
        }
        if (barTop != 0x9D) {
            if (D_80039D18->unk20 & 1) {
                func_8005DFF8(8, barTop + 0x25, 0xF, 0xC2, &D_80089744[10], 0xA, -1);
            } else {
                if (barTop < redTop) {
                    func_8005DFF8(8, barTop + 0x25, 0xF, redTop + 0x25, &D_80089744[9], 0xA, -1);
                    func_8005DFF8(8, redTop + 0x25, 0xF, 0xC2, &D_80089744[10], 0xA, -1);
                    D_80039D30->unk246 = 0;
                } else {
                    if (D_80039D30->unk248 < barTop) {
                        D_80039D30->unk246 -= barTop - redTop;
                        if (D_80039D30->unk246 <= 0) {
                            func_8004D1D0(0x29, 0x64);
                            D_80039D30->unk246 = (0x9D - redTop) * 2;
                        }
                    }
                    func_8005DFF8(8, barTop + 0x25, 0xF, 0xC2, &D_80089744[10], 0xA, -1);
                }
                D_80039D30->unk248 = barTop;
            }
        }
        func_80060374(&D_8008963C, &D_80089630, 0, (s32 *)&D_80089630.unk8, 4, 2);
    }

    if (D_8019B48C.unk6 >= 0xB) {
        Obj800732FC *player;

        player = D_80039D18->unk394;
        if (player->unk160 * 10 <= player->unk162) {
            lowAp = 1;
        }
        func_80012670(buf1, (u32)(player->unk160 + 3) >> 2, 4);
        func_80051E1C(0x20, 0x16, 0xA, 0xDC, lowAp, buf1);
    }

    if (D_8019B48C.unk6 >= 0x10) {
        if (D_8019B48C.unk8 != 0) {
            s32 total;
            s32 mins;

            func_80051E1C(0xEE, 0x10, 0xA, 0x38, 0, (u8 *)"MISSION TIMER");
            total = (D_8019B48C.unk8 * 100) / 22;
            mins = total / 6000;
            func_80012670(buf2, mins, 2);
            func_80012670(&buf2[3], total - mins * 6000, 4);
            buf2[8] = 0;
            buf2[7] = buf2[6];
            buf2[6] = buf2[5];
            buf2[5] = 0;
            buf2[2] = 'A';
            func_80051E1C(0xE0, 0x18, 0xA, 0xDC, 0, buf2);
            func_80051E1C(0x128, 0x28, 0xA, 0x80, 0, &buf2[6]);
        }
    }

    func_80051E1C(0x28, 0x32, 0xA, 0x38, 0, (u8 *)"ENEMY LIMIT");
    func_80051E1C(
        func_800125D0(buf3, (u32)(D_80039D34->unk394->unk160 + 3) >> 2) * 8 + 0x28,
        0x38, 0xA, 0x80, 0, buf3
    );

    if (D_80039D30->unk24E != 0) {
        if ((D_80039D30->unk24E >> 2) & 3) {
            func_80060374(&D_8008964C, &D_80089640, 0, D_80089744, 0xA, 2);
        }
        D_80039D30->unk24E--;
    }

    if (D_80039D30->unk250 != 0) {
        if ((D_80039D30->unk250 >> 2) & 3) {
            func_80060374(&D_8008965C, &D_80089650, 0, D_80089748, 0xA, 2);
        }
        D_80039D30->unk250--;
    }

    if ((D_80039D30->unk10 & 3) == 1) {
        if (D_80039D30->unk24A >= D_80039D30->unk24C) {
            func_80060374(&D_8008966C, &D_80089660, 0, D_80089748, 0xA, 2);
        }
        D_80039D30->unk24A--;
        if (D_80039D30->unk24A == -1) {
            Obj800732FC *player;
            Obj800781F0 *obj;
            s32 minDist;
            s32 d;

            func_8004D1D0(8, 0x5A);
            player = D_80039D18->unk394;
            obj = D_80039D30;
            minDist = obj->unk236.unk0 - player->unk8.unk0;
            if (minDist < 0) {
                minDist = player->unk8.unk0 - obj->unk236.unk0;
            }
            d = obj->unk236.unk4 - player->unk8.unk4;
            if (d < 0) {
                d = player->unk8.unk4 - obj->unk236.unk4;
            }
            if (d < minDist) {
                minDist = d;
            }
            d = obj->unk236.unk8 - player->unk8.unk0;
            if (d < 0) {
                d = player->unk8.unk0 - obj->unk236.unk8;
            }
            if (d < minDist) {
                minDist = d;
            }
            d = obj->unk236.unkC - player->unk8.unk4;
            if (d < 0) {
                d = player->unk8.unk4 - obj->unk236.unkC;
            }
            if (d < minDist) {
                minDist = d;
            }
            minDist >>= 8;
            if (minDist < 3) {
                minDist = 3;
            }
            obj->unk24A = minDist;
            obj->unk24C = (minDist >> 1) - (minDist >> 3);
        }
    } else {
        D_80039D30->unk24C = 0;
        D_80039D30->unk24A = 0;
    }

    if (lowAp != 0) {
        s32 phase;

        phase = D_801A3DA4 & 7;
        if (phase == 0) {
            func_8004D1D0(9, 0x5A);
        }
        if (phase < 5) {
            func_80060374(&D_8008967C, &D_80089670, 0, D_80089748, 0xA, 2);
        }
    }

    if (D_80039D18->unk20 & 1) {
        s32 phase;

        phase = (D_801A3DA4 + 3) & 7;
        if (phase < 5) {
            func_80060374(&D_8008968C, &D_80089680, 0, D_80089748, 0xA, 2);
            if (phase == 0) {
                func_8004D1D0(0x28, 0x5A);
            }
        }
    }

    if (D_8019B48C.unk6 >= 0x15) {
        s32 s;
        s32 c;

        s = rsin(D_80039D18->unk394->unk10.unk2);
        c = rcos(D_80039D18->unk394->unk10.unk2);
        if (D_80039D18->unk270 != 0) {
            s32 r;

            r = 0x13880 / D_80039D18->unk270;
            sp50.pts[0].unk0 = 0x11A - r;
            sp50.pts[0].unk2 = 0x4F - r;
            sp50.pts[1].unk0 = r + 0x11B;
            sp50.pts[1].unk2 = 0x4F - r;
            sp50.pts[2].unk0 = r + 0x11B;
            sp50.pts[2].unk2 = r + 0x4F;
            sp50.pts[3].unk0 = 0x11A - r;
            sp50.pts[3].unk2 = r + 0x4F;
            sp50.pts[4] = sp50.pts[0];
            func_800608C4(sp50.pts, &D_800896A4, 4, 3, 0);
            func_80060374(&D_80089690, &D_800895E0[D_80039D18->unk279], 0, &D_80089694, 0xF, 2);
            func_80050AF0(&D_80039D34->unk394->unk8, &D_80089698, &D_8008969C, &D_800896A0, s, c);
            if (D_80039D18->unk277 & 1) {
                func_800506A4(s, c);
            }
            if (D_80039D30->unk10 & 1) {
                func_80050998(&D_80039D30->unk226, &D_800896A8, s, c);
                func_80050998(&D_80039D30->unk236, &D_800896AC, s, c);
            }
        } else {
            func_80060374(&D_80089690, &D_80089610, 0, &D_80089694, 0xF, 2);
            if (D_80039D30->unk10 & 1) {
                D_80039D18->unk270 = 0x1388;
                func_80050998(&D_80039D30->unk226, &D_800896B0, s, c);
                func_80050998(&D_80039D30->unk236, &D_800896B4, s, c);
                D_80039D18->unk270 = 0;
            }
        }
    }

    if (D_8019B48C.unk6 >= 0x1A) {
        if (D_80039D18->unk2D8 != 0) {
            Elem8007CB08 *wp;
            s32 color;
            s32 len;
            s32 y;
            s32 count;
            s32 idx;

            wp = &D_80039D18->unk2DA[D_80039D18->unk19];
            color = (wp->unk10 == 0) ? 1 : 8;
            func_80051E1C(0xD6, 0x70, 0xA, 0x80, color, wp->unk2A);
            len = func_800125D0(sp50.str, wp->unk10);
            y = 0x82;
            sp50.str[len] = '/';
            sp50.str[len + 1] = 0;
            func_80051E1C((4 - len) * 6 + 0x100, 0x78, 0xA, 0x80, color, sp50.str);
            len = func_800125D0(sp50.str, wp->unkE);
            func_80051E1C((4 - len) * 6 + 0x11E, 0x78, 0xA, 0x80, color, sp50.str);
            wp++;
            idx = D_80039D18->unk19 + 1;
            count = D_80039D18->unk2D8;
            while (--count > 0) {
                if (idx >= D_80039D18->unk2D8) {
                    wp = D_80039D18->unk2DA;
                    idx = 0;
                }
                color = (wp->unk10 == 0);
                func_80051E1C(0xE2, y, 0xA, 0x38, color, wp->unk2A);
                len = func_800125D0(sp50.str, wp->unk10);
                func_80051E1C(0x136 - len * 4, y, 0xA, 0x38, color, sp50.str);
                wp++;
                idx++;
                y += 8;
            }
        }
    }

    if (D_8019B48C.unk6 >= 0x1F) {
        s32 u;
        u8 *p;

        func_8005DFF8(0x60, 0x10, 0xE0, 0x1E, &D_800896B8, 0xA, 2);
        D_8008C840 = func_800132CC(D_8008C840, D_80039D18->unk394->unk10.unk2, 0x20);
        p = &D_800896C0;
        u = ((0x400 - D_8008C840) & 0xFFF) >> 4;
        *p = u;
        if (u <= 0x80) {
            D_800896C2 = 0x7F;
            func_80060374(&D_800896C8, (Elem8008AA58 *)(p - 4), 0, D_80089744, 0xA, 0);
        } else {
            D_800896C2 = ~u;
            func_80060374(&D_800896C8, (Elem8008AA58 *)(p - 4), 0, D_80089744, 0xA, 0);
            *p = 0;
            D_800896CC.unk0 = D_800896C2 + 0x60;
            D_800896C2 = u & 0x7F;
            func_80060374(&D_800896CC, (Elem8008AA58 *)(p - 4), 0, D_80089744, 0xA, 0);
        }
    } else {
        D_8008C840 = D_80039D18->unk394->unk10.unk2;
    }
}

void func_80051B84(void) {
    if (D_8019B48C.unk0 & 0x300) {
        func_8005DFF8(0, 0, 0x13F, 0xEF, &D_800896D0, 0xA, 2);
        switch (D_8019B48C.unk0 & 0x300U) {
            case 0x100:
                func_80051E1C(0x7C, 0x6E, 0xA, 0x38, 4, (u8 *)"REMOTE:ERROR:FRAME");
                break;
            case 0x200:
                func_80051E1C(0x7E, 0x78, 0xA, 0x38, 8, (u8 *)"REMOTE:ERROR:RAND");
                break;
            case 0x300:
                func_80051E1C(0x80, 0x82, 0xA, 0x38, 0xF, (u8 *)"LINK CABLE ERROR");
                break;
        }
    }
    if (!(D_8019B48C.unk0 & 0x40)) {
        switch (D_80039D30->unk10 & 0x30) {
            case 0x30:
                func_80060374(&D_800896E0, &D_800896D4, 0, &D_80089758, 9, 2);
                break;
            case 0x10:
                func_80060374(&D_800896E4, &D_800896E8, 0, &D_80089758, 9, 2);
                break;
            case 0x20:
                func_80060374(&D_800896F4, &D_800896F8, 0, &D_8008975C, 9, 2);
                break;
        }
    }
    if (D_8019B48C.unk0 & 0x1000) {
        if (D_8019B48C.unk6 < 0x17) {
            func_80060374(&D_80089710, &D_80089704, 0, &D_80089758, 9, 2);
        } else {
            func_80060374(&D_80089720, &D_80089714, 0, &D_80089758, 9, 2);
        }
    } else if (D_8019B48C.unk0 & 0x40) {
        func_80060374(&D_80089730, &D_80089724, 0, &D_80089758, 9, 2);
    } else if (D_8019B48C.unk0 & 0x80) {
        func_80060374(&D_80089740, &D_80089734, 0, &D_80089758, 9, 2);
    }
}

s32 func_80051E1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5) {
    Gt48005EDFC *p;
    Elem8008AA58 *spr;
    s32 *color;
    s32 total;
    u8 c;
    s32 idx;

    total = 0;
    color = &D_80089744[arg4];
    while ((c = *arg5++) != 0) {
        if (c == '\\') {
            c = *arg5++;
            if (c >= '0' && c <= '9') {
                color = &D_80089744[c - '0'];
            }
        } else if (c >= '!' && c <= 0x7F) {
            idx = D_80089764[c];
            if (idx != -1) {
                p = (Gt48005EDFC *)D_8019D95C[0]->unk8;
                D_8019D95C[0]->unk8 += sizeof(Gt48005EDFC);
                if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
                    break;
                }
                idx += arg3;
                spr = &D_8008AA58[idx];
                p->unk4.w = *color;
                p->unkE = spr->unk0;
                p->unk16 = spr->unk2;
                p->unk8.h.x = arg0;
                p->unk8.h.y = arg1;
                p->unk10.h.x = arg0 + spr->unk6;
                p->unk10.h.y = arg1;
                p->unk18.h.x = arg0;
                p->unk18.h.y = arg1 + spr->unk7;
                p->unk20.h.x = arg0 + spr->unk6;
                p->unk20.h.y = arg1 + spr->unk7;
                p->unkC = spr->unk4;
                p->unkD = spr->unk5;
                p->unk14 = spr->unk4 + spr->unk6;
                p->unk15 = spr->unk5;
                p->unk1C = spr->unk4;
                p->unk1D = spr->unk5 + spr->unk7;
                p->unk24 = spr->unk4 + spr->unk6;
                p->unk25 = spr->unk5 + spr->unk7;
                p->tag.len = 9;
                p->unk4.c.code = 0x2C;
                p->tag.addr = D_8019D960.unk0[arg2];
                D_8019D960.unk0[arg2] = (D_8019D960.unk0[arg2] & 0xFF000000) | ((u32)p & 0xFFFFFF);
                arg0 += spr->unk6 + 1;
                total += spr->unk6 + 1;
            }
        } else if (c == ' ') {
            arg0 += D_8008AA58[arg3 + 10].unk6 + 1;
            total += D_8008AA58[arg3 + 10].unk6 + 1;
        }
    }
    return total;
}

void func_800520B8(s32 arg0, s32 arg1, s32 arg2, Elem800529A8 *arg3) {
    Sub8005218C pt;
    s32 i;

    for (i = arg2 - 1; i != -1; i--) {
        pt.unk0 = arg3->unk4 + arg0;
        pt.unk2 = arg3->unk6 + arg1;
        func_80060374(&pt, &D_8008AA58[arg3->unk0], arg3->unk2, &D_80089744[arg3->unk8], 0x10, 2);
        arg3++;
    }
}

void func_8005218C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, ...) {
    Sub8005218C pts[16];
    Sub8005218C *pt;
    s32 *p;
    s32 *tbl;
    s32 i;

    tbl = &D_80089744[arg0];
    p = &arg3;
    pt = pts;
    for (i = arg3; i != -1; i--) {
        pt->unk0 = arg1 + *++p;
        pt->unk2 = arg2 + *++p;
        pt++;
    }
    func_800608C4(pts, tbl, arg3, 0x10, 1);
}

void func_80052218(Sub8004DE88 *arg0, Sub8005218C *arg1) {
    gte_ldv0(arg0);
    gte_rtps();
    gte_stsxy(arg1);
}

void func_80052238(Elem8007CB08 *arg0, Elem8007A590 *arg1) {
    Sub8004DE88 rot;
    Sub8004DE88 pos;
    Sub8004DE88 pts3d[8];
    Sub8005218C pts2d[9];
    Obj80013A88 mtx;
    Sub8004DE88 dir;
    Sub8004DE88 ang;
    Obj800732FC *player;
    s32 x;
    s32 y;
    s32 i;

    player = D_80039D18->unk394;
    if (arg0->unkC == 0) {
        return;
    }
    pos.unk0 = player->unk8.unk0 - D_8019D960.unk72A4.unk14;
    pos.unk2 = player->unk8.unk2 - D_8019D960.unk72A4.unk18;
    pos.unk4 = player->unk8.unk4 - D_8019D960.unk72A4.unk1C;
    ApplyMatrix(&D_8019D960.unk72A4, &pos, &mtx.unk14);
    rot.unk2 = -player->unk10.unk2;
    rot.unk0 = -D_80039D18->unk220;
    rot.unk4 = 0;
    RotMatrixYXZ(&rot, &mtx);
    MulMatrix2(&D_8019D960.unk72A4, &mtx);
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);
    if (arg0->unkC & 1) {
        x = rsin(arg0->unk1E) << 2;
        y = rsin(arg0->unk1C) << 2;
        pts3d[0].unk0 = pts3d[5].unk0 = -x + 0x200;
        pts3d[1].unk0 = pts3d[4].unk0 = x - 0x200;
        pts3d[3].unk0 = x;
        pts3d[2].unk0 = x;
        pts3d[6].unk0 = pts3d[7].unk0 = -x;
        pts3d[0].unk2 = pts3d[1].unk2 = -y;
        pts3d[2].unk2 = pts3d[7].unk2 = -y + 0x200;
        pts3d[3].unk2 = pts3d[6].unk2 = y - 0x200;
        pts3d[5].unk2 = y;
        pts3d[4].unk2 = y;
        pts3d[0].unk4 = pts3d[1].unk4 = pts3d[2].unk4 = pts3d[3].unk4 =
        pts3d[4].unk4 = pts3d[5].unk4 = pts3d[6].unk4 = pts3d[7].unk4 = 0x4000;
        func_80052218(&pts3d[0], &pts2d[0]);
        func_80052218(&pts3d[1], &pts2d[1]);
        func_80052218(&pts3d[2], &pts2d[2]);
        func_80052218(&pts3d[3], &pts2d[3]);
        func_80052218(&pts3d[4], &pts2d[4]);
        func_80052218(&pts3d[5], &pts2d[5]);
        func_80052218(&pts3d[6], &pts2d[6]);
        func_80052218(&pts3d[7], &pts2d[7]);
        pts2d[8] = pts2d[0];
        func_800608C4(pts2d, &D_80089744[10], 8, 0x10, -1);
    }
    if ((arg0->unkC & 2) && arg1 != NULL) {
        i = (D_8019476C & 3) + 1;
        if (arg1->unk0 != 0) {
            rot.unk2 = -player->unk10.unk2;
            rot.unk0 = 0;
            RotMatrixYXZ(&rot, &mtx);
            MulMatrix2(&D_8019D960.unk72A4, &mtx);
            SetRotMatrix(&mtx);
            ang.unk2 = ((Elem8007BBC4 *)arg1)->unk1A;
            ang.unk0 = -((Elem8007BBC4 *)arg1)->unk18 - D_80039D18->unk220;
            func_80014774(&ang, &dir);
        } else {
            dir.unk0 = dir.unk2 = 0;
            dir.unk4 = 0x1000;
        }
        pts3d[0].unk0 = pts3d[1].unk0 = (dir.unk0 * i) >> 2;
        pts3d[0].unk2 = pts3d[1].unk2 = (dir.unk2 * i) >> 2;
        pts3d[0].unk4 = pts3d[1].unk4 = ((dir.unk4 * i) >> 2) + 0x400;
        dir.unk0 >>= 1;
        dir.unk2 >>= 1;
        dir.unk4 >>= 1;
        pts3d[0].unk0 -= 0x96;
        pts3d[1].unk0 += 0x96;
        for (i = 0; i < 3; i++) {
            func_80052218(&pts3d[0], &pts2d[0]);
            func_80052218(&pts3d[1], &pts2d[1]);
            func_800608C4(pts2d, &D_80089744[12], 1, 0x10, 1);
            pts3d[0].unk0 += dir.unk0;
            pts3d[0].unk2 += dir.unk2;
            pts3d[0].unk4 += dir.unk4;
            pts3d[1].unk0 += dir.unk0;
            pts3d[1].unk2 += dir.unk2;
            pts3d[1].unk4 += dir.unk4;
        }
        while (--i != 0) {
        }
    }
}

void func_8005267C(s32 arg0, s32 arg1, s16 arg2) {
    D_80089834[-8].unk8 = D_80089834[-7].unk8 = D_80089834[-6].unk8 = D_80089834[-5].unk8 = arg2;
    func_800520B8(arg0, arg1, 4, &D_80089834[-8]);
}

void func_800526C4(Obj800526C4 *arg0) {
    s32 vec[4];
    s32 flag;
    s32 x;
    s32 y;
    s32 d;

    if (arg0->unk0 == 0) {
        return;
    }
    RotTrans((Sub8004DE88 *)&arg0->unk10, vec, &flag);
    if (vec[2] <= 0) {
        return;
    }
    x = (vec[0] * 320) / vec[2];
    y = (vec[1] * 320) / vec[2];
    d = (x - arg0->unkC) >> 2;
    if (d == 0) {
        arg0->unkC = x;
    } else {
        arg0->unkC += d;
        x = arg0->unkC;
    }
    d = (y - arg0->unkE) >> 2;
    if (d == 0) {
        arg0->unkE = y;
    } else {
        arg0->unkE += d;
        y = arg0->unkE;
    }
    if (x >= -0xBC && x <= 0xBC && y >= -0x86 && y <= 0x86) {
        x += 0xA0;
        y += 0x78;
        if (arg0->unk16 & 8) {
            func_8005267C(x, y, 0xC);
            func_80051E1C(x + 0xE, y - 0xF, 0x10, 0x38, 0, D_8004AE08);
            func_8005218C(0xE, x, y, 2, 8, -6, 0xE, -0xA, 0x1E, -0xA);
        } else {
            u8 buf[16];
            s32 len;
            s32 w;

            func_8005267C(x, y, 0xB);
            func_800125D0(buf, arg0->unk4);
            w = func_80051E1C(x + 0xF, y - 0xF, 0x10, 0x38, 0, buf);
            func_8005218C(0xD, x, y, 2, 8, -6, 0xE, -0xA, w + 0xE, -0xA);
            if (arg0->unk16 & 4) {
                len = func_800125D0(buf, arg0->unk26) * 4 + 0xD;
                w = func_80051E1C(x - len, y + 5, 0x10, 0x38, 0, buf);
                func_8005218C(0xD, x, y, 2, -8, 6, -0xE, 0xA, -0xE - w, 0xA);
            }
        }
    }
}

void func_80052960(s32 arg0, s32 arg1, s16 arg2) {
    D_80089834[-4].unk8 = D_80089834[-3].unk8 = D_80089834[-2].unk8 = D_80089834[-1].unk8 = arg2;
    func_800520B8(arg0, arg1, 4, &D_80089834[-4]);
}

void func_800529A8(s32 arg0, s32 arg1, s32 arg2) {
    func_800520B8(arg0, arg1, arg2 * 2, D_80089834);
}

void func_800529D0(Obj800526C4 *arg0) {
    s32 vec[4];
    s32 flag;
    s32 x;
    s32 y;
    s32 d;

    if (arg0->unk0 == 0) {
        return;
    }
    RotTrans((Sub8004DE88 *)&arg0->unk10, vec, &flag);
    if (vec[2] <= 0) {
        return;
    }
    x = (vec[0] * 320) / vec[2];
    y = (vec[1] * 320) / vec[2];
    d = (x - arg0->unkC) >> 2;
    if (d == 0) {
        arg0->unkC = x;
    } else {
        arg0->unkC += d;
        x = arg0->unkC;
    }
    d = (y - arg0->unkE) >> 2;
    if (d == 0) {
        arg0->unkE = y;
    } else {
        arg0->unkE += d;
        y = arg0->unkE;
    }
    if (x >= -0xBC && x <= 0xBC && y >= -0x86 && y <= 0x86) {
        x += 0xA0;
        y += 0x78;
        if (arg0->unk16 & 8) {
            func_80052960(x, y, 0xC);
            func_80051E1C(x + 0x16, y + 7, 0x10, 0x38, 0, D_8004AE08);
            func_8005218C(0xE, x, y, 2, 0x10, 4, 0x16, 0xC, 0x26, 0xC);
            func_800529A8(x, y, arg0->unk26);
        } else {
            u8 buf[16];
            s32 w;

            func_80052960(x, y, 0xB);
            func_800125D0(buf, arg0->unk4);
            w = func_80051E1C(x + 0x17, y + 7, 0x10, 0x38, 0, buf);
            func_8005218C(0xD, x, y, 2, 0x10, 4, 0x16, 0xC, w + 0x16, 0xC);
        }
    }
}

void func_80052BF4(s32 *arg0) {
    Sub8004DE88 unused;
    s32 vec[4];
    s32 flag;
    s32 x;
    s32 y;

    if (*arg0 == 0 || D_80039D18->unk2E == 0) {
        return;
    }
    RotTrans(&D_80039D18->unk30, vec, &flag);
    if (vec[2] <= 0) {
        return;
    }
    x = (vec[0] * 320) / vec[2];
    y = (vec[1] * 320) / vec[2];
    if (x >= -0xA8 && x <= 0xA8 && y >= -0x80 && y <= 0x80) {
        Sub8005218C pt;

        pt.unk0 = x + 0x98;
        pt.unk2 = y + 0x70;
        func_80060374(&pt, D_8008ACEC, 0, D_80089748, 0x10, 2);
    }
}

void func_80052CE0(s32 arg0, s32 arg1, s16 arg2) {
    D_80089834[12].unk8 = D_80089834[13].unk8 = arg2;
    func_800520B8(arg0, arg1, 2, &D_80089834[12]);
}

void func_80052D18(Elem8007A590 *arg0) {
    Obj800526C4 *obj;
    s32 vec[4];
    s32 flag;
    s32 x;
    s32 y;
    s32 d;

    obj = (Obj800526C4 *)arg0;
    if (obj->unk0 == 0) {
        return;
    }
    RotTrans((Sub8004DE88 *)&obj->unk10, vec, &flag);
    if (vec[2] <= 0) {
        return;
    }
    x = (vec[0] * 320) / vec[2];
    y = (vec[1] * 320) / vec[2];
    d = (x - obj->unkC) >> 2;
    if (d == 0) {
        obj->unkC = x;
    } else {
        obj->unkC += d;
        x = obj->unkC;
    }
    d = (y - obj->unkE) >> 2;
    if (d == 0) {
        obj->unkE = y;
    } else {
        obj->unkE += d;
        y = obj->unkE;
    }
    if (x >= -0xB5 && x <= 0xB5 && y >= -0x88 && y <= 0x88) {
        x += 0xA0;
        y += 0x78;
        if (obj->unk16 & 8) {
            func_80052CE0(x, y, 0xC);
            func_80051E1C(x - 8, y - 0x12, 0x10, 0x38, 0, D_8004AE08);
            func_8005218C(0xE, x, y, 1, -8, -0xD, 8, -0xD);
            func_8005218C(0xE, x, y, 1, 0, -0xA, 0, -0xC);
        } else {
            u8 buf[16];
            s32 w;
            s32 len;

            func_80052CE0(x, y, 0xB);
            w = (func_800125D0(buf, obj->unk4) * 4) >> 1;
            len = w - 1;
            func_80051E1C(x - len, y - 0x12, 0x10, 0x38, 0, buf);
            func_8005218C(0xD, x, y, 1, -w, -0xD, w, -0xD);
            func_8005218C(0xD, x, y, 1, 0, -0xA, 0, -0xC);
            if (obj->unk16 & 4) {
                s32 len2;

                w = (func_800125D0(buf, obj->unk26) * 4) >> 1;
                len2 = w - 1;
                func_80051E1C(x - len2, y + 0xE, 0x10, 0x38, 0, buf);
                func_8005218C(0xD, x, y, 1, -w, 0xD, w, 0xD);
                func_8005218C(0xD, x, y, 1, 0, 0xA, 0, 0xC);
            }
        }
    }
}

s32 func_80053008(Sub80053304 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 x;
    u16 y;
    s32 ret;

    x = arg1;
    y = arg2;
    D_8019D96C[arg3] = arg0;
    ret = func_80015D80(x, y);
    func_800165E4(x, y, arg0);
    func_80056ED4((Obj80053908 *)((u8 *)arg0 + arg0->unk8));
    return ret;
}

void func_80053084(s32 arg0, s32 arg1) {
    Blk80055A24 *blk1;
    Blk80055A24 *blk0;
    Elem80055A24 *e1;
    Elem80055A24 *e1_hdr;
    Elem80055A24 *dst;
    s32 i;
    s32 j;
    s32 base;

    blk1 = (Blk80055A24 *)((u8 *)D_8019D96C[arg1] + D_8019D96C[arg1]->unk8);
    i = (u32)blk1->unk8 / (u32)blk1->unk0;
    blk0 = (Blk80055A24 *)((u8 *)D_8019D96C[arg0] + D_8019D96C[arg0]->unk8);
    base = 0;
    e1 = blk1->unkC;
    for (i--; i != -1; i--) {
        j = blk1->unk0;
        e1_hdr = blk1->unkC;
        for (j--; j != -1; j--) {
            dst = &blk0->unkC[e1_hdr++->unk16] + base;
            func_800154D8((u8 *)dst, (u8 *)e1, 7);
            e1->unkE |= 0x2000;
            dst->unkE |= 0x8000;
            dst->unk16 = arg1;
            e1++;
        }
        base += blk0->unk0;
    }
}

s32 func_800531F8(Sub80053304 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 ret;

    ret = func_80053008(arg0, arg1, arg2, arg4);
    func_80053084(arg3, arg4);
    return ret;
}

void func_80053244(u16 arg0, Sub80053304 *arg1) {
    Obj80053908 *obj;
    u16 count;
    u32 size;

    count = arg1->unk0;
    arg1 = (Sub80053304 *)((u8 *)arg1 + 4);
    while (count-- != 0) {
        size = arg1->unk0;
        if (size >= 5) {
            D_8019D960.unkC[arg0] = arg1;
            obj = (Obj80053908 *)((u8 *)arg1 + arg1->unk8);
            D_8019D960.unk8 = (Lod800584F4 *)obj;
            func_80056ED4(obj);
        }
        arg1 = (Sub80053304 *)((u8 *)arg1 + size);
        arg0++;
    }
}

void func_80053304(u16 arg0, Sub80053304 *arg1) {
    D_8019D96C[arg0] = arg1;
    arg1 = (Sub80053304 *)((u8 *)arg1 + arg1->unk8);
    D_8019D968 = (s32)arg1;
    func_80056ED4(arg1);
}

void func_8005334C(u16 *arg0, Elem80054008 *arg1) {
    s32 i;
    s32 cmd;
    s32 idx;
    s32 sub;
    s32 val;
    Elem80054008 *p;

    i = *arg0++;
    for (i--; i != -1; i--) {
        cmd = *arg0++;
        idx = cmd >> 8;
        sub = (cmd >> 4) & 0xF;
        cmd &= 0xF;
        p = &arg1[idx];
        switch (cmd) {
            case 2:
                p->unk12 = *arg0++;
                break;
            case 3:
                val = *arg0++;
                if (val != 0xFFFF) {
                    p->unk48 = &arg1[val];
                }
                break;
            case 8:
                switch (sub) {
                    case 0:
                        p->unk12 = -2;
                        p->unk48 = NULL;
                        p->unk26 &= ~3;
                        break;
                    case 1:
                        p->unk12 = -1;
                        p->unk26 = 0;
                        break;
                }
                break;
        }
    }
}

u16 *func_80053450(u16 *arg0, Elem80054008 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;
    s32 cmd;
    s32 flag;
    Elem80054008 *p;

    for (; arg2 <= arg3; arg2++) {
        i = *arg0++;
        for (i--; i != -1; i--) {
            cmd = *arg0++;
            p = &arg1[cmd >> 8];
            if (cmd & 1) {
                if ((p->unk26 & arg4) == 0) {
                    flag = cmd & 0xC;
                    if (flag) {
                        if (flag == 4) {
                            p->unk6[0] += *arg0++;
                            p->unk6[1] += *arg0++;
                            p->unk6[2] += *arg0++;
                        } else if (flag == 8) {
                            p->unk6[0] += ((s8 *)arg0)[0];
                            p->unk6[1] += ((s8 *)arg0)[1];
                            p->unk6[2] += ((s8 *)arg0)[2];
                            arg0 += 2;
                        }
                        p->unk26 |= 1;
                    }
                    flag = cmd & 0x30;
                    if (flag) {
                        if (flag == 0x10) {
                            p->unkC[0] = (p->unkC[0] * *arg0++) >> 12;
                            p->unkC[1] = (p->unkC[1] * *arg0++) >> 12;
                            p->unkC[2] = (p->unkC[2] * *arg0++) >> 12;
                        } else if (flag == 0x20) {
                            p->unkC[0] = (p->unkC[0] * ((s8 *)arg0)[0]) >> 12;
                            p->unkC[1] = (p->unkC[1] * ((s8 *)arg0)[1]) >> 12;
                            p->unkC[2] = (p->unkC[2] * ((s8 *)arg0)[2]) >> 12;
                            arg0 += 2;
                        }
                        p->unk26 |= 1;
                    }
                    flag = cmd & 0xC0;
                    if (flag) {
                        if (flag == 0x40) {
                            p->unk0[0] += *arg0++;
                            p->unk0[1] += *arg0++;
                            p->unk0[2] += *arg0++;
                        } else if (flag == 0x80) {
                            p->unk0[0] += ((s8 *)arg0)[0];
                            p->unk0[1] += ((s8 *)arg0)[1];
                            p->unk0[2] += ((s8 *)arg0)[2];
                            arg0 += 2;
                        }
                    }
                    continue;
                }
            } else {
                if ((p->unk26 & arg4) == 0) {
                    flag = cmd & 0xC;
                    if (flag) {
                        if (flag == 4) {
                            p->unk6[0] = *arg0++;
                            p->unk6[1] = *arg0++;
                            p->unk6[2] = *arg0++;
                        } else if (flag == 8) {
                            p->unk6[0] = ((s8 *)arg0)[0];
                            p->unk6[1] = ((s8 *)arg0)[1];
                            p->unk6[2] = ((s8 *)arg0)[2];
                            arg0 += 2;
                        } else if (flag == 0xC) {
                            p->unk6[0] = p->unk6[1] = p->unk6[2] = 0;
                        }
                        p->unk26 |= 1;
                    }
                    flag = cmd & 0x30;
                    if (flag) {
                        if (flag == 0x10) {
                            p->unkC[0] = *arg0++;
                            p->unkC[1] = *arg0++;
                            p->unkC[2] = *arg0++;
                        } else if (flag == 0x20) {
                            p->unkC[0] = ((s8 *)arg0)[0];
                            p->unkC[1] = ((s8 *)arg0)[1];
                            p->unkC[2] = ((s8 *)arg0)[2];
                            arg0 += 2;
                        } else if (flag == 0x30) {
                            p->unkC[0] = p->unkC[1] = p->unkC[2] = 0x1000;
                        }
                        p->unk26 |= 1;
                    }
                    flag = cmd & 0xC0;
                    if (flag) {
                        if (flag == 0x40) {
                            p->unk0[0] = *arg0++;
                            p->unk0[1] = *arg0++;
                            p->unk0[2] = *arg0++;
                        } else if (flag == 0x80) {
                            p->unk0[0] = ((s8 *)arg0)[0];
                            p->unk0[1] = ((s8 *)arg0)[1];
                            p->unk0[2] = ((s8 *)arg0)[2];
                            arg0 += 2;
                        } else if (flag == 0xC0) {
                            p->unk0[0] = p->unk0[1] = p->unk0[2] = 0;
                        }
                    }
                    continue;
                }
            }
            flag = cmd & 0xC;
            if (flag) {
                if (flag == 4) {
                    arg0 += 3;
                } else if (flag == 8) {
                    arg0 += 2;
                }
            }
            flag = cmd & 0x30;
            if (flag) {
                if (flag == 0x10) {
                    arg0 += 3;
                } else if (flag == 0x20) {
                    arg0 += 2;
                }
            }
            flag = cmd & 0xC0;
            if (flag) {
                if (flag == 0x40) {
                    arg0 += 3;
                } else if (flag == 0x80) {
                    arg0 += 2;
                }
            }
        }
    }
    return arg0;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800539A8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80053DEC);

void func_80054008(Elem80054008 *arg0, s32 arg1) {
    s32 unused[2];
    Elem80054008 *p;
    s32 i;

    p = arg0;
    i = arg1 - 1;
    if (arg1 != 0) {
        do {
            func_80053DEC(p);
            i--;
            p++;
        } while (i != -1);
    }
}

void func_8005405C(u16 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 count;
    s32 sum;
    s32 i;
    s32 step;

    arg0++;
    count = (s16)*arg0++;
    sum = 0;
    for (i = 0; i < count; i++) {
        step = (s16)*arg0++;
        sum += step;
        if (arg1 < sum) {
            *arg2 = i - 1;
            *arg3 = (((arg1 - (sum - step)) << 12) + 0x800) / step;
            return;
        }
    }
    *arg2 = 0;
    *arg3 = 0;
}

s32 func_800540DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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

Obj800558A8 *func_8005414C(Obj800558A8 **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5,
                           s32 arg6, Sub8004DE88 *arg7) {
    Sub8004DE88 sv;
    s32 frame;
    s32 frac;
    s32 frame2;
    s32 frac2;
    Obj800558A8 *obj;
    Sub80053304 *model;
    Elem80054008 *p;
    Elem80054008 *pf;
    Elem80054008 *r;
    Elem8005414C *anim;
    Elem8005414C *e;
    Copy8005414C *c;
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
    model = D_8019D96C[arg1];
    if (obj == NULL) {
        obj = func_800553CC();
        if (obj == NULL) {
            return NULL;
        }
    init:
        obj->unk2 = arg1;
        obj->unk24 = arg0;
        while ((r = obj->unk20 = func_8001606C(&D_8009D190, model->unk5 * sizeof(Elem80054008), &obj->unk20, 0)) == NULL) {
            func_800552F0();
        }
        p = r;
        func_80015538(p, 0, model->unk5 * (sizeof(Elem80054008) / 4));
        {
            s32 i;

            i = model->unk5;
            while (--i != -1) {
                p->unk26 = 0;
                p++;
            }
        }
        func_8005334C((u16 *)((u8 *)model + model->unkC), obj->unk20);
        *arg0 = obj;
        if (arg7->unk6 != -1) {
            anim = (Elem8005414C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[arg7->unk6]);
            sv = *arg7;
            e = anim + 1;
            n = anim->unk0;
            sv.unk0 = func_800540DC(anim->unk2[0], anim->unk8[0], anim->unkE[0], arg7->unk0);
            sv.unk2 = func_800540DC(anim->unk2[1], anim->unk8[1], anim->unkE[1], arg7->unk2);
            sv.unk4 = func_800540DC(anim->unk2[2], anim->unk8[2], anim->unkE[2], arg7->unk4);
            while (--n != -1) {
                Elem80054008 *pt;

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
        func_800552A4(obj);
        obj->unk4 = 0xFF;
        changed = 1;
        goto init;
    } else {
        if (obj->unkE != arg7->unk6) {
            if (obj->unkE != -1) {
                Elem8005414C *rec;

                rec = (Elem8005414C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[obj->unkE]);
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
                Elem8005414C *rec;

                rec = (Elem8005414C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[arg7->unk6]);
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
                Elem80054008 *pt;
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
                Elem80054008 *pt;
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
                Elem80054008 *pt;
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
    func_8005405C(q, arg3, &frame, &frac);
    q += (s16)q[1] + 2;
    if (changed || obj->unk4 != arg2 || frame < obj->unk6 || obj->unk1C != model) {
        Elem80054008 *pt;
        s32 i;

        pt = obj->unk20;
        i = model->unk5;
        while (--i != -1) {
            pt->unk26 &= ~3;
            pt++;
        }
        obj->unk14 = q;
        obj->unk14 = func_80053450(obj->unk14, obj->unk20, 0, frame, 8);
    } else if (obj->unk6 < frame) {
        obj->unk14 = func_80053450(obj->unk14, obj->unk20, obj->unk6 + 1, frame, 8);
    }
    obj->unk4 = arg2;
    obj->unk6 = frame;
    obj->unk8 = frac;
    if (obj->unk10 != 0xFF) {
        q = (u16 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk18))[obj->unk10]);
        q += *q + 1;
        func_8005405C(q, arg6, &frame2, &frac2);
        q += q[1] + 2;
        if (changed2 || frame2 < obj->unk12 || obj->unk1C != model) {
            obj->unk18 = q;
            obj->unk18 = func_80053450(obj->unk18, obj->unk20, 0, frame2, 0);
        } else if (obj->unk12 < frame2) {
            obj->unk18 = func_80053450(obj->unk18, obj->unk20, obj->unk12 + 1, frame2, 0);
        }
        obj->unk12 = frame2;
    }
    c = (Copy8005414C *)obj->unk20;
    k = model->unk5;
    while (--k != -1) {
        c->unk4C[0] = c->unk0[0];
        c->unk4C[1] = c->unk0[1];
        c->unk4C[2] = c->unk0[2];
        c->unk4C[3] = c->unk0[3];
        c->unk5C = c->unk10;
        c++;
    }
    func_800539A8(obj->unk14, obj->unk20, frac, 8);
    if (obj->unkE != -1) {
        anim = (Elem8005414C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[obj->unkE]);
        sv = *arg7;
        e = anim + 1;
        n = anim->unk0;
        if (obj->unk20[e->unk0].unk48 != NULL) {
            Sub8004DE88 ofs;

            func_800144FC(obj->unk20[e->unk0].unk48->unk28, &ofs.unk0);
            sv.unk0 = func_800540DC(anim->unk2[0], anim->unk8[0] + ofs.unk0, anim->unkE[0] + ofs.unk0, arg7->unk0);
            sv.unk2 = func_800540DC(anim->unk2[1], anim->unk8[1] + ofs.unk2, anim->unkE[1] + ofs.unk2, arg7->unk2);
            sv.unk4 = func_800540DC(anim->unk2[2], anim->unk8[2] + ofs.unk4, anim->unkE[2] + ofs.unk4, arg7->unk4);
        } else {
            sv.unk0 = func_800540DC(anim->unk2[0], anim->unk8[0], anim->unkE[0], arg7->unk0);
            sv.unk2 = func_800540DC(anim->unk2[1], anim->unk8[1], anim->unkE[1], arg7->unk2);
            sv.unk4 = func_800540DC(anim->unk2[2], anim->unk8[2], anim->unkE[2], arg7->unk4);
        }
        obj->unk20[e->unk0].unk26 |= 0x20;
        while (--n != -1) {
            Elem80054008 *pt;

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
        func_800539A8(obj->unk18, obj->unk20, frac2, 0);
    }
    if (obj->unkC != 0) {
        obj->unkA -= obj->unkC;
        if (obj->unkA <= 0) {
            Elem80054008 *pt;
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
            Elem80054008 *pt;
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
    func_80054008(obj->unk20, model->unk5);
    obj->unk0 = 2;
    obj->unk1C = model;
    return obj;
}

void func_80055238(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_8019DF80;
    i = 2;
    do {
        p->unk0 = 0;
        p->unk20 = NULL;
        p++;
    } while (--i != 0);
}

void func_80055268(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_8019DF80;
    i = 2;
    do {
        if (p->unk0 != 0) {
            p->unk0 = 1;
        }
        p++;
    } while (--i != 0);
}

void func_800552A4(Obj800558A8 *arg0) {
    arg0->unk0 = 0;
    *arg0->unk24 = 0;
    if (arg0->unk20 != NULL) {
        func_80016114(arg0->unk20);
        arg0->unk20 = NULL;
    }
}

void func_800552F0(void) {
    Obj800558A8 *p;
    s16 i;

    p = D_8019DF80;
    for (i = 1; i != -1; i--) {
        if (p->unk0 != 0) {
            func_800552A4(p);
        }
        p++;
    }
}

void func_80055360(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_8019DF80;
    i = 2;
    do {
        if (p->unk0 == 1) {
            func_800552A4(p);
        }
        p++;
    } while (--i != 0);
}

Obj800558A8 *func_800553CC(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_8019DF80;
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

s32 func_80055420(Obj80055420 *arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 *arg8) {
    Vec80055420 v;
    Obj80013A88 m;
    Vec80055420 out;
    Pair80055420 *vtx;
    Joint80055420 *j;
    Sub80053304 *mdl;
    s32 k;
    s32 idx;
    Mdl80055420 *hdr;

    mdl = D_8019D96C[arg1];
    hdr = (Mdl80055420 *)((u8 *)mdl + mdl->unk8);
    vtx = ((Part80055420 *)((u8 *)hdr->unkC + (arg6 << 5) - (arg6 << 2)))->unk18;
    if (arg0 != NULL) {
        j = &arg0->unk20[arg5];
        func_80013AFC(0x800 - arg3->unk2, &m);
        m.unk0 >>= 2;
        m.unk4 >>= 2;
        m.unk8 >>= 2;
        m.unkC >>= 2;
        m.unk10 >>= 2;
        m.unk14 = arg2->unk0;
        m.unk18 = arg2->unk2;
        m.unk1C = arg2->unk4;
        SetRotMatrix(&m);
        SetTransMatrix(&m);
        gte_ldlv0(&j->unk28.unk14);
        gte_rtv0tr();
        gte_stlvnl(&v);
        gte_ldclmv(&j->unk28.unk0);
        gte_rtir();
        gte_stclmv(&m.unk0);
        gte_ldclmv(&j->unk28.unk2);
        gte_rtir();
        gte_stclmv(&m.unk2);
        gte_ldclmv(&j->unk28.unk4);
        gte_rtir();
        gte_stclmv(&m.unk4);
        SetRotMatrix(&m);
        SetTransMatrix((Obj80013A88 *)((u8 *)&v - 0x14));
        k = 1;
    } else {
        func_80013AFC(0x800 - arg3->unk2, &m);
        m.unk0 >>= 2;
        m.unk4 >>= 2;
        m.unk8 >>= 2;
        m.unkC >>= 2;
        m.unk10 >>= 2;
        m.unk14 = arg2->unk0;
        m.unk18 = arg2->unk2;
        m.unk1C = arg2->unk4;
        SetRotMatrix(&m);
        SetTransMatrix(&m);
        k = 2;
    }
    for (arg7--; arg7 != -1; arg7--) {
        idx = *arg8++;
        gte_ldv0(&vtx[idx].unk0[k]);
        gte_rtv0tr();
        gte_stlvnl(&out);
        arg4->unk0 = out.unk0;
        arg4->unk2 = out.unk4;
        arg4->unk4 = out.unk8;
        arg4++;
    }
    return 1;
}

void func_800557B4(Obj800558A8 *arg0) {
    s32 i;
    Elem80054008 *p;

    if (arg0 != NULL && arg0->unk1C != NULL) {
        i = arg0->unk1C->unk5;
        p = arg0->unk20;
        while (--i != -1) {
            if (p->unk12 <= -0x800) {
                p->unk12 += 0x1000;
            }
            p++;
        }
    }
}

void func_8005581C(Obj80055E20 *arg0, u8 *arg1) {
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

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80055880);

void func_800558B4(Obj800558B4 *arg0, Sub800558B4 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_80055880(arg0->unk5C + (arg2 >> 1), &arg0->unk60);
    func_80055880(arg0->unk5C + (arg3 >> 1), &arg0->unk68);
    func_80055880(arg0->unk5C + (arg4 >> 1), &arg0->unk70);
    arg1->unk0 = ((arg0->unk60.unk0 + arg0->unk68.unk0 + arg0->unk70.unk0) * 0x5555) >> 16;
    arg1->unk2 = ((arg0->unk60.unk2 + arg0->unk68.unk2 + arg0->unk70.unk2) * 0x5555) >> 16;
    arg1->unk4 = ((arg0->unk60.unk4 + arg0->unk68.unk4 + arg0->unk70.unk4) * 0x5555) >> 16;
}

void func_800559D4(Obj800558B4 *arg0, Sub800558B4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_80055880(arg0->unk5C + (arg2 >> 1), &arg0->unk60);
    func_80055880(arg0->unk5C + (arg3 >> 1), &arg0->unk68);
    func_80055880(arg0->unk5C + (arg4 >> 1), &arg0->unk70);
    func_80055880(arg0->unk5C + (arg5 >> 1), &arg0->unk78);
    arg1->unk0 = (arg0->unk60.unk0 + arg0->unk68.unk0 + arg0->unk70.unk0 + arg0->unk78.unk0) >> 2;
    arg1->unk2 = (arg0->unk60.unk2 + arg0->unk68.unk2 + arg0->unk70.unk2 + arg0->unk78.unk2) >> 2;
    arg1->unk4 = (arg0->unk60.unk4 + arg0->unk68.unk4 + arg0->unk70.unk4 + arg0->unk78.unk4) >> 2;
}

void func_80055AF0(s32 arg0) {
    Scr80055AF0 *s;
    Elem80055AF0 *p;
    Part80055420 *part;
    Pk80055AF0 *pk;
    s32 n;

    s = (Scr80055AF0 *)0x1F800000;
    p = s->unk88;
    part = &s->unk54[arg0];
    s->unk5C = part->unk0;
    n = part->unk14;
    pk = (Pk80055AF0 *)part->unk10;
    for (n--; n != -1; n--) {
    loop:
        s->unk58.w = pk->unk0;
        if (p->unkC.unk0 == s->unk84) {
            p->unk0 = pk;
            switch (s->unk58.b.mode & 0xBC) {
            case 0x24:
                func_800558B4((Obj800558B4 *)s, &p->unk4, pk->unk12, pk->unk14, pk->unk16);
                p->unkC.unk4 = pk->unk4;
                p->unkC.unk8 = pk->unk8;
                p->unkC.unkC = pk->unkC;
                p->unkC.unkE = 1;
                break;
            case 0x2C:
                func_800559D4((Obj800558B4 *)s, &p->unk4, pk->unk16, pk->unk18, pk->unk1A, pk->unk1C);
                p->unkC.unk4 = pk->unk4;
                p->unkC.unk8 = pk->unk8;
                p->unkC.unkC = pk->unkC;
                p->unkC.unk10 = pk->unk10;
                p->unkC.unkE = 0;
                break;
            case 0x34:
                func_800558B4((Obj800558B4 *)s, &p->unk4, pk->unk12, pk->unk16, pk->unk1A);
                p->unkC.unk4 = pk->unk4;
                p->unkC.unk8 = pk->unk8;
                p->unkC.unkC = pk->unkC;
                p->unkC.unkE = 1;
                break;
            case 0x3C:
                func_800559D4((Obj800558B4 *)s, &p->unk4, pk->unk16, pk->unk1A, pk->unk1E, pk->unk22);
                p->unkC.unk4 = pk->unk4;
                p->unkC.unk8 = pk->unk8;
                p->unkC.unkC = pk->unkC;
                p->unkC.unk10 = pk->unk10;
                p->unkC.unkE = 0;
                break;
            default:
                p->unkC.unk0 = -1;
                break;
            }
            p++;
            goto loop;
        }
        pk = (Pk80055AF0 *)((u8 *)pk + ((s->unk58.b.len << 2) + 4));
        s->unk84++;
    }
    s->unk88 = p;
}

void func_80055D00(Scr80055EA8 *arg0, s32 arg1) {
    s32 n;
    s32 acc;
    Elem80055D00 *p;
    s32 step;
    s32 err;

    n = arg0->unk80;
    p = (Elem80055D00 *)arg0->unk88;
    if (arg1 > n) {
        step = arg1 / n;
        acc = 0;
        for (n--; n != -1; n--) {
            p->unkC = acc + func_80014D78(step);
            acc += step;
            p++;
        }
    } else {
        err = n >> 1;
        acc = 0;
        for (n--; n != -1; n--) {
            p->unkC = acc;
            err -= arg1;
            if (err <= 0) {
                acc++;
                err += arg0->unk80;
            }
            p++;
        }
    }
    p->unkC = -1;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80055DD8);

s32 func_80055EA8(Obj80055420 *arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, s32 arg4, s32 arg5) {
    Scr80055EA8 *s;
    Sub80053304 *mdl;
    Joint80055420 *j;
    s32 n;
    s32 idx;
    s32 sum;
    Part80055420 *p;

    s = (Scr80055EA8 *)0x1F800000;
    s->unk50 = D_8019D96C[arg1];
    if (s->unk50 == NULL) {
        return 0;
    }
    s->unk80 = arg4;
    s->unk88 = arg5;
    s->unk84 = 0;
    if (s->unk50->unk5 != 0) {
        func_80013AFC(0x800 - arg3->unk2, &s->unk0);
        s->unk0.unk0 >>= 2;
        s->unk0.unk4 >>= 2;
        s->unk0.unk8 >>= 2;
        s->unk0.unkC >>= 2;
        s->unk0.unk10 >>= 2;
        mdl = s->unk50;
        s->unk0.unk14 = arg2->unk0;
        s->unk0.unk18 = arg2->unk2;
        s->unk0.unk1C = arg2->unk4;
        s->unk54.hdr = (Mdl80055420 *)((u8 *)mdl + mdl->unk8);
        if (arg0 == NULL) {
            func_80055DD8(s, s->unk54.hdr->unk0);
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
            func_80055D00(s, sum);
            n = s->unk50->unk5;
            j = arg0->unk20;
            for (n--; n != -1; n--) {
                idx = j->unk12;
                if (idx >= 0) {
                draw:
                    gte_SetRotMatrix(&s->unk0);
                    gte_SetTransMatrix(&s->unk0);
                    gte_ldlv0(&j->unk28.unk14);
                    gte_rtv0tr();
                    gte_stlvnl(&s->unk40);
                    gte_ldclmv(&j->unk28.unk0);
                    gte_rtir();
                    gte_stclmv(&s->unk20.unk0);
                    gte_ldclmv(&j->unk28.unk2);
                    gte_rtir();
                    gte_stclmv(&s->unk20.unk2);
                    gte_ldclmv(&j->unk28.unk4);
                    gte_rtir();
                    gte_stclmv(&s->unk20.unk4);
                    gte_SetRotMatrix(&s->unk20);
                    gte_SetTransMatrix((Obj80013A88 *)((u8 *)&s->unk40 - 0x14));
                    func_80055AF0(idx);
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
        s->unk0.unk0 >>= 2;
        s->unk0.unk4 >>= 2;
        s->unk0.unk8 >>= 2;
        s->unk0.unkC >>= 2;
        s->unk0.unk10 >>= 2;
        s->unk0.unk14 = arg2->unk0;
        s->unk0.unk18 = arg2->unk2;
        s->unk0.unk1C = arg2->unk4;
        s->unk54.hdr = (Mdl80055420 *)((u8 *)s->unk50 + s->unk50->unk8);
        func_80055DD8(s, 1);
    }
    return 1;
}

void func_80056354(void) {
    Elem80056354 *src;
    Elem80056450 *dst;
    s32 i;

    src = D_800AD1B0;
    dst = D_801A3EEC;
    for (i = 0x1F; i != -1; i--) {
        dst->unk50 = src->unk14;
        dst->unk0 = src->unk0;
        dst->unk62 = src->unk26;
        dst->unk66 = src->unk2A;
        src++;
        dst++;
    }
}

void func_80056450(void) {
    Elem80056450 *p;
    s32 i;

    p = D_801A3EEC;
    for (i = 0x1F; i != -1; i--) {
        func_800135E8(p, &p->unk14, 1);
        func_800135E8(p, &p->unk28, 2);
        func_800135E8(p, &p->unk3C, 3);
        p++;
    }
}

void func_800564CC(u8 *arg0) {
    Elem800564CC *dst;
    s32 i;
    u8 *src;

    dst = D_801A4DB4;
    i = 0x100;
    src = arg0;
    do {
        dst->unk0 = *(Sub800564CC *)src;
        src += 8;
        dst->unk8 = *(u16 *)src;
        src += 2;
        dst->unkA = *src++;
        dst->unkB = *src++;
        dst->unkC = *src++;
        src++;
        dst->unkD = 0;
        dst++;
    } while (--i != 0);
}

void func_80056550(s32 arg0, Obj8008422C *arg1, s32 arg2, s32 arg3, s32 arg4, ...) {
    Elem800658B8 *p;
    s32 *va;

    if (D_801A3DA8.unk2310 >= 0x10) {
        return;
    }
    if ((D_801A3DA8.unk0[arg3 >> 5] & (1 << (arg3 & 0x1F))) == 0) {
        return;
    }
    p = D_801A3DA8.unk230C;
    va = (s32 *)__builtin_next_arg(arg4);
    if (arg2 == 0) {
        if ((p->unk2C = va[1]) == 0) {
            return;
        }
    }
    p->unk0 = (Elem800730DC *)arg0;
    *(Sub8004DE88 *)&p->unk4 = *(Sub8004DE88 *)arg1;
    p->unkA = arg2;
    p->unk2A = arg4;
    *(Sub80056354B *)&p->unk24 = *(Sub80056354B *)va[0];
    D_801A3DA8.unk230C++;
    D_801A3DA8.unk2310++;
}

Elem80056B30 *func_8005662C(void) {
    s32 i;
    Elem80056B30 *p;

    p = D_801A3E2C;
    i = 8;
    do {
        if (p->unk0 == 0xFF) {
            return p;
        }
        p++;
    } while (--i != 0);
    return NULL;
}

void func_80056668(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...) {
    Elem80056B30 *p;
    s32 *va;
    s32 type;
    s32 w;
    s32 h;

    p = func_8005662C();
    if (p == NULL) {
        return;
    }
    va = &arg4 + 1;
    type = arg4;
    p->unkC = 0;
    p->unk1 = arg2;
    p->unk3 = arg3;
    p->unk2 = 0;
    p->unk4 = arg0;
    p->unk6 = arg1;
    p->unk0 = type;
    switch (arg4) {
    case 1:
        w = va[0];
        h = va[1];
        p->unk8 = w >> 2;
        p->unkA = h;
        p->unk10 = func_80016190((p->unk8 * p->unkA) << 2);
        break;
    case 2:
        w = va[0];
        h = va[1];
        p->unk8 = w;
        p->unkA = h;
        p->unk10 = func_80016190((p->unk8 * p->unkA) << 2);
        break;
    case 3:
        w = va[0];
        h = va[1];
        p->unk8 = w >> 1;
        p->unkA = h;
        p->unk10 = func_80016190((p->unk8 * p->unkA) << 2);
        p->unk14 = func_80016190((p->unk8 * p->unkA) << 2);
        break;
    }
    StoreImage(&p->unk4, p->unk10);
    DrawSync(0);
}

void func_800567D0(void) {
    Elem80056B30 *p;
    s32 i;
    Rect800567D0 rect;
    s32 j;
    s32 len;
    s32 angle;
    s32 h;
    u8 *src;
    u8 *dst;
    u8 *s;
    u8 *d;

    p = D_801A3E2C;
    i = 8;
    while (--i != -1) {
        if (p->unk2 == 0) {
            p->unk2 = p->unk1;
            switch (p->unk0) {
            case 1:
                p->unkC += p->unk3;
                if (p->unkC >= p->unkA) {
                    p->unkC -= p->unkA;
                }
                rect.x = p->unk4;
                rect.y = p->unk6 + p->unkC;
                rect.w = p->unk8;
                rect.h = p->unkA - p->unkC;
                LoadImage(&rect, p->unk10);
                if (p->unkC != 0) {
                    u32 *ptr = p->unk10 + ((rect.w * rect.h) >> 1);
                    rect.y = p->unk6;
                    rect.h = p->unkC;
                    LoadImage(&rect, ptr);
                }
                break;
            case 2:
                rect.x = p->unk4 + p->unkC;
                rect.y = p->unk6;
                rect.w = p->unk8 - p->unkC;
                rect.h = p->unkA;
                LoadImage(&rect, p->unk10);
                if (p->unkC != 0) {
                    u32 *ptr = p->unk10 + (rect.w >> 1);
                    rect.x = p->unk4;
                    rect.w = p->unkC;
                    LoadImage(&rect, ptr);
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
                angle = p->unkC += p->unk3;
                rect.y = p->unk6;
                rect.x = p->unk4;
                rect.w = p->unk8;
                rect.h = 1;
                len = rect.w * 2;
                src = (u8 *)p->unk10;
                dst = (u8 *)p->unk14;
                h = p->unkA;
                do {
                    s = src + (rsin(angle) >> 10) + 4;
                    d = dst;
                    j = len;
                    do {
                        *d++ = *s++;
                    } while (--j != 0);
                    angle += 0x20;
                    h--;
                    src += p->unk8 * 2;
                    dst += p->unk8 * 2;
                    rect.y++;
                } while (h != 0);
                LoadImage(&p->unk4, p->unk14);
                break;
            }
        } else {
            p->unk2--;
        }
        p++;
    }
}

void func_80056B30(void) {
    s32 i;
    Elem80056B30 *p;

    i = 8;
    p = D_801A3E2C;
    do {
        p->unk0 = 0xFF;
        i--;
        p++;
    } while (i != 0);
}

void func_80056B58(void) {
    Obj80056B58 *db;
    Obj80056BEC *arr;
    Obj80056BEC *cur;
    s32 idx;

    db = (Obj80056B58 *)&D_8019D850;
    idx = (db->unk0 == 0);
    db->unk0 = idx;
    idx <<= 7;
    arr = db->unk4;
    cur = (Obj80056BEC *)((u8 *)arr + idx);
    ((Ptr80056B58 *)&D_8019D954)->unk0 = cur;
    D_8019D95C[0] = &cur->unk74;
    D_8019D960.unk0 = cur->unk0;
    ClearOTagR(D_8019D960.unk0, 0x2000);
    D_8019D95C[0]->unk8 = D_8019D95C[0]->unk0;
    D_801A3DA0[0] = 0;
    D_801A3D9C[0] = 0;
    func_8004DF14();
}

void func_80056BEC(void) {
    Obj80056BEC **p;

    DrawSync(0);
    func_8004D6E4();
    while (func_800162A0(D_801A3D98) < 0x2CB) {
    }
    p = &D_8019D954;
    PutDispEnv((*p)->unk60);
    PutDrawEnv((*p)->unk4);
    DrawOTag(&D_8019D960.unk0[0x1FFF]);
    D_801A3D98 = GetRCnt(0xF2000001);
    func_80056C84();
}

void func_80056C84(void) {
    D_801A5DB4.unk300 = (s32)D_801A5DB4.unk0;
    D_801A5DB4.unk304 = 0;
}

void func_80056CA4(void) {
    D_8019D958 = D_80148730;
    D_8019D8C8 = D_80148730;
    D_8019D8CC = D_8019D8C8 + 0x1C000;
    D_8019D948 = D_8019D8C8 + 0x1E000;
    D_8019D94C = D_8019D948 + 0x1C000;
    D_8019D854 = D_80184730;
    D_8019D8D4 = D_8018C730;
    D_8019D86E = D_8019D8EE = 1;
    D_8019D870 = D_8019D8F0 = 1;
    func_8001604C(&D_8009D190, 0x10000);
}

void func_80056D5C(void) {
    SetGeomOffset(0xA0, 0x78);
    SetGeomScreen(0x140);
    SetDefDrawEnv(D_8019D858[0].unk0, 0, 0, 0x140, 0xF0);
    SetDefDispEnv(D_8019D858[0].unk5C, 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(D_8019D858[1].unk0, 0, 0xF0, 0x140, 0xF0);
    SetDefDispEnv(D_8019D858[1].unk5C, 0, 0, 0x140, 0xF0);
    D_8019D871 = 0;
    D_8019D872 = 0;
    D_8019D873 = 0;
    D_8019D8F1 = 0;
    D_8019D8F2 = 0;
    D_8019D8F3 = 0;
    func_80056CA4();
    SetGeomScreen(0x140);
    SetFarColor(0, 0, 0);
    D_8019D850 = -1;
    func_80055238();
    func_80056B30();
    D_801A4BF0 = 0;
    D_801A3E2B = 0;
    D_801A3E2A = 0;
    D_801A3E29 = 0;
    D_801A3E28 = 0;
    D_801A3DA4 = 0;
    D_801A3D98 = 0;
    func_800154D8(D_8008C990, D_80089990, 0x200);
    func_80056C84();
    D_801A3D94 = 1;
}

INCLUDE_RODATA("asm/USA/fdat203/nonmatchings/fdat203", D_8004AE08);

void func_80056ED4(Obj80053908 *arg0) {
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

const s32 D_8004B084 = 0;

void func_80057390(u16 arg0, u8 *arg1) {
    s32 *p;
    s32 *q;
    u32 i;

    p = &D_8019D968;
    i = arg0;
    q = p - 1;
    q[i] = (s32)arg1;
    *p = (s32)arg1;
    func_80056ED4((Obj80053908 *)arg1);
}

void func_800573D0(u16 arg0) {
    s32 unused[2];
    D_8019D968 = D_8019D964[arg0];
}

void func_800573FC(Mdl800573FC *arg0, s32 arg1) {
    Scr800573FC *s;
    Col800573FC *src;
    Poly800573FC *p;
    Vtx800573FC *a;
    Vtx800573FC *b;
    Vtx800573FC *c;
    Vtx800573FC *d;
    u8 *vtx;
    s32 z;
    s32 n;

    s = (Scr800573FC *)0x1F800000;
    s->unk2C.b[0] = s->unk2C.b[1] = s->unk2C.b[2] = 10;
    s->unk28 = 0;
    s->unk10 = arg0;
    s->unk20 = D_80194734 + 0xF;
    s->unk24 = D_80194734 + 3;
    s->unk1C = (Tag800573FC *)&D_8019D960.unk0[arg1];
    vtx = D_8019D960.unk670;
    func_80057964(arg0->unk4);
    n = s->unk10->unk14;
    src = s->unk10->unk10;
    s->unk18 = n;
    s->unk4 = D_8019D95C[0]->unk8;
    s->unk8 = D_8019D95C[0]->unk4;
    if (s->unk8 >= s->unk4 + (n << 2) + (n << 4) + (n << 5)) {
        while (s->unk18-- != 0) {
            s->unkC = *src;
            src++;
            if ((s->unkC.b[3] & 0xFC) == 0x28) {
                p = (Poly800573FC *)s->unk4;
                s->unk4 = (u8 *)(p + 1);
                a = (Vtx800573FC *)(vtx + ((Rec800573FC *)src)->unk6);
                b = (Vtx800573FC *)(vtx + ((Rec800573FC *)src)->unk8);
                c = (Vtx800573FC *)(vtx + ((Rec800573FC *)src)->unkA);
                d = (Vtx800573FC *)(vtx + ((Rec800573FC *)src)->unkC);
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
        D_8019D95C[0]->unk8 = s->unk4;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80057640);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80057964);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80057A18);

void func_80057A3C(u16 arg0, s32 arg1, s32 arg2) {
    Scr800573FC *sp;
    u8 *vtx;
    Vtx800573FC *v0;
    Vtx800573FC *v1;
    Vtx800573FC *v2;
    Vtx800573FC *v3;
    Col800573FC *pk;
    Prim80057A3C p;
    s32 z;

    sp = (Scr800573FC *)0x1F800000;
    sp->unk2C.b[0] = sp->unk2C.b[1] = sp->unk2C.b[2] = 0x40;
    gte_ldrgb(&sp->unk2C);
    sp->unk28 = 0;
    sp->unk20 = D_80194734 + 0xF;
    sp->unk24 = D_80194734 + 3;
    sp->unk1C = (Tag800573FC *)&D_8019D960.unk0[arg1];
    sp->unk10 = (Mdl800573FC *)(((u8 *)D_8019D960.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_8019D960.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    if (arg2 != 0) {
        func_80057964(sp->unk10->unk4 + sp->unk10->unk6);
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        func_80057964(sp->unk10->unk4);
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pk;
        pk++;
        switch (sp->unkC.b[3] & 0xFC) {
        case 0x24: {
            v0 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk10);
            v2 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk12);
            func_80057A18(sp, v0->unk0, v1->unk0, v2->unk0);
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
            v0 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk14);
            v2 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk16);
            func_80057A18(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unk10);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.f4 = (Ft480057A3C *)sp->unk4;
            v3 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk18);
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
            v0 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk16);
            func_80057A18(sp, v0->unk0, v1->unk0, v2->unk0);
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
            v0 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk1A);
            func_80057A18(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14, sp->unk14 + ((Pk80057A3C *)pk)->unk18);
            gte_lddp(v0->unkC);
            gte_ncdt();
            p.g4 = (Gt480057A3C *)sp->unk4;
            v3 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk1E);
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
            v0 = (Vtx800573FC *)(vtx + ((PkF380057A3C *)pk)->unk10);
            v1 = (Vtx800573FC *)(vtx + ((PkF380057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)(vtx + ((PkF380057A3C *)pk)->unk14);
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
            v0 = (Vtx800573FC *)(vtx + ((PkF480057A3C *)pk)->unk14);
            v1 = (Vtx800573FC *)(vtx + ((PkF480057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)(vtx + ((PkF480057A3C *)pk)->unk18);
            v3 = (Vtx800573FC *)(vtx + ((PkF480057A3C *)pk)->unk1A);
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
    D_8019D95C[0]->unk8 = sp->unk4;
}

void func_800584F4(Obj80055420 *arg0, Cnt800584F4 *arg1, s32 arg2, u16 arg3, s32 arg4, s32 arg5) {
    Spad800584F4 *sp;
    Joint80055420 *p;
    s32 n;
    s32 idx;
    s32 i;
    s32 *src;
    s32 *dst;

    sp = (Spad800584F4 *)0x1F800000;
    p = arg0->unk20;
    n = arg1->unk5;
    src = D_800AD190.r.w;
    dst = sp->unk38.r.w;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    sp->unk38.t[0] = D_800AD190.t[0];
    sp->unk38.t[1] = D_800AD190.t[1];
    sp->unk38.t[2] = D_800AD190.t[2];
    for (n--; n != -1; n--) {
        if (p->unk12 >= 0) {
            gte_SetRotMatrix(&sp->unk38);
            gte_SetTransMatrix(&sp->unk38);
            gte_ldlv0(&p->unk28.unk14);
            gte_rtv0tr();
            gte_stlvnl(sp->unk84.t);
            gte_ldclmv(&p->unk28.unk0);
            gte_rtir();
            gte_stclmv(&sp->unk58.r.m[0][0]);
            gte_ldclmv(&p->unk28.unk2);
            gte_rtir();
            gte_stclmv(&sp->unk58.r.m[0][1]);
            gte_ldclmv(&p->unk28.unk4);
            gte_rtir();
            gte_stclmv(&sp->unk58.r.m[0][2]);
            gte_SetRotMatrix(&sp->unk58);
            gte_SetTransMatrix(&sp->unk84);
            idx = p->unk12 + arg5;
            D_8019D960.unk61C = ((Mdl800573FC *)(((u8 *)D_8019D960.unk8 + 0xC + idx * 0x20) - idx * 4))->unk0;
            if (arg3 == 0) {
                func_80057A3C(idx, arg2, (1 << p->unk12) & arg4);
            } else {
                func_80058B88(idx, arg2, arg3, (1 << p->unk12) & arg4);
            }
        }
        p++;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800587F4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80058AB4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80058AD8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80058B0C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80058B30);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80058B68);

void func_80058B88(u16 arg0, s32 arg1, u16 arg2, s32 arg3) {
    Scr800573FC *sp;
    Vtx800573FC *a;
    Vtx800573FC *b;
    Vtx800573FC *c;
    Vtx800573FC *d;
    Col800573FC *pk;
    Pk80058B88 *q;
    Prim80057A3C p;
    s32 z;
    u8 *vtx;

    sp = (Scr800573FC *)0x1F800000;
    sp->unk2C.b[0] = sp->unk2C.b[1] = sp->unk2C.b[2] = 0x40;
    sp->unk28 = 0;
    sp->unk20 = D_80194734 + 0xF;
    sp->unk24 = D_80194734 + 3;
    sp->unk1C = (Tag800573FC *)(D_8019D960.unk0 + arg1);
    sp->unk10 = (Mdl800573FC *)((u8 *)D_8019D960.unk8->unkC + arg0 * 0x20 - arg0 * 4);
    vtx = D_8019D960.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_800587F4(sp, arg2, arg3);
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    if (arg3 != 0) {
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pk;
        pk++;
        q = (Pk80058B88 *)pk;
        switch (sp->unkC.b[3] & 0xFD) {
        case 0x25:
            a = (Vtx800573FC *)(vtx + q->h.unkE);
            b = (Vtx800573FC *)(vtx + q->h.unk10);
            c = (Vtx800573FC *)(vtx + q->h.unk12);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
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
            func_80058B68(&sp->unk30);
            func_80058AD8(&sp->unk30, &a->unk8, a->unkC);
            gte_strgb(&p.g3->unk4);
            func_80058AD8(&sp->unk30, &b->unk8, b->unkC);
            p.g3->unkC = q->h.unk0;
            p.g3->unk18 = q->h.unk4;
            p.g3->unk24 = q->h.unk8;
            gte_strgb(&p.g3->unk10);
            func_80058AD8(&sp->unk30, &c->unk8, c->unkC);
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
            a = (Vtx800573FC *)(vtx + q->h.unk12);
            b = (Vtx800573FC *)(vtx + q->h.unk14);
            c = (Vtx800573FC *)(vtx + q->h.unk16);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->h.unk10);
            gte_ncs();
            p.g4 = (Gt480057A3C *)sp->unk4;
            d = (Vtx800573FC *)(vtx + q->h.unk18);
            sp->unk4 += sizeof(Gt480057A3C);
            p.g4->unk8 = a->unk0;
            p.g4->unk14 = b->unk0;
            p.g4->unk20 = c->unk0;
            p.g4->unk2C = d->unk0;
            func_80058B68(&sp->unk30);
            func_80058AD8(&sp->unk30, &a->unk8, a->unkC);
            gte_strgb(&p.g4->unk4);
            func_80058AD8(&sp->unk30, &b->unk8, b->unkC);
            gte_strgb(&p.g4->unk10);
            func_80058AD8(&sp->unk30, &c->unk8, c->unkC);
            p.g4->unkC = q->h.unk0;
            p.g4->unk18 = q->h.unk4;
            p.g4->unk24 = q->h.unk8;
            p.g4->unk30 = q->h.unkC;
            gte_strgb(&p.g4->unk1C);
            func_80058AD8(&sp->unk30, &d->unk8, d->unkC);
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
            a = (Vtx800573FC *)(vtx + q->h.unkE);
            b = (Vtx800573FC *)(vtx + q->h.unk12);
            c = (Vtx800573FC *)(vtx + q->h.unk16);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unkC), &a->unk8, a->unkC);
            p.g3 = (Gt380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt380057A3C);
            p.g3->unk8 = a->unk0;
            p.g3->unk14 = b->unk0;
            p.g3->unk20 = c->unk0;
            gte_strgb(&p.g3->unk4);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk10), &b->unk8, b->unkC);
            gte_strgb(&p.g3->unk10);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk14), &c->unk8, c->unkC);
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
            a = (Vtx800573FC *)(vtx + q->h.unk12);
            b = (Vtx800573FC *)(vtx + q->h.unk16);
            c = (Vtx800573FC *)(vtx + q->h.unk1A);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk10), &a->unk8, a->unkC);
            d = (Vtx800573FC *)(vtx + q->h.unk1E);
            p.g4 = (Gt480057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt480057A3C);
            gte_strgb(&p.g4->unk4);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk14), &b->unk8, b->unkC);
            p.g4->unk8 = a->unk0;
            p.g4->unk14 = b->unk0;
            p.g4->unk20 = c->unk0;
            p.g4->unk2C = d->unk0;
            gte_strgb(&p.g4->unk10);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk18), &c->unk8, c->unkC);
            gte_strgb(&p.g4->unk1C);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk1C), &d->unk8, d->unkC);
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
            a = (Vtx800573FC *)(vtx + q->h.unkE);
            b = (Vtx800573FC *)(vtx + q->h.unk10);
            c = (Vtx800573FC *)(vtx + q->h.unk12);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unkC), (s32 *)&sp->unk2C, a->unkC);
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
            a = (Vtx800573FC *)(vtx + q->h.unk12);
            b = (Vtx800573FC *)(vtx + q->h.unk14);
            c = (Vtx800573FC *)(vtx + q->h.unk16);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk10), (s32 *)&sp->unk2C, a->unkC);
            p.f4 = (Ft480057A3C *)sp->unk4;
            d = (Vtx800573FC *)(vtx + q->h.unk18);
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
            a = (Vtx800573FC *)(vtx + q->h.unkE);
            b = (Vtx800573FC *)(vtx + q->h.unk12);
            c = (Vtx800573FC *)(vtx + q->h.unk16);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B30((Sv800584F4 *)(sp->unk14 + q->h.unkC), (Sv800584F4 *)(sp->unk14 + q->h.unk10), (Sv800584F4 *)(sp->unk14 + q->h.unk14), &sp->unk2C, a->unkC);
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
            a = (Vtx800573FC *)(vtx + q->h.unk12);
            b = (Vtx800573FC *)(vtx + q->h.unk16);
            c = (Vtx800573FC *)(vtx + q->h.unk1A);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B30((Sv800584F4 *)(sp->unk14 + q->h.unk10), (Sv800584F4 *)(sp->unk14 + q->h.unk14), (Sv800584F4 *)(sp->unk14 + q->h.unk18), &sp->unk2C, a->unkC);
            p.g4 = (Gt480057A3C *)sp->unk4;
            d = (Vtx800573FC *)(vtx + q->h.unk1E);
            sp->unk4 += sizeof(Gt480057A3C);
            p.g4->unk8 = a->unk0;
            p.g4->unk14 = b->unk0;
            p.g4->unk20 = c->unk0;
            p.g4->unk2C = d->unk0;
            gte_strgb3(&p.g4->unk4, &p.g4->unk10, &p.g4->unk1C);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk1C), (s32 *)&sp->unk2C, a->unkC);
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
            a = (Vtx800573FC *)(vtx + q->ft3.unk10);
            b = (Vtx800573FC *)(vtx + q->ft3.unk12);
            c = (Vtx800573FC *)(vtx + q->ft3.unk14);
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
            a = (Vtx800573FC *)(vtx + q->ft4.unk14);
            b = (Vtx800573FC *)(vtx + q->ft4.unk16);
            c = (Vtx800573FC *)(vtx + q->ft4.unk18);
            d = (Vtx800573FC *)(vtx + q->ft4.unk1A);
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
    D_8019D95C[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80059D20);

void func_80059D54(s32 arg0) {
    Spad80059D54 *sp;
    Vtx80059D54 *out;
    Sv800584F4 *v;

    sp = (Spad80059D54 *)0x1F800000;
    out = D_8019DFD0;
    v = D_8019DF7C;
    func_80059D20(v, &sp->unkC, &sp->unk10, &sp->unk14);
    v++;
    for (arg0--; arg0 != 0; arg0--) {
        gte_ldv0(v);
        gte_rtps();
        out->unkC = sp->unk10;
        out->unk4 = sp->unk14;
        out->unk0 = sp->unkC.w;
        if (sp->unkC.h.x < 0) {
            out->unk6 = 1;
        } else if (sp->unkC.h.x > 0x140) {
            out->unk6 = 2;
        } else {
            out->unk6 = 0;
        }
        if (sp->unkC.h.y < 0) {
            out->unk6 |= 4;
        } else if (sp->unkC.h.y > 0xF0) {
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
    } else if (sp->unkC.h.x > 0x140) {
        out->unk6 = 2;
    } else {
        out->unk6 = 0;
    }
    if (sp->unkC.h.y < 0) {
        out->unk6 |= 4;
    } else if (sp->unkC.h.y > 0xF0) {
        out->unk6 |= 8;
    }
}

void func_80059F6C(u16 arg0, s32 arg1) {
    Scr80059F6C *sp;
    Vtx80059D54 *a;
    Vtx80059D54 *b;
    Vtx80059D54 *c;
    Vtx80059D54 *d;
    Col800573FC *pk;
    Pk80058B88 *q;
    Prim80057A3C p;
    s32 z;
    s32 n;
    u8 *vtx;

    sp = (Scr80059F6C *)0x1F800000;
    sp->unk34.b[0] = sp->unk34.b[1] = sp->unk34.b[2] = 0x40;
    gte_ldrgb(&sp->unk34);
    sp->unk2C = 0x17;
    sp->unk30 = 0xB;
    sp->unk28 = (Tag800573FC *)&D_8019D960.unk0[arg1];
    sp->unk1C = (Mdl800573FC *)(((u8 *)D_8019D968 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_8019D960.unk670;
    func_80059D54(sp->unk1C->unk4);
    sp->unk20 = sp->unk1C->unk8;
    n = sp->unk1C->unk14;
    pk = sp->unk1C->unk10;
    sp->unk24 = n;
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    if (sp->unk8 < sp->unk4 + (n << 2) + (n << 4) + (n << 5)) {
        return;
    }
    while (sp->unk24-- != 0) {
        sp->unk18 = *pk;
        pk++;
        q = (Pk80058B88 *)pk;
        switch (sp->unk18.b[3] & 0xFD) {
        case 0x2C:
            a = (Vtx80059D54 *)(vtx + q->h.unk12);
            b = (Vtx80059D54 *)(vtx + q->h.unk14);
            c = (Vtx80059D54 *)(vtx + q->h.unk16);
            d = (Vtx80059D54 *)(vtx + q->h.unk18);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0 || d->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6 & d->unk6) != 0) {
                break;
            }
            func_80057A18((Scr800573FC *)sp, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk20 + q->h.unk10);
            gte_nccs();
            p.f4 = (Ft480057A3C *)sp->unk4;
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
            gte_strgb(&p.f4->unk4);
            p.f4->unk4.b[3] = sp->unk18.b[3];
            goto quad_ot;
        case 0x24:
            a = (Vtx80059D54 *)(vtx + q->h.unkE);
            b = (Vtx80059D54 *)(vtx + q->h.unk10);
            c = (Vtx80059D54 *)(vtx + q->h.unk12);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6) != 0) {
                break;
            }
            func_80057A18((Scr800573FC *)sp, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk20 + q->h.unkC);
            gte_nccs();
            p.f3 = (Ft380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = a->unk0;
            p.f3->unk10 = b->unk0;
            p.f3->unk18 = c->unk0;
            p.f3->unkC = q->h.unk0;
            p.f3->unk14 = q->h.unk4;
            p.f3->unk1C = q->h.unk8;
            p.f3->tag.len = 7;
            gte_strgb(&p.f3->unk4);
        tri_code:
            p.f3->unk4.b[3] = sp->unk18.b[3];
        tri_ot:
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk2C;
            p.f3->tag.addr = sp->unk28[z].addr;
            sp->unk28[z].addr = (u32)p.f3;
            break;
        case 0x34:
            a = (Vtx80059D54 *)(vtx + q->h.unkE);
            b = (Vtx80059D54 *)(vtx + q->h.unk12);
            c = (Vtx80059D54 *)(vtx + q->h.unk16);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6) != 0) {
                break;
            }
            func_80057A18((Scr800573FC *)sp, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk20 + q->h.unkC, sp->unk20 + q->h.unk10, sp->unk20 + q->h.unk14);
            gte_ncct();
            p.g3 = (Gt380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt380057A3C);
            p.g3->unk8 = a->unk0;
            p.g3->unk14 = b->unk0;
            p.g3->unk20 = c->unk0;
            p.g3->unkC = q->h.unk0;
            p.g3->unk18 = q->h.unk4;
            p.g3->unk24 = q->h.unk8;
            p.g3->tag.len = 9;
            gte_strgb3(&p.g3->unk4, &p.g3->unk10, &p.g3->unk1C);
            goto tri_code;
        case 0x3C:
            a = (Vtx80059D54 *)(vtx + q->h.unk12);
            b = (Vtx80059D54 *)(vtx + q->h.unk16);
            c = (Vtx80059D54 *)(vtx + q->h.unk1A);
            d = (Vtx80059D54 *)(vtx + q->h.unk1E);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0 || d->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6 & d->unk6) != 0) {
                break;
            }
            func_80057A18((Scr800573FC *)sp, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk20 + q->h.unk10, sp->unk20 + q->h.unk14, sp->unk20 + q->h.unk18);
            gte_ncct();
            p.g4 = (Gt480057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt480057A3C);
            p.g4->unk8 = a->unk0;
            p.g4->unk14 = b->unk0;
            p.g4->unk20 = c->unk0;
            p.g4->unk2C = d->unk0;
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
        quad_ot:
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk30;
            p.g4->tag.addr = sp->unk28[z].addr;
            sp->unk28[z].addr = (u32)p.g4;
            break;
        case 0xA4:
            a = (Vtx80059D54 *)(vtx + q->ft3.unk10);
            b = (Vtx80059D54 *)(vtx + q->ft3.unk12);
            c = (Vtx80059D54 *)(vtx + q->ft3.unk14);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6) != 0) {
                break;
            }
            p.f3 = (Ft380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = a->unk0;
            p.f3->unk10 = b->unk0;
            p.f3->unk18 = c->unk0;
            p.f3->unkC = q->ft3.unk0;
            p.f3->unk14 = q->ft3.unk4;
            p.f3->unk1C = q->ft3.unk8;
            p.f3->unk4.w = q->ft3.unkC;
            p.f3->tag.len = 7;
            p.f3->unk4.b[3] = sp->unk18.b[3] & 0x7F;
            goto tri_ot;
        case 0xAC:
            a = (Vtx80059D54 *)(vtx + q->ft4.unk14);
            b = (Vtx80059D54 *)(vtx + q->ft4.unk16);
            c = (Vtx80059D54 *)(vtx + q->ft4.unk18);
            d = (Vtx80059D54 *)(vtx + q->ft4.unk1A);
            if (a->unk4 == 0 || b->unk4 == 0 || c->unk4 == 0 || d->unk4 == 0) {
                break;
            }
            if ((a->unk6 & b->unk6 & c->unk6 & d->unk6) != 0) {
                break;
            }
            p.f4 = (Ft480057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft480057A3C);
            p.f4->unk8 = a->unk0;
            p.f4->unk10 = b->unk0;
            p.f4->unk18 = c->unk0;
            p.f4->unk20 = d->unk0;
            p.f4->unkC = q->ft4.unk0;
            p.f4->unk14 = q->ft4.unk4;
            p.f4->unk1C = q->ft4.unk8;
            p.f4->unk24 = q->ft4.unkC;
            p.f4->unk4.w = q->ft4.unk10;
            p.f4->tag.len = 9;
            p.f4->unk4.b[3] = sp->unk18.b[3] & 0x7F;
            goto quad_ot;
        }
        pk += sp->unk18.b[1];
    }
    D_8019D95C[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005A980);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005AB14);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005ABC0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005B7AC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005B7D0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005B7F4);

void func_8005B810(u16 arg0, s32 arg1) {
    Spad80063B24 *sp;
    u8 *vtx;
    Vtx80059D54 *v0;
    Vtx80059D54 *v1;
    Vtx80059D54 *v2;
    Vtx80059D54 *v3;
    u32 *pk;
    Prim80064268 p;
    s32 z;
    u8 *nrm;

    sp = (Spad80063B24 *)0x1F800000;
    sp->unk10 = (Part80063B24 *)(((u8 *)D_8019D960.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    if (sp->unk10->unk14 == 0) {
        return;
    }
    sp->unk1C = sp->unk10->unk14;
    sp->unk2C = sp->unk2D = sp->unk2E = 0x40;
    sp->unk24 = D_80194734 + 0xF;
    sp->unk28 = D_80194734 + 3;
    sp->unk20 = D_8019D960.unk0 + arg1;
    vtx = D_8019D960.unk670;
    func_8005AB14(sp->unk10->unk0, sp->unk10->unk4);
    nrm = sp->unk10->unk8;
    sp->unk18 = D_8019DF7C;
    sp->unk14 = nrm;
    pk = sp->unk10->unk10;
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    do {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFC) {
        case 0x2C:
            v0 = (Vtx80059D54 *)(vtx + ((Pk80063B24 *)pk)->unk12);
            if (v0->unk4 == 0) {
                break;
            }
            v1 = (Vtx80059D54 *)(vtx + ((Pk80063B24 *)pk)->unk14);
            if (v1->unk4 == 0) {
                break;
            }
            v2 = (Vtx80059D54 *)(vtx + ((Pk80063B24 *)pk)->unk16);
            if (v2->unk4 == 0) {
                break;
            }
            v3 = (Vtx80059D54 *)(vtx + ((Pk80063B24 *)pk)->unk18);
            if (v3->unk4 == 0) {
                break;
            }
            func_8005B7AC(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 < 0) {
                break;
            }
            if ((v0->unk8.b[3] | v1->unk8.b[3] | v2->unk8.b[3] | v3->unk8.b[3]) == 0) {
                func_8005B7D0(sp->unk14 + ((Pk80063B24 *)pk)->unk10, &sp->unk2C, v0->unkC);
                p.f4 = (Ft480064268 *)sp->unk4;
                sp->unk4 += sizeof(Ft480064268);
                p.f4->unk8 = v0->unk0;
                p.f4->unk10 = v1->unk0;
                p.f4->unk18 = v2->unk0;
                p.f4->unk20 = v3->unk0;
                p.f4->unkC = ((Pk80063B24 *)pk)->unk0;
                p.f4->unk14 = ((Pk80063B24 *)pk)->unk4;
                p.f4->unk1C = ((Pk80063B24 *)pk)->unk8;
                p.f4->unk24 = ((Pk80063B24 *)pk)->unkC;
                p.f4->tag.len = 9;
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.c.code = sp->unkC.b.mode & 0xFE;
            } else {
            quad_gouraud:
                func_8005B7D0(sp->unk14 + ((Pk80063B24 *)pk)->unk10, &v0->unk8, v0->unkC);
                p.g4 = (Gt480063B24 *)sp->unk4;
                sp->unk4 += sizeof(Gt480063B24);
                gte_strgb(&p.g4->unk4);
                func_8005B7F4(&v1->unk8, v1->unkC);
                p.g4->unk8 = v0->unk0;
                p.g4->unk14 = v1->unk0;
                p.g4->unk20 = v2->unk0;
                p.g4->unk2C = v3->unk0;
                gte_strgb(&p.g4->unk10);
                func_8005B7F4(&v2->unk8, v2->unkC);
                p.g4->unkC = ((Pk80063B24 *)pk)->unk0;
                p.g4->unk18 = ((Pk80063B24 *)pk)->unk4;
                p.g4->unk24 = ((Pk80063B24 *)pk)->unk8;
                p.g4->unk30 = ((Pk80063B24 *)pk)->unkC;
                gte_strgb(&p.g4->unk1C);
                func_8005B7F4(&v3->unk8, v3->unkC);
                p.g4->tag.len = 0xC;
                p.g4->unk4.c.code = (sp->unkC.b.mode & 2) | 0x3C;
                gte_strgb(&p.g4->unk28);
            }
        quad_ot:
            z = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk28) + (s8)sp->unkC.b.unk0 * 4;
            if (z >= 0) {
                p.f4->tag.addr = sp->unk20[z];
                sp->unk20[z] = (sp->unk20[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
            }
            break;
        case 0x24:
            v0 = (Vtx80059D54 *)(vtx + ((Pk80063B24 *)pk)->unkE);
            if (v0->unk4 == 0) {
                break;
            }
            v1 = (Vtx80059D54 *)(vtx + ((Pk80063B24 *)pk)->unk10);
            if (v1->unk4 == 0) {
                break;
            }
            v2 = (Vtx80059D54 *)(vtx + ((Pk80063B24 *)pk)->unk12);
            if (v2->unk4 == 0) {
                break;
            }
            func_8005B7AC(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 < 0) {
                break;
            }
            if ((v0->unk8.b[3] | v1->unk8.b[3] | v2->unk8.b[3]) == 0) {
                func_8005B7D0(sp->unk14 + ((Pk80063B24 *)pk)->unkC, &sp->unk2C, v0->unkC);
                p.f3 = (Ft380064268 *)sp->unk4;
                sp->unk4 += sizeof(Ft380064268);
                p.f3->unk8 = v0->unk0;
                p.f3->unk10 = v1->unk0;
                p.f3->unk18 = v2->unk0;
                p.f3->unkC = ((Pk80063B24 *)pk)->unk0;
                p.f3->unk14 = ((Pk80063B24 *)pk)->unk4;
                p.f3->unk1C = ((Pk80063B24 *)pk)->unk8;
                p.f3->tag.len = 7;
                gte_strgb(&p.f3->unk4);
                p.f3->unk4.c.code = sp->unkC.b.mode & 0xFE;
            } else {
                func_8005B7D0(sp->unk14 + ((Pk80063B24 *)pk)->unkC, &v0->unk8, v0->unkC);
                p.g3 = (Gt380063B24 *)sp->unk4;
                sp->unk4 += sizeof(Gt380063B24);
                gte_strgb(&p.g3->unk4);
                func_8005B7F4(&v1->unk8, v1->unkC);
                p.g3->unk8 = v0->unk0;
                p.g3->unk14 = v1->unk0;
                p.g3->unk20 = v2->unk0;
                gte_strgb(&p.g3->unk10);
                func_8005B7F4(&v2->unk8, v2->unkC);
                p.g3->unkC = ((Pk80063B24 *)pk)->unk0;
                p.g3->unk18 = ((Pk80063B24 *)pk)->unk4;
                p.g3->unk24 = ((Pk80063B24 *)pk)->unk8;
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
            v0 = (Vtx80059D54 *)(vtx + ((Pk80063B24 *)pk)->unk12);
            if (v0->unk4 == 0) {
                break;
            }
            v1 = (Vtx80059D54 *)(vtx + ((Pk80063B24 *)pk)->unk14);
            if (v1->unk4 == 0) {
                break;
            }
            v2 = (Vtx80059D54 *)(vtx + ((Pk80063B24 *)pk)->unk16);
            if (v2->unk4 == 0) {
                break;
            }
            v3 = (Vtx80059D54 *)(vtx + ((Pk80063B24 *)pk)->unk18);
            if (v3->unk4 == 0) {
                break;
            }
            if ((v0->unk8.b[3] | v1->unk8.b[3] | v2->unk8.b[3] | v3->unk8.b[3]) != 0) {
                goto quad_gouraud;
            }
            func_8005B7D0(sp->unk14 + ((Pk80063B24 *)pk)->unk10, &sp->unk2C, v0->unkC);
            p.f4 = (Ft480064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft480064268);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unkC = ((Pk80063B24 *)pk)->unk0;
            p.f4->unk14 = ((Pk80063B24 *)pk)->unk4;
            p.f4->unk1C = ((Pk80063B24 *)pk)->unk8;
            p.f4->unk24 = ((Pk80063B24 *)pk)->unkC;
            p.f4->tag.len = 9;
            gte_strgb(&p.f4->unk4);
            p.f4->unk4.c.code = sp->unkC.b.mode & 0xBE;
            goto quad_ot;
        }
        pk += sp->unkC.b.len;
    } while (--sp->unk1C != 0);
    D_8019D95C[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005C020);

s32 func_8005C100(s16 *arg0, s16 *arg1) {
    Scr8005C100 *sp;
    s32 mask;
    s32 ret;

    sp = (Scr8005C100 *)0x1F800000;
    sp->v[0].unk4 = sp->v[1].unk4 = sp->v[2].unk4 = sp->v[3].unk4 = arg0[2];
    sp->v[4].unk0 = sp->v[0].unk0 = arg0[0];
    sp->v[4].unk2 = sp->v[0].unk2 = arg0[1];
    ret = func_8005C020((Sub8004F1D4 *)&sp->v[0]);
    if (ret < 0) {
        return 0;
    }
    mask = ret;
    if (mask == 0) {
        return 1;
    }

    sp->v[5].unk0 = sp->v[1].unk0 = arg1[0];
    sp->v[5].unk2 = sp->v[1].unk2 = arg1[1];
    ret = func_8005C020((Sub8004F1D4 *)&sp->v[1]);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }

    sp->v[6].unk0 = sp->v[2].unk0 = arg0[0];
    sp->v[6].unk2 = sp->v[2].unk2 = arg1[1];
    ret = func_8005C020((Sub8004F1D4 *)&sp->v[2]);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }

    sp->v[7].unk0 = sp->v[3].unk0 = arg1[0];
    sp->v[7].unk2 = sp->v[3].unk2 = arg0[1];
    ret = func_8005C020((Sub8004F1D4 *)&sp->v[3]);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }

    sp->v[4].unk4 = sp->v[5].unk4 = sp->v[6].unk4 = sp->v[7].unk4 = arg1[2];
    ret = func_8005C020((Sub8004F1D4 *)&sp->v[4]);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }

    ret = func_8005C020((Sub8004F1D4 *)&sp->v[5]);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }

    ret = func_8005C020((Sub8004F1D4 *)&sp->v[6]);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    if (mask == 0) {
        return 1;
    }

    ret = func_8005C020((Sub8004F1D4 *)&sp->v[7]);
    if (ret < 0) {
        return 0;
    }
    mask &= ret;
    return mask == 0;
}

void func_8005C2F4(Elem8006DC20 *arg0, s32 arg1, Rec8005C2F4 **arg2, Rec8005C2F4 **arg3, Sv8005C2F4 *arg4) {
    Vec8004CE38 out;
    Vec8004CE38 in;
    Light8005C2F4 *light;
    s32 rot;
    s32 model;
    s32 hit;
    Mdl800573FC *el;
    Rec8005C2F4 *pa;
    Rec8005C2F4 *pb;
    s32 h;
    s32 id;

    SetRotMatrix(&D_8019D960.unk72A4);
    SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
    if (func_8005C100(&arg0->unk10.unk8, &arg0->unk20) == 0) {
        return;
    }
    arg0->unk34_24 = 1;
    light = &D_8019D960.unk658C[arg0->unk30_0];
    rot = -arg0->unk10.unk6 & 3;
    in.unk0 = (arg0->unk10.unk0 - arg4->unk0) * 4;
    in.unk4 = (arg0->unk10.unk2 - arg4->unk2) * 4;
    in.unk8 = (arg0->unk10.unk4 - arg4->unk4) * 4;
    if (arg1 == 0 && arg0->unk30_13) {
        h = arg0->unk34_12 << 4;
        if (!(arg0->unk10.unk8 - h < arg4->unk0 && arg4->unk0 < arg0->unk20 + h &&
              arg0->unk10.unkA - h < arg4->unk2 && arg4->unk2 < arg0->unk22 + h &&
              arg0->unk10.unkC - h < arg4->unk4 && arg4->unk4 < arg0->unk24 + h)) {
            arg1 = 1;
        }
    }
    id = arg0->unk1E + 0x104;
    D_8019D960.unk8 = (Lod800584F4 *)((u8 *)D_8019D960.unkC[id] + D_8019D960.unkC[id]->unk8);
    model = arg1;
    if (D_8019D960.unk8->unk8 < 2) {
        model = 0;
    }
    el = (Mdl800573FC *)((u8 *)D_8019D960.unk8->unkC + (model << 5) - (model << 2));
    D_8019D960.unk61C = el->unk0;
    hit = func_80066950(arg0, el->unk4);
    if (arg1 == 0 &&
        arg0->unk10.unk8 - 0x514 < arg4->unk0 && arg4->unk0 < arg0->unk20 + 0x514 &&
        arg0->unk10.unkA - 0x514 < arg4->unk2 && arg4->unk2 < arg0->unk22 + 0x514 &&
        arg0->unk10.unkC - 0x514 < arg4->unk4 && arg4->unk4 < arg0->unk24 + 0x514) {
        SetColorMatrix((Obj80013A88 *)light->unk50);
        SetBackColor(light->unk62, light->unk63, light->unk64);
        SetLightMatrix(&light->unk0[rot]);
        ApplyMatrixLV(D_8019D960.unk7374, &in, &out);
        SetRotMatrix(&D_8019D960.unk7374[rot]);
        SetTransMatrix((Obj80013A88 *)((u8 *)&out - (u32)&((Obj80013A88 *)0)->unk14));
        if (hit != 0) {
            func_8006735C(model);
        } else {
            func_800681B8(model, arg0->unk30_28);
        }
        return;
    }
    ApplyMatrixLV(D_8019D960.unk72F4, &in, &out);
    if (arg1 == 0) {
        if (hit != 0) {
            SetColorMatrix((Obj80013A88 *)light->unk50);
            SetBackColor(light->unk62, light->unk63, light->unk64);
            SetLightMatrix(&light->unk0[rot]);
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2) >> 5, (light->unk66 * 2) >> 3, 0xA0);
            }
            D_8019D960.unk728C = light->unk66;
            SetRotMatrix(&D_8019D960.unk72F4[rot]);
            SetTransMatrix((Obj80013A88 *)((u8 *)&out - (u32)&((Obj80013A88 *)0)->unk14));
            func_8005B810(model, 0x78);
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
            SetColorMatrix((Obj80013A88 *)light->unk50);
            SetBackColor(light->unk62, light->unk63, light->unk64);
            SetLightMatrix(&light->unk0[rot]);
            SetRotMatrix(&D_8019D960.unk72F4[rot]);
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2) >> 5, (light->unk66 * 2) >> 3, 0xA0);
            }
            D_8019D960.unk728C = light->unk66;
            SetTransMatrix((Obj80013A88 *)((u8 *)&out - (u32)&((Obj80013A88 *)0)->unk14));
            func_80063B24(model, 0x78);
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

void func_8005C82C(void) {
    Sv8005C2F4 cam;
    s32 unused[8];
    Rec8005C2F4 recA[129];
    Rec8005C2F4 recB[193];
    Rec8005C2F4 *pa;
    Rec8005C2F4 *pb;
    Elem8006DC20 *e;
    u16 *list;
    u16 *last;
    s32 n;
    s32 w;
    s32 i;
    s32 f;
    Elem8006DC20 *nb;

    e = D_8019D960.unk7290;
    pa = recA;
    pb = recB;
    if (e == NULL) {
        return;
    }
    D_80194734 = -1;
    D_80194730 = 2;
    cam.unk0 = D_8019D960.unk72A4.unk14;
    cam.unk2 = D_8019D960.unk72A4.unk18;
    cam.unk4 = D_8019D960.unk72A4.unk1C;
    func_8005C2F4(e, 0, &pa, &pb, &cam);
    w = e - D_801C40F0;
    D_8019D960.unk6448[w >> 5] = D_8019D960.unk6488[w >> 5] = 1 << (w & 0x1F);
    n = e->unk26;
    list = e->unk28;
    last = list + n - 1;
    for (n--; n != -1; n--) {
        w = *list;
        i = w & 0x1FF;
        e = &D_801C40F0[i];
        list++;
        if (e->unk30_12) {
            ((Vec8004CE38 *)0x1F800000)->unk0 = (cam.unk0 - e->unk10.unk0) >> 1;
            ((Vec8004CE38 *)0x1F800000)->unk4 = (cam.unk2 - e->unk10.unk2) >> 1;
            ((Vec8004CE38 *)0x1F800000)->unk8 = (cam.unk4 - e->unk10.unk4) >> 1;
            Square0((Vec8004CE38 *)0x1F800000, (Vec8004CE38 *)0x1F800000);
            if (((((Vec8004CE38 *)0x1F800000)->unk0 + ((Vec8004CE38 *)0x1F800000)->unk4 + ((Vec8004CE38 *)0x1F800000)->unk8) >> 18) >= e->unk34_0) {
                continue;
            }
        }
        D_8019D960.unk6448[i >> 5] |= 1 << (w & 0x1F);
        if (w & 0x3800) {
            nb = &D_801C40F0[last[(w & 0x3800) >> 11]];
            if (nb->unk30_8) {
                continue;
            }
        }
        D_8019D960.unk6488[i >> 5] |= 1 << (w & 0x1F);
        f = w & 0x4000;
        func_8005C2F4(e, f != 0, &pa, &pb, &cam);
    }
    pa->unkC = pb->unkC = -1;
    func_8005A980(recA);
    func_80062E78(recB);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005CAE0);

s32 func_8005CB8C(u16 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Pair80060B3C *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 *arg9, Sub8004DE88 *arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    u8 unused[0x30];
    Obj80013A88 mat;
    s32 ot;
    Light8005C2F4 *light;
    Sub80053304 *mdl;
    s32 ret;
    u32 mask;

    ot = arg13;
    pos.unk0 = arg1->unk0 - D_8019D960.unk72A4.unk14;
    pos.unk2 = arg1->unk2 - D_8019D960.unk72A4.unk18;
    pos.unk4 = arg1->unk4 - D_8019D960.unk72A4.unk1C;
    if (pos.unk2 <= 0) {
        ot = arg14;
    }
    light = &D_8019D960.unk658C[D_801C4120[arg12].unk0];
    mdl = D_8019D960.unkC[arg0];
    D_8019D960.unk8 = (Lod800584F4 *)((u8 *)mdl + mdl->unk8);
    SetColorMatrix((Obj80013A88 *)light->unk50);
    SetBackColor(light->unk62, light->unk63, light->unk64);
    ApplyMatrix(&D_8019D960.unk72A4, &pos, D_800AD190.t);
    if (arg4 & 0x80) {
        arg4 &= 0x7F;
        SetLightMatrix(light->unk0);
        if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000
            || pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
            s32 *src;
            s32 *dst;
            s32 i;

            src = D_8019D960.unk73F4.r.w;
            dst = D_800AD190.r.w;
            for (i = 5; i != 0; i--) {
                *dst++ = *src++;
            }
            D_80194734 = 1;
            ret = 1;
            D_800AD190.t[0] <<= 1;
            D_800AD190.t[1] <<= 1;
            D_800AD190.t[2] <<= 1;
        } else {
            s32 *src;
            s32 *dst;
            s16 *p;
            s32 i;
            s32 j;

            src = D_8019D960.unk7414.r.w;
            dst = D_800AD190.r.w;
            for (i = 5; i != 0; i--) {
                *dst++ = *src++;
            }
            p = &D_800AD190.r.m[0][0];
            for (j = 9; j != 0; j--) {
                *p >>= 1;
                p++;
            }
            D_80194734 = 2;
            ret = 2;
            D_800AD190.t[0] <<= 2;
            D_800AD190.t[1] <<= 2;
            D_800AD190.t[2] <<= 2;
        }
    } else {
        if (*(u16 *)arg10 != 0) {
            func_8005CAE0((u16 *)arg10);
        }
        rot.unk0 = arg2->unk0;
        rot.unk4 = arg2->unk4;
        rot.unk2 = 0x800 - arg2->unk2;
        RotMatrixYXZ(&rot, (Obj80013A88 *)&D_800AD190);
        MulMatrix0((Obj80013A88 *)light->unk0, (Obj80013A88 *)&D_800AD190, &mat);
        SetLightMatrix((Rot8005C2F4 *)&mat);
        if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000
            || pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2U) >> 4, (light->unk66 * 2U) >> 2, 0xA0);
            }
            D_8019D960.unk728C = light->unk66;
            MulMatrix2(&D_8019D960.unk72D4, (Obj80013A88 *)&D_800AD190);
            D_80194734 = 0;
            ret = 1;
        } else {
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2U) >> 2, light->unk66 * 2U, 0xA0);
            }
            D_8019D960.unk728C = light->unk66;
            MulMatrix2(&D_8019D960.unk72A4, (Obj80013A88 *)&D_800AD190);
            D_80194734 = 2;
            D_800AD190.t[0] <<= 2;
            D_800AD190.t[1] <<= 2;
            D_800AD190.t[2] <<= 2;
            ret = 1;
        }
    }
    if (mdl->unk5 != 0) {
        mask = func_80066F54(arg1, arg15, arg16);
        if (func_8005414C((Obj800558A8 **)arg3, arg0, arg4, arg5, arg6, arg7, arg8, (Sub8004DE88 *)arg9) != NULL) {
            if (mask == 0) {
                func_800584F4(*(Obj80055420 **)arg3, (Cnt800584F4 *)mdl, ot, *(u16 *)arg10, arg11, 0);
            } else {
                func_80064E8C(*(Obj80055420 **)arg3, (Cnt800584F4 *)mdl, ot, mask, *(u16 *)arg10, arg11, 0);
            }
        }
    } else {
        mask = func_80066F54(arg1, arg15, arg16);
        SetRotMatrix((Obj80013A88 *)&D_800AD190);
        SetTransMatrix((Obj80013A88 *)&D_800AD190);
        D_8019D960.unk61C = ((Mdl800573FC *)(((u8 *)D_8019D960.unk8 + 0xC + arg4 * 0x20) - arg4 * 4))->unk0;
        if (mask == 0) {
            if (*(u16 *)arg10 == 0) {
                func_80057A3C(arg4, ot, arg11 & (1 << arg4));
            } else {
                func_80058B88(arg4, ot, *(u16 *)arg10, arg11 & (1 << arg4));
            }
        } else {
            func_800640DC(arg4, ot, mask, *(u16 *)arg10, arg11 & (1 << arg4));
        }
    }
    return ret;
}

void func_8005D15C(s32 arg0, Cv8005C910 *arg1, s32 arg2) {
    Spad8005C910 *sp;
    u8 *vtx;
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
    sp->unk20 = D_80194734 + 0xF;
    sp->unk24 = D_80194734 + 3;
    sp->unk1C = D_8019D960.unk0 + arg2;
    sp->unk10 = (Part8005C910 *)((D_8019D968 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_8019D960.unk670;
    func_80057964(sp->unk10->unk4 + sp->unk10->unk6);
    sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    pk = sp->unk10->unk10;
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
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
            v0 = (Vtx8005C910 *)(vtx + q->unk10);
            v1 = (Vtx8005C910 *)(vtx + q->unk12);
            v2 = (Vtx8005C910 *)(vtx + q->unk14);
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
            v0 = (Vtx8005C910 *)(vtx + q->unk14);
            v1 = (Vtx8005C910 *)(vtx + q->unk16);
            v2 = (Vtx8005C910 *)(vtx + q->unk18);
            v3 = (Vtx8005C910 *)(vtx + q->unk1A);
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
    D_8019D95C[0]->unk8 = sp->unk4;
}

void func_8005D500(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    u8 unused[0x30];
    s32 ot;
    Sub80053304 *mdl;

    ot = arg6;
    pos.unk0 = arg2->unk0 - D_8019D960.unk72A4.unk14;
    pos.unk2 = arg2->unk2 - D_8019D960.unk72A4.unk18;
    pos.unk4 = arg2->unk4 - D_8019D960.unk72A4.unk1C;
    if (pos.unk2 <= 0) {
        ot = arg7;
    }
    mdl = D_8019D960.unkC[arg0];
    D_8019D960.unk8 = (Lod800584F4 *)((u8 *)mdl + mdl->unk8);
    ApplyMatrix(&D_8019D960.unk72A4, &pos, D_800AD190.t);
    rot.unk0 = arg3->unk0;
    rot.unk4 = arg3->unk4;
    rot.unk2 = 0x800 - arg3->unk2;
    RotMatrixYXZ(&rot, (Obj80013A88 *)&D_800AD190);
    func_8001462C((Obj80013A88 *)&D_800AD190, arg4);
    MulMatrix2(&D_8019D960.unk72D4, (Obj80013A88 *)&D_800AD190);
    D_80194734 = 0;
    SetRotMatrix((Obj80013A88 *)&D_800AD190);
    SetTransMatrix((Obj80013A88 *)&D_800AD190);
    D_8019D960.unk61C = ((Mdl800573FC *)(((u8 *)D_8019D960.unk8 + 0xC + arg1 * 0x20) - arg1 * 4))->unk0;
    func_8005D15C(arg1, (Cv8005C910 *)arg5, ot);
}

void func_8005D66C(s32 arg0, u16 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, s32 arg4, s32 arg5, s32 arg6) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    u8 unused[0x10];
    s32 ot;
    Sub80053304 *mdl;

    ot = arg5;
    pos.unk0 = arg2->unk0 - D_8019D960.unk72A4.unk14;
    pos.unk2 = arg2->unk2 - D_8019D960.unk72A4.unk18;
    pos.unk4 = arg2->unk4 - D_8019D960.unk72A4.unk1C;
    if (pos.unk2 <= 0) {
        ot = arg6;
    }
    mdl = D_8019D960.unkC[arg1];
    if ((s8)arg0 == 0) {
        D_8019D960.unk8 = (Lod800584F4 *)((u8 *)mdl + mdl->unk8);
        ApplyMatrix(&D_8019D960.unk72A4, &pos, D_800AD190.t);
        rot.unk0 = arg3->unk0;
        rot.unk4 = arg3->unk4;
        rot.unk2 = 0x800 - arg3->unk2;
        RotMatrixYXZ(&rot, (Obj80013A88 *)&D_800AD190);
        if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000
            || pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
            MulMatrix2(&D_8019D960.unk72D4, (Obj80013A88 *)&D_800AD190);
            D_80194734 = 0;
        } else {
            MulMatrix2(&D_8019D960.unk72A4, (Obj80013A88 *)&D_800AD190);
            D_80194734 = 2;
            D_800AD190.t[0] <<= 2;
            D_800AD190.t[1] <<= 2;
            D_800AD190.t[2] <<= 2;
        }
    } else {
        ApplyMatrix(&D_8019D960.unk72A4, &pos, D_800AD190.t);
        D_800AD190.t[0] <<= D_80194734;
        D_800AD190.t[1] <<= D_80194734;
        D_800AD190.t[2] <<= D_80194734;
    }
    if (arg4 != 0) {
        func_80057640(arg4, mdl, ot);
    }
}

void func_8005D8B4(u16 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, s32 arg3, u16 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    Sub8004DE88 pos;
    Sub8004DE88 rot;
    u8 unused[0x10];
    Obj80013A88 mat;
    s32 ot;
    Light8005C2F4 *light;
    Sub80053304 *mdl;
    s32 lod;
    u32 mask;

    ot = arg7;
    pos.unk0 = arg1->unk0 - D_8019D960.unk72A4.unk14;
    pos.unk2 = arg1->unk2 - D_8019D960.unk72A4.unk18;
    pos.unk4 = arg1->unk4 - D_8019D960.unk72A4.unk1C;
    if (pos.unk2 <= 0) {
        ot = arg8;
    }
    light = &D_8019D960.unk658C[D_801C4120[arg6].unk0];
    mdl = D_8019D960.unkC[arg0];
    D_8019D960.unk8 = (Lod800584F4 *)((u8 *)mdl + mdl->unk8);
    SetColorMatrix((Obj80013A88 *)light->unk50);
    SetBackColor(light->unk62, light->unk63, light->unk64);
    ApplyMatrix(&D_8019D960.unk72A4, &pos, D_800AD190.t);
    if (*arg4 != 0) {
        func_8005CAE0(arg4);
    }
    rot.unk0 = arg2->unk0;
    rot.unk4 = arg2->unk4;
    rot.unk2 = 0x800 - arg2->unk2;
    RotMatrixYXZ(&rot, (Obj80013A88 *)&D_800AD190);
    MulMatrix0((Obj80013A88 *)light->unk0, (Obj80013A88 *)&D_800AD190, &mat);
    SetLightMatrix((Rot8005C2F4 *)&mat);
    if (pos.unk0 > 0x1000 || pos.unk2 > 0x1000 || pos.unk4 > 0x1000
        || pos.unk0 < -0x1000 || pos.unk2 < -0x1000 || pos.unk4 < -0x1000) {
        if (light->unk66 != 0) {
            SetFogNearFar((light->unk66 * 2U) >> 4, (light->unk66 * 2U) >> 2, 0xA0);
        }
        D_8019D960.unk728C = light->unk66;
        MulMatrix2(&D_8019D960.unk72D4, (Obj80013A88 *)&D_800AD190);
        D_80194734 = 0;
        if (D_8019D960.unk8->unk4 & 2) {
            if (D_8019D960.unk8->unk4 & 1) {
                lod = D_8019D960.unk8->unk0 * 2;
            } else {
                lod = D_8019D960.unk8->unk0;
            }
        } else {
            lod = 0;
        }
    } else {
        if (light->unk66 != 0) {
            SetFogNearFar((light->unk66 * 2U) >> 2, light->unk66 * 2U, 0xA0);
        }
        D_8019D960.unk728C = light->unk66;
        MulMatrix2(&D_8019D960.unk72A4, (Obj80013A88 *)&D_800AD190);
        D_80194734 = 2;
        D_800AD190.t[0] <<= 2;
        D_800AD190.t[1] <<= 2;
        D_800AD190.t[2] <<= 2;
        lod = 0;
    }
    mask = func_80066F54(arg1, arg9, arg10);
    if (mask == 0) {
        func_800584F4((Obj80055420 *)arg3, (Cnt800584F4 *)mdl, ot, *arg4, arg5, lod);
    } else {
        func_80064E8C((Obj80055420 *)arg3, (Cnt800584F4 *)mdl, ot, mask, *arg4, arg5, lod);
    }
}

void func_8005DC1C(u16 arg0, Sub8004F1D4 *arg1, Light8005C2F4 *arg2) {
    Obj80013A88 mat;
    Sub80053304 *mdl;
    Lod800584F4 *lod;

    func_80013BE8(arg1, &mat);
    MulMatrix2(&D_8019D960.unk72A4, &mat);
    SetRotMatrix(&mat);
    mat.unk14 = 0;
    mat.unk18 = 0x1F4;
    mat.unk1C = 0;
    SetTransMatrix(&mat);
    SetColorMatrix((Obj80013A88 *)arg2->unk50);
    SetBackColor(arg2->unk62, arg2->unk63, arg2->unk64);
    SetLightMatrix(arg2->unk0);
    mdl = D_8019D960.unkC[arg0];
    lod = (Lod800584F4 *)((u8 *)mdl + mdl->unk8);
    D_8019D960.unk8 = lod;
    D_8019D960.unk61C = lod->unkC[0].unk0;
    func_80059F6C(0, 0x1F00);
}

void func_8005DCF0(u16 arg0, Elem80072A30 *arg1, Light8005C2F4 *arg2) {
    Obj80013A88 mat;
    s32 vec[4];
    s32 flag[4];
    s16 *src;
    s16 *dst;
    s32 i;
    Sub80053304 *mdl;

    SetRotMatrix(&D_8019D960.unk72A4);
    SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
    RotTrans((Sub8004DE88 *)arg1, vec, flag);
    vec[0] >>= 2;
    vec[1] >>= 2;
    vec[2] >>= 2;
    SetTransMatrix((Obj80013A88 *)((u8 *)vec - (u32)&((Obj80013A88 *)0)->unk14));
    src = &D_8019D960.unk72A4.unk0;
    dst = &mat.unk0;
    i = 9;
    do {
        *dst++ = *src++ << 1;
    } while (--i != 0);
    SetRotMatrix(&mat);
    SetColorMatrix((Obj80013A88 *)arg2->unk50);
    SetBackColor(arg2->unk62, arg2->unk63, arg2->unk64);
    SetLightMatrix(arg2->unk0);
    mdl = D_8019D960.unkC[arg0];
    *(Lod800584F4 *volatile *)&D_8019D960.unk8 = (Lod800584F4 *)((u8 *)mdl + mdl->unk8);
    D_8019D960.unk61C = (*(Lod800584F4 *volatile *)&D_8019D960.unk8)->unkC[0].unk0;
    func_80059F6C(0, 0x1E00);
}

void func_8005DE24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 arg8, s32 arg9) {
    Obj8005DE24 *p;
    Mode8005E758 *mode;
    u32 *ot;

    ot = &D_8019D960.unk0[arg8];
    p = (Obj8005DE24 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Obj8005DE24);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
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
        mode = (Mode8005E758 *)D_8019D95C[0]->unk8;
        D_8019D95C[0]->unk8 += sizeof(Mode8005E758);
        if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
            return;
        }
        SetDrawMode(mode, 0, 0, (arg9 & 3) << 5, NULL);
        mode->tag.addr = *ot;
        *ot = (*ot & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

void func_8005DFF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 arg5, s32 arg6) {
    Obj8005DFF8 *p;
    Mode8005E758 *mode;
    u32 *ot;

    ot = &D_8019D960.unk0[arg5];
    p = (Obj8005DFF8 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Obj8005DFF8);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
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
        mode = (Mode8005E758 *)D_8019D95C[0]->unk8;
        D_8019D95C[0]->unk8 += sizeof(Mode8005E758);
        if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
            return;
        }
        SetDrawMode(mode, 0, 0, (arg6 & 3) << 5, NULL);
        mode->tag.addr = *ot;
        *ot = (*ot & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

u8 *func_8005E19C(u8 *arg0, u8 *arg1) {
    arg1[0] = *arg0++;
    arg1[1] = *arg0++;
    arg1[2] = *arg0++;
    return arg0;
}

void func_8005E1C8(Sub800507B8 *arg0, Sub8005E1C8 *arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Gt48005EDFC *p;
    u32 *ot;

    ot = &D_8019D960.unk0[arg3];
    p = (Gt48005EDFC *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Gt48005EDFC);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    p->unk4.w = *arg2;
    p->unkE = arg1->unk0;
    p->unk16 = arg1->unk2;
    p->unk8.h.x = arg0->unk0;
    p->unk8.h.y = arg0->unk2;
    p->unk10.h.x = arg0->unk0 + arg5;
    p->unk10.h.y = arg0->unk2;
    p->unk18.h.x = arg0->unk0;
    p->unk18.h.y = arg0->unk2 + arg6;
    p->unk20.h.x = arg0->unk0 + arg5;
    p->unk20.h.y = arg0->unk2 + arg6;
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

void func_8005E370(s32 arg0, u8 arg1, u8 *arg2) {
    Vec8004CE38 vec;
    u8 col0[4];
    u8 col1[4];
    u8 col2[4];
    Sub800507B8 pos;
    s32 y;
    s32 tmp;
    s32 yHorizon;
    s32 y0;
    s32 h;
    Sub8005E1C8 *tex;
    s32 ang;
    u8 *p;

    arg2 = func_8005E19C(arg2, col0);
    arg2 = func_8005E19C(arg2, col1);
    func_8005E19C(arg2, col2);
    ApplyMatrix(&D_801A4D74, &D_8008A1DC, &vec.unk0);
    arg0 >>= 9;
    if (vec.unk8 < 0x400) {
        if (vec.unk4 > 0) {
            y = 0x100;
        } else {
            y = -0x100;
        }
    } else {
        y = (vec.unk4 * 0x140) / vec.unk8;
    }
    tmp = y + 0x7A;
    yHorizon = tmp + arg0;
    y = yHorizon;
    if (arg1 & 2) {
        if (arg1 & 8) {
            h = 0x40;
            tex = &D_8008A1F0;
            y = yHorizon - 0x3F;
        } else {
            h = 0x20;
            tex = &D_8008A1E4;
        }
    }
    y0 = y - 0x180;
    if (y0 > 0 && (arg1 & 1)) {
        if (y0 >= 0x200) {
            y0 = 0x1FF;
        }
        func_8005DFF8(0, 0, 0x140, y0, (s32 *)col0, 0x1FFF, -1);
    }
    if (yHorizon > 0) {
        if (yHorizon - h < 0xF0 && (arg1 & 2)) {
            pos.unk2 = yHorizon - h;
            ang = (ratan2(D_801A4BFC.unk0 - D_801A4BF4.unk0, D_801A4BFC.unk4 - D_801A4BF4.unk4) >> 1) & 0x1FF;
            p = &D_8008A200[ang >> 7];
            ang &= 0x7F;
            pos.unk0 = 0;
            tex->unk4 = ang;
            tex->unk6 = 0x80 - ang;
            tex->unk5 = *p++;
            func_8005E1C8(&pos, tex, &D_8008A1FC, 0x1FFF, 0, tex->unk6, h);
            pos.unk0 += tex->unk6;
            tex->unk4 = 0;
            tex->unk6 = 0x80;
            tex->unk5 = *p++;
            func_8005E1C8(&pos, tex, &D_8008A1FC, 0x1FFF, 0, tex->unk6, h);
            pos.unk0 += 0x80;
            if (ang < 0x40) {
                tex->unk6 = ang + 0x40;
                tex->unk5 = *p;
                func_8005E1C8(&pos, tex, &D_8008A1FC, 0x1FFF, 0, tex->unk6, h);
            } else {
                tex->unk5 = *p++;
                func_8005E1C8(&pos, tex, &D_8008A1FC, 0x1FFF, 0, tex->unk6, h);
                pos.unk0 += 0x80;
                tex->unk6 = ang - 0x40;
                tex->unk5 = *p;
                func_8005E1C8(&pos, tex, &D_8008A1FC, 0x1FFF, 0, tex->unk6, h);
            }
        }
        if (y0 < 0xF0 && (arg1 & 1)) {
            if (y0 < 0) {
                y0 = 0;
            }
            func_8005DE24(0, y0, 0x140, y, (s32 *)col0, (s32 *)col0, (s32 *)col1, (s32 *)col1, 0x1FFF, -1);
        }
    }
    if (yHorizon < 0xF0 && (arg1 & 4)) {
        if (yHorizon < 0) {
            yHorizon = 0;
        }
        func_8005DFF8(0, yHorizon, 0x140, 0xF0, (s32 *)col2, 0x1FFF, -1);
    }
}

void func_8005E758(Node8005E758 *arg0) {
    Spad8005E758 *sp;
    Line8005E758 *line;
    Mode8005E758 *mode;
    s32 z;
    s32 a;
    s32 b;

    sp = (Spad8005E758 *)0x1F800000;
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
            sp->unk7C = 0;
            func_8005E758(&arg0[1]);
            arg0[1].unk0 = arg0[1].unk8;
            arg0[1].unk8 = arg0->unk8;
            sp->unk7C = 1;
            func_8005E758(&arg0[1]);
            sp->unk4++;
        }
        return;
    }
    line = (Line8005E758 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Line8005E758);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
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
    mode = (Mode8005E758 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Mode8005E758);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    SetDrawMode(mode, 0, 1, sp->unkA, NULL);
    if (z >= 0) {
        mode->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

void func_8005EAEC(Sv8005E758 *arg0, Sv8005E758 *arg1, Arg8005EAEC *arg2, s32 *arg3) {
    Spad8005E758 *sp;
    Line8005E758 *line;
    Mode8005E758 *mode;
    s32 z;

    sp = (Spad8005E758 *)0x1F800000;
    if (sp->unk70 <= 0x140 || sp->unk74 <= 0x140) {
        sp->unk4 = 2;
        sp->unk10 = *arg3;
        sp->unk14[0].unk0 = *arg0;
        sp->unk14[0].unk8.unk0 = (arg0->unk0 + arg1->unk0) >> 1;
        sp->unk14[0].unk8.unk2 = (arg0->unk2 + arg1->unk2) >> 1;
        sp->unk14[0].unk8.unk4 = (arg0->unk4 + arg1->unk4) >> 1;
        sp->unkA = arg2->unk2;
        sp->unk7C = 0;
        func_8005E758(sp->unk14);
        sp->unk14[0].unk0 = sp->unk14[0].unk8;
        sp->unk14[0].unk8 = *arg1;
        sp->unk7C = 1;
        func_8005E758(sp->unk14);
        return;
    }
    line = (Line8005E758 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Line8005E758);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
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
    mode = (Mode8005E758 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Mode8005E758);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    SetDrawMode(mode, 0, 1, arg2->unk2, NULL);
    if (z >= 0) {
        mode->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

void func_8005EDFC(Node8005E758 *arg0) {
    Spad8005E758 *sp;
    Gt48005EDFC *p;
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

    sp = (Spad8005E758 *)0x1F800000;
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
            func_8005EDFC(&arg0[1]);
            arg0[1].unk0 = arg0[1].unk8;
            arg0[1].unk8 = arg0->unk8;
            arg0[1].unk10 = arg0[1].unk11;
            arg0[1].unk11 = arg0->unk11;
            sp->unk7C = 1;
            func_8005EDFC(&arg0[1]);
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
    p = (Gt48005EDFC *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Gt48005EDFC);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    if (sp->unk78 == NULL) {
        u2 = (dx * ((sp->unk6 * 80) / sp->unk70)) / len;
        v2 = (dy * ((sp->unk6 * 80) / sp->unk70)) / len;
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
    u = (dx * ((sp->unk6 * 80) / sp->unk74)) / len;
    v = (dy * ((sp->unk6 * 80) / sp->unk74)) / len;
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

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005F3B0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005FA5C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005FCD8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005FFE4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80060020);

void func_80060374(Sub8005218C *arg0, Elem8008AA58 *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    Gt48005EDFC *p;
    u32 *ot;

    ot = &D_8019D960.unk0[arg4];
    p = (Gt48005EDFC *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Gt48005EDFC);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    p->unk4.w = *arg3;
    p->unkE = arg1->unk0;
    p->unk16 = arg1->unk2;
    switch (arg2) {
    case 0:
        p->unk8.h.x = arg0->unk0;
        p->unk8.h.y = arg0->unk2;
        p->unk10.h.x = arg0->unk0 + arg1->unk6;
        p->unk10.h.y = arg0->unk2;
        p->unk18.h.x = arg0->unk0;
        p->unk18.h.y = arg0->unk2 + arg1->unk7;
        p->unk20.h.x = arg0->unk0 + arg1->unk6;
        p->unk20.h.y = arg0->unk2 + arg1->unk7;
        p->unkC = arg1->unk4;
        p->unkD = arg1->unk5;
        p->unk14 = arg1->unk4 + arg1->unk6;
        p->unk15 = arg1->unk5;
        p->unk1C = arg1->unk4;
        p->unk1D = arg1->unk5 + arg1->unk7;
        p->unk24 = arg1->unk4 + arg1->unk6;
        p->unk25 = arg1->unk5 + arg1->unk7;
        break;
    case 1:
        p->unk8.h.x = arg0->unk0;
        p->unk8.h.y = arg0->unk2;
        p->unk10.h.x = arg0->unk0 + arg1->unk7;
        p->unk10.h.y = arg0->unk2;
        p->unk18.h.x = arg0->unk0;
        p->unk18.h.y = arg0->unk2 + arg1->unk6;
        p->unk20.h.x = arg0->unk0 + arg1->unk7;
        p->unk20.h.y = arg0->unk2 + arg1->unk6;
        p->unk1C = arg1->unk4 - 1;
        p->unk1D = arg1->unk5;
        p->unkC = arg1->unk4 + arg1->unk6 - 1;
        p->unkD = arg1->unk5;
        p->unk24 = arg1->unk4 - 1;
        p->unk25 = arg1->unk5 + arg1->unk7;
        p->unk14 = arg1->unk4 + arg1->unk6 - 1;
        p->unk15 = arg1->unk5 + arg1->unk7;
        break;
    case 2:
        p->unk8.h.x = arg0->unk0;
        p->unk8.h.y = arg0->unk2;
        p->unk10.h.x = arg0->unk0 + arg1->unk6;
        p->unk10.h.y = arg0->unk2;
        p->unk18.h.x = arg0->unk0;
        p->unk18.h.y = arg0->unk2 + arg1->unk7;
        p->unk20.h.x = arg0->unk0 + arg1->unk6;
        p->unk20.h.y = arg0->unk2 + arg1->unk7;
        p->unk24 = arg1->unk4 - 1;
        p->unk25 = arg1->unk5 - 1;
        p->unk1C = arg1->unk4 + arg1->unk6 - 1;
        p->unk1D = arg1->unk5 - 1;
        p->unk14 = arg1->unk4 - 1;
        p->unk15 = arg1->unk5 + arg1->unk7 - 1;
        p->unkC = arg1->unk4 + arg1->unk6 - 1;
        p->unkD = arg1->unk5 + arg1->unk7 - 1;
        break;
    case 3:
        p->unk8.h.x = arg0->unk0;
        p->unk8.h.y = arg0->unk2;
        p->unk10.h.x = arg0->unk0 + arg1->unk7;
        p->unk10.h.y = arg0->unk2;
        p->unk18.h.x = arg0->unk0;
        p->unk18.h.y = arg0->unk2 + arg1->unk6;
        p->unk20.h.x = arg0->unk0 + arg1->unk7;
        p->unk20.h.y = arg0->unk2 + arg1->unk6;
        p->unk14 = arg1->unk4;
        p->unk15 = arg1->unk5 - 1;
        p->unk24 = arg1->unk4 + arg1->unk6;
        p->unk25 = arg1->unk5 - 1;
        p->unkC = arg1->unk4;
        p->unkD = arg1->unk5 + arg1->unk7 - 1;
        p->unk1C = arg1->unk4 + arg1->unk6;
        p->unk1D = arg1->unk5 + arg1->unk7 - 1;
        break;
    }
    p->tag.len = 9;
    p->unk4.c.code = arg5 | 0x2C;
    p->tag.addr = *ot;
    *ot = (*ot & 0xFF000000) | ((u32)p & 0xFFFFFF);
}

void func_800608C4(Sub8005218C *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Line800608C4 *p3;
    Line8005E758 *p2;
    Mode8005E758 *mode;
    u32 *ot;
    s32 n;
    s32 semi;

    n = arg2 >> 1;
    ot = &D_8019D960.unk0[arg3];
    semi = (arg4 != -1) << 1;
    while (--n != -1) {
        p3 = (Line800608C4 *)D_8019D95C[0]->unk8;
        D_8019D95C[0]->unk8 += sizeof(Line800608C4);
        if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
            return;
        }
        p3->unk4.w = *arg1;
        p3->unk8 = *(s32 *)&arg0[0];
        p3->unkC = *(s32 *)&arg0[1];
        p3->unk10 = *(s32 *)&arg0[2];
        arg0 += 2;
        p3->tag.len = 5;
        p3->unk4.c.code = 0x48 | semi;
        p3->unk14 = 0x55555555;
        p3->tag.addr = *ot;
        *ot = (*ot & 0xFF000000) | ((u32)p3 & 0xFFFFFF);
    }
    if (arg2 & 1) {
        p2 = (Line8005E758 *)D_8019D95C[0]->unk8;
        D_8019D95C[0]->unk8 += sizeof(Line8005E758);
        if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
            return;
        }
        p2->unk4.w = *arg1;
        p2->unk8 = *(s32 *)&arg0[0];
        p2->unkC = *(s32 *)&arg0[1];
        p2->tag.len = 3;
        p2->unk4.c.code = 0x40 | semi;
        p2->tag.addr = *ot;
        *ot = (*ot & 0xFF000000) | ((u32)p2 & 0xFFFFFF);
    }
    if (arg4 != -1) {
        mode = (Mode8005E758 *)D_8019D95C[0]->unk8;
        D_8019D95C[0]->unk8 += sizeof(Mode8005E758);
        if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
            return;
        }
        SetDrawMode(mode, 0, 0, (arg4 & 3) << 5, NULL);
        mode->tag.addr = *ot;
        *ot = (*ot & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

void func_80060B3C(void) {
    Sub8004F1D4 v;
    Obj800732FC *p;
    s32 dist;
    s32 n;
    s32 idx;
    s16 k;
    s32 drawn;
    Elem80072A30 *e;
    Elem8008223C *q;
    s32 r;

    if (D_801A4BF0 == NULL) {
        return;
    }
    dist = 0xFFFF;
    if (D_8019D960.unk7290->unk30_14) {
        dist = D_8019D960.unk7290->unk34_0 << 4;
    }
    p = (Obj800732FC *)D_8019B550;
    for (n = 2; n != 0; n--) {
        if (p->unk0 != 0) {
            idx = p->unk16;
            drawn = 0;
            if (D_8019D960.unk6488[idx >> 5] & (1 << (idx & 0x1F))) {
                SetRotMatrix(&D_8019D960.unk72A4);
                SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
                if (func_8006137C(dist, &p->unk8, p->unk64.unk6, p->unk64.unk8)) {
                    func_8005D8B4(p->unkE + 0x80, &p->unk8, &p->unk10, p->unk60, &p->unk148, p->unk15C, idx, 0x64, 0x78, p->unk64.unk6, p->unk64.unk8);
                    drawn = 1;
                }
            }
            k = p->unk30;
            if (k != -1 && (D_8019D960.unk6488[k >> 5] & (1 << (k & 0x1F)))) {
                SetRotMatrix(&D_8019D960.unk72A4);
                SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
                v.unk2 = p->unk2C;
                v.unk0 = p->unk8.unk0;
                v.unk4 = p->unk8.unk4;
                if (func_8006137C(dist, &v, p->unk64.unk6, p->unk64.unk8 >> 2)) {
                    func_8005D66C(drawn, p->unkE + 0x80, &v, &p->unk10, p->unk60, 0x64, 0x78);
                }
            }
        }
        p++;
    }
    e = D_80194A70;
    for (n = 0x200; n != 0; n--) {
        if (e->unk6 != -1 && !(e->unk1C & 0x8000)) {
            if (e->unk1C & 1) {
                if (D_8019D960.unk72A4.unk14 >= e->unk0.unk0 + (e->unk22 << 8)
                    && e->unk0.unk0 + (e->unk25 << 8) >= D_8019D960.unk72A4.unk14
                    && D_8019D960.unk72A4.unk18 >= e->unk0.unk2 + (e->unk23 << 8)
                    && e->unk0.unk2 + (e->unk26 << 8) >= D_8019D960.unk72A4.unk18
                    && D_8019D960.unk72A4.unk1C >= e->unk0.unk4 + (e->unk24 << 8)
                    && e->unk0.unk4 + (e->unk27 << 8) >= D_8019D960.unk72A4.unk1C) {
                    if (e->unk1C & 2) {
                        func_8005E370(e->unk0.unk2 - D_8019D960.unk72A4.unk18, e->unk28, e->unk29);
                    } else if (e->unk1C & 8) {
                        func_8005DCF0(e->unk6 + 0xA0, e, &D_8019D960.unk658C[D_801C40F0[e->unkE].unk30_0]);
                    } else if (e->unk1C & 0x20) {
                        idx = e->unkE;
                        goto draw;
                    } else {
                        func_8005DC1C(e->unk6 + 0xA0, &e->unk8, &D_8019D960.unk658C[D_801C40F0[e->unkE].unk30_0]);
                    }
                }
            } else {
                idx = e->unkE;
                if (D_8019D960.unk6488[idx >> 5] & (1 << (idx & 0x1F))) {
                    SetRotMatrix(&D_8019D960.unk72A4);
                    SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
                    if (func_8006137C(dist, &e->unk0, 0x1F4, 0x1F4)) {
                    draw:
                        func_8005CB8C(e->unk6 + 0xA0, &e->unk0, &e->unk8, &e->unk10, e->unk19, e->unk1A, 0, 0xFF, 0, D_80039C70, &D_8008A1C8, 0, idx, e->unk18 + 0x64, e->unk18 + 0x78, 0, 0);
                    }
                }
            }
        }
        e++;
    }
    func_800614C8(dist);
    dist <<= 1;
    q = D_801A60C4;
    for (n = 0x100; n != 0; n--) {
        if (q->unk6 == 0) {
            idx = q->unkE;
            if (D_8019D960.unk6488[idx >> 5] & (1 << (idx & 0x1F))) {
                SetRotMatrix(&D_8019D960.unk72A4);
                SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
                switch (q->unk10) {
                case 0:
                    if (func_8006137C(dist, &q->unk0, 0x1F4, 0x1F4)) {
                        func_8005CB8C(q->unkB8.p0.unk8, &q->unk0, &q->unkB8.p0.unk0, &q->unkB8.p0.unk24, q->unkB8.p0.unkA, q->unkB8.p0.unkC, 0, 0xFF, 0, D_80039C70, &q->unkB8.p0.unk10, q->unkB8.p0.unkE, idx, 0x64, 0x78, 0, 0);
                    }
                    break;
                case 1:
                    r = func_8005C020(&q->unk0);
                    if (!(r & func_8005C020(&q->unkB8.p1.unk0))) {
                        func_8005F3B0(&q->unk0, &q->unkB8.p1.unk0, &D_8008AA58[q->unkB8.p1.unkC], &q->unkB8.p1.unk8, q->unkB8.p1.unkE);
                    }
                    break;
                case 2:
                    if (func_8006137C(dist, &q->unk0, q->unkB8.p2.unk2, q->unkB8.p2.unk2)) {
                        func_8005FA5C(&q->unk0, &D_8008AA58[q->unkB8.p2.unk0], &D_8008AA58[q->unkB8.p2.unk0].unk8, q->unkB8.p2.unk2, q->unkB8.p2.unk4);
                    }
                    break;
                case 3:
                    if (func_8006137C(dist, &q->unk0, q->unkB8.p3.unk16, q->unkB8.p3.unk16)) {
                        func_80060020(&q->unk0, &q->unkB8.p3.unkE, &q->unkB8.p3.unk0, q->unkB8.p3.unk16);
                    }
                    break;
                case 4:
                    if (func_8006137C(dist, &q->unk0, 0x1F4, 0x1F4)) {
                        func_8005D500(q->unkB8.p4.unk0, q->unkB8.p4.unk2, &q->unk0, &q->unkB8.p4.unk4, &q->unkB8.p4.unkC, &q->unkB8.p4.unk14, 0x64, 0x78);
                    }
                    break;
                case 5:
                    if (func_8006137C(dist, &q->unk0, q->unkB8.p2.unk2, q->unkB8.p2.unk4)) {
                        func_8005FCD8(&q->unk0, &D_8008AA58[q->unkB8.p2.unk0], q->unkB8.p2.unk2, q->unkB8.p2.unk4, q->unkB8.p2.unk6);
                    }
                    break;
                case 6:
                    if (func_8006137C(dist, &q->unk0, q->unkB8.p6.unk6, q->unkB8.p6.unk6)) {
                        func_8005FA5C(&q->unk0, &D_8008AA58[q->unkB8.p6.unk4], &q->unkB8.p6.unk0, q->unkB8.p6.unk6, q->unkB8.p6.unk8);
                    }
                    break;
                }
            }
        }
        q++;
    }
}

s32 func_80061338(s32 arg0, s32 arg1) {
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

s32 func_8006137C(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3) {
    Scr8006137C *sp;
    s32 *v;
    s32 scale;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 flags;

    sp = (Scr8006137C *)0x1F800000;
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
        flags = func_80061338(x - w, y);
        flags &= func_80061338(x + w, y);
        flags &= func_80061338(x - w, y - h);
        flags &= func_80061338(x + w, y - h);
        return flags == 0;
    }
    return 0;
}

void func_800614C8(s32 arg0) {
    Scr800614C8 *sp;
    Ent800614C8 *e;
    Light8005C2F4 *light;
    Mdl800614C8 *m;
    Ft4800614C8 *p;
    s32 *src;
    s32 *dst;
    s32 *src2;
    s32 *dst2;
    s32 i;
    s32 last;
    s32 z;
    s32 bit;

    sp = (Scr800614C8 *)0x1F800000;
    last = -1;
    sp->unk8 = (Tag800573FC *)D_8019D960.unk0;
    sp->unk0 = (Ft4800614C8 *)D_8019D95C[0]->unk8;
    sp->unk4 = D_8019D95C[0]->unk4;
    src = D_8019D960.unk73F4.r.w;
    dst = sp->unk1C.r.w;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    src2 = (s32 *)&D_8019D960.unk72A4;
    dst2 = sp->unk3C.r.w;
    for (i = 5; i != 0; i--) {
        *dst2++ = *src2++;
    }
    sp->unk14.unk0 = 0x1000;
    sp->unk14.unk2 = sp->unk14.unk4 = 0;
    sp->unk64 = 0x100;
    sp->unk3C.t[0] = D_8019D960.unk72C4[0];
    sp->unk3C.t[1] = D_8019D960.unk72C4[1];
    sp->unk3C.t[2] = D_8019D960.unk72C4[2];
    e = D_8019D960.unk7454;
    sp->unk68 = D_8019D960.unk72A4.unk14;
    sp->unk6A = D_8019D960.unk72A4.unk18;
    sp->unk6C = D_8019D960.unk72A4.unk1C;
    do {
        if (e->unk6 != -1) {
            bit = e->unk8;
            if (D_8019D960.unk6488[bit >> 5] & (1 << (bit & 0x1F))) {
                gte_SetRotMatrix(&sp->unk3C);
                gte_SetTransMatrix(&sp->unk3C);
                if (func_8006137C(arg0, &e->unk0, 0x1F4, 0x1F4) != 0) {
                    if (D_801C4120[e->unk8].unk0 != last) {
                        last = D_801C4120[e->unk8].unk0;
                        light = &D_8019D960.unk658C[last];
                        SetBackColor(light->unk62, light->unk63, light->unk64);
                        sp->unk5C = light->unk66;
                        if (sp->unk5C != 0) {
                            SetFogNearFar((sp->unk5C * 2) >> 4, (sp->unk5C * 2) >> 2, 0xA0);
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
                    p = sp->unk0;
                    sp->unk0 = p + 1;
                    m = D_80089980[e->unk6] + e->unkA + e->unkD;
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
                        p->tag.len = 9;
                        gte_stsxy(&p->unk20);
                        gte_ldv0(&sp->unk14);
                        gte_ldrgb(m);
                        gte_lddp(sp->unk60);
                        gte_ncds();
                        gte_strgb(&p->unk4);
                        z >>= 1;
                        if (sp->unkC.unk2 <= 0) {
                            z += 120;
                        } else {
                            z += 100;
                        }
                        p->tag.addr = sp->unk8[z].addr;
                        sp->unk8[z].addr = (u32)p;
                        if (e->unkC != 0 && (u32)D_801A3DA4 % e->unkC == 0) {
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
    D_8019D95C[0]->unk8 = (u8 *)sp->unk0;
}

void func_80061A44(void) {
    Elem8007CB08 *p;
    Elem8007A590 *e;
    s32 i;

    if (D_8019D960.unk64CB != 0) {
        func_8005DFF8(0, 0, 0x140, 0xF0, (s32 *)&D_8019D960.unk64C8, 1, D_8019D960.unk64CB);
    }
    func_80051B84();
    if (D_801A3D94 == 0) {
        return;
    }
    func_80050D78();
    if (D_80039D18->unk2D8 == 0 || D_80039D18->unk394->unk3C == 0x20) {
        return;
    }
    SetRotMatrix(&D_8019D960.unk72A4);
    SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
    p = &D_80039D18->unk2DA[D_80039D18->unk18];
    switch (p->unk0) {
        case 0:
            if (!(p->unkC & 4)) {
                func_800526C4((Obj800526C4 *)D_80039D18->unk84);
            }
            func_80052238(p, D_80039D18->unk84);
            break;
        case 1:
            for (i = 8, e = D_80039D18->unk84; i != 0; i--, e++) {
                func_800529D0((Obj800526C4 *)e);
            }
            func_80052BF4((s32 *)D_80039D18->unk80);
            func_80052238(p, NULL);
            break;
        case 2:
            if (D_80039D18->unk394->unk3C == 0x22
                || D_80039D18->unk27A == 1
                || D_80039D18->unk27A == 3
                || (D_80039D18->unk27A == 2 && D_80039D18->unk394->unk3D != 0xC0)) {
                func_80052D18(D_80039D18->unk84);
                func_80052238(p, D_80039D18->unk84);
            }
            break;
    }
}

void func_80061C54(s32 arg0, s32 arg1, s32 arg2) {
    Cv80067EBC *dst;
    Cv80067EBC *src;

    dst = &((Cv80067EBC (*)[32])D_8008C990)[arg0][arg1];
    src = &((Cv80067EBC (*)[32])D_80089990)[arg0][arg1];
    do {
        *dst++ = *src++;
    } while (--arg2 != 0);
}

void func_80061CA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Cv80067EBC *dst;
    Cv80067EBC *src;
    s32 v;

    dst = &((Cv80067EBC (*)[32])D_8008C990)[arg0][arg1];
    src = &((Cv80067EBC (*)[32])D_80089990)[arg0][arg1];
    do {
        v = ((src->unk0 * arg3) >> 12) + 0x40;
        if (v >= 0x100) {
            v = 0xFF;
        }
        dst->unk0 = v;
        v = ((src->unk1 * arg3) >> 12) + 0x40;
        if (v >= 0x100) {
            v = 0xFF;
        }
        dst->unk1 = v;
        v = ((src->unk2 * arg3) >> 12) + 0x40;
        if (v >= 0x100) {
            v = 0xFF;
        }
        dst->unk2 = v;
        dst++;
        src++;
    } while (--arg2 != 0);
}

void func_80061D7C(void) {
    func_80061CA8(0, 1, 8, (rsin(D_801A3DA4 << 9) + 0x1400) >> 1);
}

void func_80061DBC(Elem8006DC20 *arg0, s32 arg1) {
    Elem80061DBC *p;
    Sub8004DE88 pos;
    s32 flags;
    s32 rot;
    s32 i;
    s32 id;

    if (arg0->unk30_24 != 0) {
        id = arg0->unk1E + 0x104;
        flags = arg0->unk30_24;
        rot = arg0->unk10.unk6;
        D_8019D960.unk8 = (Lod800584F4 *)((u8 *)D_8019D960.unkC[id] + D_8019D960.unkC[id]->unk8);
        p = ((Hdr80061DBC *)D_8019D960.unk8)->unk24;
        for (i = 4; i != 0; i--) {
            if (flags & 1) {
                func_8001380C(&p->unk0, &pos, rot);
                pos.unk0 = arg0->unk10.unk0 + (pos.unk0 >> 2);
                pos.unk2 = arg0->unk10.unk2 + (pos.unk2 >> 2);
                pos.unk4 = arg0->unk10.unk4 + (pos.unk4 >> 2);
                func_80056550((s32)arg0, (Obj8008422C *)&pos, p->unk8 & 0xFF, arg1,
                              (p->unk8 & 0x8000) ? 0xFFFF : -2,
                              D_8008A190[arg0->unk30_28][p->unkA], p->unk0.unk6 >> 2);
            }
            flags >>= 1;
            p++;
        }
    }
}

void func_80061F4C(void) {
    Elem8006DC20 *e;
    s32 n;
    u16 *p;
    s32 idx;

    e = D_8019D960.unk7290;
    if (e != NULL) {
        func_80061DBC(e, e - D_801C40F0);
        n = e->unk26;
        p = e->unk28;
        while (--n != -1) {
            idx = *p++;
            if (D_8019D960.unk6488[(idx & 0x1FF) >> 5] & (1 << (idx & 0x1F))) {
                func_80061DBC(&D_801C40F0[idx & 0x1FF], idx & 0x1FF);
            }
        }
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80062020);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006249C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800624E8);

void func_8006250C(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006252C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80062E78);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063034);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063088);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063A88);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063AAC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063AC8);

void func_80063AEC(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063B0C);

void func_80063B24(u16 arg0, s32 arg1) {
    Spad80063B24 *sp;
    u8 *vtx;
    Vtx800573FC *v0;
    Vtx800573FC *v1;
    Vtx800573FC *v2;
    Vtx800573FC *v3;
    u32 *pk;
    Gt480063B24 *p;
    s32 z;
    u8 *nrm;

    sp = (Spad80063B24 *)0x1F800000;
    sp->unk10 = (Part80063B24 *)(((u8 *)D_8019D960.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    if (sp->unk10->unk14 == 0) {
        return;
    }
    sp->unk1C = sp->unk10->unk14;
    sp->unk2C = sp->unk2D = sp->unk2E = 0x40;
    sp->unk24 = D_80194734 + 0xF;
    sp->unk28 = D_80194734 + 3;
    sp->unk20 = D_8019D960.unk0 + arg1;
    vtx = D_8019D960.unk670;
    if (D_801A4BEC == 0) {
        func_80064088(sp->unk10->unk0, sp->unk10->unk4);
    } else {
        func_80063034(sp->unk10->unk0, sp->unk10->unk4);
    }
    nrm = sp->unk10->unk8;
    sp->unk18 = D_8019DF7C;
    sp->unk14 = nrm;
    pk = sp->unk10->unk10;
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    do {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFC) {
        case 0x24:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk10);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk12);
            func_80063AC8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80063A88(sp->unk14 + ((Pk80063B24 *)pk)->unkC, &v0->unk8, v0->unkC);
            p = (Gt480063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063B24);
            gte_strgb(&p->unk4);
            func_80063AAC(&v1->unk8, v1->unkC);
            p->unk8 = v0->unk0;
            p->unk14 = v1->unk0;
            p->unk20 = v2->unk0;
            gte_strgb(&p->unk10);
            func_80063AAC(&v2->unk8, v2->unkC);
            p->unkC = ((Pk80063B24 *)pk)->unk0;
            p->unk18 = ((Pk80063B24 *)pk)->unk4;
            p->unk24 = ((Pk80063B24 *)pk)->unk8;
            p->tag.len = 9;
            p->unk4.c.code = (sp->unkC.b.mode & 2) | 0x34;
            z = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk24) + (s8)sp->unkC.b.unk0 * 4;
            p->tag.addr = sp->unk20[z];
            sp->unk20[z] = (sp->unk20[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
            gte_strgb(&p->unk1C);
            break;
        case 0x2C:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk14);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk16);
            func_80063AC8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80063A88(sp->unk14 + ((Pk80063B24 *)pk)->unk10, &v0->unk8, v0->unkC);
        quad:
            p = (Gt480063B24 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk18);
            sp->unk4 += sizeof(Gt480063B24);
            gte_strgb(&p->unk4);
            func_80063AAC(&v1->unk8, v1->unkC);
            p->unk8 = v0->unk0;
            p->unk14 = v1->unk0;
            p->unk20 = v2->unk0;
            p->unk2C = v3->unk0;
            gte_strgb(&p->unk10);
            func_80063AAC(&v2->unk8, v2->unkC);
            p->unkC = ((Pk80063B24 *)pk)->unk0;
            p->unk18 = ((Pk80063B24 *)pk)->unk4;
            p->unk24 = ((Pk80063B24 *)pk)->unk8;
            p->unk30 = ((Pk80063B24 *)pk)->unkC;
            gte_strgb(&p->unk1C);
            func_80063AAC(&v3->unk8, v3->unkC);
            p->tag.len = 0xC;
            p->unk4.c.code = (sp->unkC.b.mode & 2) | 0x3C;
            z = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk28) + (s8)sp->unkC.b.unk0 * 4;
            p->tag.addr = sp->unk20[z];
            sp->unk20[z] = (sp->unk20[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
            gte_strgb(&p->unk28);
            break;
        case 0x6C:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk12);
            func_80063A88(sp->unk14 + ((Pk80063B24 *)pk)->unk10, &v0->unk8, v0->unkC);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk14);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk16);
            goto quad;
        }
        pk += sp->unkC.b.len;
    } while (--sp->unk1C != 0);
    D_8019D95C[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80064088);

void func_800640DC(u16 arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4) {
    func_80064D58(arg2);
    if (arg3 == 0) {
        func_80064268(arg0, arg1, arg4);
        return;
    }
    func_800655BC(arg0, arg1, arg3, arg4);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80064158);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80064204);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80064228);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006424C);

void func_80064268(u16 arg0, s32 arg1, s32 arg2) {
    Spad80064268 *sp;
    u8 *vtx;
    Vtx800573FC *v0;
    Vtx800573FC *v1;
    Vtx800573FC *v2;
    Vtx800573FC *v3;
    u32 *pk;
    Prim80064268 p;
    s32 z;

    sp = (Spad80064268 *)0x1F800000;
    sp->unk28 = 0;
    sp->unk20 = D_80194734 + 0xF;
    sp->unk24 = D_80194734 + 3;
    sp->unk1C = D_8019D960.unk0 + arg1;
    sp->unk10 = (Part80063B24 *)(((u8 *)D_8019D960.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_8019D960.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_8006676C();
    gte_ldrgb(&sp->unkE0);
    if (arg2 != 0) {
        func_80064158(sp->unk10->unk4 + sp->unk10->unk6);
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        func_80064158(sp->unk10->unk4);
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    sp->unk18 = sp->unk10->unk14;
    if (arg2 != 0) {
        sp->unk18 += sp->unk10->unkE & 0x1FF;
    }
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFC) {
        case 0x24: {
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk10);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            func_80064204(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unkC);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.f3 = (Ft380064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft380064268);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.f3->unk14 = ((Pk80057A3C *)pk)->unk4;
            p.f3->unk1C = ((Pk80057A3C *)pk)->unk8;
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
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk14);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_80064204(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unk10);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.f4 = (Ft480064268 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk18);
            sp->unk4 += sizeof(Ft480064268);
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
                p.f4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.c.code = sp->unkC.b.mode & 0xFE;
            }
            break;
        }
        case 0x34: {
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_80064204(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + ((Pk80057A3C *)pk)->unkC, sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14);
            gte_lddp(v0->unkC);
            gte_ncdt();
            p.g3 = (Gt380063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063B24);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            p.g3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g3->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g3->unk24 = ((Pk80057A3C *)pk)->unk8;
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
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1A);
            func_80064204(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14, sp->unk14 + ((Pk80057A3C *)pk)->unk18);
            gte_lddp(v0->unkC);
            gte_ncdt();
            p.g4 = (Gt480063B24 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1E);
            sp->unk4 += sizeof(Gt480063B24);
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
            v0 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk10);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk14);
            p.f3 = (Ft380064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft380064268);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unk4.w = ((PkF380057A3C *)pk)->unkC;
            p.f3->unkC = ((PkF380057A3C *)pk)->unk0;
            p.f3->unk14 = ((PkF380057A3C *)pk)->unk4;
            p.f3->unk1C = ((PkF380057A3C *)pk)->unk8;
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
            v0 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk14);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk18);
            v3 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk1A);
            p.f4 = (Ft480064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft480064268);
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
    D_8019D95C[0]->unk8 = sp->unk4;
}

void func_80064D58(u32 arg0) {
    Scr800658B8 *scr;
    s32 shift = 0;
    s32 v;
    Light800658B8 *d;
    Elem800658B8 *src;
    s32 i;

    scr = (Scr800658B8 *)0x1F800000;
    d = scr->unk5C;
    src = D_801A5DB4.unk0;
    i = D_801A5DB4.unk304;
    scr->unkDC = 0;
    for (i--; i != -1; i--) {
        if (arg0 & 1) {
            v = src->unkC;
            shift = D_80194734;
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

void func_80064E8C(Obj80055420 *arg0, Cnt800584F4 *arg1, s32 arg2, u32 arg3, u16 arg4, s32 arg5, s32 arg6) {
    Spad80064E8C *sp;
    Joint80055420 *p;
    s32 n;
    s32 i;
    s32 idx;
    s32 *src;
    s32 *dst;

    sp = (Spad80064E8C *)0x1F800000;
    p = arg0->unk20;
    n = arg1->unk5;
    func_80064D58(arg3);
    src = D_800AD190.r.w;
    dst = sp->unkEC.r.w;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    sp->unkEC.t[0] = D_800AD190.t[0];
    sp->unkEC.t[1] = D_800AD190.t[1];
    sp->unkEC.t[2] = D_800AD190.t[2];
    for (n--; n != -1; p++, n--) {
        if (p->unk12 < 0) {
            continue;
        }
        gte_SetRotMatrix(&sp->unkEC);
        gte_SetTransMatrix(&sp->unkEC);
        gte_ldlv0(&p->unk28.unk14);
        gte_rtv0tr();
        gte_stlvnl(sp->unk10C.tr.unkC.t);
        gte_ldclmv(&p->unk28.unk0);
        gte_rtir();
        gte_stclmv(&sp->unk10C.rot.r.m[0][0]);
        gte_ldclmv(&p->unk28.unk2);
        gte_rtir();
        gte_stclmv(&sp->unk10C.rot.r.m[0][1]);
        gte_ldclmv(&p->unk28.unk4);
        gte_rtir();
        gte_stclmv(&sp->unk10C.rot.r.m[0][2]);
        gte_SetRotMatrix(&sp->unk10C.rot);
        gte_SetTransMatrix(&sp->unk10C.tr.unkC);
        idx = p->unk12 + arg6;
        D_8019D960.unk61C = ((Mdl800573FC *)((u8 *)D_8019D960.unk8->unkC + idx * 0x20 - idx * 4))->unk0;
        if (arg4 == 0) {
            func_80064268(idx, arg2, (1 << p->unk12) & arg5);
        } else {
            func_800655BC(idx, arg2, arg4, (1 << p->unk12) & arg5);
        }
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80065198);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800654E8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006550C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80065540);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80065564);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006559C);

void func_800655BC(u16 arg0, s32 arg1, u16 arg2, s32 arg3) {
    Spad80064268 *sp;
    u8 *vtx;
    Vtx800573FC *v0;
    Vtx800573FC *v1;
    Vtx800573FC *v2;
    Vtx800573FC *v3;
    u32 *pk;
    Prim80064268 p;
    s32 z;

    sp = (Spad80064268 *)0x1F800000;
    sp->unk28 = 0;
    sp->unk20 = D_80194734 + 0xF;
    sp->unk24 = D_80194734 + 3;
    sp->unk1C = D_8019D960.unk0 + arg1;
    sp->unk10 = (Part80063B24 *)(((u8 *)D_8019D960.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_8019D960.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_8006676C();
    func_80065198(sp, arg2, arg3);
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    if (arg3 != 0) {
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFD) {
        case 0x25:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk10);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unkC);
            gte_ncs();
            p.g3 = (Gt380063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063B24);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            func_8006559C(&sp->unkE4);
            func_8006550C(&sp->unkE4, &v0->unk8, v0->unkC);
            gte_strgb(&p.g3->unk4);
            func_8006550C(&sp->unkE4, &v1->unk8, v1->unkC);
            p.g3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g3->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g3->unk24 = ((Pk80057A3C *)pk)->unk8;
            gte_strgb(&p.g3->unk10);
            func_8006550C(&sp->unkE4, &v2->unk8, v2->unkC);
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
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk14);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unk10);
            gte_ncs();
            p.g4 = (Gt480063B24 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk18);
            sp->unk4 += sizeof(Gt480063B24);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            func_8006559C(&sp->unkE4);
            func_8006550C(&sp->unkE4, &v0->unk8, v0->unkC);
            gte_strgb(&p.g4->unk4);
            func_8006550C(&sp->unkE4, &v1->unk8, v1->unkC);
            gte_strgb(&p.g4->unk10);
            func_8006550C(&sp->unkE4, &v2->unk8, v2->unkC);
            p.g4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g4->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g4->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g4->unk30 = ((Pk80057A3C *)pk)->unkC;
            gte_strgb(&p.g4->unk1C);
            func_8006550C(&sp->unkE4, &v3->unk8, v3->unkC);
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
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unkC, &v0->unk8, v0->unkC);
            p.g3 = (Gt380063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063B24);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            gte_strgb(&p.g3->unk4);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk10, &v1->unk8, v1->unkC);
            gte_strgb(&p.g3->unk4);
            gte_strgb(&p.g3->unk10);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk14, &v2->unk8, v2->unkC);
            p.g3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g3->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g3->unk24 = ((Pk80057A3C *)pk)->unk8;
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
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1A);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk10, &v0->unk8, v0->unkC);
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1E);
            p.g4 = (Gt480063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt480063B24);
            gte_strgb(&p.g4->unk4);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk14, &v1->unk8, v1->unkC);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            gte_strgb(&p.g4->unk10);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk18, &v2->unk8, v2->unkC);
            gte_strgb(&p.g4->unk1C);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk1C, &v3->unk8, v3->unkC);
            p.g4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g4->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g4->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g4->unk30 = ((Pk80057A3C *)pk)->unkC;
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
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk10);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unkC, &sp->unkE0, v0->unkC);
            p.f3 = (Ft380064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft380064268);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.f3->unk14 = ((Pk80057A3C *)pk)->unk4;
            p.f3->unk1C = ((Pk80057A3C *)pk)->unk8;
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
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk14);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk10, &sp->unkE0, v0->unkC);
            p.f4 = (Ft480064268 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk18);
            sp->unk4 += sizeof(Ft480064268);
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
                p.f4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.c.code = sp->unkC.b.mode;
            }
            break;
        case 0x34:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065564(sp->unk14 + ((Pk80057A3C *)pk)->unkC, sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14, &sp->unkE0, v0->unkC);
            p.g3 = (Gt380063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063B24);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            p.g3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g3->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g3->unk24 = ((Pk80057A3C *)pk)->unk8;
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
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1A);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065564(sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14, sp->unk14 + ((Pk80057A3C *)pk)->unk18, &sp->unkE0, v0->unkC);
            p.g4 = (Gt480063B24 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1E);
            sp->unk4 += sizeof(Gt480063B24);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            gte_strgb3(&p.g4->unk4, &p.g4->unk10, &p.g4->unk1C);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk1C, &sp->unkE0, v0->unkC);
            p.g4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g4->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g4->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g4->unk30 = ((Pk80057A3C *)pk)->unkC;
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
            v0 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk10);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk14);
            p.f3 = (Ft380064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft380064268);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unk4.w = ((PkF380057A3C *)pk)->unkC;
            p.f3->unkC = ((PkF380057A3C *)pk)->unk0;
            p.f3->unk14 = ((PkF380057A3C *)pk)->unk4;
            p.f3->unk1C = ((PkF380057A3C *)pk)->unk8;
            p.f3->tag.len = 7;
            p.f3->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f3 & 0xFFFFFF);
            }
            break;
        case 0xAC:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk14);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk18);
            v3 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk1A);
            p.f4 = (Ft480064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft480064268);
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
    D_8019D95C[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80066744);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006676C);

s32 func_80066950(Elem8006DC20 *arg0, s32 arg1) {
    Sv800584F4 lo;
    Sv800584F4 hi;
    s32 lzc;
    Scr80066950 *sp;
    Sv800584F4 *v;
    Vtx80059D54 *c;
    s32 i;
    s32 d;
    s32 x;
    s32 e;

    sp = (Scr80066950 *)0x1F800000;
    sp->unk4 = 0;
    sp->unk0 = D_801A5DB4.unk304;
    if (sp->unk0 != 0) {
        sp->unkC = D_801A5DB4.unk0;
        sp->unk18 = *(Box80066950 *)&arg0->unk10.unk8;
        do {
            if ((sp->unkC->unk2A & 1) && (Elem8006DC20 *)sp->unkC->unk0 != arg0 && sp->unkC->unkA == 0
                && sp->unk18.unk0.unk0 < sp->unkC->unk4 + sp->unkC->unk2C
                && sp->unk18.unk8.unk0 > sp->unkC->unk4 - sp->unkC->unk2C
                && sp->unk18.unk0.unk2 < sp->unkC->unk6 + sp->unkC->unk2C
                && sp->unk18.unk8.unk2 > sp->unkC->unk6 - sp->unkC->unk2C
                && sp->unk18.unk0.unk4 < sp->unkC->unk8 + sp->unkC->unk2C
                && sp->unk18.unk8.unk4 > sp->unkC->unk8 - sp->unkC->unk2C) {
                if (sp->unk4 == 0) {
                    c = D_8019DFD0;
                    v = D_8019DF7C;
                    sp->unk84 = &D_8008C990[arg0->unk30_28 << 7];
                    sp->unk10 = *(Sv800584F4 *)&arg0->unk10;
                    i = arg1;
                    do {
                        c->unk8.w = *(s32 *)(sp->unk84 + v->unk6);
                        if (v->unk6 != 0) {
                            c->unk8.b[3] = 1;
                        }
                        c++;
                        v++;
                    } while (--i != 0);
                    func_80013AFC(sp->unk10.unk6 << 10, &sp->unk64);
                    SetRotMatrix(&sp->unk64);
                    sp->unk64.unk1C = 0;
                    sp->unk64.unk18 = 0;
                    sp->unk64.unk14 = 0;
                    SetTransMatrix(&sp->unk64);
                }
                sp->unk28.unk0 = (sp->unkC->unk4 - sp->unk10.unk0) << 2;
                sp->unk28.unk2 = (sp->unkC->unk6 - sp->unk10.unk2) << 2;
                sp->unk28.unk4 = (sp->unkC->unk8 - sp->unk10.unk4) << 2;
                gte_ldv0(&sp->unk28);
                gte_rtv0tr();
                gte_stlvnl(sp->unk30);
                v = D_8019DF7C;
                lo.unk0 = sp->unk30[0] - (sp->unkC->unk2C << 2);
                hi.unk0 = sp->unk30[0] + (sp->unkC->unk2C << 2);
                lo.unk2 = sp->unk30[1] - (sp->unkC->unk2C << 2);
                hi.unk2 = sp->unk30[1] + (sp->unkC->unk2C << 2);
                lo.unk4 = sp->unk30[2] - (sp->unkC->unk2C << 2);
                hi.unk4 = sp->unk30[2] + (sp->unkC->unk2C << 2);
                sp->unk40 = D_8019DFD0;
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

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80066F54);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006704C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80067080);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800672F4);

void func_80067324(u8 *arg0, Cv80067EBC *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_80067344(Cv80067EBC *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_8006735C(u16 arg0) {
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;
    Ent80067EBC lists[4][0x100];
    Obj8006735C *d;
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

    d = (Obj8006735C *)&D_8019D968;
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
    scr->unk378 = D_80194730 + 0xF;
    scr->unk37C = D_80194730 + 3;
    scr->unk36C = (Tag80069A5C *)&D_8019D960.unk0[0x78];
    vtx = d->unk668;
    func_80067080(model->unk4);
    scr->unk358 = scr->unk354->unk8;
    scr->unk35C = (u8 *)D_8019DF7C;
    p = scr->unk354->unk10;
    scr->unk4.ft3 = (Prim80069A5C *)D_8019D95C[0]->unk8;
    scr->unk8 = (s32)D_8019D95C[0]->unk4;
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
                if (func_800672F4(v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                    func_80067324(scr->unk358 + ((Poly80067EBC *)p)->unkC, &v0->unk8);
                    prim.gt3 = scr->unk4.gt3;
                    scr->unk4.gt3 = prim.gt3 + 1;
                    gte_strgb(&prim.gt3->unk4);
                    func_80067344(&v1->unk8);
                    prim.gt3->unk8 = v0->unk0;
                    prim.gt3->unk14 = v1->unk0;
                    prim.gt3->unk20 = v2->unk0;
                    gte_strgb(&prim.gt3->unk10);
                    func_80067344(&v2->unk8);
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
                if (func_800672F4(v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_800672F4(v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                func_80067324(scr->unk358 + ((Poly80067EBC *)p)->unk10, &v0->unk8);
                prim.gt4 = scr->unk4.gt4;
                scr->unk4.gt4 = prim.gt4 + 1;
                gte_strgb(&prim.gt4->unk4);
                func_80067344(&v1->unk8);
                prim.gt4->unk8 = v0->unk0;
                prim.gt4->unk14 = v1->unk0;
                prim.gt4->unk20 = v2->unk0;
                prim.gt4->unk2C = v3->unk0;
                gte_strgb(&prim.gt4->unk10);
                func_80067344(&v2->unk8);
                prim.gt4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.gt4->unk18 = ((Poly80067EBC *)p)->unk4;
                prim.gt4->unk24 = ((Poly80067EBC *)p)->unk8;
                prim.gt4->unk30 = ((Poly80067EBC *)p)->unkC;
                gte_strgb(&prim.gt4->unk1C);
                func_80067344(&v3->unk8);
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
                if (func_800672F4(v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
    func_800693A4(lists[1]);
    scr->unk380->unk0 = NULL;
    func_80069C8C(lists[0]);
    scr->unk38C->unk0 = NULL;
    func_8006BA20(lists[3]);
    scr->unk388->unk0 = NULL;
    func_8006C560(lists[2]);
    D_8019D95C[0]->unk8 = (u8 *)scr->unk4.ft3;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80067EB0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80067EE4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80068158);

void func_80068180(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_800681A0(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_800681B8(u16 arg0, s32 arg1) {
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;
    Ent80067EBC lists[4][0x100];
    Obj800573FC *d;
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
    d = &D_8019D960;
    scr->unk378 = D_80194730 + 0xF;
    scr->unk37C = D_80194730 + 3;
    scr->unk36C = (Tag80069A5C *)&d->unk0[0x78];
    model = (Model80067EBC *)((u32 *)D_8019D968 + 3 + arg0 * 8 - arg0);
    scr->unk354 = model;
    vtx = (u8 *)d->unk670;
    func_80067EE4(model->unk4);
    scr->unk358 = scr->unk354->unk8;
    scr->unk35C = (u8 *)D_8019DF7C;
    scr->unk374 = &D_8008C990[arg1 * 0x80];
    p = scr->unk354->unk10;
    scr->unk368 = scr->unk354->unk14;
    scr->unk4.ft3 = (Prim80069A5C *)D_8019D95C[0]->unk8;
    scr->unk8 = (s32)D_8019D95C[0]->unk4;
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
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                func_80068180(scr->unk358 + ((Poly80067EBC *)p)->unkC, scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unkE >> 1)))->unk6);
                prim.gt3 = scr->unk4.gt3;
                scr->unk4.gt3 = prim.gt3 + 1;
                gte_strgb(&prim.gt3->unk4);
                func_800681A0(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk10 >> 1)))->unk6);
                prim.gt3->unk8 = v0->unk0;
                prim.gt3->unk14 = v1->unk0;
                prim.gt3->unk20 = v2->unk0;
                gte_strgb(&prim.gt3->unk10);
                func_800681A0(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk12 >> 1)))->unk6);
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
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                func_80068180(scr->unk358 + ((Poly80067EBC *)p)->unk10, scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk12 >> 1)))->unk6);
                prim.gt4 = scr->unk4.gt4;
                scr->unk4.gt4 = prim.gt4 + 1;
                gte_strgb(&prim.gt4->unk4);
                func_800681A0(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk14 >> 1)))->unk6);
                prim.gt4->unk8 = v0->unk0;
                prim.gt4->unk14 = v1->unk0;
                prim.gt4->unk20 = v2->unk0;
                prim.gt4->unk2C = v3->unk0;
                gte_strgb(&prim.gt4->unk10);
                func_800681A0(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk16 >> 1)))->unk6);
                prim.gt4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.gt4->unk18 = ((Poly80067EBC *)p)->unk4;
                prim.gt4->unk24 = ((Poly80067EBC *)p)->unk8;
                prim.gt4->unk30 = ((Poly80067EBC *)p)->unkC;
                gte_strgb(&prim.gt4->unk1C);
                func_800681A0(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk18 >> 1)))->unk6);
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
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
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
    func_800693A4(lists[1]);
    scr->unk380->unk0 = NULL;
    func_80069C8C(lists[0]);
    scr->unk38C->unk0 = NULL;
    func_8006A55C(lists[3]);
    scr->unk388->unk0 = NULL;
    func_8006B0D0(lists[2]);
    D_8019D95C[0]->unk8 = (u8 *)scr->unk4.ft3;
}

void func_80068EFC(Obj80069A5C *arg0, s32 arg1) {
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
    func_80068EFC(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_80068EFC(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_80068EFC(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_80068EFC(child, arg1);
}

void func_800693A4(Ent80067EBC *arg0) {
    Scr800693A4 *scr = (Scr800693A4 *)0x1F800000;
    u8 *vtx;
    Poly800693A4 *poly;
    Vtx80067EBC *v0;
    Vtx80067EBC *v1;
    Vtx80067EBC *v2;

    scr->unk7C.unk48 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk7C.unk4C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk7C.unk50 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk364 = 0;
    scr->unk360 = 0;
    vtx = (u8 *)D_8019DFD0;
    while (arg0->unk0 != NULL) {
        poly = (Poly800693A4 *)arg0->unk0;
        v0 = (Vtx80067EBC *)(vtx + poly->unkE);
        v1 = (Vtx80067EBC *)(vtx + poly->unk10);
        v2 = (Vtx80067EBC *)(vtx + poly->unk12);
        gte_ldv0(scr->unk358 + poly->unkC);
        gte_ldrgb(&scr->unk390);
        gte_nccs();
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[0].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unkE >> 1));
        scr->unk34[1].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk10 >> 1));
        scr->unk34[2].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk12 >> 1));
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk2C);
        scr->unk390.unk3 = (((Ent800693A4 *)arg0)->unk7 & 2) | 0x24;
        scr->unk370 = scr->unk36C + ((Ent800693A4 *)arg0)->unk4 * 4;
        func_80068EFC(&scr->unk7C, ((Ent800693A4 *)arg0)->unk6);
        arg0++;
    }
}

void func_800695DC(Obj8006A13C *arg0, s32 arg1) {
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
    func_800695DC(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_800695DC(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_800695DC(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_800695DC(child, arg1);
}

void func_80069C8C(Ent80067EBC *arg0) {
    Scr80069C8C *scr = (Scr80069C8C *)0x1F800000;
    u8 *vtx;
    Poly80069C8C *poly;
    Vtx80067EBC *v0;
    Vtx80067EBC *v1;
    Vtx80067EBC *v2;
    Vtx80067EBC *v3;

    scr->unk94.unk78 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk94.unk7C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk94.unk80 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk94.unk84 = (Vtx80069A5C *)&scr->unk34[3];
    scr->unk364 = 0;
    scr->unk360 = 0;
    vtx = (u8 *)D_8019DFD0;
    while (arg0->unk0 != NULL) {
        poly = (Poly80069C8C *)arg0->unk0;
        v0 = (Vtx80067EBC *)(vtx + poly->unk12);
        v1 = (Vtx80067EBC *)(vtx + poly->unk14);
        v2 = (Vtx80067EBC *)(vtx + poly->unk16);
        v3 = (Vtx80067EBC *)(vtx + poly->unk18);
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
        scr->unk34[0].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk12 >> 1));
        scr->unk34[1].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk14 >> 1));
        scr->unk34[2].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk16 >> 1));
        scr->unk34[3].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk18 >> 1));
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk34[3].unk8 = poly->unkC;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk2C);
        scr->unk390.unk3 = (((Ent800693A4 *)arg0)->unk7 & 2) | 0x2C;
        scr->unk370 = scr->unk36C + ((Ent800693A4 *)arg0)->unk4 * 4;
        func_800695DC(&scr->unk94, ((Ent800693A4 *)arg0)->unk6);
        arg0++;
    }
}

void func_80069F30(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_80069F50(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_80069F68(Obj80069A5C *arg0, s32 arg1) {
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
    func_80069F68(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_80069F68(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_80069F68(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_80069F68(child, arg1);
}

void func_8006A55C(Ent80067EBC *arg0) {
    Scr8006A55C *scr = (Scr8006A55C *)0x1F800000;
    u8 *vtx;
    Poly800693A4 *poly;
    Vtx80067EBC *v0;
    Vtx80067EBC *v1;
    Vtx80067EBC *v2;

    scr->unk7C.unk48 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk7C.unk4C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk7C.unk50 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk364 = 0;
    scr->unk360 = 0;
    vtx = (u8 *)D_8019DFD0;
    while (arg0->unk0 != NULL) {
        poly = (Poly800693A4 *)arg0->unk0;
        v0 = (Vtx80067EBC *)(vtx + poly->unkE);
        scr->unk34[0].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unkE >> 1));
        func_80069F30(scr->unk358 + poly->unkC, scr->unk374 + scr->unk34[0].unk0.unk6);
        v1 = (Vtx80067EBC *)(vtx + poly->unk10);
        v2 = (Vtx80067EBC *)(vtx + poly->unk12);
        scr->unk34[1].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk10 >> 1));
        scr->unk34[2].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk12 >> 1));
        gte_strgb(&scr->unk34[0].unkC);
        func_80069F50(scr->unk374 + scr->unk34[1].unk0.unk6);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        gte_strgb(&scr->unk34[1].unkC);
        func_80069F50(scr->unk374 + scr->unk34[2].unk0.unk6);
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk34[2].unkC);
        scr->unk2C.unk3 = (((Ent800693A4 *)arg0)->unk7 & 2) | 0x34;
        scr->unk370 = scr->unk36C + ((Ent800693A4 *)arg0)->unk4 * 4;
        func_80069F68(&scr->unk7C, ((Ent800693A4 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006A7EC(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_8006A80C(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_8006A824(Obj8006A13C *arg0, s32 arg1) {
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
    func_8006A824(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_8006A824(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_8006A824(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_8006A824(child, arg1);
}

void func_8006B0D0(Ent80067EBC *arg0) {
    Scr8006C560 *scr = (Scr8006C560 *)0x1F800000;
    u8 *vtx;
    Poly80069C8C *poly;
    Vtx80067EBC *v0;
    Vtx80067EBC *v1;
    Vtx80067EBC *v2;
    Vtx80067EBC *v3;

    scr->unk94.unk78 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk94.unk7C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk94.unk80 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk94.unk84 = (Vtx80069A5C *)&scr->unk34[3];
    scr->unk364 = 0;
    scr->unk360 = 0;
    vtx = (u8 *)D_8019DFD0;
    while (arg0->unk0 != NULL) {
        poly = (Poly80069C8C *)arg0->unk0;
        v0 = (Vtx80067EBC *)(vtx + poly->unk12);
        scr->unk34[0].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk12 >> 1));
        func_8006A7EC(scr->unk358 + poly->unk10, scr->unk374 + scr->unk34[0].unk0.unk6);
        v1 = (Vtx80067EBC *)(vtx + poly->unk14);
        v2 = (Vtx80067EBC *)(vtx + poly->unk16);
        v3 = (Vtx80067EBC *)(vtx + poly->unk18);
        scr->unk34[1].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk14 >> 1));
        scr->unk34[2].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk16 >> 1));
        scr->unk34[3].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk18 >> 1));
        gte_strgb(&scr->unk34[0].unkC);
        func_8006A80C(scr->unk374 + scr->unk34[1].unk0.unk6);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[3].unk10 = v3->unk0;
        gte_strgb(&scr->unk34[1].unkC);
        func_8006A80C(scr->unk374 + scr->unk34[2].unk0.unk6);
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[3].unk14 = v3->unk4;
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        gte_strgb(&scr->unk34[2].unkC);
        func_8006A80C(scr->unk374 + scr->unk34[3].unk0.unk6);
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk34[3].unk8 = poly->unkC;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk34[3].unkC);
        scr->unk2C.unk3 = (((Ent800693A4 *)arg0)->unk7 & 2) | 0x3C;
        scr->unk370 = scr->unk36C + ((Ent800693A4 *)arg0)->unk4 * 4;
        func_8006A824(&scr->unk94, ((Ent800693A4 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006B3F4(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_8006B414(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_8006B42C(Obj80069A5C *arg0, s32 arg1) {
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
    func_8006B42C(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_8006B42C(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_8006B42C(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_8006B42C(child, arg1);
}

void func_8006BA20(Ent80067EBC *arg0) {
    Scr8006A55C *scr = (Scr8006A55C *)0x1F800000;
    u8 *vtx;
    Poly800693A4 *poly;
    Vtx80067EBC *v0;
    Vtx80067EBC *v1;
    Vtx80067EBC *v2;

    scr->unk7C.unk48 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk7C.unk4C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk7C.unk50 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk364 = 0;
    scr->unk360 = 0;
    vtx = (u8 *)D_8019DFD0;
    while (arg0->unk0 != NULL) {
        poly = (Poly800693A4 *)arg0->unk0;
        v0 = (Vtx80067EBC *)(vtx + poly->unkE);
        func_8006B3F4(scr->unk358 + poly->unkC, (u8 *)&v0->unk8);
        v1 = (Vtx80067EBC *)(vtx + poly->unk10);
        v2 = (Vtx80067EBC *)(vtx + poly->unk12);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        gte_strgb(&scr->unk34[0].unkC);
        func_8006B414((u8 *)&v1->unk8);
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[0].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unkE >> 1));
        scr->unk34[1].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk10 >> 1));
        scr->unk34[2].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk12 >> 1));
        gte_strgb(&scr->unk34[1].unkC);
        func_8006B414((u8 *)&v2->unk8);
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk34[2].unkC);
        scr->unk2C.unk3 = (((Ent800693A4 *)arg0)->unk7 & 2) | 0x34;
        scr->unk370 = scr->unk36C + ((Ent800693A4 *)arg0)->unk4 * 4;
        func_8006B42C(&scr->unk7C, ((Ent800693A4 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006BC7C(u8 *arg0, u8 *arg1) {
    gte_ldv0(arg0);
    gte_ldrgb(arg1);
    gte_nccs();
}

void func_8006BC9C(u8 *arg0) {
    gte_ldrgb(arg0);
    gte_nccs();
}

void func_8006BCB4(Obj8006A13C *arg0, s32 arg1) {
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
    func_8006BCB4(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_8006BCB4(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_8006BCB4(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_8006BCB4(child, arg1);
}

void func_8006C560(Ent80067EBC *arg0) {
    Scr8006C560 *scr = (Scr8006C560 *)0x1F800000;
    u8 *vtx;
    Poly80069C8C *poly;
    Vtx80067EBC *v0;
    Vtx80067EBC *v1;
    Vtx80067EBC *v2;
    Vtx80067EBC *v3;

    scr->unk94.unk78 = (Vtx80069A5C *)&scr->unk34[0];
    scr->unk94.unk7C = (Vtx80069A5C *)&scr->unk34[1];
    scr->unk94.unk80 = (Vtx80069A5C *)&scr->unk34[2];
    scr->unk94.unk84 = (Vtx80069A5C *)&scr->unk34[3];
    scr->unk364 = 0;
    scr->unk360 = 0;
    vtx = (u8 *)D_8019DFD0;
    while (arg0->unk0 != NULL) {
        poly = (Poly80069C8C *)arg0->unk0;
        v0 = (Vtx80067EBC *)(vtx + poly->unk12);
        func_8006BC7C(scr->unk358 + poly->unk10, (u8 *)&v0->unk8);
        v1 = (Vtx80067EBC *)(vtx + poly->unk14);
        v2 = (Vtx80067EBC *)(vtx + poly->unk16);
        v3 = (Vtx80067EBC *)(vtx + poly->unk18);
        scr->unk34[0].unk10 = v0->unk0;
        scr->unk34[1].unk10 = v1->unk0;
        scr->unk34[2].unk10 = v2->unk0;
        scr->unk34[3].unk10 = v3->unk0;
        gte_strgb(&scr->unk34[0].unkC);
        func_8006BC9C((u8 *)&v1->unk8);
        scr->unk34[0].unk14 = v0->unk4;
        scr->unk34[1].unk14 = v1->unk4;
        scr->unk34[2].unk14 = v2->unk4;
        scr->unk34[3].unk14 = v3->unk4;
        scr->unk34[0].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk12 >> 1));
        scr->unk34[1].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk14 >> 1));
        gte_strgb(&scr->unk34[1].unkC);
        func_8006BC9C((u8 *)&v2->unk8);
        scr->unk34[2].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk16 >> 1));
        scr->unk34[3].unk0 = *(Sv800584F4 *)(scr->unk35C + (poly->unk18 >> 1));
        scr->unk34[0].unk8 = poly->unk0.w;
        scr->unk34[1].unk8 = poly->unk4.w;
        gte_strgb(&scr->unk34[2].unkC);
        func_8006BC9C((u8 *)&v3->unk8);
        scr->unk34[2].unk8 = poly->unk8;
        scr->unk34[3].unk8 = poly->unkC;
        scr->unk362 = poly->unk0.h.hi;
        scr->unk366 = poly->unk4.h.hi;
        gte_strgb(&scr->unk34[3].unkC);
        scr->unk2C.unk3 = (((Ent800693A4 *)arg0)->unk7 & 2) | 0x3C;
        scr->unk370 = scr->unk36C + ((Ent800693A4 *)arg0)->unk4 * 4;
        func_8006BCB4(&scr->unk94, ((Ent800693A4 *)arg0)->unk6);
        arg0++;
    }
}

void func_8006C83C(Elem8006DC20 *arg0) {
    func_8006D1A0(&arg0->unk0, arg0 - D_801C40F0);
    arg0->unk0.unk6 = -1;
    arg0->unk24 = 0x7FFF;
    arg0->unk22 = 0x7FFF;
    arg0->unk20 = 0x7FFF;
    arg0->unk10.unkC = 0x7FFF;
    arg0->unk10.unkA = 0x7FFF;
    arg0->unk10.unk8 = 0x7FFF;
    arg0->unk0.unkC = 0x7FFF;
    arg0->unk0.unkA = 0x7FFF;
    arg0->unk0.unk8 = 0x7FFF;
    arg0->unk0.unk4 = 0x7FFF;
    arg0->unk0.unk2 = 0x7FFF;
    arg0->unk0.unk0 = 0x7FFF;
    arg0->unk10.unk4 = 0x7FFF;
    arg0->unk10.unk2 = 0x7FFF;
    arg0->unk10.unk0 = 0x7FFF;
    arg0->unk2C = NULL;
    arg0->unk34_24 = 0;
    arg0->unk30_16 = 0;
    arg0->unk30_12 = 1;
    arg0->unk34_0 = 0;
}

s32 func_8006C8FC(Elem8006DC20 *arg0) {
    s32 n;
    u16 *p;

    n = arg0->unk26;
    p = arg0->unk28;
    while (--n != -1) {
        arg0 = &D_801C40F0[*p++];
        if (arg0->unk2C != NULL) {
            return 0;
        }
    }
    return 1;
}

Sub800772E8 *func_8006C95C(s32 arg0) {
    Elem80071148 *p;
    Elem80071148 *best;
    s32 minDist;

    minDist = 0x7FFFFFFF;
    best = NULL;
    p = (Elem80071148 *)D_801DC0FC;
    while (p->unk0 != NULL) {
        if ((p->unk0->unkE & 7) & arg0) {
            if (p->unkE < minDist) {
                minDist = p->unkE;
                best = p;
            }
        }
        p++;
    }
    return (Sub800772E8 *)best;
}

s32 func_8006C9D4(s32 arg0, s32 arg1, s32 arg2, Obj8006C9D4 *arg3) {
    Obj8006C9D4 *p;
    s32 ret;

    ret = func_8007291C(arg0, arg1, arg2, arg3);
    p = arg3;
    if (ret == 0) {
        ret = func_80073454(arg0, arg1, arg2, arg3);
        if (ret == 0) {
            return 0;
        }
    }
    p->unk6 = 1;
    return ret;
}

void *func_8006CA5C(Obj800732FC *arg0, s16 *arg1, s32 arg2, s32 arg3) {
    void *ret = func_8007275C(arg0, arg1, arg2, arg3, 0);

    if (ret == NULL) {
        ret = func_8007334C(arg0, arg1, arg2, arg3, 0);
    }
    return ret;
}

void *func_8006CAC8(s32 *arg0) {
    Sub8004F1D4 pos;
    Obj8007291C *p;
    s32 dist;

    while (D_8008C868 != 0) {
        if (D_8008C88C != D_8008C85C && D_8008C85C->unk0 != NULL) {
            pos.unk0 = D_8008C85C->unk8.unk0;
            pos.unk2 = D_8008C85C->unk8.unk2 - (D_8008C85C->unk64.unk8 >> 1);
            pos.unk4 = D_8008C85C->unk8.unk4;
            dist = func_800126D8(&D_8008C884, D_8008C878, D_8008C880, &pos);
            if (dist >= 0 && dist >= D_8008C87C) {
                *arg0 = dist;
                D_8008C868--;
                return D_8008C85C++;
            }
        }
        D_8008C85C++;
        D_8008C868--;
    }

    while (D_8008C86C != 0) {
        p = *D_8008C860++;
        dist = func_800126D8(&D_8008C884, D_8008C878, D_8008C880, p);
        if (dist >= 0 && dist >= D_8008C87C) {
            *arg0 = dist;
            D_8008C86C--;
            return p;
        }
        D_8008C86C--;
    }

    while (D_8008C870 != 0) {
        if (D_8008C864->unk0.unk6 != -1 && D_8008C864->unk30_17) {
            dist = func_800126D8(&D_8008C884, D_8008C878, D_8008C880, &D_8008C864->unk10);
            if (dist >= 0 && dist >= D_8008C87C) {
                *arg0 = dist;
                D_8008C870--;
                return D_8008C864++;
            }
        }
        D_8008C864++;
        D_8008C870--;
    }

    return NULL;
}

void *func_8006CD98(s32 arg0, Obj8008422C *arg1, s32 arg2, s32 arg3, s32 *arg4) {
    D_8008C88C = (Obj800732FC *)arg0;
    D_8008C884 = *(Sub8004DE88 *)arg1;
    D_8008C878 = arg3;
    D_8008C85C = (Obj800732FC *)D_8019B550;
    D_8008C868 = 2;
    D_8008C860 = D_8019B270;
    D_8008C864 = D_801C40F0;
    D_8008C874 = arg2;
    D_8008C870 = 0x200;
    D_8008C86C = D_8019B470;
    D_8008C87C = (arg2 >> 1) * (arg2 >> 1);
    D_8008C880 = (arg3 >> 1) * (arg3 >> 1);
    return func_8006CAC8(arg4);
}

void func_8006CE7C(void) {
    Elem8006CE7C *p;
    s32 i;

    i = 0x400;
    p = D_8008D190;
    do {
        i--;
        p->unk0 += (s32)D_8008D190;
        p->unk4 = (Obj8006FD84 *)((s32)p->unk4 + (s32)D_8008D190);
        p++;
    } while (i != 0);
}

void func_8006CEC0(void) {
    func_80015538(D_801DDD18[0], 0, 0x400);
    func_80015538(D_801DDD18[1], 0, 0x400);
    func_80015538(D_801DDD18[2], 0, 0x400);
}

void func_8006CF18(void) {
    func_8006CEC0();
}

Elem8006CF38 *func_8006CF38(s32 arg0) {
    Elem8006CF38 *p;
    Elem8006CF38 *best;
    s32 minDist;
    s32 dist;

    minDist = 0x7FFFFFFF;
    best = NULL;
    p = (Elem8006CF38 *)D_801DC0FC;
    while (p->unk0 != NULL) {
        if (((p->unk0->unkE & 7) & arg0) == 0) {
            dist = abs(p->unkC.unk0) + abs(p->unkC.unk2) + abs(p->unkC.unk4) - ((p->unk0->unk12 & 7) << 6);
            if (dist < minDist) {
                minDist = dist;
                best = p;
            }
        }
        p++;
    }
    if (best != NULL) {
        func_8006EDB4(&best->unkC, &best->unk14, best->unk4->unk16);
    }
    return best;
}

void func_8006D030(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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

void func_8006D084(u32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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

void func_8006D0DC(Obj8006D0DC *arg0, s32 arg1) {
    func_8006D030(D_801DDD18[0], (arg0->unk0 >> 10) + 0x20, (arg0->unk8 >> 10) + 0x20, arg1);
    func_8006D030(D_801DDD18[1], (arg0->unk2 >> 10) + 0x20, (arg0->unkA >> 10) + 0x20, arg1);
    func_8006D030(D_801DDD18[2], (arg0->unk4 >> 10) + 0x20, (arg0->unkC >> 10) + 0x20, arg1);
}

void func_8006D1A0(Obj8006D0DC *arg0, s32 arg1) {
    func_8006D084(D_801DDD18[0], (arg0->unk0 >> 10) + 0x20, (arg0->unk8 >> 10) + 0x20, arg1);
    func_8006D084(D_801DDD18[1], (arg0->unk2 >> 10) + 0x20, (arg0->unkA >> 10) + 0x20, arg1);
    func_8006D084(D_801DDD18[2], (arg0->unk4 >> 10) + 0x20, (arg0->unkC >> 10) + 0x20, arg1);
}

void func_8006D264(Sub8004F1D4 *arg0, s32 *arg1) {
    s32 *x;
    s32 *y;
    s32 *z;
    s32 n;

    x = D_801DE518[0][arg0->unk0 >> 10];
    y = D_801DE518[1][arg0->unk2 >> 10];
    z = D_801DE518[2][arg0->unk4 >> 10];
    n = D_801DC0F8;
    do {
        *arg1++ = *x++ & *y++ & *z++;
    } while (--n != 0);
}

void func_8006D2F4(s32 *arg0, s16 arg1, s16 arg2, s32 *arg3) {
    Scr8006D2F4 *scr = (Scr8006D2F4 *)0x1F800000;
    s32 *dst;
    s32 i;
    s32 n;

    arg0 = arg0 + ((arg1 >> 10) * 16 + 0x200);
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

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006D394);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006D46C);

void func_8006D560(Sub8006D560 *arg0, s32 *arg1) {
    s32 *dst;
    s32 i;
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
    s32 maxD;
    s32 errX;
    s32 errY;
    s32 errZ;
    s32 t;
    s32 d;

    i = D_801DC0F8;
    dst = arg1;
    dst[16] = i;
    do {
        *dst++ = 0;
    } while (--i != 0);

    t = arg0->unk0 >> 10;
    d = (arg0->unkC >> 10) - t;
    x = t + 0x20;
    if (d > 0) {
        dx = d;
        sx = 1;
    } else {
        dx = -d;
        sx = -1;
    }

    t = arg0->unk4 >> 10;
    d = (arg0->unk10 >> 10) - t;
    y = t + 0x20;
    if (d > 0) {
        dy = d;
        sy = 1;
    } else {
        dy = -d;
        sy = -1;
    }

    t = arg0->unk8 >> 10;
    d = (arg0->unk14 >> 10) - t;
    z = t + 0x20;
    if (d > 0) {
        dz = d;
        sz = 1;
    } else {
        dz = -d;
        sz = -1;
    }

    maxD = dx;
    if (maxD < dy) {
        maxD = dy;
    }
    if (maxD < dz) {
        maxD = dz;
    }

    errX = errY = errZ = maxD >> 1;
    count = maxD;
    while (1) {
        func_8006D46C(arg1, x, y, z);
        if (sx != 0) {
            func_8006D46C(arg1, x + sx, y, z);
        }
        if (sy != 0) {
            func_8006D46C(arg1, x, y + sy, z);
        }
        if (sz != 0) {
            func_8006D46C(arg1, x, y, z + sz);
        }
        if (count-- <= 0) {
            break;
        }
        errX -= dx;
        if (errX <= 0) {
            x += sx;
            errX += maxD;
        }
        errY -= dy;
        if (errY <= 0) {
            y += sy;
            errY += maxD;
        }
        errZ -= dz;
        if (errZ <= 0) {
            z += sz;
            errZ += maxD;
        }
    }
}

void func_8006D7A8(u32 *arg0, s32 arg1) {
    arg0[arg1 >> 5] |= 1 << (arg1 & 0x1F);
}

void func_8006D7D0(u32 *arg0, s32 arg1) {
    arg0[arg1 >> 5] &= ~(1 << (arg1 & 0x1F));
}

s32 func_8006D7FC(s32 *arg0, s32 arg1) {
    return arg0[arg1 >> 5] & (1 << (arg1 & 0x1F));
}

Elem8006DC20 *func_8006D820(Elem8006DC20 *arg0, Obj8008825C *arg1) {
    Elem8006DC20 *best;
    Elem8006DC20 *e;
    s32 bestScore;
    s32 idx;
    s32 n;
    u16 *p;

    func_8006D264(&arg1->unk0, (s32 *)0x1F800000);
    idx = func_8006EEF0((s32 *)0x1F800000, D_801DC0F8);
    best = NULL;
    bestScore = 0x10000;
    for (; idx != -1; idx = func_8006EEF0(NULL)) {
        e = &D_801C40F0[idx];
        if (!e->unk30_9
            && arg1->unk0.unk0 >= e->unk0.unk0 && arg1->unk0.unk0 <= e->unk0.unk8
            && arg1->unk0.unk2 >= e->unk0.unk2 && arg1->unk0.unk2 <= e->unk0.unkA
            && arg1->unk0.unk4 >= e->unk0.unk4 && arg1->unk0.unk4 <= e->unk0.unkC) {
            s32 score;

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
            for (n = 1; n <= arg0->unk26; n++, p++) {
                if ((*p & 0x1FF) == idx) {
                    score += n;
                    goto found;
                }
            }
            score = 0x4000;
        found:
            if (score < bestScore) {
                bestScore = score;
                best = e;
            }
        }
    }
    if (best != NULL) {
        return best;
    }
    if (arg0 != NULL) {
        s32 bestDist;
        s32 dx;
        s32 dy;
        s32 dz;
        s32 dist;

        e = arg0;
        bestDist = 0x7FFFFFFF;
        n = e->unk26;
        p = e->unk28;
        do {
            if (!e->unk30_9) {
                dx = e->unk10.unk0 - arg1->unk0.unk0;
                if (dx < 0) {
                    dx = -dx;
                }
                dy = e->unk10.unk2 - arg1->unk0.unk2;
                if (dy < 0) {
                    dy = -dy;
                }
                dz = e->unk10.unk4 - arg1->unk0.unk4;
                if (dz < 0) {
                    dz = -dz;
                }
                dist = dx + dy + dz;
                if (dist < bestDist) {
                    best = e;
                    bestDist = dist;
                }
            }
            e = &D_801C40F0[*p++ & 0x1FF];
        } while (--n != -1);
        return best;
    } else {
        s32 bestDist;
        s32 dx;
        s32 dy;
        s32 dz;
        s32 dist;

        n = D_801DC0F4;
        bestDist = 0x7FFFFFFF;
        e = D_801C40F0;
        do {
            if (e->unk0.unk6 != -1 && !e->unk30_9) {
                dx = e->unk10.unk0 - arg1->unk0.unk0;
                if (dx < 0) {
                    dx = -dx;
                }
                dy = e->unk10.unk2 - arg1->unk0.unk2;
                if (dy < 0) {
                    dy = -dy;
                }
                dz = e->unk10.unk4 - arg1->unk0.unk4;
                if (dz < 0) {
                    dz = -dz;
                }
                dist = dx + dy + dz;
                if (dist < bestDist) {
                    best = e;
                    bestDist = dist;
                }
            }
            e++;
        } while (--n != 0);
        return best;
    }
}

s32 func_8006DB54(s32 arg0, Obj8008825C *arg1) {
    Elem8006DC20 *res;
    s32 ret;

    if (arg0 == -1) {
        res = func_8006D820(NULL, arg1);
    } else {
        res = func_8006D820(&D_801C40F0[arg0], arg1);
    }
    if (res != NULL) {
        ret = res - D_801C40F0;
    } else {
        ret = -1;
    }
    return ret;
}

void func_8006DBB8(s32 *arg0, Elem8006DC20 *arg1) {
    s32 idx;
    s32 n;
    u16 *p;

    if (arg1 != NULL) {
        idx = arg1 - D_801C40F0;
        p = arg1->unk28;
        n = arg1->unk26;
        do {
            n--;
            arg0[idx >> 5] |= 1 << (idx & 0x1F);
            idx = *p++ & 0x1FF;
        } while (n != -1);
    }
}

void func_8006DC20(s32 *arg0, Elem8006DC20 *arg1) {
    s32 *p;
    s32 i;

    p = arg0;
    i = 16;
    do {
        *p = 0;
        i--;
        p++;
    } while (i != 0);
    func_8006DBB8(arg0, arg1);
}

s32 func_8006DC58(Obj8006E85C *arg0, s32 arg1, s32 arg2) {
    s32 unused[2];
    s32 val;
    s32 xy;
    s32 ret;

    val = -(arg0->unkFE * arg1 + arg0->unk100 * arg2 + arg0->unk9C.raw.unk8) / arg0->unkFC;
    xy = arg2 & 0xFFFF;
    xy |= arg1 << 16;
    if (arg0->unkFC <= 0) {
        if (val < arg0->unk102 || val > arg0->unk104) {
            return 0;
        }
        ret = 1;
check:
        if ((arg0->unk9C.raw.unkC & 7) != 1) {
            return ret;
        }
        func_8006E3AC(arg0->unkEC, arg0->unkF0, xy, &arg0->unkD4);
        func_8006E3AC(arg0->unkF4, arg0->unkEC, xy, &arg0->unkD8);
        if ((arg0->unk9C.raw.unk10 & 0x7FF80000) == 0x7FF80000) {
            func_8006E3AC(arg0->unkF0, arg0->unkF4, xy, &arg0->unkDC);
            if ((arg0->unkD4 >= 0 && arg0->unkD8 >= 0 && arg0->unkDC >= 0) ||
                (arg0->unkD4 <= 0 && arg0->unkD8 <= 0 && arg0->unkDC <= 0)) {
                return ret;
            }
        } else {
            func_8006E3AC(arg0->unkF0, arg0->unkF8, xy, &arg0->unkDC);
            func_8006E3AC(arg0->unkF8, arg0->unkF4, xy, &arg0->unkE0);
            if ((arg0->unkD4 >= 0 && arg0->unkD8 >= 0 && arg0->unkDC >= 0 && arg0->unkE0 >= 0) ||
                (arg0->unkD4 <= 0 && arg0->unkD8 <= 0 && arg0->unkDC <= 0 && arg0->unkE0 <= 0)) {
                return ret;
            }
        }
        return 0;
    } else {
        if (val < arg0->unk102 || val > arg0->unk104) {
            return 0;
        }
        ret = 2;
        goto check;
    }
}

s32 func_8006DE94(s32 arg0, Obj8006E85C *arg1) {
    s16 u0;
    s16 u1;
    s16 v0;
    s16 v1;
    s32 base;
    s32 ret;

    if (arg1->unk60 != NULL) {
        func_8006E3D0(arg1->unk58, (Sub8004F1D4 *)&arg1->unk9C.s.unk2, &arg1->unkD0);
        if (arg1->unkD0 < 0) {
            return 0;
        }
    }
    switch ((s32)((arg1->unk9C.raw.unk0 >> 2) & 3)) {
        case 0:
            ((Sub8006DE94 *)&arg1->unkEC)->unk0 = arg1->unkC0[0]->unk4;
            ((Sub8006DE94 *)&arg1->unkEC)->unk2 = arg1->unkC0[0]->unk2;
            ((Sub8006DE94 *)&arg1->unkEC)->unk4 = arg1->unkC0[1]->unk4;
            ((Sub8006DE94 *)&arg1->unkEC)->unk6 = arg1->unkC0[1]->unk2;
            ((Sub8006DE94 *)&arg1->unkEC)->unk8 = arg1->unkC0[2]->unk4;
            ((Sub8006DE94 *)&arg1->unkEC)->unkA = arg1->unkC0[2]->unk2;
            if ((arg1->unk9C.raw.unk10 & 0x7FF80000) != 0x7FF80000) {
                ((Sub8006DE94 *)&arg1->unkEC)->unkC = arg1->unkC0[3]->unk4;
                ((Sub8006DE94 *)&arg1->unkEC)->unkE = arg1->unkC0[3]->unk2;
            }
            u0 = arg1->unk64.unk2;
            u1 = arg1->unk6C.unk2;
            v0 = arg1->unk64.unk4;
            v1 = arg1->unk6C.unk4;
            arg1->unkFC = arg1->unk9C.s.unk2;
            arg1->unkFE = arg1->unk9C.s.unk4;
            arg1->unk100 = arg1->unk9C.s.unk6;
            arg1->unk102 = arg1->unk64.unk0;
            arg1->unk104 = arg1->unk6C.unk0;
            base = 0;
        check:
            ret = func_8006DC58(arg1, u0, v0);
            if (ret != 0) {
                return ret + base;
            }
            ret = func_8006DC58(arg1, u1, v0);
            if (ret != 0) {
                return ret + base + 4;
            }
            ret = func_8006DC58(arg1, u0, v1);
            if (ret != 0) {
                return ret + base + 8;
            }
            ret = func_8006DC58(arg1, u1, v1);
            if (ret != 0) {
                return ret + base + 12;
            }
            break;
        case 1:
            ((Sub8006DE94 *)&arg1->unkEC)->unk0 = arg1->unkC0[0]->unk4;
            ((Sub8006DE94 *)&arg1->unkEC)->unk2 = arg1->unkC0[0]->unk0;
            ((Sub8006DE94 *)&arg1->unkEC)->unk4 = arg1->unkC0[1]->unk4;
            ((Sub8006DE94 *)&arg1->unkEC)->unk6 = arg1->unkC0[1]->unk0;
            ((Sub8006DE94 *)&arg1->unkEC)->unk8 = arg1->unkC0[2]->unk4;
            ((Sub8006DE94 *)&arg1->unkEC)->unkA = arg1->unkC0[2]->unk0;
            if ((arg1->unk9C.raw.unk10 & 0x7FF80000) != 0x7FF80000) {
                ((Sub8006DE94 *)&arg1->unkEC)->unkC = arg1->unkC0[3]->unk4;
                ((Sub8006DE94 *)&arg1->unkEC)->unkE = arg1->unkC0[3]->unk0;
            }
            u0 = arg1->unk64.unk0;
            u1 = arg1->unk6C.unk0;
            v0 = arg1->unk64.unk4;
            v1 = arg1->unk6C.unk4;
            arg1->unkFC = arg1->unk9C.s.unk4;
            arg1->unkFE = arg1->unk9C.s.unk2;
            arg1->unk100 = arg1->unk9C.s.unk6;
            arg1->unk102 = arg1->unk64.unk2;
            arg1->unk104 = arg1->unk6C.unk2;
            base = 0x10;
            goto check;
        case 2:
            ((Sub8006DE94 *)&arg1->unkEC)->unk0 = arg1->unkC0[0]->unk2;
            ((Sub8006DE94 *)&arg1->unkEC)->unk2 = arg1->unkC0[0]->unk0;
            ((Sub8006DE94 *)&arg1->unkEC)->unk4 = arg1->unkC0[1]->unk2;
            ((Sub8006DE94 *)&arg1->unkEC)->unk6 = arg1->unkC0[1]->unk0;
            ((Sub8006DE94 *)&arg1->unkEC)->unk8 = arg1->unkC0[2]->unk2;
            ((Sub8006DE94 *)&arg1->unkEC)->unkA = arg1->unkC0[2]->unk0;
            if ((arg1->unk9C.raw.unk10 & 0x7FF80000) != 0x7FF80000) {
                ((Sub8006DE94 *)&arg1->unkEC)->unkC = arg1->unkC0[3]->unk2;
                ((Sub8006DE94 *)&arg1->unkEC)->unkE = arg1->unkC0[3]->unk0;
            }
            u0 = arg1->unk64.unk0;
            u1 = arg1->unk6C.unk0;
            v0 = arg1->unk64.unk2;
            v1 = arg1->unk6C.unk2;
            arg1->unkFC = arg1->unk9C.s.unk6;
            arg1->unkFE = arg1->unk9C.s.unk2;
            arg1->unk100 = arg1->unk9C.s.unk4;
            arg1->unk102 = arg1->unk64.unk4;
            arg1->unk104 = arg1->unk6C.unk4;
            base = 0x20;
            goto check;
        default:
            return -1;
    }
    return -1;
}

s32 func_8006E210(Obj8006E85C *arg0) {
    s32 base;
    s32 ret;

    base = arg0->unk94->unk0;
    arg0->unkC0[0] = (Sub8004DE88 *)(base + (arg0->unk9C.raw.unkC & 0x7FF8));
    arg0->unkC0[1] = (Sub8004DE88 *)(base + ((arg0->unk9C.raw.unkC >> 16) & 0x7FF8));
    arg0->unkC0[2] = (Sub8004DE88 *)(base + (arg0->unk9C.raw.unk10 & 0x7FF8));
    if (arg0->unk9C.raw.unk0 & 1) {
        arg0->unkC0[3] = (Sub8004DE88 *)(base + ((arg0->unk9C.raw.unk10 >> 16) & 0x7FF8));
    }
    if (func_8006E380(arg0->unk64.unk0, arg0->unk6C.unk0, arg0->unkC0[(arg0->unk9C.raw.unk0 >> 4) & 3]->unk0, arg0->unkC0[(arg0->unk9C.raw.unk0 >> 10) & 3]->unk0)
        && func_8006E380(arg0->unk64.unk2, arg0->unk6C.unk2, arg0->unkC0[(arg0->unk9C.raw.unk0 >> 6) & 3]->unk2, arg0->unkC0[(arg0->unk9C.raw.unk0 >> 12) & 3]->unk2)
        && func_8006E380(arg0->unk64.unk4, arg0->unk6C.unk4, arg0->unkC0[(arg0->unk9C.raw.unk0 >> 8) & 3]->unk4, arg0->unkC0[(arg0->unk9C.raw.unk0 >> 14) & 3]->unk4)) {
        ret = func_8006DE94(base, arg0);
        if (ret != 0) {
            if (ret != -1) {
                return ret;
            }
        }
    }
    return 0;
}

s32 func_8006E380(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 < arg2) {
        return !(arg1 < arg2);
    }
    if (arg2 < arg0) {
        return !(arg3 < arg0);
    }
    return 1;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006E3AC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006E3D0);

void func_8006E410(Obj8006E85C *arg0) {
    s32 hit;

    do {
        if (arg0->unkBC & 1) {
            arg0->unkB8 = &arg0->unkB0[arg0->unk8C];
            if (arg0->unkB4 < arg0->unkB8) {
                arg0->unkB8 = arg0->unkB4;
            }
            do {
                arg0->unk9C.elem = *arg0->unkB0;
                hit = func_8006E210(arg0);
                if (hit != 0) {
                    if (arg0->unk4C == 0) {
                        func_8006E684(hit, arg0);
                    copy:
                        ((Sub8006E410 *)arg0->unk48)->unkC = arg0->unk50;
                    store:
                        ((Sub8006E410 *)arg0->unk48)->unk4 = arg0->unk90;
                        ((Sub8006E410 *)arg0->unk48)->unk0 = arg0->unkB0;
                        ((Sub8006E410 *)arg0->unk48)->unk8 = arg0->unk94;
                        arg0->unk48 = (Elem8006E85C **)((Sub8006E410 *)arg0->unk48 + 1);
                    } else if (arg0->unk4C == 1) {
                        func_8006E764(arg0);
                        goto copy;
                    } else {
                        goto store;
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

void func_8006E5B8(Obj8006E5B8 *arg0) {
    s32 scale;

    func_8006E3D0(&arg0->unkE4, &arg0->unk9E, &arg0->unkD0);
    scale = (-(arg0->unkD0 + arg0->unkA4) >> 10) - 0x10;
    arg0->unk50.unk0 = (u32)(arg0->unk9E.unk0 * scale) >> 14;
    arg0->unk50.unk2 = (u32)(arg0->unk9E.unk2 * scale) >> 14;
    arg0->unk50.unk4 = (u32)(arg0->unk9E.unk4 * scale) >> 14;
    if (arg0->unk60 != 0) {
        arg0->unk50.unk0 += arg0->unk58.unk0;
        arg0->unk50.unk2 += arg0->unk58.unk2;
        arg0->unk50.unk4 += arg0->unk58.unk4;
    }
}

void func_8006E684(s32 arg0, Obj8006E85C *arg1) {
    switch (arg0) {
    case 0x01:
    case 0x11:
    case 0x21:
        arg1->unkE4.unk0 = arg1->unk64.unk0;
        arg1->unkE4.unk2 = arg1->unk64.unk2;
        arg1->unkE4.unk4 = arg1->unk64.unk4;
        func_8006E5B8((Obj8006E5B8 *)arg1);
        break;
    case 0x02:
    case 0x15:
    case 0x25:
        arg1->unkE4.unk0 = arg1->unk6C.unk0;
        arg1->unkE4.unk2 = arg1->unk64.unk2;
        arg1->unkE4.unk4 = arg1->unk64.unk4;
        func_8006E5B8((Obj8006E5B8 *)arg1);
        break;
    case 0x05:
    case 0x12:
    case 0x29:
        arg1->unkE4.unk0 = arg1->unk64.unk0;
        arg1->unkE4.unk2 = arg1->unk6C.unk2;
        arg1->unkE4.unk4 = arg1->unk64.unk4;
        func_8006E5B8((Obj8006E5B8 *)arg1);
        break;
    case 0x06:
    case 0x16:
    case 0x2D:
        arg1->unkE4.unk0 = arg1->unk6C.unk0;
        arg1->unkE4.unk2 = arg1->unk6C.unk2;
        arg1->unkE4.unk4 = arg1->unk64.unk4;
        func_8006E5B8((Obj8006E5B8 *)arg1);
        break;
    case 0x09:
    case 0x19:
    case 0x22:
        arg1->unkE4.unk0 = arg1->unk64.unk0;
        arg1->unkE4.unk2 = arg1->unk64.unk2;
        arg1->unkE4.unk4 = arg1->unk6C.unk4;
        func_8006E5B8((Obj8006E5B8 *)arg1);
        break;
    case 0x0A:
    case 0x1D:
    case 0x26:
        arg1->unkE4.unk0 = arg1->unk6C.unk0;
        arg1->unkE4.unk2 = arg1->unk64.unk2;
        arg1->unkE4.unk4 = arg1->unk6C.unk4;
        func_8006E5B8((Obj8006E5B8 *)arg1);
        break;
    case 0x0D:
    case 0x1A:
    case 0x2A:
        arg1->unkE4.unk0 = arg1->unk64.unk0;
        arg1->unkE4.unk2 = arg1->unk6C.unk2;
        arg1->unkE4.unk4 = arg1->unk6C.unk4;
        func_8006E5B8((Obj8006E5B8 *)arg1);
        break;
    case 0x0E:
    case 0x1E:
    case 0x2E:
        arg1->unkE4.unk0 = arg1->unk6C.unk0;
        arg1->unkE4.unk2 = arg1->unk6C.unk2;
        arg1->unkE4.unk4 = arg1->unk6C.unk4;
        func_8006E5B8((Obj8006E5B8 *)arg1);
        break;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006E764);

s32 func_8006E85C(Obj8006D0DC *arg0, s32 arg1, s32 arg2) {
    Obj8006E85C *scr = (Obj8006E85C *)0x1F800000;

    func_8006D394(arg0, scr->unk0);
    scr->unk48 = D_801DC0FC;
    scr->unk4C = arg2;
    scr->unk84 = D_8008D190;
    for (scr->unk88 = func_8006EEF0(scr->unk0, D_801DC0F8); scr->unk88 != -1; scr->unk88 = func_8006EEF0(NULL)) {
        scr->unk90 = &D_801C40F0[scr->unk88];
        if (func_8006E380(arg0->unk0, arg0->unk8, scr->unk90->unk10.unk8, scr->unk90->unk20)
            && func_8006E380(arg0->unk2, arg0->unkA, scr->unk90->unk10.unkA, scr->unk90->unk22)
            && func_8006E380(arg0->unk4, arg0->unkC, scr->unk90->unk10.unkC, scr->unk90->unk24)) {
            if (arg1 == 0) {
                scr->unk60 = NULL;
            } else {
                scr->unk60 = scr->unk58;
            }
            func_8006EBC0(scr, arg0, arg1);
            scr->unk94 = &scr->unk84[scr->unk90->unk1E];
            scr->unk98 = scr->unk94->unk4;
            scr->unkBC = func_8006EB24(scr->unk98->unk4, scr->unk64.unk0 - scr->unk74.unk0,
                                       scr->unk6C.unk0 - scr->unk74.unk0, scr->unk7C.unk0 - scr->unk74.unk0);
            scr->unkBC &= func_8006EB24(scr->unk98->unk24, scr->unk64.unk2 - scr->unk74.unk2,
                                        scr->unk6C.unk2 - scr->unk74.unk2, scr->unk7C.unk2 - scr->unk74.unk2);
            scr->unkBC &= func_8006EB24(scr->unk98->unk44, scr->unk64.unk4 - scr->unk74.unk4,
                                        scr->unk6C.unk4 - scr->unk74.unk4, scr->unk7C.unk4 - scr->unk74.unk4);
            if (scr->unkBC != 0) {
                scr->unkB0 = scr->unk98->unk64;
                scr->unkB4 = &scr->unkB0[scr->unk98->unk0];
                scr->unk8C = (scr->unk98->unk0 >> 5) + 1;
                func_8006E410(scr);
            }
        }
    }
    *scr->unk48 = NULL;
    return scr->unk48 != D_801DC0FC;
}

s32 func_8006EB24(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p;
    s32 n;
    s32 ret;

    if (arg1 < 0) {
        arg1 = 0;
    } else if (arg1 == arg3) {
        arg1--;
    }
    if (arg2 >= arg3) {
        arg2 = arg3 - 1;
    }
    if (arg3 == 0) {
        return arg0[0];
    }
    arg1 = arg1 * 8 / arg3;
    arg2 = arg2 * 8 / arg3;
    p = &arg0[arg1];
    ret = *p++;
    n = arg2 - arg1;
    while (n-- > 0) {
        ret |= *p++;
    }
    return ret;
}

void func_8006EBC0(Obj8006E85C *arg0, Obj8006D0DC *arg1, s32 arg2) {
    s32 rot;

    rot = -arg0->unk90->unk10.unk6 & 3;
    arg0->unkE4.unk0 = (arg1->unk0 - arg0->unk90->unk10.unk0) << 2;
    arg0->unkE4.unk2 = (arg1->unk2 - arg0->unk90->unk10.unk2) << 2;
    arg0->unkE4.unk4 = (arg1->unk4 - arg0->unk90->unk10.unk4) << 2;
    func_8006EDB4(&arg0->unkE4, (Sub8004F1D4 *)&arg0->unk64, rot);

    arg0->unkE4.unk0 = (arg1->unk8 - arg0->unk90->unk10.unk0) << 2;
    arg0->unkE4.unk2 = (arg1->unkA - arg0->unk90->unk10.unk2) << 2;
    arg0->unkE4.unk4 = (arg1->unkC - arg0->unk90->unk10.unk4) << 2;
    func_8006EDB4(&arg0->unkE4, (Sub8004F1D4 *)&arg0->unk6C, rot);
    func_8006EE98((Obj8006FB14 *)&arg0->unk64);

    arg0->unkE4.unk0 = (arg0->unk90->unk10.unk8 - arg0->unk90->unk10.unk0) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk10.unkA - arg0->unk90->unk10.unk2) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk10.unkC - arg0->unk90->unk10.unk4) << 2;
    func_8006EDB4(&arg0->unkE4, (Sub8004F1D4 *)&arg0->unk74, rot);

    arg0->unkE4.unk0 = (arg0->unk90->unk20 - arg0->unk90->unk10.unk0) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk22 - arg0->unk90->unk10.unk2) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk24 - arg0->unk90->unk10.unk4) << 2;
    func_8006EDB4(&arg0->unkE4, (Sub8004F1D4 *)&arg0->unk7C, rot);
    func_8006EE98((Obj8006FB14 *)&arg0->unk74);

    if (arg2 != 0) {
        func_8006EDB4((Sub8004F1D4 *)arg2, (Sub8004F1D4 *)arg0->unk60, rot);
    }
}

void func_8006EDB4(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, s32 arg2) {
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

void func_8006EE98(Obj8006FB14 *arg0) {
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

s32 func_8006EEF0(s32 *arg0, ...) {
    if (arg0 != NULL) {
        D_8008C850 = 0;
        D_8008C848 = (u32 *)arg0;
        D_8008C854 = ((s32 *)&arg0)[1];
    } else {
        goto resume;
    }
    do {
        D_8008C84C = *D_8008C848++;
        if (D_8008C84C != 0) {
            D_8008C858 = 32;
            while (1) {
                if (D_8008C84C & 1) {
                    return D_8008C850;
                }
            resume:
                D_8008C84C >>= 1;
                D_8008C858--;
                D_8008C850++;
                if (D_8008C858 == 0) {
                    break;
                }
            }
        } else {
            D_8008C850 += 32;
        }
    } while (--D_8008C854 != 0);
    return -1;
}

void func_8006F00C(Sub8006F00C *arg0, Sub8006F00C *arg1, s32 arg2) {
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

void func_8006F0F0(Obj8006F95C *arg0, Sub8006D560 *arg1) {
    s32 rot;

    rot = -arg0->unk8C->unk10.unk6 & 3;
    arg0->unkBC.unk0 = (arg1->unk0 - arg0->unk8C->unk10.unk0) << 2;
    arg0->unkBC.unk4 = (arg1->unk4 - arg0->unk8C->unk10.unk2) << 2;
    arg0->unkBC.unk8 = (arg1->unk8 - arg0->unk8C->unk10.unk4) << 2;
    func_8006F00C(&arg0->unkBC, (Sub8006F00C *)&arg0->unk54, rot);

    arg0->unkBC.unk0 = (arg1->unkC - arg0->unk8C->unk10.unk0) << 2;
    arg0->unkBC.unk4 = (arg1->unk10 - arg0->unk8C->unk10.unk2) << 2;
    arg0->unkBC.unk8 = (arg1->unk14 - arg0->unk8C->unk10.unk4) << 2;
    func_8006F00C(&arg0->unkBC, (Sub8006F00C *)&arg0->unk60, rot);

    arg0->unkB4.unk0 = (arg0->unk8C->unk10.unk8 - arg0->unk8C->unk10.unk0) << 2;
    arg0->unkB4.unk2 = (arg0->unk8C->unk10.unkA - arg0->unk8C->unk10.unk2) << 2;
    arg0->unkB4.unk4 = (arg0->unk8C->unk10.unkC - arg0->unk8C->unk10.unk4) << 2;
    func_8006EDB4(&arg0->unkB4, (Sub8004F1D4 *)arg0->unk44, rot);

    arg0->unkB4.unk0 = (arg0->unk8C->unk20 - arg0->unk8C->unk10.unk0) << 2;
    arg0->unkB4.unk2 = (arg0->unk8C->unk22 - arg0->unk8C->unk10.unk2) << 2;
    arg0->unkB4.unk4 = (arg0->unk8C->unk24 - arg0->unk8C->unk10.unk4) << 2;
    func_8006EDB4(&arg0->unkB4, (Sub8004F1D4 *)&arg0->unk44[2], rot);
    func_8006EE98((Obj8006FB14 *)arg0->unk44);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006F2B8);

s32 func_8006F2DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a;
    s32 b;
    s32 c;
    s32 ret;

    func_8006F2B8(arg1, arg2, arg0, &a);
    func_8006F2B8(arg2, arg3, arg0, &b);
    func_8006F2B8(arg3, arg1, arg0, &c);
    ret = 0;
    if ((a >= 0 && b >= 0 && c >= 0) || (a <= 0 && b <= 0 && c <= 0)) {
        ret = 1;
    }
    return ret;
}

s32 func_8006F3C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 ret;

    func_8006F2B8(arg1, arg2, arg0, &a);
    func_8006F2B8(arg2, arg4, arg0, &b);
    func_8006F2B8(arg4, arg3, arg0, &c);
    func_8006F2B8(arg3, arg1, arg0, &d);
    ret = 0;
    if ((a >= 0 && b >= 0 && c >= 0 && d >= 0) || (a <= 0 && b <= 0 && c <= 0 && d <= 0)) {
        ret = 1;
    }
    return ret;
}

s32 func_8006F4EC(s32 arg0, Elem8006E85C *arg1, s32 *arg2, Sub8006F95C *arg3) {
    s32 denom;
    s32 num;
    s32 x;
    s32 y;
    s32 z;
    u32 diff;
    Pair8006F4EC pt;
    Pair8006F4EC c0;
    Pair8006F4EC c1;
    Pair8006F4EC c2;
    Pair8006F4EC c3;
    Sub8004DE88 *v;

    denom = ((Sub80070848 *)arg1)->unk2 * arg2[3] + ((Sub80070848 *)arg1)->unk4 * arg2[4] + ((Sub80070848 *)arg1)->unk6 * arg2[5];
    if (denom == 0) {
        return 0;
    }
    denom >>= 12;
    if (denom == 0) {
        denom = 1;
    }
    num = -(((Sub80070848 *)arg1)->unk2 * arg2[0] + ((Sub80070848 *)arg1)->unk4 * arg2[1] + ((Sub80070848 *)arg1)->unk6 * arg2[2] + ((Sub80070848 *)arg1)->unk8) >> 12;

    x = (arg2[3] * num) / denom + arg2[0];
    arg3->unk0.unk0 = x;
    if (arg2[3] > 0) {
        diff = x - arg2[0];
        if (diff > (u32)arg2[3]) {
            return 0;
        }
    } else {
        diff = arg2[0] - x;
        if (diff > (u32)-arg2[3]) {
            return 0;
        }
    }

    y = (arg2[4] * num) / denom + arg2[1];
    arg3->unk0.unk2 = y;
    if (arg2[4] > 0) {
        diff = y - arg2[1];
        if (diff > (u32)arg2[4]) {
            return 0;
        }
    } else {
        diff = arg2[1] - y;
        if (diff > (u32)-arg2[4]) {
            return 0;
        }
    }

    z = (arg2[5] * num) / denom + arg2[2];
    arg3->unk0.unk4 = z;
    if (arg2[5] > 0) {
        diff = z - arg2[2];
        if (diff > (u32)arg2[5]) {
            return 0;
        }
    } else {
        diff = arg2[2] - z;
        if (diff > (u32)-arg2[5]) {
            return 0;
        }
    }

    switch ((s32)((arg1->unk0 >> 2) & 3)) {
    case 0:
        pt.s.unk0 = z;
        pt.s.unk2 = y;
        v = (Sub8004DE88 *)(arg0 + (((Sub80070848 *)arg1)->unkC & 0x7FF8));
        c0.s.unk0 = v->unk4;
        c0.s.unk2 = v->unk2;
        v = (Sub8004DE88 *)(arg0 + ((((Sub80070848 *)arg1)->unkC >> 16) & 0x7FF8));
        c1.s.unk0 = v->unk4;
        c1.s.unk2 = v->unk2;
        v = (Sub8004DE88 *)(arg0 + (((Sub80070848 *)arg1)->unk10 & 0x7FF8));
        c2.s.unk0 = v->unk4;
        c2.s.unk2 = v->unk2;
        if ((((Sub80070848 *)arg1)->unk10 & 0x7FF80000) == 0x7FF80000) {
            return func_8006F2DC(pt.w, c0.w, c1.w, c2.w);
        }
        v = (Sub8004DE88 *)(arg0 + ((((Sub80070848 *)arg1)->unk10 >> 16) & 0x7FF8));
        c3.s.unk0 = v->unk4;
        c3.s.unk2 = v->unk2;
        return func_8006F3C0(pt.w, c0.w, c1.w, c2.w, c3.w);
    case 1:
        pt.s.unk0 = z;
        pt.s.unk2 = x;
        v = (Sub8004DE88 *)(arg0 + (((Sub80070848 *)arg1)->unkC & 0x7FF8));
        c0.s.unk0 = v->unk4;
        c0.s.unk2 = v->unk0;
        v = (Sub8004DE88 *)(arg0 + ((((Sub80070848 *)arg1)->unkC >> 16) & 0x7FF8));
        c1.s.unk0 = v->unk4;
        c1.s.unk2 = v->unk0;
        v = (Sub8004DE88 *)(arg0 + (((Sub80070848 *)arg1)->unk10 & 0x7FF8));
        c2.s.unk0 = v->unk4;
        c2.s.unk2 = v->unk0;
        if ((((Sub80070848 *)arg1)->unk10 & 0x7FF80000) == 0x7FF80000) {
            return func_8006F2DC(pt.w, c0.w, c1.w, c2.w);
        }
        v = (Sub8004DE88 *)(arg0 + ((((Sub80070848 *)arg1)->unk10 >> 16) & 0x7FF8));
        c3.s.unk0 = v->unk4;
        c3.s.unk2 = v->unk0;
        return func_8006F3C0(pt.w, c0.w, c1.w, c2.w, c3.w);
    case 2:
        pt.s.unk0 = y;
        pt.s.unk2 = x;
        v = (Sub8004DE88 *)(arg0 + (((Sub80070848 *)arg1)->unkC & 0x7FF8));
        c0.s.unk0 = v->unk2;
        c0.s.unk2 = v->unk0;
        v = (Sub8004DE88 *)(arg0 + ((((Sub80070848 *)arg1)->unkC >> 16) & 0x7FF8));
        c1.s.unk0 = v->unk2;
        c1.s.unk2 = v->unk0;
        v = (Sub8004DE88 *)(arg0 + (((Sub80070848 *)arg1)->unk10 & 0x7FF8));
        c2.s.unk0 = v->unk2;
        c2.s.unk2 = v->unk0;
        if ((((Sub80070848 *)arg1)->unk10 & 0x7FF80000) == 0x7FF80000) {
            return func_8006F2DC(pt.w, c0.w, c1.w, c2.w);
        }
        v = (Sub8004DE88 *)(arg0 + ((((Sub80070848 *)arg1)->unk10 >> 16) & 0x7FF8));
        c3.s.unk0 = v->unk2;
        c3.s.unk2 = v->unk0;
        return func_8006F3C0(pt.w, c0.w, c1.w, c2.w, c3.w);
    }
    return 0;
}

Elem8006E85C **func_8006F95C(Sub8006D560 *arg0, Sub8004F1D4 *arg1, s32 arg2) {
    Obj8006F95C *scr = (Obj8006F95C *)0x1F800000;
    s32 d;

    func_8006D560(arg0, scr->unk0);
    scr->unk88 = 0x7FFFFFFF;
    scr->unkAC = NULL;
    scr->unk7C = D_8008D190;
    for (scr->unk80 = func_8006EEF0(scr->unk0, D_801DC0F8); scr->unk80 != -1; scr->unk80 = func_8006EEF0(NULL)) {
        scr->unk8C = &D_801C40F0[scr->unk80];
        func_8006F0F0(scr, arg0);
        scr->unk94 = &scr->unk7C[scr->unk8C->unk1E];
        scr->unk9C = scr->unk94->unk4;
        if (scr->unk9C->unk0 < 0x10) {
            scr->unk60 -= scr->unk54;
            scr->unk64 -= scr->unk58;
            scr->unk68 -= scr->unk5C;
            scr->unkA0 = scr->unk9C->unk64;
            scr->unkA4 = scr->unkA8 = &scr->unkA0[scr->unk9C->unk0];
            goto scan;
        }
        scr->unkB0 = func_8006FDDC(scr->unk9C, &scr->unk54, scr->unk44);
        if (scr->unkB0 == 0) {
            continue;
        }
        scr->unk60 -= scr->unk54;
        scr->unk64 -= scr->unk58;
        scr->unk68 -= scr->unk5C;
        scr->unkA0 = scr->unk9C->unk64;
        scr->unkA4 = &scr->unkA0[scr->unk9C->unk0];
        scr->unk84 = (scr->unk9C->unk0 >> 5) + 1;
        do {
            if (scr->unkB0 & 1) {
                scr->unkA8 = &scr->unkA0[scr->unk84];
                if (scr->unkA4 < scr->unkA8) {
                    scr->unkA8 = scr->unkA4;
                }
            scan:
                do {
                    if (!(scr->unkA0->unkE & 7 & arg2)
                        && func_8006F4EC(scr->unk94->unk0, scr->unkA0, &scr->unk54, &scr->unk6C)) {
                        d = ((scr->unk54 < scr->unk6C.unk0.unk0) ? scr->unk6C.unk0.unk0 - scr->unk54 : scr->unk54 - scr->unk6C.unk0.unk0)
                          + ((scr->unk58 < scr->unk6C.unk0.unk2) ? scr->unk6C.unk0.unk2 - scr->unk58 : scr->unk58 - scr->unk6C.unk0.unk2)
                          + ((scr->unk5C < scr->unk6C.unk0.unk4) ? scr->unk6C.unk0.unk4 - scr->unk5C : scr->unk5C - scr->unk6C.unk0.unk4);
                        if (d < scr->unk88) {
                            scr->unk88 = d;
                            scr->unk74 = scr->unk6C;
                            scr->unk90 = scr->unk8C;
                            scr->unkAC = scr->unkA0;
                            scr->unk98 = scr->unk94;
                        }
                    }
                    scr->unkA0++;
                } while (scr->unkA0 < scr->unkA8);
            } else {
                scr->unkA0 += scr->unk84;
            }
            scr->unkB0 >>= 1;
        } while (scr->unkA0 < scr->unkA4);
    }
    if (scr->unkAC != NULL) {
        func_8006EDB4(&scr->unk74.unk0, &scr->unk6C.unk0, scr->unk90->unk10.unk6);
        arg1->unk0 = scr->unk90->unk10.unk0 + (scr->unk6C.unk0.unk0 >> 2);
        arg1->unk2 = scr->unk90->unk10.unk2 + (scr->unk6C.unk0.unk2 >> 2);
        arg1->unk4 = scr->unk90->unk10.unk4 + (scr->unk6C.unk0.unk4 >> 2);
        D_801DC0FC[0] = scr->unkAC;
        D_801DC100 = scr->unk90;
        return D_801DC0FC;
    }
    return NULL;
}

s32 func_8006FD84(Obj8006FD84 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    if (arg1 < 8 && arg2 < 8 && arg3 < 8) {
        return arg0->unk4[arg1] & arg0->unk24[arg2] & arg0->unk44[arg3];
    }
    return 0;
}

u32 func_8006FDDC(Obj8006FD84 *arg0, s32 *arg1, s32 *arg2) {
    Obj8006D0DC *box;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    s32 z0;
    s32 z1;
    s32 d;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 adx;
    s32 ady;
    s32 adz;
    s32 err_x;
    s32 err_y;
    s32 err_z;
    s32 sx;
    s32 sy;
    s32 sz;
    s32 max_d;
    s32 axis;
    s32 count;
    s32 clip;
    u32 ret;

    box = (Obj8006D0DC *)arg2;
    x0 = arg1[0] - box->unk0;
    x1 = arg1[3] - box->unk0;
    d = box->unk8 - box->unk0;
    if (d == 0) {
        x0 = x1 = 0;
    } else {
        x0 = (x0 << 3) / d;
        x1 = (x1 << 3) / d;
    }

    y0 = arg1[1] - box->unk2;
    y1 = arg1[4] - box->unk2;
    d = box->unkA - box->unk2;
    if (d == 0) {
        y0 = y1 = 0;
    } else {
        y0 = (y0 << 3) / d;
        y1 = (y1 << 3) / d;
    }

    z0 = arg1[2] - box->unk4;
    z1 = arg1[5] - box->unk4;
    d = box->unkC - box->unk4;
    if (d == 0) {
        z0 = z1 = 0;
    } else {
        z0 = (z0 << 3) / d;
        z1 = (z1 << 3) / d;
    }

    dx = x1 - x0;
    if (dx > 0) {
        adx = dx;
        sx = 1;
    } else {
        adx = -dx;
        sx = -1;
    }

    dy = y1 - y0;
    if (dy > 0) {
        ady = dy;
        sy = 1;
    } else {
        ady = -dy;
        sy = -1;
    }

    dz = z1 - z0;
    if (dz > 0) {
        adz = dz;
        sz = 1;
    } else {
        adz = -dz;
        sz = -1;
    }

    max_d = adx;
    axis = 0;
    if (max_d < ady) {
        max_d = ady;
        axis = 1;
    }
    if (max_d < adz) {
        max_d = adz;
        axis = 2;
    }

    err_x = err_y = err_z = max_d >> 1;
    count = max_d;
    if (max_d > 0) {
        switch (axis) {
            case 0:
                if (x0 < 0) {
                    clip = -x0;
                    x0 = 0;
                clip_x:
                    count -= clip;
                    y0 += (dy * clip) / max_d;
                    z0 += (dz * clip) / max_d;
                } else if (x0 > 7) {
                    clip = x0 - 7;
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
                    clip = -y0;
                    y0 = 0;
                clip_y:
                    count -= clip;
                    x0 += (dx * clip) / max_d;
                    z0 += (dz * clip) / max_d;
                } else if (y0 > 7) {
                    clip = y0 - 7;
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
                    clip = -z0;
                    z0 = 0;
                clip_z:
                    count -= clip;
                    x0 += (dx * clip) / max_d;
                    y0 += (dy * clip) / max_d;
                } else if (z0 > 7) {
                    clip = z0 - 7;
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
        ret |= func_8006FD84(arg0, x0, y0, z0);
        ret |= func_8006FD84(arg0, x0 + sx, y0, z0);
        ret |= func_8006FD84(arg0, x0, y0 + sy, z0);
        ret |= func_8006FD84(arg0, x0, y0, z0 + sz);
        if (count-- <= 0) {
            break;
        }
        err_x -= adx;
        if (err_x <= 0) {
            x0 += sx;
            err_x += max_d;
        }
        err_y -= ady;
        if (err_y <= 0) {
            y0 += sy;
            err_y += max_d;
        }
        err_z -= adz;
        if (err_z <= 0) {
            z0 += sz;
            err_z += max_d;
        }
    }

    return ret;
}

Elem8006CF38 *func_800702B4(Obj8006D0DC *arg0, s32 arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4) {
    Elem8006CF38 *p;
    Elem8006CF38 *q;

    func_8006E85C(arg0, arg1, arg3);
    if (arg3 != -1) {
        p = func_8006CF38(arg4);
        if (p != NULL) {
            if (arg2 != NULL) {
                *arg2 = *(Sub8004DE88 *)&p->unk14;
            }
            return p;
        }
    } else {
        q = (Elem8006CF38 *)D_801DC0FC;
        while (q->unk0 != NULL) {
            if (((q->unk0->unkE & 7) & arg4) == 0) {
                return q;
            }
            q++;
        }
    }
    return NULL;
}

Elem8006CF38 *func_80070398(Sub8004F1D4 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6) {
    Obj8006D0DC box;
    Sub8004DE88 vec;
    Sub8004DE88 out;
    Elem8006CF38 *ret;

    box.unk0 = arg0->unk0 - arg1;
    box.unk8 = arg0->unk0 + arg1;
    box.unk4 = arg0->unk4 - arg1;
    box.unkC = arg0->unk4 + arg1;
    box.unk2 = arg0->unk2 - arg2;
    box.unkA = arg0->unk2;
    if (arg3 != NULL) {
        vec.unk0 = arg3->unk0 << 2;
        vec.unk2 = arg3->unk2 << 2;
        vec.unk4 = arg3->unk4 << 2;
        ret = func_800702B4(&box, (s32)&vec, &out, arg5, arg6);
        arg4->unk0 = (out.unk0 >= 0) ? (u32)(out.unk0 + 3) >> 2 : -((-out.unk0 + 3) >> 2);
        arg4->unk2 = (out.unk2 >= 0) ? (u32)(out.unk2 + 3) >> 2 : -((-out.unk2 + 3) >> 2);
        arg4->unk4 = (out.unk4 >= 0) ? (u32)(out.unk4 + 3) >> 2 : -((-out.unk4 + 3) >> 2);
    } else {
        ret = func_800702B4(&box, 0, NULL, arg5, arg6);
    }
    return ret;
}

void func_8007050C(Obj80071188 *arg0, s16 *arg1, s16 *arg2) {
    s32 base;
    Elem80071188 *e;

    base = *arg0->unk8;
    e = (Elem80071188 *)((arg0->unk0->unkC[(arg0->unk0->unk0 >> 6) & 3] & 0x7FF8) + base);
    *arg1 = arg0->unk4->unk12 + ((s16)e->unk2 >> 2);
    e = (Elem80071188 *)((arg0->unk0->unkC[(arg0->unk0->unk0 >> 12) & 3] & 0x7FF8) + base);
    *arg2 = arg0->unk4->unk12 + ((s16)e->unk2 >> 2);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800705A4);

void func_800705C8(Obj80070994 *arg0, s32 arg1, s32 arg2) {
    s32 unused[2];
    s32 y;
    s32 xz;

    y = -(arg0->unk10E * arg1 + arg0->unk110 * arg2 + arg0->unkA4) / arg0->unk10C;
    xz = arg2 & 0xFFFF;
    xz |= arg1 << 16;
    if (y < arg0->unk112 || y > arg0->unk114) {
        return;
    }
    if ((arg0->unkA8 & 7) == 1) {
        func_800705A4(*(s32 *)&arg0->unkFC, *(s32 *)&arg0->unk100, xz, &arg0->unkD4);
        func_800705A4(*(s32 *)&arg0->unk104, *(s32 *)&arg0->unkFC, xz, &arg0->unkD8);
        if ((arg0->unkAC & 0x7FF80000) == 0x7FF80000) {
            func_800705A4(*(s32 *)&arg0->unk100, *(s32 *)&arg0->unk104, xz, &arg0->unkDC);
            if ((arg0->unkD4 >= 0 && arg0->unkD8 >= 0 && arg0->unkDC >= 0)
                || (arg0->unkD4 <= 0 && arg0->unkD8 <= 0 && arg0->unkDC <= 0)) {
                goto hit;
            }
            return;
        } else {
            func_800705A4(*(s32 *)&arg0->unk100, *(s32 *)&arg0->unk108, xz, &arg0->unkDC);
            func_800705A4(*(s32 *)&arg0->unk108, *(s32 *)&arg0->unk104, xz, &arg0->unkE0);
            if ((arg0->unkD4 >= 0 && arg0->unkD8 >= 0 && arg0->unkDC >= 0 && arg0->unkE0 >= 0)
                || (arg0->unkD4 <= 0 && arg0->unkD8 <= 0 && arg0->unkDC <= 0 && arg0->unkE0 <= 0)) {
                goto hit;
            }
            return;
        }
    }
hit:
    ((Sub8006E410 *)arg0->unk48)->unkC.unk2 = arg0->unk90->unk10.unk2 + (y >> 2);
    ((Sub8006E410 *)arg0->unk48)->unkC.unk0 = arg1;
    ((Sub8006E410 *)arg0->unk48)->unkC.unk4 = arg2;
    ((Sub8006E410 *)arg0->unk48)->unk4 = arg0->unk90;
    ((Sub8006E410 *)arg0->unk48)->unk0 = arg0->unkB0;
    ((Sub8006E410 *)arg0->unk48)->unk8 = (Elem8006CE7C *)arg0->unk94;
    arg0->unk48 = (Elem8006E85C **)((Sub8006E410 *)arg0->unk48 + 1);
}

void func_80070848(s32 arg0, Obj80070994 *arg1) {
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
    if ((arg1->unkAC & 0x7FF80000) != 0x7FF80000) {
        arg1->unk108 = arg1->unkC0[3]->unk4;
        arg1->unk10A = arg1->unkC0[3]->unk0;
    }
    arg1->unk10C = ((Sub80070848 *)&arg1->unk9C)->unk4;
    arg1->unk10E = ((Sub80070848 *)&arg1->unk9C)->unk2;
    arg1->unk110 = ((Sub80070848 *)&arg1->unk9C)->unk6;
    arg1->unk112 = arg1->unk60;
    arg1->unk114 = arg1->unk6C;
    x0 = arg1->unk5C;
    z0 = arg1->unk64;
    x1 = arg1->unk68;
    z1 = arg1->unk70;
    func_800705C8(arg1, (s16)x0, (s16)z0);
    func_800705C8(arg1, (s16)x1, (s16)z0);
    func_800705C8(arg1, (s16)x0, (s16)z1);
    func_800705C8(arg1, (s16)x1, (s16)z1);
}

void func_80070994(Obj80070994 *arg0) {
    s32 base;

    base = *arg0->unk94;
    arg0->unkC0[0] = (Sub8004DE88 *)(base + (arg0->unkA8 & 0x7FF8));
    arg0->unkC0[1] = (Sub8004DE88 *)(base + ((arg0->unkA8 >> 16) & 0x7FF8));
    arg0->unkC0[2] = (Sub8004DE88 *)(base + (arg0->unkAC & 0x7FF8));
    if (arg0->unk9C & 1) {
        arg0->unkC0[3] = (Sub8004DE88 *)(base + ((arg0->unkAC >> 16) & 0x7FF8));
    }
    if (func_8006E380(arg0->unk5C, arg0->unk68, arg0->unkC0[(arg0->unk9C >> 4) & 3]->unk0, arg0->unkC0[(arg0->unk9C >> 10) & 3]->unk0)
        && func_8006E380(arg0->unk60, arg0->unk6C, arg0->unkC0[(arg0->unk9C >> 6) & 3]->unk2, arg0->unkC0[(arg0->unk9C >> 12) & 3]->unk2)
        && func_8006E380(arg0->unk64, arg0->unk70, arg0->unkC0[(arg0->unk9C >> 8) & 3]->unk4, arg0->unkC0[(arg0->unk9C >> 14) & 3]->unk4)) {
        func_80070848(base, arg0);
    }
}

void func_80070AEC(Obj80070994 *arg0) {
    do {
        if (arg0->unkBC & 1) {
            arg0->unkB8 = &arg0->unkB0[arg0->unk8C];
            if (arg0->unkB4 < arg0->unkB8) {
                arg0->unkB8 = arg0->unkB4;
            }
            do {
                if ((arg0->unk4C <= 0 || arg0->unkB0->unk4 > 0)
                    && (arg0->unk4C >= 0 || arg0->unkB0->unk4 < 0)) {
                    *(Elem8006E85C *)&arg0->unk9C = *arg0->unkB0;
                    func_80070994(arg0);
                }
                arg0->unkB0++;
            } while (arg0->unkB0 < arg0->unkB8);
        } else {
            arg0->unkB0 += arg0->unk8C;
        }
        arg0->unkBC >>= 1;
    } while (arg0->unkB0 < arg0->unkB4);
}

void func_80070C38(Obj800718B4 *arg0) {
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

void func_80070C88(Obj80070994 *arg0, Obj8006D0DC *arg1) {
    s32 rot;

    rot = -arg0->unk90->unk10.unk6 & 3;
    arg0->unkEC.unk0 = (arg1->unk0 - arg0->unk90->unk10.unk0) << 2;
    arg0->unkEC.unk4 = (arg1->unk2 - arg0->unk90->unk10.unk2) << 2;
    arg0->unkEC.unk8 = (arg1->unk4 - arg0->unk90->unk10.unk4) << 2;
    func_8006F00C(&arg0->unkEC, (Sub8006F00C *)&arg0->unk5C, rot);

    arg0->unkEC.unk0 = (arg1->unk8 - arg0->unk90->unk10.unk0) << 2;
    arg0->unkEC.unk4 = (arg1->unkA - arg0->unk90->unk10.unk2) << 2;
    arg0->unkEC.unk8 = (arg1->unkC - arg0->unk90->unk10.unk4) << 2;
    func_8006F00C(&arg0->unkEC, (Sub8006F00C *)&arg0->unk68, rot);
    func_80070C38((Obj800718B4 *)&arg0->unk5C);

    arg0->unkE4.unk0 = (arg0->unk90->unk10.unk8 - arg0->unk90->unk10.unk0) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk10.unkA - arg0->unk90->unk10.unk2) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk10.unkC - arg0->unk90->unk10.unk4) << 2;
    func_8006EDB4(&arg0->unkE4, (Sub8004F1D4 *)&arg0->unk74, rot);

    arg0->unkE4.unk0 = (arg0->unk90->unk20 - arg0->unk90->unk10.unk0) << 2;
    arg0->unkE4.unk2 = (arg0->unk90->unk22 - arg0->unk90->unk10.unk2) << 2;
    arg0->unkE4.unk4 = (arg0->unk90->unk24 - arg0->unk90->unk10.unk4) << 2;
    func_8006EDB4(&arg0->unkE4, (Sub8004F1D4 *)&arg0->unk7C, rot);
    func_8006EE98((Obj8006FB14 *)&arg0->unk74);
}

s32 func_80070E60(Obj8006D0DC *arg0, s32 arg1) {
    Obj80070994 *scr = (Obj80070994 *)0x1F800000;
    Elem8006CE7C *e;

    func_8006D394(arg0, scr->unk0);
    scr->unk48 = D_801DC0FC;
    scr->unk4C = arg1;
    scr->unk84 = D_8008D190;
    for (scr->unk88 = func_8006EEF0(scr->unk0, D_801DC0F8); scr->unk88 != -1; scr->unk88 = func_8006EEF0(NULL)) {
        scr->unk90 = &D_801C40F0[scr->unk88];
        if (func_8006E380(arg0->unk0, arg0->unk8, scr->unk90->unk10.unk8, scr->unk90->unk20)
            && func_8006E380(arg0->unk2, arg0->unkA, scr->unk90->unk10.unkA, scr->unk90->unk22)
            && func_8006E380(arg0->unk4, arg0->unkC, scr->unk90->unk10.unkC, scr->unk90->unk24)) {
            func_80070C88(scr, arg0);
            e = &scr->unk84[scr->unk90->unk1E];
            scr->unk94 = &e->unk0;
            scr->unk98 = e->unk4;
            scr->unkBC = func_8006EB24(scr->unk98->unk4, scr->unk5C - scr->unk74.unk0,
                                       scr->unk68 - scr->unk74.unk0, scr->unk7C.unk0 - scr->unk74.unk0);
            scr->unkBC &= func_8006EB24(scr->unk98->unk24, scr->unk60 - scr->unk74.unk2,
                                        scr->unk6C - scr->unk74.unk2, scr->unk7C.unk2 - scr->unk74.unk2);
            scr->unkBC &= func_8006EB24(scr->unk98->unk44, scr->unk64 - scr->unk74.unk4,
                                        scr->unk70 - scr->unk74.unk4, scr->unk7C.unk4 - scr->unk74.unk4);
            if (scr->unkBC != 0) {
                scr->unkB0 = scr->unk98->unk64;
                scr->unkB4 = &scr->unkB0[scr->unk98->unk0];
                scr->unk8C = (scr->unk98->unk0 >> 5) + 1;
                func_80070AEC(scr);
            }
        }
    }
    *scr->unk48 = NULL;
    return scr->unk48 != D_801DC0FC;
}

Elem80071148 *func_800710D0(s32 arg0) {
    Elem80071148 *p;
    Elem80071148 *best;
    s32 minDist;

    minDist = 0x7FFFFFFF;
    best = NULL;
    p = (Elem80071148 *)D_801DC0FC;
    while (p->unk0 != NULL) {
        if (((p->unk0->unkE & 7) & arg0) == 0) {
            if (p->unkE < minDist) {
                minDist = p->unkE;
                best = p;
            }
        }
        p++;
    }
    return best;
}

Elem80071148 *func_80071148(s32 arg0, s32 arg1) {
    Elem80071148 *p;

    if (func_80070E60(arg0, 1) != 0) {
        p = func_800710D0(arg1);
        if (p != NULL) {
            return p;
        }
        return NULL;
    }
    return NULL;
}

void func_80071198(Rec80071198 *arg0, u32 arg1) {
    u32 count;
    u32 *mid;
    u32 *srcW;
    u32 *dstW;
    Elem8006DC20 *dstRec;
    Elem8006DC20 *elem;
    u8 *p;
    u16 *dataPtr;
    s32 i;
    s32 j;

    D_801DC0F4 = 0;
    func_8006CEC0();
    p = (u8 *)arg0;
    arg1 = (arg1 + 3) & ~3;
    count = (arg1 - 0x6800) >> 2;
    mid = (u32 *)(p + 0x6800);
    srcW = mid + count;
    dstW = (u32 *)D_801CC0F0 + count;
    while (count-- != 0) {
        *--dstW = *--srcW;
    }

    arg0 = (Rec80071198 *)(p + 0x6800);
    dstRec = (Elem8006DC20 *)D_801CC0F0;
    count = 0x200;
    do {
        arg0--;
        dstRec--;
        srcW = (u32 *)(arg0 + 1);
        dstW = (u32 *)dstRec + 13;
        j = 13;
        do {
            *--dstW = *--srcW;
        } while (--j != 0);
    } while (--count != 0);

    elem = D_801C40F0;
    p = (u8 *)D_801C40F0;
    dataPtr = D_801CC0F0;
    for (i = 0; i < 0x200; i++) {
        u32 v0;
        u32 v1;
        s32 a0;
        s32 a1;

        p += 0x28;
        v0 = *(u32 *)p;
        p += 4;
        v1 = *(u32 *)p;
        p += 4;
        a0 = *p++;
        a1 = *p++;
        p += 0xE;

        ((Raw80071198 *)elem)->unk30 = v0;
        ((Raw80071198 *)elem)->unk34 = v1;
        if (elem->unk30_15) {
            elem->unk34_0 = (elem->unk34_0 * elem->unk34_0) >> 12;
        }
        elem->unk3C = a0;
        elem->unk3D = a1;
        if (elem->unk0.unk6 != -1 && elem->unk1E != -1) {
            elem->unk28 = dataPtr;
            dataPtr += elem->unk26 + elem->unkE;
            elem->unk10.unk6 = ((u16)elem->unk10.unk6 >> 10) & 3;
            if (a0 == 0) {
                elem->unk38 = NULL;
            } else {
                elem->unk38 = dataPtr;
                dataPtr += a0;
            }
            if (elem->unk30_9) {
                func_8006D0DC((Obj8006D0DC *)&elem->unk10.unk8, i);
            } else {
                func_8006D0DC(&elem->unk0, i);
            }
            D_801DC0F4 = i + 1;
            elem->unk2C = NULL;
        } else {
            elem->unk0.unk6 = -1;
            elem->unk2C = NULL;
            elem->unk28 = NULL;
        }
        elem++;
    }

    D_801DC0F8 = (D_801DC0F4 + 0x1F) / 32;
    D_801DC0F0[0] = (u8 *)(((u32)dataPtr + 3) & ~3);

    elem = D_801C40F0;
    i = 0x200;
    do {
        if (elem->unk0.unk6 != -1) {
            if (elem->unk3D != 0xFF) {
                D_8019B484->unk60[elem->unk3D](elem);
            }
            if (elem->unk30_9) {
                elem->unk0.unk0 = elem->unk10.unk8;
                elem->unk0.unk2 = elem->unk10.unkA;
                elem->unk0.unk4 = elem->unk10.unkC;
                elem->unk0.unk8 = elem->unk20;
                elem->unk0.unkA = elem->unk22;
                elem->unk0.unkC = elem->unk24;
            }
        }
        elem++;
    } while (--i != 0);
}

Obj800714A4 *func_800714A4(s32 arg0) {
    s32 unused[0x24];
    Obj800714A4 *p;

    p = (Obj800714A4 *)D_801DC0F0[0];
    D_801DC0F0[0] += (arg0 + 0x13) & ~3;
    p->unk0 = 0;
    p->unk4 = 0;
    p->unk8 = D_80039C78;
    return p;
}

void func_80071504(Obj80072180 *arg0) {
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

s32 func_80071638(Elem8006DC20 *arg0, Obj8006D0DC *arg1, s32 arg2, s32 arg3) {
    Obj8006E85C *scr = (Obj8006E85C *)0x1F800000;

    if (func_8006E380(arg1->unk0, arg1->unk8, arg0->unk10.unk8, arg0->unk20)
        && func_8006E380(arg1->unk2, arg1->unkA, arg0->unk10.unkA, arg0->unk22)
        && func_8006E380(arg1->unk4, arg1->unkC, arg0->unk10.unkC, arg0->unk24)) {
        scr->unk48 = D_801DC0FC;
        scr->unk4C = arg3;
        scr->unk84 = D_8008D190;
        scr->unk90 = arg0;
        if (arg2 == 0) {
            scr->unk60 = NULL;
        } else {
            scr->unk60 = scr->unk58;
        }
        func_8006EBC0(scr, arg1, arg2);
        scr->unk94 = &scr->unk84[scr->unk90->unk1E];
        scr->unk98 = scr->unk94->unk4;
        scr->unkBC = func_8006EB24(scr->unk98->unk4, scr->unk64.unk0 - scr->unk74.unk0,
                                   scr->unk6C.unk0 - scr->unk74.unk0, scr->unk7C.unk0 - scr->unk74.unk0);
        scr->unkBC &= func_8006EB24(scr->unk98->unk24, scr->unk64.unk2 - scr->unk74.unk2,
                                    scr->unk6C.unk2 - scr->unk74.unk2, scr->unk7C.unk2 - scr->unk74.unk2);
        scr->unkBC &= func_8006EB24(scr->unk98->unk44, scr->unk64.unk4 - scr->unk74.unk4,
                                    scr->unk6C.unk4 - scr->unk74.unk4, scr->unk7C.unk4 - scr->unk74.unk4);
        if (scr->unkBC != 0) {
            scr->unkB0 = scr->unk98->unk64;
            scr->unkB4 = &scr->unkB0[scr->unk98->unk0];
            scr->unk8C = (scr->unk98->unk0 >> 5) + 1;
            func_8006E410(scr);
        }
        *scr->unk48 = NULL;
        return scr->unk48 != D_801DC0FC;
    }
    return 0;
}

void func_800718CC(Obj800718CC *arg0) {
    Sub8004DE88 origPos;
    Sub8004DE88 newPos;
    Sub800718CC origBox;
    Sub800718CC newBox;
    Sub800718CC testBox;
    Sub8004DE88 vec50;
    Sub8004DE88 vec58;
    Sub80072488 *parent;
    s32 idx;
    Obj800732FC *obj;
    s32 i;

    idx = arg0 - (Obj800718CC *)D_801C40F0;
    parent = arg0->unk2C;
    func_8006D1A0(&arg0->unk0, idx);

    origPos = arg0->unk10;
    newPos = origPos;
    newPos.unk0 += parent->unk8.unk0;
    newPos.unk2 += parent->unk8.unk2;
    newPos.unk4 += parent->unk8.unk4;

    origBox = arg0->unk18;
    newBox = origBox;
    newBox.unk0.unk0 += parent->unk8.unk0;
    newBox.unk8.unk0 += parent->unk8.unk0;
    newBox.unk0.unk2 += parent->unk8.unk2;
    newBox.unk8.unk2 += parent->unk8.unk2;
    newBox.unk0.unk4 += parent->unk8.unk4;
    newBox.unk8.unk4 += parent->unk8.unk4;

    obj = (Obj800732FC *)D_8019B550;
    i = 2;
    do {
        if (obj->unk0 != NULL && obj->unk28 != 0 && !(obj->unk0->unk14 & 4)) {
            testBox.unk0.unk0 = obj->unk8.unk0 - obj->unk28;
            testBox.unk8.unk0 = obj->unk8.unk0 + obj->unk28;
            testBox.unk0.unk4 = obj->unk8.unk4 - obj->unk28;
            testBox.unk8.unk4 = obj->unk8.unk4 + obj->unk28;
            testBox.unk0.unk2 = obj->unk8.unk2 - obj->unk2A;
            testBox.unk8.unk2 = obj->unk8.unk2 + 0x18;

            arg0->unk10 = origPos;
            arg0->unk18 = origBox;
            if (func_80071638((Elem8006DC20 *)arg0, (Obj8006D0DC *)&testBox, 0, 0) != 0) {
            hit:
                vec58 = parent->unk8;
                func_800736CC(obj, &obj->unk8, &vec50, &vec58);
                obj->unk8.unk0 = vec50.unk0;
                obj->unk8.unk2 = vec50.unk2;
                obj->unk8.unk4 = vec50.unk4;
            } else {
                arg0->unk10 = newPos;
                arg0->unk18 = newBox;
                if (func_80071638((Elem8006DC20 *)arg0, (Obj8006D0DC *)&testBox, 0, 0) != 0) {
                    goto hit;
                }
            }
        }
        obj++;
        i--;
    } while (i != 0);

    arg0->unk10 = newPos;
    arg0->unk18 = newBox;
    arg0->unk0.unk0 += parent->unk8.unk0;
    arg0->unk0.unk2 += parent->unk8.unk2;
    arg0->unk0.unk4 += parent->unk8.unk4;
    arg0->unk0.unk8 += parent->unk8.unk0;
    arg0->unk0.unkA += parent->unk8.unk2;
    arg0->unk0.unkC += parent->unk8.unk4;
    func_8006D0DC(&arg0->unk0, idx);
}

s32 func_80071D84(Obj800718CC *arg0) {
    Sub8004DE88 origPos;
    Sub8004DE88 newPos;
    Sub800718CC origBox;
    Sub800718CC newBox;
    Sub80071D84 arr[2];
    Sub800718CC testBox;
    Sub8004DE88 vec68;
    Sub8004DE88 vec70;
    Sub80072488 *parent;
    s32 absDy;
    s32 idx;
    Obj800732FC *obj;
    Obj800732FC *dstObj;
    Sub80071D84 *p;
    s32 i;
    s32 ret;
    s16 var90;
    s16 dy;
    s16 fp;
    s32 absDx;

    idx = arg0 - (Obj800718CC *)D_801C40F0;
    parent = arg0->unk2C;
    func_8006D1A0(&arg0->unk0, idx);

    origPos = arg0->unk10;
    newPos = origPos;
    newPos.unk0 += parent->unk8.unk0;
    newPos.unk2 += parent->unk8.unk2;
    newPos.unk4 += parent->unk8.unk4;

    origBox = arg0->unk18;
    newBox = origBox;
    newBox.unk0.unk0 += parent->unk8.unk0;
    newBox.unk8.unk0 += parent->unk8.unk0;
    newBox.unk0.unk2 += parent->unk8.unk2;
    newBox.unk8.unk2 += parent->unk8.unk2;
    newBox.unk0.unk4 += parent->unk8.unk4;
    newBox.unk8.unk4 += parent->unk8.unk4;

    ret = 1;
    var90 = 0;
    absDx = abs(parent->unk8.unk0);
    dy = parent->unk8.unk2;
    absDy = abs(dy);
    if (dy >= -15) {
        fp = dy + 0x10;
    } else {
        fp = 0x10;
        var90 = (dy >> 1) - 8;
    }

    p = arr;
    obj = (Obj800732FC *)D_8019B550;
    i = 2;
    do {
        if (obj->unk0 != NULL && obj->unk28 != 0 && !(obj->unk0->unk14 & 4)) {
            testBox.unk0.unk0 = obj->unk8.unk0 - obj->unk28;
            testBox.unk8.unk0 = obj->unk8.unk0 + obj->unk28;
            testBox.unk0.unk4 = obj->unk8.unk4 - obj->unk28;
            testBox.unk8.unk4 = obj->unk8.unk4 + obj->unk28;
            testBox.unk0.unk2 = obj->unk8.unk2 - obj->unk2A - 0x32;
            testBox.unk8.unk2 = obj->unk8.unk2 + var90;

            arg0->unk10 = newPos;
            arg0->unk18 = newBox;
            if (func_80071638((Elem8006DC20 *)arg0, (Obj8006D0DC *)&testBox, 0, 0) != 0) {
                s32 hit;

                vec70 = parent->unk8;
                obj->unk2A += 0x32;
                hit = func_800736CC(obj, &obj->unk8, &p->unk4, &vec70);
                obj->unk2A -= 0x32;
                if (hit != 0) {
                    if (abs(vec70.unk0) * 2 < absDx ||
                        abs(vec70.unk2) * 2 < absDy ||
                        abs(vec70.unk4) * 2 < absDx) {
                    blocked:
                        ret = 0;
                        arg0->unk10 = origPos;
                        arg0->unk18 = origBox;
                        goto done;
                    }
                    if ((parent->unk8.unk2 > 0 && vec70.unk2 < 0) ||
                        (parent->unk8.unk2 < 0 && vec70.unk2 > 0)) {
                        goto blocked;
                    }
                }
                p->unk0 = obj;
                p++;
            } else {
                arg0->unk10 = origPos;
                arg0->unk18 = origBox;
                testBox.unk8.unk2 += fp;
                if (func_80071638((Elem8006DC20 *)arg0, (Obj8006D0DC *)&testBox, 0, 0) != 0) {
                    vec70 = parent->unk8;
                    func_800736CC(obj, &obj->unk8, &p->unk4, &vec70);
                    p->unk0 = obj;
                    p++;
                }
            }
        }
        obj++;
        i--;
    } while (i != 0);

    p->unk0 = NULL;
    p = arr;
    while (p->unk0 != NULL) {
        dstObj = p->unk0;
        dstObj->unk8.unk0 = p->unk4.unk0;
        dstObj->unk8.unk2 = p->unk4.unk2;
        dstObj->unk8.unk4 = p->unk4.unk4;
        p++;
    }

    arg0->unk10 = newPos;
    arg0->unk18 = newBox;
    arg0->unk0.unk0 += parent->unk8.unk0;
    arg0->unk0.unk2 += parent->unk8.unk2;
    arg0->unk0.unk4 += parent->unk8.unk4;
    arg0->unk0.unk8 += parent->unk8.unk0;
    arg0->unk0.unkA += parent->unk8.unk2;
    arg0->unk0.unkC += parent->unk8.unk4;
done:
    func_8006D0DC(&arg0->unk0, idx);
    return ret;
}

void func_80072460(void) {
    Elem8006DC20 *p;
    s32 i;

    p = D_801C40F0;
    i = D_801DC0F4;
    do {
        p->unk2C = NULL;
        i--;
        p++;
    } while (i != 0);
}

void func_80072488(void) {
    Elem8006DC20 *p;
    s32 i;

    i = D_801DC0F4;
    p = D_801C40F0;
    do {
        if (p->unk2C != NULL && p->unk2C->unk0 != NULL) {
            p->unk2C->unk0(p);
        }
        i--;
        p++;
    } while (i != 0);
}

void func_800724F4(void) {
    Elem80072A30 *p;
    Elem80072A30 **dst;
    s32 i;
    u16 *cnt;

    p = D_80194A70;
    dst = ((Obj800724F4 *)D_80194A70)->unk6800;
    i = 0x200;
    ((Obj800724F4 *)D_80194A70)->unk6A00 = 0;
    do {
        if (p->unk6 != -1 && !(p->unk1C & 0x4000)) {
            cnt = &((Obj800724F4 *)D_80194A70)->unk6A00;
            (*cnt)++;
            *dst++ = p;
        }
        p++;
        i--;
    } while (i != 0);
}

void func_8007256C(u16 *arg0) {
    Elem80072A30 *dst;
    u16 *src;
    u16 *p;
    s32 i;
    s32 j;
    Elem800726D0 *info;
    void (*fn)(Elem80072A30 *);

    dst = D_80194A70;
    i = 0x200;
    src = arg0;
    do {
        *(Sub8004DE88 *)&dst->unk0 = *(Sub8004DE88 *)src;
        src += 4;
        *(Sub8004DE88 *)&dst->unk8 = *(Sub8004DE88 *)src;
        src += 4;
        p = (u16 *)&dst->unk22;
        j = 8;
        do {
            *p++ = *src++;
            j--;
        } while (j != 0);
        dst->unk18 = 0;
        dst->unk19 = 0;
        dst->unk1A = 0;
        *(s32 *)&dst->unk10 = 0;
        dst->unk14 = NULL;
        if (dst->unk6 != -1) {
            info = &D_80194770[dst->unk6];
            dst->unk1C = info->unk0;
            dst->unk1E = info->unk2;
            dst->unk20 = info->unk4;
            fn = D_8019B484->unkA0[dst->unk6];
            if (fn != NULL) {
                fn(dst);
            }
        } else {
            dst->unk1C = 0xC000;
        }
        dst++;
        i--;
    } while (i != 0);
    func_800724F4();
}

void func_800726D0(s32 *arg0) {
    Elem800726D0 *dst;
    u16 *src;
    u16 *p;
    s32 i;
    s32 j;

    dst = D_80194770;
    i = *arg0++;
    src = (u16 *)arg0;
    while (--i != -1) {
        dst->unk0 = *src++;
        dst->unk2 = *src++;
        dst->unk4 = *src++;
        dst->unk6 = *src++;
        j = 8;
        p = dst->unk8;
        do {
            *p++ = *src++;
            j--;
        } while (j != 0);
        dst++;
    }
}

Obj800736CC *func_8007275C(Obj800732FC *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004DE88 saved1;
    Sub8004DE88 saved2;
    Obj8007291C **list;
    Obj8007291C *p;
    Obj8007291C *found;
    s32 i;

    found = NULL;
    list = D_8019B270;
    saved1 = *(Sub8004DE88 *)arg1;
    i = D_8019B470;
    saved2 = *(Sub8004DE88 *)arg4;
    while (--i != -1) {
        p = *list++;
        if ((Obj800732FC *)p != arg0
            && func_80012794(arg1, arg2, arg3, arg4, (u8 *)&p->unk0, p->unk1E, p->unk20) != 0) {
            if (arg4 == 0) {
                return (Obj800736CC *)p;
            }
            if (p->unk1C & 0x2000) {
                *(Sub8004DE88 *)arg1 = saved1;
                *(Sub8004DE88 *)arg4 = saved2;
            } else {
                saved1 = *(Sub8004DE88 *)arg1;
                saved2 = *(Sub8004DE88 *)arg4;
            }
            found = p;
        }
    }
    return (Obj800736CC *)found;
}

s32 func_8007291C(s32 arg0, s32 arg1, s32 arg2, Obj8006C9D4 *arg3) {
    Obj8007291C **list;
    Obj8007291C *p;
    s32 i;

    list = D_8019B270;
    i = D_8019B470;
    for (i--; i != -1; i--) {
        p = *list++;
        if ((s32)p != arg0 && func_80012E5C(arg1, arg2, (Sub8004DE88 *)arg3, &p->unk0, p->unk1E, p->unk20) != 0) {
            return (s32)p;
        }
    }
    return 0;
}

Obj800729F8 *func_800729F8(s32 arg0) {
    s32 unused[10];
    Obj800729F8 *p;

    p = (Obj800729F8 *)D_801DC0F0[0];
    D_801DC0F0[0] += (arg0 + 0xB) & ~3;
    p->unk0 = 0;
    p->unk4 = 0;
    return p;
}

void func_80072A30(void) {
    Elem80072A30 *p;
    s32 i;

    i = 0x200;
    p = D_80194A70;
    do {
        if (p->unk14 != NULL && p->unk14->unk0 != NULL) {
            p->unk14->unk0(p);
        }
        i--;
        p++;
    } while (i != 0);
}

u16 func_80072A98(void) {
    return func_8001628C();
}

s32 func_80072AB8(s32 arg0) {
    return (func_8001628C() & 0xFFFF) - (arg0 & 0xFFFF);
}

void func_80072AEC(void) {
    Obj800732FC *p;
    s32 i;

    p = &((Obj800732FC *)D_8019B550)[2];
    i = 0;
    do {
        p->unk4C = 0;
        p->unk50 = NULL;
        p->unk54 = NULL;
        p->unk58 = NULL;
        p->unk5C = NULL;
        p++;
        i--;
    } while (i != 0);
}

void func_80072B20(s32 arg0) {
    D_8019D844 = arg0;
}

void func_80072B30(s32 arg0) {
    D_8019D848.unk0 = arg0;
}

void func_80072B40(Elem80077894 *arg0, s32 *arg1, s32 arg2) {
    s32 size;
    Ptr80072B40 *p;

    size = *arg1;
    func_8002A480(D_8019D830, arg1 + 1, size);
    p = (Ptr80072B40 *)&D_8019D830;
    arg0->unk28 = (Sub8004EE14 *)p->unk0;
    arg0->unk0 = arg0->unk28->unk4 >> 2;
    arg0->unk2 = arg0->unk28->unk6 >> 2;
    arg0->unk4 = arg2;
    p->unk0 += (size + 3) >> 2;
}

void func_80072BDC(Obj80072BDC *arg0) {
    Elem80072BDC *dst;
    u16 *src;
    u16 *p;
    s32 i;
    s32 j;

    dst = D_8019B4F8;
    i = 2;
    src = arg0->unk28;
    do {
        dst->unk0 = 0;
        p = dst->unk4;
        j = 0x14;
        do {
            *p++ = *src++;
            j--;
        } while (j != 0);
        dst->unk2 = dst->unk4[11];
        dst++;
        i--;
    } while (i != 0);
}

void func_80072C34(void) {
    func_80015538(D_8019B550, 0, 0xB8);
    D_8019D830 = &D_8019B550[0xB8];
    D_8019D83C = 0;
    func_80072B20(0);
    D_8019D840 = 0;
    func_80072B30(0);
}

s32 func_80072C98(Sub8004F1D4 *arg0, s16 arg1, s16 arg2, u16 arg3, s32 arg4, s32 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, Elem80072C98 *arg10) {
    Sub8004DE88 ang;
    Obj800732FC *p;
    s32 i;
    s32 count;
    s32 maxDistSq;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 distSq;

    p = (Obj800732FC *)D_8019B550;
    count = 0;
    arg3 |= 0x10;
    arg4 &= 7;
    maxDistSq = arg5 * arg5;
    for (i = 2; i != 0; i--, p++) {
        if (p->unk0 == NULL) {
            continue;
        }
        if ((p->unk36 & 7) == arg4) {
            continue;
        }
        if (p->unk38 & arg3) {
            continue;
        }
        arg10->unk10.unk0 = p->unk8.unk0;
        arg10->unk10.unk4 = p->unk8.unk4;
        arg10->unk10.unk2 = p->unk8.unk2 - (p->unk64.unk8 >> 1);
        dx = arg10->unk10.unk0 - arg0->unk0;
        dy = arg10->unk10.unk2 - arg0->unk2;
        dz = arg10->unk10.unk4 - arg0->unk4;
        if (dx > arg5 || dx < -arg5 || dy > arg5 || dy < -arg5 || dz > arg5 || dz < -arg5) {
            continue;
        }
        distSq = dx * dx + dz * dz;
        if (distSq > maxDistSq) {
            continue;
        }
        arg10->unk0 = p;
        arg10->unk4 = SquareRoot0(distSq + dy * dy);
        arg10->unk16 = 1;
        func_80014AE4(dx, dy, dz, &ang);
        ang.unk0 = (ang.unk0 - arg2) & 0xFFF;
        if (ang.unk0 >= 0x800) {
            ang.unk0 -= 0x1000;
        }
        if (ang.unk0 >= arg6 && ang.unk0 <= arg7) {
            ang.unk2 = (ang.unk2 - arg1) & 0xFFF;
            if (ang.unk2 >= 0x800) {
                ang.unk2 -= 0x1000;
            }
            if (ang.unk2 >= arg8 && ang.unk2 <= arg9) {
                arg10->unk16 |= 2;
            }
        }
        arg10->unk18 = ang;
        arg10++;
        count++;
    }
    return count;
}

Sub8004F1D4 *func_80072FAC(void *arg0) {
    if ((s32 *)arg0 >= D_8019B550 && (s32 *)arg0 <= &D_8019B550[0x5C]) {
        return &((Obj800732FC *)arg0)->unk8;
    }
    if ((Elem80072A30 *)arg0 >= D_80194A70 && (Elem80072A30 *)arg0 <= &D_80194A70[0x1FF]) {
        return &((Elem80072A30 *)arg0)->unk0;
    }
    return NULL;
}

s32 func_80073008(void *arg0, Sub8004DE88 *arg1) {
    if ((s32 *)arg0 >= D_8019B550 && (s32 *)arg0 <= &D_8019B550[0x5C]) {
        if (((Obj800732FC *)arg0)->unk0 == NULL) {
            return 0;
        }
        *arg1 = *(Sub8004DE88 *)&((Obj800732FC *)arg0)->unk8;
        arg1->unk2 -= ((Obj800732FC *)arg0)->unk64.unk8 >> 1;
        return 1;
    }
    if ((Elem80072A30 *)arg0 >= D_80194A70 && (Elem80072A30 *)arg0 <= &D_80194A70[0x1FF]) {
        *arg1 = *(Sub8004DE88 *)&((Elem80072A30 *)arg0)->unk0;
        return 1;
    }
    return 0;
}

s32 func_800730CC(void *a, void *b, s32 arg2) {
    Obj8008196C *arg0;
    Obj8008196C *arg1;
    s32 score0;
    s32 score1;

    arg0 = a;
    arg1 = b;
    if (arg1->unk0 == 0) {
        return arg0->unk0 != 0 ? -1 : 0;
    }
    if (arg0->unk0 == 0) {
        return 1;
    }
    score1 = ((abs(arg1->unk18) << 1) + (abs(arg1->unk1A) << 2) + (arg1->unk4 >> 6)) << 4;
    if (arg1->unk16 & 2) {
        score1 >>= 2;
    }
    if (arg1->unk0 == arg2) {
        score1 >>= 1;
    }
    score0 = ((abs(arg0->unk18) << 1) + (abs(arg0->unk1A) << 2) + (arg0->unk4 >> 6)) << 4;
    if (arg0->unk16 & 2) {
        score0 >>= 2;
    }
    if (arg0->unk0 == arg2) {
        score0 >>= 1;
    }
    return score0 - score1;
}

s32 func_800731C8(void *a, void *b, Obj800731C8 *arg2) {
    Obj8008196C *arg0;
    Obj8008196C *arg1;
    s32 score0;
    s32 score1;

    arg0 = a;
    arg1 = b;
    if (arg1->unk0 == 0) {
        return arg0->unk0 != 0 ? -1 : 0;
    }
    if (arg0->unk0 == 0) {
        return 1;
    }
    score1 = ((abs(arg1->unk18) << 1) + (abs(arg1->unk1A) << 2) + (arg1->unk4 >> 8)) << 4;
    if (arg1->unk16 & 2) {
        score1 >>= 2;
    }
    if (arg1->unk0 == arg2->unk0) {
        if (arg2->unk4 != 0) {
            return 1;
        }
        score1 -= score1 >> 2;
    }
    score0 = ((abs(arg0->unk18) << 1) + (abs(arg0->unk1A) << 2) + (arg0->unk4 >> 6)) << 4;
    if (arg0->unk16 & 2) {
        score0 >>= 2;
    }
    if (arg0->unk0 == arg2->unk0) {
        if (arg2->unk4 != 0) {
            return -1;
        }
        score0 -= score0 >> 2;
    }
    return score0 - score1;
}

s32 func_800732FC(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...) {
    return func_80055420(arg0->unk60, arg0->unkE + 0x80, &arg0->unk8, &arg0->unk10, arg1, arg2, arg3, arg4, (s32 *)(&arg4 + 1));
}

Obj800732FC *func_8007334C(Obj800732FC *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj800732FC *p;
    Obj800732FC *q;
    Obj800732FC *found;
    s32 i;

    p = (Obj800732FC *)D_8019B550;
    found = NULL;
    q = p;
    for (i = 2; i != 0; i--) {
        if (arg0 != p && p->unk0 != 0 && !(q->unk32 & 4)
            && func_80012794(arg1, arg2, arg3, arg4, (u8 *)&p->unk8, q->unk64.unk6, q->unk64.unk8) != 0) {
            found = q;
            if (arg4 == 0) {
                return p;
            }
        }
        q++;
        p++;
    }
    return found;
}

s32 func_80073454(s32 arg0, s32 arg1, s32 arg2, Obj8006C9D4 *arg3) {
    Obj800732FC *p;
    s32 i;

    p = (Obj800732FC *)D_8019B550;
    for (i = 2; i != 0; i--) {
        if (p->unk0 != NULL && (s32)p != arg0 && !(p->unk32 & 4)
            && func_80012E5C(arg1, arg2, (Sub8004DE88 *)arg3, (Sub8004DE88 *)&p->unk8, p->unk64.unk6, p->unk64.unk8) != 0) {
            return (s32)p;
        }
        p++;
    }
    return 0;
}

Obj800732FC *func_8007352C(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3) {
    Obj8006D0DC box;
    Sub8004DE88 vec;
    Sub8004DE88 out;
    Obj800732FC *ret;

    box.unk0 = arg1->unk0 - (arg0->unk28 >> D_8019D840);
    box.unk8 = arg1->unk0 + (arg0->unk28 >> D_8019D840);
    box.unk4 = arg1->unk4 - (arg0->unk28 >> D_8019D840);
    box.unkC = arg1->unk4 + (arg0->unk28 >> D_8019D840);
    box.unk2 = arg1->unk2 - arg0->unk2A;
    box.unkA = arg1->unk2;
    if (arg2 != NULL) {
        vec.unk0 = arg2->unk0 << 2;
        vec.unk2 = arg2->unk2 << 2;
        vec.unk4 = arg2->unk4 << 2;
        ret = (Obj800732FC *)func_800702B4(&box, (s32)&vec, &out, arg3, arg0->unk3A);
        if (ret != NULL) {
            arg2->unk0 = (out.unk0 >= 0) ? (u32)(out.unk0 + 3) >> 2 : -((-out.unk0 + 3) >> 2);
            arg2->unk2 = (out.unk2 >= 0) ? (u32)(out.unk2 + 3) >> 2 : -((-out.unk2 + 3) >> 2);
            arg2->unk4 = (out.unk4 >= 0) ? (u32)(out.unk4 + 3) >> 2 : -((-out.unk4 + 3) >> 2);
        }
    } else {
        ret = (Obj800732FC *)func_800702B4(&box, 0, NULL, arg3, arg0->unk3A);
    }
    return ret;
}

s32 func_800736CC(Obj800732FC *arg0, Sub8004F1D4 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
    Sub8004DE88 saved;
    Sub8004DE88 pos;
    Obj800732FC *ret;
    Obj800732FC *hit;
    Obj800732FC *other;
    Obj800736CC *obj;
    Sub800736CC *cb;
    s32 i;

    ret = NULL;
    for (i = 6; i != 0; i--) {
        saved = *arg3;
        arg2->unk0 = arg1->unk0 + saved.unk0;
        arg2->unk2 = arg1->unk2 + saved.unk2;
        arg2->unk4 = arg1->unk4 + saved.unk4;
        hit = func_8007352C(arg0, arg2, arg3, 0);
        if (hit == NULL) {
            pos.unk0 = arg1->unk0 + arg3->unk0;
            pos.unk2 = arg1->unk2 + arg3->unk2;
            pos.unk4 = arg1->unk4 + arg3->unk4;
            obj = func_8007275C(NULL, &pos.unk0, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (obj != NULL) {
                if (obj->unk1C & 0x2000) {
                    cb = obj->unk14;
                    if (cb != NULL && cb->unk4 != NULL) {
                        cb->unk4(obj, &D_8008A208, arg3, &pos, D_8008A20A);
                    }
                } else {
                    ret = (Obj800732FC *)obj;
                }
            }
            other = func_8007334C(arg0, &pos.unk0, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (other != NULL) {
                ret = other;
            }
            if (obj == NULL && other == NULL) {
                return (s32)ret;
            }
            if (D_8019D844 == 1) {
                *arg3 = D_80039C78;
                return (s32)ret;
            }
            if (saved.unk0 == arg3->unk0 && saved.unk2 == arg3->unk2 && saved.unk4 == arg3->unk4) {
                break;
            }
        } else {
            ret = hit;
            if (D_8019D848.unk0 != 0 && ((ret->unk0->unkC & 7) == 2 || (ret->unk0->unkC & 7) == 3)) {
                D_8019D848.unk4 = ret;
                if (arg0->unk54 != NULL) {
                    ((void (*)(Obj800732FC *, s32))arg0->unk54)(arg0, 7);
                }
            }
        }
    }
    arg3->unk0 = arg3->unk2 = arg3->unk4 = 0;
    arg2->unk0 = arg1->unk0;
    arg2->unk2 = arg1->unk2;
    arg2->unk4 = arg1->unk4;
    return (s32)ret;
}

s32 func_800739CC(Obj800732FC *arg0, Sub8004F1D4 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
    Sub8004DE88 saved;
    Sub8004DE88 pos;
    Obj800732FC *ret;
    Obj800732FC *hit;
    Obj800732FC *other;
    Obj800736CC *obj;
    Sub800736CC *cb;
    s32 i;

    ret = NULL;
    for (i = 6; i != 0; i--) {
        saved = *arg3;
        arg2->unk0 = arg1->unk0 + saved.unk0;
        arg2->unk2 = arg1->unk2 + saved.unk2;
        arg2->unk4 = arg1->unk4 + saved.unk4;
        hit = func_8007352C(arg0, arg2, arg3, 0);
        if (hit == NULL) {
            pos.unk0 = arg1->unk0 + arg3->unk0;
            pos.unk2 = arg1->unk2 + arg3->unk2;
            pos.unk4 = arg1->unk4 + arg3->unk4;
            obj = func_8007275C(NULL, &pos.unk0, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (obj != NULL) {
                if (obj->unk1C & 0x2000) {
                    cb = obj->unk14;
                    if (cb != NULL && cb->unk4 != NULL) {
                        cb->unk4(obj, &D_8008A210, arg3, &pos, D_8008A212);
                    }
                } else {
                    ret = (Obj800732FC *)obj;
                }
            }
            other = func_8007334C(arg0, &pos.unk0, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (other != NULL) {
                ret = other;
            }
            if (obj == NULL && other == NULL) {
                return (s32)ret;
            }
            if (D_8019D844 == 1) {
                *arg3 = D_80039C78;
                return (s32)ret;
            }
            if (saved.unk0 == arg3->unk0 && saved.unk2 == arg3->unk2 && saved.unk4 == arg3->unk4) {
                break;
            }
        } else {
            ret = hit;
            if (D_8019D848.unk0 != 0 && ((ret->unk0->unkC & 7) == 2 || (ret->unk0->unkC & 7) == 3)) {
                D_8019D848.unk4 = ret;
                if (arg0->unk54 != NULL) {
                    ((void (*)(Obj800732FC *, s32))arg0->unk54)(arg0, 7);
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

s32 func_80073CD0(Obj800732FC *arg0, Sub8004DE88 *arg1) {
    s32 ret;

    ret = (s32)func_8007352C(arg0, arg1, NULL, -1);
    if (ret != 0) {
        return ret;
    }
    ret = (s32)func_8007334C(arg0, (s16 *)arg1, arg0->unk64.unk6, arg0->unk64.unk8, 0);
    if (ret != 0) {
        return ret;
    }
    ret = (s32)func_8007275C(NULL, (s16 *)arg1, arg0->unk64.unk6, arg0->unk64.unk8, 0);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

Sub800772E8 *func_80073D5C(Obj800732FC *arg0, s32 arg1) {
    Sub8004DE88 seg[2];
    Elem80071148 *hit;

    seg[0].unk0 = arg0->unk8.unk0 - (arg0->unk64.unk6 >> D_8019D840);
    seg[1].unk0 = arg0->unk8.unk0 + (arg0->unk64.unk6 >> D_8019D840);
    seg[0].unk4 = arg0->unk8.unk4 - (arg0->unk64.unk6 >> D_8019D840);
    seg[1].unk4 = arg0->unk8.unk4 + (arg0->unk64.unk6 >> D_8019D840);
    seg[0].unk2 = arg0->unk8.unk2 - arg0->unk2A;
    seg[1].unk2 = arg0->unk8.unk2 + arg1;
    hit = func_80071148((s32)seg, arg0->unk3A);
    if (hit != NULL) {
        if (hit->unkE < arg0->unk8.unk2) {
            hit->unkE = arg0->unk8.unk2;
        }
    }
    return (Sub800772E8 *)hit;
}

void func_80073E34(Obj800732FC *arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 saved;
    Sub8004DE88 out;
    Sub8004F1D4 *pos;
    Sub8004DE88 *outp;
    s32 a;
    s32 b;
    s32 r;

    arg1->unk2 += SquareRoot0(arg1->unk0 * arg1->unk0 + arg1->unk4 * arg1->unk4) >> 1;
    pos = &arg0->unk8;
    outp = &out;
    saved = *arg1;
    func_800736CC(arg0, pos, outp, arg1);
    if (arg1->unk2 <= 0) {
        a = arg1->unk0;
        b = saved.unk0;
        if (a < 0) {
            a = -a;
        }
        if (b < 0) {
            b = -b;
        }
        a = a < b >> 1;
        if (!a) {
            a = arg1->unk4;
            b = saved.unk4;
            if (a < 0) {
                a = -a;
            }
            if (b < 0) {
                b = -b;
            }
            a = a < b >> 1;
            if (!a) {
                return;
            }
        }
        *arg1 = saved;
        arg1->unk2 = 0;
        r = func_800736CC(arg0, pos, outp, arg1);
        if (arg0->unk54 != NULL) {
            arg0->unk54(arg0, 5, r);
        }
    }
}

s32 func_80073FAC(Sub80073FAC *arg0) {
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

s32 func_80074030(u16 arg0, Sub80073FAC *arg1) {
    s32 val;
    s32 shift;

    val = arg1->unk2;
    if ((arg1->unk0 & 0x30) == 0x20) {
        if (val == 0) {
            return 0;
        }
        shift = (arg0 & 0xF00) >> 8;
        if (shift >= 8) {
            shift -= 0x10;
        }
        val = ((val * (8 - shift)) >> 3) + 1;
    }
    return val;
}

void func_8007408C(Obj800732FC *arg0, Sub80073FAC *arg1, s32 arg2, s32 arg3) {
    Obj800781F0 *saved;
    s32 dmg;
    s32 hp;

    if (arg0 == D_80039D30->unk394) {
        saved = D_80039D18;
        D_80039D18 = D_80039D30;
        dmg = func_80073FAC(arg1);
        D_80039D18 = saved;
    } else if (arg0 == D_80039D34->unk394) {
        saved = D_80039D18;
        D_80039D18 = D_80039D34;
        dmg = func_80073FAC(arg1);
        D_80039D18 = saved;
    } else {
        dmg = func_80074030(arg0->unk0->unk14, arg1);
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

void func_80074198(Obj800732FC *arg0, Sub80073FAC *arg1, s32 arg2, s32 arg3, s32 arg4) {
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

s32 func_80074250(Obj800732FC *arg0, Obj80074250 *arg1) {
    Sub8004F1D4 pos1;
    Sub8004F1D4 pos2;

    if (arg0->unk40 == 0) {
        pos1.unk0 = arg0->unk8.unk0;
        pos1.unk2 = arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1);
        pos1.unk4 = arg0->unk8.unk4;
        if (arg1->unkC != 0) {
            func_80085784(0, &pos1, arg1->unk8, arg1->unkA, arg1->unkC);
        }
        func_8008569C(0, &pos1, arg0->unk64.unk6 * 2, arg1->unkE, (u32 *)&arg1->unk0);
        func_800860A4((s32)arg0, (Obj8006C9D4 *)&pos1, arg1->unk14, arg1->unk16, arg1->unk18, 0);
        func_8004CE38(arg1->unk10, 0, &pos1, arg1->unk12, 0x4E20, 0x4650, arg1->unk13);
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            pos1.unk2 = arg0->unk2E;
            func_80085A88(0, (Sub800771CC *)&pos1, arg0->unk64.unk6, arg1->unkE, 0x28, arg1->unk0.unk0_17,
                          arg1->unk0.unk0_17 << 2, arg1->unk0.unk0_17 >> 1, arg1->unk0.unk0_17 << 1, 0x40);
        }
        return 1;
    }
    if ((arg0->unk40 & 1) == 0) {
        pos2.unk0 = arg0->unk8.unk0 + func_80014D78(arg0->unk64.unk6 * 2) - arg0->unk64.unk6;
        pos2.unk4 = arg0->unk8.unk4 + func_80014D78(arg0->unk64.unk6 * 2) - arg0->unk64.unk6;
        pos2.unk2 = arg0->unk8.unk2 - func_80014D78(arg0->unk64.unk8);
        func_80085500(0, &pos2, &arg1->unk4);
        func_800860A4((s32)arg0, (Obj8006C9D4 *)&pos2, arg1->unk1E, arg1->unk20, arg1->unk22, 1);
        if ((arg0->unk40 & 3) == 0) {
            func_8004CE38(arg1->unk1A, 0, &pos2, arg1->unk1C, 0x3E80, 0x4650, arg1->unk1D);
        }
    }
    arg0->unk40--;
    return 0;
}

s32 func_800744D0(Obj800744D0 *arg0, s32 arg1) {
    s32 val;

    val = (arg1 * 50) / arg0->unk164;
    if (val <= 0) {
        val = 1;
    } else if (val >= 0x1F) {
        val = 0x1E;
    }
    return val;
}

s32 func_80074518(Obj800732FC *arg0, Sub80073FAC *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, Sub8004DE88 *arg5) {
    Sub8004DE88 v0;
    Sub8004DE88 v1;
    Sub8004DE88 v2;
    s32 scale;
    s32 ret;
    s32 lim_xz;
    s32 lim_y;
    s32 dx;
    s32 dy;
    s32 dz;

    scale = ((arg4 << 3) * arg1->unk4) >> 12;
    v1.unk0 = arg0->unk8.unk0 - arg3->unk0;
    v1.unk2 = 0;
    v1.unk4 = arg0->unk8.unk4 - arg3->unk4;
    VectorNormalSS(&v1, &v2);
    VectorNormalSS(arg2, &v0);
    v0.unk4 += v2.unk4 >> 4;
    v0.unk0 += v2.unk0 >> 4;
    ret = 0x800 - (arg0->unk10.unk2 - ratan2(v0.unk4, v0.unk0));
    v0.unk0 = (v0.unk0 * scale) >> 13;
    v0.unk2 = (v0.unk2 * scale) >> 12;
    v0.unk4 = (v0.unk4 * scale) >> 13;
    dx = (v0.unk0 + arg0->unk8.unk0) - arg0->unk20.unk0;
    lim_xz = arg0->unk28;
    if (dx > 0) {
        if (dx > lim_xz) {
            dx = lim_xz;
        }
    } else if (dx < -lim_xz) {
        dx = -lim_xz;
    }
    dz = (v0.unk4 + arg0->unk8.unk4) - arg0->unk20.unk4;
    if (dz > 0) {
        if (dz > lim_xz) {
            dz = lim_xz;
        }
    } else if (dz < -lim_xz) {
        dz = -lim_xz;
    }
    dy = (v0.unk2 + arg0->unk8.unk2) - arg0->unk20.unk2;
    lim_y = arg0->unk2A >> 1;
    if (dy > 0) {
        if (dy > lim_y) {
            dy = lim_y;
        }
    } else if (dy < -lim_y) {
        dy = -lim_y;
    }
    arg5->unk0 = dx;
    arg5->unk2 = dy;
    arg5->unk4 = dz;
    return ret;
}

void func_80074724(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 0;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_8007475C(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 1;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_80074798(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 2;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_800747D4(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 3;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_80074810(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 4;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_8007484C(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 5;
    arg0->unkF0 = arg0->unk48;
    arg0->unkF4 = *arg2;
}

void func_80074888(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2) {
    arg0->unk41 = arg1;
    arg0->unkEC = 6;
    arg0->unkF4 = *arg2;
}

void func_800748BC(Obj800732FC *arg0) {
    s16 x;
    s16 z;
    s32 unused[2];

    x = arg0->unkCC.unk0;
    if (x > 0) {
        if (x >= 0x101) {
            arg0->unkCC.unk0 = x - 0x100;
        } else {
            goto clear_x;
        }
    } else if (x < -0x100) {
        arg0->unkCC.unk0 = x + 0x100;
    } else {
clear_x:
        arg0->unkCC.unk0 = 0;
    }
    z = arg0->unkCC.unk4;
    if (z > 0) {
        if (z >= 0x101) {
            arg0->unkCC.unk4 = z - 0x100;
        } else {
            goto clear_z;
        }
    } else if (z < -0x100) {
        arg0->unkCC.unk4 = z + 0x100;
    } else {
clear_z:
        arg0->unkCC.unk4 = 0;
    }
}

void func_80074940(Obj800732FC *arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 sp10;
    Obj800732FC *target;
    s32 dy;

    if (arg0->unkDC < 4) {
        target = arg0->unkE0;
        if (target != NULL && target->unk0 != NULL) {
            sp10.unk0 = target->unk8.unk0 + arg0->unkE4.unk0 - arg0->unk8.unk0;
            sp10.unk2 = target->unk8.unk2 + arg0->unkE4.unk2 - arg0->unk8.unk2;
            sp10.unk4 = target->unk8.unk4 + arg0->unkE4.unk4 - arg0->unk8.unk4;
            switch (arg0->unkDC) {
            case 0:
                *arg1 = sp10;
                return;
            case 1:
                arg1->unk0 = -sp10.unk0;
                arg1->unk2 = -sp10.unk2;
                arg1->unk4 = -sp10.unk4;
                return;
            case 2:
                func_8001380C(&sp10, arg1, 1);
                return;
            case 3:
                func_8001380C(&sp10, arg1, 3);
                return;
            }
        }
    } else if (arg0->unkDC < 6) {
        switch (arg0->unkDC) {
        case 4:
            target = arg0->unkE0;
            if (target == NULL || target->unk0 == NULL) {
                break;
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
            if (target == NULL || target->unk0 == NULL) {
                break;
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

s32 func_80074C34(Obj800732FC *arg0) {
    Obj800732FC *target;
    s32 ret;

    if (arg0->unkDC < 6) {
        target = arg0->unkE0;
        if (target == NULL || target->unk0 == NULL) {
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
        ret = -ratan2(arg0->unkE4.unk0 - arg0->unk8.unk0, arg0->unkE4.unk4 - arg0->unk8.unk4);
    }
    return ret;
}

s32 func_80074D40(Obj800732FC *arg0) {
    s32 ret;

    ret = func_80074C34(arg0);
    arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, (s16)ret, arg0->unk4->unk8);
    return ret;
}

void func_80074D94(Obj800732FC *arg0) {
    func_8004EE68(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074DF8(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074E5C(Obj800732FC *arg0) {
    func_80074D40(arg0);
    if (func_8004F240(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074EB4(Obj800732FC *arg0) {
    if (func_8004F2F0(&arg0->unk64, &arg0->unk8, &arg0->unk10) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074F0C(Obj800732FC *arg0) {
    func_80074D40(arg0);
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074F64(Obj800732FC *arg0) {
    func_80074D40(arg0);
    func_800748BC(arg0);
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074FC4(Obj800732FC *arg0) {
    func_80074D40(arg0);
    func_8004EE68(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007502C(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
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

void func_800750D0(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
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

void func_80075174(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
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

void func_80075244(Obj800732FC *arg0) {
    func_80074D40(arg0);
    if (arg0->unkCC.unk6 == 0) {
        arg0->unk36 &= ~0x10;
    } else {
        arg0->unkCC.unk6--;
    }
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800752C8(Obj8007618C_fdat202 *arg0, s32 arg1, s32 arg2) {
    arg0->unk3D = arg1;
    arg0->unk4C = arg2;
    arg0->unkDC = arg0->unkEC;
}

void func_800752F8(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk64.unk20[2].unk0 = 0;
    arg0->unk64.unk20[1].unk0 = 0;
    arg0->unk64.unk20[0].unk0 = 0;
    func_800752C8(arg0, 0, arg3);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
    arg0->unk64.unk2 = 2;
}

void func_80075368(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk64.unk20[2].unk0 = 0;
    arg0->unk64.unk20[1].unk0 = 0;
    arg0->unk64.unk20[0].unk0 = 0;
    func_800752C8(arg0, 1, arg3);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
    arg0->unk64.unk2 = 2;
}

void func_800753D8(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_800752C8(arg0, arg3, arg6);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0x200);
    arg0->unkCC.unk0 = 0;
    arg0->unkCC.unk2 = arg4;
    arg0->unkCC.unk4 = arg5;
    arg0->unk64.unk2 = 2;
}

void func_80075460(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    s32 ret;

    if (arg0->unk3D != 0x10) {
        arg0->unk18.unk4 = 0;
        arg0->unk18.unk2 = 0;
        arg0->unk18.unk0 = 0;
    }
    func_800752C8(arg0, 0x10, arg6);
    if (arg3 != 0) {
        func_8004ECB4(&arg0->unk64, arg1, arg2, 0);
    } else {
        func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
        func_8004EC58(&arg0->unk64, arg4, arg5);
    }
    ret = func_8004E448(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20);
    func_80073E34(arg0, &sp18);
    func_8004E0C8(&arg0->unk64, ret, &sp18, &sp20);
}

void func_80075558(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38[2];
    s32 ret;
    s32 hit;

    if (arg0->unk3D != 0x10) {
        arg0->unk18.unk4 = 0;
        arg0->unk18.unk2 = 0;
        arg0->unk18.unk0 = 0;
    }
    func_800752C8((Obj8007618C_fdat202 *)arg0, 0x10, arg6);
    if (arg3 != 0) {
        func_8004ECB4(&arg0->unk64, arg1, arg2, 0);
    } else {
        func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
        func_8004EC58(&arg0->unk64, arg4, arg5);
    }
    ret = func_8004E448(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp28);
    sp20 = sp18;
    sp18.unk2 += SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    hit = func_800736CC(arg0, &arg0->unk8, &sp30, &sp18);
    if ((u16)(sp18.unk2 + 2) < 5) {
        func_80014338(&sp18, arg0->unk64.unk6, &sp38[0]);
        sp38[0].unk0 += arg0->unk8.unk0;
        sp38[1].unk0 = sp38[0].unk0;
        sp38[0].unk2 += arg0->unk8.unk2;
        sp38[1].unk2 = sp38[0].unk2 + 0x40;
        sp38[0].unk2 -= arg0->unk64.unk8;
        sp38[0].unk4 += arg0->unk8.unk4;
        sp38[1].unk4 = sp38[0].unk4;
        if (func_80071148((s32)sp38, arg0->unk3A) != NULL) {
            func_8004E0C8((Sub8007618C_fdat202 *)&arg0->unk64, ret, &sp18, &sp28);
            if (abs(sp18.unk0) < (abs(sp20.unk0) >> 1) || abs(sp18.unk4) < (abs(sp20.unk4) >> 1)) {
                if (arg0->unk54 != NULL) {
                    arg0->unk54(arg0, 5, hit);
                }
            }
            return;
        }
    }
    func_8004E0C8((Sub8007618C_fdat202 *)&arg0->unk64, ret, &D_80039C78, &sp28);
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 5, hit);
    }
}

void func_80075804(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 ret;
    s32 hit;

    if (arg0->unk3D != 0x10) {
        arg0->unk18.unk4 = 0;
        arg0->unk18.unk2 = 0;
        arg0->unk18.unk0 = 0;
    }
    func_800752C8(arg0, 0x10, arg5);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
    func_8004EC58(&arg0->unk64, arg3, arg4);
    ret = func_8004E448(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20);
    hit = func_800736CC(arg0, &arg0->unk8, &sp28, &sp18);
    func_8004E0C8(&arg0->unk64, ret, &sp18, &sp20);
    if (hit != 0) {
        if (arg0->unk54 != NULL) {
            arg0->unk54(arg0, 5, hit);
        }
    }
}

void func_80075914(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;

    if (arg0->unk3D != 0x10) {
        arg0->unk18.unk4 = 0;
        arg0->unk18.unk2 = 0;
        arg0->unk18.unk0 = 0;
    }
    func_800752C8(arg0, 0x10, arg3);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
    func_8004E0C8(&arg0->unk64, func_8004E448(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20), &sp18, &sp20);
}

void func_800759C8(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    s32 ret;

    if (arg0->unk3D != 0x11) {
        *(Sub8004DE88 *)&arg0->unk18 = *(Sub8004DE88 *)&arg0->unk10;
    }
    func_800752C8((Obj8007618C_fdat202 *)arg0, 0x11, arg3);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
    ret = func_8004E448(&arg0->unk64, &arg0->unk18, &arg0->unk10, &sp18, &sp20);
    func_80073E34(arg0, &sp18);
    func_8004E0C8((Sub8007618C_fdat202 *)&arg0->unk64, ret, &sp18, &sp20);
}

void func_80075AA0(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk3D != 0x12) {
        func_8004E0A4((Obj8004DE88 *)&arg0->unk64, &arg0->unkCC);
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
    func_800752C8(arg0, 0x13, arg3);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
}

void func_80075BA0(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 ret;

    func_80075AA0(arg0, arg1, arg2, arg3);
    sp18.unk0 = arg0->unkCC.unk0 >> 6;
    sp18.unk2 = arg0->unkCC.unk2 >> 6;
    sp18.unk4 = arg0->unkCC.unk4 >> 6;
    sp18.unk2 += SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    ret = func_8004E288(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    if (func_800736CC(arg0, &arg0->unk8, &sp28, &sp20) != 0) {
        arg0->unkCC.unk0 = (sp20.unk0 << 6) / ret;
        arg0->unkCC.unk2 = (sp20.unk2 << 6) / ret;
        arg0->unkCC.unk4 = (sp20.unk4 << 6) / ret;
    }
    func_8004E214((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp20);
}

void func_80075CE0(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30[2];
    s32 ret;

    func_80075AA0(arg0, arg1, arg2, arg3);
    sp18.unk0 = arg0->unkCC.unk0 >> 6;
    sp18.unk2 = arg0->unkCC.unk2 >> 6;
    sp18.unk4 = arg0->unkCC.unk4 >> 6;
    sp18.unk2 += SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    ret = func_8004E288(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    func_800736CC(arg0, &arg0->unk8, &sp28, &sp20);
    if ((u16)(sp20.unk2 + 2) < 5) {
        func_80014338(&sp20, arg0->unk64.unk6, &sp30[0]);
        sp30[0].unk0 += arg0->unk8.unk0;
        sp30[1].unk0 = sp30[0].unk0;
        sp30[0].unk2 += arg0->unk8.unk2;
        sp30[1].unk2 = sp30[0].unk2 + 0x40;
        sp30[0].unk2 -= arg0->unk64.unk8;
        sp30[0].unk4 += arg0->unk8.unk4;
        sp30[1].unk4 = sp30[0].unk4;
        if (func_80071148((s32)sp30, arg0->unk3A) != NULL) {
            arg0->unkCC.unk0 = (sp20.unk0 << 6) / ret;
            arg0->unkCC.unk2 = (sp20.unk2 << 6) / ret;
            arg0->unkCC.unk4 = (sp20.unk4 << 6) / ret;
            func_8004E214((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp20);
            return;
        }
    }
    arg0->unkCC = D_80039C78;
    func_8004E214((Sub8007618C_fdat202 *)&arg0->unk64, 2, (s16 *)&D_80039C78);
}

void func_80075EF0(Obj80073138 *arg0, s32 arg1, s32 arg2, s16 *arg3, void (*arg4)()) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 ret;

    if (arg0->unk3D != 0x12) {
        *(Sub8004DE88 *)&arg0->unkCC = D_80039C78;
    }
    func_800752C8((Obj8007618C_fdat202 *)arg0, 0x12, (s32)arg4);
    if (arg1 != -1) {
        func_8004EBA8((Obj8004EE14 *)&arg0->unk64, arg1, arg2, 0);
    } else {
        arg0->unk64.unkC = arg2;
    }
    sp18.unk0 = arg3[0] >> 6;
    sp18.unk2 = arg3[1] >> 6;
    sp18.unk4 = arg3[2] >> 6;
    sp18.unk2 += SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    ret = func_8004E288(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    if (func_800736CC((Obj800732FC *)arg0, (Sub8004F1D4 *)&arg0->unk8, &sp28, &sp20) != 0) {
        arg3[0] = (sp20.unk0 << 6) / ret;
        arg3[1] = (sp20.unk2 << 6) / ret;
        arg3[2] = (sp20.unk4 << 6) / ret;
    }
    func_8004E214((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp20);
}

void func_800760AC(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)()) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    s32 ret;

    func_800752C8((Obj8007618C_fdat202 *)arg0, 0xB0, (s32)arg5);
    if (arg1 != -1) {
        func_8004EBA8(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    sp18.unk0 = arg4->unk0 >> 6;
    sp18.unk4 = arg4->unk4 >> 6;
    sp18.unk2 = SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 2;
    ret = func_8004E288(&sp18, &sp28, arg0->unk28 - (arg0->unk28 >> 2), arg0->unk2A - (arg0->unk2A >> 2), arg0->unk64.unk4);
    sp18 = sp28;
    sp38.unk0 = arg0->unk8.unk0 + sp28.unk0;
    sp38.unk2 = arg0->unk8.unk2 + sp28.unk2;
    sp38.unk4 = arg0->unk8.unk4 + sp28.unk4;
    if (func_8007352C(arg0, &sp38, &sp18, 0) != NULL) {
        if (sp18.unk2 <= 0) {
            sp28.unk2 = 0;
        }
        sp18 = sp28;
    }
    if (func_800736CC(arg0, &arg0->unk8, &sp30, &sp28) != 0) {
        if (((sp18.unk0 - sp28.unk0 >= 0) ? (sp18.unk0 - sp28.unk0) : (sp28.unk0 - sp18.unk0)) >= 7) {
            arg4->unk0 = (sp28.unk0 << 6) / ret;
        }
        if (((sp18.unk4 - sp28.unk4 >= 0) ? (sp18.unk4 - sp28.unk4) : (sp28.unk4 - sp18.unk4)) >= 7) {
            arg4->unk4 = (sp28.unk4 << 6) / ret;
        }
        arg4->unk2 = (sp28.unk2 << 6) / ret;
    }
    func_8004E214((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp28);
}

void func_80076338(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)()) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    s32 ret;

    func_800752C8((Obj8007618C_fdat202 *)arg0, 0xC0, (s32)arg5);
    if (arg1 != -1) {
        func_8004EBA8(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    if (arg4->unk0 == 0 && arg4->unk4 == 0 && arg4->unk2 >= 0 && arg4->unk2 <= 0xC80) {
        D_8019D840 = 1;
    }
    sp18.unk0 = arg4->unk0 >> 6;
    sp18.unk2 = arg4->unk2 >> 6;
    sp18.unk4 = arg4->unk4 >> 6;
    ret = func_8004E288(&sp18, &sp20, arg0->unk28 - (arg0->unk28 >> 2), arg0->unk2A - (arg0->unk2A >> 2), arg0->unk64.unk4);
    sp18 = sp20;
    if (func_800739CC(arg0, &arg0->unk8, &sp28, &sp20) != 0) {
        if (abs(sp20.unk2) < (abs(arg4->unk2) >> 7) + (abs(arg4->unk2) >> 8)) {
            sp30.unk0 = arg0->unk8.unk0;
            sp30.unk4 = arg0->unk8.unk4;
            sp30.unk2 = arg0->unk8.unk2 + 0x32;
            if (func_80073CD0(arg0, &sp30) != 0) {
                if (arg4->unk2 <= 0x1180) {
                    arg0->unk3C = 0x60;
                } else {
                    arg0->unk3C = 0x61;
                }
                arg0->unk36 |= 0x10;
                if (arg0->unk54 != NULL) {
                    ((void (*)(Obj800732FC *, s32))arg0->unk54)(arg0, 4);
                }
            }
        }
        if (((sp18.unk0 - sp20.unk0 >= 0) ? (sp18.unk0 - sp20.unk0) : (sp20.unk0 - sp18.unk0)) >= 7) {
            arg4->unk0 = (sp20.unk0 << 6) / ret;
        }
        if (((sp18.unk4 - sp20.unk4 >= 0) ? (sp18.unk4 - sp20.unk4) : (sp20.unk4 - sp18.unk4)) >= 7) {
            arg4->unk4 = (sp20.unk4 << 6) / ret;
        }
        if (sp18.unk2 < 0 && sp18.unk2 < sp20.unk2) {
            arg4->unk2 = (sp20.unk2 << 6) / ret;
        }
    }
    D_8019D840 = 0;
    func_8004E214((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp20);
}

void func_80076638(Obj800732FC *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)()) {
    func_80076338(arg0, arg1, 0, arg2, arg3, arg5);
    if (arg4 >= 0) {
        arg0->unkCC.unk6 = arg4;
    }
}

void func_8007668C(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)()) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 len;
    s32 scale;
    s32 count;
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
    func_800752C8((Obj8007618C_fdat202 *)arg0, 0x80, (s32)arg6);
    func_8004EBA8(&arg0->unk64, arg1, arg2, arg3);
    if (arg5 != -1) {
        count = func_8004EF38((Sub8007618C_fdat202 *)&arg0->unk64);
        if (count < arg5) {
            arg5 = count;
        }
        arg0->unkCC.unk6 = arg5;
    }
    sp18.unk0 = arg0->unkCC.unk0 >> 6;
    sp18.unk2 = arg0->unkCC.unk2 >> 6;
    sp18.unk4 = arg0->unkCC.unk4 >> 6;
    scale = SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4);
    sp18.unk2 += scale >> 1;
    ret = func_8004E288(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    if (func_800736CC(arg0, (Sub8004F1D4 *)&arg0->unk8, &sp28, &sp20) != 0) {
        arg0->unkCC.unk0 = (sp20.unk0 << 6) / ret;
        arg0->unkCC.unk2 = (sp20.unk2 << 6) / ret;
        arg0->unkCC.unk4 = (sp20.unk4 << 6) / ret;
    }
    func_8004E214((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp20);
}

void func_800768F8(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub800768F8 *arg4, s32 arg5, ...) {
    Sub8004DE88 sp40[3];
    Sub8004DE88 sp58;
    Sub8004DE88 sp60;
    Sub800768F8Info sp68;
    s32 *va;
    s32 sfx;
    s32 time;
    s32 a;
    s32 b;

    va = &arg5;
    sp68.unk0 = arg1;
    sp68.unk2 = arg2;
    sp68.unk4 = arg3;
    while (--arg5 != -1) {
        if (!(arg4->unk0 & 0x8000) && arg0->unk60 != 0) {
            a = *++va;
            b = *++va;
            if (func_800732FC(arg0, (s32)sp40, arg4->unk0 & 0xFF, arg4->unk2, 2, a, b) == 0) {
                continue;
            }
            sp58.unk0 = sp40[1].unk0 - sp40[0].unk0;
            sp58.unk2 = sp40[1].unk2 - sp40[0].unk2;
            sp58.unk4 = sp40[1].unk4 - sp40[0].unk4;
dispatch:
            switch (arg4->unk0 & 0x7000) {
            case 0x0000:
                if (sfx != 0xFF) {
                    sfx = arg4->unk10;
                }
                switch (arg4->unk0 & 0xF00) {
                case 0x000:
                    func_80084B44(arg0, (Sub8004DE88 *)&sp68, &sp40[0], &sp58, arg4->unk4, arg4->unk6, arg4->unkC,
                                  (s32 *)&arg4->unk12, arg4->unk8, arg4->unkA, arg4->unkE, &arg4->unk18, &arg4->unk1C,
                                  0, sfx);
                    break;
                case 0x100:
                    func_80084D98((s32)arg0, (Sub8004F1D4 *)&sp68, (Sub8004F1D4 *)&sp40[0], &sp58, arg4->unk4,
                                  arg4->unk6, arg4->unkC, arg4->unk8, arg4->unkA, arg4->unkE, (u32 *)&arg4->unk18,
                                  (u32 *)&arg4->unk1C, 0, sfx);
                    break;
                case 0x800:
                    func_80014AE4(sp58.unk0, sp58.unk2, sp58.unk4, &sp60);
                    sp60.unk0 += *++va;
                    sp60.unk2 += *++va;
                    func_80084F94((s32)arg0, (Sub8004F1D4 *)&sp68, (Sub8004F1D4 *)&sp40[0], &sp60, &sp58, arg4->unkC,
                                  arg4->unkA, arg4->unkE, (void *)*++va);
                    break;
                case 0x900:
                    func_80086A98((s32)arg0, (Sub8004F1D4 *)&sp40[0], (s32)&sp58, (Sub8004F1D4 *)&sp68, arg4->unkA,
                                  0x34, NULL);
                    break;
                case 0xA00:
                    func_80014AE4(sp58.unk0, sp58.unk2, sp58.unk4, &sp60);
                    func_80014338(&sp58, arg4->unk4, &sp58);
                    func_800850F4(arg0, (Sub8004DE88 *)&sp68, &sp40[0], &sp60, &sp58, arg4->unkC, arg4->unkA,
                                  arg4->unkE);
                    break;
                }
                sfx = 0xFF;
                break;
            case 0x2000:
                func_80087660(arg0, &sp40[0], &sp58, (Sub8004DE88 *)&sp68, arg4->unk6, (arg4->unk0 & 0xF00) >> 8);
                break;
            case 0x4000:
                func_80014AE4(sp58.unk0, sp58.unk2, sp58.unk4, &sp60);
                func_80087E08(arg0, &sp40[0], &sp58, (Sub8004DE88 *)&sp68, arg4->unk6, (arg4->unk0 & 0xF00) >> 8, 0,
                              &sp60);
                break;
            case 0x6000:
                func_800870B8(arg0, &sp40[0], &sp58, (Sub8004DE88 *)&sp68, arg4->unk6, (arg4->unk0 & 0xF00) >> 8);
                break;
            case 0x7000:
                time = (s16)(arg4->unk6 / 600);
                VectorNormalSS(&sp58, &sp40[1]);
                sp40[1].unk0 = (sp40[1].unk0 * 75) >> 9;
                sp40[1].unk2 = (sp40[1].unk2 * 75) >> 9;
                sp40[1].unk4 = (sp40[1].unk4 * 75) >> 9;
                func_80014AE4(sp58.unk0, sp58.unk2, sp58.unk4, &sp60);
                func_800850F4(arg0, (Sub8004DE88 *)&sp68, &sp40[0], &sp60, &sp40[1], 0x31, 0, time);
                break;
            }
        } else {
            a = *++va;
            va++;
            if (func_800732FC(arg0, (s32)sp40, arg4->unk0 & 0xFF, arg4->unk2, 1, a) != 0) {
                sp60.unk0 = -arg0->unk64.unk12.unk0;
                if (arg0->unk64.unk12.unk4 != 0) {
                    sp60.unk2 = arg0->unk10.unk2 - arg0->unk64.unk12.unk4;
                } else {
                    sp60.unk2 = arg0->unk10.unk2 - arg0->unk64.unk12.unk2;
                }
                func_80014774(&sp60, &sp58);
                goto dispatch;
            }
        }
    }
}

Sub80076F38 *func_80076EBC(Obj80076F38 *arg0, Obj80076F38 *arg1, Sub8004DE88 *arg2) {
    Sub8006D560 seg;
    s32 unused[2];

    seg.unk0 = arg0->unk8;
    seg.unk8 = arg0->unkC;
    seg.unk4 = arg0->unkA - (arg0->unk2A >> 1);
    seg.unkC = arg1->unk8;
    seg.unk14 = arg1->unkC;
    seg.unk10 = arg1->unkA - (arg1->unk2A >> 1);
    return (Sub80076F38 *)func_8006F95C(&seg, (Sub8004F1D4 *)arg2, 7);
}

s32 func_80076F38(Obj80076F38 *arg0) {
    Sub8004DE88 sp10;
    Obj80076F38 *other;
    Sub80076F38 *hit;

    other = arg0->unk48;
    if (other == NULL) {
        return 0;
    }
    if (other->unk0 == 0) {
        return 0;
    }
    hit = func_80076EBC(arg0, other, &sp10);
    if (hit == NULL) {
        return 1;
    }
    return hit->unk4->unk6 == 0x30;
}

void func_80076FA0(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    Sub8004F1D4 pos;

    if (arg0->unk60 == 0) {
        return;
    }
    if (func_800732FC(arg0, (s32)&pos, arg1, arg2, 1, arg3) != 0) {
        pos.unk2 = arg0->unk2E;
        func_80085948(0, &pos, 0x28, arg4, arg5, arg4 >> 2, arg5 >> 2, -arg4 >> 5, -arg5 >> 3, arg5 >> 2, arg6, arg7);
    }
}

void func_8007707C(Obj800732FC *arg0, s32 arg1, s32 arg2) {
    Sub8004F1D4 pos;
    Obj80085500 *obj;

    if (rand() < 0x2000 && func_800732FC(arg0, (s32)&pos, arg1, arg2, 1, 0) != 0) {
        pos.unk0 += (rand() & 0x1F) - 0x10;
        pos.unk4 += (rand() & 0x1F) - 0x10;
        obj = func_80085500(0, &pos, D_8008A218);
        obj->unkB8 = (rand() & 1) + 0x20;
    }
}

void func_80077148(Obj80077248 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004F1D4 pos;

    pos.unk0 = arg0->unk8;
    pos.unk4 = arg0->unkC;
    pos.unk2 = arg0->unk2E;
    func_80085948(0, &pos, 0x28, arg1, arg2, arg1 >> 2, arg2 >> 2, -arg1 >> 5, -arg2 >> 3, arg2 >> 2, arg3, arg4);
}

void func_800771CC(Obj800771CC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    Sub800771CC sp28;

    sp28.unk0 = arg0->unk8;
    sp28.unk4 = arg0->unkC;
    sp28.unk2 = arg0->unk2E;
    func_80085A88(0, &sp28, arg1, arg2, 0x28, arg3, arg4, arg5, arg6, arg7);
}

void func_80077248(Obj80077248 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 y;
    s16 top;

    y = arg0->unkA;
    top = arg0->unk2E;
    if (y + arg1 >= top && top >= y - arg0->unk2A) {
        if (y < top) {
            arg3 -= top - y;
        }
        func_80077148(arg0, arg2, arg3 + func_80014D78(arg3 >> 2), 0x42, D_8019D838 + 0x1F00);
    }
}

void func_800772E8(Obj800732FC *arg0) {
    Sub800772E8 *t;

    D_8019D840 = 1;
    t = func_80073D5C(arg0, 0x1000);
    if (t != NULL) {
        arg0->unk2C = t->unkE;
        arg0->unk30 = t->unk4 - D_801C40F0;
    } else {
        arg0->unk2C = 0x7FFF;
        arg0->unk30 = -1;
    }
    t = func_8006C95C(1);
    if (t != NULL) {
        arg0->unk2E = t->unkE;
    } else {
        arg0->unk2E = 0x7FFF;
    }
    D_8019D840 = 0;
}

void func_8007738C(void) {
    Gt48005EDFC poly;
    Gt48005EDFC *p;
    Obj80056BEC *db;
    s32 pauseTime;
    volatile u8 *busy;
    s32 *timer;

    p = &poly;
    if (!(D_80039D30->unk8 & 0x800)) {
        if (!(D_80039D34->unk8 & 0x800)) {
            return;
        }
    } else {
        u16 *flag;

        D_80039D30->unk254 &= ~0x10000;
        flag = &D_80194740;
        *flag &= ~1;
    }
    DrawSync(0);
    db = (Obj80056BEC *)&D_8019D854;
    if (D_8019D850 == 0) {
        db++;
    }
    db->unk4[0x18] = 0;
    PutDrawEnv(db->unk4);
    db->unk4[0x18] = 1;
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
        pauseTime = func_8001628C();
        while (CdControl(9, NULL, 0) == 0) {
        }
    }
    while (1) {
        VSync(2);
        func_80077E10();
        if (D_800895C8 != 0) {
            return;
        }
        if (!(D_80039D30->unk8 & 0x800) && !(D_80039D34->unk8 & 0x800)) {
            break;
        }
        if (D_80039D30->unk8 == 0x890) {
            D_80039D30->unk254 |= 0x10000;
        }
        if (D_80039D30->unk8 == 0x860) {
            u16 *flag;

            flag = &D_80194740;
            *flag |= 1;
        }
        if (D_80039D34->unk8 == 0x890) {
            D_80039D34->unk254 |= 0x10000;
        }
    }
    do {
        VSync(2);
        func_80077E10();
        if (D_800895C8 != 0) {
            return;
        }
    } while (!(D_80039D30->unk8 & 0x800) && !(D_80039D34->unk8 & 0x800));
    do {
        VSync(2);
        func_80077E10();
        if (D_800895C8 != 0) {
            return;
        }
    } while ((D_80039D30->unk8 & 0x800) || (D_80039D34->unk8 & 0x800));
    if (D_80041BBE != 0xFFFF) {
        while (CdRead2(0xC8) == 0) {
        }
        timer = &D_80041BC4;
        *timer += func_8001628C() - pauseTime;
    }
    SsSetMVol(D_80041BBB, D_80041BBB);
    D_80039D30->unk8 = 0;
    D_80039D34->unk8 = 0;
}

void func_80077798(Obj800732FC *arg0, s32 arg1) {
    Sub8004DE88 pos;

    pos = *(Sub8004DE88 *)&arg0->unk8;
    D_8019D834.unk0 = arg0;
    D_8019D834.unk4 = arg1;
    if (arg0->unk4C != NULL) {
        arg0->unk4C(arg0);
        arg0->unk16 = func_8006DB54(arg0->unk16, (Obj8008825C *)&arg0->unk8);
    }
    if (arg0->unk58 != NULL) {
        arg0->unk58(arg0);
    }
    arg0->unk20 = pos;
}

Obj80077854 *func_80077854(void) {
    return NULL;
}

Obj80077854 *func_8007785C(u8 *arg0) {
    Obj80077854 *p;
    s32 i;

    p = (Obj80077854 *)D_8019B550;
    for (i = 2; i != 0; i--, p++) {
        if (p->unk0 == arg0) {
            goto found;
        }
    }
    return NULL;
found:
    return p;
}

void func_80077894(Obj80077854 *arg0, u8 *arg1) {
    Desc80077894 *d;
    Elem80077894 *e;

    d = (Desc80077894 *)arg1;
    e = &D_8019B4A0.unk0[d->unkA];
    d->unk0 = 1;
    d->unk1 = arg0 - D_8019B4A0.unkB0;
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

void func_80077A7C(u8 *arg0) {
    Obj80077854 *obj;

    if (arg0 >= D_8019B5A8) {
        obj = func_80077854();
        if (obj != NULL) {
            func_80077894(obj, arg0);
            D_8019B484->unk20[obj->unkE](obj);
        }
    }
}

void func_80077AF8(Obj80077854 *arg0, Desc80077894 *arg1) {
    arg1->unk0 = 0;
    if ((arg1->unk14 & 0x10) == 0) {
        arg1->unk2 = arg0->unk160;
        arg1->unk4 = arg0->unk8;
        arg1->unk6 = arg0->unkA;
        arg1->unk8 = arg0->unkC;
        arg1->unkC = arg0->unk10;
    }
    if (arg0->unk60 != 0) {
        func_800552A4((Obj800558A8 *)arg0->unk60);
    }
    arg0->unk0 = NULL;
}

void func_80077B9C(Obj80077854 *arg0) {
    Desc80077894 *d;

    d = (Desc80077894 *)arg0->unk0;
    if (arg0->unk36 & 2) {
        D_80048614[0] += (u16)(d->unk1A / 200U);
    }
    D_8019B484->unk10(arg0);
    func_80077AF8(arg0, d);
    if ((d->unk14 & 0x10) == 0) {
        d->unk0 = 3;
    }
}

void func_80077C48(s32 arg0) {
    Obj80077854 *ret;

    ret = func_8007785C((u8 *)arg0);
    if (ret != NULL) {
        func_80077AF8(ret, (Desc80077894 *)arg0);
    }
}

void func_80077C80(void) {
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
        } else {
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
        }
    } else {
        D_80039D18->unk224--;
    }
}

void func_80077E10(void) {
    s32 r;
    s32 pad;

    if (D_800895C8 == 0) {
        r = rand();
        pad = func_80016A84(1);
        if (func_8004BEB0() != 0) {
            if (D_80049F90.unk2FC.b[1] != D_80049F90.unk308.b[1]) {
                D_8019B48C.unk0 |= 0x100;
                if (D_8019B48C.unk4 == 0) {
                    D_8019B48C.unk4 = 0x50;
                }
            }
            if (D_80049F90.unk2FC.b[6] != D_80049F90.unk308.b[6]) {
                D_8019B48C.unk0 |= 0x200;
                if (D_8019B48C.unk4 == 0) {
                    D_8019B48C.unk4 = 0x50;
                }
            }
            D_80039D30->unk4 = D_80039D30->unk0;
            D_80039D30->unk0 = D_80049F90.unk308.h[1];
            D_80039D34->unk4 = D_80039D34->unk0;
            D_80039D34->unk0 = D_80049F90.unk2FC.h[1];
            D_80049F90.unk308.h[1] = pad;
            D_80049F90.unk308.b[0] = 0x52;
            D_80049F90.unk308.b[7] = 0x43;
            D_80049F90.unk308.b[6] = r;
            D_80049F90.unk308.b[1] = D_8008A21C + D_80039D30->unk8 + (D_80039D30->unk8 >> 8)
                + D_80039D34->unk8 + (D_80039D34->unk8 >> 8);
            D_80049F90.unk2FC.b[0] = D_80049F90.unk2FC.b[7] = 0;
            func_80029B70(D_80049F90.unk2F4, &D_80049F90.unk2FC, 8);
            D_800895C4 = func_8001628C();
            func_80029B80(D_80049F90.unk2F8, &D_80049F90.unk308, 8);
            if (D_800895C8 == 0) {
                goto done;
            }
        }
        D_8019B48C.unk0 |= 0x300;
        if (D_8019B48C.unk4 == 0) {
            D_8019B48C.unk4 = 0x50;
        }
    }
    D_80039D34->unk8 = 0;
    D_80039D30->unk8 = 0;
done:
    D_80039D30->unkC = D_80039D30->unk8;
    D_80039D34->unkC = D_80039D34->unk8;
    if (!(D_8019B48C.unk0 & 0x400)) {
        D_80039D30->unk8 = D_80039D30->unk0;
        D_80039D34->unk8 = D_80039D34->unk0;
    } else {
        D_80039D34->unk8 = 0;
        D_80039D30->unk8 = 0;
    }
    D_8008A21C++;
}

void func_800780C0(void) {
    Obj800732FC *obj;

    func_80077E10();
    if (D_800895C8 == 0) {
        func_8007738C();
    }
    D_80039D18 = &D_80040FA0[0];
    func_80077C80();
    obj = D_80039D18->unk394;
    if (obj->unk54 != NULL) {
        ((void (*)(Obj800732FC *, s32))obj->unk54)(obj, 0);
    }
    if (obj->unk0 != NULL) {
        func_80077798(obj, 0);
    }
    D_80039D18 = &D_80040FA0[1];
    func_80077C80();
    obj = D_80039D18->unk394;
    if (obj->unk54 != NULL) {
        ((void (*)(Obj800732FC *, s32))obj->unk54)(obj, 0);
    }
    if (obj->unk0 != NULL) {
        func_80077798(obj, 1);
    }
}

void func_800781BC(void) {
    s32 *p;

    func_800780C0();
    p = &D_8019D83C;
    (*p)++;
}

void func_800781F0(void) {
    u16 r;

    if (D_80039D18 == D_80039D30) {
        r = D_80039D18->unk28C;
        func_80081914(D_80039D18->unk288, D_80039D18->unk28A, r, r * r, D_80039D18->unk28E,
                      D_80039D18->unk2AC, D_80039D18->unk2AD, &D_80039D18->unk2C0);
    }
}

void func_80078258(Obj800732FC *arg0, s32 arg1, s32 arg2) {
    s16 v;
    u16 val;

    if (D_80039D18->unk8 & D_80039D18->unk294) {
        val = arg0->unk18.unk2 + arg1;
    } else if (D_80039D18->unk8 & D_80039D18->unk296) {
        val = arg0->unk18.unk2 - arg1;
    } else {
        v = arg0->unk18.unk2;
        if (v > 0) {
            if (arg1 < v) {
                arg0->unk18.unk2 = v - arg1;
            } else {
                arg0->unk18.unk2 = 0;
            }
            goto clamp;
        }
        if (v >= -arg1) {
            arg0->unk18.unk2 = 0;
            goto clamp;
        }
        val = v + arg1;
    }
    arg0->unk18.unk2 = val;
clamp:
    if (arg0->unk18.unk2 > arg2) {
        arg0->unk18.unk2 = arg2;
    }
    if (arg0->unk18.unk2 < -arg2) {
        arg0->unk18.unk2 = -arg2;
    }
    arg0->unk10.unk0 += arg0->unk18.unk0;
    arg0->unk10.unk2 += arg0->unk18.unk2;
}

void func_80078344(Obj800732FC *arg0) {
    func_8004EFC8(&arg0->unk64, &arg0->unk8);
    func_8004EE68(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800783C0(Obj800732FC *arg0) {
    func_8004EFC8(&arg0->unk64, &arg0->unk8);
    func_8004EEC4(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007843C(Obj800732FC *arg0) {
    func_80078258(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (arg0->unk64.unk0 == 0x16) {
            if (arg0->unk64.unkA == 6) {
                func_800771CC((Obj800771CC *)arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
            }
        } else {
            if (arg0->unk64.unkA == D_80039D18->unk4C->unk4 + 1) {
                func_80076FA0(arg0, D_80039D18->unk2B0, D_80039D18->unk2B1, 0, 0x50, 0xC8, 0x41, 0);
            } else if (arg0->unk64.unkA == D_80039D18->unk4C->unk0 + 1) {
                func_80076FA0(arg0, D_80039D18->unk2B2, D_80039D18->unk2B3, 0, 0x50, 0xC8, 0x41, 0);
            }
        }
    }
    if (func_8004F240(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800785AC(Obj800732FC *arg0) {
    s32 unused[2];
    s16 v;
    s16 v2;

    v = arg0->unkCC.unk0;
    if (v > 0) {
        if (D_80039D18->unk261 < v) {
            arg0->unkCC.unk0 = v - D_80039D18->unk261;
        } else {
            arg0->unkCC.unk0 = 0;
        }
    } else if (v < -D_80039D18->unk261) {
        arg0->unkCC.unk0 = v + D_80039D18->unk261;
    } else {
        arg0->unkCC.unk0 = 0;
    }
    v2 = arg0->unkCC.unk4;
    if (v2 > 0) {
        if (D_80039D18->unk261 < v2) {
            arg0->unkCC.unk4 = v2 - D_80039D18->unk261;
        } else {
            arg0->unkCC.unk4 = 0;
        }
    } else if (v2 < -D_80039D18->unk261) {
        arg0->unkCC.unk4 = v2 + D_80039D18->unk261;
    } else {
        arg0->unkCC.unk4 = 0;
    }
}

void func_80078688(Obj800732FC *arg0) {
    if (func_8004F2F0(&arg0->unk64, &arg0->unk8, &arg0->unk10) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800786E0(Obj800732FC *arg0) {
    func_80078258(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80078748(Obj800732FC *arg0) {
    func_80078258(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800787B0(Obj800732FC *arg0) {
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk0 > D_80039D18->unk216) {
        arg0->unkCC.unk0 = D_80039D18->unk216;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
    func_8004CE38(D_80039D18->unk4C->unk11, D_8019D838 + 0x1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
}

void func_8007888C(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
    func_800787B0(arg0);
}

void func_800788C0(Obj800732FC *arg0) {
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk0 < -D_80039D18->unk216) {
        arg0->unkCC.unk0 = -D_80039D18->unk216;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
    func_8004CE38(D_80039D18->unk4C->unk11, D_8019D838 + 0x1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
}

void func_800789A4(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
    func_800788C0(arg0);
}

void func_800789D8(Obj800732FC *arg0) {
    func_80078258(arg0, D_80039D18->unk218, D_80039D18->unk21A);
    if (D_80039D18->unk8 & (D_80039D18->unk294 | D_80039D18->unk296)) {
        func_8004CE38(D_80039D18->unk4C->unk11, D_8019D838 + 0x1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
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
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80078B0C(Obj800732FC *arg0) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~D_80039D18->unk2BE;
}

void func_80078B38(Obj800732FC *arg0) {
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

void func_80078BA8(Obj800732FC *arg0) {
    arg0->unk15C ^= 1 << D_80039D18->unk2AB;
}

void func_80078BCC(Obj800732FC *arg0) {
    arg0->unk15C &= ~(1 << D_80039D18->unk2AB);
}

void func_80078BF8(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C |= 1 << arg1->unk3;
}

void func_80078C14(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk3;
}

void func_80078C30(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk3);
}

void func_80078C50(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_80078C6C(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_80078C8C(Obj800732FC *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004D04C(1, &arg0->unk8, 0x50, -0x50);
        return;
    }
    func_8004CE38(0xB, D_8019D838 + 0x1000, &arg0->unk8, 0x50, 0x1F40, 0x2710, -0x30);
}

void func_80078D08(Obj80073138 *arg0, s32 arg1, void (*arg2)()) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 ret;

    func_800752C8((Obj8007618C_fdat202 *)arg0, 0x12, (s32)arg2);
    if (arg1 != -1) {
        func_8004EBA8((Obj8004EE14 *)&arg0->unk64, arg1, 1, 0);
    } else {
        arg0->unk64.unkC = 1;
    }
    sp18.unk0 = arg0->unkCC >> 6;
    sp18.unk2 = arg0->unkCE >> 6;
    sp18.unk4 = arg0->unkD0 >> 6;
    sp18.unk2 += SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    ret = func_8004E288(&sp18, &sp20, arg0->unk28 >> 1, arg0->unk2A >> 1, arg0->unk64.unk4);
    func_800736CC((Obj800732FC *)arg0, (Sub8004F1D4 *)&arg0->unk8, &sp28, &sp20);
    func_8004E214((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp20);
}

void func_80078E24(Obj800732FC *arg0, Seg8007BE54 *arg1, u8 *arg2) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8006D560 sp28;
    Sub80078E24 sp40;
    s32 ret;
    Elem8006E85C **hit;
    Elem8006DC20 *obj;
    s32 unkA;

    sp40.unk0 = 0xFA581C4A;
    sp18.unk0 = arg1->unk8.unk0 - arg1->unk0.unk0;
    sp18.unk2 = arg1->unk8.unk2 - arg1->unk0.unk2;
    sp18.unk4 = arg1->unk8.unk4 - arg1->unk0.unk4;
    ret = func_8006C9D4((s32)arg0, (s32)arg1, (s32)&sp18, (Obj8006C9D4 *)&sp20);
    unkA = 0xA;
    if (ret != 0) {
        func_80082284((s32)arg0, ret, arg2, (s16 *)&sp18, (Obj8006C9D4 *)&sp20);
        func_800860A4(ret, (Obj8006C9D4 *)&sp20, 0x14, 0x14, unkA, 1);
        func_8008569C(0, (Sub8004F1D4 *)&sp20, 0x1F4, 6, &sp40.unk0);
    }
    sp28.unk0 = arg1->unk0.unk0;
    sp28.unk4 = arg1->unk0.unk2;
    sp28.unk8 = arg1->unk0.unk4;
    sp28.unkC = arg1->unk8.unk0;
    sp28.unk10 = arg1->unk8.unk2;
    sp28.unk14 = arg1->unk8.unk4;
    hit = func_8006F95C(&sp28, (Sub8004F1D4 *)&sp20, 7);
    if (hit != NULL) {
        obj = (Elem8006DC20 *)hit[1];
        if (obj->unk30_17) {
            func_800860A4(ret, (Obj8006C9D4 *)&sp20, 0x14, 0x14, unkA, 1);
            func_8008569C(0, (Sub8004F1D4 *)&sp20, 0x1F4, 6, &sp40.unk0);
        }
        func_80082284((s32)arg0, (s32)obj, arg2, (s16 *)&sp18, (Obj8006C9D4 *)&sp20);
    }
}

void func_80078FE4(Obj800732FC *arg0, u8 *arg1) {
    Seg8007BE54 sp20;
    Seg8007BE54 sp30;

    if (func_800732FC(arg0, (s32)&sp20, D_80039D18->unk2AA, D_80039D18->unk2AB, 2, 0, 1)) {
        sp30.unk0.unk0 = (D_80039D18->unk38.unk0 + sp20.unk0.unk0) >> 1;
        sp30.unk0.unk2 = (D_80039D18->unk38.unk2 + sp20.unk0.unk2) >> 1;
        sp30.unk0.unk4 = (D_80039D18->unk38.unk4 + sp20.unk0.unk4) >> 1;
        sp30.unk8.unk0 = (D_80039D18->unk40.unk0 + sp20.unk8.unk0) >> 1;
        sp30.unk8.unk2 = (D_80039D18->unk40.unk2 + sp20.unk8.unk2) >> 1;
        sp30.unk8.unk4 = (D_80039D18->unk40.unk4 + sp20.unk8.unk4) >> 1;
        func_80078E24(arg0, &sp30, arg1);
        func_80078E24(arg0, &sp20, arg1);
        D_80039D18->unk38 = sp20.unk0;
        D_80039D18->unk40 = sp20.unk8;
    }
}

void func_80079144(Obj800732FC *arg0) {
    Sub8004DE88 dirs[3];
    Obj800732FC *target;
    s32 angle;
    s32 i;

    target = (Obj800732FC *)D_80039D18->unk84[0].unk0;
    if (target != NULL) {
        arg0->unk10.unk2 = func_800132CC(
            arg0->unk10.unk2,
            (s16)-ratan2(target->unk8.unk0 - arg0->unk8.unk0, target->unk8.unk4 - arg0->unk8.unk4),
            (s16)D_80039D18->unk216);
    }
    if (arg0->unk64.unkA == 0) {
        D_80039D18->unk48 = 1;
    }
    if (arg0->unk64.unkA >= 3 && arg0->unk64.unkA <= 11) {
        func_80078C8C(arg0);
        func_80078B38(arg0);
    } else {
        func_80078B0C(arg0);
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 20) {
        if (arg0->unk64.unkA == 8) {
            func_8004D04C(0xF, &arg0->unk8, 0x78, 0);
        }
        func_80078BA8(arg0);
    } else {
        func_80078BCC(arg0);
    }
    if (arg0->unk64.unkA >= 7 && arg0->unk64.unkA <= 11) {
        func_80078FE4(arg0, (u8 *)&D_80039D18->unk2B8);
        if (((u8 *)&D_80039D18->unk254)[3] != 0 && D_80039D18->unk48 == 1 && (D_80039D18->unk8 & D_80039D18->unk29A)) {
            angle = arg0->unk10.unk2;
            func_80014728(angle - 0x80, &dirs[0]);
            func_80014728(angle, &dirs[1]);
            func_80014728(angle + 0x80, &dirs[2]);
            switch (D_80039D18->unk285) {
            case 0: {
                Sub80073FAC sp38 = { 7, { 0 }, 0x400, 0x10 };
                func_80087E08(arg0, &D_80039D18->unk38, &dirs[1], (Sub8004DE88 *)&sp38, 0xE10, 7, 0x31,
                              (Sub8004DE88 *)&arg0->unk10);
                break;
            }
            case 1: {
                Sub80073FAC sp40 = { 7, { 0 }, 0x700, 0x10 };
                func_80087E08(arg0, &D_80039D18->unk38, &dirs[1], (Sub8004DE88 *)&sp40, 0xE10, 7, 0x31,
                              (Sub8004DE88 *)&arg0->unk10);
                break;
            }
            case 2: {
                Sub80073FAC sp48 = { 7, { 0 }, 0x400, 0x10 };
                for (i = 2; i != -1; i--) {
                    func_80087E08(arg0, &D_80039D18->unk38, &dirs[i], (Sub8004DE88 *)&sp48, 0xE10, 7, 0x31,
                                  (Sub8004DE88 *)&arg0->unk10);
                }
                break;
            }
            case 3: {
                Sub80073FAC sp50 = { 7, { 0 }, 0x1400, 0x20 };
                func_80087E08(arg0, &D_80039D18->unk38, &dirs[1], (Sub8004DE88 *)&sp50, 0x2710, 6, 0x31,
                              (Sub8004DE88 *)&arg0->unk10);
                break;
            }
            }
        }
    } else if (arg0->unk64.unkA == 6) {
        func_800732FC(arg0, (s32)&D_80039D18->unk38, D_80039D18->unk2AA, D_80039D18->unk2AB, 2, 0, 1);
    } else if (arg0->unk64.unkA >= 12) {
        if (arg0->unk41 != 0) {
            arg0->unk64.unk2 = 1;
            arg0->unk36 &= ~0x10;
            func_80078BCC(arg0);
        }
    }
    if (arg0->unk64.unkA >= 12) {
        arg0->unkCC = D_80039C78;
    } else if (arg0->unk64.unkA >= 7 && !(D_80039D18->unk8 & D_80039D18->unk290)) {
        func_800143B8(&arg0->unkCC, 0x500, 0x1E00, &arg0->unkCC);
    }
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    if (D_80039D18->unk8 & D_80039D18->unk29A) {
        D_80039D18->unk48 = 0;
    }
}

void func_80079624(Obj800732FC *arg0, u8 *arg1) {
    Seg8007BE54 sp20;
    Seg8007BE54 sp30;

    if (func_800732FC(arg0, (s32)&sp20, D_80039D18->unk2AA, D_80039D18->unk2AB, 2, 0, 1)) {
        sp20.unk0.unk2 = sp20.unk8.unk2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
        sp20.unk8.unk0 = sp20.unk0.unk0 + ((sp20.unk8.unk0 - sp20.unk0.unk0) << 1);
        sp20.unk8.unk4 = sp20.unk0.unk4 + ((sp20.unk8.unk4 - sp20.unk0.unk4) << 1);
        sp30.unk0.unk0 = (D_80039D18->unk38.unk0 + sp20.unk0.unk0) >> 1;
        sp30.unk0.unk2 = (D_80039D18->unk38.unk2 + sp20.unk0.unk2) >> 1;
        sp30.unk0.unk4 = (D_80039D18->unk38.unk4 + sp20.unk0.unk4) >> 1;
        sp30.unk8.unk0 = (D_80039D18->unk40.unk0 + sp20.unk8.unk0) >> 1;
        sp30.unk8.unk2 = (D_80039D18->unk40.unk2 + sp20.unk8.unk2) >> 1;
        sp30.unk8.unk4 = (D_80039D18->unk40.unk4 + sp20.unk8.unk4) >> 1;
        func_80078E24(arg0, &sp30, arg1);
        func_80078E24(arg0, &sp20, arg1);
        D_80039D18->unk38 = sp20.unk0;
        D_80039D18->unk40 = sp20.unk8;
    }
}

void func_800797D0(Obj800732FC *arg0) {
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    Sub8004DE88 sp40;
    Sub80073FAC sp48;
    Obj800732FC *target;
    s32 angle;
    s32 dist;
    s32 vel;

    target = (Obj800732FC *)D_80039D18->unk84[0].unk0;
    func_80077248((Obj80077248 *)arg0, 0x190, 0xA0, 0x1F4);
    if (target != NULL) {
        sp28.unk0 = arg0->unk8.unk0;
        sp28.unk2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
        sp28.unk4 = arg0->unk8.unk4;
        sp30.unk0 = target->unk8.unk0;
        sp30.unk2 = target->unk8.unk2 - (target->unk2A >> 1);
        sp30.unk4 = target->unk8.unk4;
        sp38.unk0 = sp30.unk0 - ((Sub8004DE88 *)D_80039D18->unk84[0].unk10)->unk0;
        sp38.unk2 = sp30.unk2 - ((Sub8004DE88 *)D_80039D18->unk84[0].unk10)->unk2;
        sp38.unk4 = sp30.unk4 - ((Sub8004DE88 *)D_80039D18->unk84[0].unk10)->unk4;
        func_80015258(&sp28, 0, D_80039D18->unk20E >> 6, (s32 *)&sp30, (s32 *)&sp38, &sp40, 0, 5);
        *(Sub8004DE88 *)D_80039D18->unk84[0].unk10 = sp30;
        angle = -ratan2(sp40.unk0 - arg0->unk8.unk0, sp40.unk4 - arg0->unk8.unk4);
        arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, (s16)angle, (s16)(D_80039D18->unk216 << 2));
        func_80014728(angle, &sp20);
        dist = arg0->unk28 + target->unk28;
        dist += dist >> 2;
        sp40.unk0 -= (sp20.unk0 * dist) >> 12;
        sp40.unk4 -= (sp20.unk4 * dist) >> 12;
        vel = (sp40.unk0 - sp28.unk0) << 6;
        if (vel > D_80039D18->unk20E) {
            arg0->unkCC.unk0 = D_80039D18->unk20E;
        } else if (vel < -D_80039D18->unk20E) {
            arg0->unkCC.unk0 = -D_80039D18->unk20E;
        } else {
            arg0->unkCC.unk0 = vel;
        }
        vel = (sp40.unk4 - sp28.unk4) << 6;
        if (vel > D_80039D18->unk20E) {
            arg0->unkCC.unk4 = D_80039D18->unk20E;
        } else if (vel < -D_80039D18->unk20E) {
            arg0->unkCC.unk4 = -D_80039D18->unk20E;
        } else {
            arg0->unkCC.unk4 = vel;
        }
        vel = (sp40.unk2 - sp28.unk2) << 6;
        if (vel > 0x100) {
            goto fall;
        } else if (vel < -D_80039D18->unk208 * 4) {
            arg0->unkCC.unk2 -= D_80039D18->unk208 * 4;
            goto boost;
        } else {
            arg0->unkCC.unk2 = vel;
        }
    } else if ((D_80039D18->unk8 & D_80039D18->unk29A) && !(D_80039D18->unk20 & 1)) {
        arg0->unkCC.unk2 -= D_80039D18->unk208;
    boost:
        func_80078C8C(arg0);
        func_80078B38(arg0);
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_80078B0C(arg0);
    }
    if (arg0->unkCC.unk2 < -D_80039D18->unk20A) {
        arg0->unkCC.unk2 = -D_80039D18->unk20A;
    }
    if (arg0->unk64.unkA >= 0 && arg0->unk64.unkA <= 10) {
        if (arg0->unk64.unkA == 5) {
            func_8004D04C(0xF, &arg0->unk8, 0x78, 0);
        }
        func_80078BA8(arg0);
    } else {
        func_80078BCC(arg0);
    }
    if (arg0->unk64.unkA >= 6 && arg0->unk64.unkA <= 7) {
        sp48 = D_80039D18->unk2B8;
        sp48.unk2 <<= 2;
        func_80079624(arg0, (u8 *)&sp48);
    } else if (arg0->unk64.unkA == 5) {
        func_800732FC(arg0, (s32)&D_80039D18->unk38, D_80039D18->unk2AA, D_80039D18->unk2AB, 2, 0, 1);
        D_80039D18->unk38.unk2 = D_80039D18->unk40.unk2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
    }
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80079C94(Obj800732FC *arg0) {
    Sub8004DE88 sp20;
    s32 speed;
    s32 origSpeed;

    if (arg0->unk3C != 0x20) {
        arg0->unk36 &= ~0x10;
    }
    func_80078258(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if (!(D_80039D18->unk20 & 1)) {
        func_80078C8C(arg0);
        func_80078B38(arg0);
    } else {
        func_80078B0C(arg0);
    }
    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80076FA0(arg0, D_80039D18->unk2B0, D_80039D18->unk2B1, 0, 0xA0, (rand() & 0x7F) + 0x12C, 0x42, D_8019D838 + 0x1F00);
        func_80076FA0(arg0, D_80039D18->unk2B2, D_80039D18->unk2B3, 0, 0xA0, (rand() & 0x7F) + 0x12C, -1, 0);
    } else {
        func_8007707C(arg0, D_80039D18->unk2B0, D_80039D18->unk2B1);
        func_8007707C(arg0, D_80039D18->unk2B2, D_80039D18->unk2B3);
    }
    switch (arg0->unk3C) {
        case 0x30:
            func_80014728(arg0->unk10.unk2, &sp20);
        accel:
            arg0->unkCC.unk0 += (sp20.unk0 * D_80039D18->unk210) >> 12;
            arg0->unkCC.unk4 += (sp20.unk4 * D_80039D18->unk210) >> 12;
            speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
            if (speed > D_80039D18->unk212) {
                arg0->unkCC.unk0 = (arg0->unkCC.unk0 * D_80039D18->unk212) / speed;
                arg0->unkCC.unk4 = (arg0->unkCC.unk4 * D_80039D18->unk212) / speed;
            }
            break;
        case 0x31:
            func_80014728(arg0->unk10.unk2 + 0x200, &sp20);
            goto accel;
        case 0x32:
            func_80014728(arg0->unk10.unk2 - 0x200, &sp20);
            goto accel;
        case 0x35:
            func_80014728(arg0->unk10.unk2 + 0x800, &sp20);
            goto accel;
        case 0x36:
            func_80014728(arg0->unk10.unk2 + 0x600, &sp20);
            goto accel;
        case 0x37:
            func_80014728(arg0->unk10.unk2 + 0xA00, &sp20);
            goto accel;
        case 0x33:
            func_80014728(arg0->unk10.unk2 + 0x400, &sp20);
            goto accel;
        case 0x34:
            func_80014728(arg0->unk10.unk2 - 0x400, &sp20);
            goto accel;
        case 0x38:
            origSpeed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
            speed = origSpeed - D_80039D18->unk210;
            if (speed <= 0) {
                arg0->unkCC.unk0 = arg0->unkCC.unk4 = 0;
            } else {
                arg0->unkCC.unk0 = (arg0->unkCC.unk0 * speed) / origSpeed;
                arg0->unkCC.unk4 = (arg0->unkCC.unk4 * speed) / origSpeed;
            }
            break;
    }
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

const s32 D_8004B198 = 0;

void func_8007A09C(Obj800732FC *arg0) {
    Sub8004DE88 sp10;
    s32 speed;

    func_80077248((Obj80077248 *)arg0, 0x190, 0xA0, 0x1F4);
    if (arg0->unk3C == 0x81) {
        if (arg0->unkCC.unk6 != 0) {
            arg0->unkCC.unk6--;
            goto fall;
        }
        arg0->unk36 &= ~0x10;
    }
    func_80078258(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if ((D_80039D18->unk8 & D_80039D18->unk29A) && !(D_80039D18->unk20 & 1)) {
        arg0->unkCC.unk2 -= D_80039D18->unk208;
        func_80078C8C(arg0);
        func_80078B38(arg0);
    } else {
    fall:
        arg0->unkCC.unk2 += 0x100;
        if (arg0->unkCC.unk2 > 0x2580) {
            arg0->unkCC.unk2 = 0x2580;
        }
        func_80078B0C(arg0);
    }
    if (arg0->unkCC.unk2 < -D_80039D18->unk20A) {
        arg0->unkCC.unk2 = -D_80039D18->unk20A;
    }
    switch (arg0->unk3C) {
        case 0x41:
            func_80014728(arg0->unk10.unk2, &sp10);
        accel:
            arg0->unkCC.unk0 += (sp10.unk0 * D_80039D18->unk20C) >> 12;
            arg0->unkCC.unk4 += (sp10.unk4 * D_80039D18->unk20C) >> 12;
            speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
            if (speed > D_80039D18->unk20E) {
                arg0->unkCC.unk0 = (arg0->unkCC.unk0 * D_80039D18->unk20E) / speed;
                arg0->unkCC.unk4 = (arg0->unkCC.unk4 * D_80039D18->unk20E) / speed;
            }
            break;
        case 0x42:
            func_80014728(arg0->unk10.unk2 + 0x200, &sp10);
            goto accel;
        case 0x43:
            func_80014728(arg0->unk10.unk2 - 0x200, &sp10);
            goto accel;
        case 0x44:
            func_80014728(arg0->unk10.unk2 + 0x800, &sp10);
            goto accel;
        case 0x45:
            func_80014728(arg0->unk10.unk2 + 0x600, &sp10);
            goto accel;
        case 0x46:
            func_80014728(arg0->unk10.unk2 + 0xA00, &sp10);
            goto accel;
        case 0x47:
            func_80014728(arg0->unk10.unk2 + 0x400, &sp10);
            goto accel;
        case 0x48:
            func_80014728(arg0->unk10.unk2 - 0x400, &sp10);
            goto accel;
        default:
            func_800143B8(&arg0->unkCC, D_80039D18->unk20C >> 2, D_80039D18->unk20E, &arg0->unkCC);
            break;
    }
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007A3C8(Obj800732FC *arg0) {
    if (arg0->unkCC.unk6 == 0) {
        arg0->unk36 &= ~0x10;
    } else {
        arg0->unkCC.unk6--;
    }
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007A448(Obj800732FC *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004E0A4((Obj8004DE88 *)&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C &= D_80039D18->unk2BE;
    func_80076338(arg0, arg1, 1, 0x200, &arg0->unkCC, func_8007A09C);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_8007A4F8(Obj800732FC *arg0, s32 arg1, s32 arg2) {
    func_8004E0A4((Obj8004DE88 *)&arg0->unk64, &arg0->unkCC);
    arg0->unkCC.unk0 <<= 6;
    arg0->unkCC.unk4 <<= 6;
    func_800760AC(arg0, arg1, 1, 0x200, &arg0->unkCC, func_80079C94);
    arg0->unk41 = arg0->unk3C = arg2;
}

void func_8007A590(void) {
    Elem8007A590 *e;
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

void func_8007A5EC(Obj800732FC *arg0, Obj8007A108 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Elem8007A5EC candidates[2];
    Sub8004DE88 pos;
    Elem8007A5EC *e;
    Elem8007A5EC *best;
    u16 prevFlags;
    s32 count;
    s32 speed;
    s32 req;
    s32 iters;

    e = (Elem8007A5EC *)D_80039D18->unk84;
    prevFlags = e->unk10.unk6;
    D_80039D18->unk80 = (Obj8008196C *)e;
    if (func_800732FC(arg0, (s32)&pos, arg1->unk2, arg1->unk3, 1, 0) != 0) {
        count = func_80072C98((Sub8004F1D4 *)&pos, arg0->unk10.unk2, D_80039D18->unk220, arg4,
                              arg0->unk36, arg1->unk14, -arg1->unk18, arg1->unk18,
                              -arg1->unk1A, arg1->unk1A, (Elem80072C98 *)candidates);
        if (count != 0) {
            best = func_80015440(candidates, count, sizeof(Elem8007A5EC), func_800730CC, (s32)e->unk0);
            if (e->unk0 == best->unk0) {
                best->unk28.unk0 = best->unk10.unk0 - e->unk10.unk0;
                best->unk28.unk2 = best->unk10.unk2 - e->unk10.unk2;
                best->unk28.unk4 = best->unk10.unk4 - e->unk10.unk4;
                e->unk10.unk0 = best->unk10.unk0;
                e->unk10.unk2 = best->unk10.unk2;
                e->unk10.unk4 = best->unk10.unk4;
                e->unk18.unk0 = best->unk18.unk0;
                e->unk18.unk2 = best->unk18.unk2;
                e->unk18.unk4 = best->unk18.unk4;
                e->unk20 = e->unk10;
                e->unk10.unk6 = best->unk10.unk6;
                e->unk4 = best->unk4;
                if (e->unk18.unk6 < 0x4000) {
                    e->unk18.unk6++;
                }
                if ((e->unk10.unk6 & 2)
                    && best->unk18.unk0 >= -arg1->unk1C && best->unk18.unk0 <= arg1->unk1C
                    && best->unk18.unk2 >= -arg1->unk1E && best->unk18.unk2 <= arg1->unk1E) {
                    e->unk10.unk6 |= 4;
                    speed = SquareRoot0(best->unk28.unk0 * best->unk28.unk0
                                        + best->unk28.unk2 * best->unk28.unk2
                                        + best->unk28.unk4 * best->unk28.unk4);
                    req = (speed * arg1->unk20) >> 8;
                    req = (req * e->unk4) >> 15;
                    e->unk20.unk6 = req - e->unk8;
                    if (e->unk20.unk6 <= 0) {
                        e->unk8 = req + 0x20;
                        iters = e->unkA >> 2;
                        if (iters > 8) {
                            iters = 8;
                        }
                        func_80015258(&pos, (s32)&arg0->unk10, arg2, (s32 *)&e->unk10,
                                      (s32 *)&best->unk28, &e->unk20, (s32)&e->unk18, iters);
                        e->unk18.unk0 -= D_80039D18->unk220;
                        e->unk20.unk6 = req - e->unkA;
                        if (e->unkA < 0x4000) {
                            e->unkA++;
                        }
                        if (e->unkA >= req) {
                            e->unk10.unk6 |= 8;
                            if (!(prevFlags & 8)) {
                                func_8004D1FC(0x2A, 0x64);
                            }
                            goto after_lock;
                        }
                    } else {
                        e->unk20.unk6 += req;
                        if (e->unk8 < 0x4000) {
                            e->unk8++;
                        }
                        e->unkA = 0;
                    }
                } else {
                    e->unkA = 0;
                    e->unk8 = 0;
                }
                if (!(D_8019D83C & 1)) {
                    func_8004D1FC(0x2E, 0x64);
                }
            } else {
                *e = *best;
                e->unk28 = D_80039C78;
                e->unk20 = e->unk10;
                e->unkE = 0;
                e->unkC = 0;
                e->unkA = 0;
                e->unk8 = 0;
                e->unk18.unk6 = 0;
                e->unk10.unk6 &= ~8;
            }
        after_lock:
            if (e->unk10.unk6 & 2) {
                if (arg3 != 0) {
                    arg0->unk64.unk12.unk0 = e->unk18.unk0 + D_80039D18->unk220;
                    arg0->unk64.unk12.unk2 = -e->unk18.unk2;
                    arg0->unk64.unk12.unk4 = 0;
                } else {
                    arg0->unk64.unk12.unk0 = e->unk18.unk0 + D_80039D18->unk220;
                    arg0->unk64.unk12.unk4 = -e->unk18.unk2;
                    arg0->unk64.unk12.unk2 = 0;
                }
                return;
            }
        }
    }
    arg0->unk64.unk12.unk0 = D_80039D18->unk220;
    arg0->unk64.unk12.unk4 = 0;
    arg0->unk64.unk12.unk2 = 0;
    e->unk0 = 0;
}

void func_8007AB4C(Obj800732FC *arg0, Obj8007A108 *arg1, Tbl8007BBC4 *arg2) {
    Elem8007A5EC candidates[2];
    Seg8007BE54 pos;
    Obj800731C8 cmpArg;
    Sub8004DE88 ang;
    Sub8004DE88 dir;
    Elem8007A5EC *p;
    Elem8007A5EC *q;
    s32 count;
    s32 i;
    s32 j;
    s32 totalLocks;
    s32 turnRate;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 dist;

    if (func_800732FC(arg0, (s32)&pos, arg1->unk2, arg1->unk3, 1, 0) != 0) {
        count = func_80072C98((Sub8004F1D4 *)&pos, arg0->unk10.unk2, D_80039D18->unk220,
                              D_80039D18->unk286, arg0->unk36, arg1->unk14,
                              -arg1->unk1C, arg1->unk1C, -arg1->unk1E, arg1->unk1E,
                              (Elem80072C98 *)candidates);
        if (count != 0) {
            i = 8;
            q = (Elem8007A5EC *)D_80039D18->unk84;
            do {
                if (q->unk0 != NULL) {
                    if (q->unk18.unk2 < -arg1->unk1A || q->unk18.unk2 > arg1->unk1A
                        || q->unk18.unk0 < -arg1->unk18 || q->unk18.unk0 > arg1->unk18) {
                        q->unk0 = NULL;
                    }
                }
                q++;
            } while (--i != 0);

            i = 8;
            q = (Elem8007A5EC *)D_80039D18->unk84;
            do {
                if (q->unk0 != NULL) {
                    p = candidates;
                    j = count;
                    do {
                        if (q->unk0 == p->unk0) {
                            q->unk4 = p->unk4;
                            q->unk10.unk0 = p->unk10.unk0;
                            q->unk10.unk2 = p->unk10.unk2;
                            q->unk10.unk4 = p->unk10.unk4;
                            q->unk18.unk0 = p->unk18.unk0;
                            q->unk18.unk2 = p->unk18.unk2;
                            q->unk18.unk4 = p->unk18.unk4;
                            q->unk10.unk6 = (q->unk10.unk6 & ~3) | (p->unk10.unk6 & 3);
                            p->unk0 = NULL;
                            goto next_e;
                        }
                        p++;
                    } while (--j != 0);
                    q->unk0 = NULL;
                }
            next_e:
                q++;
            } while (--i != 0);

            p = candidates;
            j = count;
            do {
                if (p->unk0 != NULL && (p->unk10.unk6 & 2)) {
                    i = 8;
                    q = (Elem8007A5EC *)D_80039D18->unk84;
                    do {
                        if (q->unk0 == NULL) {
                            q->unk0 = p->unk0;
                            q->unk4 = p->unk4;
                            q->unk10 = p->unk10;
                            q->unk18 = p->unk18;
                            q->unkE = 0;
                            q->unkC = 0;
                            q->unk20.unk6 = 0;
                            q->unkA = 0;
                            q->unk8 = 0;
                        }
                        q++;
                    } while (--i != 0);
                    break;
                }
                p++;
            } while (--j != 0);

            totalLocks = 0;
            i = 8;
            p = (Elem8007A5EC *)D_80039D18->unk84;
            do {
                if (p->unk0 != NULL) {
                    if (rand() < 0xCCD
                        && (s32 *)p->unk0 >= D_8019B550
                        && (s32 *)p->unk0 <= &D_8019B550[0x5C]
                        && (p->unk0->unk38 & 8)) {
                        p->unk20.unk6 = 0;
                        p->unk10.unk6 &= ~0x18;
                    }
                    if (p->unk10.unk6 & 8) {
                        totalLocks += p->unk20.unk6;
                    }
                }
                p++;
            } while (--i != 0);

            if (totalLocks >= arg1->unk22 || totalLocks >= arg1->unk10) {
                D_80039D18->unk2E = 0;
                D_80039D18->unk22 = 0;
                return;
            }
            D_80039D18->unk22 = arg1->unk22 - totalLocks;
            cmpArg.unk0 = D_80039D18->unk80->unk0;
            cmpArg.unk4 = D_80039D18->unk24;
            p = func_80015440(D_80039D18->unk84, 8, sizeof(Elem8007A5EC),
                              (s32 (*)(void *, void *, s32))func_800731C8, (s32)&cmpArg);
            if ((Obj800732FC *)D_80039D18->unk80->unk0 != p->unk0) {
                D_80039D18->unk24 = 0;
            }
            D_80039D18->unk80 = (Obj8008196C *)p;
            if (p->unk0 != NULL && (p->unk10.unk6 & 2) && p->unk20.unk6 < 6) {
                turnRate = (arg1->unk20 * 3) >> 4;
                D_80039D18->unk28 = func_800132CC((s16)D_80039D18->unk28, p->unk18.unk0, turnRate);
                D_80039D18->unk2A = func_800132CC(D_80039D18->unk2A, p->unk18.unk2, turnRate);
                ang.unk0 = -D_80039D18->unk220 - D_80039D18->unk28;
                ang.unk2 = arg0->unk10.unk2 + D_80039D18->unk2A;
                func_80014774(&ang, &dir);
                dx = p->unk10.unk0 - pos.unk0.unk0;
                dy = p->unk10.unk2 - pos.unk0.unk2;
                dz = p->unk10.unk4 - pos.unk0.unk4;
                dist = SquareRoot0(dx * dx + dy * dy + dz * dz);
                D_80039D18->unk30.unk0 = pos.unk0.unk0 + ((dist * dir.unk0) >> 12);
                D_80039D18->unk30.unk2 = pos.unk0.unk2 + ((dist * dir.unk2) >> 12);
                D_80039D18->unk30.unk4 = pos.unk0.unk4 + ((dist * dir.unk4) >> 12);
                D_80039D18->unk2E = 1;
                if ((*(u32 *)&D_80039D18->unk28 & 0x0FFF0FFF) == (*(u32 *)&p->unk18 & 0x0FFF0FFF)) {
                    if (p->unk8 > arg1->unk9) {
                        p->unk10.unk6 |= 0x18;
                        if (p->unk20.unk6 < 6) {
                            p->unk20.unk6++;
                            if (D_80039D18->unk22 == 1) {
                                func_8004D1FC(0x2C, 0x64);
                            } else {
                                func_8004D1FC(0x2B, 0x64);
                            }
                        }
                        D_80039D18->unk2E = 0;
                        D_80039D18->unk2C = 0;
                        D_80039D18->unk2A = 0;
                        D_80039D18->unk28 = D_80039D18->unk220;
                        p->unk8 = 0;
                    } else {
                        p->unk8++;
                        if (!(((Sub80078E24 *)&D_8019D83C)->unk0 & 3)) {
                            func_8004D1FC(0x2F, 0x64);
                        }
                    }
                }
            } else {
                D_80039D18->unk2E = 0;
            }
            return;
        }
    }
    func_8007A590();
    D_80039D18->unk22 = arg1->unk22;
}

s32 func_8007B27C(Obj8007A108 *arg0) {
    if (*(u8 *)&arg0->unk24 & 0x20) {
        if (D_80039D18->unk20 & 1) {
            return 0;
        }
        if (D_80039D18->unk1E < arg0->unk12) {
            return 0;
        }
        D_80039D18->unk1E -= arg0->unk12;
    }
    return 1;
}

void func_8007B2DC(Obj800732FC *arg0) {
    arg0->unk15C &= D_80039D18->unk2BE;
    func_8004EF78(&arg0->unk64);
}

void func_8007B318(Obj800732FC *arg0, Obj8007A108 *arg1) {
    Sub8004DE88 sp40[3];
    Sub8004DE88 sp58;
    Sub8004DE88 sp60;
    Elem8007B318 *tbl;
    Elem8007BBC4 *e;
    s32 weapon;
    s32 count;
    s32 type;
    s32 speed;
    s32 sfx;
    s32 part;
    s32 bit;
    s32 idx;

    count = 1;
    weapon = arg1->unk1;
    switch (arg1->unk9 & 3) {
    case 1:
        count = 2;
        break;
    case 2:
        count = 4;
        break;
    }
    type = 0;
    if (weapon >= 0x14) {
        type = 1;
    }
    if (weapon >= 0x28) {
        type = 2;
    }
    if (weapon >= 0x3C) {
        type = 3;
    }
    switch (type) {
    case 0:
        tbl = &D_8008A220[weapon];
        speed = tbl->unk8;
        break;
    case 1:
        speed = D_8008B938[weapon - 0x14].unk0;
        break;
    case 2:
        speed = D_8008BBD8[weapon - 0x28].unk0;
        break;
    case 3:
        speed = D_8008B848[weapon - 0x3C].unk0;
        break;
    }
    if (!(arg1->unkC & 4)) {
        func_8007A5EC(arg0, arg1, speed, arg1->unk9 & 8, D_80039D18->unk286);
    } else {
        arg0->unk64.unk12.unk0 = D_80039D18->unk220;
        arg0->unk64.unk12.unk4 = 0;
        arg0->unk64.unk12.unk2 = 0;
        D_80039D18->unk84[0].unk0 = 0;
    }
    arg0->unk64.unk12.unk6 = arg1->unkA;
    arg0->unk148 &= ~0xF0;
    arg0->unk15C &= ~((1 << arg1->unk3) | (1 << arg1->unk5));
    if (arg0->unk64.unk1 == 0xFF) {
        if (arg0->unk3F == 0) {
            if ((D_80039D18->unk8 & D_80039D18->unk29C) && arg1->unk10 != 0) {
                sfx = 0;
                while (--count != -1) {
                    if (!func_8007B27C(arg1)) {
                        return;
                    }
                    if (!(count & 1)) {
                        part = arg1->unk2;
                        bit = arg1->unk3;
                    } else {
                        part = arg1->unk4;
                        bit = arg1->unk5;
                    }
                    e = (Elem8007BBC4 *)D_80039D18->unk84;
                    arg0->unk15C |= 1 << bit;
                    idx = count & 2;
                    if ((arg1->unk9 & 4) || (e->unk0 != 0 && (e->unk16 & 8))) {
                        if (func_800732FC(arg0, (s32)sp40, part, bit, 1, idx) == 0) {
                            goto next;
                        }
                        sp58.unk0 = -D_80039D18->unk220 - e->unk18;
                        sp58.unk2 = arg0->unk10.unk2 + e->unk1A;
                        func_80014774(&sp58, &sp40[1]);
                    } else {
                        if (func_800732FC(arg0, (s32)sp40, part, bit, 2, idx, idx + 1) == 0) {
                            goto next;
                        }
                        sp40[1].unk0 -= sp40[0].unk0;
                        sp40[1].unk2 -= sp40[0].unk2;
                        sp40[1].unk4 -= sp40[0].unk4;
                    }
                    if (weapon >= 0x46) {
                        func_80014AE4(sp40[1].unk0, sp40[1].unk2, sp40[1].unk4, &sp58);
                        func_80086A98((s32)arg0, (Sub8004F1D4 *)&sp40[0], (s32)&sp40[1],
                                      (Sub8004F1D4 *)&arg1->unk24, weapon - 0x46, 0x34, &sp58);
                    } else if (weapon >= 0x3C) {
                        func_800870B8(arg0, &sp40[0], &sp40[1], &arg1->unk24, arg1->unk16, weapon - 0x3C);
                    } else if (weapon >= 0x28) {
                        func_80014AE4(sp40[1].unk0, sp40[1].unk2, sp40[1].unk4, &sp60);
                        func_80087E08(arg0, &sp40[0], &sp40[1], &arg1->unk24, arg1->unk16, weapon - 0x28, 0x31,
                                      &sp60);
                    } else if (weapon >= 0x14) {
                        func_80087660(arg0, &sp40[0], &sp40[1], &arg1->unk24, arg1->unk16, weapon - 0x14);
                    } else {
                        if (sfx != 0xFF) {
                            sfx = tbl->unk15;
                        }
                        func_80084B44(arg0, &arg1->unk24, &sp40[0], &sp40[1], tbl->unk8, arg1->unk16, tbl->unk10,
                                      &tbl->unk18, tbl->unkC, tbl->unkE, 0, &tbl->unk0, &tbl->unk4, tbl->unkA, sfx);
                        sfx = 0xFF;
                    }
                    func_80088C28(D_80039D18->unk84[0].unk0, 1, arg0);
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

Elem8007BBC4 *func_8007B8CC(Obj800732FC *arg0, Obj8007A108 *arg1, Tbl8007BBC4 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    Seg8007BE54 seg;
    Sub8004DE88 sp38;
    Sub8004DE88 sp40;
    Sub8004DE88 sp48;
    Sub8004DE88 sp50;
    Sub8004DE88 sp58;
    Elem8007BBC4 *e;
    s32 i;
    s32 first;
    Obj80084F94 *ret;

    first = 1;
    if (arg3 == 0) {
        return NULL;
    }
    e = (Elem8007BBC4 *)D_80039D18->unk84;
    i = 8;
    do {
        if (e->unk0 != 0 && (e->unk16 & 8) && e->unk26 != 0) {
            goto found;
        }
        e++;
    } while (--i != 0);
    return NULL;
found:
    while (--arg3 != -1) {
        if (arg1->unk10 != 0) {
            arg1->unk10--;
            if (func_800732FC(arg0, (s32)&seg.unk0, arg4, arg5, 2, arg3 * 2, arg3 * 2 + 1) != 0) {
                func_80014AE4(seg.unk8.unk0 - seg.unk0.unk0,
                              seg.unk8.unk2 - seg.unk0.unk2,
                              seg.unk8.unk4 - seg.unk0.unk4,
                              &sp40);
                sp38.unk0 = arg0->unk8.unk0 - arg0->unk20.unk0;
                sp38.unk2 = (arg0->unk8.unk2 - arg0->unk20.unk2) >> 2;
                sp38.unk4 = arg0->unk8.unk4 - arg0->unk20.unk4;
                sp48.unk0 = (arg2->unk4 >> 1) - (sp40.unk0 + ((s16)e->unk18 >> 2) + func_80014D78(arg2->unk4));
                sp48.unk2 = sp40.unk2 + ((s16)e->unk1A >> 2) + func_80014D78(arg2->unk6) - (arg2->unk6 >> 1);
                sp48.unk4 = 0;
                if (arg1->unk1 == 6) {
                    sp48.unk0 += 0xC0;
                }
                func_80014774(&sp48, &sp50);
                func_80014338(&sp50, 0x64, &sp58);
                sp58.unk0 += sp38.unk0;
                sp58.unk2 += sp38.unk2;
                sp58.unk4 += sp38.unk4;
                sp48.unk0 = -sp48.unk0;
                sp48.unk6 = first;
                ret = func_80084F94((s32)arg0, (Sub8004F1D4 *)&arg1->unk24, (Sub8004F1D4 *)&seg.unk0,
                                    &sp48, &sp58, 0x30, arg2->unk0, arg2->unk1, (void *)e->unk0);
                if (D_80039D18->unk80 == (Obj8008196C *)e) {
                    D_80039D18->unk24 = (s32)ret;
                }
                first = 0;
            } else {
                return NULL;
            }
        }
    }
    return e;
}

void func_8007BBC4(Obj800732FC *arg0, Obj8007A108 *arg1) {
    Tbl8007BBC4 *tbl;
    Elem8007BBC4 *best;
    Elem8007BBC4 *e;
    Elem8007BBC4 *ret;
    s32 max;
    s32 i;

    tbl = &D_8008A300[arg1->unk1];
    arg0->unk64.unk12 = D_80039C78;
    arg0->unk64.unk12.unk6 = arg1->unkA;
    if (arg0->unk3F == 0) {
        if (arg0->unk3E == 0) {
            if (D_80039D18->unk24 != 0 && ((Sub8007BBC4 *)D_80039D18->unk24)->unk6 == -1) {
                D_80039D18->unk24 = 0;
            }
            func_8007AB4C(arg0, arg1, tbl);
            if ((D_80039D18->unk8 & D_80039D18->unk29C)
                || (D_80039D18->unk22 == 0 && (arg1->unkC & 0x80))) {
                best = NULL;
                max = 0;
                i = 8;
                e = (Elem8007BBC4 *)D_80039D18->unk84;
                do {
                    if (e->unk0 != 0 && (e->unk16 & 8)) {
                        if (max < e->unk26) {
                            best = e;
                            max = e->unk26;
                        }
                        arg0->unk3E += e->unk26;
                    }
                    e++;
                } while (--i != 0);
                if (arg0->unk3E != 0) {
                    D_80039D18->unk24 = 0;
                    D_80039D18->unk80 = (Obj8008196C *)best;
                    arg0->unk3E <<= 2;
                }
            }
        } else {
            if ((arg0->unk3E & 3) == 0) {
                ret = func_8007B8CC(arg0, arg1, tbl, tbl->unk2, arg1->unk2, arg1->unk3);
                func_8007B8CC(arg0, arg1, tbl, tbl->unk3, arg1->unk4, arg1->unk5);
                if (ret != NULL) {
                    func_80088C28(D_80039D18->unk84[0].unk0, 2, arg0);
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

void func_8007BE54(Obj800732FC *arg0, Obj8007A108 *arg1) {
    Seg8007BE54 seg;
    Sub8004DE88 rot;
    Sub8004DE88 sp58;
    Tbl8007BE54 *tbl;
    Sub8007BE54 *p;
    Hdr8007BE54 *hdr;
    Part8007BE54 *part;
    Elem8007BE54 *elem;
    s32 scale;
    s32 time;
    s32 notify;

    tbl = &D_8008A348[arg1->unk1];
    arg0->unk64.unk12.unk6 = -1;
    func_80078C30((Obj8007618C *)arg0, arg1);
    if (D_80039D18->unk27A != 1 && D_80039D18->unk27A != 3 && arg0->unk3D == 0xC0) {
        func_8007A590();
        arg0->unk64.unk12.unk0 = arg0->unk64.unk12.unk2 = arg0->unk64.unk12.unk4 = 0;
        if (D_80039D18->unk27A == 2) {
            arg0->unk64.unk12.unk6 = arg1->unkA;
        }
    } else if (D_80039D18->unk27A != 0
               || (arg0->unk3C == 0x22 && arg0->unk64.unk0 == D_80039D18->unk1A && func_8004EE14(&arg0->unk64))) {
        arg0->unk64.unk12.unk6 = arg1->unkA;
        func_80078C30((Obj8007618C *)arg0, arg1);
        p = (Sub8007BE54 *)arg0->unk60;
        if (p == NULL || p->unkE != arg1->unkA) {
            goto tail;
        }
        hdr = D_8019DB6C[arg0->unkE];
        part = (Part8007BE54 *)((u8 *)hdr + ((s32 *)((u8 *)hdr + hdr->unk14))[arg1->unkA]);
        elem = &p->unk20[part->unk3C];
        if (elem->unk26 & 4) {
            goto tail;
        }
        func_8007A5EC(arg0, arg1, tbl->unk0, 1, D_80039D18->unk286);
        if ((arg0->unk64.unk0 == D_80039D18->unk1A && func_8004EE14(&arg0->unk64)) || D_80039D18->unk27A != 0) {
            if (arg0->unk64.unk1 == 0xFF && arg0->unk3F == 0 && arg1->unk10 != 0
                && ((tbl->unk4 == 0 && (D_80039D18->unk8 & D_80039D18->unk29C) && !(D_80039D18->unkC & D_80039D18->unk29C))
                    || (tbl->unk4 == 1 && (D_80039D18->unk8 & D_80039D18->unk29C)))
                && func_8007B27C(arg1)) {
                arg1->unk10--;
                if (func_800732FC(arg0, (s32)&seg.unk0, arg1->unk2, arg1->unk3, 2, 0, 1)) {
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
                            arg0->unkCC.unk0 -= (seg.unk8.unk0 * scale) >> 6;
                            arg0->unkCC.unk2 -= (seg.unk8.unk2 * scale) >> 6;
                            arg0->unkCC.unk4 -= (seg.unk8.unk4 * scale) >> 6;
                            if (arg0->unk3D == 2 || arg0->unk3D == 3) {
                                func_8007FCCC(arg0, 0, 0, 0x100, &arg0->unkCC);
                            }
                        }
                    }
                    switch (arg1->unk1) {
                    case 0:
                        func_80084B44(arg0, &arg1->unk24, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk16, 7, &D_8008A914, 0x14, 3, 0x78, &D_8008A918, &D_8008A91C, 0, 4);
                        func_80088C28(D_80039D18->unk84[0].unk0, 1, arg0);
                        break;
                    case 1:
                        func_80087660(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 6);
                        func_80088C28(D_80039D18->unk84[0].unk0, 1, arg0);
                        break;
                    case 2:
                        func_80087660(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 7);
                        func_80088C28(D_80039D18->unk84[0].unk0, 3, arg0);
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
                        func_800850F4(arg0, &arg1->unk24, &seg.unk0, &rot, &seg.unk8, 0x31, 0, time);
                        func_80088C28(D_80039D18->unk84[0].unk0, 3, arg0);
                        break;
                    case 4:
                        func_80087660(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 5);
                        func_80088C28(D_80039D18->unk84[0].unk0, 1, arg0);
                        break;
                    case 5:
                        func_800870B8(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 1);
                        func_80088C28(D_80039D18->unk84[0].unk0, 3, arg0);
                        break;
                    case 6:
                        func_80014AE4(seg.unk8.unk0, seg.unk8.unk2, seg.unk8.unk4, &rot);
                        func_80087E08(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 3, 0x31, &rot);
                        func_80088C28(D_80039D18->unk84[0].unk0, 3, arg0);
                        break;
                    default:
                        goto done;
                    }
                    if (notify && arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    func_80078BF8((Obj8007618C *)arg0, arg1);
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
            arg0->unk18.unk0 = arg0->unk18.unk2 = arg0->unk18.unk4 = 0;
            arg0->unk3C = 0x22;
            arg0->unk36 |= 0x10;
        }
    }
tail:
    if (arg0->unk3F != 0) {
        if (arg0->unk3F >= 0x14) {
            func_80078C50((Obj8007618C *)arg0, arg1);
        } else {
            func_80078C6C((Obj8007618C *)arg0, arg1);
        }
        if (arg0->unk64.unk1 == 0xFF) {
            arg0->unk3F--;
        }
    }
}

void func_8007C740(Obj800732FC *arg0, Sub80073FAC *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4) {
    Sub8004DE88 sp20;
    Obj800781F0 *saved;
    s32 dir;
    s32 anim;

    saved = D_80039D18;
    if (arg0 == D_80039D30->unk394) {
        D_80039D18 = D_80039D30;
    } else {
        D_80039D18 = D_80039D34;
    }
    if (D_8019B48C.unk0 & 0x400) {
        if (arg0->unk160 != 0) {
            arg0->unk160 += arg4;
        }
    } else {
        D_80039D18->unk250 = 0x28;
        if (arg0->unk160 == 0 && arg0->unk40 != 0xFE) {
            func_80074198(arg0, arg1, arg4, 0x28, 0x100);
        }
    }
    if (arg1->unk4 != 0) {
        arg0->unk148 = 0;
        arg0->unk15C = 0;
        dir = func_80074518(arg0, arg1, arg2, arg3, 0xCCC, &sp20);
        sp20.unk0 <<= 6;
        sp20.unk2 <<= 6;
        sp20.unk4 <<= 6;
        if (arg0->unk3C == 0x22) {
            arg0->unkCC = sp20;
            func_80075EF0((Obj80073138 *)arg0, D_80039D18->unk1A, 1, (s16 *)&arg0->unkCC, func_800789D8);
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
                arg0->unkCC.unk0 += sp20.unk0;
                arg0->unkCC.unk2 += sp20.unk2 >> 1;
                arg0->unkCC.unk4 += sp20.unk4;
                func_80076638(arg0, anim, 0x400, &arg0->unkCC, func_800744D0((Obj800744D0 *)arg0, arg1->unk4), func_8007A09C);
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
                func_8007668C(arg0, anim, 1, 0x400, &sp20, func_800744D0((Obj800744D0 *)arg0, arg1->unk4), func_8007A3C8);
            }
        }
    }
    D_80039D18 = saved;
}

void func_8007CB08(void) {
    Elem8007CB08 *p;

    p = &D_80039D18->unk2DA[D_80039D18->unk18];
    D_80039D18->unk218 = ((u32)(p->unk7 * 5) >> 5) + 1;
    D_80039D18->unk21A = ((p->unk8 * 15) >> 5) + 1;
    D_80039D18->unk21C = ((p->unk9 * 75) >> 5) + 1;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007CB90);

void func_8007D704(Obj800732FC *arg0) {
    Elem8007CB08 *p;
    s32 i;

    D_80039D18->unk18 = D_80039D18->unk19 = 0;
    func_8007CB08();
    func_800781F0();
    D_80039D18->unk1E = D_80039D18->unk264;
    D_80039D18->unk20 = 0;
    D_80039D18->unk208 = D_80039D18->unk259 * 2;
    D_80039D18->unk20A = D_80039D18->unk25A * 200;
    D_80039D18->unk20C = D_80039D18->unk25B * 14;
    D_80039D18->unk20E = D_80039D18->unk25C * 140;
    D_80039D18->unk210 = D_80039D18->unk25D * 14;
    D_80039D18->unk212 = D_80039D18->unk25E * 140;
    D_80039D18->unk214 = (u32)(D_80039D18->unk25F * 5) >> 4;
    D_80039D18->unk216 = (D_80039D18->unk260 * 15) >> 4;
    D_80039D18->unk204 = D_80039D18->unk270 * D_80039D18->unk270;
    D_80039D18->unk21E = D_80039D18->unk261 * 4;
    D_80039D18->unk4C = &D_8008A374[D_80039D18->unk27B];
    if (((u8 *)&D_80039D18->unk254)[3] >= 6) {
        D_80039D18->unk266 >>= 1;
        D_80039D18->unk268 <<= 1;
        D_80039D18->unk26C <<= 1;
        if (D_80039D18->unk266 < D_80039D18->unk268) {
            D_80039D18->unk268 = D_80039D18->unk266;
        }
        if (D_80039D18->unk266 < D_80039D18->unk26C) {
            D_80039D18->unk26C = D_80039D18->unk266;
        }
    }
    i = D_80039D18->unk2D8;
    p = D_80039D18->unk2DA;
    while (--i != -1) {
        p->unk10 = p->unkE;
        p++;
    }
    D_80039D18->unk18 = 0;
    func_8007A590();
    arg0->unk3A = 7;
    arg0->unk36 = 1;
    arg0->unk160 = arg0->unk162 = D_80039D18->unk272;
    arg0->unk164 = (u32)(D_80039D18->unk276 * 25) >> 2;
    arg0->unk38 = D_80039D18->unk286 & ~3;
    D_80039D18->unk286 &= ~8;
    arg0->unk64.unk4 = 2;
    arg0->unk110 = 0;
    switch (D_80039D18->unk27A) {
    case 0:
    case 3:
        if (((u8 *)&D_80039D18->unk254)[3] >= 4) {
            D_80039D18->unk27A = 3;
        }
        func_8007F958(arg0);
        break;
    case 1:
    case 2:
        func_8008182C(arg0);
        break;
    }
    func_8005414C((Obj800558A8 **)&arg0->unk60, arg0->unkE + 0x80, arg0->unk64.unk0,
                  arg0->unk64.unkA, 0, 0xFF, 0, &arg0->unk64.unk12);
}

s32 func_8007DA1C(Obj80073138 *arg0) {
    switch (arg0->unk64.unk0) {
    case 2:
    case 4:
    case 6:
        func_80075BA0((Obj800732FC *)arg0, 7, 1, (s32)func_800786E0);
        arg0->unk64.unkE = 0x200;
        return 1;
    case 7:
        if (func_8004EE14((Obj8004EE14 *)&arg0->unk64) != 0) {
            return 1;
        }
        func_80075BA0((Obj800732FC *)arg0, 7, 1, (s32)func_800786E0);
        return 1;
    case 15:
    case 17:
    case 19:
        func_80075BA0((Obj800732FC *)arg0, 0x14, 1, (s32)func_800786E0);
        arg0->unk64.unkE = 0x200;
        return 1;
    case 20:
        if (func_8004EE14((Obj8004EE14 *)&arg0->unk64) != 0) {
            return 1;
        }
        func_80075BA0((Obj800732FC *)arg0, 0x14, 1, (s32)func_800786E0);
        return 1;
    case 9:
        func_80075BA0((Obj800732FC *)arg0, 0xA, 1, (s32)func_800786E0);
        arg0->unk64.unkE = 0x200;
        return 1;
    case 10:
        if (func_8004EE14((Obj8004EE14 *)&arg0->unk64) != 0) {
            return 1;
        }
        func_80075BA0((Obj800732FC *)arg0, 0xA, 1, (s32)func_800786E0);
        return 1;
    case 12:
        func_80075BA0((Obj800732FC *)arg0, 0xD, 1, (s32)func_800786E0);
        arg0->unk64.unkE = 0x200;
        return 1;
    case 13:
        if (func_8004EE14((Obj8004EE14 *)&arg0->unk64) != 0) {
            return 1;
        }
        func_80075BA0((Obj800732FC *)arg0, 0xD, 1, (s32)func_800786E0);
        return 1;
    case 21:
        func_8004EBA8((Obj8004EE14 *)&arg0->unk64, 0, 1, 0x200);
        arg0->unk64.unk2 = 4;
        arg0->unkCE = 0;
        arg0->unkCC = 0;
        return 1;
    }
    return 1;
}

void func_8007DB6C(Obj80073138 *arg0, s32 arg1) {
    Sub8004DE88 pos;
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
        if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
            func_8004E0A4((Obj8004DE88 *)&arg0->unk64, (Sub8004DE88 *)&arg0->unkCC);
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
            flag = &D_8019D840;
            *flag = 1;
            ret = func_80073CD0(arg0, &pos);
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
            func_8007A448(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_8007A448(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_8007A448(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_8007A448(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_8007A448(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_8007A448(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_8007A448(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_8007A448(arg0, 0x1D);
            return;
        case 21:
            *(Sub8004DE88 *)&arg0->unkCC = D_80039C78;
            if (arg0->unk3D == 2) {
                func_80076338(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007A09C);
                arg0->unk41 = arg0->unk3C = 0x49;
            } else {
                func_80076338(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007A09C);
                arg0->unk41 = arg0->unk3C = 0x4A;
            }
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_8007A448(arg0, 0x18);
            return;
        }
    check:
        if (D_80039D18->unk8 & D_80039D18->unk29A) {
            if (arg0->unk3D != 0xB0 && D_80039D18->unk210 != 0 && !(*(s32 *)&D_80039D18->unk20 & 3)) {
                D_80039D18->unk12 = 5;
                switch (arg0->unk64.unk0) {
                case 1:
                case 2:
                    func_8007A4F8(arg0, 0x30, 0x30);
                    return;
                case 3:
                case 4:
                    func_8007A4F8(arg0, 0x34, 0x31);
                    return;
                case 5:
                case 6:
                    func_8007A4F8(arg0, 0x35, 0x32);
                    return;
                case 14:
                case 15:
                    func_8007A4F8(arg0, 0x31, 0x35);
                    return;
                case 16:
                case 17:
                    func_8007A4F8(arg0, 0x36, 0x36);
                    return;
                case 18:
                case 19:
                    func_8007A4F8(arg0, 0x37, 0x37);
                    return;
                case 8:
                case 9:
                    func_8007A4F8(arg0, 0x32, 0x33);
                    return;
                case 11:
                case 12:
                    func_8007A4F8(arg0, 0x33, 0x34);
                    return;
                }
            }
        }
    }
    switch (state) {
    case 1:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 2, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 1:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 2, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 1, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 3: case 5:
            func_80075460(arg0, 1, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 1, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 4, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 3:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 4, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 3, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 1: case 5:
            func_80075460(arg0, 3, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 3, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 6, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 5:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 6, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 5, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 1: case 3:
            func_80075460(arg0, 5, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 5, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 0xF, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 14:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 0xF, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 0xE, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 16: case 18:
            func_80075460(arg0, 0xE, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 0xE, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 0x11, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 16:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 0x11, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 0x10, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 14: case 18:
            func_80075460(arg0, 0x10, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 0x10, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 0x13, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 18:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 0x13, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 0x12, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 14: case 16:
            func_80075460(arg0, 0x12, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 0x12, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 9, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 8:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 9, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 8, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 8, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 0xC, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 11:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 0xC, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 0xB, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 0xB, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 0:
        if (func_8007DA1C(arg0) != 0) {
            func_800752F8(arg0, 0, 1, (s32)func_80078344);
            arg0->unk64.unkE = 0x200;
        }
        break;
    case 9:
        if (arg0->unk3D != 3) {
            if (arg0->unk64.unk0 == 0x15) {
                func_800752C8((Obj8007618C_fdat202 *)arg0, 2, (s32)func_8007888C);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (func_8007DA1C(arg0) == 0) {
                break;
            }
        }
        func_800753D8(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007888C);
        break;
    case 10:
        if (arg0->unk3D != 2) {
            if (arg0->unk64.unk0 == 0x15) {
                func_800752C8((Obj8007618C_fdat202 *)arg0, 3, (s32)func_800789A4);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (func_8007DA1C(arg0) == 0) {
                break;
            }
        }
        func_800753D8(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_800789A4);
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_8007DA1C(arg0) == 0) {
                break;
            }
            if (arg0->unk64.unk0 == 0x38) {
                func_80075804(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_8007843C);
                arg0->unk64.unkE = 0x400;
            } else {
                func_80075804(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_8007843C);
            }
            break;
        }
    turn:
        func_80076338(arg0, 0x19, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x41:
        func_80076338(arg0, 0x1A, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x42:
        func_80076338(arg0, 0x20, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x43:
        func_80076338(arg0, 0x21, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x44:
        func_80076338(arg0, 0x1B, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x45:
        func_80076338(arg0, 0x22, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x46:
        func_80076338(arg0, 0x23, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x47:
        func_80076338(arg0, 0x1C, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x48:
        func_80076338(arg0, 0x1D, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x49:
        func_80076338(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x4A:
        func_80076338(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x4B:
        func_80076338(arg0, 0x18, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x60:
        func_80078B0C(arg0);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004D04C(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (arg1) {
        case 1:
            func_80075460(arg0, 2, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_80075460(arg0, 4, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_80075460(arg0, 6, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_80075460(arg0, 0xF, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_80075460(arg0, 0x11, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_80075460(arg0, 0x13, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_80075460(arg0, 9, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_80075460(arg0, 0xC, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 9:
            func_800753D8(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007888C);
            state = arg1;
            arg0->unk36 &= ~0x10;
            break;
        case 10:
            func_800753D8(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_800789A4);
            state = arg1;
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004EE14(&arg0->unk64) != 0) {
                    arg0->unk36 &= ~0x10;
                    func_800752F8(arg0, 0, 1, (s32)func_80078344);
                } else {
                    func_80075368(arg0, 0x17, 1, (s32)func_800783C0);
                }
            } else {
                func_80075368(arg0, 0x17, 1, (s32)func_800783C0);
                *(Sub8004DE88 *)&arg0->unkCC = D_80039C78;
            }
            arg0->unk64.unkE = 0x200;
            break;
        }
        break;
    case 0x61:
        if (arg0->unk64.unk0 == 0x24) {
            if (func_8004EE14(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
                func_800752F8(arg0, 0, 1, (s32)func_80078344);
            } else {
                func_80075368(arg0, 0x24, 1, (s32)func_800783C0);
            }
            break;
        }
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        func_80075368(arg0, 0x24, 1, (s32)func_800783C0);
        func_8004EC58(&arg0->unk64, 1, (s32)&D_80039D18->unk4C->unk8);
        *(Sub8004DE88 *)&arg0->unkCC = D_80039C78;
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            func_800771CC(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
        }
        break;
    case 0x30:
        func_800760AC(arg0, 0x30, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x31:
        func_800760AC(arg0, 0x34, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x32:
        func_800760AC(arg0, 0x35, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x35:
        func_800760AC(arg0, 0x31, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x37:
        func_800760AC(arg0, 0x37, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x33:
        func_800760AC(arg0, 0x32, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x34:
        func_800760AC(arg0, 0x33, 1, 0x200, &arg0->unkCC, func_80079C94);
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
            func_800760AC(arg0, 0x31, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 1:
            func_800760AC(arg0, 0x37, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 2:
            func_800760AC(arg0, 0x33, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 3:
            func_800760AC(arg0, 0x35, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 4:
            func_800760AC(arg0, 0x30, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 5:
            func_800760AC(arg0, 0x34, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 6:
            func_800760AC(arg0, 0x32, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 7:
            func_800760AC(arg0, 0x36, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        }
        break;
    case 0x36:
        func_800760AC(arg0, 0x36, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    stop:
        func_800752F8(arg0, 0, 1, (s32)func_80078344);
        func_80078B0C(arg0);
        arg0->unk64.unkE = 0x200;
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EE14(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
            func_8007A590();
        }
        func_80072B20(1);
        if (arg0->unk64.unk0 != 0x38 || arg0->unk64.unkA < 7) {
            func_80075460(arg0, 0x38, 1, 0, 0, 0, (s32)func_80079144);
        } else {
            if (arg0->unk64.unkA == 7) {
                func_80014728(arg0->unk10.unk2, (Sub8004DE88 *)&arg0->unkCC);
            }
            func_80078D08(arg0, 0x38, func_80079144);
        }
        func_80072B20(0);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EE14(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
            func_8007A590();
        }
        func_80076338(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_800797D0);
        break;
    case 0x22:
        if (arg0->unk64.unk0 != 0x2D && arg0->unk64.unk0 != 0x2E) {
            *(Sub8004DE88 *)&arg0->unkCC = D_80039C78;
        }
        func_80075EF0(arg0, D_80039D18->unk1A, 1, &arg0->unkCC, func_800789D8);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EE14(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80075EF0(arg0, D_80039D18->unk1A, -1, &arg0->unkCC, func_800789D8);
            break;
        }
        func_80075EF0(arg0, D_80039D18->unk1A, 1, &arg0->unkCC, func_800789D8);
        arg0->unk64.unkC = -1;
        arg0->unk64.unk6 = arg0->unk28;
        arg0->unk64.unk8 = arg0->unk2A;
        break;
    case 0x80:
        func_8007668C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, func_8007A3C8);
        break;
    case 0x81:
        func_80076638(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_8007A09C);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

s32 func_8007F414(Obj800732FC *arg0, s32 arg1, ...) {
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
                set_5:
                    D_80039D18->unk12 = 5;
                    return 0;
                } else if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A4)) == (D_80039D18->unk290 | D_80039D18->unk2A4)) {
                    arg0->unk41 = 0x32;
                    goto set_5;
                } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A0)) == (D_80039D18->unk292 | D_80039D18->unk2A0)) {
                    arg0->unk41 = 0x36;
                    goto set_5;
                } else if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A4)) == (D_80039D18->unk292 | D_80039D18->unk2A4)) {
                    arg0->unk41 = 0x37;
                    goto set_5;
                } else if (D_80039D18->unk8 & D_80039D18->unk290) {
                    arg0->unk41 = 0x30;
                    goto set_5;
                } else if (D_80039D18->unk8 & D_80039D18->unk292) {
                    arg0->unk41 = 0x35;
                    goto set_5;
                } else if (D_80039D18->unk8 & D_80039D18->unk2A0) {
                    arg0->unk41 = 0x33;
                    goto set_5;
                } else if (D_80039D18->unk8 & D_80039D18->unk2A4) {
                    arg0->unk41 = 0x34;
                    goto set_5;
                }
                if (D_80039D18->unk12 == 0) {
                    D_80039D18->unk20 |= 2;
                    arg0->unk41 = 0x38;
                    return 0;
                }
                D_80039D18->unk12--;
            } else {
                D_80039D18->unk12 = -6;
            }
        } else {
            if ((D_80039D18->unk8 & D_80039D18->unk29A) && !(D_80039D18->unk20 & 1)) {
                arg0->unkCC.unk2 = -D_80039D18->unk20A / 4;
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
            arg0->unk41 = 10;
        } else {
            if (arg0->unk3C != 0x60 && !(D_80039D18->unk20 & 2)) {
                if (D_80039D18->unk8 & D_80039D18->unk29A) {
                    arg0->unk41 = 0x40;
                    return 0;
                }
            }
            D_80039D18->unk12 = 0;
            arg0->unk41 = 0;
            return 0;
        }
    }
    return 0;
}

void func_8007F938(void) {
    func_8007CB90();
}

void func_8007F958(Obj800732FC *arg0) {
    arg0->unk50 = func_8007DB6C;
    arg0->unk54 = func_8007F414;
    arg0->unk5C = func_8007C740;
    arg0->unk58 = func_8007F938;
    if (arg0->unk54 != NULL) {
        ((void (*)(Obj800732FC *, s32))arg0->unk54)(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_8007F9D8(Obj800732FC *arg0) {
    Sub8004DE88 sp20;
    s32 speed;
    u8 *ptr;

    func_80078258(arg0, D_80039D18->unk214, D_80039D18->unk216);
    switch (arg0->unk3C) {
    case 1:
        func_80014728(arg0->unk10.unk2, &sp20);
    accel:
        arg0->unkCC.unk0 += (sp20.unk0 * D_80039D18->unk210) >> 12;
        arg0->unkCC.unk4 += (sp20.unk4 * D_80039D18->unk210) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > D_80039D18->unk212) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * D_80039D18->unk212) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * D_80039D18->unk212) / speed;
        }
        break;
    case 2:
        func_80014728(arg0->unk10.unk2 + 0x200, &sp20);
        goto accel;
    case 3:
        func_80014728(arg0->unk10.unk2 - 0x200, &sp20);
        goto accel;
    case 6:
        func_80014728(arg0->unk10.unk2 + 0x800, &sp20);
        goto accel;
    case 7:
        func_80014728(arg0->unk10.unk2 + 0x600, &sp20);
        goto accel;
    case 8:
        func_80014728(arg0->unk10.unk2 + 0xA00, &sp20);
        goto accel;
    case 4:
        func_80014728(arg0->unk10.unk2 + 0x400, &sp20);
        goto accel;
    case 5:
        func_80014728(arg0->unk10.unk2 - 0x400, &sp20);
        goto accel;
    default:
        speed = func_800143B8(&arg0->unkCC, D_80039D18->unk210, D_80039D18->unk212, &arg0->unkCC);
        break;
    }
    arg0->unk10E = func_80013390(arg0->unk10E, speed, 0x200);
    if (speed != 0 && arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        if (D_80039D18->unk2AF != 0) {
            ptr = &D_80039D18->unk2B0 + (D_8019D83C % D_80039D18->unk2AF) * 2;
            func_80076FA0(arg0, ptr[0], ptr[1], 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, D_8019D838 + 0x1F00);
        }
    }
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007FCCC(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    s32 ret;

    func_800752C8((Obj8007618C_fdat202 *)arg0, 0xB0, (s32)func_8007F9D8);
    if (arg1 != -1) {
        func_8004EBA8(&arg0->unk64, arg1, arg2, arg3);
    } else {
        arg0->unk64.unkC = arg2;
    }
    sp18.unk0 = arg4->unk0 >> 6;
    sp18.unk4 = arg4->unk4 >> 6;
    sp18.unk2 = SquareRoot0(sp18.unk0 * sp18.unk0 + sp18.unk4 * sp18.unk4) >> 1;
    ret = func_8004E288(&sp18, &sp28, arg0->unk28 - (arg0->unk28 >> 2), arg0->unk2A - (arg0->unk2A >> 2), arg0->unk64.unk4);
    sp18 = sp28;
    sp38.unk0 = arg0->unk8.unk0 + sp28.unk0;
    sp38.unk2 = arg0->unk8.unk2 + sp28.unk2;
    sp38.unk4 = arg0->unk8.unk4 + sp28.unk4;
    if (func_8007352C(arg0, &sp38, &sp18, 0) != NULL) {
        if (sp18.unk2 <= 0) {
            sp28.unk2 = 0;
        }
        sp18 = sp28;
    }
    if (func_800736CC(arg0, &arg0->unk8, &sp30, &sp28) != 0) {
        if (((sp18.unk0 - sp28.unk0 >= 0) ? (sp18.unk0 - sp28.unk0) : (sp28.unk0 - sp18.unk0)) >= 7) {
            arg4->unk0 = (sp28.unk0 << 6) / ret;
        }
        if (((sp18.unk4 - sp28.unk4 >= 0) ? (sp18.unk4 - sp28.unk4) : (sp28.unk4 - sp18.unk4)) >= 7) {
            arg4->unk4 = (sp28.unk4 << 6) / ret;
        }
        arg4->unk2 = (sp28.unk2 << 6) / ret;
    }
    func_8004E214((Sub8007618C_fdat202 *)&arg0->unk64, ret, (s16 *)&sp28);
}

s32 func_8007FF5C(Obj800732FC *arg0) {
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
            func_8007FCCC(arg0, 0, 0, 0x100, &arg0->unkCC);
            return 0;
        }
        break;
    case 21:
        func_8004EBA8(&arg0->unk64, 0, 1, 0x200);
        arg0->unk64.unk2 = 4;
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 = 0;
        return 1;
    }
    return 1;
}

void func_8008001C(Obj800732FC *arg0, s32 arg1) {
    Sub8004DE88 pos;
    s32 state;
    s32 ret;

    state = arg1;
    if (arg0->unk36 & 0x10) {
        state = arg0->unk3C;
    }
    if (arg0->unk64.unk0 == 0x16) {
        if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
            func_8004E0A4((Obj8004DE88 *)&arg0->unk64, &arg0->unkCC);
            arg0->unkCC.unk0 <<= 6;
            arg0->unkCC.unk2 <<= 6;
            arg0->unkCC.unk4 <<= 6;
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
            if (arg0->unk3D != 0xB0 || (arg0->unkCC.unk0 == 0 && arg0->unkCC.unk4 == 0)) {
                D_8019D840 = 1;
            }
            ret = func_80073CD0(arg0, &pos);
            D_8019D840 = 0;
            if (ret != 0) {
                goto dispatch;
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
        D_80039D18->unk20 &= ~2;
        switch (arg0->unk64.unk0) {
        case 0:
            break;
        case 2:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x1A);
            return;
        case 4:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x20);
            return;
        case 6:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x21);
            return;
        case 15:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x1B);
            return;
        case 17:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x22);
            return;
        case 19:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x23);
            return;
        case 9:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x1C);
            return;
        case 12:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x1D);
            return;
        case 21:
            arg0->unkCC = D_80039C78;
            if (arg0->unk3D == 2) {
                func_80076338(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007A09C);
                arg0->unk41 = arg0->unk3C = 0x49;
            } else {
                func_80076338(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007A09C);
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
            func_8007FCCC(arg0, 2, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 2, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 4, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 4, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 6, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 6, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 9, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 9, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 0:
        switch (arg0->unk64.unk0) {
        default:
            if (!func_8007FF5C(arg0)) {
                break;
            }
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 0, 0, 0x100, &arg0->unkCC);
            break;
        }
        break;
    case 9:
        if (arg0->unk3D != 3) {
            if (arg0->unk64.unk0 == 0x15) {
                func_800752C8((Obj8007618C_fdat202 *)arg0, 2, (s32)func_8007888C);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (!func_8007FF5C(arg0)) {
                break;
            }
        }
        func_800753D8(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007888C);
        break;
    case 10:
        if (arg0->unk3D != 2) {
            if (arg0->unk64.unk0 == 0x15) {
                func_800752C8((Obj8007618C_fdat202 *)arg0, 3, (s32)func_800789A4);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (!func_8007FF5C(arg0)) {
                break;
            }
        }
        func_800753D8(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_800789A4);
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (D_80039D18->unk27A == 1) {
                arg0->unkCC.unk2 = 0;
            } else {
                if (!func_8007FF5C(arg0)) {
                    break;
                }
                if (arg0->unk64.unk0 == 0x38) {
                    func_80075804(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_8007843C);
                    arg0->unk64.unkE = 0x400;
                } else {
                    func_80075804(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_8007843C);
                }
                break;
            }
        }
    turn:
        func_80076338(arg0, 0x19, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x41:
        func_80076338(arg0, 0x1A, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x42:
        func_80076338(arg0, 0x20, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x43:
        func_80076338(arg0, 0x21, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x44:
        func_80076338(arg0, 0x1B, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x45:
        func_80076338(arg0, 0x22, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x46:
        func_80076338(arg0, 0x23, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x47:
        func_80076338(arg0, 0x1C, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x48:
        func_80076338(arg0, 0x1D, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x49:
        func_80076338(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x4A:
        func_80076338(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x4B:
        func_80076338(arg0, 0x18, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x60:
        func_80078B0C(arg0);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004D04C(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (arg0->unk64.unk0) {
        case 0x18:
        case 0x19:
            func_8007FCCC(arg0, 0, 0, 0x100, &arg0->unkCC);
            state = 0;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1A:
            func_8007FCCC(arg0, 2, 0, 0x100, &arg0->unkCC);
            state = 1;
            arg0->unk36 &= ~0x10;
            break;
        case 0x20:
            func_8007FCCC(arg0, 4, 0, 0x100, &arg0->unkCC);
            state = 2;
            arg0->unk36 &= ~0x10;
            break;
        case 0x21:
            func_8007FCCC(arg0, 6, 0, 0x100, &arg0->unkCC);
            state = 3;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1B:
            func_8007FCCC(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            state = 6;
            arg0->unk36 &= ~0x10;
            break;
        case 0x22:
            func_8007FCCC(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            state = 7;
            arg0->unk36 &= ~0x10;
            break;
        case 0x23:
            func_8007FCCC(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            state = 8;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1C:
            func_8007FCCC(arg0, 9, 0, 0x100, &arg0->unkCC);
            state = 4;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1D:
            func_8007FCCC(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            state = 5;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1E:
            func_800753D8(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007888C);
            state = 9;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1F:
            func_800753D8(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_800789A4);
            state = 0xA;
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004EE14(&arg0->unk64)) {
                    arg0->unk36 &= ~0x10;
                    func_8007FCCC(arg0, 0, 0, 0x100, &arg0->unkCC);
                } else {
                    func_80075368(arg0, 0x17, 1, (s32)func_800783C0);
                }
            } else {
                func_80075368(arg0, 0x17, 1, (s32)func_800783C0);
                arg0->unkCC = D_80039C78;
            }
            arg0->unk64.unkE = 0x200;
            break;
        }
        break;
    case 0x61:
        func_80078B0C(arg0);
        if (arg0->unk64.unk0 == 0x24) {
            if (func_8004EE14(&arg0->unk64)) {
                state = 0;
                arg0->unk36 &= ~0x10;
                func_8007FCCC(arg0, 0, 0, 0x200, &arg0->unkCC);
            } else {
                func_80075368(arg0, 0x24, 1, (s32)func_800783C0);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        func_80075368(arg0, 0x24, 1, (s32)func_800783C0);
        arg0->unk64.unkE = 0x200;
        func_8004EC58(&arg0->unk64, 1, (s32)&D_80039D18->unk4C->unk8);
        arg0->unkCC = D_80039C78;
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            func_800771CC((Obj800771CC *)arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EE14(&arg0->unk64)) {
            arg0->unk36 &= ~0x10;
            func_8007A590();
        }
        func_80075460(arg0, 0x38, 1, 0, 0, 0, (s32)func_80079144);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EE14(&arg0->unk64)) {
            arg0->unk36 &= ~0x10;
            func_8007A590();
        }
        func_80076338(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_800797D0);
        break;
    case 0x80:
        func_8007668C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, func_8007A3C8);
        break;
    case 0x81:
        func_80076638(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_8007A09C);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

s32 func_80080FE4(Obj800732FC *arg0, s32 arg1, ...) {
    if (arg1 == 4) {
        if (D_80039D18->unk27A == 1) {
            arg0->unk3C = 0x60;
        }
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
            return 0;
        }
        if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A4)) == (D_80039D18->unk290 | D_80039D18->unk2A4)) {
            arg0->unk41 = 0x43;
            return 0;
        }
        if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A0)) == (D_80039D18->unk292 | D_80039D18->unk2A0)) {
            arg0->unk41 = 0x45;
            return 0;
        }
        if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A4)) == (D_80039D18->unk292 | D_80039D18->unk2A4)) {
            arg0->unk41 = 0x46;
            return 0;
        }
        if (D_80039D18->unk8 & D_80039D18->unk290) {
            arg0->unk41 = 0x41;
            return 0;
        }
        if (D_80039D18->unk8 & D_80039D18->unk292) {
            arg0->unk41 = 0x44;
            return 0;
        }
        if (D_80039D18->unk8 & D_80039D18->unk2A0) {
            arg0->unk41 = 0x47;
            return 0;
        }
        if (D_80039D18->unk8 & D_80039D18->unk2A4) {
            arg0->unk41 = 0x48;
            return 0;
        }
        if (D_80039D18->unk8 & D_80039D18->unk294) {
            arg0->unk41 = 0x49;
            return 0;
        }
        if (D_80039D18->unk8 & D_80039D18->unk296) {
            arg0->unk41 = 0x4A;
            return 0;
        }
        if (D_80039D18->unk8 & D_80039D18->unk29A) {
            arg0->unk41 = 0x40;
            return 0;
        }
        arg0->unk41 = 0x4B;
        return 0;
    }
    if (arg0->unk3C != 0x60 && !(D_80039D18->unk20 & 2) &&
        (!(D_80039D18->unk20 & 1) || D_80039D18->unk27A != 1)) {
        if (D_80039D18->unk8 & D_80039D18->unk29A) {
            arg0->unk41 = 0x40;
            return 0;
        }
    }
    if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A0)) == (D_80039D18->unk290 | D_80039D18->unk2A0)) {
        arg0->unk41 = 2;
        return 0;
    }
    if ((D_80039D18->unk8 & (D_80039D18->unk290 | D_80039D18->unk2A4)) == (D_80039D18->unk290 | D_80039D18->unk2A4)) {
        arg0->unk41 = 3;
        return 0;
    }
    if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A0)) == (D_80039D18->unk292 | D_80039D18->unk2A0)) {
        arg0->unk41 = 7;
        return 0;
    }
    if ((D_80039D18->unk8 & (D_80039D18->unk292 | D_80039D18->unk2A4)) == (D_80039D18->unk292 | D_80039D18->unk2A4)) {
        arg0->unk41 = 8;
        return 0;
    }
    if (D_80039D18->unk8 & D_80039D18->unk290) {
        arg0->unk41 = 1;
        return 0;
    }
    if (D_80039D18->unk8 & D_80039D18->unk292) {
        arg0->unk41 = 6;
        return 0;
    }
    if (D_80039D18->unk8 & D_80039D18->unk2A0) {
        arg0->unk41 = 4;
        return 0;
    }
    if (D_80039D18->unk8 & D_80039D18->unk2A4) {
        arg0->unk41 = 5;
        return 0;
    }
    if (D_80039D18->unk8 & D_80039D18->unk294) {
        arg0->unk41 = 9;
        return 0;
    }
    if (D_80039D18->unk8 & D_80039D18->unk296) {
        arg0->unk41 = 10;
        return 0;
    }
    D_80039D18->unk12 = 0;
    arg0->unk41 = 0;
    return 0;
}

s32 func_800812B0(Obj800732FC *arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 vec;
    Sub8004DE88 seg[2];
    Elem80071148 *hit;

    func_800138F0(arg1, &vec, arg0->unk10.unk2);
    seg[0].unk0 = seg[1].unk0 = arg0->unk8.unk0 + vec.unk0;
    seg[0].unk4 = seg[1].unk4 = arg0->unk8.unk4 + vec.unk4;
    seg[0].unk2 = arg0->unk8.unk2 - (arg0->unk2A >> 1);
    seg[1].unk2 = arg0->unk8.unk2 + 0xC8;
    hit = func_80071148((s32)seg, arg0->unk3A);
    if (hit != NULL) {
        return hit->unkE;
    }
    return 0x7FFF;
}

void func_80081358(Obj800732FC *arg0) {
    Sub8004DE88 norm;
    Sub8004DE88 tri[3];
    Elem80054008 *elem;
    s32 max_val;
    s32 max_idx;
    s32 min_val;
    s16 sum;

    func_8007CB90();
    func_8004CE38(
        D_80039D18->unk4C->unk1,
        D_8019D838 + 0x1300,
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
    if (arg0->unk60 == 0) {
        return;
    }
    elem = &((Obj800558A8 *)arg0->unk60)->unk20[D_80039D18->unk2AE];
    D_8008A958.unk2 = func_800812B0(arg0, &D_8008A958);
    D_8008A960.unk2 = func_800812B0(arg0, &D_8008A960);
    D_8008A968.unk2 = func_800812B0(arg0, &D_8008A968);
    D_8008A970.unk2 = func_800812B0(arg0, &D_8008A970);
    if (D_8008A958.unk2 > D_8008A960.unk2) {
        max_val = D_8008A958.unk2;
        max_idx = 0;
    } else {
        max_val = D_8008A960.unk2;
        max_idx = 1;
    }
    if (max_val < D_8008A968.unk2) {
        max_val = D_8008A968.unk2;
        max_idx = 2;
    }
    if (max_val < D_8008A970.unk2) {
        max_idx = 3;
    }
    if (max_val == 0x7FFF) {
        norm.unk0 = norm.unk4 = 0;
        norm.unk2 = arg0->unk10A;
    } else {
        switch (max_idx) {
            case 0:
                tri[0] = D_8008A960;
                tri[1] = D_8008A968;
                tri[2] = D_8008A970;
                break;
            case 1:
                tri[0] = D_8008A958;
                tri[1] = D_8008A968;
                tri[2] = D_8008A970;
                break;
            case 2:
                tri[0] = D_8008A958;
                tri[1] = D_8008A970;
                tri[2] = D_8008A960;
                break;
            case 3:
                tri[0] = D_8008A958;
                tri[1] = D_8008A968;
                tri[2] = D_8008A960;
                break;
        }
        if (tri[0].unk2 < tri[1].unk2) {
            min_val = tri[0].unk2;
        } else {
            min_val = tri[1].unk2;
        }
        if (tri[2].unk2 < min_val) {
            min_val = tri[2].unk2;
        }
        tri[0].unk2 -= min_val;
        if (tri[0].unk2 > 0x78) {
            tri[0].unk2 = 0x78;
        }
        tri[1].unk2 -= min_val;
        if (tri[1].unk2 > 0x78) {
            tri[1].unk2 = 0x78;
        }
        tri[2].unk2 -= min_val;
        if (tri[2].unk2 > 0x78) {
            tri[2].unk2 = 0x78;
        }
        func_8001467C(&tri[0], &tri[1], &tri[2], &norm);
        norm.unk2 = -norm.unk2;
        sum = abs(norm.unk0) + abs(norm.unk4);
        if (norm.unk2 < sum) {
            norm.unk2 = sum;
        }
    }
    arg0->unk108 = func_80013390(arg0->unk108, norm.unk0, 0x20);
    arg0->unk10A = func_80013390(arg0->unk10A, norm.unk2, 0x20);
    arg0->unk10C = func_80013390(arg0->unk10C, norm.unk4, 0x20);
    func_80013CC0(&arg0->unk108, elem->unk14);
    elem->unk26 = 0x3A;
}

void func_8008182C(Obj800732FC *arg0) {
    arg0->unk50 = func_8008001C;
    arg0->unk54 = func_80080FE4;
    arg0->unk5C = func_8007C740;
    arg0->unk58 = func_80081358;
    arg0->unk108 = arg0->unk10C = 0;
    arg0->unk10A = 0x1F4;
    arg0->unk10E = 0;
    if (arg0->unk54 != NULL) {
        ((void (*)(Obj800732FC *, s32))arg0->unk54)(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_800818C0(void) {
    D_80194738.unk0 = 0xFF;
    D_80194738.unk8 = 0;
    D_80194738.unk18 = 0;
    D_80194738.unk2C = D_80039C78;
}

void func_80081914(u16 arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7) {
    D_80194742 = arg0;
    D_80194744 = arg1;
    D_80194748 = arg2;
    D_8019474C = arg3;
    D_80194746 = arg4;
    D_80194739 = arg5;
    D_8019473A = arg6;
    D_8019473C = arg7;
}

void func_8008196C(void) {
    Sub8004DE88 v;
    Obj8008196C *p;

    p = D_80039D18->unk80;
    if ((D_80039D18->unk254 & 0x20000) && D_80039D18->unk24 != 0) {
        if (p != NULL && p->unk0 != 0) {
            v.unk0 = p->unk18 - (p->unk18 >> 2);
            v.unk2 = p->unk1A - (p->unk1A >> 2);
            D_80194764[0] = func_800132CC(D_80194764[0], v.unk0, 0x40);
            D_80194766 = func_800132CC(D_80194766, v.unk2, 0x40);
            return;
        }
        v = D_80039C78;
    } else if (p != NULL && p->unk0 != 0 && (p->unk16 & 2)) {
        v.unk0 = p->unk18 >> 1;
        v.unk2 = p->unk1A >> 1;
    } else {
        v = D_80039C78;
    }
    D_80194764[0] = func_800132CC(D_80194764[0], v.unk0, 0x14);
    D_80194766 = func_800132CC(D_80194766, v.unk2, 0x14);
}

void func_80081AE0(Sub8004F1D4 *arg0, Sub8004DE88 *arg1, Sub8006D560 *arg2, Sub8004DE88 *arg3) {
    Sub8004DE88 sp10;
    Sub8004DE88 sp18;

    arg2->unk0 = arg0->unk0;
    arg2->unk4 = arg0->unk2;
    arg2->unk8 = arg0->unk4;
    if (!(D_8019B48C.unk0 & 0x2000)) {
        func_8008196C();
    }
    sp18.unk0 = arg1->unk0 + D_80194738.unk2C.unk0;
    sp18.unk2 = arg1->unk2 + D_80194738.unk2C.unk2 - 0x800;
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
    sp10.unk0 = (sp10.unk0 * D_80194738.unkA) >> 12;
    sp10.unk2 = (sp10.unk2 * D_80194738.unkA) >> 12;
    sp10.unk4 = (sp10.unk4 * D_80194738.unkA) >> 12;
    arg2->unkC = arg2->unk0 + (sp10.unk0 >> 1);
    arg2->unk14 = arg2->unk8 + (sp10.unk4 >> 1);
    arg2->unk10 = arg2->unk4 + (sp10.unk2 >> 1) - D_80194738.unkC;
    *arg3 = sp10;
}

void func_80081C9C(Res8004BF94 *arg0) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8006D560 sp38;
    Obj8006D0DC sp50;
    Sub8004DE88 sp60;
    Sub8004DE88 sp68;
    Sub8004DE88 *dst;
    s32 i;

    sp18.unk0 = D_80039D18->unk394->unk8.unk0;
    sp18.unk4 = D_80039D18->unk394->unk8.unk4;
    sp18.unk2 = D_80039D18->unk394->unk8.unk2 - D_80039D18->unk394->unk64.unk8 + (D_80039D18->unk394->unk64.unk8 >> 3);
    func_800557B4((Obj800558A8 *)D_80039D18->unk394->unk60);
    if (D_80039D18->unk254 & 0x10000) {
        func_8005581C((Obj80055E20 *)D_80039D18->unk394->unk60, (u8 *)D_80194738.unk4);
        func_800732FC(D_80039D18->unk394, (s32)&sp28, D_80194738.unk1, D_80194738.unk2, 1, 0);
        func_8008196C();
        sp68.unk0 = D_80039D18->unk220 + D_80194738.unk2C.unk0;
        sp68.unk2 = D_80039D18->unk394->unk10.unk2 + D_80194738.unk2C.unk2 - 0x800;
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
        D_80194738.unk0 = 1;
        sp20.unk0 = sp28.unk0 - (sp20.unk0 >> 4);
        sp20.unk2 = sp28.unk2 - (sp20.unk2 >> 4);
        sp20.unk4 = sp28.unk4 - (sp20.unk4 >> 4);
    } else {
        sp30.unk0 = D_80039D18->unk220;
        sp30.unk2 = D_80039D18->unk394->unk10.unk2;
        func_80081AE0((Sub8004F1D4 *)&sp18, &sp30, &sp38, &sp20);
        if (func_8006F95C(&sp38, (Sub8004F1D4 *)&sp60, 7) != NULL) {
            sp38.unkC = sp60.unk0;
            sp38.unk10 = sp60.unk2;
            sp38.unk14 = sp60.unk4;
        }
        sp20.unk0 = sp18.unk0 - (sp20.unk0 >> 3);
        sp20.unk2 = sp18.unk2 - (sp20.unk2 >> 3);
        sp20.unk4 = sp18.unk4 - (sp20.unk4 >> 3);
        for (i = 6; i != 0; i--) {
            sp50.unk0 = sp38.unkC - 0x3C;
            sp50.unk2 = sp38.unk10 - 0x64;
            sp50.unk4 = sp38.unk14 - 0x3C;
            sp50.unk8 = sp38.unkC + 0x3C;
            sp50.unkA = sp38.unk10 + 0x64;
            sp50.unkC = sp38.unk14 + 0x3C;
            if (func_800702B4(&sp50, 0, &sp60, 0, 7) == NULL) {
                break;
            }
            sp38.unkC += sp60.unk0 >> 2;
            sp38.unk10 += sp60.unk2 >> 2;
            sp38.unk14 += sp60.unk4 >> 2;
        }
        sp28.unk0 = sp38.unkC;
        sp28.unk2 = sp38.unk10;
        sp28.unk4 = sp38.unk14;
        if (D_80194738.unk8 & 1) {
            sp28.unk0 = D_80194738.unk1C.unk0;
            sp28.unk2 = D_80194738.unk1C.unk2;
            sp28.unk4 = D_80194738.unk1C.unk4;
            if (D_80194738.unk0 != 0) {
            reset_flag:
                D_80194738.unk0 = 0;
                goto loop2;
            }
        } else {
            if (D_80194738.unk0 != 0) {
                goto reset_flag;
            }
            sp28.unk0 = D_80194738.unk1C.unk0 + ((sp28.unk0 - D_80194738.unk1C.unk0) >> D_80194738.unkE);
            sp28.unk2 = D_80194738.unk1C.unk2 + ((sp28.unk2 - D_80194738.unk1C.unk2) >> D_80194738.unkE);
            sp28.unk4 = D_80194738.unk1C.unk4 + ((sp28.unk4 - D_80194738.unk1C.unk4) >> D_80194738.unkE);
        }
        sp20.unk0 = D_80194738.unk24.unk0 + ((sp20.unk0 - D_80194738.unk24.unk0) >> 1);
        sp20.unk2 = D_80194738.unk24.unk2 + ((sp20.unk2 - D_80194738.unk24.unk2) >> 1);
        sp20.unk4 = D_80194738.unk24.unk4 + ((sp20.unk4 - D_80194738.unk24.unk4) >> 1);
    loop2:
        for (i = 6; i != 0; i--) {
            sp50.unk0 = sp28.unk0 - 0x3C;
            sp50.unk2 = sp28.unk2 - 0x3C;
            sp50.unk4 = sp28.unk4 - 0x3C;
            sp50.unk8 = sp28.unk0 + 0x3C;
            sp50.unkA = sp28.unk2 + 0x3C;
            sp50.unkC = sp28.unk4 + 0x3C;
            if (func_800702B4(&sp50, 0, &sp60, 0, 7) == NULL) {
                break;
            }
            sp28.unk0 += sp60.unk0 >> 2;
            sp28.unk2 += sp60.unk2 >> 2;
            sp28.unk4 += sp60.unk4 >> 2;
        }
    }
    dst = (Sub8004DE88 *)arg0;
    dst[0].unk0 = D_80194738.unk1C.unk0 = sp28.unk0;
    dst[0].unk2 = D_80194738.unk1C.unk2 = sp28.unk2;
    dst[0].unk4 = D_80194738.unk1C.unk4 = sp28.unk4;
    dst[1].unk0 = D_80194738.unk24.unk0 = sp20.unk0;
    dst[1].unk2 = D_80194738.unk24.unk2 = sp20.unk2;
    dst[1].unk4 = D_80194738.unk24.unk4 = sp20.unk4;
    D_80194738.unk34++;
}

void func_8008223C(void) {
    Elem8008223C *p;
    s32 i;

    p = D_801A60C4;
    D_8008AC3A = D_8008C3BC[D_8019B480];
    for (i = 0x100; i != 0; i--) {
        p->unk6 = -1;
        p++;
    }
}

void func_80082284(s32 arg0, s32 arg1, u8 *arg2, s16 *arg3, Obj8006C9D4 *arg4) {
    if ((s32 *)arg1 >= D_8019B550 && (s32 *)arg1 <= &D_8019B550[0x5C]) {
        if ((Obj800732FC *)arg1 != D_80039D30->unk394 &&
            (arg0 & 0x7FFFFFFF) == ((s32)D_80039D30->unk394 & 0x7FFFFFFF)) {
            D_80039D30->unk24E = 0x28;
        }
        func_8007408C((Obj800732FC *)arg1, (Sub80073FAC *)arg2, (s32)arg3, (s32)arg4);
    } else if ((Elem80072A30 *)arg1 >= D_80194A70 && (Elem80072A30 *)arg1 <= &D_80194A70[0x1FF]) {
        if (((Elem80072A30 *)arg1)->unk14 != NULL && ((Elem80072A30 *)arg1)->unk14->unk4 != NULL) {
            ((Elem80072A30 *)arg1)->unk14->unk4((Elem80072A30 *)arg1, arg2, arg3, arg4, ((Sub80073FAC *)arg2)->unk2);
        }
    } else if ((Elem8006DC20 *)arg1 >= D_801C40F0 && (Elem8006DC20 *)arg1 <= &D_801C40F0[D_801DC0F4 - 1]) {
        if (((Elem8006DC20 *)arg1)->unk2C != NULL && ((Elem8006DC20 *)arg1)->unk2C->unk4 != NULL) {
            ((Elem8006DC20 *)arg1)->unk2C->unk4((Elem8006DC20 *)arg1, 0x8000, 0, arg2, arg3, arg4);
        }
    }
}

s32 func_800823E4(Obj8008422C *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 arg7) {
    Sub8004DE88 pos;
    Sub8004DE88 vel;
    Sub80073FAC dmg;
    s32 distSq;
    void *hit;
    s32 bit;
    s32 scale;
    u32 val;

    hit = func_8006CD98(arg0->unk8, arg0, arg1, arg2, &distSq);
    dmg.unk0 = ((Sub80073FAC *)arg4)->unk0;
    while (hit != NULL) {
        if ((Obj800732FC *)hit >= (Obj800732FC *)D_8019B550 &&
            (Obj800732FC *)hit <= &((Obj800732FC *)D_8019B550)[1]) {
            bit = 1 << ((Obj800732FC *)hit - (Obj800732FC *)D_8019B550);
            if (arg7 & bit) {
                goto next;
            }
            arg7 |= bit;
        }
        func_80073008(hit, &pos);
        vel.unk0 = pos.unk0 - arg0->unk0.unk0;
        vel.unk2 = pos.unk2 - arg0->unk0.unk2;
        vel.unk4 = pos.unk4 - arg0->unk0.unk4;
        scale = 0x1000 - ((SquareRoot0(distSq) << 12) / arg3);
        dmg.unk2 = (((Sub80073FAC *)arg4)->unk2 * scale) >> 12;
        dmg.unk4 = (((Sub80073FAC *)arg4)->unk4 * scale) >> 12;
        val = *(u32 *)arg6;
        func_800860A4((s32)hit, (Obj8006C9D4 *)&pos, val & 0x3FF, (val >> 10) & 0xFF, (val >> 18) & 0x1F, 1);
        func_80082284(arg0->unk8, (s32)hit, (u8 *)&dmg, (s16 *)&vel, (Obj8006C9D4 *)&pos);
        func_80085500(0, (Sub8004F1D4 *)&pos, (u32 *)arg5);
    next:
        hit = func_8006CAC8(&distSq);
    }
    return arg7;
}

void func_800825D4(Obj800825D4 *arg0) {
    u8 tick;

    tick = arg0->unk21;
    if (tick % arg0->unk1E == 0) {
        func_80086444(arg0->unk8, arg0, &arg0->unk18, arg0->unk1F, tick == arg0->unk20);
    }
    arg0->unk21++;
}

void func_80082648(Obj800825D4 *arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0->unk6 = 1;
    arg0->unk18 = *arg1;
    arg0->unk1F = arg3;
    arg0->unk21 = 0;
    arg0->unk14 = func_800825D4;
    arg0->unk1E = arg4;
    arg0->unk20 = arg5;
    arg0->unk12 = (arg2 - 1) * arg4 + 1;
    func_800825D4(arg0);
}

void func_800826BC(Obj80084B44 *arg0) {
    Sub8004F1D4 diff;
    s32 ret;
    s32 r;

    if (arg0->unk20.unk6 < 0x100) {
        if (arg0->unk12 < 2) {
            if (arg0->unk28.unk6 != 0) {
                diff.unk0 = arg0->unk28.unk0 - arg0->unk0.unk0;
                diff.unk2 = arg0->unk28.unk2 - arg0->unk0.unk2;
                diff.unk4 = arg0->unk28.unk4 - arg0->unk0.unk4;
                ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&diff, (Obj8006C9D4 *)&arg0->unk28);
                if (ret != 0) {
                    goto hit_target;
                }
            explode:
                if (arg0->unk28.unk6 != 0) {
                    if (arg0->unk28.unk6 == 2) {
                        r = (arg0->unk30 >> 17) & 0x3FF;
                        func_80085948(0, (Sub8004F1D4 *)&arg0->unk28, 0x28, r, r << 2, r >> 4, r >> 2, -r >> 8, -r >> 3, r >> 2, 0x41, 0);
                    } else {
                        func_80085500(0, (Sub8004F1D4 *)&arg0->unk28, &arg0->unk30);
                    }
                    *(Sub8004DE88 *)&arg0->unk0 = arg0->unk28;
                    arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
                    func_800860A4(arg0->unk38, (Obj8006C9D4 *)&arg0->unk28,
                                  arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                    func_80082284(arg0->unk8, arg0->unk38, (u8 *)&arg0->unk18, &arg0->unk20.unk0, (Obj8006C9D4 *)&arg0->unk28);
                }
            }
            arg0->unk12 = arg0->unk1E - arg0->unk20.unk6;
            arg0->unk20.unk6 = arg0->unk12 + 0x100;
        } else {
            ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, (Obj8006C9D4 *)&arg0->unk28);
            if (ret != 0) {
            hit_target:
                func_800860A4(ret, (Obj8006C9D4 *)&arg0->unk28,
                              arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_80082284(arg0->unk8, ret, (u8 *)&arg0->unk18, &arg0->unk20.unk0, (Obj8006C9D4 *)&arg0->unk28);
                goto explode;
            }
            if (arg0->unk20.unk6 == 0) {
                arg0->unkB8.unk0 += arg0->unk20.unk0;
                arg0->unkB8.unk2 += arg0->unk20.unk2;
                arg0->unkB8.unk4 += arg0->unk20.unk4;
            } else {
                arg0->unk20.unk6--;
            }
            arg0->unk0.unk0 += arg0->unk20.unk0;
            arg0->unk0.unk2 += arg0->unk20.unk2;
            arg0->unk0.unk4 += arg0->unk20.unk4;
            arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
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

void func_800829E4(Obj800829E4 *arg0) {
    Sub8004F1D4 diff;
    s32 ret;
    s32 r;

    if (arg0->unk12 < 2) {
        if (arg0->unk2E != 0) {
            diff.unk0 = arg0->unk28.unk0 - arg0->unk0.unk0;
            diff.unk2 = arg0->unk28.unk2 - arg0->unk0.unk2;
            diff.unk4 = arg0->unk28.unk4 - arg0->unk0.unk4;
            ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&diff, (Obj8006C9D4 *)&arg0->unk28);
            if (ret != 0) {
                goto hit_target;
            }
        explode:
            if (arg0->unk2E != 0) {
                if (arg0->unk2E == 2) {
                    r = (arg0->unk30 >> 17) & 0x3FF;
                    func_80085948(0, &arg0->unk28, 0x28, r, r << 2, r >> 4, r >> 2, -r >> 8, -r >> 3, r >> 2, 0x41, 0);
                } else {
                    func_80085500(0, &arg0->unk28, &arg0->unk30);
                }
                func_800860A4(arg0->unk38, (Obj8006C9D4 *)&arg0->unk28,
                              arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_80082284(arg0->unk8, arg0->unk38, &arg0->unk18, &arg0->unk20.unk0, (Obj8006C9D4 *)&arg0->unk28);
            }
        }
        arg0->unk12 = 0;
        return;
    }

    ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, (Obj8006C9D4 *)&arg0->unk28);
    if (ret != 0) {
    hit_target:
        func_800860A4(ret, (Obj8006C9D4 *)&arg0->unk28,
                      arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
        func_80082284(arg0->unk8, ret, &arg0->unk18, &arg0->unk20.unk0, (Obj8006C9D4 *)&arg0->unk28);
        goto explode;
    }

    func_80085870(0, &arg0->unk0, arg0->unkB8, (s16)arg0->unkBA, (s16)arg0->unkBA >> 8, arg0->unk1E, (s16)arg0->unkBA >> 3);
    arg0->unk0.unk0 += arg0->unk20.unk0;
    arg0->unk0.unk2 += arg0->unk20.unk2;
    arg0->unk0.unk4 += arg0->unk20.unk4;
    arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
}

s32 func_80082C4C(Obj80083A58 *arg0, s32 arg1, s32 arg2, Sub8004F1D4 *arg3, Sub8004DE88 *arg4, Sub8004F1D4 *arg5) {
    Sub8004DE88 sp10;
    Sub8004DE88 sp18;
    Sub8004DE88 unused;
    Sub8006D560 seg;
    s32 len;
    s32 x;
    s32 y;
    s32 z;
    Elem8006E85C **hit;
    s32 ret;

    if (arg1 == 0) {
        sp18 = D_80039C78;
    } else {
        func_80014338(arg4, arg1, &sp18);
    }
    *arg4 = sp18;
    arg3->unk0 += sp18.unk0;
    arg3->unk2 += sp18.unk2;
    arg3->unk4 += sp18.unk4;
    len = func_80014988(arg3->unk0, arg3->unk2, arg3->unk4);
    if (arg2 < len) {
        x = (arg3->unk0 * arg2) / len;
        y = (arg3->unk2 * arg2) / len;
        z = (arg3->unk4 * arg2) / len;
        arg3->unk0 = x;
        arg3->unk2 = y;
        arg3->unk4 = z;
    }
    sp10 = arg0->unk0;
    arg0->unk0.unk0 += arg3->unk0;
    arg0->unk0.unk2 += arg3->unk2;
    arg0->unk0.unk4 += arg3->unk4;
    seg.unk0 = sp10.unk0;
    seg.unk4 = sp10.unk2;
    seg.unk8 = sp10.unk4;
    seg.unkC = arg0->unk0.unk0;
    seg.unk10 = arg0->unk0.unk2;
    seg.unk14 = arg0->unk0.unk4;
    hit = func_8006F95C(&seg, arg5, 6);
    if (hit != NULL) {
        return (s32)hit[1];
    }
    ret = func_8006C9D4(arg0->unk8, (s32)&sp10, (s32)arg3, (Obj8006C9D4 *)arg5);
    if (ret != 0) {
        return ret;
    }
    arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
    return 0;
}

void func_80082EA4(Obj80084F94 *arg0, Elem80084F94 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4) {
    Obj8008539C *obj;
    Obj8008539C *prev;
    Sub8004DE88 *rot;

    arg4->unk0 = -arg4->unk0;
    arg4->unk2 = -arg4->unk2;
    arg4->unk4 = -arg4->unk4;
    prev = (Obj8008539C *)arg0->unk30;
    if (prev == NULL) {
        rot = arg4;
    } else {
        rot = &prev->unk1C;
        *arg2 = prev->unk0;
        if ((Obj8008539C *)arg0 < prev) {
            arg2->unk0 += rot->unk0;
            arg2->unk2 += rot->unk2;
            arg2->unk4 += rot->unk4;
        }
    }
    obj = func_8008539C(0, (Sub8004F1D4 *)arg0, arg2, arg1->unk4, arg1->unk6, &arg1->unk18, &arg1->unk1C, arg4, rot,
                        arg0->unkE);
    arg0->unk30 = (s32)obj;
    obj->unk12 = arg1->unk18.unk0[3];
}

void func_80082FC0(Obj80084F94 *arg0) {
    Sub8004DE88 sp28;
    Sub8004DE88 sp30;
    Sub8004DE88 sp38;
    Sub8004DE88 sp40;
    Sub8004DE88 sp48;
    Sub8004DE88 sp50;
    Sub8004DE88 sp58;
    Elem80084F94 *e;
    s32 s7;
    s32 ret;

    e = &D_8008BE8C[arg0->unk3C];
    if (arg0->unk38 == 10) {
        arg0->unk8 &= 0x7FFFFFFF;
    }
    if (arg0->unk38 >= e->unk0) {
        arg0->unkB8.unk0 = func_800132CC(arg0->unkB8.unk0, 0x400, 0x10);
        goto fall;
    }
    if (arg0->unk38 < arg0->unk3A) {
    fall:
        arg0->unk1E.unk2 += 8;
        if (arg0->unk1E.unk2 > e->unkE) {
            arg0->unk1E.unk2 = e->unkE;
        }
        s7 = 0;
    } else {
        if (arg0->unk38 == arg0->unk3A) {
            if (arg0->unkB8.unk6 != 0) {
                func_8004D04C(2, (Sub8004F1D4 *)arg0, 0x6E, 0);
            }
        } else {
            func_8004CB94(0xC, ((Elem8008223C *)arg0 - D_801A60C4) + 0x2000, (Sub8004F1D4 *)arg0,
                          (Sub8004F1D4 *)&arg0->unk1E, 0x3C, 0xFA0, 0x10CC, 0, 0x1F4);
        }
        if (arg0->unk38 == arg0->unk3A + 6 && arg0->unk3C == 3) {
            Sub8004DE88 sp60;
            s32 i;

            for (i = 3; i != -1; i--) {
                sp60 = arg0->unkB8;
                if (i < 2) {
                    sp60.unk2 = (sp60.unk2 + 0x1C0) % 0x1000;
                } else {
                    sp60.unk2 = (sp60.unk2 - 0x1C0) % 0x1000;
                }
                if (i & 1) {
                    sp60.unk0 = (sp60.unk0 - 0x200) % 0x1000;
                }
                sp50 = arg0->unk1E;
                func_80084F94(arg0->unk8, &arg0->unk18, (Sub8004F1D4 *)arg0, &sp60, &sp50, 0x30, 0, 1, arg0->unk34)->unkB8.unk6 = 0;
            }
            arg0->unk12 = 0;
            return;
        }
        s7 = e->unkC;
        if (func_80073008(arg0->unk34, &sp30) != 0 && !(arg0->unk3E & 2)) {
            Sub8004DE88 sp68;

            sp58.unk0 = sp30.unk0 - arg0->unk26.unk0;
            sp58.unk2 = sp30.unk2 - arg0->unk26.unk2;
            sp58.unk4 = sp30.unk4 - arg0->unk26.unk4;
            arg0->unk26 = sp30;
            func_80015258((Sub8004DE88 *)arg0, 0, e->unkE, (s32 *)&sp30, (s32 *)&sp58, &sp68, 0, e->unk14);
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
    ret = func_80082C4C((Obj80083A58 *)arg0, s7, e->unkE, (Sub8004F1D4 *)&arg0->unk1E, &sp40, (Sub8004F1D4 *)&sp48);
    if (ret != 0) {
        func_800860A4(ret, (Obj8006C9D4 *)&sp48, e->unk24 & 0x3FF, (e->unk24 >> 10) & 0xFF, (e->unk24 >> 18) & 0x1F, 1);
        func_80082284(arg0->unk8, ret, (u8 *)&arg0->unk18, &arg0->unk1E.unk0, (Obj8006C9D4 *)&sp48);
        if ((Elem8006E85C **)ret >= D_801DC0FC && (Elem8006E85C **)ret <= &D_801DC0FC[0x6F9] &&
            ((*(Elem8006E85C **)ret)->unkE & 1) != 0) {
            s32 r;

            r = (e->unk20 >> 17) & 0x3FF;
            func_80085A88(0, (Sub800771CC *)&sp48, r >> 2, e->unk16, 0x28, r >> 2, (r >> 2) << 2, r >> 3, (r >> 2) << 1, 0x40);
        }
        func_80085500(0, (Sub8004F1D4 *)&sp48, &e->unk20);
        if (arg0->unk3C >= 2 && arg0->unk3C < 8) {
            Sub80073FAC dmg;

            dmg = *(Sub80073FAC *)&arg0->unk18;
            dmg.unk2 >>= 3;
            dmg.unk4 >>= 2;
            func_80086444(0, (Obj800825D4 *)&sp48, (Sub8004F1D4 *)&dmg, 5, 1);
        }
        if (s7 != 0) {
            func_80082EA4(arg0, e, &sp28, &sp48, &sp40);
        }
        arg0->unk12 = 0;
    } else {
        if (arg0->unk12 == 0) {
            func_80085500(0, (Sub8004F1D4 *)arg0, &e->unk20);
            arg0->unk12 = 0;
        }
        if (s7 != 0) {
            s32 *cnt;

            arg0->unkC6 = (arg0->unkC6 == 0);
            func_80084548(0, (Obj8008422C *)arg0, e->unk8, e->unkA, 0, arg0->unkE)->unk12 = 0;
            cnt = &D_8019D83C;
            if (*cnt & 1) {
                func_80082EA4(arg0, e, &sp28, (Sub8004DE88 *)arg0, &sp40);
            }
            if ((*cnt & 7) == 0) {
                func_80088C28((s32)arg0->unk34, 1, arg0->unk8 | 0x80000000);
            }
        } else {
            arg0->unkC6 = 0;
        }
    }
    arg0->unk38++;
}

void func_80083744(Sub8004F1D4 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    s32 ax;
    s32 ay;
    s32 az;

    ax = abs(arg0->unk0);
    ay = abs(arg0->unk2);
    az = abs(arg0->unk4);
    if (ax < az) {
        ax = az;
    }
    arg1 = (ax >> 1) / arg1;
    arg2 = ay / arg2;
    if (arg1 < arg2) {
        arg1 = arg2;
    }
    arg1++;
    arg3->unk6 = arg1;
    arg3->unk0 = arg0->unk0 / arg1;
    arg3->unk2 = arg0->unk2 / arg1;
    arg3->unk4 = arg0->unk4 / arg1;
}

s32 func_80083804(Obj80083A58 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4) {
    Obj8006D0DC box;
    Sub8004DE88 pos;
    s32 i;
    s32 ret;

    box.unk0 = arg0->unk0.unk0 - arg3;
    box.unk4 = arg0->unk0.unk4 - arg3;
    box.unk2 = arg0->unk0.unk2 - (arg4 >> 1);
    box.unk8 = arg0->unk0.unk0 + arg3;
    box.unkC = arg0->unk0.unk4 + arg3;
    box.unkA = arg0->unk0.unk2 + (arg4 >> 1);
    pos = arg0->unk0;
    pos.unk2 += arg4 >> 1;
    i = arg2->unk6;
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
        if (func_800702B4(&box, (s32)arg2, NULL, -1, 6) != NULL) {
            ret = -1;
            goto hit;
        }
        ret = (s32)func_8006CA5C((Obj800732FC *)arg0->unk8, &pos.unk0, arg3, arg4);
        if (ret != 0) {
        hit:
            arg0->unk0 = pos;
            arg0->unk0.unk2 -= arg4 >> 1;
            return ret;
        }
    } while (--i != 0);

    arg0->unk0.unk0 += arg1->unk0;
    arg0->unk0.unk2 += arg1->unk2;
    arg0->unk0.unk4 += arg1->unk4;
    arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
    return 0;
}

void func_80083A58(Obj80083A58 *arg0) {
    u8 unused[0x28];
    Elem80083A58 *e;

    arg0->unkC6 = (arg0->unkC6 == 0);
    e = &D_8008C044[arg0->unk2E];
    if (func_80083804(arg0, &arg0->unk1E, &arg0->unk26, e->unk0, e->unk2) != 0) {
    explode:
        func_8004CE38(7, 0, (Sub8004F1D4 *)arg0, 0x7F, 0x2EE0, 0x36B0, 0);
        arg0->unk8 &= 0x7FFFFFFF;
        func_80082648((Obj800825D4 *)arg0, &arg0->unk18, e->unk6, e->unk7, e->unk8, 0);
        return;
    }
    if (arg0->unk12 == 0) {
        goto explode;
    }
    func_80056550(0, (Obj8008422C *)arg0, 0, arg0->unkE, 0xFFFF, e->unk9, e->unk4);
    func_80084548(0, (Obj8008422C *)arg0, 0x23, 0x1F4, 0, arg0->unkE)->unk12 = 0;
}

void func_80083B8C(Obj80085244 *arg0) {
    u8 unused[8];
    Sub8004F1D4 pos;
    Sub80073FAC dmg;
    Sub80083B8C flags;
    s32 ret;
    s32 i;

    arg0->unkBC += 0x80;
    if (arg0->unk12 == 0 && arg0->unk26.unk6 != 0) {
        goto explode;
    }
    ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&arg0->unk1E, (Obj8006C9D4 *)&arg0->unk26);
    if (ret != 0) {
        func_800860A4(ret, (Obj8006C9D4 *)&arg0->unk26,
                      arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
        func_80082284(arg0->unk8, ret, (u8 *)&arg0->unk18, &arg0->unk1E.unk0, (Obj8006C9D4 *)&arg0->unk26);
        func_800860A4(arg0->unk38, (Obj8006C9D4 *)&arg0->unk26,
                      arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
        dmg = *(Sub80073FAC *)&arg0->unk18;
        dmg.unk2 >>= 3;
        dmg.unk4 >>= 2;
        func_80086444(0, (Obj800825D4 *)&arg0->unk26, (Sub8004F1D4 *)&dmg, 5, 1);
    explode:
        *(u32 *)&flags = arg0->unk30;
        func_80085500(0, &arg0->unk0, (u32 *)&flags);
        *(u32 *)&flags |= 0xF8001C00;
        i = 4;
        do {
            pos.unk0 = arg0->unk0.unk0 + func_80014D78(1000) - 500;
            pos.unk2 = arg0->unk0.unk2 + func_80014D78(1000) - 500;
            pos.unk4 = arg0->unk0.unk4 + func_80014D78(1000) - 500;
            flags.unkD = i * 2;
            func_80085500(0, &pos, (u32 *)&flags);
        } while (--i != 0);
        arg0->unk12 = 0;
    } else {
        arg0->unk0.unk0 += arg0->unk1E.unk0;
        arg0->unk0.unk2 += arg0->unk1E.unk2;
        arg0->unk0.unk4 += arg0->unk1E.unk4;
        arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
        if (arg0->unkBE != 0) {
            func_80084548(0, (Obj8008422C *)arg0, 0x24, 0xB4, 100, arg0->unkE)->unk12 = 0;
            func_80084548(0, (Obj8008422C *)arg0, 0x24, 0xDC, 100, arg0->unkE)->unk12 = 0;
        } else if ((arg0->unk12 & 3) == 0) {
            func_80085500(0, &arg0->unk0, &D_8008C484);
        }
    }
}

void func_80083E54(Obj800851A8 *arg0) {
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

void func_80083EE8(Obj80085500 *arg0) {
    Sub80085500 *e;

    if (arg0->unk1C == 0) {
        arg0->unk6 = 0;
        e = &D_8008BE54[arg0->unk18];
        if (arg0->unk1B != 7) {
            func_80056550(0, (Obj8008422C *)arg0, 0, arg0->unkE,
                          D_8008B838[arg0->unk1B].unk3,
                          D_8008B838[arg0->unk1B].unk0,
                          (e->unk4[arg0->unk1A] * arg0->unkBA) >> 10);
        }
        arg0->unk1A += arg0->unk19;
        arg0->unkB8 += arg0->unk19;
    } else {
        arg0->unk1C--;
    }
}

void func_80083FD4(Obj80083FD4 *arg0) {
    arg0->unkBA = (arg0->unk1E * arg0->unk1A) >> 12;
    arg0->unk1A += arg0->unk1C;
    if (arg0->unk1A <= 0) {
        arg0->unk12 = 0;
    } else {
        arg0->unk1C += D_8008C3BA[arg0->unk19].unk0;
    }
}

void func_80084040(Obj80085394 *arg0) {
    arg0->unkBA += arg0->unk18;
    arg0->unk18 += arg0->unk1A;
    if ((s16)arg0->unkBA <= arg0->unk1C) {
        arg0->unk12 = 0;
    }
}

void func_80084080(Obj80084080 *arg0) {
    arg0->unkBC += arg0->unk1A;
    if (arg0->unkBC < arg0->unk20) {
    kill:
        arg0->unk12 = 0;
        return;
    }
    arg0->unkBA += arg0->unk18;
    if (arg0->unkBA <= 0) {
        goto kill;
    }
    arg0->unk1A += arg0->unk1E;
    arg0->unk18 += arg0->unk1C;
}

void func_80084100(Obj80087A24_fdat202 *arg0) {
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

void func_800841BC(Obj80085510 *arg0) {
    arg0->unk0 += arg0->unk18;
    arg0->unk2 += arg0->unk1A;
    arg0->unk4 += arg0->unk1C;
    arg0->unkC6 += arg0->unk20;
    arg0->unkC8 += arg0->unk22;
    arg0->unkCA += arg0->unk24;
    arg0->unk1A += 6;
}

void func_8008422C(Obj8008422C *arg0) {
    u8 col[4];
    Elem8008422C *e;
    s32 t;
    s32 old;
    u16 pos;

    arg0->unkC4 += arg0->unk24;
    arg0->unkC6 += arg0->unk24;
    arg0->unkC8 += arg0->unk24;
    e = &D_8008C054[arg0->unk2D];
    arg0->unkCC += e->unk26;
    arg0->unkCD += e->unk27;
    pos = arg0->unkC4;
    arg0->unkCE += e->unk28;
    arg0->unk24 += e->unk6;
    old = arg0->unk2A << 16;
    arg0->unk2A = pos;
    if (arg0->unk18 != 0) {
        arg0->unk20 = func_800823E4(arg0, old >> 18, (s16)pos >> 2, (s16)e->unk8 >> 2,
                                    &arg0->unk18, e->unkC, e->unk10, arg0->unk20);
    }
    if (arg0->unk26 > 0) {
        if (e->unk1D != 0xFF) {
            t = (arg0->unk12 << 12) / arg0->unk2C;
            LoadAverageCol(e->unk1A, e->unk1E, t, 0x1000 - t, col);
            func_80056550(0, arg0, 0, arg0->unkE, 0xFFFF, col, arg0->unk26);
        }
        arg0->unk26 += arg0->unk28;
        arg0->unk28 += e->unk18;
        func_80084548(0, arg0, e->unk2C, arg0->unk26 >> 1, 0, arg0->unkE)->unk12 = 0;
    }
}

void func_80084410(Obj80085500 *arg0, s32 arg1, Sub8004F1D4 *arg2, s32 arg3) {
    arg0->unk8 = arg1;
    *(Sub8004DE88 *)arg0 = *(Sub8004DE88 *)arg2;
    arg0->unk6 = 0;
    arg0->unkC = -1;
    arg0->unk10 = 0;
    arg0->unk11 = 0xFF;
    arg0->unk12 = -1;
    arg0->unk14 = NULL;
    if (arg3 == -1) {
        arg0->unkE = func_8006DB54(-1, (Obj8008825C *)arg0);
    } else {
        arg0->unkE = arg3;
    }
}

void func_80084498(Obj80084498 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3) {
    arg0->unk10 = 0;
    arg0->unkDC = 0;
    arg0->unkB8 = *arg3;
    arg0->unkC0 = arg1;
    arg0->unkC2 = arg2;
    arg0->unkC4 = arg0->unkC6 = arg0->unkC8 = 0;
}

void func_800844D8(Obj800844D8 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub800844D8 *arg4) {
    arg0->unk10 = 4;
    arg0->unkB8 = arg1;
    arg0->unkBA = 0;
    arg0->unkBC = *arg2;
    arg0->unkC4 = *arg3;
    arg0->unkCC = *arg4;
}

Sub8008422C *func_80084548(s32 arg0, Obj8008422C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Obj80085500 *obj;

    obj = func_80088B78(0);
    if (obj == &D_8008A978) {
        return (Sub8008422C *)obj;
    }
    func_80084410(obj, arg0, (Sub8004F1D4 *)arg1, arg5);
    obj->unk10 = 2;
    obj->unkB8 = arg2;
    obj->unkBA = arg3;
    obj->unkBC = arg4;
    obj->unk14 = NULL;
    return (Sub8008422C *)obj;
}

Obj800845F4 *func_800845F4(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, Sub800844D8 *arg6) {
    Obj800845F4 *obj;

    obj = (Obj800845F4 *)func_80088B78(0);
    if (obj == (Obj800845F4 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, arg0, arg1, arg5);
    obj->unk10 = 6;
    obj->unkBC = arg2;
    obj->unkBE = arg3;
    obj->unkC0 = arg4;
    obj->unkB8 = *arg6;
    obj->unk14 = NULL;
    return obj;
}

Obj800846C0 *func_800846C0(s32 arg0, Sub8004F1D4 *arg1, Sub8004DE88 *arg2, s32 arg3, Sub800844D8 *arg4, s32 arg5) {
    Obj800846C0 *obj;

    obj = (Obj800846C0 *)func_80088B78(0);
    if (obj == (Obj800846C0 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, arg0, arg1, -1);
    obj->unk10 = 1;
    obj->unkB8 = *arg2;
    obj->unkC0 = *arg4;
    obj->unkC4 = arg3;
    obj->unkC6 = arg5;
    obj->unk14 = NULL;
    return obj;
}

s32 func_800847A8(Obj80085244 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5) {
    Sub8004DE88 unused;
    Sub8006D560 seg;
    Elem8006E85C **hit;
    Sub8004F1D4 *dir;
    s32 len;
    s32 n;
    s32 x;
    s32 y;
    s32 z;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 best;
    s32 axis;
    s32 cur;
    s32 num;
    s32 den;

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
        dir = (Sub8004F1D4 *)arg2;
        seg.unk0 = x - ((dir->unk0 * arg3) >> 12);
        seg.unk4 = y - ((dir->unk2 * arg3) >> 12);
        seg.unk8 = z - ((dir->unk4 * arg3) >> 12);
    }
    if (arg4 > 15000) {
        dx = arg1->unk0 * n;
        dy = arg1->unk2 * n;
        dz = arg1->unk4 * n;
        seg.unkC = arg0->unk0.unk0 + (dx >> 1);
        seg.unk10 = arg0->unk0.unk2 + (dy >> 1);
        seg.unk14 = arg0->unk0.unk4 + (dz >> 1);
        hit = func_8006F95C(&seg, (Sub8004F1D4 *)arg5, 6);
        if (hit == NULL) {
            seg.unk0 = seg.unkC;
            seg.unk4 = seg.unk10;
            seg.unk8 = seg.unk14;
            seg.unkC = arg0->unk0.unk0 + dx;
            seg.unk10 = arg0->unk0.unk2 + dy;
            seg.unk14 = arg0->unk0.unk4 + dz;
            hit = func_8006F95C(&seg, (Sub8004F1D4 *)arg5, 6);
            if (hit != NULL) {
                goto found;
            }
            goto miss;
        }
    } else {
        seg.unkC = arg0->unk0.unk0 + arg1->unk0 * n;
        seg.unk10 = arg0->unk0.unk2 + arg1->unk2 * n;
        seg.unk14 = arg0->unk0.unk4 + arg1->unk4 * n;
        hit = func_8006F95C(&seg, (Sub8004F1D4 *)arg5, 6);
    }
    if (hit == NULL) {
        goto miss;
    }
found:
    if ((*hit)->unkE & 1) {
        arg5->unk6 = 2;
    } else {
        arg5->unk6 = 1;
    }
    if (arg1->unk0 < 0) {
        cur = -arg1->unk0;
    } else {
        cur = arg1->unk0;
    }
    best = cur;
    axis = 0;
    if (arg1->unk2 >= 0) {
        cur = arg1->unk2;
    } else {
        cur = -arg1->unk2;
    }
    if (best < cur) {
        best = cur;
        axis = 1;
    }
    if (arg1->unk4 < 0) {
        cur = -arg1->unk4;
    } else {
        cur = arg1->unk4;
    }
    if (best < cur) {
        num = arg5->unk4 - arg0->unk0.unk4;
        den = arg1->unk4;
    calc:
        arg0->unk12 = num / den;
        if (arg0->unk12 < 0) {
            arg0->unk12 = 0;
        }
    } else if (axis != 0) {
        num = arg5->unk2 - arg0->unk0.unk2;
        den = arg1->unk2;
        goto calc;
    } else {
        num = arg5->unk0 - arg0->unk0.unk0;
        den = arg1->unk0;
        goto calc;
    }
    return (s32)hit[1];
miss:
    arg5->unk6 = 0;
    arg0->unk12 = n;
    return 0;
}

Obj80084B44 *func_80084B44(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3,
                           s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10,
                           s32 *arg11, s32 *arg12, s32 arg13, s32 arg14) {
    Sub8004DE88 dir;
    Obj80084B44 *obj;

    obj = (Obj80084B44 *)func_80088B78(1);
    if (obj == (Obj80084B44 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, (s32)arg0, (Sub8004F1D4 *)arg2, -1);
    obj->unk10 = 1;
    obj->unkB8 = *arg2;
    obj->unkC0 = *(Sub800844D8 *)arg7;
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
    obj->unk18 = *(Sub8004F1D4 *)arg1;
    obj->unk30 = *arg11;
    obj->unk34 = *arg12;
    obj->unk1E = obj->unk20.unk6 = arg9;
    obj->unk28.unk6 = 0;
    if (arg9 == 0) {
        obj->unk6 = 1;
    }
    obj->unk14 = func_800826BC;
    obj->unk38 = func_800847A8((Obj80085244 *)obj, &obj->unk20, (s32)&dir, arg10, arg5, &obj->unk28);
    func_800826BC(obj);
    func_8004D04C(arg14, (Sub8004F1D4 *)arg2, 0x5A, 0);
    return obj;
}

Obj80084D98 *func_80084D98(s32 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3,
                           s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                           u32 *arg10, u32 *arg11, s32 arg12, s32 arg13) {
    Sub8004DE88 dir;
    Obj80084D98 *obj;

    obj = (Obj80084D98 *)func_80088B78(1);
    if (obj == (Obj80084D98 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, arg0, arg2, -1);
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
    obj->unk14 = func_800829E4;
    obj->unk38 = func_800847A8((Obj80085244 *)obj, &obj->unk20, (s32)&dir, arg9, arg5, &obj->unk28);
    func_800829E4((Obj800829E4 *)obj);
    func_8004D04C(arg13, arg2, 0x5A, 0);
    return obj;
}

Obj80084F94 *func_80084F94(s32 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3,
                           Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7, void *arg8) {
    Obj80084F94 *obj;

    obj = (Obj80084F94 *)func_80088B78(1);
    if (obj == (Obj80084F94 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, arg0, arg2, -1);
    func_80084498((Obj80084498 *)obj, arg5, 0, arg3);
    obj->unk1E = *arg4;
    obj->unk18 = *arg1;
    obj->unk3C = arg6;
    obj->unk34 = arg8;
    obj->unk30 = 0;
    obj->unk38 = 0;
    obj->unk3A = arg7;
    obj->unk3E = 0;
    func_80073008(arg8, &obj->unk26);
    obj->unkC6 = rand() & 1;
    obj->unk12 = D_8008BE8C[arg6].unk2;
    obj->unk14 = func_80082FC0;
    return obj;
}

Obj80083A58 *func_800850F4(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3,
                           Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7) {
    Obj80083A58 *obj;
    Elem80083A58 *e;

    obj = (Obj80083A58 *)func_80088B78(1);
    if (obj == (Obj80083A58 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, (s32)arg0, (Sub8004F1D4 *)arg2, -1);
    func_80084498((Obj80084498 *)obj, arg5, 0, arg3);
    obj->unk1E = *arg4;
    obj->unk18 = *(Sub8004F1D4 *)arg1;
    obj->unk2E = arg6;
    obj->unk12 = arg7;
    obj->unkC6 = rand() & 1;
    e = &D_8008C044[arg6];
    func_80083744((Sub8004F1D4 *)arg4, e->unk0, e->unk2, &obj->unk26);
    obj->unk14 = func_80083A58;
    func_8004D04C(0, (Sub8004F1D4 *)arg2, 0x78, 0);
    return obj;
}

Obj80085244 *func_80085244(s32 arg0, Sub8004F1D4 *arg1, u32 *arg2, u32 *arg3, Sub8004F1D4 *arg4,
                           Sub8004DE88 *arg5, Sub8004DE88 *arg6, s32 arg7, s32 arg8) {
    Obj80085244 *obj;

    obj = (Obj80085244 *)func_80088B78(1);
    if (obj == (Obj80085244 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, arg0, arg4, -1);
    func_80084498((Obj80084498 *)obj, arg7, 0, arg5);
    obj->unkC6 = rand() & 1;
    obj->unkBE = (arg7 != 0x37);
    obj->unk18 = *arg1;
    obj->unk30 = *arg2;
    obj->unk34 = *arg3;
    obj->unk1E.unk6 = 0;
    obj->unk1E = *arg6;
    obj->unk38 = func_800847A8(obj, &obj->unk1E, 0, 0, arg8, &obj->unk26);
    obj->unk14 = func_80083B8C;
    return obj;
}

Obj8008539C *func_8008539C(s32 arg0, Sub8004F1D4 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4,
                           Sub800844D8 *arg5, Sub800844D8 *arg6, Sub8004DE88 *arg7, Sub8004DE88 *arg8, s32 arg9) {
    Obj8008539C *obj;

    obj = (Obj8008539C *)func_80088B78(0);
    if (obj == (Obj8008539C *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, arg0, arg1, arg9);
    obj->unk10 = 1;
    obj->unkB8 = *arg2;
    obj->unkC4 = arg3;
    obj->unkC6 = arg4;
    obj->unkC0 = *arg5;
    obj->unk18 = *arg6;
    obj->unk1C = *arg7;
    obj->unk24 = *arg8;
    obj->unk14 = func_80083E54;
    return obj;
}

Obj80085500 *func_80085500(s32 arg0, Sub8004F1D4 *arg1, u32 *arg2) {
    Obj80085500 *obj;
    Elem80085500 *e;
    Sub80085500 *e2;
    u32 t;
    u32 n;

    if ((*arg2 & 7) == 7 || (obj = func_80088B78(0)) == &D_8008A978) {
        return &D_8008A978;
    }
    if ((*arg2 & 0xF8000000) != 0xF8000000) {
        e = &D_8008BE18[*arg2 >> 27];
        func_8004D04C(e->unk0, arg1, e->unk4, e->unk6);
    }
    e2 = &D_8008BE54[*arg2 & 7];
    func_80084410(obj, arg0, arg1, -1);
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
    obj->unk14 = func_80083EE8;
    obj->unk1A = 0;
    return obj;
}

void func_8008569C(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, u32 *arg4) {
    Sub8004F1D4 pos;
    u32 flags;
    s32 range;

    range = arg2 * 2;
    if (arg3 != 0) {
        func_80085500(arg0, arg1, arg4);
        if (arg3 > 0) {
            flags = *arg4 | 0xF8001C00;
            do {
                pos.unk0 = arg1->unk0 + func_80014D78(range) - arg2;
                pos.unk2 = arg1->unk2 + func_80014D78(range) - arg2;
                pos.unk4 = arg1->unk4 + func_80014D78(range) - arg2;
                func_80085500(arg0, &pos, &flags);
            } while (--arg3 != 0);
        }
    }
}

Obj80085500 *func_80085784(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj80085500 *obj;
    Obj80083FD4 *p;
    Elem80085784 *e;

    obj = func_80088B78(0);
    if (obj != &D_8008A978) {
        func_80084410(obj, arg0, arg1, -1);
        p = (Obj80083FD4 *)obj;
        obj->unk10 = 2;
        obj->unkB8 = arg2;
        obj->unkBA = 0;
        obj->unkBC = 0;
        obj->unk18 = 0;
        p->unk1E = arg4;
        e = &D_8008C3B4[arg3];
        p->unk19 = arg3;
        p->unk1A = e->unk2;
        p->unk1C = e->unk4;
        obj->unk12 = e->unk0;
        obj->unk14 = func_80083FD4;
        func_80083FD4(p);
    }
    return obj;
}

Obj80085500 *func_80085870(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Obj80085500 *obj;
    Obj80085394 *p;

    obj = func_80088B78(0);
    if (obj != &D_8008A978) {
        func_80084410(obj, arg0, arg1, -1);
        p = (Obj80085394 *)obj;
        obj->unk10 = 2;
        obj->unkB8 = arg2;
        obj->unkBA = arg3;
        obj->unkBC = 0;
        p->unk1C = arg6;
        p->unk18 = arg4;
        p->unk1A = arg5;
        obj->unk14 = func_80084040;
        func_80084040(p);
    }
    return obj;
}

Obj80085948 *func_80085948(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6,
                           s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    Obj80085948 *obj;

    obj = (Obj80085948 *)func_80088B78(0);
    if (obj == (Obj80085948 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, arg0, arg1, -1);
    if (arg10 != -1) {
        func_8004CE38(arg10, arg11, arg1, (arg6 >> 3) + 0x32, 0x14D5, 0x1A0A, 0x10 - (arg6 >> 3));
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
    obj->unk14 = func_80084080;
    return obj;
}

void func_80085A88(s32 arg0, Sub800771CC *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7,
                   s32 arg8, s32 arg9) {
    Sub8004F1D4 pos;
    s32 i;
    s32 range;
    s32 v1;
    s32 v2;

    pos.unk2 = arg1->unk2;
    range = arg2 * 2;
    for (i = arg3 - 1; i != -1; i--) {
        pos.unk0 = arg1->unk0 + func_80014D78(range) - arg2;
        pos.unk4 = arg1->unk4 + func_80014D78(range) - arg2;
        v1 = arg5 + func_80014D78(arg7);
        v2 = arg6 + func_80014D78(arg8);
        func_80085948(arg0, &pos, arg4, v1, v2, v1 >> 3, v2 >> 2, -v1 >> 6, -(v2 / ((rand() & 7) + 27)), v2 >> 2,
                      arg9, 0);
        arg9 = -1;
    }
}

Obj80085BCC *func_80085BCC(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5,
                           Sub8004DE88 *arg6, Sub800844D8 *arg7, Sub800844D8 *arg8) {
    Obj80085BCC *obj;

    obj = (Obj80085BCC *)func_80088B78(0);
    if (obj == (Obj80085BCC *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, arg0, arg1, -1);
    obj->unk10 = 6;
    obj->unkBC = arg2;
    obj->unkBE = arg3;
    obj->unkC0 = 100;
    obj->unkB8 = *arg7;
    obj->unk18 = *arg5;
    obj->unk18.unk6 = arg4;
    obj->unk20 = *arg6;
    obj->unk28 = *arg8;
    obj->unk14 = func_80084100;
    return obj;
}

Obj80085D1C *func_80085D1C(s32 arg0, Sub8004F1D4 *arg1, Sub8004DE88 *arg2, Sub80085D1C *arg3,
                           Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7) {
    Obj80085D1C *obj;

    obj = (Obj80085D1C *)func_80088B78(0);
    if (obj == (Obj80085D1C *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, arg0, arg1, arg7);
    obj->unk10 = 3;
    obj->unkB8 = *arg3;
    obj->unkC6 = *arg2;
    obj->unkCE = arg6;
    obj->unk18 = *arg4;
    obj->unk20 = *arg5;
    obj->unk14 = func_800841BC;
    return obj;
}

s32 func_80085E78(s32 arg0) {
    return ((rand() * arg0) >> 15) - (arg0 >> 1);
}

void func_80085EB4(u8 *arg0, u8 *arg1, u8 *arg2) {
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
    *arg0 = func_80085E78(diff) + avg;
    *arg1 = func_80085E78(diff) + avg;
    *arg2 = func_80085E78(diff) + avg;
}

void func_80085F98(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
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
    *arg0 = func_80085E78(diff) + avg;
    *arg1 = func_80085E78(diff) + avg;
    *arg2 = func_80085E78(diff) + avg;
    *arg3 = func_80085E78(diff) + avg;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800860A4);

Obj80086444 *func_80086444(s32 arg0, Obj800825D4 *arg1, Sub8004F1D4 *arg2, s32 arg3, s32 arg4) {
    Obj80086444 *obj;
    Elem8008422C *e;

    obj = (Obj80086444 *)func_80088B78(1);
    if (obj == (Obj80086444 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, arg0, (Sub8004F1D4 *)arg1, -1);
    obj->unk10 = 4;
    e = &D_8008C054[arg3];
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
        obj->unk18.unk0 = *arg2;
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
    obj->unk14 = func_8008422C;
    return obj;
}

void func_800865D8(void) {
    Elem8008223C *p;
    s32 i;

    p = D_801A60C4;
    for (i = 0x100; i != 0; i--) {
        if (p->unk6 >= 0 && p->unkC >= 0 && p->unk14 != NULL) {
            p->unk14(p);
        }
        p++;
    }
    p = D_801A60C4;
    for (i = 0x100; i != 0; i--) {
        if (p->unkC >= 0 && p->unk6 >= 0 && p->unk12 != -1) {
            if (--p->unk12 == -1) {
                p->unk6 = -1;
            }
        }
        p->unkC = p->unk6;
        p++;
    }
}

void func_800866D0(Obj80087A24 *arg0) {
    arg0->unkBE += arg0->unk1E;
    arg0->unkB8 -= arg0->unk28;
    arg0->unkB9 -= arg0->unk29;
    arg0->unkBA -= arg0->unk2A;
}

Obj80086714 *func_80086714(Sub8004F1D4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4,
                           Sub800844D8 *arg5, Sub800844D8 *arg6, s32 arg7) {
    Obj80086714 *obj;

    obj = (Obj80086714 *)func_80088B78(0);
    if (obj == (Obj80086714 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, 0, arg0, -1);
    obj->unk10 = 6;
    obj->unkBC = arg1;
    obj->unkBE = arg2;
    obj->unkC0 = 100;
    obj->unkB8 = *arg5;
    if (arg7 != 0) {
        obj->unk0 += (rand() & arg7) - (arg7 >> 1);
        obj->unk2 += (rand() & arg7) - (arg7 >> 1);
        obj->unk4 += (rand() & arg7) - (arg7 >> 1);
    }
    obj->unk28 = *arg6;
    obj->unk1E = arg3;
    obj->unk12 = arg4;
    obj->unk14 = func_800866D0;
    return obj;
}

void func_80086874(Obj80086874 *arg0) {
    Vec80086874 old;
    Sub8006D560 seg;
    Elem8006E85C **hit;
    s32 ret;

    ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&arg0->unk1E, (Obj8006C9D4 *)&arg0->unk26);
    if (ret == 0) {
        old = arg0->unk0;
        arg0->unk20 += 8;
        if (arg0->unk20 > 500) {
            arg0->unk20 = 500;
        }
        arg0->unk0.unk0 += arg0->unk1E;
        arg0->unk0.unk2 += arg0->unk20;
        arg0->unk0.unk4 += arg0->unk22;
        arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
        seg.unk0 = old.unk0;
        seg.unk4 = old.unk2;
        seg.unk8 = old.unk4;
        seg.unkC = arg0->unk0.unk0;
        seg.unk10 = arg0->unk0.unk2;
        seg.unk14 = arg0->unk0.unk4;
        hit = func_8006F95C(&seg, &arg0->unk26, 6);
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

    func_800860A4(ret, (Obj8006C9D4 *)&arg0->unk26, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
    func_80082284(arg0->unk8, ret, &arg0->unk18, &arg0->unk1E, (Obj8006C9D4 *)&arg0->unk26);
    if (arg0->unk2C == 2) {
        func_80085948(0, &arg0->unk26, 0x28, 0xC0, 0x300, 0xC, 0x30, -1, -0x18, 0x30, 0x41, 0);
    }
    if (arg0->unk2C == 1) {
        func_80085500(0, &arg0->unk26, &arg0->unk30);
    }
    arg0->unk12 = 0;
}

Obj80086A98 *func_80086A98(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, Sub8004F1D4 *arg3,
                           s32 arg4, s32 arg5, Sub8004DE88 *arg6) {
    Sub8004DE88 norm;
    Sub8004DE88 baseRot;
    Sub8004DE88 vec;
    Sub8004DE88 rot;
    Obj80086A98 *obj;
    Elem80086A98 *elem;
    Sub80086A98 *src;
    s32 count;

    src = (Sub80086A98 *)arg0;
    baseRot = src->unk10;
    baseRot.unk0 = 0x100 - baseRot.unk0;
    elem = &D_8008B908[arg4];
    count = elem->unk8;
    while (--count != -1) {
        obj = (Obj80086A98 *)func_80088B78(1);
        if (obj == (Obj80086A98 *)&D_8008A978) {
            return obj;
        }
        func_80084410((Obj80085500 *)obj, arg0, arg1, -1);
        rot = *arg6;
        rot.unk0 = 0;
        obj->unk10 = 2;
        obj->unkB8 = 0x11A;
        obj->unkBA = 0x38;
        obj->unkBC = 0x64;
        obj->unk18 = *arg3;
        obj->unk30 = elem->unk10;
        obj->unk34 = elem->unk14;
        obj->unk14 = func_80086874;
        rot = baseRot;
        rot.unk0 += rand() & 0x1FF;
        rot.unk2 = (rot.unk2 + (elem->unkC + ((elem->unkA >> 1) - (rand() & elem->unkA)))) & 0xFFF;
        func_80014774(&rot, &vec);
        VectorNormalSS(&vec, &norm);
        obj->unk1E = ((norm.unk0 * elem->unk0) >> 12) + ((src->unk8.unk0 - src->unk20.unk0) >> 2);
        obj->unk20 = ((norm.unk2 * elem->unk0) >> 12) + ((src->unk8.unk2 - src->unk20.unk2) >> 2);
        obj->unk22 = ((norm.unk4 * elem->unk0) >> 12) + ((src->unk8.unk4 - src->unk20.unk4) >> 2);
        obj->unk2C = 0;
        obj->unk12 = elem->unk4;
    }
    func_8004D04C(elem->unk6, arg1, 0x5A, 0);
    return obj;
}

void func_80086D68(Obj800870B8 *arg0) {
    Sub8004F1D4 diff;
    Sub80073FAC dmg;
    s32 ret;
    s32 r;

    if (arg0->unk12 == 0) {
        if (arg0->unk26.unk6 != 0) {
            diff.unk0 = arg0->unk26.unk0 - arg0->unk0.unk0;
            diff.unk2 = arg0->unk26.unk2 - arg0->unk0.unk2;
            diff.unk4 = arg0->unk26.unk4 - arg0->unk0.unk4;
            if (func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&diff, (Obj8006C9D4 *)&arg0->unk26) != 0) {
                goto check_hit;
            }
        explode:
            if (arg0->unk26.unk6 != 0) {
                if (arg0->unk26.unk6 == 2) {
                    r = (arg0->unk30 >> 17) & 0x3FF;
                    func_80085948(0, (Sub8004F1D4 *)&arg0->unk26, 0x28, r, r << 2, r >> 4, r >> 2, -r >> 8, -r >> 3, r >> 2, 0x41, 0);
                }
                if (arg0->unk26.unk6 == 1) {
                    if (arg0->unkC4 == 0x22) {
                        dmg = *(Sub80073FAC *)&arg0->unk18;
                        dmg.unk2 >>= 3;
                        dmg.unk4 >>= 2;
                        func_80086444(0, (Obj800825D4 *)&arg0->unk26, (Sub8004F1D4 *)&dmg, 0xB, 1);
                    } else {
                        func_80085500(0, (Sub8004F1D4 *)&arg0->unk26, &arg0->unk30);
                    }
                }
                arg0->unk0 = arg0->unk26;
                arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
                func_800860A4(arg0->unk38, (Obj8006C9D4 *)&arg0->unk26,
                              arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_80082284(arg0->unk8, arg0->unk38, (u8 *)&arg0->unk18, &arg0->unk1E.unk0, (Obj8006C9D4 *)&arg0->unk26);
            }
        }
    } else {
    check_hit:
        ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&arg0->unk1E, (Obj8006C9D4 *)&arg0->unk26);
        if (ret != 0) {
            func_800860A4(ret, (Obj8006C9D4 *)&arg0->unk26,
                          arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
            func_80082284(arg0->unk8, ret, (u8 *)&arg0->unk18, &arg0->unk1E.unk0, (Obj8006C9D4 *)&arg0->unk26);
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
    arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
    if (arg0->unkC4 == 0x22) {
        func_80056550(0, (Obj8008422C *)arg0, 0, 0x258, 0xFFFF, D_8008B838, 0x1F4);
    }
}

Obj800870B8 *func_800870B8(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3,
                           s32 arg4, s32 arg5) {
    Sub8004DE88 dir;
    Obj800870B8 *obj;
    Elem800870B8 *elem;

    obj = (Obj800870B8 *)func_80088B78(1);
    if (obj == (Obj800870B8 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, (s32)arg0, (Sub8004F1D4 *)arg1, -1);
    obj->unk18 = *(Sub8004F1D4 *)arg3;
    elem = &D_8008B848[arg5];
    obj->unk30 = elem->unk10;
    obj->unk34 = elem->unk14;
    obj->unk14 = func_80086D68;
    obj->unk10 = 1;
    obj->unkB8 = *arg1;
    obj->unkC0 = elem->unkC;
    obj->unkC4 = elem->unk6;
    obj->unkC6 = elem->unk4;
    VectorNormalSS(arg2, &dir);
    if (elem->unk2 != 0) {
        dir.unk0 += (rand() & elem->unk2) - (elem->unk2 >> 1);
        dir.unk2 += (rand() & elem->unk2) - (elem->unk2 >> 1);
        dir.unk4 += (rand() & elem->unk2) - (elem->unk2 >> 1);
    }
    obj->unk1E.unk0 = (dir.unk0 * elem->unk0) >> 12;
    obj->unk1E.unk2 = (dir.unk2 * elem->unk0) >> 12;
    obj->unk1E.unk4 = (dir.unk4 * elem->unk0) >> 12;
    obj->unk26.unk6 = 0;
    obj->unk38 = func_800847A8((Obj80085244 *)obj, &obj->unk1E, (s32)&dir, elem->unk8, arg4, &obj->unk26);
    obj->unk1E.unk6 = 2;
    func_8004D04C(elem->unkA, (Sub8004F1D4 *)arg1, 0x7F, 0);
    return obj;
}

void func_80087310(Obj80087660 *arg0) {
    Sub8004F1D4 diff;
    Elem80087660 *elem;
    s32 ret;
    s32 r;

    elem = &D_8008B938[arg0->unk1E];
    if (arg0->unk12 == 0) {
        if (arg0->unk28.unk6 != 0) {
            diff.unk0 = arg0->unk28.unk0 - arg0->unk0.unk0;
            diff.unk2 = arg0->unk28.unk2 - arg0->unk0.unk2;
            diff.unk4 = arg0->unk28.unk4 - arg0->unk0.unk4;
            if (func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&diff, (Obj8006C9D4 *)&arg0->unk28) != 0) {
                goto check_hit;
            }
        explode:
            if (arg0->unk28.unk6 != 0) {
                if (arg0->unk28.unk6 == 2) {
                    r = (arg0->unk30 >> 17) & 0x3FF;
                    func_80085948(0, (Sub8004F1D4 *)&arg0->unk28, 0x28, r, r << 2, r >> 4, r >> 2, -r >> 8, -r >> 3, r >> 2, 0x41, 0);
                }
                if (arg0->unk28.unk6 == 1) {
                    if (elem->unkC_0 == 1) {
                        func_80085500(0, (Sub8004F1D4 *)&arg0->unk28, &arg0->unk30);
                    } else {
                        func_8008569C(0, (Sub8004F1D4 *)&arg0->unk28, elem->unkC_8, elem->unkC_0, &arg0->unk30);
                    }
                }
                *(Sub8004DE88 *)&arg0->unk0 = arg0->unk28;
                arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
                func_800860A4(arg0->unk38, (Obj8006C9D4 *)&arg0->unk28,
                              arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_80082284(arg0->unk8, arg0->unk38, (u8 *)&arg0->unk18, &arg0->unk20.unk0, (Obj8006C9D4 *)&arg0->unk28);
                arg0->unk12 = 0;
            }
        }
    } else {
    check_hit:
        ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, (Obj8006C9D4 *)&arg0->unk28);
        if (ret != 0) {
            func_800860A4(ret, (Obj8006C9D4 *)&arg0->unk28,
                          arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
            func_80082284(arg0->unk8, ret, (u8 *)&arg0->unk18, &arg0->unk20.unk0, (Obj8006C9D4 *)&arg0->unk28);
            goto explode;
        }
    }

    arg0->unk0.unk0 += arg0->unk20.unk0;
    arg0->unk0.unk2 += arg0->unk20.unk2;
    arg0->unk0.unk4 += arg0->unk20.unk4;
    arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
    if (elem->unkC_24 != 0) {
        func_800845F4(0, &arg0->unk0, D_8008BBB8[elem->unkC_26].unk0, D_8008BBB8[elem->unkC_26].unk2, 100, arg0->unkE, &elem->unk1C)->unk12 = 0;
    }
    if (elem->unk10 != 0) {
        arg0->unkB8++;
    }
    if (elem->unk12 != 0) {
        arg0->unkBA += elem->unk12;
    }
}

Obj80087660 *func_80087660(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3,
                           s32 arg4, s32 arg5) {
    Sub8004DE88 dir;
    Obj80087660 *obj;
    Elem80087660 *elem;
    s32 i;

    elem = &D_8008B938[arg5];
    for (i = 0; i < (s32)elem->unkC_16; i++) {
        obj = (Obj80087660 *)func_80088B78(1);
        if (obj == (Obj80087660 *)&D_8008A978) {
            return obj;
        }
        func_80084410((Obj80085500 *)obj, (s32)arg0, (Sub8004F1D4 *)arg1, -1);
        obj->unk1E = arg5;
        obj->unk18 = *(Sub8004F1D4 *)arg3;
        obj->unk30 = elem->unk20;
        obj->unk34 = elem->unk24;
        obj->unk20.unk6 = arg4 / elem->unk0;
        obj->unk14 = func_80087310;
        obj->unk10 = 2;
        obj->unkB8 = elem->unk6;
        obj->unkBA = elem->unk4;
        obj->unkBC = 100;
        VectorNormalSS(arg2, &dir);
        if (elem->unk2 > 0) {
            dir.unk0 += (rand() & elem->unk2) - (elem->unk2 >> 1);
            dir.unk2 += (rand() & elem->unk2) - (elem->unk2 >> 1);
            dir.unk4 += (rand() & elem->unk2) - (elem->unk2 >> 1);
        }
        obj->unk20.unk0 = (dir.unk0 * elem->unk0) >> 12;
        obj->unk20.unk2 = (dir.unk2 * elem->unk0) >> 12;
        obj->unk20.unk4 = (dir.unk4 * elem->unk0) >> 12;
        obj->unk28.unk6 = 0;
        obj->unk38 = func_800847A8((Obj80085244 *)obj, &obj->unk20, (s32)&dir, elem->unk8, arg4, &obj->unk28);
        if (elem->unkC_24 != 0) {
            func_800845F4(0, &obj->unk0, D_8008BBB8[elem->unkC_26].unk0, D_8008BBB8[elem->unkC_26].unk2, 100, obj->unkE, &elem->unk1C)->unk12 = 0;
        }
    }
    func_8004D04C(elem->unkA, (Sub8004F1D4 *)arg1, 100, 0);
}

void func_8008792C(Obj8008792C *arg0) {
    Sub8004F1D4 diff;
    Sub800844D8 c1;
    Sub800844D8 c2;
    Sub80073FAC dmg;
    Sub8004DE88 vel;
    Elem8008BBD8 *elem;
    s32 type;
    s32 ret;
    s32 r;
    s32 i;
    s32 id;
    s32 sprite;

    type = arg0->unk1E;
    elem = &D_8008BBD8[type];
    if (type < 6) {
        arg0->unkC6 = (arg0->unkC6 == 0);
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
            diff.unk0 = arg0->unk28.unk0 - arg0->unk0.unk0;
            diff.unk2 = arg0->unk28.unk2 - arg0->unk0.unk2;
            diff.unk4 = arg0->unk28.unk4 - arg0->unk0.unk4;
            if (func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&diff, (Obj8006C9D4 *)&arg0->unk28) != 0) {
                goto check_hit;
            }
        explode:
            if (arg0->unk28.unk6 != 0) {
                if (arg0->unk28.unk6 == 2) {
                    r = (arg0->unk30 >> 17) & 0x3FF;
                    func_80085948(0, (Sub8004F1D4 *)&arg0->unk28, 0x28, r, r << 2, r >> 4, r >> 2, -r >> 8, -r >> 3, r >> 2, 0x41, 0);
                }
                if (arg0->unk28.unk6 == 1) {
                    if (elem->unk17 != 0) {
                        dmg = *(Sub80073FAC *)&arg0->unk18;
                        id = (type == 6) ? 0x11 : 5;
                        dmg.unk2 >>= 3;
                        dmg.unk4 >>= 2;
                        func_80086444(0, (Obj800825D4 *)&arg0->unk28, (Sub8004F1D4 *)&dmg, id, 1);
                    } else if (elem->unk18 != 0) {
                        func_80084548(0, (Obj8008422C *)&arg0->unk28, 0x23, elem->unk18 << 6, 0, arg0->unkE)->unk12 =
                            ((arg0->unk30 >> 5) & 0x1F) - 2;
                    }
                    if (type == 6) {
                        for (i = 15; i != -1; i--) {
                            vel.unk0 = ((rand() * 64) >> 15) - 32;
                            vel.unk2 = ((rand() * 40) >> 15) - 40;
                            vel.unk4 = ((rand() * 64) >> 15) - 32;
                            func_80088A90((Sub8004F1D4 *)&arg0->unk28, &vel);
                        }
                    }
                    func_8008569C(0, (Sub8004F1D4 *)&arg0->unk28, elem->unkB, elem->unkA, &arg0->unk30);
                }
                *(Sub8004DE88 *)&arg0->unk0 = arg0->unk28;
                arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
                func_800860A4(arg0->unk38, (Obj8006C9D4 *)&arg0->unk28,
                              arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
                func_80082284(arg0->unk8, arg0->unk38, (u8 *)&arg0->unk18, &arg0->unk20.unk0, (Obj8006C9D4 *)&arg0->unk28);
                arg0->unk12 = 0;
            }
        }
    } else {
    check_hit:
        ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&arg0->unk20, (Obj8006C9D4 *)&arg0->unk28);
        if (ret != 0) {
            func_800860A4(ret, (Obj8006C9D4 *)&arg0->unk28,
                          arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
            func_80082284(arg0->unk8, ret, (u8 *)&arg0->unk18, &arg0->unk20.unk0, (Obj8006C9D4 *)&arg0->unk28);
            goto explode;
        }
    }

    arg0->unk0.unk0 += arg0->unk20.unk0;
    arg0->unk0.unk2 += arg0->unk20.unk2;
    arg0->unk0.unk4 += arg0->unk20.unk4;
    arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
    if (elem->unkC != 0) {
        func_80056550(0, (Obj8008422C *)arg0, 0, arg0->unkE, 0xFFFF, elem->unk10, elem->unkC);
    }
    sprite = (type == 6) ? 0x127 : 0x125;
    c1.unk0[0] = c1.unk0[1] = c1.unk0[2] = 0x48;
    c2.unk0[0] = c2.unk0[1] = c2.unk0[2] = 8;
    func_80086714(&arg0->unk0, sprite, elem->unk19, elem->unk1A, elem->unk1B, &c1, &c2, elem->unk13);
}

Obj8008792C *func_80087E08(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3,
                           s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7) {
    Sub8004DE88 dir;
    Obj8008792C *obj;
    Elem8008BBD8 *elem;

    elem = &D_8008BBD8[arg5];
    obj = (Obj8008792C *)func_80088B78(1);
    if (obj == (Obj8008792C *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, (s32)arg0, (Sub8004F1D4 *)arg1, -1);
    if (arg5 < 6) {
        func_80084498((Obj80084498 *)obj, elem->unk6, 0, arg7);
        obj->unkC6 = rand() & 1;
    } else {
        static const Sub800844D8 s_color = { { 0x80, 0x80, 0x80, 0 } };
        Sub8004DE88 scale;
        Sub800844D8 color;

        color = s_color;
        scale.unk0 = scale.unk2 = scale.unk4 = elem->unk2;
        func_800844D8((Obj800844D8 *)obj, elem->unk6, arg7, &scale, &color);
        obj->unk11 = 1;
    }
    obj->unk1E = arg5;
    obj->unk18 = *(Sub8004F1D4 *)arg3;
    obj->unk20.unk6 = arg4 / elem->unk0;
    obj->unk14 = func_8008792C;
    obj->unk30 = elem->unk1C;
    obj->unk34 = elem->unk20;
    VectorNormalSS(arg2, &dir);
    obj->unk20.unk0 = (dir.unk0 * elem->unk0) >> 12;
    obj->unk20.unk2 = (dir.unk2 * elem->unk0) >> 12;
    obj->unk20.unk4 = (dir.unk4 * elem->unk0) >> 12;
    obj->unk28.unk6 = 0;
    obj->unk38 = func_800847A8((Obj80085244 *)obj, &obj->unk20, (s32)&dir, 0, arg4, &obj->unk28);
    func_8004D04C(elem->unk8, (Sub8004F1D4 *)arg1, 100, 0);
}

void func_80088038(Obj8008825C *arg0) {
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
    arg0->unk0.unk0 += arg0->unk24.unk0;
    arg0->unk0.unk2 += arg0->unk24.unk2 - ((rand() * 48) >> 15);
    arg0->unk0.unk4 += arg0->unk24.unk4;
    arg0->unkE = func_8006DB54(arg0->unkE, arg0);
    arg0->unkBC += arg0->unk1A;
    arg0->unkBE += arg0->unk1C;
    if (arg0->unk1E != 0) {
        arg0->unkB8.b[0] -= arg0->unk1E;
        arg0->unkB8.b[1] -= arg0->unk1E;
        arg0->unkB8.b[2] -= arg0->unk1E;
    }
}

Obj80088130 *func_80088130(Obj8008825C *arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Sub800844D8 color = { { 0x80, 0x80, 0x80, 0 } };
    Obj80088130 *obj;

    obj = (Obj80088130 *)func_80088B78(0);
    if (obj == (Obj80088130 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, 0, (Sub8004F1D4 *)arg0, -1);
    obj->unk10 = 6;
    obj->unkBE = arg3 * 3;
    obj->unkBC = arg4;
    obj->unkC0 = 0x64;
    obj->unkB8 = color;
    obj->unk24 = *(Sub8004DE88 *)arg1;
    obj->unk24.unk6 = 0xC;
    obj->unk1A = arg2;
    obj->unk1C = arg3;
    obj->unk1E = arg5;
    obj->unk14 = func_80088038;
}

void func_8008825C(Obj8008825C *arg0) {
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
    arg0->unkE = func_8006DB54(arg0->unkE, arg0);
    func_80088130(arg0, &arg0->unk24, arg0->unk1A, arg0->unk1C, arg0->unk1E, arg0->unk20);
}

Obj800882D4 *func_800882D4(Sub8004F1D4 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3) {
    Obj800882D4 *obj;

    obj = (Obj800882D4 *)func_80088B78(0);
    if (obj == (Obj800882D4 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, 0, arg0, -1);
    obj->unk6 = 1;
    obj->unk24 = *arg1;
    obj->unk14 = func_8008825C;
    obj->unk24.unk6 = arg2;
    switch (arg3) {
        case 1:
            obj->unk1A = 1;
            obj->unk1C = 0x14;
            obj->unk1E = 8;
            obj->unk20 = 0;
            func_8004D04C(0x34, arg0, 0x78, 0);
            break;
        case 3:
            obj->unk1A = 0;
            obj->unk1C = 0xE;
            obj->unk1E = 0x126;
            obj->unk20 = 0xA;
            func_8004D04C(0x34, arg0, 0x50, 0);
            break;
    }
    return obj;
}

void func_80088404(Obj8008825C *arg0) {
    Obj8006C9D4 *hit;
    s16 *vel;
    s32 ret;

    if (arg0->unk12 < 2) {
        arg0->unk12 = 0;
        return;
    }
    vel = &arg0->unk1E;
    hit = (Obj8006C9D4 *)&arg0->unk24.unk2;
    ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)vel, hit);
    if (ret != 0) {
        func_800860A4(ret, hit, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
        func_80082284(arg0->unk8, ret, &arg0->unk18, vel, hit);
        func_800860A4(arg0->unk38, hit, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
        func_80085500(0, &arg0->unk0, &arg0->unk30);
        arg0->unk12 = 0;
        return;
    }
    arg0->unk0.unk0 += arg0->unk1E;
    arg0->unk0.unk2 += arg0->unk20;
    arg0->unk0.unk4 += arg0->unk22;
    arg0->unkE = func_8006DB54(arg0->unkE, arg0);
}

Obj80088550 *func_80088550(Sub8004F1D4 *arg0, u32 *arg1, u32 *arg2, Sub8004F1D4 *arg3,
                           Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6) {
    Obj80088550 *obj;
    s32 flag;

    obj = (Obj80088550 *)func_80088B78(1);
    if (obj == (Obj80088550 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, 0, arg3, -1);
    flag = (rand() >> 10) >= 0x1E;
    func_80084498((Obj80084498 *)obj, flag + 0x39, 0, arg5);
    if (flag != 0) {
        func_8004D04C(0x33, arg3, 0x5A, 0x12C);
    }
    obj->unk18 = *arg0;
    obj->unk30 = *arg1;
    obj->unk34 = *arg2;
    obj->unk1E = *arg4;
    obj->unk12 = arg6;
    obj->unk14 = func_80088404;
    return obj;
}

void func_80088694(Obj8008825C *arg0) {
    arg0->unk0.unk0 += arg0->unk24.unk0;
    arg0->unk0.unk2 += arg0->unk24.unk2;
    arg0->unk0.unk4 += arg0->unk24.unk4;
    arg0->unkE = func_8006DB54(arg0->unkE, arg0);
    arg0->unkB8.unk0 = ((0xC0 - arg0->unk2A) & 3) + 0x11C;
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

Obj8008872C *func_8008872C(Sub8004F1D4 *arg0, Sub8004DE88 *arg1) {
    Obj8008872C *obj;

    obj = (Obj8008872C *)func_80088B78(0);
    if (obj == (Obj8008872C *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, 0, arg0, -1);
    obj->unk10 = 2;
    obj->unkB8 = 0x11C;
    obj->unkBA = 0x100;
    obj->unkBC = 0x64;
    obj->unk14 = func_80088694;
    obj->unk24 = *arg1;
    obj->unk24.unk6 = 4;
    return obj;
}

void func_800887F0(Obj8008825C *arg0) {
    if (arg0->unk2A < 0xF) {
        arg0->unkB8.b[0] -= 8;
        arg0->unkB8.b[1] -= 8;
        arg0->unkB8.b[2] -= 8;
    } else if (arg0->unkB8.b[0] < 0x70) {
        arg0->unkB8.b[0] += 8;
        arg0->unkB8.b[1] += 8;
        arg0->unkB8.b[2] += 8;
    }
    arg0->unk0.unk0 += arg0->unk24.unk0;
    arg0->unk0.unk2 += arg0->unk24.unk2;
    arg0->unk0.unk4 += arg0->unk24.unk4;
    arg0->unkE = func_8006DB54(arg0->unkE, arg0);
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

Obj80088A90 *func_800888DC(Sub8004F1D4 *arg0, Sub8004DE88 *arg1, s32 arg2) {
    Obj80088A90 *obj = (Obj80088A90 *)func_80088B78(0);
    Sub800844D8 color = { { 0, 0, 0, 0 } };

    if (obj == (Obj80088A90 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, 0, arg0, -1);
    obj->unk10 = 6;
    obj->unkBC = (rand() & 1) + 0x118;
    obj->unkBE = 0xB00;
    obj->unkC0 = 0x64;
    obj->unkB8 = color;
    obj->unk14 = func_800887F0;
    obj->unk24 = *arg1;
    obj->unk24.unk6 = arg2;
    return obj;
}

void func_800889E0(Obj8008825C *arg0) {
    arg0->unk0.unk0 += arg0->unk24.unk0;
    arg0->unk0.unk2 += arg0->unk24.unk2;
    arg0->unk0.unk4 += arg0->unk24.unk4;
    arg0->unkE = func_8006DB54(arg0->unkE, arg0);
    arg0->unkBE += 2;
    arg0->unkB8.b[0] -= 2;
    arg0->unkB8.b[1] -= 4;
    arg0->unkB8.b[2] -= 4;
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

Obj80088A90 *func_80088A90(Sub8004F1D4 *arg0, Sub8004DE88 *arg1) {
    Obj80088A90 *obj;

    obj = (Obj80088A90 *)func_80088B78(0);
    if (obj == (Obj80088A90 *)&D_8008A978) {
        return obj;
    }
    func_80084410((Obj80085500 *)obj, 0, arg0, -1);
    obj->unk10 = 6;
    obj->unkBC = 0x11B;
    obj->unkBE = 0x50;
    obj->unkC0 = 0x64;
    obj->unkB8 = D_8008C488;
    obj->unk11 = 1;
    obj->unk14 = func_800889E0;
    obj->unk24 = *arg1;
    obj->unk24.unk6 = 0x14;
    return obj;
}

Obj80085500 *func_80088B78(s32 arg0) {
    Elem8008223C *p;
    s32 i;

    p = D_801A60C4;
    for (i = 0x100; i != 0; i--) {
        if (p->unk6 == -1) {
            return (Obj80085500 *)p;
        }
        p++;
    }
    if (arg0 == 1) {
        p = D_801A60C4;
        for (i = 0x100; i != 0; i--) {
            if (p->unk14 == (void (*)())func_800841BC
                || p->unk14 == (void (*)())func_80084100
                || p->unk14 == (void (*)())func_80088038
                || p->unk14 == (void (*)())func_800887F0) {
                return (Obj80085500 *)p;
            }
            p++;
        }
    }
    return &D_8008A978;
}

void func_80088C28(s32 arg0, s32 arg1, ...) {
    Obj80088C28 *obj;

    obj = (Obj80088C28 *)arg0;
    if ((s32 *)arg0 >= D_8019B550 && (s32 *)arg0 <= &D_8019B550[0x5C]) {
        if (obj->unk54 != NULL) {
            obj->unk54(obj, arg1, (&arg1)[1]);
        }
    }
}

void func_80088C8C(s32 arg0, s32 arg1, ...) {
    Obj80088C8C *obj;

    obj = (Obj80088C8C *)arg0;
    if ((s32 *)arg0 >= D_8019B550 && (s32 *)arg0 <= &D_8019B550[0x5C]) {
        if (obj->unk54 != NULL) {
            obj->unk54(obj, arg1, (&arg1)[1], (&arg1)[2]);
        }
    }
}

void func_80088CF4(s32 arg0) {
}

void func_80088CFC(s32 arg0) {
    if (arg0 != 0) {
        D_80031A94[arg0]++;
    }
}

s32 func_80088D2C(u8 arg0, u8 arg1, u16 arg2, u8 arg3, u8 arg4) {
    s32 speed;
    s32 val;
    Elem8006DC20 *p;

    switch (arg0) {
        case 1:
            func_80088CF4(arg3);
            while (arg1-- != 0) {
                ((u8 *)D_801C40F0[arg2].unk38)[6] = 0;
                arg2++;
            }
            break;
        case 4:
            speed = 0x100;
            func_80088CF4(arg1);
            switch (arg4) {
                case 1:
                    speed = 0x200;
                    break;
                case 2:
                    speed = 0x80;
                    break;
            }
            val = arg2 * 22;
            func_80089310(val, speed, arg3);
            D_8019B48C.unk8 = val;
            break;
        case 5:
            if (D_8019B48C.unk4 == 0) {
                func_80088CF4(arg1);
                func_80088CFC(arg2);
                func_8004BF6C(0x80);
            }
            break;
        case 6:
            if (D_8019B48C.unk4 == 0) {
                func_80088CF4(arg1);
                func_80088CFC(arg2);
                func_8004BF6C(0x100);
            }
            break;
        case 7:
            func_80088CF4(arg1);
            func_80088CFC(arg2);
            break;
        case 9:
            return D_8019B484->unk8(arg2);
        case 10:
            func_80088CF4(arg3);
            while (arg1-- != 0) {
                p = &D_801C40F0[arg2];
                if (p->unk2C != NULL && p->unk2C->unk4 != NULL) {
                    p->unk2C->unk4(p, arg4 + 0x8200, 0);
                }
                arg2++;
            }
            break;
    }
    return 1;
}

void func_80088F84(void) {
    u8 *p;

    D_801C40C8[0] = func_80072A98();
    D_801C40CA[0] = 0x4B0;
    p = D_801DC0F0[0];
    D_801C40D8[0] = 0xFF;
    D_801DC0F0[0] = NULL;
    D_80048614[0] = 0;
    D_801C40E0[0] = ((u32)p + 3) & ~3;
}

void func_80088FF0(Elem8006DC20 *arg0, s32 arg1) {
    Obj80088FF0 *obj;

    obj = (Obj80088FF0 *)arg0;
    if ((s32 *)arg0 >= D_8019B550 && (s32 *)arg0 <= &D_8019B550[0x5C]) {
        if (obj->unk54 != NULL) {
            obj->unk54(obj, arg1);
        }
    } else if (arg0 >= D_801C40F0 && arg0 <= &D_801C40F0[D_801DC0F4 - 1]) {
        if (arg0->unk2C != NULL && arg0->unk2C->unk4 != NULL) {
            arg0->unk2C->unk4(arg0, arg1, 0);
        }
    }
}

s32 func_800890A4(s32 arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 vec;
    Sub800890A4A *s0;
    Sub800890A4B *s1;
    Elem800890A4 *p;
    s32 handled;
    Sub800890A4B *prev;
    s32 ret;

    ret = 0;
    p = (Elem800890A4 *)D_801DC0FC;
    prev = NULL;
    while (p->unk0 != NULL) {
        s1 = p->unk4;
        if (s1 != prev) {
            handled = 0;
        }
        if (handled == 0) {
            s0 = p->unk0;
            if ((s0->unkC & 7) == 2 || (s0->unkC & 7) == 3) {
                func_8001380C(arg1, &vec, -s1->unk16 & 3);
                if (s0->unk2 * vec.unk0 + s0->unk6 * vec.unk4 < 0xDDB000) {
                    goto next;
                }
            }
            if (s1->unk2C != NULL && s1->unk2C->unk4 != NULL) {
                handled = s1->unk2C->unk4(s1, arg0, p);
            } else {
                handled = 0;
            }
            ret |= handled;
            prev = s1;
        }
    next:
        p++;
    }
    return ret;
}

void func_8008920C(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1) {
    Sub8004F1D4 pos;
    Sub8004DE88 dir;
    Sub8004DE88 out;
    Sub8004DE88 saved;

    func_80014728(arg1->unk2, &dir);
    pos.unk0 = arg0->unk0 + ((dir.unk0 * 250) >> 12);
    pos.unk4 = arg0->unk4 + ((dir.unk4 * 250) >> 12);
    pos.unk2 = arg0->unk2;
    saved = dir;
    dir.unk0 >>= 5;
    dir.unk4 >>= 5;
    func_80070398(&pos, 0xC8, 0x23F, &dir, &out, -1, 7);
    func_800890A4(0x8100, &saved);
}

void func_80089310(s32 arg0, s32 arg1, s32 arg2) {
    D_8019B48C.unk8 = arg0;
    D_801C40CE = arg1;
    D_801C40CC = arg2;
}

void func_80089330(s32 arg0) {
    u8 val;

    if (arg0 < 0x15) {
        if (arg0 == 0x14) {
            D_801A3E2B = 0;
            return;
        }
        D_801A3E2B = 2;
        val = (((0x14 - arg0) << 8) - 0xA) / 20;
        D_801A3E2A = val;
        D_801A3E29 = val;
        D_801A3E28 = val;
    }
}

void func_800893A4(void) {
    if (D_8019B48C.unk6 == 0x2C) {
        D_8019B48C.unk0 &= ~0x1400;
        if (D_80039C5D != 0xFF) {
            func_8004DD34(D_80039C5D);
        }
    } else {
        D_8019B48C.unk0 |= 0x1400;
    }
}

void func_80089420(void) {
    u8 level;

    if (D_8019B48C.unk4 < 0x16) {
        D_801A3E2B = 2;
        if (D_8019B48C.unk4 < 3) {
            D_801A3E2A = 0xFF;
            D_801A3E29 = 0xFF;
            D_801A3E28 = 0xFF;
            return;
        }
        level = ((0x16 - D_8019B48C.unk4) << 8) / 20;
        D_801A3E2A = level;
        D_801A3E29 = level;
        D_801A3E28 = level;
    }
}

void func_800894B4(void) {
    s16 temp;

    ((Obj800894B4 *)&D_801A3D94)->unk0 = 0;
    D_80039D30->unk254 &= ~0x10000;
    D_8019B48C.unk0 |= 0x400;
    temp = func_800132CC((s16)D_80039D18->unk220, 0, 8);
    D_80039D18->unk220 = temp;
    if (temp > 0x800) {
        D_80039D18->unk220 = temp - 0x1000;
    }
    D_80039D18->unk222 = 0;
    func_80089420();
}

void func_80089558(void) {
    if (D_8019B48C.unk6 < 0x2D) {
        func_800893A4();
    }
    if (D_8019B48C.unk4 != 0) {
        func_800894B4();
    }
}

void func_800895A4(void) {
    s32 sp10[8];

    MulRotMatrix(sp10);
}
