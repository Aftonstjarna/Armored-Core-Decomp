#include "common.h"
#include "fdat201.h"

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004ADA0);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004ADA4);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004ADAC);

Obj8004DEB0 *func_8004DCC0(void) {
    Obj8004DEB0 *obj;
    Rect8004FDF4 sp20;
    Rect8004FDF4 sp28;

    obj = func_800501BC(0);
    obj->unk70 = func_8004DCC0;
    obj->unk74 = func_8004DEB0;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    obj->unkB1 = 0;
    obj->unkAE = 0;
    sp20 = D_8004ADA4;
    sp28 = D_8004ADAC;
    LoadImage(&sp28, D_8004AC18);
    LoadImage(&sp20, D_80042B70);
    DrawSync(0);
    func_8005B648(0, 0, 0x140, 0xF0, 1, 0, 0);
    obj->unk7C = func_8004F098(0, 0, -0xB36, 0, 0, 0, 2);
    if ((D_80031A5E != 0xFF && D_80031A5E >= 0x1F) ||
        (D_80031A5F != 0xFF && D_80031A5F >= 0x1F)) {
        Rect8004FDF4 sp30 = { 0x300, 0x1C0, 0x40, 0x40 };
        Rect8004FDF4 sp38 = { 0, 0x1ED, 0x100, 1 };

        MoveImage((u8 *)&sp30, 0x180, 0x100);
        MoveImage((u8 *)&sp38, 0x140, 0x1E2);
        DrawSync(0);
    }
    func_8004F924();
    D_801A2574 = 0;
    return obj;
}

void func_8004DEB0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8004F924) == &D_801BC4F8) {
        arg0->unk7C->unk74 = func_8004F294;
        arg0->unk74 = func_8004DF10;
    }
}

void func_8004DF10(Obj8004DF10 *arg0) {
    Obj8004DEB0 *obj;

    SsUtKeyOn(D_801A2318, 0, 8, 0x3C, 0, 0x7F, 0x7F);
    arg0->unk80 = func_8004F2CC(2, 1, arg0->unkAE);
    arg0->unk84 = func_8004F2CC(2, 2, arg0->unkAE);
    arg0->unk88 = func_8004F2CC(2, 3, arg0->unkAE);
    arg0->unk8C = func_8004F2CC(2, 4, arg0->unkAE);
    arg0->unk90 = func_8004F2CC(2, 5, arg0->unkAE);
    arg0->unk94 = func_8004F2CC(2, 6, arg0->unkAE);
    func_8005CC48();
    obj = func_8005CAE0(D_800B91D0, 0xD2, 0x84, 2);
    arg0->unkA0 = obj;
    obj->unk16 = 0xB;
    arg0->unkA0->unk2 = 0;
    obj = func_8005CAE0(D_800B91C4, 0x5F, 0x84, 2);
    arg0->unkA4 = obj;
    obj->unk16 = 0xB;
    arg0->unkA4->unk2 = 0;
    arg0->unk74 = func_8004E044;
}

void func_8004E044(Obj8004E044 *arg0) {
    if (arg0->unk80->unk7E != 0) {
        func_8004FB28(func_80050078(func_8004DCC0)->unkAE);
        arg0->unk98 = &D_801BC4F8;
        arg0->unk74 = func_8004E0B4;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004ADC4);

void func_8004E0B4(Obj8004E044 *arg0) {
    if (func_80096550() && D_80039CB0 == 0) {
        func_8005E23C(arg0, func_8004E2BC, D_8004ADC4, 6);
        D_80039CB0 = 1;
        arg0->unk74 = func_800507FC;
        return;
    }
    arg0->unk74 = func_8004E2BC;
}

void func_8004E13C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk74 = func_8004E2BC;
    }
}

void func_8004E18C(Obj8004F9D8 *arg0) {
    if (++arg0->unk7C >= 0x3D || (D_801A2550.unk18 & 0x60)) {
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        func_8005C2D0(0x1C, 0x68, 0x108, 0x20, 5);
        arg0->unk74 = func_8004E13C;
    }
}

void func_8004E22C(Obj8004F9D8 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CAE0(D_800B6EA0, 0x10, 8, 6);
        SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk7C = 0;
        arg0->unk74 = func_8004E18C;
    }
}

const char D_8004ADD8[] = "You don't have a CORE part.>";
const s32 D_8004ADF8 = 0;

void func_8004E2BC(Obj8004DEB0 *arg0) {
    Obj8004E2BC *obj;
    s32 pad[1];
    s16 i;
    s16 step;
    s16 k;
    s8 prev;

    obj = (Obj8004E2BC *)arg0;
    obj->unkA0->unk2 = 1;
    obj->unkA4->unk2 = 1;
    if (((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) || D_80039CAA != 0) {
        i = obj->unkAE;
        D_801A2550.unk0 |= 0x40;
        step = 1;
        switch (i) {
        case 0:
            *(Blk800AAC20 *)D_80042AA8 = D_80031A94;
            func_80083A58();
            if (D_800485A0[0] == 0 && D_800485A4 == 0) {
                func_8005DED8((Obj8004DEB0 *)obj, func_8004E2BC, (u8 *)D_8004ADD8, 0xC);
                obj->unk74 = func_800507FC;
                return;
            }
            if (D_800B91A8 != 0) {
                func_8005EE90(0);
                func_8005F054(0);
                if (D_80031A58[0] == 0xFF) {
                    D_80031A58[0] = func_8007AA04(0);
                }
            } else {
                func_8005F1DC(0);
            }
            break;
        case 1:
            func_8005B024();
            func_8008C394();
            break;
        case 4:
            func_80096424();
            break;
        case 5:
            func_80051450(4, 0xA);
            break;
        case 2:
            func_80086E80();
            break;
        }
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        obj->unk98 = (Obj8004DEB0 *)func_8004FC3C(obj->unkAE);
        obj->unk80[i++]->unk1 = 1;
        func_80050078(func_8004FB28)->unk1 = 1;
        func_8004F810((Obj8004F810 *)obj->unk98, 1);
        func_8004F810((Obj8004F810 *)obj->unk98, 2);
        func_8004F810((Obj8004F810 *)obj->unk98, 3);
        obj->unk98->unk74 = func_8004FD3C;
        while (1) {
            if (i == 6) {
                i = 0;
            }
            if (i == obj->unkAE) {
                break;
            }
            obj->unk80[i]->unk7C = step++;
            obj->unk80[i]->unk74 = func_8004F588;
            obj->unk80[i]->unk80->unk74 = func_8004F7E8;
            i++;
        }
        obj->unk74 = func_8004EC24;
        func_80050078(func_8005CC48)->unk1 = 1;
        obj->unkA0->unk1 = 1;
        obj->unkA4->unk1 = 1;
    } else if (D_801A2550.unk18 & 0xA000) {
        prev = obj->unkAE;
        if (D_801A2550.unk18 & 0x8000) {
            SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
            obj->unkAE++;
            if (obj->unkAE == 6) {
                obj->unkAE = 0;
            }
            obj->unkAF = -0x20;
            obj->unkB0 = 0;
        } else {
            SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
            obj->unkAE--;
            if (obj->unkAE == -1) {
                obj->unkAE = 5;
            }
            obj->unkAF = 0x20;
            obj->unkB0 = 0;
        }
        obj->unk74 = func_8004E894;
        obj->unk98->unk1 = 1;
        obj->unkA0->unk2 = 0;
        obj->unkA4->unk2 = 0;
        func_80050078(func_8004FB28)->unk1 = 1;
        func_8004FB28(obj->unkAE);
        for (k = 0; k < 6; k++) {
            obj->unk80[k]->unk80->unk16 = 6;
        }
        obj->unk80[obj->unkAE]->unk80->unk16 = 7;
        obj->unk80[prev]->unk80->unk16 = 8;
        (&D_800B8E44)[3] = (&D_800B8E44)[2];
        (&D_800B8E44)[4] = D_800B8E44;
    }
}

void func_8004E894(Obj8004E894 *arg0) {
    s16 i;

    for (i = 0; i < 6; i++) {
        if (arg0->unkAF > 0) {
            arg0->unk80[i]->unk42 += D_800B6EAC[arg0->unkB0];
        } else {
            arg0->unk80[i]->unk42 -= D_800B6EAC[arg0->unkB0];
        }
        if (i == arg0->unkAE) {
            arg0->unk80[i]->unk80->unk40 += 0x37;
        } else {
            if (arg0->unk80[i]->unk80->unk40 != -0x470) {
                arg0->unk80[i]->unk80->unk40 -= 0x37;
            }
        }
    }

    (&D_800B8E44)[3].m[0][0] += (u32)(D_800B8E44.m[0][0] - (&D_800B8E44)[2].m[0][0]) / 16;
    (&D_800B8E44)[3].m[0][1] += (u32)(D_800B8E44.m[0][1] - (&D_800B8E44)[2].m[0][1]) / 16;
    (&D_800B8E44)[3].m[1][0] += (u32)(D_800B8E44.m[1][0] - (&D_800B8E44)[2].m[1][0]) / 16;
    (&D_800B8E44)[3].m[1][1] += (u32)(D_800B8E44.m[1][1] - (&D_800B8E44)[2].m[1][1]) / 16;
    (&D_800B8E44)[3].m[2][0] += (u32)(D_800B8E44.m[2][0] - (&D_800B8E44)[2].m[2][0]) / 16;
    (&D_800B8E44)[3].m[2][1] += (u32)(D_800B8E44.m[2][1] - (&D_800B8E44)[2].m[2][1]) / 16;

    (&D_800B8E44)[4].m[0][0] -= (u32)(D_800B8E44.m[0][0] - (&D_800B8E44)[2].m[0][0]) / 16;
    (&D_800B8E44)[4].m[0][1] -= (u32)(D_800B8E44.m[0][1] - (&D_800B8E44)[2].m[0][1]) / 16;
    (&D_800B8E44)[4].m[1][0] -= (u32)(D_800B8E44.m[1][0] - (&D_800B8E44)[2].m[1][0]) / 16;
    (&D_800B8E44)[4].m[1][1] -= (u32)(D_800B8E44.m[1][1] - (&D_800B8E44)[2].m[1][1]) / 16;
    (&D_800B8E44)[4].m[2][0] -= (u32)(D_800B8E44.m[2][0] - (&D_800B8E44)[2].m[2][0]) / 16;
    (&D_800B8E44)[4].m[2][1] -= (u32)(D_800B8E44.m[2][1] - (&D_800B8E44)[2].m[2][1]) / 16;

    if ((&D_800B8E44)[3].m[0][0] > D_800B8E44.m[0][0]) {
        (&D_800B8E44)[3].m[0][0] = D_800B8E44.m[0][0];
        (&D_800B8E44)[3].m[0][1] = D_800B8E44.m[0][1];
        (&D_800B8E44)[3].m[1][0] = D_800B8E44.m[1][0];
        (&D_800B8E44)[3].m[1][1] = D_800B8E44.m[1][1];
        (&D_800B8E44)[3].m[2][0] = D_800B8E44.m[2][0];
        (&D_800B8E44)[3].m[2][1] = D_800B8E44.m[2][1];
    }
    if ((&D_800B8E44)[4].m[0][0] < (&D_800B8E44)[2].m[0][0]) {
        (&D_800B8E44)[4].m[0][0] = (&D_800B8E44)[2].m[0][0];
        (&D_800B8E44)[4].m[0][1] = (&D_800B8E44)[2].m[0][1];
        (&D_800B8E44)[4].m[1][0] = (&D_800B8E44)[2].m[1][0];
        (&D_800B8E44)[4].m[1][1] = (&D_800B8E44)[2].m[1][1];
        (&D_800B8E44)[4].m[2][0] = (&D_800B8E44)[2].m[2][0];
        (&D_800B8E44)[4].m[2][1] = (&D_800B8E44)[2].m[2][1];
    }
    if (++arg0->unkB0 == 0x10) {
        func_8004F024((Obj8004EC24 *)arg0);
        arg0->unk74 = func_8004E2BC;
    }
}

void func_8004EC24(Obj8004EC24 *arg0) {
    s16 i;

    if (arg0->unk98->unk74 == func_8004FDEC) {
        for (i = 0; i < 6; i++) {
            if (i != arg0->unkAE) {
                if (arg0->unk80[i]->unk0 != 0) {
                    return;
                }
                arg0->unk74 = func_8004ECAC;
            }
        }
    }
}

void func_8004ECAC(Obj8004EC24 *arg0) {
    Sub8004EDC0 *sub;
    u8 *ptr;
    s16 y;

    sub = &((Obj8004EDC0 *)arg0)->unk7C;
    switch (arg0->unkAE) {
    case 0:
        if (D_800B91A8 != 0) {
            D_800B91A8 = 0;
        }
        func_80073D20();
        ptr = D_800B6E4C[0].unk0;
        sub->unk30 = 0x20;
        y = 0x10;
        break;
    case 1:
        ptr = D_800B6E4C[1].unk0;
        sub->unk30 = 0x8;
        y = 0x30;
        break;
    case 2:
        ptr = D_800B6E4C[2].unk0;
        sub->unk30 = 0x8;
        y = 0x30;
        break;
    case 3:
        ptr = D_800B6E4C[3].unk0;
        sub->unk30 = 0x10;
        y = 0x10;
        break;
    case 4:
        ptr = D_800B6E4C[4].unk0;
        sub->unk30 = 0x10;
        y = 0x30;
        break;
    case 5:
        ptr = D_800B6E4C[5].unk0;
        sub->unk30 = 0x10;
        y = 0x10;
        break;
    }
    sub->unk20 = (Obj8004DEB0 *)func_8005CAE0(ptr, 0x1C0, y, 2);
    arg0->unk74 = func_8004EDC0;
}

void func_8004EDC0(Obj8004EDC0 *arg0) {
    Sub8004EDC0 *sub;

    sub = &arg0->unk7C;
    if (sub->unk32 == 0) {
        if (func_800517C8() != 0) {
            sub->unk20->unk48 -= 6;
        } else {
            sub->unk20->unk48 -= 6;
        }
    } else {
        sub->unk20->unk48 -= 10;
    }
    if (sub->unk20->unk48 <= sub->unk30) {
        sub->unk20->unk48 = sub->unk30;
        arg0->unk74 = func_8004EE7C;
    }
}

void func_8004EE7C(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        D_801A2550.unk0 |= 0x40;
        D_801A2550.unk18 &= ~0x40;
        arg0->unk74 = func_8004EEEC;
    }
}

void func_8004EEEC(Obj8004DEB0 *arg0) {
    arg0->unk9C->unk1 = 1;
    switch (arg0->unkAE) {
    case 0:
        if (D_80039CAA != 0) {
            D_80039CAA = 0;
            func_80070890(6);
        } else {
            func_80070890(0);
        }
        break;
    case 3:
        func_80052134(arg0, NULL);
        break;
    case 4:
        func_80096944();
        break;
    case 1:
        func_8008C3EC();
        D_800B91A8 = 1;
        break;
    case 2:
        func_8008729C();
        break;
    case 5:
        func_800B20A4();
        break;
    }
    arg0->unk74 = func_800507FC;
}

void func_8004EFE8(void) {
    Obj8004DEB0 *obj;

    obj = func_80050078(func_8004DCC0);
    obj->unk98->unk1 = 1;
    obj->unk74 = func_8004DF10;
}

void func_8004F024(Obj8004EC24 *arg0) {
    s8 idx;
    u8 i;

    idx = arg0->unkAE;
    for (i = 0; i < 6; i++) {
        arg0->unk80[idx++]->unk42 = D_800B6DEC[i];
        if (idx == 6) {
            idx = 0;
        }
    }
}

Obj8004DEB0 *func_8004F098(s16 arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, s16 arg6) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(arg6);
    obj->unk70 = func_8004F098;
    obj->unk74 = func_8004F1C8;
    obj->unk78 = func_800507F4;
    obj->unk16 = 5;
    obj->unk4 = 1;
    obj->unkA = 0;
    obj->unkC = 0;
    obj->unkE = 0;
    obj->unk58 = 0x1000;
    obj->unk5C = 0x1000;
    obj->unk60 = 0x1000;
    obj->unk40 = arg3;
    obj->unk42 = arg4;
    obj->unk44 = arg5;
    obj->unk48 = arg0;
    obj->unk4C = arg1;
    obj->unk50 = arg2;
    D_800B8E64[0] = 0;
    D_800B8E66 = 0;
    D_800B8E68 = 0;
    D_800B8E6A = 0;
    D_800B8E6C = 0;
    D_800B8E6E = 0;
    D_800B8E70 = 0;
    D_800B8E72 = 0;
    D_800B8E74 = 0;
    return obj;
}

void func_8004F1C8(Obj8004DEB0 *arg0) {
    if (D_800B8E64[0] != D_800B8E64[-16]) {
        D_800B8E64[0] += 8;
        D_800B8E6A += 8;
        D_800B8E70 += 8;
    }
    if (D_800B8E64[1] != D_800B8E64[-15]) {
        D_800B8E64[1] += 8;
        D_800B8E6C += 8;
        D_800B8E72 += 8;
    }
    if (D_800B8E64[0] == D_800B8E64[-16] && D_800B8E64[1] != D_800B8E64[-15]) {
        arg0->unk74 = func_800507FC;
    }
}

void func_8004F294(Obj8004DEB0 *arg0) {
    arg0->unk58 -= 0x20;
    arg0->unk5C -= 0x20;
    if (arg0->unk58 <= 0x800) {
        arg0->unk1 = 1;
    }
}

void (*func_8004F2CC(s16 arg0, s16 arg1, s8 arg2))() {
    Obj8004F2CC *obj;

    obj = func_800501BC(arg0);
    obj->unk70 = (void (*)())func_8004F2CC;
    obj->unk74 = func_8004F4A4;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk7E = 0;
    obj->unk7F = 0;
    arg2++;
    switch (arg1 - arg2) {
        case 0:
            obj->unk40 = 0x100;
            obj->unk42 = 0;
            obj->unk44 = 0;
            obj->unk48 = 0;
            obj->unk4C = 0x1C0;
            obj->unk50 = -0xBDC;
            break;
        case 1:
        case -5:
            obj->unk40 = 0x100;
            obj->unk42 = 0x2AA;
            obj->unk44 = 0;
            obj->unk48 = -0x200;
            obj->unk4C = 0x1C0;
            obj->unk50 = -0xBDC;
            break;
        case 2:
        case -4:
            obj->unk40 = 0x100;
            obj->unk42 = 0x554;
            obj->unk44 = 0;
            obj->unk48 = -0x200;
            obj->unk4C = 0x1C0;
            obj->unk50 = -0x7DC;
            break;
        case 3:
        case -3:
            obj->unk40 = 0x100;
            obj->unk42 = 0x7FE;
            obj->unk44 = 0;
            obj->unk48 = 0;
            obj->unk4C = 0x1C0;
            obj->unk50 = -0x7DC;
            break;
        case 4:
        case -2:
            obj->unk40 = 0x100;
            obj->unk42 = 0xAA8;
            obj->unk44 = 0;
            obj->unk48 = 0x200;
            obj->unk4C = 0x1C0;
            obj->unk50 = -0x7DC;
            break;
        case 5:
        case -1:
            obj->unk40 = 0x100;
            obj->unk42 = 0xD52;
            obj->unk44 = 0;
            obj->unk48 = 0x200;
            obj->unk4C = 0x1C0;
            obj->unk50 = -0xBDC;
            break;
    }
    obj->unk80 = func_8004F6DC(arg0, arg1, (Obj8004F6DC *)obj);
    return (void (*)())obj;
}

const s32 D_8004AE70 = 0;

void func_8004F4A4(Obj8004F4A4 *arg0) {
    if (arg0->unk48 == 0 && arg0->unk4C == -0x40 && arg0->unk50 == -0x9DC) {
        arg0->unk7E = 1;
        arg0->unk74 = func_800507FC;
        return;
    }
    if (arg0->unk48 != 0) {
        if (arg0->unk48 > 0) {
            arg0->unk48 -= 8;
        } else {
            arg0->unk48 += 8;
        }
    }
    if (arg0->unk50 != -0x9DC) {
        if (arg0->unk50 > -0x9DC) {
            arg0->unk50 -= 8;
        } else {
            arg0->unk50 += 8;
        }
    }
    if (arg0->unk4C != -0x40) {
        if (arg0->unk4C > -0x40) {
            arg0->unk4C -= 8;
        } else {
            arg0->unk4C += 8;
        }
    }
    arg0->unk42 -= 0x40;
    if (arg0->unk48 == 0 && arg0->unk4C == 0 && arg0->unk50 == -0x9DC) {
        arg0->unk7E = 1;
        arg0->unk74 = func_800507FC;
    }
}

void func_8004F588(Obj8004F588 *arg0) {
    switch (arg0->unk7C) {
    case 1:
        func_8004F624((Obj8004DEB0 *)arg0, -0x200, 0x200, -0xBDC);
        break;
    case 2:
        func_8004F624((Obj8004DEB0 *)arg0, -0x200, 0x200, -0x7DC);
        break;
    case 3:
        func_8004F624((Obj8004DEB0 *)arg0, 0, 0x200, -0x7DC);
        break;
    case 4:
        func_8004F624((Obj8004DEB0 *)arg0, 0x200, 0x200, -0x7DC);
        break;
    case 5:
        func_8004F624((Obj8004DEB0 *)arg0, 0x200, 0x200, -0xBDC);
        break;
    }
}

void func_8004F624(Obj8004DEB0 *arg0, s16 arg1, s16 arg2, s16 arg3) {
    if (arg0->unk48 != arg1) {
        if (arg1 < 0) {
            arg0->unk48 -= 8;
        } else {
            arg0->unk48 += 8;
        }
    }
    if (arg0->unk50 != arg3) {
        if (arg3 < -0x9DC) {
            arg0->unk50 -= 8;
        } else {
            arg0->unk50 += 8;
        }
    }
    if (arg0->unk4C != arg2) {
        if (arg2 < 0) {
            arg0->unk4C -= 8;
        } else {
            arg0->unk4C += 8;
        }
    }
    if (arg0->unk48 == arg1 && arg0->unk50 == arg3 && arg0->unk4C == arg2) {
        arg0->unk1 = 1;
    }
}

Obj8004F6DC *func_8004F6DC(s16 arg0, s16 arg1, Obj8004F6DC *arg2) {
    Obj8004F6DC *obj;
    s16 var16;

    obj = func_800501BC(arg0);
    obj->unk70 = func_8004F6DC;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 0;
    if (arg1 == 2 && func_80050078(func_8004DCC0)->unkB1 != 0) {
        arg1 = 7;
    }
    obj->unkC = arg1;
    obj->unkE = 0;
    obj->unk6 = 1;
    if (arg2->unk42 == 0) {
        var16 = 4;
        obj->unk40 = -0x100;
        obj->unk42 = 0;
        obj->unk44 = 0;
    } else {
        var16 = 6;
        obj->unk40 = -0x470;
        obj->unk42 = 0;
        obj->unk44 = 0;
    }
    obj->unk16 = var16;
    obj->unk4C = -0x44;
    obj->unk48 = 0;
    obj->unk50 = -0x1E0;
    obj->unk6C = arg2;
    return obj;
}

void func_8004F7E8(Obj8004DEB0 *arg0) {
    arg0->unk40 += 0x40;
    arg0->unk42 += 0x20;
    arg0->unk44 += 0x10;
}

Obj8004F810 *func_8004F810(Obj8004F810 *arg0, s16 arg1) {
    Obj8004F810 *obj;

    obj = func_800501BC(2);
    obj->unk70 = func_8004F810;
    obj->unk74 = func_8004FD4C;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unkC = arg0->unkC;
    switch (arg1) {
    case 1:
        obj->unk16 = 1;
        obj->unk14 = 3;
        break;
    case 2:
        obj->unk16 = 2;
        obj->unk14 = 4;
        break;
    case 3:
        obj->unk16 = 3;
        obj->unk14 = 5;
        break;
    }
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = arg0->unk48 + (arg1 * 0x10);
    obj->unk4C = arg0->unk4C + (arg1 * 0x10);
    obj->unk50 = 0;
    return obj;
}

Obj8004F9D8 *func_8004F924(void) {
    Obj8004F9D8 *obj;

    obj = func_800501BC(2);
    obj->unk70 = func_8004F924;
    obj->unk74 = func_8004F9D8;
    obj->unk78 = func_800507F4;
    obj->unkA = 8;
    obj->unk16 = 0;
    obj->unk14 = 2;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = 0;
    obj->unk4C = 0;
    obj->unk50 = 0;
    obj->unk7C = 0;
    func_8005D39C(2);
    func_80051450(4, 1);
    func_80051450(4, 4);
    func_80050AF4(0xF, 1);
    return obj;
}

void func_8004F9D8(Obj8004F9D8 *arg0) {
    arg0->unk7C++;
    if (arg0->unk7C > 0x200) {
        arg0->unk7C = 0x200;
    }
    if (func_800517C8() == 0) {
        arg0->unk74 = func_8004FA44;
    }
}

void func_8004FA44(Obj8004F9D8 *arg0) {
    if (++arg0->unk7C > 0x400) {
        arg0->unk7C = 0x400;
    }
    if (func_800517C8() == 0) {
        func_80073740();
        func_80050AF4(0x10, 2);
        arg0->unk74 = func_8004FAC4;
    }
}

void func_8004FAC4(Obj8004F9D8 *arg0) {
    arg0->unk7C++;
    if (arg0->unk7C > 0x400) {
        arg0->unk7C = 0x400;
    }
    if (func_800517C8() == 0) {
        arg0->unk1 = 1;
    }
}

Obj8004FB28 *func_8004FB28(s8 arg0) {
    s8 idx;
    Obj8004FB28 *obj;

    idx = arg0;
    obj = func_800501BC(2);
    obj->unk70 = func_8004FB28;
    obj->unk74 = func_8004FC2C;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 4;
    obj->unk14 = 2;
    if (arg0 == 1 && func_80050078(func_8004DCC0)->unkB1 != 0) {
        idx = 6;
    }
    obj->unkC = &D_800B6E4C[idx];
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = 0x5A;
    obj->unk4C = 0x48;
    obj->unk50 = 0;
    obj->unk7C = 0;
    return obj;
}

void func_8004FC2C(void) {
}

void func_8004FC34(void) {
}

Obj8004FB28 *func_8004FC3C(s16 arg0) {
    s16 idx;
    Obj8004FB28 *obj;

    idx = arg0;
    obj = func_800501BC(2);
    obj->unk70 = func_8004FC3C;
    obj->unk74 = func_8004FC34;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 4;
    obj->unk14 = 2;
    if (arg0 == 1 && func_80050078(func_8004DCC0)->unkB1 != 0) {
        idx = 6;
    }
    obj->unkC = &D_800B6DF8[idx];
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = 0x70;
    obj->unk4C = 0x78;
    obj->unk50 = 0;
    return obj;
}

void func_8004FD3C(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_8004FD4C;
}

void func_8004FD4C(Obj8004DEB0 *arg0) {
    if (arg0->unk48 == 12 && arg0->unk4C == 20) {
        if (arg0->unk70 == func_8004F810) {
            arg0->unk1 = 1;
        } else {
            arg0->unk74 = func_8004FDEC;
        }
    }
    if (arg0->unk48 > 12) {
        arg0->unk48 -= 4;
        if (arg0->unk48 < 12) {
            arg0->unk48 = 12;
        }
    }
    if (arg0->unk4C > 20) {
        arg0->unk4C -= 4;
        if (arg0->unk4C < 20) {
            arg0->unk4C = 20;
        }
    }
}

void func_8004FDEC(void) {
}

Obj8004FDF4 *func_8004FDF4(void) {
    Obj8004FDF4 *obj;
    Rect8004FDF4 sp20;
    Rect8004FDF4 sp28;

    obj = func_800501BC(0);
    obj->unk70 = func_8004FDF4;
    obj->unk74 = func_8004FF14;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    obj->unk7D = 0;
    D_80041B14 = 0;
    func_800866A8();
    sp20 = D_8004ADA4;
    sp28 = D_8004ADAC;
    D_80039D21 = 1;
    LoadImage(&sp28, D_8004AC18);
    LoadImage(&sp20, D_80042B70);
    DrawSync(0);
    func_8005B648(0, 0, 0x140, 0xF0, 1, 0, 0);
    return obj;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004AE88);

void func_8004FF14(Obj8004FF14 *arg0) {
    func_8005D8D4(D_8004AE88, arg0->unk7C, 4, 0);
    arg0->unk74 = func_8004FF5C;
}

void func_8004FF5C(Obj8004FF14 *arg0) {
    if (arg0->unk7C[0] == 0) {
        func_80052134((Obj8004DEB0 *)arg0, func_8004FFC4);
        arg0->unk74 = func_800507FC;
    } else if (arg0->unk7C[0] == 1) {
        arg0->unk74 = func_8004FFF4;
    }
}

void func_8004FFC4(Obj8004FF14 *arg0) {
    if (arg0->unk7C[1] != 0) {
        arg0->unk74 = func_8004FFF4;
    } else {
        arg0->unk74 = func_8004FF14;
    }
}

void func_8004FFF4(Obj8004FF14 *arg0) {
    func_800A448C(5, 0);
    func_800A448C(8, 0);
    func_80050804(4, 0);
    func_800506EC(2);
    func_8005015C(1)->unk1 = 1;
    D_80039CA9 = 0;
    func_8005B2CC();
    func_800A2D0C(0);
    arg0->unk1 = 1;
}

Obj8004DEB0 *func_80050078(void (*arg0)()) {
    Obj8004DEB0 *obj;

    for (obj = D_801A25E8; obj < (Obj8004DEB0 *)&D_801BC448; obj++) {
        if (obj->unk0 != 0 && obj->unk1 == 0 && obj->unk70 == arg0) {
            return obj;
        }
    }
    return &D_801BC4F8;
}

Obj8004DEB0 *func_800500EC(void (*arg0)(), Obj8004DEB0 *arg1) {
    for (arg1++; arg1 < (Obj8004DEB0 *)&D_801BC448; arg1++) {
        if (arg1->unk0 != 0 && arg1->unk1 == 0 && arg1->unk70 == arg0) {
            return arg1;
        }
    }
    return &D_801BC4F8;
}

Obj8004DEB0 *func_8005015C(s32 arg0) {
    Obj8004DEB0 *obj;

    for (obj = D_801A25E8; obj < (Obj8004DEB0 *)&D_801BC448; obj++) {
        if (obj->unk0 != 0 && obj->unk8 == (s16)arg0) {
            return obj;
        }
    }
    return &D_801BC4F8;
}

void *func_800501BC(s16 arg0) {
    extern u32 D_80199470[2][0x580];
    Obj8004DEB0 *p;
    Obj8004DEB0 *end;
    Sub800501BC *unk68;
    u32 *ot[2];

    switch (arg0) {
    case 0:
        p = D_801A25E8;
        end = &D_801A25E8[19];
        unk68 = D_801A2320;
        ot[0] = D_80180868[0];
        ot[1] = D_80180868[1];
        break;
    case 1:
        p = D_801A3628;
        end = &D_801A3628[0];
        unk68 = D_801A2320;
        ot[0] = D_80180868[0];
        ot[1] = D_80180868[1];
        break;
    case 2:
        p = (Obj8004DEB0 *)D_801A36F8;
        end = (Obj8004DEB0 *)&D_801A36F8[19];
        unk68 = D_801A2320;
        ot[0] = D_80180868[0];
        ot[1] = D_80180868[1];
        break;
    case 3:
        p = D_801A4738;
        end = &D_801A4738[1];
        unk68 = &D_801A2358;
        ot[0] = D_80183468[0];
        ot[1] = D_80183468[1];
        break;
    case 4:
        p = (Obj8004DEB0 *)D_801A48D8;
        end = (Obj8004DEB0 *)&D_801A48D8[49];
        unk68 = &D_801A2358;
        ot[0] = D_80183468[0];
        ot[1] = D_80183468[1];
        break;
    case 5:
        p = D_801A7178;
        end = &D_801A7178[1];
        unk68 = &D_801A2390;
        ot[0] = D_80186068[0];
        ot[1] = D_80186068[1];
        break;
    case 6:
        p = (Obj8004DEB0 *)D_801A7318;
        end = (Obj8004DEB0 *)&D_801A7318[49];
        unk68 = &D_801A2390;
        ot[0] = D_80186068[0];
        ot[1] = D_80186068[1];
        break;
    case 7:
        p = D_801A9BB8;
        end = &D_801A9BB8[1];
        unk68 = &D_801A23C8;
        ot[0] = D_80188C68[0];
        ot[1] = D_80188C68[1];
        break;
    case 8:
        p = (Obj8004DEB0 *)D_801A9D58;
        end = (Obj8004DEB0 *)&D_801A9D58[69];
        unk68 = &D_801A23C8;
        ot[0] = D_80188C68[0];
        ot[1] = D_80188C68[1];
        break;
    case 9:
        p = D_801AD638;
        end = &D_801AD638[1];
        unk68 = &D_801A2400;
        ot[0] = D_8018B868[0];
        ot[1] = D_8018B868[1];
        break;
    case 10:
        p = (Obj8004DEB0 *)D_801AD7D8;
        end = (Obj8004DEB0 *)&D_801AD7D8[69];
        unk68 = &D_801A2400;
        ot[0] = D_8018B868[0];
        ot[1] = D_8018B868[1];
        break;
    case 11:
        p = D_801B10B8;
        end = &D_801B10B8[1];
        unk68 = &D_801A2438;
        ot[0] = D_8018E470[0];
        ot[1] = D_8018E470[1];
        break;
    case 12:
        p = (Obj8004DEB0 *)D_801B1258;
        end = (Obj8004DEB0 *)&D_801B1258[69];
        unk68 = &D_801A2438;
        ot[0] = D_8018E470[0];
        ot[1] = D_8018E470[1];
        break;
    case 13:
        p = D_801B4B38;
        end = &D_801B4B38[1];
        unk68 = &D_801A2470;
        ot[0] = D_80191070[0];
        ot[1] = D_80191070[1];
        break;
    case 14:
        p = (Obj8004DEB0 *)D_801B4CD8;
        end = (Obj8004DEB0 *)&D_801B4CD8[49];
        unk68 = &D_801A2470;
        ot[0] = D_80191070[0];
        ot[1] = D_80191070[1];
        break;
    case 15:
        p = D_801B7578;
        end = &D_801B7578[1];
        unk68 = &D_801A24A8;
        ot[0] = D_80193C70[0];
        ot[1] = D_80193C70[1];
        break;
    case 16:
        p = (Obj8004DEB0 *)D_801B7718;
        end = (Obj8004DEB0 *)&D_801B7718[29];
        unk68 = &D_801A24A8;
        ot[0] = D_80193C70[0];
        ot[1] = D_80193C70[1];
        break;
    case 17:
        p = D_801B8F78;
        end = &D_801B8F78[1];
        unk68 = &D_801A24E0;
        ot[0] = D_80196870[0];
        ot[1] = D_80196870[1];
        break;
    case 18:
        p = (Obj8004DEB0 *)D_801B9118;
        end = (Obj8004DEB0 *)&D_801B9118[29];
        unk68 = &D_801A24E0;
        ot[0] = D_80196870[0];
        ot[1] = D_80196870[1];
        break;
    case 19:
        p = D_801BA978;
        end = &D_801BA978[1];
        unk68 = &D_801A2518;
        ot[0] = D_80199470[0];
        ot[1] = D_80199470[1];
        break;
    case 20:
        p = (Obj8004DEB0 *)D_801BAB18;
        end = (Obj8004DEB0 *)&D_801BAB18[29];
        unk68 = &D_801A2518;
        ot[0] = D_80199470[0];
        ot[1] = D_80199470[1];
        break;
    case 21:
        p = D_801BC378;
        end = &D_801BC378[0];
        unk68 = &D_801A2518;
        ot[0] = D_80199470[0];
        ot[1] = D_80199470[1];
        break;
    }

    for (; p <= end; p++) {
        if (p->unk0 == 0) {
            p->unk0 = 1;
            p->unk1 = 0;
            p->unk2 = 1;
            p->unk3 = 1;
            p->unk5 = 1;
            p->unk6 = 0;
            p->unk8 = arg0;
            p->unk6C = 0;
            p->unk4 = 0;
            p->unk18 = ot[0];
            p->unk1C = ot[1];
            p->unk68 = unk68;
            p->unk20 = D_800B6ECC;
            return p;
        }
    }
    return &D_801BC4F8;
}

void func_80050560(void) {
    Obj8004DEB0 *obj;

    for (obj = D_801A25E8; obj < (Obj8004DEB0 *)&D_801BC448; obj++) {
        if (obj->unk0 != 0) {
            obj->unk78(obj);
            obj->unk0 = 0;
            obj->unk1 = 0;
            D_801A2654 = 0;
        }
    }
}

void func_800505F0(s16 arg0, s16 arg1) {
    Elem800505F0 *p;
    Elem800505F0 *end;

    switch (arg0) {
    case 2:
        p = D_801A36F8;
        end = &D_801A36F8[19];
        break;
    case 4:
        p = D_801A48D8;
        end = &D_801A48D8[49];
        break;
    case 6:
        p = D_801A7318;
        end = &D_801A7318[49];
        break;
    case 8:
        p = D_801A9D58;
        end = &D_801A9D58[69];
        break;
    case 10:
        p = D_801AD7D8;
        end = &D_801AD7D8[69];
        break;
    case 12:
        p = D_801B1258;
        end = &D_801B1258[69];
        break;
    case 14:
        p = D_801B4CD8;
        end = &D_801B4CD8[49];
        break;
    case 16:
        p = D_801B7718;
        end = &D_801B7718[29];
        break;
    case 18:
        p = D_801B9118;
        end = &D_801B9118[29];
        break;
    case 20:
        p = D_801BAB18;
        end = &D_801BAB18[29];
        break;
    }
    for (; p <= end; p++) {
        if (p->unk0 != 0) {
            p->unk16 = arg1;
        }
    }
}

const s32 D_8004AF38 = 0;

void func_800506EC(s16 arg0) {
    Elem800505F0 *p;
    Elem800505F0 *end;

    switch (arg0) {
    case 2:
        p = D_801A36F8;
        end = &D_801A36F8[19];
        break;
    case 4:
        p = D_801A48D8;
        end = &D_801A48D8[49];
        break;
    case 6:
        p = D_801A7318;
        end = &D_801A7318[49];
        break;
    case 8:
        p = D_801A9D58;
        end = &D_801A9D58[69];
        break;
    case 10:
        p = D_801AD7D8;
        end = &D_801AD7D8[69];
        break;
    case 12:
        p = D_801B1258;
        end = &D_801B1258[69];
        break;
    case 14:
        p = D_801B4CD8;
        end = &D_801B4CD8[49];
        break;
    case 16:
        p = D_801B7718;
        end = &D_801B7718[29];
        break;
    case 18:
        p = D_801B9118;
        end = &D_801B9118[29];
        break;
    case 20:
        p = D_801BAB18;
        end = &D_801BAB18[29];
        break;
    }
    for (; p <= end; p++) {
        if (p->unk0 != 0) {
            p->unk1 = 1;
        }
    }
}

void func_800507F4(void) {
}

void func_800507FC(void) {
}

void func_80050804(s16 arg0, s16 arg1) {
    u32 *data;

    data = func_80051248(arg0, arg1);
    func_80050944(data);
    DrawSync(0);
    func_80051078(data);
}

void func_80050854(u32 *arg0) {
    u16 *p;

    arg0++;
    if ((*arg0++ & 8) != 0) {
        p = (u16 *)(arg0 + 1);
        arg0 += *arg0 >> 2;
        D_800CF368.x = *p++;
        D_800CF368.y = *p++;
        D_800CF368.w = *p++;
        D_800CF368.h = *p++;
        LoadImage(&D_800CF368, p);
        DrawSync(0);
    }
    p = (u16 *)(arg0 + 1);
    arg0 += *arg0 >> 2;
    D_800CF368.x = *p++;
    D_800CF368.y = *p++;
    D_800CF368.w = *p++;
    D_800CF368.h = *p++;
    LoadImage(&D_800CF368, p);
    DrawSync(0);
}

void func_80050944(u32 *arg0) {
    u16 *p;

    while (*arg0++ == 0x10) {
        if ((*arg0++ & 8) != 0) {
            p = (u16 *)(arg0 + 1);
            arg0 += *arg0 >> 2;
            D_800CF370.x = *p++;
            D_800CF370.y = *p++;
            D_800CF370.w = *p++;
            D_800CF370.h = *p++;
            LoadImage(&D_800CF370, p);
            DrawSync(0);
        }
        p = (u16 *)(arg0 + 1);
        arg0 += *arg0 >> 2;
        D_800CF370.x = *p++;
        D_800CF370.y = *p++;
        D_800CF370.w = *p++;
        D_800CF370.h = *p++;
        LoadImage(&D_800CF370, p);
        DrawSync(0);
    }
}

void func_80050A54(s16 arg0, u16 arg1) {
    u32 **tbl;
    u32 **slot;
    u32 *obj;
    s32 idx;

    idx = arg0;
    tbl = (u32 **)D_801F36D0;
    slot = &tbl[idx];
    if (*slot != NULL) {
        func_80051078(*slot);
    }
    obj = func_80051248(5, arg1);
    *slot = obj;
    D_801BC478[idx] = func_80015D80(5, arg1);
    func_800B597C((s32)(obj + 1));
}

void func_80050AF4(s32 arg0, s32 arg1) {
    Obj800513F0 sp18;
    u32 **tbl;
    u32 **slot;
    s32 id;
    s32 obj;
    s32 idx;

    idx = (s16)arg0;
    tbl = D_801F36D0;
    slot = &tbl[idx];
    if (*slot != NULL) {
        func_80051078(*slot);
    }
    id = func_80015C9C(5, (u16)arg1, &sp18);
    obj = func_80050FC4(id);
    *slot = (u32 *)obj;
    D_801BC478[idx] = id;
    func_80015B78(0x10, &sp18, id, obj, func_80050B9C);
}

void func_80050B9C(s32 arg0) {
    func_800B597C(arg0 + 4);
}

void func_80050BBC(void) {
    D_801A2318 = SsVabOpenHead(func_80051248(6, 0), -1);
    SsVabTransBody(func_80051248(6, 1), D_801A2318);
    SsVabTransCompleted(1);
}

void func_80050C18(void) {
    s32 vol;

    SsSetMVol(0, 0);
    D_801BC470 = 0;
    D_801BC45C = 0;
    D_801BC458 = 0;
    D_801BC464 = 0;
    D_801BC460 = 0;
    D_801BC46C = 0;
    D_801BC468 = 0;
    D_801BC456 = 0;
    D_801BC454 = 0;
    D_801BC471 = 0;
    D_801BC473 = 0;
    D_801BC472 = 0;
    D_801BC474 = 0;
    vol = D_80048661 * 2;
    SsSetMVol(vol, vol);
    SsUtSetReverbType(4);
    SsUtSetReverbDepth(0x28, 0x28);
    SsSetRVol(0x28, 0x28);
    func_800228E4();
}

void func_80050CE0(void) {
    D_801A2550.unk0 = 0;
    D_801A2550.unk4 = 0;
    D_801A2550.unk6 = 0;
    D_801A2550.unk8 = 0;
    D_801A2550.unkC = 0;
    D_801A2550.unkE = 0;
    D_801A2550.unk10 = 0;
    D_801A2550.unk14 = 0;
    D_801A2550.unk18 = 0;
    D_801A2550.unk1C = 0;
    D_801A2570 = 0;
    D_801A2574 = 0;
    D_801A2578 = 0;
    D_801A2579 = 0;
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80050D58);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80050E94);

s32 func_80050FC4(s32 arg0) {
    u32 *ptr;

    arg0 = (arg0 + 3) & ~3;
retry:
    EnterCriticalSection();
    ptr = malloc2(arg0);
    ExitCriticalSection();
    if (ptr == NULL) {
        for (D_800CF378 = 0; D_800CF378 < 0x7FFF; D_800CF378++) {
        }
        goto retry;
    }
    return (s32)ptr;
}

void func_80051078(u32 *arg0) {
    EnterCriticalSection();
    free2(arg0);
    ExitCriticalSection();
}

void func_800510B0(void) {
    s16 i;

    for (i = 0; i < 30; i++) {
        D_801F36D0[i] = NULL;
        D_801BC478[i] = 0;
    }
}

void func_800510FC(void) {
    EnterCriticalSection();
    InitHeap2(D_800CF37C, 0xAF000);
    ExitCriticalSection();
}

s32 func_80051138(s32 arg0) {
    Obj80051138 file;
    s32 size;
    s32 ret;

    if (CdSearchFile(&file, arg0) != 0) {
        size = (file.unk4 + 0x7FF) & ~0x7FF;
        ret = func_80050FC4(size);
        func_800511A4((u8 *)&file, (u32 *)ret, (u32)size >> 11);
        return ret;
    }
}

void func_800511A4(u8 *arg0, u32 *arg1, s32 arg2) {
    s32 result;
    s32 retry;

    func_80015A48();
    retry = 0;
    do {
        while (CdControl(2, arg0, 0) == 0) {
        }
        while (CdRead(arg2, arg1, 0x80) == 0) {
        }
        while ((result = CdReadSync(1, NULL)) > 0) {
        }
        retry++;
    } while (result != 0 && retry < 3);
}

u32 *func_80051248(s16 arg0, s16 arg1) {
    s32 size;
    u8 *data;
    u8 *p;

    size = func_80015D80((u16)arg0, (u16)arg1);
    data = (u8 *)func_80050FC4(size + 4);
    p = data + size;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p = 0;
    func_800165E4(arg0, arg1, (u32 *)data);
    return (u32 *)data;
}

u8 *func_800512D4(u32 *arg0) {
    u8 *src;
    u8 *dst;
    u8 *buf;
    s32 size;
    s8 count;
    s16 i;

    size = arg0[1];
    src = (u8 *)(arg0 + 2);
    buf = (u8 *)func_80050FC4(size);
    dst = buf;
    while (size != 0) {
        count = *src++;
        if (count > 0) {
            for (i = 0; i < count; i++) {
                *dst++ = *src;
            }
            src++;
        } else {
            count *= -1;
            for (i = 0; i < count; i++) {
                *dst++ = *src++;
            }
        }
        size -= count;
    }
    func_80051078(arg0);
    return buf;
}

void func_800513F0(u16 arg0, u16 arg1, void (*arg2)()) {
    Obj800513F0 loc;
    s32 size;

    size = func_80015C9C(arg0, arg1, &loc);
    func_80015B78(0x10, &loc, size, func_80050FC4(size), arg2);
}

void func_80051450(u16 arg0, u16 arg1) {
    Obj800513F0 loc;
    s32 size;

    size = func_80015C9C(arg0, arg1, &loc);
    func_80015B78(0x10, &loc, size, func_80050FC4(size + 4), func_80051830);
}

void func_800514AC(s32 arg0) {
    Obj800513F0 loc;
    s32 slot;
    s32 size;
    s32 buf;

    slot = D_801BC44C.unk24 == 0;
    D_801BC44C.unk27 = 1;
    D_801BC44C.unk26 = 1;
    D_801BC44C.unk25 = 1;
    size = func_80015C9C(6, (u16)arg0, &loc);
    buf = func_80050FC4(size);
    D_801BC44C.unkC[slot] = (u32 *)buf;
    func_80015B78(0x10, &loc, size, buf, func_800515F8);
    size = func_80015C9C(6, (u16)(arg0 + 1), &loc);
    buf = func_80050FC4(size);
    D_801BC44C.unk14[slot] = (u32 *)buf;
    func_80015B78(0x10, &loc, size, buf, func_80051608);
    size = func_80015C9C(6, (u16)(arg0 + 2), &loc);
    buf = func_80050FC4(size);
    D_801BC44C.unk1C[slot] = (u32 *)buf;
    func_80015B78(0x10, &loc, size, buf, func_80051618);
}

void func_800515F8(void) {
    D_801BC473 = 0;
}

void func_80051608(void) {
    D_801BC472 = 0;
}

void func_80051618(void) {
    D_801BC471 = 0;
}

void func_80051628(void) {
    Elem80051628 tmp;
    Elem80051628 *e;
    s32 i;
    s16 j;

    EnterCriticalSection();
    tmp = *D_80049FE0.unk284;
    e = D_80049FE0.unk0;
    for (i = 0; i < 16; i++, e++) {
        if (e->unk0 != 0) {
            for (j = 0; j < 30; j++) {
                if (D_801F36D0[j] == (s32)e->unkC) {
                    goto next;
                }
            }
            free2(e->unkC);
        }
    next:
        e->unk0 = 0;
        e->unk1 = 0;
    }
    D_80049FE0.unk280 = D_80049FE0.unk284 = D_80049FE0.unk0;
    if (tmp.unk0 != 0) {
        tmp.unk0 = 0x60;
        *D_80049FE0.unk284 = tmp;
        D_80049FE0.unk280++;
    }
    ExitCriticalSection();
}

s16 func_800517C8(void) {
    s16 ret;

    EnterCriticalSection();
    if (D_8004A264 != D_8004A260) {
        ret = 1;
    } else {
        ret = D_8004A264->unk0 != 0;
    }
    ExitCriticalSection();
    return (s32)ret;
}

void func_80051830(u32 *arg0) {
    func_80050944(arg0);
    DrawSync(0);
    free2(arg0);
}

void func_80051868(void) {
    EnterCriticalSection();
    func_800309A8(1, 3, 0x1FA400);
    ExitCriticalSection();
}

void func_800518A4(u32 *arg0) {
    free2(arg0);
}

void func_800518C4(void) {
}

void func_800518CC(void) {
}

void func_800518D4(u8 *arg0, s32 arg1) {
    s16 val;
    s16 i;
    s32 div;
    s32 digit;
    u8 started;

    val = arg1;
    started = 0;
    if (val >= 100) {
        val = 99;
    }
    div = 10;
    for (i = 0; i < 2; i++) {
        digit = val / div;
        if (digit > 0) {
            *arg0++ = digit + '0';
            started = 1;
            val -= digit * div;
        } else {
            if (started != 0 || i == 1) {
                *arg0 = '0';
            } else {
                *arg0 = ' ';
            }
            arg0++;
        }
        div /= 10;
    }
    *arg0 = '\0';
}

void func_800519A4(u8 *arg0, s16 arg1) {
    s16 i;
    s32 div;
    s32 digit;
    u8 started;

    started = 0;
    if (arg1 >= 1000) {
        arg1 = 999;
    }
    div = 100;
    for (i = 0; i < 3; i++) {
        digit = arg1 / div;
        if (digit > 0) {
            *arg0++ = digit + '0';
            started = 1;
            arg1 -= digit * div;
        } else {
            if (started != 0 || i == 2) {
                *arg0 = '0';
            } else {
                *arg0 = ' ';
            }
            arg0++;
        }
        div /= 10;
    }
    *arg0 = '\0';
}

void func_80051A74(u8 *arg0, s32 arg1) {
    s16 i;
    s32 div;
    s32 digit;
    u8 started;
    u8 is_neg;

    started = 0;
    is_neg = 0;
    if (arg1 < 0) {
        is_neg = 1;
        arg1 = -arg1;
    }
    if (arg1 >= 10000000) {
        arg1 = 9999999;
    }
    div = 10000000;
    for (i = 0; i < 8; i++) {
        digit = arg1 / div;
        if (digit > 0) {
            *arg0++ = digit + '0';
            started = 1;
            arg1 -= digit * div;
        } else {
            if (started != 0 || i == 7) {
                *arg0 = '0';
            } else {
                *arg0 = ' ';
            }
            arg0++;
        }
        div /= 10;
    }
    *arg0 = '\0';
    if (is_neg != 0) {
        arg0--;
        while (*arg0-- != ' ') {
        }
        arg0[1] = '-';
    }
}

void func_80051B8C(s8 *arg0) {
    Obj80051C20 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_80051B8C;
    obj->unk74 = func_80051C20;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = D_800B6F1C;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = 0;
    obj->unk4C = 0;
    obj->unk50 = 0;
    obj->unk7C = arg0;
}

void func_80051C20(Obj80051C20 *arg0) {
    arg0->unk4C = *arg0->unk7C * 0x18;
}

Obj80051C20 *func_80051C44(s8 *arg0, u8 arg1) {
    Obj80051C20 *obj;

    obj = func_800501BC(8);
    obj->unk70 = func_80051C44;
    obj->unk74 = func_80051D14;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    if (arg1 == 'L') {
        obj->unkC = D_800B6F40;
        obj->unk48 = 0;
        obj->unk4C = 0;
        obj->unk50 = 0;
    } else {
        obj->unkC = D_800B6F4C;
        obj->unk48 = 0xF8;
        obj->unk4C = 0;
        obj->unk50 = 0;
    }
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk7C = arg0;
    return obj;
}

void func_80051D14(Obj80051C20 *arg0) {
    arg0->unk4C = *arg0->unk7C * 0x18;
}

void func_80051D38(s8 *arg0) {
    Obj80051C20 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_80051D38;
    obj->unk74 = func_80051DCC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = D_800B6F04;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = 0;
    obj->unk4C = 0;
    obj->unk50 = 0;
    obj->unk7C = arg0;
}

void func_80051DCC(Obj80051C20 *arg0) {
    arg0->unk4C = *arg0->unk7C * 0x18;
}

Obj80051F24 *func_80051DF0(Obj8004DEB0 *arg0, void (*arg1)(), u8 *arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7) {
    Obj80051F24 *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_80051DF0;
    obj->unk74 = func_80051F24;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    obj->unk7C = arg0;
    obj->unk80 = arg1;
    obj->unk84 = arg2;
    obj->unk88 = arg3;
    obj->unk90 = arg4;
    obj->unk92 = arg5;
    obj->unk94 = arg6;
    obj->unk96 = arg7;
    func_8005BA2C(arg4, arg5, arg6, arg7, (s16)(arg3 - 1), 1, 0);
    return obj;
}

void func_80051F24(Obj80051F24 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk8C = func_8005CB94(arg0->unk84, 8, 8, arg0->unk88);
        SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80051FB0;
    }
}

void func_80051FB0(Obj80051F24 *arg0) {
    if (D_801A2550.unk18 & 0x600060) {
        if (D_801A2550.unk18 & 0x20) {
            D_801A2550.unk0 |= 0x20;
        }
        if (D_801A2550.unk18 & 0x40) {
            D_801A2550.unk0 |= 0x40;
        }
        if (D_801A2550.unk18 & 0x200000) {
            D_801A2550.unk0 |= 0x200000;
        }
        if (D_801A2550.unk18 & 0x400000) {
            D_801A2550.unk0 |= 0x400000;
        }
        arg0->unk8C->unk1 = 1;
        func_8005015C((s16)(arg0->unk88 - 1))->unk1 = 1;
        func_8005C2D0(arg0->unk90, arg0->unk92, arg0->unk94, arg0->unk96, (s16)(arg0->unk88 - 1));
        arg0->unk74 = func_800520E0;
    }
}

void func_800520E0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
        arg0->unk7C->unk74 = arg0->unk80;
    }
}

Obj80052134 *func_80052134(Obj8004DEB0 *arg0, void (*arg1)()) {
    Obj80052134 *obj;
    Sub80052134 *work;

    obj = func_800501BC(0);
    work = &obj->unk7C;
    obj->unk70 = (void (*)())func_80052134;
    obj->unk74 = func_80052334;
    obj->unk78 = func_800507F4;
    work->unk0 = arg0;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    work->unk24 = 0;
    work->unk25 = 0;
    work->unk26 = 0;
    work->unk4 = arg1;
    if (arg1 == NULL) {
        work->unk8 = func_8005CAE0(D_800B6EEC, 0x10, 0x10, 2);
    } else {
        work->unk8 = (Obj80056EF4 *)&D_801BC4F8;
    }
    if (func_80050078((void (*)())func_8005CC48) == &D_801BC4F8) {
        work->unk2F = 1;
        func_8005CC48();
    } else {
        work->unk2F = 0;
    }
    func_8005D71C();
    func_8005DD38(0x3C0, 0x10, 0xE);
    func_8005DE08(0x3C0, 0x28, 0xE);
    func_8005DD38(0x3C0, 0x40, 0x1E);
    func_8005DE08(0x3C0, 0x58, 0x1E);
    func_80086654();
    if (work->unk0->unk70 == (void (*)())func_800A2D0C) {
        obj->unk74 = func_80053008;
        work->unk29 = 'L';
        work->unk2E = 'D';
    } else if (work->unk0->unk70 == (void (*)())func_8004FDF4) {
        obj->unk74 = func_80053008;
        work->unk29 = 'S';
        work->unk2E = 'D';
    } else if (arg1 != NULL) {
        obj->unk74 = func_80053008;
        work->unk29 = 'L';
        work->unk2E = 'D';
    } else {
        func_8005BA2C(0x10, 0x28, 0x80, 0x78, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
    }
    D_801A2574 = 2;
    return obj;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004AF88);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004AF94);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004AFA0);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004AFAC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004AFB8);

void func_80052334(Obj80052334 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_80051D38(&arg0->unkA1);
        if (arg0->unk80 == 0) {
            func_8005D754(3, D_800B6EF8, 0, 0, 4);
            func_8005D754(3, D_800B6EF8, 0, 0x18, 4);
            func_8005D754(3, D_800B6EF8, 0, 0x30, 4);
            func_8005D754(3, D_800B6EF8, 0, 0x48, 4);
            func_8005D754(3, D_800B6EF8, 0, 0x60, 4);
            func_8005D80C(2, D_8004AF88, 0x10, 8, 4, 4);
            func_8005D80C(2, D_8004AF94, 0x10, 8, 0x1C, 4);
            func_8005D80C(2, D_8004AFA0, 0x10, 8, 0x34, 4);
            func_8005D80C(2, D_8004AFAC, 0x10, 8, 0x4C, 4);
            func_8005D80C(2, D_8004AFB8, 0x10, 8, 0x64, 4);
        }
        func_8005BA2C(0xA0, 0x20, 0x90, 0xA0, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8005252C;
    }
}

const char D_8004AFC0[] = "CREDITS";
const char D_8004AFC8[] = "RANKING";
const char D_8004AFD0[] = " MISSION REPORT";
const char D_8004AFE0[] = "Sorties>";
const char D_8004AFEC[] = "Success>";
const char D_8004AFF8[] = "Failure>";
const char D_8004B004[] = "Overall>";
const char D_8004B010[] = "/";
const char D_8004B014[] = "%";

void func_8005252C(Obj80052334 *arg0) {
    s32 credits;
    u32 rank;
    u16 sorties;
    u16 success;
    u16 failure;
    s16 count;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CB94(D_80031BE6, 8, 8, 6);
        func_8005CB94(D_80031BE6 - 0x12, 8, 0x18, 6);
        func_8005D80C(1, (u8 *)D_8004AFC0, 0x10, 8, 0x28, 6);
        func_8005D80C(1, (u8 *)D_8004AFC8, 0x10, 8, 0x38, 6);
        func_8005D80C(1, (u8 *)D_8004AFD0, 0x10, 8, 0x48, 6);
        func_8005CB94((u8 *)D_8004AFE0, 8, 0x58, 6);
        func_8005CB94((u8 *)D_8004AFEC, 8, 0x68, 6);
        func_8005CB94((u8 *)D_8004AFF8, 8, 0x78, 6);
        func_8005CB94((u8 *)D_8004B004, 8, 0x88, 6);
        credits = D_80039CA4;
        count = 0;
        rank = func_800B203C();
        sorties = D_80041B10.unk2C;
        success = D_80041B10.unk30;
        failure = D_80041B10.unk34;
        if (D_80031A94.unk0[0x92] != 0 || D_80031B34.unk0[0x92] != 0) {
            count++;
        }
        if (D_80031A94.unk0[0x02] != 0 || D_80031B34.unk0[0x02] != 0) {
            count++;
        }
        if (D_80031A94.unk0[0x59] != 0 || D_80031B34.unk0[0x59] != 0) {
            count++;
        }
        if (D_80031A94.unk0[0x5F] != 0 || D_80031B34.unk0[0x5F] != 0) {
            count++;
        }
        if (D_80031A94.unk0[0x6D] != 0 || D_80031B34.unk0[0x6D] != 0) {
            count++;
        }
        if (D_80031A94.unk0[0x88] != 0 || D_80031B34.unk0[0x88] != 0) {
            count++;
        }
        if (D_80031A94.unk0[0x8E] != 0 || D_80031B34.unk0[0x8E] != 0) {
            count++;
        }
        if (D_80031A94.unk0[0x7A] != 0 || D_80031B34.unk0[0x7A] != 0) {
            count++;
        }
        if (D_80031A94.unk0[0x48] != 0 || D_80031B34.unk0[0x48] != 0) {
            count++;
        }
        if (D_80031A94.unk0[0x7D] != 0 || D_80031B34.unk0[0x7D] != 0) {
            count++;
        }
        if (D_80031A94.unk0[0x43] != 0 || D_80031B34.unk0[0x43] != 0) {
            count++;
        }
        count += func_800B1ED0();
        func_80051A74(D_8017E448, credits);
        func_800519A4(D_8017E454[0], rank);
        func_800519A4(D_8017E454[1], sorties);
        func_800519A4(D_8017E454[2], success);
        if (sorties == 0) {
            func_800519A4(D_8017E454[3], 0);
        } else {
            func_800519A4(D_8017E454[3], (success * 100) / sorties);
        }
        func_800519A4(D_8017E454[4], failure);
        if (sorties == 0) {
            func_800519A4(D_8017E454[5], 0);
        } else {
            func_800519A4(D_8017E454[5], 100 - (success * 100) / sorties);
        }
        func_800519A4(D_8017E454[6], ((count + func_80086750()) * 100) / 63);
        func_8005D80C(1, D_8017E448, 0x10, 0x40, 0x28, 6);
        if (rank < 10) {
            func_8005D80C(1, D_8017E454[0], 0x10, 0x40, 0x38, 6);
        } else {
            func_8005D80C(1, D_8017E454[0], 0x10, 0x48, 0x38, 6);
        }
        func_8005D80C(1, D_8017E454[1], 0x10, 0x40, 0x58, 6);
        func_8005D80C(1, D_8017E454[2], 0x10, 0x40, 0x68, 6);
        func_8005D80C(1, D_8017E454[3], 0x10, 0x60, 0x68, 6);
        func_8005D80C(1, D_8017E454[4], 0x10, 0x40, 0x78, 6);
        func_8005D80C(1, D_8017E454[5], 0x10, 0x60, 0x78, 6);
        func_8005D80C(1, D_8017E454[6], 0x10, 0x68, 0x88, 6);
        func_8005D80C(1, (u8 *)D_8004B010, 0x10, 0x58, 0x68, 6);
        func_8005D80C(1, (u8 *)D_8004B010, 0x10, 0x58, 0x78, 6);
        func_8005D80C(1, (u8 *)D_8004B014, 0x10, 0x78, 0x68, 6);
        func_8005D80C(1, (u8 *)D_8004B014, 0x10, 0x78, 0x78, 6);
        func_8005D80C(1, (u8 *)D_8004B014, 0x10, 0x80, 0x88, 6);
        arg0->unk74 = func_80052BD0;
    }
}

void func_80052BD0(Obj80052134 *arg0) {
    Sub80052134 *work;

    work = &arg0->unk7C;
    if (work->unk4 == NULL) {
        if (D_801A2550.unk18 & 0x1000) {
            D_801A2550.unk0 |= 0x1000;
            if (D_801A2574 != 0) {
                D_801A2550.unk4 = 6 / D_801A2574;
                if (!(D_801A2550.unk1C & 0x1000)) {
                    D_801A2550.unk6 = 12 / D_801A2574;
                }
            } else {
                D_801A2550.unk4 = 6;
                if (!(D_801A2550.unk1C & 0x1000)) {
                    D_801A2550.unk6 = 12;
                }
            }
            SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
            if (work->unk25 == 0) {
                work->unk25 = 4;
            } else {
                work->unk25--;
            }
            return;
        }
        if (D_801A2550.unk18 & 0x4000) {
            D_801A2550.unk0 |= 0x4000;
            if (D_801A2574 != 0) {
                D_801A2550.unk4 = 6 / D_801A2574;
                if (!(D_801A2550.unk1C & 0x4000)) {
                    D_801A2550.unk6 = 12 / D_801A2574;
                }
            } else {
                D_801A2550.unk4 = 6;
                if (!(D_801A2550.unk1C & 0x4000)) {
                    D_801A2550.unk6 = 12;
                }
            }
            SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
            if (work->unk25 == 4) {
                work->unk25 = 0;
            } else {
                work->unk25++;
            }
            return;
        }
    }
    if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        work->unk8->unk1 = 1;
        func_8005C2D0(0x10, 0x28, 0x80, 0x78, 3);
        func_8005C2D0(0xA0, 0x20, 0x90, 0xA0, 5);
        arg0->unk74 = func_80055C2C;
    } else if (D_801A2550.unk18 & 0x40) {
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x40;
        if (work->unk4 == NULL) {
            switch (work->unk25) {
                case 0:
                    work->unk29 = 'S';
                    work->unk2E = 'D';
                    break;
                case 1:
                    work->unk29 = 'L';
                    work->unk2E = 'D';
                    break;
                case 2:
                    work->unk29 = 'S';
                    work->unk2E = 'E';
                    break;
                case 3:
                    work->unk29 = 'L';
                    work->unk2E = 'E';
                    break;
                case 4:
                    arg0->unk74 = func_8005700C;
                    return;
            }
            arg0->unk74 = func_80052F68;
        }
    }
}

void func_80052F68(Obj80052334 *arg0) {
    func_800506EC(4);
    func_800506EC(6);
    func_8005015C(3)->unk1 = 1;
    func_8005015C(5)->unk1 = 1;
    arg0->unkA0 = 0;
    func_8005C2D0(0x10, 0x28, 0x80, 0x78, 3);
    func_8005C2D0(0xA0, 0x20, 0x90, 0xA0, 5);
    arg0->unk74 = func_80053008;
}

void func_80053008(Obj80052334 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x60, 0x60, 0x80, 0x30, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800530A0;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B02C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B034);

void func_800530A0(Obj80052334 *arg0) {
    Obj8004DEB0 *obj;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        obj = func_8005D80C(2, D_8004B02C, 0x10, 0x24, 4, 4);
        arg0->unk88 = obj;
        obj->unk16 = 0x10;
        obj = func_8005D80C(2, D_8004B034, 0x10, 0x24, 0x1C, 4);
        arg0->unk8C = obj;
        obj->unk16 = 0x10;
        func_8005D754(3, D_800B6F10, 0, 0, 4);
        func_8005D754(3, D_800B6F10, 0, 0x18, 4);
        func_80051B8C(&arg0->unkA0);
        arg0->unk98 = 2;
        arg0->unk9C = 2;
        arg0->unk74 = func_800531A8;
    }
}

void func_800531A8(Obj80052334 *arg0) {
    arg0->unk74 = func_800531B8;
}

void func_800531B8(Obj8004DEB0 *arg0) {
    Obj800531B8 *self;
    Sub800531B8 *work;
    u8 retries;

    self = (Obj800531B8 *)arg0;
    work = &self->unk7C;
    if (!(D_800B6FC4 & 1)) {
        self->unk7C.unk1C[0] = func_800685A8(0);
    } else {
        self->unk7C.unk1C[1] = func_800685A8(1);
    }
    D_800B6FC4++;
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (work->unk24 == 0) {
            work->unk24 = 1;
        } else {
            work->unk24--;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (work->unk24 == 1) {
            work->unk24 = 0;
        } else {
            work->unk24++;
        }
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        if (work->unk24 == 0) {
            work->unk28 = 0;
        } else {
            work->unk28 = 1;
        }
        work->unk1C[work->unk28] = func_800684A0(work->unk28);
        if (work->unk1C[work->unk28] == 1) {
            retries = 3;
            do {
                work->unk1C[work->unk28] = func_800684A0(0);
            } while (work->unk1C[work->unk28] == 1 && --retries != 0);
            if (work->unk1C[work->unk28] == 1) {
                func_80051DF0((Obj8004DEB0 *)self, func_800531B8, (u8 *)"Memory Card is corrupt.>", 0xC, 0x14, 0x68, 0x118, 0x20);
                self->unk74 = func_800507FC;
                SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
                return;
            }
        }
        if (work->unk1C[work->unk28] == 4) {
            func_8005E23C((Obj8004DEB0 *)self, func_8005571C, (u8 *)"Memory card is not formatted.>", 0xC);
            self->unk74 = func_800507FC;
            return;
        } else if (work->unk1C[work->unk28] == 2) {
            func_8005DED8((Obj8004DEB0 *)self, func_800531B8, (u8 *)"No Memory card present.>", 0xC);
            self->unk74 = func_800507FC;
            SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
            return;
        } else if (work->unk1C[work->unk28] == 3) {
            func_8005DED8((Obj8004DEB0 *)self, func_800531B8, (u8 *)"Memory Card was changed.>", 0xC);
            self->unk74 = func_800507FC;
            SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
            return;
        } else {
            if (work->unk28 == 0) {
                self->unk74 = func_80053924;
            } else {
                self->unk74 = func_80053924;
            }
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        if (work->unk0->unk70 == func_800A2D0C) {
            SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            work->unk8->unk1 = 1;
            func_8005C2D0(0x60, 0x60, 0x80, 0x30, 3);
            self->unk74 = func_80053878;
            return;
        } else if (work->unk4 != NULL) {
            SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x60, 0x60, 0x80, 0x30, 3);
            self->unk74 = func_80055C2C;
            return;
        } else {
            SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x60, 0x60, 0x80, 0x30, 3);
            self->unk74 = func_800537E0;
            return;
        }
    }
    if (work->unk1C[0] != 1 && work->unk1C[0] != 2) {
        work->unkC->unk16 = 0x15;
    } else {
        work->unkC->unk16 = 0x10;
    }
    if (work->unk1C[1] != 1 && work->unk1C[1] != 2) {
        work->unk10->unk16 = 0x15;
    } else {
        work->unk10->unk16 = 0x10;
    }
}

void func_800537E0(Obj80052334 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x10, 0x28, 0x80, 0x78, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80052334;
    }
}

void func_80053878(Obj8005552C *arg0) {
    void (**callback)();

    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x5C, 0x60, 0x88, 0x30, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        callback = &arg0->unk7C->unk74;
        *callback = func_800A38CC;
        D_801A2574 = 0;
        arg0->unk1 = 1;
    }
}

void func_80053924(Obj8004DEB0 *arg0) {
    func_800506EC(4);
    func_8005015C(3)->unk1 = 1;
    func_8005C2D0(0x60, 0x60, 0x80, 0x30, 3);
    arg0->unk74 = func_80053988;
}

void func_80053988(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        if (func_800684A0(arg0->unkA4) != 0) {
            arg0->unk74 = func_80054258;
            return;
        }
        func_8005BA2C(0xC, 0x68, 0x128, 0x20, 9, 1, 0);
        arg0->unk74 = func_80053A20;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B0B0);

void func_80053A20(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CB94(D_8004B0B0, 8, 8, 0xA);
        arg0->unk74 = func_80053A84;
    }
}

void func_80053A84(Obj8004DEB0 *arg0) {
    if (arg0->unkAA == 0x44) {
        arg0->unk74 = func_80053AB4;
    } else {
        arg0->unk74 = func_80055CE0;
    }
}

void func_80053AB4(Obj8004DEB0 *arg0) {
    Obj80053AB4 *self;
    Sub80053AB4 *work;

    self = (Obj80053AB4 *)arg0;
    work = &self->unk7C;
    if (func_800684A0(self->unk7C.unk28) != 0) {
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        self->unk74 = func_80054258;
    }
    func_80066994(self->unk7C.unk28);
    if (self->unk7C.unk29 == 'S' && D_801EF6D0[self->unk7C.unk28].unk0 < 0xF) {
        self->unk7C.unk2B = 1;
    } else {
        self->unk7C.unk2B = 0;
    }
    func_80066CB0(work->unk28);
    work->unk2A = 0;
    work->unk26 = 0;
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    func_8005C2D0(0xC, 0x68, 0x128, 0x20, 9);
    if (work->unk29 == 'S') {
        if (D_801EF6D0[work->unk28].unk0 >= 0xF && D_801EF6D8[work->unk28].unk0 == 0) {
            self->unk74 = func_80054188;
            return;
        }
    } else if (D_801EF6D8[work->unk28].unk0 == 0) {
        self->unk74 = func_800541F0;
        return;
    }
    self->unk74 = func_80053C98;
}

void func_80053C98(Obj80053C98 *arg0) {
    u8 n;

    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x10, 0x28, 0x60, 0x18, 3, 1, 0);
        func_8005BA2C(0x10, 0x40, 0x120, 0x18, 5, 1, 0);
        n = D_801A257C;
        if (arg0->unkA7 != 0) {
            n++;
        }
        if (n >= 6) {
            n = 5;
        }
        func_8005BA2C(0x10, 0x58, 0x120, n * 0x18, 7, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80053DB4;
    }
}

void func_80053DB4(Obj80053AB4 *arg0) {
    Sub80053AB4 *sub;

    sub = &arg0->unk7C;
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        if (arg0->unk7C.unk29 == 'S') {
            func_8005D80C(2, D_8004AF88, 0x10, 8, 4, 4);
        } else {
            func_8005D80C(2, D_8004AF94, 0x10, 8, 4, 4);
        }
        func_8005D80C(2, (u8 *)"NO.   AC NAME    SORTIES  CREDITS", 0x10, 8, 4, 6);
        func_80051C44((s8 *)&sub->unk26, 0x4C);
        func_80051C44((s8 *)&sub->unk26, 0x52);
        func_80053E98(arg0);
        arg0->unk74 = func_800542F0;
    }
}

void func_80053E98(Obj80053AB4 *arg0) {
    Sub80053AB4 *sub;
    u8 count1;
    u8 count2;
    s16 i;
    s16 idx;
    s16 y;

    sub = &arg0->unk7C;
    count1 = D_801A257C;
    if (sub->unk2B != 0) {
        count1++;
    }
    if (count1 >= 6) {
        count1 = 5;
    }
    for (i = 0; i < count1; i++) {
        y = i * 0x18;
        func_8005D754(3, D_800B6F28, 0, y, 8);
        func_8005D754(3, D_800B6F34, 0xF8, y, 8);
    }

    count2 = D_801A257C - sub->unk2A;
    if (count2 >= 6) {
        count2 = 5;
    }
    for (i = 0, idx = sub->unk2A; i < count2; i++, idx++) {
        func_800518D4(D_8017E474[i].unk0, (s16)(idx + 1));
        y = i * 0x18 + 4;
        func_8005D80C(2, D_8017E474[i].unk0, 0x10, 8, y, 8);
        func_8005CB94(D_801F5098[idx].unk0.unk0, 0x20, y, 8)->unk14 = 2;
        func_800519A4(D_8017E474[i].unk9, D_801F5098[idx].unk24);
        func_8005D80C(2, D_8017E474[i].unk9, 0x10, 0xB0, y, 8);
        func_80051A74(D_8017E474[i].unk12, D_801F5098[idx].unk28);
        func_8005D80C(2, D_8017E474[i].unk12, 0x10, 0xD8, y, 8);
    }

    if (sub->unk2B != 0 && count1 > count2) {
        func_8005CB94((u8 *)"\x81\x40\x81\x40\x82\x6D\x82\x64\x82\x76>", 8, count2 * 0x18 + 4, 8)->unk14 = 2;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B0FC);

void func_80054188(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005DED8(arg0, func_80054258, D_8004B0FC, 0xC);
        arg0->unk74 = func_800507FC;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B120);

void func_800541F0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005DED8(arg0, func_80054258, D_8004B120, 0xC);
        arg0->unk74 = func_800507FC;
    }
}

void func_80054258(Obj80052334 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x60, 0x60, 0x80, 0x30, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800530A0;
    }
}

void func_800542F0(Obj8004DEB0 *arg0) {
    Obj800542F0 *self;
    Sub800542F0 *work;
    u8 total;
    u8 visible;

    self = (Obj800542F0 *)arg0;
    work = &self->unk7C;
    if (D_800B6FC8 != 0) {
        self->unk7C.unk14 = func_8005CAE0(D_800B91AC, 0x94, 0x30, 2);
        self->unk7C.unk14->unk16 = 0xB;
        self->unk7C.unk14->unk2 = 0;
        self->unk7C.unk18 = func_8005CAE0(D_800B91B8, 0x94, 0xD4, 2);
        self->unk7C.unk18->unk16 = 0xB;
        self->unk7C.unk18->unk2 = 0;
        D_800B6FC8 = 0;
    }
    if (func_800685A8(self->unk7C.unk28) != 0) {
        D_800B6FC8 = 1;
        self->unk7C.unk14->unk1 = 1;
        self->unk7C.unk18->unk1 = 1;
        self->unk74 = func_8005489C;
    }
    total = D_801A257C;
    visible = total;
    if (self->unk7C.unk2B != 0) {
        total++;
        visible = total;
    }
    if (visible >= 6) {
        visible = 5;
    }
    if (D_800B6FC8 == 0) {
        if (self->unk7C.unk2A != 0) {
            self->unk7C.unk14->unk2 = 1;
        } else {
            self->unk7C.unk14->unk2 = 0;
        }
        if (total - work->unk2A >= 6) {
            work->unk18->unk2 = 1;
        } else {
            work->unk18->unk2 = 0;
        }
    }
    if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (work->unk26 == visible - 1) {
            if (total - work->unk2A >= 6) {
                work->unk2A++;
                func_800506EC(8);
                func_80051C44(&work->unk26, 0x4C);
                func_80051C44(&work->unk26, 0x52);
                func_80053E98((Obj80053AB4 *)self);
            }
        } else {
            work->unk26++;
        }
    } else if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (work->unk26 == 0) {
            if (work->unk2A != 0) {
                work->unk2A--;
                func_800506EC(8);
                func_80051C44(&work->unk26, 0x4C);
                func_80051C44(&work->unk26, 0x52);
                func_80053E98((Obj80053AB4 *)self);
            }
        } else {
            work->unk26--;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        if (work->unk4 == NULL) {
            D_800B6FC8 = 1;
            work->unk14->unk1 = 1;
            work->unk18->unk1 = 1;
            self->unk74 = func_8005489C;
        } else {
            D_800B6FC8 = 1;
            work->unk14->unk1 = 1;
            work->unk18->unk1 = 1;
            self->unk74 = func_8005489C;
        }
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        if (work->unk29 == 'S') {
            if (work->unk2A + work->unk26 < D_801A257C) {
                func_8005D8D4((u8 *)"~^8Do you want to ;overwrite?>", &work->unk27, 0xA, 1);
            } else {
                func_8005D8D4((u8 *)"~^8Do you want to ;create new data?>", &work->unk27, 0xA, 0);
            }
            D_800B6FC8 = 1;
            work->unk14->unk1 = 1;
            work->unk18->unk1 = 1;
            self->unk74 = func_80054AB0;
        } else {
            if (work->unk2A + work->unk26 < D_801A257C) {
                func_8005D8D4(D_8004B190, &work->unk27, 0xA, 0);
                D_800B6FC8 = 1;
                work->unk14->unk1 = 1;
                work->unk18->unk1 = 1;
                self->unk74 = func_80054F1C;
            } else {
                func_8005D8D4(D_8004B1AC, &work->unk27, 0xA, 0);
                D_800B6FC8 = 1;
                work->unk14->unk1 = 1;
                work->unk18->unk1 = 1;
                self->unk74 = func_80055580;
            }
        }
    }
}

void func_8005489C(Obj80053C98 *arg0) {
    u16 n;

    SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
    func_800506EC(8);
    func_800506EC(4);
    func_800506EC(6);
    func_8005015C(7)->unk1 = 1;
    func_8005015C(3)->unk1 = 1;
    func_8005015C(5)->unk1 = 1;
    func_8005C2D0(0x10, 0x28, 0x60, 0x18, 3);
    func_8005C2D0(0x10, 0x40, 0x120, 0x18, 5);
    n = D_801A257C;
    if (arg0->unkA7 != 0) {
        n++;
    }
    if ((s16)n >= 6) {
        n = 5;
    }
    func_8005C2D0(0x10, 0x58, 0x120, (s16)((s16)n * 0x18), 7);
    arg0->unk74 = func_800549D0;
}

void func_800549D0(Obj80052334 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x60, 0x60, 0x80, 0x30, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800530A0;
    }
}

void func_80054A68(Obj8004DEB0 *arg0) {
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    arg0->unk74 = func_800542F0;
}

void func_80054AB0(Obj80053C98 *arg0) {
    u8 n;

    if (func_800685A8(arg0->unkA4) != 0) {
        func_80050078(func_8005D8D4)->unk1 = 1;
        func_80050078(func_8005BA2C)->unk1 = 1;
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        arg0->unk74 = func_80054A68;
    } else if (arg0->unkA3 == 0) {
        func_800506EC(4);
        func_800506EC(6);
        func_800506EC(8);
        func_8005015C(3)->unk1 = 1;
        func_8005015C(5)->unk1 = 1;
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0x10, 0x28, 0x60, 0x18, 3);
        func_8005C2D0(0x10, 0x40, 0x120, 0x18, 5);
        n = D_801A257C;
        if (arg0->unkA7 != 0) {
            n++;
        }
        if (n >= 6) {
            n = 5;
        }
        func_8005C2D0(0x10, 0x58, 0x120, n * 0x18, 7);
        arg0->unk74 = func_80054C34;
    } else if (arg0->unkA3 == 1) {
        arg0->unk74 = func_800542F0;
    }
}

void func_80054C34(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0xC, 0x60, 0x128, 0x30, 9, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80054CD0;
    }
}

void func_80054CD0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CB94(D_8004B1BC, 8, 8, 0xA);
        arg0->unk74 = func_80054D34;
    }
}

void func_80054D34(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_80054D44;
}

void func_80054D44(Obj80054D44 *arg0) {
    Sub80054D44 *sub;
    s16 slot;

    sub = &arg0->unk7C;
    sub->unk1C[arg0->unk7C.unk28] = func_800684A0(arg0->unk7C.unk28);
    if (sub->unk1C[arg0->unk7C.unk28] != 0) {
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        func_8005C2D0(0xC, 0x68, 0x128, 0x20, 9);
        func_8005DED8((Obj8004DEB0 *)arg0, func_80054258, D_8004B1E8, 0xC);
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800507FC;
        return;
    }
    if (arg0->unk7C.unk2A + arg0->unk7C.unk26 < D_801A257C) {
        slot = arg0->unk7C.unk2A + arg0->unk7C.unk26;
    } else {
        slot = -1;
    }
    if (func_80066F90(sub->unk28, slot) != 0) {
        if (sub->unk0->unk70 == (void (*)())func_8004FDF4) {
            func_8005DED8((Obj8004DEB0 *)arg0, func_8005552C, D_8004B208, 0xC);
        } else {
            func_8005DED8((Obj8004DEB0 *)arg0, func_800537E0, D_8004B208, 0xC);
        }
    } else {
        func_8005E23C((Obj8004DEB0 *)arg0, func_80054258, D_8004B21C, 0xC);
    }
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    func_8005C2D0(0xC, 0x68, 0x128, 0x20, 9);
    arg0->unk74 = func_800507FC;
}

void func_80054F1C(Obj80053C98 *arg0) {
    u8 n;

    if (func_800685A8(arg0->unkA4) != 0) {
        func_80050078(func_8005D8D4)->unk1 = 1;
        func_80050078(func_8005BA2C)->unk1 = 1;
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        arg0->unk74 = func_80054A68;
    } else if (arg0->unkA3 == 0) {
        func_800506EC(4);
        func_800506EC(6);
        func_800506EC(8);
        func_8005015C(3)->unk1 = 1;
        func_8005015C(5)->unk1 = 1;
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0x10, 0x28, 0x60, 0x18, 3);
        func_8005C2D0(0x10, 0x40, 0x120, 0x18, 5);
        n = D_801A257C;
        if (arg0->unkA7 != 0) {
            n++;
        }
        if (n >= 6) {
            n = 5;
        }
        func_8005C2D0(0x10, 0x58, 0x120, n * 0x18, 7);
        arg0->unk74 = func_800550A0;
    } else if (arg0->unkA3 == 1) {
        arg0->unk74 = func_800542F0;
    }
}

void func_800550A0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0xC, 0x60, 0x128, 0x30, 9, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8005513C;
    }
}

void func_8005513C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CB94(D_8004B22C, 8, 8, 0xA);
        arg0->unk74 = func_800551A0;
    }
}

void func_800551A0(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_800551B0;
}

void func_800551B0(Obj80054D44 *arg0) {
    Sub80054D44 *sub;
    u8 savedCAD;
    u8 savedCAB;

    sub = &arg0->unk7C;
    sub->unk1C[arg0->unk7C.unk28] = func_800684A0(arg0->unk7C.unk28);
    if (sub->unk1C[arg0->unk7C.unk28] != 0) {
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        func_8005C2D0(0xC, 0x68, 0x128, 0x20, 9);
        func_8005DED8((Obj8004DEB0 *)arg0, func_80054258, D_8004B1E8, 0xC);
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800507FC;
        return;
    }
    if (func_80067CF0(arg0->unk7C.unk28, arg0->unk7C.unk2A + arg0->unk7C.unk26) != 0) {
        savedCAD = D_80039CAD;
        savedCAB = D_80039CAB;
        *(Blk800AAC20 *)D_80042AA8 = D_80031A94;
        func_80083A58();
        func_80074A18();
        if (sub->unk0->unk70 != (void (*)())func_800A2D0C) {
            D_80039CAB = 0;
            D_80039CAD = 0;
            func_8005EB80(1);
            func_80073718();
            func_80073B7C();
            D_80039CAD = savedCAD;
            D_80039CAB = savedCAB;
        } else {
            func_8005EB80(1);
            func_80073B7C();
        }
        while (func_800517C8() != 0) {
        }
        if ((D_80031A5E != 0xFF && D_80031A5E >= 0x1F) || (D_80031A5F != 0xFF && D_80031A5F >= 0x1F)) {
            MoveImage(D_800B6FCC, 0x300, 0x1C0);
            MoveImage(D_800B6FD4, 0, 0x1ED);
            MoveImage(D_800B6FD4, 0, 0x1EE);
            DrawSync(0);
        }
        if (sub->unk4 == NULL) {
            func_8005DED8((Obj8004DEB0 *)arg0, func_800537E0, D_8004B258, 0xC);
        } else {
            func_8005DED8((Obj8004DEB0 *)arg0, func_8005552C, D_8004B258, 0xC);
        }
    } else {
        func_8005E23C((Obj8004DEB0 *)arg0, func_80054258, D_8004B26C, 0xC);
    }
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    func_8005C2D0(0xC, 0x68, 0x128, 0x20, 9);
    arg0->unk74 = func_800507FC;
}

void func_8005552C(Obj8005552C *arg0) {
    Sub8005552C *sub;

    sub = arg0->unk7C;
    if (sub->unk70 == func_800A2D0C) {
        sub->unk9C = 0x4C;
    } else if (sub->unk70 == func_8004FDF4) {
        sub->unk7D = 1;
    }
    arg0->unk7C->unk74 = arg0->unk80;
    arg0->unk1 = 1;
}

void func_80055580(Obj80053C98 *arg0) {
    u8 n;

    if (arg0->unkA3 == 0) {
        func_800506EC(4);
        func_800506EC(6);
        func_800506EC(8);
        func_8005015C(3)->unk1 = 1;
        func_8005015C(5)->unk1 = 1;
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0x10, 0x28, 0x60, 0x18, 3);
        func_8005C2D0(0x10, 0x40, 0x120, 0x18, 5);
        n = D_801A257C;
        if (arg0->unkA7 != 0) {
            n++;
        }
        if (n >= 6) {
            n = 5;
        }
        func_8005C2D0(0x10, 0x58, 0x120, n * 0x18, 7);
        arg0->unk74 = func_800556A8;
    } else if (arg0->unkA3 == 1) {
        arg0->unk74 = func_800542F0;
    }
}

void func_800556A8(Obj8005552C *arg0) {
    Sub8005552C *sub;

    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        sub = arg0->unk7C;
        arg0->unk1 = 1;
        if (sub->unk70 == func_800A2D0C) {
            sub->unk9C = 0x4E;
        }
        arg0->unk7C->unk74 = arg0->unk80;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B190);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B1AC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B1BC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B1E8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B208);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B21C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B22C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B258);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B26C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B27C);

void func_8005571C(Obj8004DEB0 *arg0) {
    if (func_800685A8(arg0->unkA4) != 0) {
        arg0->unk74 = func_800531B8;
        return;
    }
    func_8005D8D4(D_8004B27C, &arg0->unkA3, 0xA, 1);
    arg0->unk74 = func_800557CC;
}

void func_80055784(Obj8004DEB0 *arg0) {
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    arg0->unk74 = func_800531B8;
}

void func_800557CC(Obj8004DEB0 *arg0) {
    Sub800557CC *sub;

    sub = (Sub800557CC *)&arg0->unk7C;
    sub->unk1C[arg0->unkA4] = func_800684A0(arg0->unkA4);
    if (sub->unk1C[arg0->unkA4] != 4) {
        func_80050078(func_8005D8D4)->unk1 = 1;
        func_80050078(func_8005BA2C)->unk1 = 1;
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        arg0->unk74 = func_80055784;
    } else if (arg0->unkA3 == 0) {
        func_8005BA2C(0xC, 0x60, 0x128, 0x30, 9, 1, 0);
        arg0->unk74 = func_800558DC;
    } else if (arg0->unkA3 == 1) {
        arg0->unk74 = func_800531B8;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B298);

void func_800558DC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CB94(D_8004B298, 8, 8, 0xA);
        arg0->unk74 = func_80055940;
    }
}

void func_80055940(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_80055950;
}

void func_80055950(Obj8004DEB0 *arg0) {
    Sub80055950 *sub;
    s32 res;
    u8 retries;

    sub = (Sub80055950 *)&arg0->unk7C;
    sub->unk1C[arg0->unkA4] = func_800684A0(arg0->unkA4);
    if (sub->unk1C[arg0->unkA4] != 4) {
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        func_8005DED8(arg0, func_800531B8, D_8004B1E8, 0xC);
        arg0->unk74 = func_800507FC;
        return;
    }
    retries = 3;
    do {
        if (sub->unk28 == 0) {
            res = func_80029BA0("bu00:");
        } else {
            res = func_80029BA0("bu10:");
        }
        sub->unk1C[sub->unk28] = func_800684A0(sub->unk28);
        if (sub->unk1C[sub->unk28] == 2 || sub->unk1C[sub->unk28] == 3) {
            func_800506EC(0xA);
            func_8005015C(9)->unk1 = 1;
            func_8005DED8(arg0, func_800531B8, D_8004B1E8, 0xC);
            arg0->unk74 = func_800507FC;
            return;
        }
    } while (res != 1 && --retries != 0);
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    func_8005C2D0(0xC, 0x68, 0x128, 0x20, 9);
    if (res != 1) {
        arg0->unk74 = func_80055BA4;
    } else {
        arg0->unk74 = func_80055B3C;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B2D0);

void func_80055B3C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005DED8(arg0, func_800531B8, D_8004B2D0, 0xC);
        arg0->unk74 = func_800507FC;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B2E8);

void func_80055BA4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_80051DF0(arg0, func_800531B8, D_8004B2E8, 0xC, 0x14, 0x68, 0x118, 0x20);
        arg0->unk74 = func_800507FC;
    }
}

void func_80055C2C(Obj8004DEB0 *arg0) {
    void (*cb)();
    void (**slot)();

    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        if (arg0->unkAB != 0) {
            func_80050078(func_8005CC48)->unk1 = 1;
        }
        cb = arg0->unk80;
        if (cb == 0) {
            D_801A2574 = 0;
            func_8004EFE8();
        } else {
            slot = &arg0->unk7C->unk74;
            *slot = cb;
            D_801A2574 = 2;
        }
        arg0->unk1 = 1;
    }
}

void func_80055CE0(Obj8004DEB0 *arg0) {
    Obj80053AB4 *self;
    Sub80053AB4 *work;

    self = (Obj80053AB4 *)arg0;
    work = &self->unk7C;
    if (func_800684A0(self->unk7C.unk28) != 0) {
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        self->unk74 = func_80054258;
    }
    func_800B4054(self->unk7C.unk28);
    self->unk7C.unk2C = 0;
    self->unk7C.unk2D = 0;
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    func_8005C2D0(0xC, 0x68, 0x128, 0x20, 9);
    if (self->unk7C.unk29 == 'S') {
        if (D_801EF6D0[self->unk7C.unk28].unk0 >= 0xE && D_801EF6D8[self->unk7C.unk28].unk0 == 0) {
            self->unk74 = func_80054188;
        } else {
            self->unk74 = func_80055F70;
        }
    } else if (D_801EF6D8[self->unk7C.unk28].unk0 == 0) {
        self->unk74 = func_800541F0;
    } else {
        self->unk74 = func_80055F70;
    }
    {
        Rect8004FDF4 rect = { 0x380, 0, 0x40, 0x100 };

        ClearImage((u8 *)&rect, 0, 0, 0);
        DrawSync(0);
    }
    if (D_801EF6D8[work->unk28].unk0 != 0) {
        if ((u8)func_800B4BD4(work->unk28) == 0) {
            self->unk74 = func_80055F08;
        } else {
            DrawSync(0);
        }
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B310);

void func_80055F08(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005DED8(arg0, func_80054258, D_8004B310, 0xC);
        arg0->unk74 = func_800507FC;
    }
}

void func_80055F70(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x10, 0x28, 0x78, 0x18, 3, 1, 0);
        func_8005BA2C(0x10, 0x40, 0x120, 0x94, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80056034;
    }
}

void func_80056034(Obj80056034 *arg0) {
    s16 i;
    s16 x;
    s16 y;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        if (arg0->unkA5 == 0x53) {
            func_8005D80C(2, D_8004AFA0, 0x10, 8, 4, 4);
        } else {
            func_8005D80C(2, D_8004AFAC, 0x10, 8, 4, 4);
        }
        x = 8;
        y = 8;
        for (i = 0; i < 8; i++) {
            func_8005D754(2, D_800B6F58[i], x, y, 6);
            x += 0x44;
            if (x == 0x118) {
                x = 8;
                y += 0x40;
            }
        }
        func_80056EF4(&arg0->unkA8, &arg0->unkA9);
        arg0->unk74 = func_8005616C;
    }
}

void func_8005616C(Obj8005616C *arg0) {
    Sub8005616C *work;

    work = &arg0->unk7C;
    if (func_800685A8(arg0->unk7C.unk28) != 0) {
        arg0->unk74 = func_800566AC;
    }
    if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (work->unk2C != 3) {
            if (work->unk2D == 1) {
                work->unk2D = 0;
            } else {
                work->unk2D = 1;
            }
        }
    } else if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (work->unk2C != 3) {
            if (work->unk2D == 0) {
                work->unk2D = 1;
            } else {
                work->unk2D = 0;
            }
        }
    } else if (D_801A2550.unk18 & 0x2000) {
        D_801A2550.unk0 |= 0x2000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (work->unk2D == 1) {
            if (work->unk2C == 2) {
                work->unk2C = 0;
            } else {
                work->unk2C++;
            }
        } else {
            if (work->unk2C == 3) {
                work->unk2C = 0;
            } else {
                work->unk2C++;
            }
        }
    } else if (D_801A2550.unk18 & 0x8000) {
        D_801A2550.unk0 |= 0x8000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (work->unk2D == 1) {
            if (work->unk2C == 0) {
                work->unk2C = 2;
            } else {
                work->unk2C--;
            }
        } else {
            if (work->unk2C == 0) {
                work->unk2C = 3;
            } else {
                work->unk2C--;
            }
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        if (arg0->unk7C.unk4 == NULL) {
            arg0->unk74 = func_800566AC;
            return;
        } else {
            arg0->unk74 = func_800566AC;
        }
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        if (arg0->unk7C.unk29 == 'S') {
            func_8005D8D4((u8 *)"Save Emblem?>", &arg0->unk7C.unk27, 0xA, 1);
            arg0->unk74 = func_800567B8;
        } else {
            func_8005D8D4(D_8004B190, &arg0->unk7C.unk27, 0xA, 0);
            arg0->unk74 = func_80056B60;
        }
    }
}

void func_800566AC(Obj8004DEB0 *arg0) {
    SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
    func_800506EC(4);
    func_800506EC(6);
    func_8005015C(3)->unk1 = 1;
    func_8005015C(5)->unk1 = 1;
    func_8005C2D0(0x10, 0x28, 0x78, 0x18, 3);
    func_8005C2D0(0x10, 0x40, 0x120, 0x94, 5);
    arg0->unk74 = func_800549D0;
}

void func_80056770(Obj8004DEB0 *arg0) {
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    arg0->unk74 = func_8005616C;
}

void func_800567B8(Obj8004DEB0 *arg0) {
    if (func_800685A8(arg0->unkA4) != 0) {
        func_80050078(func_8005D8D4)->unk1 = 1;
        func_80050078(func_8005BA2C)->unk1 = 1;
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        arg0->unk74 = func_80056770;
    } else if (arg0->unkA3 == 0) {
        func_800506EC(4);
        func_800506EC(6);
        func_8005015C(3)->unk1 = 1;
        func_8005015C(5)->unk1 = 1;
        func_8005C2D0(0x10, 0x28, 0x78, 0x18, 3);
        func_8005C2D0(0x10, 0x40, 0x120, 0x94, 5);
        arg0->unk74 = func_800568D8;
    } else if (arg0->unkA3 == 1) {
        arg0->unk74 = func_8005616C;
    }
}

void func_800568D8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0xC, 0x60, 0x128, 0x30, 9, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80056974;
    }
}

void func_80056974(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CB94(D_8004B1BC, 8, 8, 0xA);
        arg0->unk74 = func_800569D8;
    }
}

void func_800569D8(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_800569E8;
}

void func_800569E8(Obj8004DEB0 *arg0) {
    Obj8004DEB0 **slots;
    u8 idx;

    slots = &arg0->unk7C;
    slots[arg0->unkA4 + 7] = (Obj8004DEB0 *)func_800684A0(arg0->unkA4);
    idx = arg0->unkA4;
    if (slots[idx + 7] != NULL) {
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        func_8005C2D0(0xC, 0x68, 0x128, 0x20, 9);
        func_8005DED8(arg0, func_800549D0, D_8004B1E8, 0xC);
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
    } else {
        if (func_800B4398(idx, ((u8 *)&arg0->unkA8)[0] + ((u8 *)&arg0->unkA8)[1] * 4)) {
            func_8005DED8(arg0, func_800537E0, D_8004B208, 0xC);
        } else {
            func_8005DED8(arg0, func_80054258, D_8004B21C, 0xC);
        }
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        func_8005C2D0(0xC, 0x68, 0x128, 0x20, 9);
    }
    arg0->unk74 = func_800507FC;
}

void func_80056B60(Obj8004DEB0 *arg0) {
    if (func_800685A8(arg0->unkA4) != 0) {
        func_80050078(func_8005D8D4)->unk1 = 1;
        func_80050078(func_8005BA2C)->unk1 = 1;
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        arg0->unk74 = func_80056770;
    } else if (arg0->unkA3 == 0) {
        func_800506EC(4);
        func_800506EC(6);
        func_8005015C(3)->unk1 = 1;
        func_8005015C(5)->unk1 = 1;
        arg0->unk74 = func_80056C48;
    } else if (arg0->unkA3 == 1) {
        arg0->unk74 = func_8005616C;
    }
}

void func_80056C48(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0xC, 0x60, 0x128, 0x30, 9, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80056CE4;
    }
}

void func_80056CE4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CB94(D_8004B22C, 8, 8, 0xA);
        arg0->unk74 = func_80056D48;
    }
}

void func_80056D48(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_80056D58;
}

void func_80056D58(Obj8004DEB0 *arg0) {
    void (*callback)();
    u8 *data;
    Obj8004DEB0 **slots;
    u8 idx;

    slots = &arg0->unk7C;
    slots[arg0->unkA4 + 7] = (Obj8004DEB0 *)func_800684A0(arg0->unkA4);
    idx = arg0->unkA4;
    if (slots[idx + 7] != NULL) {
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        func_8005C2D0(0xC, 0x68, 0x128, 0x20, 9);
        func_8005DED8(arg0, func_800549D0, D_8004B1E8, 0xC);
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
    } else {
        if (func_800B498C(idx, ((u8 *)&arg0->unkA8)[0] + ((u8 *)&arg0->unkA8)[1] * 4) & 0xFF) {
            if (arg0->unk80 == NULL) {
                callback = func_800537E0;
                data = D_8004B258;
            } else {
                callback = func_8005552C;
                data = D_8004B258;
            }
        } else {
            callback = func_80054258;
            data = D_8004B26C;
        }
        func_8005DED8(arg0, callback, data, 0xC);
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        func_8005C2D0(0xC, 0x68, 0x128, 0x20, 9);
    }
    arg0->unk74 = func_800507FC;
}

void func_80056EF4(u8 *arg0, u8 *arg1) {
    Obj80056EF4 *obj;
    s32 y;

    obj = func_800501BC(6);
    obj->unk70 = func_80056EF4;
    obj->unk74 = func_80056FC4;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0xB;
    obj->unk14 = 1;
    obj->unkC = D_800B6FB8;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = *arg0 * 0x44 + 6;
    y = *arg1 * 0x44;
    obj->unk50 = 0;
    obj->unk7C = arg0;
    obj->unk80 = arg1;
    obj->unk4C = y + 6;
}

void func_80056FC4(Obj80056FC4 *arg0) {
    arg0->unk48 = *arg0->unk7C * 0x44 + 6;
    arg0->unk4C = *arg0->unk80 * 0x44 + 6;
}

void func_8005700C(Obj8004DEB0 *arg0) {
    func_800506EC(4);
    func_8005015C(3)->unk1 = 1;
    func_800506EC(6);
    func_8005015C(5)->unk1 = 1;
    func_8005C2D0(0x10, 0x28, 0x80, 0x78, 3);
    func_8005C2D0(0xA0, 0x20, 0x90, 0xA0, 5);
    arg0->unk74 = func_800570A8;
}

void func_800570A8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_800AEB30(arg0, func_80057108);
        arg0->unk74 = func_800507FC;
    }
}

void func_80057108(Obj8004DEB0 *arg0) {
    func_8005BA2C(0x10, 0x28, 0x80, 0x78, 3, 0, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
    D_801A2574 = 2;
    arg0->unk74 = func_80052334;
}

void func_80057190(s32 arg0, s32 arg1, s32 arg2, MATRIX *arg3) {
    Elem80057190 *e;
    SVECTOR *v;
    s32 *sxy;
    s32 *sz;
    u32 count;
    s32 i;

    e = &((Obj80057190 *)D_801F36D0[arg2])->unkC[arg1];
    count = e->unk14;
    D_8017E500 = e->unk10;
    SetRotMatrix(arg3);
    SetTransMatrix(arg3);
    sxy = D_8019F424;
    sz = D_801F07EC;
    i = e->unk4;
    v = e->unk0;
    while (i > 0) {
        gte_ldv0(v);
        gte_rtps();
        v++;
        sxy++;
        sz++;
        i--;
        gte_stsxy(sxy);
        gte_stszotz(sz);
    }
    for (i = 0; i < count; i++) {
        D_800B6FDC[*D_8017E500](arg0, e->unk8);
    }
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800572C4);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800574C0);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80057664);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80057860);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80057A9C);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80057CD8);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80057F08);

void func_800580E0(void) {
    exit(1);
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80058100);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_8005836C);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800585D8);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80058808);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80058A18);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80058C28);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80058EA0);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80059118);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80059374);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80059634);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80059890);

void func_80059B50(s32 arg0, s32 arg1, s32 arg2, MATRIX *arg3) {
    Elem80057190 *e;
    SVECTOR *v;
    s32 *sxy;
    s32 *sz;
    u32 count;
    s32 i;

    e = &((Obj80057190 *)D_801F36D0[arg2])->unkC[arg1];
    count = e->unk14;
    D_8017E508 = e->unk10;
    SetRotMatrix(arg3);
    SetTransMatrix(arg3);
    sxy = D_8019F424;
    sz = D_801F07EC;
    i = e->unk4;
    v = e->unk0;
    while (i > 0) {
        gte_ldv0(v);
        gte_rtps();
        v++;
        sxy++;
        sz++;
        i--;
        gte_stsxy(sxy);
        gte_stszotz(sz);
    }
    for (i = 0; i < count; i++) {
        D_800B7048[*D_8017E508](arg0, e->unk8);
    }
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80059C84);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80059E44);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_8005A004);

void func_8005A1C4(void) {
    exit(1);
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_8005A1E4);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_8005A3A4);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_8005A5F8);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_8005A84C);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_8005AAA0);

void func_8005ACF4(void) {
    s16 i;

    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_800B70C4[i];
    }
    D_80039CA0 = D_800B70D0;
    D_80031A94 = D_800B70D4;
    D_80031B34 = D_800B7174;
}

void func_8005AE8C(void) {
    s16 i;

    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_800B7214[i];
    }
    D_80039CA0 = D_800B7220;
    D_80031A94 = D_800B7224;
    D_80031B34 = D_800B72C4;
}

void func_8005B024(void) {
    D_8017E510.x = 0x2C0;
    D_8017E510.y = 0x100;
    D_8017E510.w = 0x80;
    D_8017E510.h = 0x100;
    MoveImage((u8 *)&D_8017E510, 0x2C0, 0);
    D_8017E510.x = 0x220;
    D_8017E510.y = 0x180;
    D_8017E510.w = 0x10;
    D_8017E510.h = 0x40;
    MoveImage((u8 *)&D_8017E510, 0x230, 0x180);
    D_8017E510.x = 0;
    D_8017E510.y = 0x1E6;
    D_8017E510.w = 0x100;
    D_8017E510.h = 9;
    MoveImage((u8 *)&D_8017E510, 0, 0x1EF);
    MoveImage(D_800B7364, 0x200, 0x100);
    MoveImage(D_800B736C, 0x140, 0x1FF);
    DrawSync(0);
}

void func_8005B12C(void) {
    s16 i;
    u16 mask;

    D_8017E518.x = 0x2C0;
    D_8017E518.y = 0;
    D_8017E518.w = 0x80;
    D_8017E518.h = 0x100;
    MoveImage((u8 *)&D_8017E518, 0x2C0, 0x100);
    D_8017E518.x = 0x230;
    D_8017E518.y = 0x180;
    D_8017E518.w = 0x10;
    D_8017E518.h = 0x40;
    MoveImage((u8 *)&D_8017E518, 0x220, 0x180);
    D_8017E518.x = 0;
    D_8017E518.y = 0x1EF;
    D_8017E518.w = 0x100;
    D_8017E518.h = 9;
    MoveImage((u8 *)&D_8017E518, 0, 0x1E6);
    MoveImage(D_800B7374, 0x180, 0x100);
    MoveImage(D_800B737C, 0x140, 0x1E2);
    DrawSync(0);
    mask = 0;
    for (i = 0x56; i >= 0x4C; i--) {
        mask <<= 1;
        mask |= D_80031A94.unk0[i];
    }
    D_80039CA0 &= mask;
    if (D_80031A58[0] == 0xFF) {
        D_80039CA0 = 0;
    }
    if (D_80031A5B == 0xFF) {
        D_80031A5D = 0xFF;
        D_80031A5C = 0xFF;
    }
}

void func_8005B2CC(void) {
    s16 i;
    s16 j;

    D_80039CA2 = 0;
    D_80039CA3 = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            D_80031A64[i][j] = D_800B73A8[i][j];
        }
    }
    StoreImage(D_800B73E0, D_8004AC18);
    StoreImage(D_800B73D8, D_80042B70);
    *(Blk8005B2CC *)D_80031BD4 = D_800B7384;
}

void func_8005B46C(void) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_8005B46C;
    obj->unk74 = func_8005B4B8;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
}

void func_8005B4B8(Obj8004DEB0 *arg0) {
    s32 randVal;

    if (D_801A2550.unk6 != 0) {
        D_801A2550.unk6--;
    } else if (D_801A2550.unk4 != 0) {
        D_801A2550.unk4--;
    } else {
        D_801A2550.unk0 &= ~0xF003;
    }
    if (D_801A2550.unkE != 0) {
        D_801A2550.unkE--;
    } else if (D_801A2550.unkC != 0) {
        D_801A2550.unkC--;
    } else {
        D_801A2550.unk0 &= ~0xF0000000;
    }
    D_801A2550.unk1C = D_801A2550.unk14;
    D_801A2550.unk14 = func_80016A84(1);
    randVal = D_80039D14 + 0x3FD;
    D_80039D14 = ((randVal + D_801A2550.unk14) * 0x6D) & 0x7FFF;
    if (D_801A2570 != 0) {
        D_801A2550.unk14 = ((D_801A2550.unk14 >> 16) & 0xFFFF) | (D_801A2550.unk14 << 16);
    }
    D_801A2550.unk18 = D_801A2550.unk14 & ~D_801A2550.unk0;
    D_801A2550.unk0 = (D_801A2550.unk14 | ~D_801A2550.unk0) & D_801A2550.unk0;
}

Obj80090CEC *func_8005B648(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6) {
    Obj80090CEC *obj;
    s16 w;
    s16 h;

    obj = func_800501BC(arg4);
    obj->unk70 = func_8005B648;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 1;
    obj->unk3 = 0;
    obj->unk16 = 0;
    obj->unk8A = 0;
    obj->unk84 = arg5;
    obj->unk86 = arg6;
    obj->unk5 = 0;
    switch (arg4) {
        case 1:
            obj->unk14 = 0x57E;
            obj->unk88 = 0;
            break;
        case 3:
            obj->unk14 = 0x57E;
            obj->unk88 = 1;
            break;
        case 5:
            obj->unk14 = 0x57E;
            obj->unk88 = 2;
            break;
        case 7:
            obj->unk14 = 0x57E;
            obj->unk88 = 3;
            break;
        case 9:
            obj->unk14 = 0x57E;
            obj->unk88 = 4;
            break;
        case 11:
            obj->unk14 = 0x57E;
            obj->unk88 = 5;
            break;
        case 13:
            obj->unk14 = 0x57E;
            obj->unk88 = 6;
            break;
        case 15:
            obj->unk14 = 0x57E;
            obj->unk88 = 7;
            break;
        case 17:
            obj->unk14 = 0x57E;
            obj->unk88 = 8;
            break;
        case 19:
            obj->unk14 = 0x57E;
            obj->unk88 = 9;
            break;
    }
    obj->unk48 = 0;
    obj->unk4C = 0;
    obj->unk50 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk7C = arg0;
    obj->unk7E = arg1;
    obj->unk80 = arg2;
    obj->unk82 = arg3;
    w = obj->unk80;
    h = obj->unk82;
    if (obj->unk7C + w > 0x140) {
        w = 0x140 - obj->unk7C;
    }
    if (obj->unk7E + h > 0xF0) {
        h = 0xF0 - obj->unk7E;
    }
    SetDefDrawEnv(&D_801BCE88[obj->unk88], obj->unk7C, obj->unk7E, w, h);
    SetDefDrawEnv(&D_801D62E0[obj->unk88], obj->unk7C, obj->unk7E + 0xF0, w, h);
    D_801BCE88[obj->unk88].ofs[0] = D_801BCE88[obj->unk88].clip.x + (D_801BCE88[obj->unk88].clip.w - 0x140) / 2;
    D_801BCE88[obj->unk88].ofs[1] = D_801BCE88[obj->unk88].clip.y + (D_801BCE88[obj->unk88].clip.h - 0xF0) / 2;
    D_801D62E0[obj->unk88].ofs[0] = D_801D62E0[obj->unk88].clip.x + (D_801D62E0[obj->unk88].clip.w - 0x140) / 2;
    D_801D62E0[obj->unk88].ofs[1] = D_801D62E0[obj->unk88].clip.y + (D_801D62E0[obj->unk88].clip.h - 0xF0) / 2;
    return obj;
}

const s32 D_8004B380 = 0;

Obj80090CEC *func_8005BA2C(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6) {
    Obj80090CEC *obj;
    s16 w;
    s16 h;
    s16 tmp;

    obj = func_800501BC(arg4);
    obj->unk70 = func_8005BA2C;
    obj->unk74 = func_8005BF0C;
    obj->unk78 = func_800507F4;
    obj->unkA = 5;
    obj->unk3 = 0;
    obj->unk16 = 0;
    obj->unk5 = 0;
    obj->unk84 = arg5;
    obj->unk86 = arg6;
    switch (arg4) {
        case 1:
            obj->unk14 = 0x57E;
            obj->unk88 = 0;
            break;
        case 3:
            obj->unk14 = 0x57E;
            obj->unk88 = 1;
            break;
        case 5:
            obj->unk14 = 0x57E;
            obj->unk88 = 2;
            break;
        case 7:
            obj->unk14 = 0x57E;
            obj->unk88 = 3;
            break;
        case 9:
            obj->unk14 = 0x57E;
            obj->unk88 = 4;
            break;
        case 11:
            obj->unk14 = 0x57E;
            obj->unk88 = 5;
            break;
        case 13:
            obj->unk14 = 0x57E;
            obj->unk88 = 6;
            break;
        case 15:
            obj->unk14 = 0x57E;
            obj->unk88 = 7;
            break;
        case 17:
            obj->unk14 = 0x57E;
            obj->unk88 = 8;
            break;
        case 19:
            obj->unk14 = 0x57E;
            obj->unk88 = 9;
            break;
    }
    obj->unk48 = 0;
    obj->unk4C = 0;
    obj->unk50 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk8A = arg0;
    obj->unk8C = arg1;
    obj->unk8E = arg2;
    obj->unk90 = arg3;
    if (arg2 > arg3) {
        tmp = arg3 & ~1;
        obj->unk7C = arg0 - (arg2 - tmp) / 2 + arg2 / 2;
        obj->unk7E = arg1 + arg3 / 2;
        obj->unk80 = arg2 - tmp;
        obj->unk82 = 0;
    } else if (arg2 < arg3) {
        tmp = arg2 & ~1;
        obj->unk7C = arg0 + arg2 / 2;
        obj->unk7E = arg1 - (arg3 - tmp) / 2 + arg3 / 2;
        obj->unk80 = 0;
        obj->unk82 = arg3 - tmp;
    } else {
        obj->unk7C = arg0 + arg2 / 2;
        obj->unk7E = arg1 + arg3 / 2;
        obj->unk80 = 0;
        obj->unk82 = 0;
    }
    w = obj->unk80;
    h = obj->unk82;
    if (obj->unk7C + w > 0x140) {
        w = 0x140 - obj->unk7C;
    }
    if (obj->unk7E + h > 0xF0) {
        h = 0xF0 - obj->unk7E;
    }
    SetDefDrawEnv(&D_801BCE88[obj->unk88], obj->unk7C, obj->unk7E, w, h);
    SetDefDrawEnv(&D_801D62E0[obj->unk88], obj->unk7C, obj->unk7E + 0xF0, w, h);
    D_801BCE88[obj->unk88].ofs[0] = D_801BCE88[obj->unk88].clip.x + (D_801BCE88[obj->unk88].clip.w - 0x140) / 2;
    D_801BCE88[obj->unk88].ofs[1] = D_801BCE88[obj->unk88].clip.y + (D_801BCE88[obj->unk88].clip.h - 0xF0) / 2;
    D_801D62E0[obj->unk88].ofs[0] = D_801D62E0[obj->unk88].clip.x + (D_801D62E0[obj->unk88].clip.w - 0x140) / 2;
    D_801D62E0[obj->unk88].ofs[1] = D_801D62E0[obj->unk88].clip.y + (D_801D62E0[obj->unk88].clip.h - 0xF0) / 2;
    return obj;
}

const s32 D_8004B3D0 = 0;

void func_8005BF0C(Obj8005BF0C *arg0) {
    Sub8005BF0C *sub;
    s16 dx;
    s16 dy;
    s16 w;
    s16 h;

    sub = &arg0->unk7C;
    if (D_801A2574 == 0) {
        dx = 6;
        dy = 6;
    } else {
        dx = D_801A2574 * 6;
        dy = D_801A2574 * 6;
    }
    sub->unk0 -= dx;
    sub->unk2 -= dy;
    sub->unk4 += dx * 2;
    sub->unk6 += dy * 2;
    if (sub->unkE > sub->unk0) {
        sub->unk0 = sub->unkE;
    }
    if (sub->unk10 > sub->unk2) {
        sub->unk2 = sub->unk10;
    }
    if (sub->unk12 < sub->unk4) {
        sub->unk4 = sub->unk12;
    }
    if (sub->unk14 < sub->unk6) {
        sub->unk6 = sub->unk14;
    }
    w = arg0->unk7C.unk4;
    h = arg0->unk7C.unk6;
    if (arg0->unk7C.unk0 + w > 0x140) {
        w = 0x140 - arg0->unk7C.unk0;
    }
    if (arg0->unk7C.unk2 + h > 0xF0) {
        h = 0xF0 - arg0->unk7C.unk2;
    }
    SetDefDrawEnv(&D_801BCE88[arg0->unk7C.unkC], arg0->unk7C.unk0, arg0->unk7C.unk2, w, h);
    SetDefDrawEnv(&D_801D62E0[arg0->unk7C.unkC], arg0->unk7C.unk0, arg0->unk7C.unk2 + 0xF0, w, h);
    D_801BCE88[arg0->unk7C.unkC].ofs[0] = D_801BCE88[arg0->unk7C.unkC].clip.x + (D_801BCE88[arg0->unk7C.unkC].clip.w - 0x140) / 2;
    D_801BCE88[arg0->unk7C.unkC].ofs[1] = D_801BCE88[arg0->unk7C.unkC].clip.y + (D_801BCE88[arg0->unk7C.unkC].clip.h - 0xF0) / 2;
    D_801D62E0[arg0->unk7C.unkC].ofs[0] = D_801D62E0[arg0->unk7C.unkC].clip.x + (D_801D62E0[arg0->unk7C.unkC].clip.w - 0x140) / 2;
    D_801D62E0[arg0->unk7C.unkC].ofs[1] = D_801D62E0[arg0->unk7C.unkC].clip.y + (D_801D62E0[arg0->unk7C.unkC].clip.h - 0xF0) / 2;
    if (sub->unkE == sub->unk0 && sub->unk10 == sub->unk2 &&
        sub->unk12 == sub->unk4 && sub->unk14 == sub->unk6) {
        arg0->unk1 = 1;
        func_8005B648(sub->unkE, sub->unk10, sub->unk12, sub->unk14,
                      arg0->unk8, sub->unk8, sub->unkA);
    }
}

Obj80090CEC *func_8005C2D0(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    Obj80090CEC *obj;
    s16 w;
    s16 h;

    obj = func_800501BC(arg4);
    obj->unk70 = func_8005C2D0;
    obj->unk74 = func_8005C6CC;
    obj->unk78 = func_800507F4;
    obj->unkA = 5;
    obj->unk3 = 0;
    obj->unk16 = 0;
    obj->unk5 = 0;
    switch (arg4) {
        case 1:
            obj->unk14 = 0x57E;
            obj->unk88 = 0;
            break;
        case 3:
            obj->unk14 = 0x57E;
            obj->unk88 = 1;
            break;
        case 5:
            obj->unk14 = 0x57E;
            obj->unk88 = 2;
            break;
        case 7:
            obj->unk14 = 0x57E;
            obj->unk88 = 3;
            break;
        case 9:
            obj->unk14 = 0x57E;
            obj->unk88 = 4;
            break;
        case 11:
            obj->unk14 = 0x57E;
            obj->unk88 = 5;
            break;
        case 13:
            obj->unk14 = 0x57E;
            obj->unk88 = 6;
            break;
        case 15:
            obj->unk14 = 0x57E;
            obj->unk88 = 7;
            break;
        case 17:
            obj->unk14 = 0x57E;
            obj->unk88 = 8;
            break;
        case 19:
            obj->unk14 = 0x57E;
            obj->unk88 = 9;
            break;
    }
    obj->unk48 = 0;
    obj->unk4C = 0;
    obj->unk50 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk8A = arg0 + arg2 / 2;
    obj->unk8C = arg1 + arg3 / 2;
    obj->unk8E = 0;
    obj->unk90 = 0;
    obj->unk7C = arg0;
    obj->unk7E = arg1;
    obj->unk80 = arg2;
    obj->unk82 = arg3;
    w = obj->unk80;
    h = obj->unk82;
    if (obj->unk7C + w > 0x140) {
        w = 0x140 - obj->unk7C;
    }
    if (obj->unk7E + h > 0xF0) {
        h = 0xF0 - obj->unk7E;
    }
    SetDefDrawEnv(&D_801BCE88[obj->unk88], obj->unk7C, obj->unk7E, w, h);
    SetDefDrawEnv(&D_801D62E0[obj->unk88], obj->unk7C, obj->unk7E + 0xF0, w, h);
    D_801BCE88[obj->unk88].ofs[0] = D_801BCE88[obj->unk88].clip.x + (D_801BCE88[obj->unk88].clip.w - 0x140) / 2;
    D_801BCE88[obj->unk88].ofs[1] = D_801BCE88[obj->unk88].clip.y + (D_801BCE88[obj->unk88].clip.h - 0xF0) / 2;
    D_801D62E0[obj->unk88].ofs[0] = D_801D62E0[obj->unk88].clip.x + (D_801D62E0[obj->unk88].clip.w - 0x140) / 2;
    D_801D62E0[obj->unk88].ofs[1] = D_801D62E0[obj->unk88].clip.y + (D_801D62E0[obj->unk88].clip.h - 0xF0) / 2;
    return obj;
}

void func_8005C6CC(Obj8005BF0C *arg0) {
    Sub8005BF0C *sub;
    s16 dx;
    s16 dy;
    s16 w;
    s16 h;

    sub = &arg0->unk7C;
    if (D_801A2574 == 0) {
        dx = 6;
        dy = 6;
    } else {
        dx = D_801A2574 * 6;
        dy = D_801A2574 * 6;
    }
    sub->unk0 += dx;
    sub->unk2 += dy;
    sub->unk4 -= dx * 2;
    sub->unk6 -= dy * 2;
    if (sub->unkE < sub->unk0) {
        sub->unk0 = sub->unkE;
    }
    if (sub->unk10 < sub->unk2) {
        sub->unk2 = sub->unk10;
    }
    if (sub->unk12 > sub->unk4) {
        sub->unk4 = sub->unk12;
    }
    if (sub->unk14 > sub->unk6) {
        sub->unk6 = sub->unk14;
    }
    w = arg0->unk7C.unk4;
    h = arg0->unk7C.unk6;
    if (arg0->unk7C.unk0 + w > 0x140) {
        w = 0x140 - arg0->unk7C.unk0;
    }
    if (arg0->unk7C.unk2 + h > 0xF0) {
        h = 0xF0 - arg0->unk7C.unk2;
    }
    SetDefDrawEnv(&D_801BCE88[arg0->unk7C.unkC], arg0->unk7C.unk0, arg0->unk7C.unk2, w, h);
    SetDefDrawEnv(&D_801D62E0[arg0->unk7C.unkC], arg0->unk7C.unk0, arg0->unk7C.unk2 + 0xF0, w, h);
    D_801BCE88[arg0->unk7C.unkC].ofs[0] = D_801BCE88[arg0->unk7C.unkC].clip.x + (D_801BCE88[arg0->unk7C.unkC].clip.w - 0x140) / 2;
    D_801BCE88[arg0->unk7C.unkC].ofs[1] = D_801BCE88[arg0->unk7C.unkC].clip.y + (D_801BCE88[arg0->unk7C.unkC].clip.h - 0xF0) / 2;
    D_801D62E0[arg0->unk7C.unkC].ofs[0] = D_801D62E0[arg0->unk7C.unkC].clip.x + (D_801D62E0[arg0->unk7C.unkC].clip.w - 0x140) / 2;
    D_801D62E0[arg0->unk7C.unkC].ofs[1] = D_801D62E0[arg0->unk7C.unkC].clip.y + (D_801D62E0[arg0->unk7C.unkC].clip.h - 0xF0) / 2;
    if (sub->unkE == sub->unk0 && sub->unk10 == sub->unk2 &&
        sub->unk12 == sub->unk4 && sub->unk14 == sub->unk6) {
        arg0->unk1 = 1;
    }
}

void func_8005CA60(s16 arg0, s16 arg1, s16 arg2) {
    func_8005CAE0(D_800B73E8, arg0, arg1, arg2);
    func_8005CAE0(D_800B73F4, (s16)(arg0 + 0x50), arg1, arg2);
}

Obj80056EF4 *func_8005CAE0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj80056EF4 *obj;

    obj = func_800501BC((s16)arg3);
    obj->unk70 = func_8005CAE0;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = arg0;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = (s16)arg1;
    obj->unk4C = (s16)arg2;
    obj->unk50 = 0;
    return obj;
}

Obj80056EF4 *func_8005CB94(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj80056EF4 *obj;

    obj = func_800501BC((s16)arg3);
    obj->unk70 = func_8005CB94;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 6;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = arg0;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = (s16)arg1;
    obj->unk4C = (s16)arg2;
    obj->unk50 = 0;
    return obj;
}

Obj8005CC48 *func_8005CC48(void) {
    Obj8005CC48 *obj;

    if (func_80050078(func_8005CC48) != &D_801BC4F8) {
        return (Obj8005CC48 *)&D_801BC4F8;
    }
    obj = func_800501BC(0);
    obj->unk70 = func_8005CC48;
    obj->unk74 = func_8005CDEC;
    obj->unk78 = func_800507F4;
    obj->unk7C = 1;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    D_800B8F24.m[0][2] = 0x80;
    D_800B8F24.m[1][2] = 0x80;
    D_800B8F24.m[2][2] = 0x80;
    D_800B8F24.m[0][0] = 0;
    D_800B8F24.m[0][1] = 0;
    D_800B8F24.m[1][0] = 0;
    D_800B8F24.m[1][1] = 0;
    D_800B8F24.m[2][0] = 0;
    D_800B8F24.m[2][1] = 0;
    D_800B8F88[0] = 0;
    D_800B8F8E[0] = 0x80;
    D_800B8F94[0] = 0;
    D_800B8F84[0] = 0;
    D_800B8F86[0] = 0;
    D_800B8F8A[0] = 0;
    D_800B8F8C[0] = 0;
    D_800B8F90[0] = 0;
    D_800B8F92[0] = 0;
    D_800B8FA4.m[0][2] = 0x80;
    D_800B8FA4.m[1][2] = 0;
    D_800B8FA4.m[2][2] = 0;
    D_800B8FA4.m[0][0] = 0;
    D_800B8FA4.m[0][1] = 0;
    D_800B8FA4.m[1][0] = 0;
    D_800B8FA4.m[1][1] = 0;
    D_800B8FA4.m[2][0] = 0;
    D_800B8FA4.m[2][1] = 0;
    D_800B9028[0] = 0x80;
    D_800B902E[0] = 0x40;
    D_800B9034[0] = 0;
    D_800B9024[0] = 0;
    D_800B9026[0] = 0;
    D_800B902A[0] = 0;
    D_800B902C[0] = 0;
    D_800B9030[0] = 0;
    D_800B9032[0] = 0;
    return obj;
}

void func_8005CDEC(Obj8005CC48 *arg0) {
    s16 *dir;
    s32 step;

    dir = &arg0->unk7C;
    if (D_801A2574 == 0) {
        step = 8;
    } else {
        step = 0x10;
    }
    if (*dir == 1) {
        D_800B8F24.m[0][2] += step;
        D_800B8F24.m[1][2] += step;
        D_800B8F24.m[2][2] += step;
        if (D_800B8F24.m[0][2] >= 0x180) {
            *dir = -1;
        }
    } else {
        D_800B8F24.m[0][2] -= step;
        D_800B8F24.m[1][2] -= step;
        D_800B8F24.m[2][2] -= step;
        if (D_800B8F24.m[0][2] <= 0x80) {
            *dir = 1;
        }
    }
    if (*dir == 1) {
        D_800B8F8E[0] += step;
    } else {
        D_800B8F8E[0] -= step;
    }
    if (func_80050078(func_8008729C) != &D_801BC4F8) {
        if (*dir == 1) {
            D_800B8FA4.m[0][0] += step;
            D_800B8FA4.m[0][1] += step;
            D_800B8FA4.m[0][2] += step;
            D_800B8FA4.m[1][0] += step;
            D_800B8FA4.m[1][1] += step;
            D_800B8FA4.m[1][2] += step;
            D_800B8FA4.m[2][0] += step;
            D_800B8FA4.m[2][1] += step;
            D_800B8FA4.m[2][2] += step;
        } else {
            D_800B8FA4.m[0][0] -= step;
            D_800B8FA4.m[0][1] -= step;
            D_800B8FA4.m[0][2] -= step;
            D_800B8FA4.m[1][0] -= step;
            D_800B8FA4.m[1][1] -= step;
            D_800B8FA4.m[1][2] -= step;
            D_800B8FA4.m[2][0] -= step;
            D_800B8FA4.m[2][1] -= step;
            D_800B8FA4.m[2][2] -= step;
        }
    } else {
        if (*dir == 1) {
            D_800B8FA4.m[0][2] += step;
        } else {
            D_800B8FA4.m[0][2] -= step;
        }
    }
    if (*dir == 1) {
        D_800B9024[2] += step;
        D_800B9024[5] += step;
    } else {
        D_800B9024[2] -= step;
        D_800B9024[5] -= step;
    }
}

void func_8005D15C(u8 *arg0, s32 arg1, s32 arg2) {
    while (*arg0 != 0) {
        D_800B7400.unk0 = ((*arg0 - 0x20) & 0x1F) * 2 + 0x1C0;
        D_800B7400.unk2 = ((*arg0 - 0x20) / 32) * 0x10;
        MoveImage((u8 *)&D_800B7400, (s16)arg1, (s16)arg2);
        arg0++;
        arg1 += 2;
    }
    DrawSync(0);
}

void func_8005D21C(u8 *arg0, s16 arg1, s16 arg2) {
    while (*arg0 != 0) {
        D_800B7408.unk0 = ((*arg0 - 0x20) & 0x1F) * 2 + 0x1C0;
        D_800B7408.unk2 = ((*arg0 - 0x20) / 32) * 8 + 0x30;
        MoveImage((u8 *)&D_800B7408, arg1, arg2);
        arg0++;
        arg1 += 2;
    }
}

void func_8005D2DC(u8 *arg0, s32 arg1, s32 arg2) {
    while (*arg0 != 0) {
        D_800B7410.unk0 = ((*arg0 - 0x20) & 0x1F) * 2 + 0x1C0;
        D_800B7410.unk2 = ((*arg0 - 0x20) / 32) * 8 + 0x60;
        MoveImage((u8 *)&D_800B7410, (s16)arg1, (s16)arg2);
        arg0++;
        arg1++;
    }
}

Obj8004DEB0 *func_8005D39C(s32 arg0) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_8005D39C;
    obj->unk74 = func_8005D430;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    func_800514AC(arg0 & 0xFFFF);
    D_801BC473 = 1;
    D_801BC472 = 1;
    D_801BC471 = 1;
    D_801BC474 = 1;
    return obj;
}

void func_8005D430(Obj8004DEB0 *arg0) {
    s32 slot;

    if (D_801BC44C.unk27 != 0) {
        return;
    }
    if (D_801BC44C.unk26 != 0) {
        return;
    }
    if (D_801BC44C.unk25 != 0) {
        return;
    }
    slot = D_801BC44C.unk24 == 0;
    D_801BC44C.unk4[slot] = SsVabOpenHead(D_801BC44C.unkC[slot], -1);
    SsVabTransBody(D_801BC44C.unk14[slot], D_801BC44C.unk4[slot]);
    arg0->unk74 = func_8005D500;
}

void func_8005D500(Obj8004DEB0 *arg0) {
    if (SsVabTransCompleted(0) != 0) {
        arg0->unk74 = func_8005D544;
    }
}

void func_8005D544(Obj8004DEB0 *arg0) {
    s8 slot;

    slot = D_801BC44C.unk24 == 0;
    if (D_801BC44C.unkC[D_801BC44C.unk24] != 0) {
        SsSeqStop(D_801BC44C.unk8[D_801BC44C.unk24]);
        SsSeqClose(D_801BC44C.unk8[D_801BC44C.unk24]);
        SsVabClose(D_801BC44C.unk4[D_801BC44C.unk24]);
        func_80051078(D_801BC44C.unkC[D_801BC44C.unk24]);
        func_80051078(D_801BC44C.unk14[D_801BC44C.unk24]);
        func_80051078(D_801BC44C.unk1C[D_801BC44C.unk24]);
        D_801BC44C.unkC[D_801BC44C.unk24] = 0;
        D_801BC44C.unk14[D_801BC44C.unk24] = 0;
        D_801BC44C.unk1C[D_801BC44C.unk24] = 0;
    }
    D_801BC44C.unk8[slot] = SsSeqOpen(D_801BC44C.unk1C[slot], D_801BC44C.unk4[slot]);
    SsSeqSetVol(
        D_801BC44C.unk8[slot],
        ((Sub8005D544 *)&D_80048662)->unk0 * 2,
        ((Sub8005D544 *)&D_80048662)->unk0 * 2
    );
    SsSeqPlay(D_801BC44C.unk8[slot], 1, 0);
    D_801BC44C.unk24 = slot;
    D_801BC44C.unk0 = 1;
    D_801BC44C.unk28 = 0;
    arg0->unk1 = 1;
}

void func_8005D71C(void) {
    ClearImage(D_800B7418, 0, 0, 0);
    DrawSync(0);
}

Obj80056EF4 *func_8005D754(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj80056EF4 *obj;

    obj = func_800501BC((s16)arg4);
    obj->unk70 = func_8005D754;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = arg0;
    obj->unkC = arg1;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = (s16)arg2;
    obj->unk4C = (s16)arg3;
    obj->unk50 = 0;
    return obj;
}

Obj8004DEB0 *func_8005D80C(s16 arg0, u8 *arg1, s8 arg2, s16 arg3, s32 arg4, s16 arg5) {
    Obj80056EF4 *obj;

    obj = func_800501BC(arg5);
    obj->unk70 = func_8005D80C;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 7;
    obj->unk16 = 0x15;
    obj->unk14 = arg0;
    obj->unkC = arg1;
    obj->unk10 = arg2;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = arg3;
    obj->unk4C = (s16)arg4;
    obj->unk50 = 0;
    return (Obj8004DEB0 *)obj;
}

Obj8005D9E8 *func_8005D8D4(u8 *arg0, u8 *arg1, s16 arg2, u8 arg3) {
    Obj8005D9E8 *obj;

    obj = func_800501BC(0);
    obj->unk70 = (void (*)())func_8005D8D4;
    obj->unk74 = func_8005D9E8;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    if (arg3 == 0) {
        obj->unk88 = 0;
    } else {
        obj->unk88 = 1;
    }
    obj->unk8C = arg0;
    obj->unk94 = arg2;
    obj->unk90 = arg1;
    *arg1 = 2;
    func_8005BA2C(0x58, 0x60, 0x90, 0x30, (s16)(arg2 - 1), 0, 0);
    SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
    return obj;
}

void func_8005D9E8(Obj8005D9E8 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk7C = func_8005D754(1, D_800B70AC, (s16)(arg0->unk88 * 0x45 + 4), 0x18, arg0->unk94);
        arg0->unk80 = func_8005CB94(arg0->unk8C, 8, 4, arg0->unk94);
        arg0->unk84 = func_8005D754(2, D_800B70A0, 0, 0, arg0->unk94);
        arg0->unk74 = func_8005DAB0;
    }
}

void func_8005DAB0(Obj8005D9E8 *arg0) {
    Sub8005DAB0 *work;

    work = (Sub8005DAB0 *)&arg0->unk7C;
    if ((D_801A2550.unk18 & 0x2000) && !(D_801A2550.unk1C & 0x2000) && work->unkC == 0) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        work->unkC = 1;
    } else if ((D_801A2550.unk18 & 0x8000) && !(D_801A2550.unk1C & 0x8000) && work->unkC == 1) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        work->unkC = 0;
    }
    work->unk0->unk48 = work->unkC * 0x45 + 4;
    if (D_801A2550.unk18 & 0x60) {
        D_801A2550.unk0 |= D_801A2550.unk18;
        if (!(D_801A2550.unk18 & 0x20) && work->unkC == 0) {
            work->unk1A = 0;
            SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        } else {
            work->unk1A = 1;
            SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        }
        func_800506EC(work->unk18);
        func_8005015C((s16)(work->unk18 - 1))->unk1 = 1;
        work->unk0->unk1 = 1;
        work->unk4->unk1 = 1;
        work->unk8->unk1 = 1;
        func_8005C2D0(0x58, 0x60, 0x90, 0x30, (s16)(work->unk18 - 1));
        arg0->unk74 = func_8005DCDC;
    }
}

void func_8005DCDC(Obj8005DCDC *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        *arg0->unk90 = arg0->unk96;
        arg0->unk1 = 1;
    }
}

void func_8005DD38(s16 arg0, s16 arg1, s16 arg2) {
    s16 x;
    s16 i;

    MoveImage(D_800B7420, arg0, arg1);
    x = arg0 + 2;
    for (i = 0; i < arg2; i++) {
        MoveImage(D_800B7428, x, arg1);
        x += 2;
    }
    MoveImage(D_800B7430, x, arg1);
}

void func_8005DE08(s16 arg0, s16 arg1, s16 arg2) {
    s16 x;
    s16 i;

    MoveImage(D_800B7438, arg0, arg1);
    x = arg0 + 2;
    for (i = 0; i < arg2; i++) {
        MoveImage(D_800B7440, x, arg1);
        x += 2;
    }
    MoveImage(D_800B7448, x, arg1);
}

Obj8005E23C *func_8005DED8(Obj8004DEB0 *arg0, void (*arg1)(), u8 *arg2, s16 arg3) {
    Obj8005E23C *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_8005DED8;
    obj->unk74 = func_8005DFB4;
    obj->unk78 = func_800507F4;
    obj->unk8C = arg3;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    obj->unk7C = arg0;
    obj->unk80 = arg1;
    obj->unk88 = arg2;
    obj->unk84 = 0;
    func_8005BA2C(0x14, 0x68, 0x118, 0x20, (s16)(arg3 - 1), 1, 0);
    return obj;
}

void func_8005DFB4(Obj8005E23C *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk90 = func_8005CB94(arg0->unk88, 8, 8, arg0->unk8C);
        SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8005E040;
    }
}

void func_8005E040(Obj8005E23C *arg0) {
    Sub8005E040 *work;
    s32 limit;

    work = (Sub8005E040 *)&arg0->unk7C;
    switch (D_801A2574) {
    case 0:
        limit = 0x78;
        break;
    case 2:
        limit = 0x3C;
        break;
    case 3:
    default:
        limit = 0x1E;
        break;
    }
    if (++work->unk8 > limit || (D_801A2550.unk18 & 0x600060)) {
        if (D_801A2550.unk18 & 0x40) {
            D_801A2550.unk0 |= 0x40;
        }
        if (D_801A2550.unk18 & 0x20) {
            D_801A2550.unk0 |= 0x20;
        }
        if (D_801A2550.unk18 & 0x400000) {
            D_801A2550.unk0 |= 0x400000;
        }
        if (D_801A2550.unk18 & 0x200000) {
            D_801A2550.unk0 |= 0x200000;
        }
        work->unk14->unk1 = 1;
        func_8005015C((s16)(work->unk10 - 1))->unk1 = 1;
        func_8005C2D0(0x14, 0x68, 0x118, 0x20, (s16)(work->unk10 - 1));
        arg0->unk74 = func_8005E1E8;
    }
}

void func_8005E1E8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
        arg0->unk7C->unk74 = arg0->unk80;
    }
}

Obj8005E23C *func_8005E23C(Obj8004DEB0 *arg0, void (*arg1)(), u8 *arg2, s16 arg3) {
    Obj8005E23C *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_8005E23C;
    obj->unk74 = func_8005E318;
    obj->unk78 = func_800507F4;
    obj->unk8C = arg3;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    obj->unk7C = arg0;
    obj->unk80 = arg1;
    obj->unk88 = arg2;
    obj->unk84 = 0;
    func_8005BA2C(0x14, 0x68, 0x118, 0x20, (s16)(arg3 - 1), 1, 0);
    return obj;
}

void func_8005E318(Obj8005E23C *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk90 = func_8005CB94(arg0->unk88, 8, 8, arg0->unk8C);
        SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8005E3A4;
    }
}

void func_8005E3A4(Obj8005E23C *arg0) {
    if (D_801A2550.unk18 & 0x600060) {
        if (D_801A2550.unk18 & 0x40) {
            D_801A2550.unk0 |= 0x40;
        }
        if (D_801A2550.unk18 & 0x20) {
            D_801A2550.unk0 |= 0x20;
        }
        if (D_801A2550.unk18 & 0x400000) {
            D_801A2550.unk0 |= 0x400000;
        }
        if (D_801A2550.unk18 & 0x200000) {
            D_801A2550.unk0 |= 0x200000;
        }
        arg0->unk90->unk1 = 1;
        func_8005015C((s16)(arg0->unk8C - 1))->unk1 = 1;
        func_8005C2D0(0x14, 0x68, 0x118, 0x20, (s16)(arg0->unk8C - 1));
        arg0->unk74 = func_8005E4D4;
    }
}

void func_8005E4D4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
        arg0->unk7C->unk74 = arg0->unk80;
    }
}

Obj8005E23C *func_8005E528(Obj8004DEB0 *arg0, void (*arg1)(), u8 *arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7) {
    Obj8005E23C *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_8005E528;
    obj->unk74 = func_8005E684;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    obj->unk7C = arg0;
    obj->unk80 = arg1;
    obj->unk88 = arg2;
    obj->unk8C = arg3;
    obj->unk84 = 0;
    obj->unk98 = arg6;
    obj->unk9A = arg7;
    obj->unk94 = 0xA0 - arg6 / 2;
    obj->unk96 = 0x78 - arg7 / 2;
    func_8005BA2C(arg4, arg5, arg6, arg7, (s16)(arg3 - 1), 1, 0);
    return obj;
}

void func_8005E684(Obj8005E23C *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk90 = func_8005CB94(arg0->unk88, 8, 8, arg0->unk8C);
        SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8005E710;
    }
}

void func_8005E710(Obj8005E23C *arg0) {
    Sub8005E040 *work;
    s16 limit;

    work = (Sub8005E040 *)&arg0->unk7C;
    switch (D_801A2574) {
    case 0:
        limit = 0x78;
        break;
    case 2:
        limit = 0x3C;
        break;
    case 3:
        limit = 0x1E;
        break;
    }
    if (++work->unk8 > limit || (D_801A2550.unk18 & 0x600060)) {
        if (D_801A2550.unk18 & 0x40) {
            D_801A2550.unk0 |= 0x40;
        }
        if (D_801A2550.unk18 & 0x20) {
            D_801A2550.unk0 |= 0x20;
        }
        if (D_801A2550.unk18 & 0x400000) {
            D_801A2550.unk0 |= 0x400000;
        }
        if (D_801A2550.unk18 & 0x200000) {
            D_801A2550.unk0 |= 0x200000;
        }
        work->unk14->unk1 = 1;
        func_8005015C((s16)(work->unk10 - 1))->unk1 = 1;
        func_8005C2D0(work->unk18, work->unk1A, work->unk1C, work->unk1E, (s16)(work->unk10 - 1));
        arg0->unk74 = func_8005E8D8;
    }
}

void func_8005E8D8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
        arg0->unk7C->unk74 = arg0->unk80;
    }
}

void func_8005E92C(void) {
    s16 i;
    Obj8004DEB0 *obj;

    for (i = 2; i < 0x15; i += 2) {
        func_800506EC(i);
    }
    for (i = 1; i < 0x14; i += 2) {
        func_8005015C(i)->unk1 = 1;
    }

    obj = func_800501BC(0);
    obj->unk70 = func_8005E92C;
    obj->unk74 = func_8005EAA0;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;

    if ((D_80031A5E != 0xFF && D_80031A5E >= 0x1F) || (D_80031A5F != 0xFF && D_80031A5F >= 0x1F)) {
        MoveImage(D_800B7450, 0x300, 0x1C0);
        MoveImage(D_800B7458, 0, 0x1ED);
        MoveImage(D_800B7458, 0, 0x1EE);
        DrawSync(0);
    }

    StoreImage(D_800B7468, D_8004AC18);
    StoreImage(D_800B7460, D_80042B70);
    DrawSync(0);
}

void func_8005EAA0(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        arg0->unk74 = func_8005EAE0;
    }
}

void func_8005EAE0(Obj8004DEB0 *arg0) {
    D_801A2550.unk10 = 1;
    arg0->unk1 = 1;
}

void func_8005EAF8(void) {
    Obj8005EAF8 *obj;

    obj = func_800501BC(2);
    obj->unk70 = func_8005EAF8;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = D_800B70B8;
    obj->unk48 = 0x20;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0x78;
    obj->unk50 = 0;
}

void func_8005EB80(u8 arg0) {
    u8 cur;
    u8 sel;
    s32 ret;

    cur = D_80031A58[0];
    if (cur == 0xFF) {
        ret = func_8007AA04(0);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(4, (ret & 0xFF) + 3);
        }
    }

    cur = D_80031A63;
    if (cur == 0xFF) {
        ret = func_8007AA04(0xB);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(6, (ret & 0xFF) + 6);
        }
    }

    cur = D_80031A5B;
    if (cur == 0xFF) {
        ret = func_8007AA04(3);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(5, (ret & 0xFF) + 0x26);
        }
    }

    cur = D_80031A5A;
    if (cur == 0xFF) {
        ret = func_8007AA04(2);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(3, (ret & 0xFF) + 0x36);
        }
    }

    cur = D_80031A59;
    if (cur == 0xFF) {
        ret = func_8007AA04(1);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(0xE, (ret & 0xFF) + 0x40);
        }
    }

    cur = D_80031A61;
    if (cur == 0xFF) {
        ret = func_8007AA04(9);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(0xC, (ret & 0xFF) + 0x7C);
        }
    }

    cur = D_80031A60;
    if (cur == 0xFF) {
        ret = func_8007AA04(8);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(0xB, (ret & 0xFF) + 0x8F);
        }
    }

    cur = D_80031A5A;
    if (cur == 0xFF) {
        ret = func_8007AA04(2);
        sel = ret;
        if (sel != cur) {
            func_80051450(0xA, (ret & 0xFF) + D_80039CA2 * 10);
        }
    }

    cur = D_80031A58[0];
    if (cur == 0xFF) {
        ret = func_8007AA04(0);
        sel = ret;
        if (sel != cur) {
            func_80051450(7, (ret & 0xFF) + D_80039CA2 * 3);
        }
    }

    cur = D_80031A5B;
    if (cur == 0xFF) {
        ret = func_8007AA04(3);
        sel = ret;
        if (sel != cur) {
            func_80051450(9, (ret & 0xFF) + D_80039CA2 * 0x10);
        }
    }

    cur = D_80031A63;
    if (cur == 0xFF) {
        ret = func_8007AA04(0xB);
        sel = ret;
        if (sel != cur) {
            func_80051450(8, (ret & 0xFF) + D_80039CA2 * 0x20);
        }
    }

    cur = D_80031A59;
    if (cur == 0xFF) {
        ret = func_8007AA04(1);
        sel = ret;
        if (sel != cur) {
            func_80051450(0xB, sel);
        }
    }

    if (arg0) {
        func_80074A18();
    }
}

void func_8005EE90(u8 arg0) {
    u8 cur;
    u8 sel;
    s32 ret;

    cur = D_80031A58[0];
    if (cur == 0xFF) {
        ret = func_8007AA04(0);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(4, (ret & 0xFF) + 3);
        }
    }

    cur = D_80031A63;
    if (cur == 0xFF) {
        ret = func_8007AA04(0xB);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(6, (ret & 0xFF) + 6);
        }
    }

    cur = D_80031A5B;
    if (cur == 0xFF) {
        ret = func_8007AA04(3);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(5, (ret & 0xFF) + 0x26);
        }
    }

    cur = D_80031A5A;
    if (cur == 0xFF) {
        ret = func_8007AA04(2);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(3, (ret & 0xFF) + 0x36);
        }
    }

    cur = D_80031A59;
    if (cur == 0xFF) {
        ret = func_8007AA04(1);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(0xE, (ret & 0xFF) + 0x40);
        }
    }

    cur = D_80031A61;
    if (cur == 0xFF) {
        ret = func_8007AA04(9);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(0xC, (ret & 0xFF) + 0x7C);
        }
    }

    cur = D_80031A60;
    if (cur == 0xFF) {
        ret = func_8007AA04(8);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(0xB, (ret & 0xFF) + 0x8F);
        }
    }

    if (arg0) {
        func_80074A18();
    }
}

void func_8005F054(u8 arg0) {
    u8 cur;
    u8 sel;
    s32 ret;

    cur = D_80031A5A;
    if (cur == 0xFF) {
        ret = func_8007AA04(2);
        sel = ret;
        if (sel != cur) {
            func_80051450(0xA, (ret & 0xFF) + D_80039CA2 * 10);
        }
    }

    cur = D_80031A58[0];
    if (cur == 0xFF) {
        ret = func_8007AA04(0);
        sel = ret;
        if (sel != cur) {
            func_80051450(7, (ret & 0xFF) + D_80039CA2 * 3);
        }
    }

    cur = D_80031A5B;
    if (cur == 0xFF) {
        ret = func_8007AA04(3);
        sel = ret;
        if (sel != cur) {
            func_80051450(9, (ret & 0xFF) + D_80039CA2 * 0x10);
        }
    }

    cur = D_80031A63;
    if (cur == 0xFF) {
        ret = func_8007AA04(0xB);
        sel = ret;
        if (sel != cur) {
            func_80051450(8, (ret & 0xFF) + D_80039CA2 * 0x20);
        }
    }

    cur = D_80031A59;
    if (cur == 0xFF) {
        ret = func_8007AA04(1);
        sel = ret;
        if (sel != cur) {
            func_80051450(0xB, sel);
        }
    }

    if (arg0) {
        func_80074A18();
    }
}

void func_8005F1DC(u8 arg0) {
    u8 cur;
    u8 sel;
    s32 ret;

    cur = D_80031A59;
    if (cur == 0xFF) {
        ret = func_8007AA04(1);
        sel = ret;
        if (sel != cur) {
            func_80050AF4(0xE, (ret & 0xFF) + 0x40);
            func_80051450(0xB, sel);
        }
    }
    if (arg0) {
        func_80074A18();
    }
}

void func_8005F260(u8 *arg0, s16 arg1, s16 arg2, s32 arg3, s16 arg4) {
    Rect8004FDF4 rect;
    u16 code;
    u16 i;
    s16 vramX;
    s16 maskType;
    u16 cur;
    s16 offset;
    s16 rowOffset;
    s16 yOff;

    while (*arg0 != 0x3E) {
        code = (*arg0++) << 8;
        code |= *arg0++;
        for (i = 0; i < 0x10; i++) {
            if (code >= D_800B7470[i].unk0) {
                vramX = D_800B7470[i].unk2;
                maskType = D_800B7470[i].unk4;
                break;
            }
        }
        if (i == 0xC) {
            offset = 7;
            rowOffset = 0xB;
        } else {
            offset = 0;
            rowOffset = 0;
        }
        for (cur = D_800B7470[i].unk0; cur < code; cur++) {
            if ((cur & 0xFF) == 0xFD) {
                cur += 0x43;
                if (cur >= code) {
                    break;
                }
            } else if ((cur & 0xFF) == 0x7F) {
                if (++cur >= code) {
                    break;
                }
            }
            offset++;
        }
        yOff = (rowOffset + offset / 16) * 16;
        func_8005F49C(vramX, maskType, arg1, arg2, (offset & 0xF) * 4, yOff);
        arg1 += 4;
    }
    rect.w = 0x10;
    rect.x = arg3;
    rect.y = arg4;
    rect.h = 1;
    LoadImage(&rect, D_800B74D0);
}

void func_8005F49C(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    Rect8004FDF4 rect;
    u32 mask;
    s16 i;

    rect.w = 4;
    rect.h = 0x10;
    rect.x = arg0 + arg4;
    rect.y = arg5 + 0x100;
    StoreImage((u8 *)&rect, D_8017E520);
    DrawSync(0);

    switch (arg1) {
        case 0xF0:
            mask = 0x11111111;
            break;
        case 0xF1:
            mask = 0x22222222;
            break;
        case 0xF2:
            mask = 0x44444444;
            break;
        case 0xF3:
            mask = 0x88888888;
            break;
    }

    for (i = 0; i < 0x20; i++) {
        D_8017E520[i] &= mask;
    }

    rect.x = arg2;
    rect.y = arg3;
    LoadImage(&rect, D_8017E520);
}

void func_8005F5E8(Obj80064EB0 *arg0) {
    SVECTOR v[4];
    Mode8006CC78 *twPrim[2];
    Rect8004FDF4 tw0 = { 0, 0, 0x40, 0x40 };
    Rect8004FDF4 tw1 = { 0, 0, 0x100, 0x100 };
    s32 sxy[4];
    Rect8004FDF4 area0;
    Rect8004FDF4 area1;
    PolyFT48005F5E8 *pft4;
    PolyG48005F5E8 *pg4;
    s16 otz;
    s16 idx;
    s16 w1;
    s16 h1;
    s16 w2;
    s16 h2;

    otz = arg0->unk14;
    if (arg0->unk8 == 1) {
        func_80060168(arg0);
        return;
    }

    twPrim[0] = (Mode8006CC78 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(Mode8006CC78);
    twPrim[1] = (Mode8006CC78 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(Mode8006CC78);
    SetTexWindow(twPrim[0], &tw0);
    SetTexWindow(twPrim[1], &tw1);

    switch (arg0->unk8) {
        case 1:
            idx = 0;
            break;
        case 3:
            idx = 1;
            break;
        case 5:
            idx = 2;
            break;
        case 7:
            idx = 3;
            break;
        case 9:
            idx = 4;
            break;
        case 11:
            idx = 5;
            break;
        case 13:
            idx = 6;
            break;
        case 15:
            idx = 7;
            break;
        case 17:
            idx = 8;
            break;
        case 19:
            idx = 9;
            break;
    }

    w1 = D_801BCE88[idx].clip.w;
    h1 = D_801BCE88[idx].clip.h;
    v[0].vz = v[1].vz = v[2].vz = v[3].vz = 0x100;
    v[0].vx = v[2].vx = -w1 / 2 + 4;
    v[0].vy = v[1].vy = -h1 / 2 + 3;
    v[1].vx = v[3].vx = w1 / 2 + 4;
    v[2].vy = v[3].vy = h1 / 2 + 3;

    arg0->unk20.t[2] = 0;
    SetRotMatrix(&arg0->unk20);
    SetTransMatrix(&arg0->unk20);

    gte_ldv3(&v[0], &v[1], &v[2]);
    gte_rtpt();
    gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
    gte_ldv0(&v[3]);
    gte_rtps();
    gte_stsxy(&sxy[3]);

    if (arg0->unk8A == 0) {
        Mode8006CC78 *areaPrim0;
        Mode8006CC78 *areaPrim1;

        pft4 = (PolyFT48005F5E8 *)D_801EF6C8.next;
        D_801EF6C8.next += sizeof(PolyFT48005F5E8);
        pft4->tag.len = 9;
        pft4->rgb0.unk3 = 0x2E;
        pft4->u0 = 0xC8;
        pft4->v0 = 0xC8;
        pft4->u1 = 0xCF;
        pft4->v1 = 0xC8;
        pft4->u2 = 0xC8;
        pft4->v2 = 0xCF;
        pft4->u3 = 0xCF;
        pft4->v3 = 0xCF;
        pft4->xy0 = sxy[0];
        pft4->xy1 = sxy[1];
        pft4->xy2 = sxy[2];
        pft4->tpage = 0x45;
        pft4->xy3 = sxy[3];
        pft4->clut = 0x3817;

        gte_ldv0(&D_800B8D78);
        gte_ldrgb(&D_800B755C);
        gte_nccs();
        gte_strgb(&pft4->rgb0);

        area0 = D_801BCE74[D_801EF6C8.cur].sub[idx].clip;
        areaPrim0 = (Mode8006CC78 *)D_801EF6C8.next;
        D_801EF6C8.next += sizeof(Mode8006CC78);
        SetDrawArea(areaPrim0, &area0);

        ((PTag8006C554 *)areaPrim0)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
        ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)areaPrim0;
        ((PTag8006C554 *)twPrim[1])->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
        ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)twPrim[1];
        ((PTag8006C554 *)pft4)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
        ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)pft4;

        area1 = D_800B7560[D_801EF6C8.cur];
        areaPrim1 = (Mode8006CC78 *)D_801EF6C8.next;
        D_801EF6C8.next += sizeof(Mode8006CC78);
        SetDrawArea(areaPrim1, &area1);
        ((PTag8006C554 *)areaPrim1)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
        ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)areaPrim1;
    } else {
        Mode8006CC78 *areaPrim0;
        Mode8006CC78 *areaPrim1;
        Mode8006CC78 *modePrim;

        pg4 = (PolyG48005F5E8 *)D_801EF6C8.next;
        D_801EF6C8.next += sizeof(PolyG48005F5E8);
        pg4->tag.len = 8;
        pg4->rgb0.unk3 = 0x3A;
        pg4->v0.xy = sxy[0];
        pg4->v1.xy = sxy[1];
        pg4->v2.xy = sxy[2];
        pg4->v3.xy = sxy[3];
        pg4->v1.p.x -= 4;
        pg4->v2.p.y -= 4;
        pg4->v3.p.x -= 4;
        pg4->v3.p.y -= 4;
        pg4->rgb0 = D_800B7570;
        pg4->rgb1 = D_800B7570;
        pg4->rgb2 = D_800B7574;
        pg4->rgb3 = D_800B7574;

        area0 = D_801BCE74[D_801EF6C8.cur].sub[idx].clip;
        areaPrim0 = (Mode8006CC78 *)D_801EF6C8.next;
        D_801EF6C8.next += sizeof(Mode8006CC78);
        SetDrawArea(areaPrim0, &area0);

        ((PTag8006C554 *)areaPrim0)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
        ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)areaPrim0;
        ((PTag8006C554 *)twPrim[1])->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
        ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)twPrim[1];
        ((PTag8006C554 *)pg4)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
        ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)pg4;

        area1 = D_800B7578[D_801EF6C8.cur];
        areaPrim1 = (Mode8006CC78 *)D_801EF6C8.next;
        D_801EF6C8.next += sizeof(Mode8006CC78);
        SetDrawArea(areaPrim1, &area1);
        ((PTag8006C554 *)areaPrim1)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
        ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)areaPrim1;

        modePrim = (Mode8006CC78 *)D_801EF6C8.next;
        D_801EF6C8.next += sizeof(Mode8006CC78);
        SetDrawMode(modePrim, 1, 0, 0x105, NULL);
        ((PTag8006C554 *)modePrim)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
        ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)modePrim;
    }

    w2 = D_801BCE88[idx].clip.w;
    h2 = D_801BCE88[idx].clip.h;
    v[0].vz = v[1].vz = v[2].vz = v[3].vz = 0x100;
    v[0].vx = v[2].vx = -w2 / 2;
    v[0].vy = v[1].vy = -h2 / 2;
    v[1].vx = v[3].vx = w2 / 2;
    v[2].vy = v[3].vy = h2 / 2;
    SetColorMatrix(&D_800B8DC4[0]);

    switch (arg0->unk84) {
        case 0:
            break;
        case 1:
            func_8006035C(arg0, v);
            break;
        case 2:
            func_80060ABC(arg0, v);
            break;
        case 3:
            func_80060E10(arg0, v);
            break;
        case 4:
            func_80061164(arg0, v);
            break;
        case 5:
            func_800617A8(arg0, v);
            break;
        case 6:
            func_80061B00(arg0, v);
            break;
        case 7:
            func_80061E58(arg0, v);
            break;
        case 8:
            func_80062D58(arg0, v);
            break;
        case 9:
            func_800634C4(arg0, v);
            break;
        case 10:
            func_8006381C(arg0, v);
            break;
        case 11:
            func_80063F64(arg0, v);
            break;
    }
}

void func_80060168(Obj80064EB0 *arg0) {
    ModeSprt80060168 *p;
    s16 otz;
    s16 x;
    s16 y;
    s32 ot;
    PrimBuf8006C554 *db;

    x = 0;
    otz = arg0->unk14;
    if (D_801A2578 != 0) {
        return;
    }

    p = (ModeSprt80060168 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(ModeSprt80060168) * 20;
    SetColorMatrix(&D_800B8E44);
    db = &D_801EF6C8;
    ot = otz;

    /* The column loop is a goto so GCC does not hoist the row-loop setup. */
next_column:
    for (y = 0; y <= 0xC0; y += 0x40) {
        SetDrawMode(&p->mode, 0, 0, D_800B7590, NULL);
        p->sprt.tag.len = 4;
        p->sprt.code = 0x64;
        MargePrim(&p->mode, &p->sprt);
        p->sprt.w = 0x40;
        p->sprt.h = 0x40;
        p->sprt.x0 = x;
        p->sprt.y0 = y;
        p->sprt.u0 = 0;
        p->sprt.v0 = 0xC0;
        p->sprt.clut = D_800B758A[0];

        gte_ldv0(&D_800B8D78);
        gte_ldrgb(&D_800B8D80);
        gte_nccs();
        gte_strgb(&p->sprt.r0);

        p->sprt.code &= ~2;
        ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&arg0->unk18[db->cur][ot])->addr;
        ((PTag8006C554 *)&arg0->unk18[db->cur][ot])->addr = (u32)p;
        p++;
    }
    x += 0x40;
    if (x <= 0x100) {
        goto next_column;
    }
}

void func_8006035C(Obj80064EB0 *arg0, SVECTOR *arg1) {
    SVECTOR vec[4];
    Rect8004FDF4 rect;

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[2] = arg1[2];
    vec[2].vy = arg1[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = arg1[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xC0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[2] = arg1[2];
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vx -= 8;
    vec[0] = arg1[0];
    vec[0].vy = arg1[2].vy - 8;
    vec[0].vx += 8;
    vec[1] = arg1[1];
    vec[1].vy = arg1[3].vy - 8;
    vec[1].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 8;
    vec[2] = arg1[2];
    vec[2].vy -= 8;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[2].vx + 8;
    vec[3].vy -= 8;
    rect.x = 0xC0;
    rect.y = 0xC8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[1] = arg1[1];
    vec[1].vy += 8;
    vec[3] = arg1[3];
    vec[3].vy -= 8;
    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 8;
    vec[2] = arg1[2];
    vec[2].vx = arg1[3].vx - 8;
    vec[2].vy -= 8;
    rect.x = 0xD8;
    rect.y = 0xC8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[0].vx + 8;
    vec[3].vy = vec[0].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xC0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[1] = arg1[1];
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = arg1[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vy = arg1[0].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xC0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy = arg1[2].vy - 8;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[0].vy = arg1[2].vy - 8;
    vec[2] = arg1[2];
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    rect.x = 0xC0;
    rect.y = 0xD8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy = arg1[2].vy - 8;
    vec[1] = arg1[1];
    vec[1].vy = arg1[2].vy - 8;
    vec[2] = arg1[2];
    vec[2].vx = arg1[3].vy - 8;
    vec[3] = arg1[3];
    rect.x = 0xD8;
    rect.y = 0xD8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);
}

void func_80060ABC(Obj80064EB0 *arg0, SVECTOR *arg1) {
    SVECTOR vec[4];
    Rect8004FDF4 rect;

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x88;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x88;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x88;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x88;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x88;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x88;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    func_8006035C(arg0, arg1);
}

void func_80060E10(Obj80064EB0 *arg0, SVECTOR *arg1) {
    SVECTOR vec[4];
    Rect8004FDF4 rect;

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x98;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x98;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x98;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x98;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x98;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x98;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    func_8006035C(arg0, arg1);
}

void func_80061164(Obj80064EB0 *arg0, SVECTOR *arg1) {
    SVECTOR vec[4];
    Rect8004FDF4 rect;

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 3;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x7A;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x7A;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 3;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x7A;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x7A;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x7A;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x7A;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    func_8006035C(arg0, arg1);
}

void func_800617A8(Obj80064EB0 *arg0, SVECTOR *arg1) {
    SVECTOR vec[4];
    Rect8004FDF4 rect;

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 3;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    func_8006035C(arg0, arg1);
}

void func_80061B00(Obj80064EB0 *arg0, SVECTOR *arg1) {
    SVECTOR vec[4];
    Rect8004FDF4 rect;

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x14;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x14;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 3;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x14;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x14;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x14;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x14;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    func_8006035C(arg0, arg1);
}

void func_80061E58(Obj80064EB0 *arg0, SVECTOR *arg1) {
    SVECTOR vec[4];
    Rect8004FDF4 rect;

    vec[0] = arg1[0];
    vec[0].vx += 0x88;
    vec[0].vy += 0x38;
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[1].vy += 0x38;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 0x10;
    vec[2].vx += 0x88;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 0x10;
    vec[3].vx = vec[2].vx + 8;
    rect.x = 0xD0;
    rect.y = 0xC8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 0x88;
    vec[0].vy += 0x32;
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[1].vy += 0x32;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 0x88;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx = vec[2].vx + 8;
    rect.x = 0xD0;
    rect.y = 0xC0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 0x88;
    vec[0].vy += 0x45;
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[1].vy += 0x45;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 0x88;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx = vec[2].vx + 8;
    rect.x = 0xD0;
    rect.y = 0xD8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x30;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x30;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x48;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x48;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x90;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x90;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x30;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x30;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x48;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x48;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x90;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x90;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x30;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x30;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x48;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x48;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x90;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x90;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    func_8006035C(arg0, arg1);
}

void func_80062D58(Obj80064EB0 *arg0, SVECTOR *arg1) {
    SVECTOR vec[4];
    Rect8004FDF4 rect;

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[2] = arg1[2];
    vec[2].vy = arg1[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = arg1[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[2] = arg1[2];
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vx -= 8;
    vec[0] = arg1[0];
    vec[0].vy = arg1[2].vy - 8;
    vec[0].vx += 8;
    vec[1] = arg1[1];
    vec[1].vy = arg1[3].vy - 8;
    vec[1].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 8;
    vec[2] = arg1[2];
    vec[2].vy -= 8;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[2].vx + 8;
    vec[3].vy -= 8;
    rect.x = 0xC0;
    rect.y = 0xC8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[1] = arg1[1];
    vec[1].vy += 8;
    vec[3] = arg1[3];
    vec[3].vy -= 8;
    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 8;
    vec[2] = arg1[2];
    vec[2].vx = arg1[3].vx - 8;
    vec[2].vy -= 8;
    rect.x = 0xD8;
    rect.y = 0xC8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[0].vx + 8;
    vec[3].vy = vec[0].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[1] = arg1[1];
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = arg1[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vy = arg1[0].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy = arg1[2].vy - 8;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[0].vy = arg1[2].vy - 8;
    vec[2] = arg1[2];
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    rect.x = 0xC0;
    rect.y = 0xD8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy = arg1[2].vy - 8;
    vec[1] = arg1[1];
    vec[1].vy = arg1[2].vy - 8;
    vec[2] = arg1[2];
    vec[2].vx = arg1[3].vy - 8;
    vec[3] = arg1[3];
    rect.x = 0xD8;
    rect.y = 0xD8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);
}

void func_800634C4(Obj80064EB0 *arg0, SVECTOR *arg1) {
    SVECTOR vec[4];
    Rect8004FDF4 rect;

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 3;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x18;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x18;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    func_8006035C(arg0, arg1);
}

void func_8006381C(Obj80064EB0 *arg0, SVECTOR *arg1) {
    SVECTOR vec[4];
    Rect8004FDF4 rect;

    vec[0] = arg1[0];
    vec[0].vx += 0x48;
    vec[0].vy += 0x14;
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[1].vy += 0x14;
    vec[2] = arg1[2];
    vec[2].vx = vec[1].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[2].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 0x48;
    vec[0].vy = vec[0].vy;
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[1].vy = vec[0].vy;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD0;
    rect.y = 0xC0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 0x48;
    vec[0].vy += 0x30;
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[1].vy = vec[0].vy;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD0;
    rect.y = 0xD8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 0x48;
    vec[0].vy += 2;
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[1].vy += 2;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 0x34;
    vec[2].vx += 0x48;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 0x34;
    vec[3].vx = vec[2].vx + 8;
    rect.x = 0xD0;
    rect.y = 0xC8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x14;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x14;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x14;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x14;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x14;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x14;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    func_8006035C(arg0, arg1);
}

void func_80063F64(Obj80064EB0 *arg0, SVECTOR *arg1) {
    SVECTOR vec[4];
    Rect8004FDF4 rect;

    vec[0] = arg1[0];
    vec[0].vx += 0x48;
    vec[0].vy += 0x14;
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[1].vy += 0x14;
    vec[2] = arg1[2];
    vec[2].vx = vec[1].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[2].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 0x48;
    vec[0].vy = vec[0].vy;
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[1].vy = vec[0].vy;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD0;
    rect.y = 0xC0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 0x48;
    vec[0].vy += 0x28;
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[1].vy = vec[0].vy;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD0;
    rect.y = 0xD8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 0x48;
    vec[0].vy += 2;
    vec[1] = arg1[1];
    vec[1].vx = vec[0].vx + 8;
    vec[1].vy += 2;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 0x2C;
    vec[2].vx += 0x48;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 0x2C;
    vec[3].vx = vec[2].vx + 8;
    rect.x = 0xD0;
    rect.y = 0xC8;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vy += 0x14;
    vec[1] = arg1[1];
    vec[1].vx = arg1[0].vx + 8;
    vec[1].vy += 0x14;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = arg1[0].vx + 8;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xC0;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx = arg1[1].vx - 8;
    vec[0].vy += 0x14;
    vec[1] = arg1[1];
    vec[1].vx = arg1[1].vx;
    vec[1].vy += 0x14;
    vec[2] = arg1[2];
    vec[2].vx = vec[0].vx;
    vec[2].vy = vec[0].vy + 8;
    vec[3] = arg1[3];
    vec[3].vx = vec[1].vx;
    vec[3].vy = vec[1].vy + 8;
    rect.x = 0xD8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    vec[0] = arg1[0];
    vec[0].vx += 8;
    vec[0].vy += 0x14;
    vec[1] = arg1[1];
    vec[1].vx -= 8;
    vec[1].vy += 0x14;
    vec[2] = arg1[2];
    vec[2].vy = vec[0].vy + 8;
    vec[2].vx += 8;
    vec[3] = arg1[3];
    vec[3].vy = vec[1].vy + 8;
    vec[3].vx -= 8;
    rect.x = 0xC8;
    rect.y = 0xD0;
    rect.w = 8;
    rect.h = 8;
    func_800646AC(arg0, vec, &rect);

    func_8006035C(arg0, arg1);
}

void func_800646AC(Obj80064EB0 *arg0, SVECTOR *arg1, Rect8004FDF4 *arg2) {
    DVec80064C18 sxy0;
    DVec80064C18 sxy1;
    ModeSprt80064C18 *p;

    p = (ModeSprt80064C18 *)D_801EF6C8.next;
    SetDrawMode(&p->mode, 0, 0, 0x45, arg2);
    p->tag.len = 4;
    p->rgb.unk3 = 0x64;
    MargePrim(&p->mode, &p->tag);

    gte_ldv0(arg1);
    gte_rtps();
    gte_stsxy(&sxy0);
    arg1 += 3;
    gte_ldv0(arg1);
    gte_rtps();
    gte_stsxy(&sxy1);
    p->x0 = sxy0.vx;
    p->y0 = sxy0.vy;
    p->uv.w = sxy1.vx - sxy0.vx;
    p->uv.h = sxy1.vy - sxy0.vy;
    p->uv.u0 = arg2->x;
    p->uv.v0 = arg2->y;
    p->uv.clut = 0x3817;
    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B7594);
    gte_nccs();
    gte_strgb(&p->rgb);

    ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][1])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][1])->addr = (u32)p;
    D_801EF6C8.next += sizeof(ModeSprt80064C18);
}

void func_80064874(Obj80064EB0 *arg0) {
    LineF280064874 *p2;
    LineF480064874 *p4;
    SVECTOR v[4];
    s32 sxy[4];
    s32 xy0;
    s32 xy2;
    s16 otz;
    s16 idx;
    s16 w;
    s16 h;

    otz = arg0->unk14;
    p2 = (LineF280064874 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(LineF280064874);
    p4 = (LineF480064874 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(LineF480064874);

    switch (arg0->unk8) {
        case 1:
            idx = 0;
            break;
        case 3:
            idx = 1;
            break;
        case 5:
            idx = 2;
            break;
        case 7:
            idx = 3;
            break;
        case 9:
            idx = 4;
            break;
        case 11:
            idx = 5;
            break;
        case 13:
            idx = 6;
            break;
        case 15:
            idx = 7;
            break;
        case 17:
            idx = 8;
            break;
        case 19:
            idx = 9;
            break;
    }

    w = D_801BCE88[idx].clip.w - 1;
    h = D_801BCE88[idx].clip.h - 1;
    v[0].vz = v[1].vz = v[2].vz = v[3].vz = 0x100;
    v[0].vx = v[2].vx = -w / 2;
    v[0].vy = v[1].vy = -h / 2;
    v[1].vx = v[3].vx = w / 2;
    v[2].vy = v[3].vy = h / 2;

    arg0->unk20.t[2] = 0;
    SetRotMatrix(&arg0->unk20);
    SetTransMatrix(&arg0->unk20);

    gte_ldv3(&v[0], &v[1], &v[2]);
    gte_rtpt();
    gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
    gte_ldv0(&v[3]);
    gte_rtps();
    gte_stsxy(&sxy[3]);

    p2->tag.len = 3;
    p2->rgb0.unk3 = 0x40;
    p4->tag.len = 6;
    p4->rgb0.unk3 = 0x4C;
    p4->xy0 = xy0 = sxy[0];
    p4->xy1 = sxy[1];
    p4->xy2 = sxy[3];
    p4->xy3 = xy2 = sxy[2];
    p4->pad = 0x55555555;
    p2->xy0 = xy0;
    p2->xy1 = xy2;

    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B7598);
    gte_nccs();
    gte_strgb(&p2->rgb0);

    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B759C);
    gte_nccs();
    gte_strgb(&p4->rgb0);

    ((PTag8006C554 *)p4)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)p4;
    ((PTag8006C554 *)p2)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)p2;
}

void func_80064C18(Obj80064EB0 *arg0, SVECTOR *arg1, Arg80064C18 *arg2) {
    DVec80064C18 sxy;
    SVECTOR vec;
    Rect8004FDF4 tw = { 0, 0, 0xFF, 0xFF };
    Rect8004FDF4 area;
    ModeSprt80064C18 *p;
    Mode8006CC78 *areaPrim;

    vec = *arg1;
    p = (ModeSprt80064C18 *)D_801EF6C8.next;
    vec.vy -= 8;
    SetDrawMode(&p->mode, 0, 0, arg2->unk8, &tw);
    p->tag.len = 4;
    p->rgb.unk3 = 0x64;
    MargePrim(&p->mode, &p->tag);

    gte_ldv0(&vec);
    gte_rtps();
    gte_stsxy(&sxy);
    p->x0 = sxy.vx;
    p->y0 = sxy.vy;

    p->uv = arg2->unk0;
    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B91A4);
    gte_nccs();
    gte_strgb(&p->rgb);

    ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][1])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][1])->addr = (u32)p;
    D_801EF6C8.next += sizeof(ModeSprt80064C18);

    area = D_800B75A0[D_801EF6C8.cur];
    areaPrim = (Mode8006CC78 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(Mode8006CC78);
    SetDrawArea(areaPrim, &area);
    ((PTag8006C554 *)areaPrim)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][1])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][1])->addr = (u32)areaPrim;
}

void func_80064EB0(Obj80064EB0 *arg0) {
    PolyG480064EB0 *p[2];
    SVECTOR v[4];
    s32 sxy[4];
    s16 len;
    s16 otz;

    len = arg0->unk7C;
    otz = arg0->unk14;

    v[0].vx = 10;
    v[0].vy = 50;
    v[2].vx = 0;
    v[2].vy = 55;
    v[1].vy = 50;
    v[3].vy = 55;
    v[0].vz = v[1].vz = v[2].vz = v[3].vz = 0x100;

    p[0] = (PolyG480064EB0 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(PolyG480064EB0);
    p[1] = (PolyG480064EB0 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(PolyG480064EB0);

    len >>= 2;
    v[1].vx = len + 10;
    v[3].vx = len;

    arg0->unk20.t[2] = 0;
    SetRotMatrix(&arg0->unk20);
    SetTransMatrix(&arg0->unk20);

    gte_ldv3(&v[0], &v[1], &v[2]);
    gte_rtpt();
    gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
    gte_ldv0(&v[3]);
    gte_rtps();
    gte_stsxy(&sxy[3]);

    p[0]->tag.len = 8;
    p[0]->rgb0.unk3 = 0x38;
    p[0]->xy0 = sxy[0];
    p[0]->xy1 = sxy[1];
    p[0]->xy2 = sxy[2];
    p[0]->xy3 = sxy[3];

    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B75B0);
    gte_nccs();
    gte_strgb(&p[0]->rgb0);

    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B75B4);
    gte_nccs();
    gte_strgb(&p[0]->rgb1);

    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B75B0);
    gte_nccs();
    gte_strgb(&p[0]->rgb2);

    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B75B4);
    gte_nccs();
    gte_strgb(&p[0]->rgb3);

    ((PTag8006C554 *)p[0])->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)p[0];

    v[0].vx = -10;
    v[0].vy = 50;
    v[2].vx = 0;
    v[2].vy = 55;
    v[1].vx = -10 - len;
    v[1].vy = 50;
    v[3].vx = -len;
    v[3].vy = 55;
    v[0].vz = v[1].vz = v[2].vz = v[3].vz = 0x100;

    gte_ldv3(&v[0], &v[1], &v[2]);
    gte_rtpt();
    gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
    gte_ldv0(&v[3]);
    gte_rtps();
    gte_stsxy(&sxy[3]);

    p[1]->tag.len = 8;
    p[1]->rgb0.unk3 = 0x38;
    p[1]->xy0 = sxy[0];
    p[1]->xy1 = sxy[1];
    p[1]->xy2 = sxy[2];
    p[1]->xy3 = sxy[3];

    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B75B0);
    gte_nccs();
    gte_strgb(&p[1]->rgb0);

    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B75B4);
    gte_nccs();
    gte_strgb(&p[1]->rgb1);

    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B75B0);
    gte_nccs();
    gte_strgb(&p[1]->rgb2);

    gte_ldv0(&D_800B8D78);
    gte_ldrgb(&D_800B75B4);
    gte_nccs();
    gte_strgb(&p[1]->rgb3);

    ((PTag8006C554 *)p[1])->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)p[1];
}

void func_800653D4(Obj800653D4 *arg0) {
    ModeSprt80064C18 *p;
    Arg80064C18 *data;
    s16 otz;
    s16 idx;

    otz = arg0->unk14;
    data = arg0->unkC;
    p = (ModeSprt80064C18 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(ModeSprt80064C18);

    SetDrawMode(&p->mode, 0, 0, data->unk8, 0);
    p->tag.len = 4;
    p->rgb.unk3 = 0x64;
    MargePrim(&p->mode, &p->tag);

    switch (arg0->unk8) {
        case 0:
        case 1:
        case 2:
            idx = 0;
            break;
        case 3:
        case 4:
            idx = 1;
            break;
        case 5:
        case 6:
            idx = 2;
            break;
        case 7:
        case 8:
            idx = 3;
            break;
        case 9:
        case 10:
            idx = 4;
            break;
        case 11:
        case 12:
            idx = 5;
            break;
        case 13:
        case 14:
            idx = 6;
            break;
        case 15:
        case 16:
            idx = 7;
            break;
        case 17:
        case 18:
            idx = 8;
            break;
        case 19:
        case 20:
            idx = 9;
            break;
    }

    p->x0 = (arg0->unk48 - D_801BCE74[D_801EF6C8.cur].sub[idx].ofs[0]) +
            D_801BCE74[D_801EF6C8.cur].sub[idx].clip.x;
    p->y0 = (arg0->unk4C - D_801BCE74[D_801EF6C8.cur].sub[idx].ofs[1]) +
            D_801BCE74[D_801EF6C8.cur].sub[idx].clip.y;
    p->uv = data->unk0;

    if (arg0->unk16 != 0x15) {
        gte_ldv0(&D_800B8D78);
        gte_ldrgb(&D_800B8D80);
        gte_nccs();
        gte_strgb(&p->rgb);
    } else {
        p->rgb.unk2 = 0x80;
        p->rgb.unk1 = 0x80;
        p->rgb.unk0 = 0x80;
    }

    p->rgb.unk3 |= 2;
    ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)p;
}

const s32 D_8004B558 = 0;

void func_800656B8(Obj800653D4 *arg0) {
    ModeSprt80064C18 *p;
    Arg80064C18 *data;
    s16 otz;
    s16 idx;

    otz = arg0->unk14;
    data = arg0->unkC;
    p = (ModeSprt80064C18 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(ModeSprt80064C18);

    SetDrawMode(&p->mode, 0, 0, data->unk8, 0);
    p->tag.len = 4;
    p->rgb.unk3 = 0x64;
    MargePrim(&p->mode, &p->tag);

    switch (arg0->unk8) {
        case 0:
        case 1:
        case 2:
            idx = 0;
            break;
        case 3:
        case 4:
            idx = 1;
            break;
        case 5:
        case 6:
            idx = 2;
            break;
        case 7:
        case 8:
            idx = 3;
            break;
        case 9:
        case 10:
            idx = 4;
            break;
        case 11:
        case 12:
            idx = 5;
            break;
        case 13:
        case 14:
            idx = 6;
            break;
        case 15:
        case 16:
            idx = 7;
            break;
        case 17:
        case 18:
            idx = 8;
            break;
        case 19:
        case 20:
            idx = 9;
            break;
    }

    p->x0 = (arg0->unk48 - D_801BCE74[D_801EF6C8.cur].sub[idx].ofs[0]) +
            D_801BCE74[D_801EF6C8.cur].sub[idx].clip.x;
    p->y0 = (arg0->unk4C - D_801BCE74[D_801EF6C8.cur].sub[idx].ofs[1]) +
            D_801BCE74[D_801EF6C8.cur].sub[idx].clip.y;
    p->uv = data->unk0;

    if (arg0->unk16 != 0x15) {
        gte_ldv0(&D_800B8D78);
        gte_ldrgb(&D_800B8D80);
        gte_nccs();
        gte_strgb(&p->rgb);
    } else {
        p->rgb.unk2 = 0x80;
        p->rgb.unk1 = 0x80;
        p->rgb.unk0 = 0x80;
    }

    p->rgb.unk3 &= ~2;
    ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)p;
}

const s32 D_8004B5B0 = 0;

void func_8006599C(Obj80066454 *arg0) {
    u8 *ptr;
    u8 c;
    u8 mode;
    u8 color;
    s16 x;
    s16 y;
    s16 x0;
    s16 tpage;
    s16 clut;
    s16 idx;
    s16 row_ofs;
    s16 v;
    u16 sjis;
    u16 code;
    u16 i;

    color = 0;
    mode = 0;
    ptr = arg0->unkC;
    x = arg0->unk48;
    y = arg0->unk4C;
    x0 = x;

    while (*ptr != '>') {
        c = *ptr;
        if (c == 0x0D) {
            ptr += 2;
            x = x0;
            y += 16;
        } else if (c == ';') {
            ptr++;
            x = x0;
            switch (mode) {
                case 0:
                    y += 16;
                    break;
                case 8:
                case 6:
                case 4:
                    y += 8;
                    break;
            }
        } else if (c == ' ') {
            ptr++;
            x += 8;
        } else if (c == '{') {
            ptr++;
            x -= *ptr++ - '0';
        } else if (c == '}') {
            ptr++;
            x += *ptr++ - '0';
        } else if (c == '^') {
            ptr++;
            mode = *ptr++ - '0';
        } else if (c == '~') {
            ptr++;
            y -= 4;
        } else if (c == '@') {
            ptr++;
            color = *ptr++ - '0';
        } else if (c < 0x80 || (c >= 0xA0 && c <= 0xDF)) {
            ptr++;
            func_800660C4(arg0, c, x, y, mode, color);
            switch (mode) {
                case 0:
                    x += 8;
                    break;
                case 8:
                    x += 8;
                    break;
                case 6:
                    x += 6;
                    break;
                case 4:
                    x += 4;
                    break;
            }
        } else {
            sjis = *ptr++;
            sjis = (sjis << 8) | *ptr++;
            for (i = 0; i < 16; i++) {
                if (sjis >= D_800B75B8[i].unk0) {
                    clut = ((D_800B75B8[i].unk4 + color * 4) << 6) | 0x14;
                    tpage = D_800B75B8[i].unk2;
                    break;
                }
            }
            if (i == 16) {
                sjis = 0x8140;
                i = 15;
                clut = ((D_800B75B8[15].unk4 + color * 4) << 6) | 0x14;
                tpage = D_800B75B8[15].unk2;
            }
            if (i == 12) {
                idx = 7;
                row_ofs = 11;
            } else {
                idx = 0;
                row_ofs = 0;
            }
            for (code = D_800B75B8[i].unk0; code < sjis; code++) {
                if ((code & 0xFF) == 0xFD) {
                    code += 0x43;
                    if (code >= sjis) {
                        break;
                    }
                } else if ((code & 0xFF) == 0x7F) {
                    if (++code >= sjis) {
                        break;
                    }
                }
                idx++;
            }
            v = (row_ofs + idx / 16) * 16;
            func_80065DBC(arg0, tpage, clut, x, y, (idx & 0xF) * 16, v);
            x += 16;
        }
    }
}

void func_80065DBC(Obj80066454 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6) {
    ModeSprt80064C18 *p;
    s16 otz;
    s16 idx;

    otz = arg0->unk14;
    p = (ModeSprt80064C18 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(ModeSprt80064C18);

    SetDrawMode(&p->mode, 0, 0, arg1, 0);
    p->tag.len = 4;
    p->rgb.unk3 = 0x64;
    MargePrim(&p->mode, &p->tag);

    switch (arg0->unk8) {
        case 0:
        case 1:
        case 2:
            idx = 0;
            break;
        case 3:
        case 4:
            idx = 1;
            break;
        case 5:
        case 6:
            idx = 2;
            break;
        case 7:
        case 8:
            idx = 3;
            break;
        case 9:
        case 10:
            idx = 4;
            break;
        case 11:
        case 12:
            idx = 5;
            break;
        case 13:
        case 14:
            idx = 6;
            break;
        case 15:
        case 16:
            idx = 7;
            break;
        case 17:
        case 18:
            idx = 8;
            break;
        case 19:
        case 20:
            idx = 9;
            break;
    }

    p->x0 = (arg3 - D_801BCE74[D_801EF6C8.cur].sub[idx].ofs[0]) +
            D_801BCE74[D_801EF6C8.cur].sub[idx].clip.x;
    p->y0 = (arg4 - D_801BCE74[D_801EF6C8.cur].sub[idx].ofs[1]) +
            D_801BCE74[D_801EF6C8.cur].sub[idx].clip.y;
    p->uv.w = 16;
    p->uv.h = 16;
    p->uv.u0 = arg5;
    p->uv.v0 = arg6;
    p->uv.clut = arg2;

    if (arg0->unk16 != 0x15) {
        gte_ldv0(&D_800B8D78);
        gte_ldrgb(&D_800B8D80);
        gte_nccs();
        gte_strgb(&p->rgb);
    } else {
        p->rgb.unk2 = 0x80;
        p->rgb.unk1 = 0x80;
        p->rgb.unk0 = 0x80;
    }

    p->rgb.unk3 &= ~2;
    ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)p;
}

const s32 D_8004B608 = 0;

void func_800660C4(Obj80066454 *arg0, u8 arg1, s16 arg2, s16 arg3, u8 arg4, u8 arg5) {
    Sprt8006CC78 *p;
    s16 otz;
    s16 idx;
    s16 w;
    s16 h;
    s16 u;
    s16 v;

    u = ((arg1 - 0x20) & 0x1F) * 8;
    switch (arg4) {
        case 0:
            v = ((arg1 - 0x20) / 32) * 16;
            h = 16;
            w = 8;
            break;
        case 8:
            v = ((arg1 - 0x20) / 32) * 8 + 0x30;
            w = 8;
            h = 8;
            arg3 += 4;
            break;
        case 6:
            v = ((arg1 - 0x20) / 32) * 8 + 0x48;
            w = 6;
            h = 8;
            arg3 += 4;
            break;
        case 4:
            v = ((arg1 - 0x20) / 32) * 8 + 0x60;
            w = 4;
            h = 8;
            arg3 += 4;
            break;
    }

    otz = arg0->unk14;
    p = (Sprt8006CC78 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(Sprt8006CC78);

    p->tag.len = 4;
    p->code = 0x64;

    switch (arg0->unk8) {
        case 0:
        case 1:
        case 2:
            idx = 0;
            break;
        case 3:
        case 4:
            idx = 1;
            break;
        case 5:
        case 6:
            idx = 2;
            break;
        case 7:
        case 8:
            idx = 3;
            break;
        case 9:
        case 10:
            idx = 4;
            break;
        case 11:
        case 12:
            idx = 5;
            break;
        case 13:
        case 14:
            idx = 6;
            break;
        case 15:
        case 16:
            idx = 7;
            break;
        case 17:
        case 18:
            idx = 8;
            break;
        case 19:
        case 20:
            idx = 9;
            break;
    }

    p->x0 = (arg2 - D_801BCE74[D_801EF6C8.cur].sub[idx].ofs[0]) +
            D_801BCE74[D_801EF6C8.cur].sub[idx].clip.x;
    p->y0 = (arg3 - D_801BCE74[D_801EF6C8.cur].sub[idx].ofs[1]) +
            D_801BCE74[D_801EF6C8.cur].sub[idx].clip.y;
    p->w = w;
    p->h = h;
    p->u0 = u;
    p->v0 = v;
    if (arg5 == 0) {
        p->clut = 0x3817;
    } else {
        p->clut = 0x3C16;
    }

    if (arg0->unk16 != 0x15) {
        gte_ldv0(&D_800B8D78);
        gte_ldrgb(&D_800B8D80);
        gte_nccs();
        gte_strgb(&p->r0);
    } else {
        p->b0 = 0x80;
        p->g0 = 0x80;
        p->r0 = 0x80;
    }

    p->code &= ~2;
    ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)p;

    func_80066898(arg0);
}

const s32 D_8004B660 = 0;

void func_80066454(Obj80066454 *arg0) {
    u8 *ptr;
    u8 mode;
    u8 step;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s16 u;
    s16 v;
    u8 c;

    ptr = arg0->unkC;
    mode = arg0->unk10;
    step = 8;
    if (mode != 16) {
        step = mode;
    }
    x = arg0->unk48;
    y = arg0->unk4C;

    while (*ptr != 0) {
        c = *ptr;
        u = ((c - 0x20) & 0x1F) * 8;
        switch (mode) {
            case 16:
                v = ((c - 0x20) / 32) * 16;
                h = 16;
                w = 8;
                break;
            case 8:
                v = ((c - 0x20) / 32) * 8 + 0x30;
                w = 8;
                h = 8;
                break;
            case 6:
                v = ((c - 0x20) / 32) * 8 + 0x48;
                w = 6;
                h = 8;
                break;
            case 4:
                v = ((c - 0x20) / 32) * 8 + 0x60;
                w = 4;
                h = 8;
                break;
        }
        ptr++;
        func_80066614(arg0, x, y, w, h, u, v);
        x = step + x;
    }

    func_80066898(arg0);
}

void func_80066614(Obj80066454 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6) {
    Sprt8006CC78 *p;
    s16 otz;
    s16 idx;

    otz = arg0->unk14;
    p = (Sprt8006CC78 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(Sprt8006CC78);

    p->tag.len = 4;
    p->code = 0x64;

    switch (arg0->unk8) {
        case 0:
        case 1:
        case 2:
            idx = 0;
            break;
        case 3:
        case 4:
            idx = 1;
            break;
        case 5:
        case 6:
            idx = 2;
            break;
        case 7:
        case 8:
            idx = 3;
            break;
        case 9:
        case 10:
            idx = 4;
            break;
        case 11:
        case 12:
            idx = 5;
            break;
        case 13:
        case 14:
            idx = 6;
            break;
        case 15:
        case 16:
            idx = 7;
            break;
        case 17:
        case 18:
            idx = 8;
            break;
        case 19:
        case 20:
            idx = 9;
            break;
    }

    p->x0 = (arg1 - D_801BCE74[D_801EF6C8.cur].sub[idx].ofs[0]) +
            D_801BCE74[D_801EF6C8.cur].sub[idx].clip.x;
    p->y0 = (arg2 - D_801BCE74[D_801EF6C8.cur].sub[idx].ofs[1]) +
            D_801BCE74[D_801EF6C8.cur].sub[idx].clip.y;
    p->w = arg3;
    p->h = arg4;
    p->u0 = arg5;
    p->v0 = arg6;
    p->clut = 0x3817;

    if (arg0->unk16 != 0x15) {
        gte_ldv0(&D_800B8D78);
        gte_ldrgb(&D_800B8D80);
        gte_nccs();
        gte_strgb(&p->r0);
    } else {
        p->b0 = 0x80;
        p->g0 = 0x80;
        p->r0 = 0x80;
    }

    p->code &= ~2;
    ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr;
    ((PTag8006C554 *)&arg0->unk18[D_801EF6C8.cur][otz])->addr = (u32)p;
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80066898);

void func_80066974(void) {
    func_800685E8();
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B6B8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B6CC);

void func_80066994(u8 arg0) {
    DirEntry80066CB0 entry;
    char pattern[0x18];
    s32 count;
    s32 i;
    s32 total;

    count = 0;
    if (arg0 == 0) {
        __builtin_memcpy(pattern, D_8004B6B8, 19);
    } else {
        __builtin_memcpy(pattern, D_8004B6CC, 19);
    }
    if (func_80029BB0(pattern, &entry) == &entry) {
        do {
            if (entry.name[12] != 'Z') {
                func_8002A470(D_801EF6D0[arg0].unk44C[count].unk4, (char *)entry.name);
                D_801EF6D0[arg0].unk44C[count].unk0 = entry.size / 0x2000;
                count++;
            }
        } while (func_80029BC0(&entry) == &entry);
    }
    D_801EF6D0[arg0].unk8 = count;
    count = 0;
    if (arg0 == 0) {
        __builtin_memcpy(pattern, "bu00:*", 7);
    } else {
        __builtin_memcpy(pattern, "bu10:*", 7);
    }
    if (func_80029BB0(pattern, &entry) == &entry) {
        do {
            func_8002A470(D_801EF6D0[arg0].unkC[count].unk4, (char *)entry.name);
            D_801EF6D0[arg0].unkC[count].unk0 = entry.size / 0x2000;
            count++;
        } while (func_80029BC0(&entry) == &entry);
    }
    D_801EF6D0[arg0].unk4 = count;
    total = 0;
    for (i = 0; i < count; i++) {
        total += D_801EF6D0[arg0].unkC[i].unk0;
    }
    D_801EF6D0[arg0].unk0 = total;
}

const char D_8004B6F0[] = "bu00:";
const char D_8004B6F8[] = "bu10:";

void func_80066CB0(u8 arg0) {
    DirEntry80066CB0 entry;
    char pattern[0x18];
    char path[0x28];
    s32 count;
    Obj80067CF0 *buf;
    s32 fd;

    count = 0;
    buf = (Obj80067CF0 *)func_80050FC4(0xE80);
    if (arg0 == 0) {
        __builtin_memcpy(pattern, D_8004B6B8, 19);
    } else {
        __builtin_memcpy(pattern, D_8004B6CC, 19);
    }
    if (func_80029BB0(pattern, &entry) == &entry) {
        do {
            if (entry.name[12] != 'Z') {
                if (arg0 == 0) {
                    __builtin_memcpy(path, D_8004B6F0, 6);
                } else {
                    __builtin_memcpy(path, D_8004B6F8, 6);
                }
                strcat(path, (char *)entry.name);
                fd = open(path, 0x10001);
                func_80029B70(fd, (u8 *)buf, 0x280);
                func_80029B90(fd);
                D_801F5098[count].unk0 = buf->unk204;
                D_801F5098[count].unk24 = buf->unk228;
                D_801F5098[count].unk28 = buf->unk22C;
                count++;
                if (count == 16) {
                    break;
                }
            }
        } while (func_80029BC0(&entry) == &entry);
        D_801A257C = count;
    } else {
        D_801A257C = 0;
    }
    func_80051078((u32 *)buf);
}

s32 func_80066F68(u8 *arg0) {
    s32 sum;
    u32 i;

    sum = 0;
    for (i = 0; i < 0xBE4; i++) {
        sum += *arg0++;
    }
    return sum;
}

u8 func_80066F90(u8 arg0, s16 arg1) {
    char path[0x20];
    u8 suffix[0x10];
    Obj80067CF0 *buf;
    Obj80067CF0 *buf2;
    u8 *p1;
    u8 *p2;
    u32 *dst;
    u32 *src;
    u32 *dst1;
    u32 *src1;
    s32 fd;
    s32 nwritten;
    s32 nread;
    u32 u;
    u16 j1;
    u16 j;
    u16 val;
    u16 d;
    s16 k;
    u8 c;
    u8 idx;
    u8 ch;
    u8 retry;
    u8 retry2;
    u8 outer;

    func_80066994(0);
    buf = (Obj80067CF0 *)func_80050FC4(0xE80);
    p1 = (u8 *)&buf->unk230;
    for (u = 0; u < 0xBE4; u++) {
        *p1++ = 0;
    }
    p2 = (u8 *)buf->unk4;
    for (k = 0; k < 0x40; k++) {
        *p2++ = 0;
    }
    p2 = buf->unk44;
    for (k = 0; k < 0x1C; k++) {
        *p2++ = 0;
    }
    buf->unk0 = 'S';
    buf->unk1 = 'C';
    buf->unk2 = 0x11;
    buf->unk3 = 1;
    func_8002A470(buf->unk4, D_800B7628);
    dst1 = buf->unk60;
    src1 = D_800B7668.unk0;
    for (j1 = 0; j1 < 8; j1++) {
        *dst1++ = *src1++;
    }
    func_80086654();
    func_800960C0();
    buf->unk230 = *(Blk80067CF0_C *)D_80031A58;
    buf->unk268 = *(Blk80067CF0_60 *)D_800485A0;
    buf->unk2C8 = *(Blk80067CF0_30 *)D_80031A64;
    buf->unk23C = D_80039CA2;
    buf->unk23D = D_80039CA3;
    buf->unk2F8 = D_80031A94;
    buf->unk398 = D_80031B34;
    buf->unk240 = D_80039CA4;
    buf->unk244 = *(Blk8005B2CC *)D_80031BD4;
    buf->unk23E = D_80039CA0;
    buf->unkC58 = D_80041B10;
    buf->unkCD0 = *(Blk80067CF0_38 *)&D_80048630;
    buf->unkD08 = *(Blk80067CF0_40 *)&D_80049E70;
    buf->unkD48 = *(Elem800AD198 *)&D_80039D20;
    buf->unkD4F = D_80049EC8;
    StoreImage((u8 *)&D_800B7618, (u32 *)buf->unk438);
    StoreImage((u8 *)&D_800B7620, (u32 *)buf->unkC38);
    DrawSync(0);
    buf->unk200 = func_80066F68((u8 *)&buf->unk230);
    buf->unk204 = *(Blk8005B2CC *)D_80031BD4;
    buf->unk22C = D_80039CA4;
    buf->unk228 = D_80041B10.unk2C;
    if (arg1 != -1) {
        suffix[0] = D_801EFB2C[arg0].unk0[arg1].unk0;
        suffix[1] = '\0';
    } else {
        for (c = 'A'; c < 'P'; c++) {
            for (idx = 0; idx < D_801A257C; idx++) {
                if (D_801EFB2C[arg0].unk0[idx].unk0 == c) {
                    break;
                }
            }
            if (idx == D_801A257C) {
                break;
            }
        }
        suffix[0] = c;
        suffix[1] = '\0';
    }
    dst = buf->unk80;
    src = D_800B7668.unk20[suffix[0] - 'A'];
    for (j = 0; j < 0x20; j++) {
        *dst++ = *src++;
    }
    dst = buf->unk100;
    src = D_800B7668.unk20[suffix[0] - 'A'];
    for (j = 0; j < 0x20; j++) {
        *dst++ = *src++;
    }
    dst = buf->unk180;
    src = D_800B7668.unk20[suffix[0] - 'A'];
    for (j = 0; j < 0x20; j++) {
        *dst++ = *src++;
    }
    ch = suffix[0];
    if (ch >= 0x4A) {
        buf->unk4[0x16] = 0x82;
        buf->unk4[0x17] = 0x50;
        ch -= 10;
    }
    ch += 0xF;
    buf->unk4[0x18] = 0x82;
    buf->unk4[0x19] = ch;
    val = D_80041B10.unk2C;
    d = val / 100;
    val -= d * 100;
    buf->unk4[0x26] = 0x82;
    buf->unk4[0x27] = d + 0x4F;
    d = val / 10;
    val -= d * 10;
    buf->unk4[0x28] = 0x82;
    buf->unk4[0x29] = d + 0x4F;
    buf->unk4[0x2A] = 0x82;
    buf->unk4[0x2B] = val + 0x4F;
    func_8002A470((char *)D_8017E5A0, (char *)D_80031BD4);
    k = 0;
    while (1) {
        if (k >= 0x10) {
            break;
        }
        if (D_8017E5A0[k] == 0x3E) {
            break;
        }
        if (D_8017E5A0[k] == 0x84 && D_8017E5A0[k + 1] >= 0x9F && D_8017E5A0[k + 1] <= 0xA8) {
            D_8017E5A0[k] = 0x81;
            D_8017E5A0[k + 1] = 0xA6;
        }
        k += 2;
    }
    for (k = 0; k < 0x10; k++) {
        if (D_8017E5A0[k] == 0x3E) {
            break;
        }
        buf->unk4[0x2E + k] = D_8017E5A0[k];
    }
    if (arg0 == 0) {
        __builtin_memcpy(path, D_8004B700, 18);
    } else {
        __builtin_memcpy(path, D_8004B714, 18);
    }
    strcat(path, (char *)suffix);
    if (func_800684A0(arg0) != 0) {
        func_80051078((u32 *)buf);
        return 0;
    }
    if (arg1 == -1) {
        retry = 0;
        do {
            fd = open(path, 0x10200);
            func_80029B90(fd);
            if (fd != -1) {
                break;
            }
        } while (++retry < 3);
        if (fd == -1) {
            func_80051078((u32 *)buf);
            return 0;
        }
    }
    retry = 0;
    while ((fd = open(path, 0x10002)) == -1) {
        if (++retry >= 3) {
            func_80051078((u32 *)buf);
            return 0;
        }
        func_80029B90(-1);
    }
    retry = 0;
    do {
        if (func_800684A0(arg0) != 0) {
            goto fail_close1;
        }
        nwritten = func_80029B80(fd, (u8 *)buf, 0xE80);
        if (nwritten == 0xE80) {
            break;
        }
    } while (++retry < 3);
    if (nwritten != 0xE80) {
        func_80029B90(fd);
        func_80051078((u32 *)buf);
        return 0;
    }
    func_80029B90(fd);
    retry2 = 0;
    outer = 0;
    buf2 = (Obj80067CF0 *)func_80050FC4(0xE80);
    if (func_800684A0(arg0) != 0) {
        func_80051078((u32 *)buf2);
        func_80051078((u32 *)buf);
        return 0;
    }
    do {
        while ((fd = open(path, 0x10001)) == -1) {
            if (++retry2 >= 3) {
                func_80051078((u32 *)buf2);
                func_80051078((u32 *)buf);
                return 0;
            }
            func_80029B90(-1);
        }
        retry2 = 0;
        do {
            if (func_800684A0(arg0) != 0) {
                goto fail_close2;
            }
            nread = func_80029B70(fd, (u8 *)buf2, 0xE80);
            if (nread == 0xE80) {
                break;
            }
        } while (++retry2 < 3);
        func_80029B90(fd);
        if (nread != 0xE80) {
            func_80051078((u32 *)buf2);
            func_80051078((u32 *)buf);
            return 0;
        }
        if (func_80066F68((u8 *)&buf2->unk230) == buf->unk200) {
            goto ok;
        }
    } while (++outer < 3);
    func_80051078((u32 *)buf2);
    func_80051078((u32 *)buf);
    return 0;
ok:
    func_80051078((u32 *)buf2);
    func_80051078((u32 *)buf);
    return 1;
fail_close1:
    func_80029B90(fd);
    func_80051078((u32 *)buf);
    return 0;
fail_close2:
    func_80029B90(fd);
    func_80051078((u32 *)buf2);
    func_80051078((u32 *)buf);
    return 0;
}

u8 func_80067CF0(u8 arg0, s16 arg1) {
    char path[0x20];
    char suffix[0x10];
    Obj80067CF0 *buf;
    s32 fd;
    s32 nread;
    u8 retry;
    u8 outer;

    buf = (Obj80067CF0 *)func_80050FC4(0xE80);
    if (func_800684A0(arg0) != 0) {
        func_80051078((u32 *)buf);
        return;
    }
    suffix[0] = D_801EFB2C[arg0].unk0[arg1].unk0;
    suffix[1] = '\0';
    if (arg0 == 0) {
        __builtin_memcpy(path, D_8004B700, 18);
    } else {
        __builtin_memcpy(path, D_8004B714, 18);
    }
    strcat(path, suffix);
    retry = 0;
    outer = 0;
    do {
        while ((fd = open(path, 0x10001)) == -1) {
            if (++retry >= 3) {
                func_80051078((u32 *)buf);
                return 0;
            }
            func_80029B90(-1);
        }
        retry = 0;
        do {
            nread = func_80029B70(fd, (u8 *)buf, 0xE80);
            if (nread == 0xE80) {
                break;
            }
        } while (++retry < 3);
        func_80029B90(fd);
        if (nread != 0xE80) {
            func_80051078((u32 *)buf);
            return 0;
        }
        if (func_80066F68((u8 *)&buf->unk230) == buf->unk200) {
            break;
        }
        if (++outer >= 3) {
            func_80051078((u32 *)buf);
            return 0;
        }
    } while (1);
    *(Blk80067CF0_C *)D_80031A58 = buf->unk230;
    *(Blk80067CF0_60 *)D_800485A0 = buf->unk268;
    *(Blk80067CF0_30 *)D_80031A64 = buf->unk2C8;
    D_80039CA2 = buf->unk23C;
    D_80039CA3 = buf->unk23D;
    D_80031A94 = buf->unk2F8;
    D_80031B34 = buf->unk398;
    D_80039CA4 = buf->unk240;
    *(Blk8005B2CC *)D_80031BD4 = buf->unk244;
    D_80039CA0 = buf->unk23E;
    D_80041B10 = buf->unkC58;
    *(Blk80067CF0_38 *)&D_80048630 = buf->unkCD0;
    *(Blk80067CF0_40 *)&D_80049E70 = buf->unkD08;
    *(Elem800AD198 *)&D_80039D20 = buf->unkD48;
    D_80049EC8 = buf->unkD4F;
    LoadImage(&D_800B7618, buf->unk438);
    LoadImage(&D_800B7620, buf->unkC38);
    DrawSync(0);
    func_800AE838();
    func_8008C3DC();
    func_80086EC8();
    func_800866A8();
    func_8009646C();
    func_80096178();
    D_80039CB0 = 1;
    func_80051078((u32 *)buf);
    return 1;
}

void func_80068458(void) {
    StartCARD();
    _bu_init();
}

void func_80068480(void) {
    StopCARD();
}

s32 func_800684A0(u8 arg0) {
    s32 chan;
    s32 res;

    chan = (arg0 != 0) * 0x10;
    func_80068930();
    func_80016EE8(chan);
    res = func_80068828();
    if (res == 1 || res == 2) {
        return res;
    }
    if (res == 3) {
        func_80068988();
        _card_clear(chan);
        res = func_800688AC();
        if (res != 0) {
            return res;
        }
        func_80068930();
        func_80016EF8(chan);
        res = func_80068828();
        if (res == 1 || res == 2) {
            return res;
        }
        if (res == 4) {
            return 3;
        }
    }
    func_80068930();
    func_80016EF8(chan);
    res = func_80068828();
    switch (res) {
        case 0:
            res = 0;
            break;
        case 1:
            res = 1;
            break;
        case 2:
            res = 2;
            break;
        case 3:
            res = 4;
            break;
    }
    return res;
}

s32 func_800685A8(u8 arg0) {
    s32 flag;

    flag = (arg0 != 0) * 0x10;
    func_80068930();
    func_80016EE8(flag);
    return func_80068828();
}

void func_800685E8(void) {
    EnterCriticalSection();
    D_8017E5B4 = OpenEvent(0xF4000001, 4, 0x2000, 0);
    D_8017E5B8 = OpenEvent(0xF4000001, 0x8000, 0x2000, 0);
    D_8017E5BC = OpenEvent(0xF4000001, 0x100, 0x2000, 0);
    D_8017E5C0 = OpenEvent(0xF4000001, 0x2000, 0x2000, 0);
    D_8017E5C4 = OpenEvent(0xF0000011, 4, 0x2000, 0);
    D_8017E5C8 = OpenEvent(0xF0000011, 0x8000, 0x2000, 0);
    D_8017E5CC = OpenEvent(0xF0000011, 0x100, 0x2000, 0);
    D_8017E5D0 = OpenEvent(0xF0000011, 0x2000, 0x2000, 0);
    EnableEvent(D_8017E5B4);
    EnableEvent(D_8017E5B8);
    EnableEvent(D_8017E5BC);
    EnableEvent(D_8017E5C0);
    EnableEvent(D_8017E5C4);
    EnableEvent(D_8017E5C8);
    EnableEvent(D_8017E5CC);
    EnableEvent(D_8017E5D0);
    ExitCriticalSection();
}

void func_80068790(void) {
    func_80029AD0(D_8017E5B4);
    func_80029AD0(D_8017E5B8);
    func_80029AD0(D_8017E5BC);
    func_80029AD0(D_8017E5C0);
    func_80029AD0(D_8017E5C4);
    func_80029AD0(D_8017E5C8);
    func_80029AD0(D_8017E5CC);
    func_80029AD0(D_8017E5D0);
}

s32 func_80068828(void) {
    while (1) {
        if (TestEvent(D_8017E5B4) == 1) {
            return 0;
        }
        if (TestEvent(D_8017E5B8) == 1) {
            return 1;
        }
        if (TestEvent(D_8017E5BC) == 1) {
            return 2;
        }
        if (TestEvent(D_8017E5C0) == 1) {
            return 3;
        }
    }
}

s32 func_800688AC(void) {
    while (1) {
        if (TestEvent(D_8017E5C4) == 1) {
            return 0;
        }
        if (TestEvent(D_8017E5C8) == 1) {
            return 1;
        }
        if (TestEvent(D_8017E5CC) == 1) {
            return 2;
        }
        if (TestEvent(D_8017E5D0) == 1) {
            return 3;
        }
    }
}

void func_80068930(void) {
    TestEvent(D_8017E5B4);
    TestEvent(D_8017E5B8);
    TestEvent(D_8017E5BC);
    TestEvent(D_8017E5C0);
}

void func_80068988(void) {
    TestEvent(D_8017E5C4);
    TestEvent(D_8017E5C8);
    TestEvent(D_8017E5CC);
    TestEvent(D_8017E5D0);
}

void func_800689E0(void) {
    ClearImage(D_800B7FC4, 0, 0, 0);
    func_8006C1B4(&D_801BC4F8);
}

Obj80068A20 *func_80068A20(s32 arg0, s32 arg1) {
    Obj80068A20 *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_80068A20;
    obj->unk74 = func_80068BC0;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    obj->unk7C.unk8 = 2;
    obj->unk7C.unkA = 1;
    obj->unk7C.unk10 = 0;
    obj->unk7C.unk12 = 0;
    obj->unk92 = 0;
    obj->unk94 = 0;
    obj->unkCA = 0;
    obj->unk7C.unkC = func_80050FC4(0x800);
    obj->unkA0 = 0;
    obj->unkA4 = 0;
    obj->unk98 = func_8006FA74(obj);
    obj->unk9C = func_8006FC84(obj);
    func_8006F964();
    func_8006F9EC();
    func_8006FC04();
    func_8006FDA0(obj);
    func_800703D0(obj);
    func_8006FF90(obj);
    obj->unk7C.unk0 = arg0;
    obj->unk7C.unk4 = arg1;
    D_801A2574 = 2;
    D_800B7E48.unk2 = 0;
    D_800B7E48.unk1 = 0;
    D_800B7E48.unk0 = 0;
    obj->unk7C.unk13 = 1;
    func_8005DD38(0x380, 0x80, 0xB);
    func_8005DE08(0x380, 0x98, 0xB);
    MoveImage(D_800B7FCC, 0x39A, 0);
    MoveImage(D_800B7FCC, 0x39A, 0x40);
    MoveImage(D_800B7FD4, 0x3B0, 0);
    DrawSync(0);
    func_8006BF84(obj->unk7C.unkC);
    return obj;
}

void func_80068BC0(Obj8004DEB0 *arg0) {
    func_8006BA08();
    if (func_800517C8() == 0) {
        arg0->unk74 = func_80068C08;
    }
}

void func_80068C08(Obj80068A20 *arg0) {
    func_8006D1D8(arg0);
    if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk90 = 0;
        func_8005B648(0x9B, 0x17, 0x97, 0xBC, 5, 0, 0);
        func_8005B648(0x1B, 0x27, 0x50, 0x6C, 7, 0, 0);
        func_8005BA2C(0x50, 0x32, 0x68, 0x90, 9, 0, 0);
        arg0->unk74 = func_80068E14;
    } else if ((D_801A2550.unk18 & 0x80) && !(D_801A2550.unk1C & 0x80)) {
        D_8017E618 = D_8017E5D8[arg0->unk7C.unkA];
        func_8006F5E8();
        func_8006F670(arg0);
        arg0->unk96 = 0;
        func_8006F79C(arg0, 0);
        func_8006F79C(arg0, 1);
        func_8006F79C(arg0, 2);
        func_8006CC78(arg0);
        arg0->unk74 = func_8006B250;
    }
    if ((D_801A2550.unk18 & 0x10C) == 0x10C) {
        D_801A2550.unk0 |= D_801A2550.unk18;
        MoveImage(D_800B7FDC, 0x1C0, 0xC0);
        MoveImage(D_800B7FE4, 0x170, 0xE1);
    }
    func_8006BA08(arg0);
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B700);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B714);

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B728);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B730);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B738);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B740);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B748);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B750);

void func_80068E14(Obj80068E14 *arg0) {
    s16 i;

    func_8006BA08();
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        for (i = 0; i < 6; i++) {
            func_8005D754(3, D_800B7FAC, 0, (s16)(i * 0x18), 0xA);
        }
        func_8005D80C(2, D_8004B728, 0x10, 8, 0x4, 0xA);
        func_8005D80C(2, D_8004B730, 0x10, 8, 0x1C, 0xA);
        func_8005D80C(2, D_8004B738, 0x10, 8, 0x34, 0xA);
        func_8005D80C(2, D_8004B740, 0x10, 8, 0x4C, 0xA);
        func_8005D80C(2, D_8004B748, 0x10, 8, 0x64, 0xA);
        func_8005D80C(2, D_8004B750, 0x10, 8, 0x7C, 0xA);
        func_800702C8(0xA, arg0->unk90, 0, 0);
        arg0->unk74 = func_80068FBC;
        arg0->unk8D = arg0->unk8C;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B758);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B770);

void func_80068FBC(Obj80068A20 *arg0) {
    Sub80068FBC *sub;
    u32 *ptr;
    u32 *end;

    sub = (Sub80068FBC *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk14 != 0) {
            sub->unk14--;
        } else {
            sub->unk14 = 5;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk14 != 5) {
            sub->unk14++;
        } else {
            sub->unk14 = 0;
        }
    }
    if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        func_8005C2D0(0x50, 0x32, 0x68, 0x90, 9);
        arg0->unk74 = func_80069528;
    } else if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x40;
        switch (sub->unk14) {
            case 0:
                sub->unk15 = (sub->unk8 >> 1) - 1;
                if (sub->unk15 > 2) {
                    sub->unk15 = 2;
                }
                sub->unk9 = sub->unk8;
                func_8005BA2C(0xBC, 0x32, 0x30, 0x30, 0xB, 0, 0);
                SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
                arg0->unk74 = func_8006957C;
                break;
            case 1:
                func_8006F590(arg0);
                arg0->unk74 = func_80069490;
                break;
            case 2:
                ptr = sub->unkC;
                end = ptr + 0x200;
                func_8006F55C();
                for (; ptr < end; ptr++) {
                    *ptr = 0;
                }
                arg0->unk74 = func_80069490;
                break;
            case 3:
                func_8005BA2C(0x10, 0x30, 0x11C, 0x90, 0xD, 1, 0);
                SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
                arg0->unk74 = func_8006A14C;
                break;
            case 4:
                func_8005D8D4(D_8004B758, &sub->unk48, 0x10, 1);
                arg0->unk74 = func_8006B080;
                break;
            case 5:
                func_8005D8D4(D_8004B770, &sub->unk48, 0x10, 1);
                arg0->unk74 = func_8006AFA0;
                break;
        }
    }
    func_8006BA08(arg0);
}

void func_80069490(Obj8004DEB0 *arg0) {
    func_8006BA08();
    func_800506EC(6);
    func_8005015C(5)->unk1 = 1;
    func_800506EC(8);
    func_8005015C(7)->unk1 = 1;
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    func_8005C2D0(0x50, 0x32, 0x68, 0x90, 9);
    arg0->unk74 = func_80069528;
}

void func_80069528(Obj8004DEB0 *arg0) {
    func_8006BA08();
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk74 = func_80068C08;
    }
}

void func_8006957C(Obj8004DEB0 *arg0) {
    func_8006BA08();
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk74 = func_800695E8;
        func_800700D8();
        func_800701D4(0xC, &arg0->unk91, 0, 0);
    }
}

void func_800695E8(Obj80068A20 *arg0) {
    Sub800695E8 *sub;
    Sub8006BA08Cursor *cursor;
    Sub8006FD24 *grid;
    s32 dx;
    s32 dy;
    s16 x;
    s16 y;

    sub = (Sub800695E8 *)&arg0->unk7C;
    cursor = (Sub8006BA08Cursor *)arg0->unk98->_pad7C;
    grid = (Sub8006FD24 *)&arg0->unk9C->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk15 != 0) {
            sub->unk15--;
        } else {
            sub->unk15 = 2;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk15 != 2) {
            sub->unk15++;
        } else {
            sub->unk15 = 0;
        }
    }
    dx = ((s16)cursor->unk2 - 0xAC) / sub->unk8;
    dy = ((s16)cursor->unk4 - 0x24) / sub->unk8;
    x = grid->unk0 + dx;
    y = grid->unk2 + dy;
    if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 = D_801A2550.unk18 & 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        sub->unk8 = sub->unk9;
        if (sub->unk9 == 2) {
            sub->unk15 = 0;
        } else if (sub->unk9 == 4) {
            sub->unk15 = 1;
        } else {
            sub->unk15 = 2;
        }
        if (sub->unk15 == 1) {
            grid->unk0 = (x - 0x10) & -2;
            grid->unk2 = (y - 0x10) & -2;
            sub->unk8 = 4;
            if (grid->unk0 > 0x20) {
                grid->unk0 = 0x20;
            }
            if (grid->unk2 > 0x20) {
                grid->unk2 = 0x20;
            }
        } else if (sub->unk15 == 2) {
            grid->unk0 = (x - 8) & -2;
            grid->unk2 = (y - 8) & -2;
            sub->unk8 = 8;
            if (grid->unk0 > 0x30) {
                grid->unk0 = 0x30;
            }
            if (grid->unk2 > 0x30) {
                grid->unk2 = 0x30;
            }
        } else {
            sub->unk8 = 2;
            grid->unk0 = 0;
            grid->unk2 = 0;
        }
        if (grid->unk0 < 0) {
            grid->unk0 = 0;
        }
        if (grid->unk2 < 0) {
            grid->unk2 = 0;
        }
        if (cursor->unk2 >= 0xAC && cursor->unk2 < 0x12C && cursor->unk4 >= 0x24 &&
            cursor->unk4 < 0xA4) {
            cursor->unk2 = (x - grid->unk0) * sub->unk8 + 0xAC;
            cursor->unk4 = (y - grid->unk2) * sub->unk8 + 0x24;
        }
        func_800506EC(0xC);
        func_8005015C(0xB)->unk1 = 1;
        func_8005C2D0(0xBC, 0x32, 0x40, 0x40, 0xB);
        arg0->unk74 = func_80069C80;
    } else if (D_801A2550.unk18 & 0x5020) {
        if (sub->unk15 == 1) {
            grid->unk0 = (x - 0x10) & -2;
            grid->unk2 = (y - 0x10) & -2;
            sub->unk8 = 4;
            if (grid->unk0 > 0x20) {
                grid->unk0 = 0x20;
            }
            if (grid->unk2 > 0x20) {
                grid->unk2 = 0x20;
            }
        } else if (sub->unk15 == 2) {
            grid->unk0 = (x - 8) & -2;
            grid->unk2 = (y - 8) & -2;
            sub->unk8 = 8;
            if (grid->unk0 > 0x30) {
                grid->unk0 = 0x30;
            }
            if (grid->unk2 > 0x30) {
                grid->unk2 = 0x30;
            }
        } else {
            sub->unk8 = 2;
            grid->unk0 = 0;
            grid->unk2 = 0;
        }
        if (grid->unk0 < 0) {
            grid->unk0 = 0;
        }
        if (grid->unk2 < 0) {
            grid->unk2 = 0;
        }
        if (cursor->unk2 >= 0xAC && cursor->unk2 < 0x12C && cursor->unk4 >= 0x24 &&
            cursor->unk4 < 0xA4) {
            cursor->unk2 = (x - grid->unk0) * sub->unk8 + 0xAC;
            cursor->unk4 = (y - grid->unk2) * sub->unk8 + 0x24;
        }
    } else if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(0xC);
        func_8005015C(0xB)->unk1 = 1;
        func_8005C2D0(0xBC, 0x32, 0x40, 0x40, 0xB);
        arg0->unk74 = func_80069490;
    }
    func_8006BA08(arg0);
}

void func_80069C80(Obj8004DEB0 *arg0) {
    func_8006BA08();
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk74 = func_80068FBC;
    }
}

void func_80069CD4(Obj8004DEB0 *arg0) {
    func_8006BA08();
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk74 = func_80069D40;
        func_80070154();
        func_800701D4(0xC, &arg0->unk91, 8, 8);
    }
}

void func_80069D40(Obj80068A20 *arg0) {
    Sub80068FBC *sub;
    u32 *ptr;
    u32 *end;

    sub = (Sub80068FBC *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk15 != 0) {
            sub->unk15--;
        } else {
            sub->unk15 = 4;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk15 != 4) {
            sub->unk15++;
        } else {
            sub->unk15 = 0;
        }
    }
    if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(0xC);
        func_8005015C(0xB)->unk1 = 1;
        func_8005C2D0(0x38, 0x76, 0x40, 0x60, 0xB);
        arg0->unk74 = func_8006B194;
    } else if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x40;
        switch (sub->unk15) {
            case 0:
                func_8006F590(arg0);
                break;
            case 1:
                ptr = sub->unkC;
                end = ptr + 0x200;
                func_8006F55C();
                for (; ptr < end; ptr++) {
                    *ptr = 0;
                }
                break;
            case 2:
                func_8005BA2C(0x10, 0x30, 0x11C, 0x90, 0xD, 1, 0);
                SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
                arg0->unk74 = func_8006A14C;
                break;
            case 3:
                func_8005D8D4(D_8004B758, &sub->unk48, 0x10, 0);
                arg0->unk74 = func_8006B080;
                break;
            case 4:
                func_8005D8D4(D_8004B770, &sub->unk48, 0x10, 1);
                arg0->unk74 = func_8006AFA0;
                break;
        }
    }
    func_8006BA08(arg0);
}

void func_8006A14C(Obj8006AB34 *arg0) {
    func_8006BA08();
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unkC5 = 0;
        arg0->unkC6 = 0;
        arg0->unkC7 = 0;
        arg0->unkC8 = 0;
        arg0->unkA8 = (Obj8004DEB0 *)func_8006AE88(&arg0->unkC6, &arg0->unkC7);
        func_8006A2C4(arg0);

        arg0->unkB4 = func_8005CAE0(D_800B91C4, 0x18, 0xC0, 0x14);
        arg0->unkB4->unk16 = 0xB;
        arg0->unkB4->unk2 = 0;

        arg0->unkB0 = func_8005CAE0(D_800B91E8, 0x28, 0xC4, 0x14);
        arg0->unkB0->unk16 = 0xB;
        arg0->unkB0->unk2 = 0;

        arg0->unkB8 = func_8005CAE0(D_800B91D0, 0x11C, 0xC0, 0x14);
        arg0->unkB8->unk16 = 0xB;
        arg0->unkB8->unk2 = 0;

        arg0->unkAC = func_8005CAE0(D_800B91DC, 0x10C, 0xC4, 0x14);
        arg0->unkAC->unk16 = 0xB;
        arg0->unkAC->unk2 = 0;

        arg0->unkBC = func_8005CAE0(D_800B91AC, 0x96, 0x20, 0x14);
        arg0->unkBC->unk16 = 0xB;
        arg0->unkBC->unk2 = 0;

        arg0->unkC0 = func_8005CAE0(D_800B91B8, 0x96, 0xC0, 0x14);
        arg0->unkC0->unk16 = 0xB;
        arg0->unkC0->unk2 = 0;

        arg0->unk74 = func_8006A3EC;
    }
}

void func_8006A2C4(Obj8006AB34 *arg0) {
    s16 i;
    s16 j;
    s16 idx;
    Sub8006A2C4 *sub;

    sub = (Sub8006A2C4 *)&arg0->unk7C;
    idx = 0;
    func_800506EC(0xE);
    arg0->unkA8->unk0 = 1;
    arg0->unkA8->unk1 = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            func_8005D754(3, (u8 *)&D_800B7EE0[idx++], (s16)(j * 0x44 + 8), (s16)(i * 0x44 - (sub->unk4C - 6)), 0xE);
        }
    }
}

void func_8006A3EC(Obj8006AB34 *arg0) {
    Sub8006A3EC *sub;

    sub = (Sub8006A3EC *)&arg0->unk7C;
    func_8006BA08();
    func_8006A2C4(arg0);
    if (sub->unk4E == 1) {
        sub->unk38->unk2 = 1;
        sub->unk34->unk2 = 1;
        sub->unk3C->unk2 = 0;
        sub->unk30->unk2 = 0;
    } else {
        sub->unk38->unk2 = 0;
        sub->unk34->unk2 = 0;
        sub->unk3C->unk2 = 1;
        sub->unk30->unk2 = 1;
    }
    if (sub->unk49 == 0) {
        sub->unk40->unk2 = 0;
    } else {
        sub->unk40->unk2 = 1;
    }
    if (sub->unk49 == 2) {
        sub->unk44->unk2 = 0;
    } else {
        sub->unk44->unk2 = 1;
    }
    if (D_801A2550.unk18 & 0x2000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x2000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk4A != 3) {
            sub->unk4A++;
        }
    } else if (D_801A2550.unk18 & 0x8000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x8000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk4A != 0) {
            sub->unk4A--;
        }
    } else if (D_801A2550.unk18 & 0x1000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk4B == 1) {
            sub->unk4B--;
        } else if (sub->unk49 != 0) {
            arg0->unk74 = func_8006AAC4;
            sub->unk49--;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk4B == 0) {
            sub->unk4B++;
        } else if (sub->unk49 != 2) {
            arg0->unk74 = func_8006AB34;
            sub->unk49++;
        }
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        func_8005D8D4((u8 *)"Load the sample?>", &sub->unk48, 0x10, 0);
        sub->unk38->unk1 = 1;
        sub->unk34->unk1 = 1;
        sub->unk3C->unk1 = 1;
        sub->unk30->unk1 = 1;
        sub->unk40->unk1 = 1;
        sub->unk44->unk1 = 1;
        arg0->unk74 = func_8006ABA4;
    } else if (D_801A2550.unk18 & 0x20) {
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x20;
        func_800506EC(0xE);
        func_8005015C(0xD)->unk1 = 1;
        func_8005C2D0(0x10, 0x30, 0x11C, 0x90, 0xD);
        arg0->unk74 = func_8006AE34;
        sub->unk38->unk1 = 1;
        sub->unk34->unk1 = 1;
        sub->unk3C->unk1 = 1;
        sub->unk30->unk1 = 1;
        sub->unk40->unk1 = 1;
        sub->unk44->unk1 = 1;
    } else if (D_801A2550.unk18 & 0x8) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x8;
        if (sub->unk4E == 0) {
            sub->unk4E++;
            func_80050804(4, sub->unk4E + 8);
        }
    } else if (D_801A2550.unk18 & 0x4) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x4;
        if (sub->unk4E == 1) {
            sub->unk4E--;
            func_80050804(4, sub->unk4E + 8);
        }
    }
}

void func_8006AAC4(Obj8006AB34 *arg0) {
    s32 y;
    s32 cur;

    func_8006BA08();
    arg0->unkC8 -= 0x10;
    cur = (s16)arg0->unkC8;
    y = arg0->unkC5 * 0x44;
    if (y >= cur) {
        arg0->unkC8 = y;
        arg0->unk74 = func_8006A3EC;
    }
    func_8006A2C4(arg0);
}

void func_8006AB34(Obj8006AB34 *arg0) {
    func_8006BA08();
    arg0->unkC8 += 0x10;
    if ((s16)arg0->unkC8 >= arg0->unkC5 * 0x44) {
        arg0->unkC8 = arg0->unkC5 * 0x44;
        arg0->unk74 = func_8006A3EC;
    }
    func_8006A2C4(arg0);
}

void func_8006ABA4(Obj8006AB34 *arg0) {
    s16 idx;
    s16 i;
    u16 clut[16];

    func_8006BA08();
    if (arg0->unkC4 == 0) {
        idx = arg0->unkC6 + arg0->unkC5 * 4 + arg0->unkC7 * 4;
        MoveImage((u8 *)&D_800B7FEC[idx], 0x3B0, 0);
        MoveImage((u8 *)&D_800B806C[idx], 0x39A, 0);
        MoveImage((u8 *)&D_800B806C[idx], 0x39A, 0x40);
        StoreImage((u8 *)&D_800B806C[idx], arg0->unk88);
        StoreImage((u8 *)&D_800B7FEC[idx], (u32 *)clut);
        DrawSync(0);
        for (i = 1; i < 0x10; i++) {
            D_8017E5D8[i].unk0 = (clut[i] & 0x1F) << 3;
            D_8017E5D8[i].unk1 = ((clut[i] & 0x3E0) >> 5) << 3;
            D_8017E5D8[i].unk2 = ((clut[i] & 0x7C00) >> 10) << 3;
            D_8017E5D8[i].unk3 = 0x60;
        }
        func_800506EC(0xE);
        func_8005015C(0xD)->unk1 = 1;
        func_8005C2D0(0x10, 0x30, 0x11C, 0x90, 0xD);
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        D_801A2550.unk0 |= D_801A2550.unk18;
        func_8005C2D0(0x50, 0x32, 0x68, 0x90, 9);
        arg0->unk74 = func_8006ADE0;
    } else if (arg0->unkC4 == 1) {
        arg0->unk74 = func_8006A3EC;
    }
}

void func_8006ADE0(Obj8004DEB0 *arg0) {
    func_8006BA08();
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk74 = func_80068C08;
    }
}

void func_8006AE34(Obj8004DEB0 *arg0) {
    func_8006BA08();
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk74 = func_80068FBC;
    }
}

Obj80051C20 *func_8006AE88(s8 *arg0, s8 *arg1) {
    Obj80051C20 *obj;
    s32 y;

    obj = func_800501BC(0xE);
    obj->unk70 = func_8006AE88;
    obj->unk74 = func_8006AF58;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0xB;
    obj->unk14 = 1;
    obj->unkC = D_800B7FA0;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = *arg0 * 0x44 + 6;
    y = *arg1 * 0x44 + 4;
    obj->unk50 = 0;
    obj->unk7C = arg0;
    obj->unk80 = arg1;
    obj->unk4C = y;
    return obj;
}

void func_8006AF58(Obj80051C20 *arg0) {
    arg0->unk48 = *arg0->unk7C * 0x44 + 6;
    arg0->unk4C = *arg0->unk80 * 0x44 + 4;
}

void func_8006AFA0(Obj8006AB34 *arg0) {
    if (arg0->unkC4 == 0) {
        func_800506EC(4);
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        D_801A2550.unk0 |= 0x20;
        func_8005C2D0(0x50, 0x32, 0x68, 0x90, 9);
        arg0->unk74 = func_8006B1E8;
    } else {
        if (arg0->unkC4 == 1) {
            arg0->unk74 = func_80068FBC;
        }
        func_8006BA08(arg0);
    }
}

void func_8006B080(Obj8006AB34 *arg0) {
    if (arg0->unkC4 == 0) {
        MoveImage(D_800B80EC, 0x220, 0x180);
        MoveImage(D_800B80F4, 0x100, 0x1FE);
        func_800506EC(4);
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_800506EC(0xA);
        func_8005015C(3)->unk1 = 1;
        func_8005015C(9)->unk1 = 1;
        D_801A2550.unk0 |= 0x20;
        func_8005C2D0(0x50, 0x32, 0x68, 0x90, 9);
        arg0->unk74 = func_8006B1E8;
    } else {
        if (arg0->unkC4 == 1) {
            arg0->unk74 = func_80068FBC;
        }
        func_8006BA08(arg0);
    }
}

void func_8006B194(Obj8004DEB0 *arg0) {
    func_8006BA08();
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk74 = func_80068FBC;
    }
}

void func_8006B1E8(Obj8006B1E8 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk7C->unk74 = arg0->unk80;
        func_80051078(arg0->unk88);
        arg0->unk1 = 1;
    }
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_8006B250);

void func_8006BA08(arg0)
    Obj80068A20 *arg0;
{
    u16 clut[16];
    Sub80068A20 *sub;
    Sub8006BA08Cursor *cursor;
    Sub8006BA08Grid *grid;
    s16 i;
    s32 dx;
    s32 dy;
    s16 x;
    s16 y;
    u8 color;
    u8 count;

    sub = &arg0->unk7C;
    cursor = (Sub8006BA08Cursor *)arg0->unk98->_pad7C;
    grid = (Sub8006BA08Grid *)&arg0->unk9C->unk7C;
    LoadImage(&D_800B80FC, (void *)arg0->unk7C.unkC);
    for (i = 0; i < 0x10; i++) {
        if (i == 0) {
            clut[0] = 0;
        } else {
            clut[i] = 0;
            clut[i] |= ((D_8017E5D8[i].unk2 >> 3) << 10) | ((D_8017E5D8[i].unk1 >> 3) << 5) |
                       (D_8017E5D8[i].unk0 >> 3);
            if (D_8017E5D8[i].unk0 == 0 && D_8017E5D8[i].unk1 == 0 && D_8017E5D8[i].unk2 == 0) {
                clut[i] |= 0x8000;
            }
        }
    }
    LoadImage(&D_800B7E4C, clut);
    func_8006C554(arg0);
    func_8006C934(arg0);
    D_800B7E58.unk0 += 0x10;
    D_800B7E58.unk1 += 0x10;
    ((Elem8006F708 *)&D_800B7E54)->unk0 += 8;
    ((Elem8006F708 *)&D_800B7E54)->unk1 += 0x10;
    ((Elem8006F708 *)&D_800B7E54)->unk2 += 0x18;
    if (sub->unk13 == 1) {
        u8 dr;
        u8 dg;
        u8 db;

        if ((D_8017E5D8[0].unk0 >> 4) != 0) {
            dr = D_8017E5D8[0].unk0 >> 4;
        } else {
            dr = 1;
        }
        if ((D_8017E5D8[0].unk1 >> 4) != 0) {
            dg = D_8017E5D8[0].unk1 >> 4;
        } else {
            dg = 1;
        }
        if ((D_8017E5D8[0].unk2 >> 4) != 0) {
            db = D_8017E5D8[0].unk2 >> 4;
        } else {
            db = 1;
        }
        if (D_8017E5D8[0].unk0 - D_800B7E48.unk0 >= dr) {
            D_800B7E48.unk0 += dr;
        } else {
            D_800B7E48.unk0 = D_8017E5D8[0].unk0;
        }
        if (D_8017E5D8[0].unk1 - D_800B7E48.unk1 >= dg) {
            D_800B7E48.unk1 += dg;
        } else {
            D_800B7E48.unk1 = D_8017E5D8[0].unk1;
        }
        if (D_8017E5D8[0].unk2 - D_800B7E48.unk2 >= db) {
            D_800B7E48.unk2 += db;
        } else {
            D_800B7E48.unk2 = D_8017E5D8[0].unk2;
        }
        if (D_800B7E48.unk0 == D_8017E5D8[0].unk0 && D_800B7E48.unk1 == D_8017E5D8[0].unk1 &&
            D_800B7E48.unk2 == D_8017E5D8[0].unk2) {
            sub->unk13 = -1;
        }
    } else {
        u8 dr;
        u8 dg;
        u8 db;

        if ((D_8017E5D8[0].unk0 >> 4) != 0) {
            dr = D_8017E5D8[0].unk0 >> 4;
        } else {
            dr = 1;
        }
        if ((D_8017E5D8[0].unk1 >> 4) != 0) {
            dg = D_8017E5D8[0].unk1 >> 4;
        } else {
            dg = 1;
        }
        if ((D_8017E5D8[0].unk2 >> 4) != 0) {
            db = D_8017E5D8[0].unk2 >> 4;
        } else {
            db = 1;
        }
        if (D_800B7E48.unk0 >= dr) {
            D_800B7E48.unk0 -= dr;
        } else {
            D_800B7E48.unk0 = 0;
        }
        if (D_800B7E48.unk1 >= dg) {
            D_800B7E48.unk1 -= dg;
        } else {
            D_800B7E48.unk1 = 0;
        }
        if (D_800B7E48.unk2 >= db) {
            D_800B7E48.unk2 -= db;
        } else {
            D_800B7E48.unk2 = 0;
        }
        if (D_800B7E48.unk0 == 0 && D_800B7E48.unk1 == 0 && D_800B7E48.unk2 == 0) {
            sub->unk13 = 1;
        }
    }
    dx = ((s16)cursor->unk2 - 0xAC) / sub->unk8;
    dy = ((s16)cursor->unk4 - 0x24) / sub->unk8;
    x = grid->unk0 + dx;
    y = grid->unk2 + dy;
    D_800B8DC4[10] = D_800B8DC4[0];
    if (cursor->unk2 >= 0xAC && cursor->unk2 < 0x12C && cursor->unk4 >= 0x24 &&
        cursor->unk4 < 0xA4) {
        color = func_8006C4C0(sub, x, y);
        count = 0;
        if (D_8017E5D8[color].unk0 > 0x78) {
            count++;
        }
        if (D_8017E5D8[color].unk1 > 0x78) {
            count++;
        }
        if (D_8017E5D8[color].unk2 > 0x78) {
            count++;
        }
        if (count >= 2) {
            D_800B8DC4[10].m[0][2] = 0;
            D_800B8DC4[10].m[1][2] = 0;
            D_800B8DC4[10].m[2][2] = 0;
        } else {
            D_800B8DC4[10].m[0][2] = 0x1000;
            D_800B8DC4[10].m[1][2] = 0x1000;
            D_800B8DC4[10].m[2][2] = 0x1000;
        }
    }
    DrawSync(0);
}

void func_8006BF84(s32 arg0) {
    s16 i;
    u16 clut1[16];
    u16 clut2[16];

    StoreImage((u8 *)&D_800B810C, (u32 *)arg0);
    StoreImage((u8 *)&D_800B8114, (u32 *)clut1);
    DrawSync(0);
    D_8017E5D8[0].unk2 = 0;
    D_8017E5D8[0].unk1 = 0;
    D_8017E5D8[0].unk0 = 0;
    D_8017E5D8[0].unk3 = 0x60;
    D_800B7E48.unk2 = 0;
    D_800B7E48.unk1 = 0;
    D_800B7E48.unk0 = 0;
    for (i = 1; i < 0x10; i++) {
        D_8017E5D8[i].unk0 = (clut1[i] & 0x1F) << 3;
        D_8017E5D8[i].unk1 = ((clut1[i] & 0x3E0) >> 5) << 3;
        D_8017E5D8[i].unk2 = ((clut1[i] & 0x7C00) >> 10) << 3;
        D_8017E5D8[i].unk3 = 0x60;
    }
    for (i = 0; i < 0x10; i++) {
        if (i == 0) {
            clut2[0] = 0;
        } else {
            clut2[i] = 0;
            clut2[i] |= ((D_8017E5D8[i].unk2 >> 3) << 10) | ((D_8017E5D8[i].unk1 >> 3) << 5) |
                        (D_8017E5D8[i].unk0 >> 3);
            if (D_8017E5D8[i].unk0 == 0 && D_8017E5D8[i].unk1 == 0 && D_8017E5D8[i].unk2 == 0) {
                clut2[i] |= 0x8000;
            }
        }
    }
    LoadImage(&D_800B8114, clut2);
    DrawSync(0);
    LoadImage(&D_800B8104, (void *)arg0);
    DrawSync(0);
    func_8006F55C();
}

void func_8006C1B4(Obj8004DEB0 *arg0) {
    s16 i;
    u16 clut[16];

    for (i = 0; i < 0x10; i++) {
        D_8017E5D8[i] = D_800B7E08[i];
    }
    for (i = 0; i < 0x10; i++) {
        if (i == 0) {
            clut[0] = 0;
        } else {
            clut[i] = 0;
            clut[i] |= ((D_8017E5D8[i].unk2 >> 3) << 10) | ((D_8017E5D8[i].unk1 >> 3) << 5) |
                       (D_8017E5D8[i].unk0 >> 3);
            if (D_8017E5D8[i].unk0 == 0 && D_8017E5D8[i].unk1 == 0 && D_8017E5D8[i].unk2 == 0) {
                clut[i] |= 0x8000;
            }
        }
    }
    LoadImage(&D_800B811C, clut);
    LoadImage(&D_800B8124, clut);
    DrawSync(0);
}

void func_8006C324(arg0)
    Obj80068A20 *arg0;
{
    Sub8006DCEC *cursor;
    Obj8006FC84 *grid;
    s32 dx;
    s32 dy;
    s16 x;
    s16 y;
    u8 *p;

    cursor = arg0->unk98;
    dx = ((s16)cursor->unk7E - 0xAC) / arg0->unk7C.unk8;
    dy = ((s16)cursor->unk80 - 0x24) / arg0->unk7C.unk8;
    grid = arg0->unk9C;
    x = grid->unk7C + dx;
    y = grid->unk7E + dy;
    if (x & 1) {
        p = (u8 *)arg0->unk7C.unkC + (x / 2 + y * 32);
        *p &= 0xF;
        *p |= arg0->unk7C.unkA << 4;
    } else {
        p = (u8 *)arg0->unk7C.unkC + (x / 2 + y * 32);
        *p &= 0xF0;
        *p |= arg0->unk7C.unkA & 0xF;
    }
}

void func_8006C408(Sub80068A20 *arg0, s32 x, s32 y) {
    u8 *p;

    if ((u16)x < 64 && (u16)y < 64) {
        if (x & 1) {
            p = (u8 *)arg0->unkC + ((s16)x / 2 + (s16)y * 32);
            *p &= 0xF;
            *p |= arg0->unkA << 4;
        } else {
            p = (u8 *)arg0->unkC + ((s16)x / 2 + (s16)y * 32);
            *p &= 0xF0;
            *p |= arg0->unkA & 0xF;
        }
    }
}

s32 func_8006C4C0(Sub80068A20 *arg0, s32 arg1, s32 arg2) {
    if ((u16)arg1 < 0x40 && (u16)arg2 < 0x40) {
        if (arg1 & 1) {
            return ((u8 *)arg0->unkC)[(s16)arg1 / 2 + (s16)arg2 * 32] >> 4;
        }
        return ((u8 *)arg0->unkC)[(s16)arg1 / 2 + (s16)arg2 * 32] & 0xF;
    }
}

void func_8006C554(Obj80068A20 *arg0) {
    Tile8006C554 *p;
    Sub8006DCEC *cursor;
    Obj8006FC84 *grid;
    Sub80068A20 *sub;
    u8 *rowPtr;
    u8 *pixelPtr;
    s16 count;
    s16 x;
    s16 y;
    s16 px;
    s16 py;
    u8 color;

    count = 0x80 / arg0->unk7C.unk8;
    p = (Tile8006C554 *)D_801EF6C8.next;
    cursor = arg0->unk98;
    D_801EF6C8.next += (count * (s32)sizeof(Tile8006C554)) * count;
    SetColorMatrix(&D_800B8E44);
    grid = arg0->unk9C;
    rowPtr = (u8 *)arg0->unk7C.unkC + (s16)grid->unk7C / 2 + (s16)grid->unk7E * 32;
    sub = &arg0->unk7C;
    pixelPtr = rowPtr;
    py = (s16)(D_801BCE18[D_801EF6C8.cur].draw.clip.y + 0x24) -
         D_801BCE18[D_801EF6C8.cur].draw.ofs[1];
    for (y = 0; y < count; y++, py += sub->unk8) {
        px = (s16)(D_801BCE18[D_801EF6C8.cur].draw.clip.x + 0xAC) -
             D_801BCE18[D_801EF6C8.cur].draw.ofs[0];
        for (x = 0; x < count / 2; x++) {
            p->tag.len = 3;
            p->rgb.unk3 = 0x60;
            p->x0 = px;
            p->y0 = py;
            p->w = p->h = sub->unk8;
            color = *pixelPtr & 0xF;
            if (color != 0) {
                gte_ldv0(&D_800B8D78);
                gte_ldrgb(&D_8017E5D8[color]);
                gte_nccs();
                gte_strgb(&p->rgb);
            } else {
                p->rgb = D_800B7E48;
            }
            ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][9])->addr;
            ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][9])->addr = (u32)p;
            p++;
            px += sub->unk8;
            p->tag.len = 3;
            p->rgb.unk3 = 0x60;
            p->y0 = py;
            p->x0 = px;
            p->w = p->h = sub->unk8;
            color = *pixelPtr >> 4;
            if (color != 0) {
                gte_ldv0(&D_800B8D78);
                gte_ldrgb(&D_8017E5D8[color]);
                gte_nccs();
                gte_strgb(&p->rgb);
            } else {
                p->rgb = D_800B7E48;
            }
            ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][9])->addr;
            ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][9])->addr = (u32)p;
            p++;
            pixelPtr++;
            px += sub->unk8;
        }
        pixelPtr = rowPtr + 0x20;
        rowPtr = pixelPtr;
    }
}

void func_8006C934(Obj80068A20 *arg0) {
    Tile8006C554 *p;
    Sub8006DCEC *cursor;
    s16 i;

    p = (Tile8006C554 *)D_801EF6C8.next;
    cursor = arg0->unk98;
    D_801EF6C8.next += 0x10 * sizeof(Tile8006C554);
    for (i = 0; i < 0x10; i++) {
        p->tag.len = 3;
        p->rgb.unk3 = 0x60;
        if (arg0->unk7C.unkA != i) {
            p->x0 = (i * 8 + 0xAC - D_801BCE18[D_801EF6C8.cur].draw.ofs[0]) +
                    D_801BCE18[D_801EF6C8.cur].draw.clip.x;
            p->y0 = (s16)(D_801BCE18[D_801EF6C8.cur].draw.clip.y + 0xC0) -
                    D_801BCE18[D_801EF6C8.cur].draw.ofs[1];
            p->w = 8;
            p->h = 0x10;
            if (i == 0) {
                p->rgb = D_800B7E48;
            } else {
                p->rgb = D_8017E5D8[i];
            }
            ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][8])->addr;
            ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][8])->addr = (u32)p;
        } else {
            p->x0 = (i * 8 + 0xA8 - D_801BCE18[D_801EF6C8.cur].draw.ofs[0]) +
                    D_801BCE18[D_801EF6C8.cur].draw.clip.x;
            p->y0 = (s16)(D_801BCE18[D_801EF6C8.cur].draw.clip.y + 0xBC) -
                    D_801BCE18[D_801EF6C8.cur].draw.ofs[1];
            p->w = 0xF;
            p->h = 0x17;
            if (i == 0) {
                p->rgb = D_800B7E48;
            } else {
                p->rgb = D_8017E5D8[i];
            }
            ((PTag8006C554 *)p)->addr = ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][7])->addr;
            ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][7])->addr = (u32)p;
        }
        p++;
    }
}

void func_8006CC78(Obj80068A20 *arg0) {
    Tile8006C554 *tile;
    Sprt8006CC78 *sprt;
    Mode8006CC78 *mode;
    Sub8006DCEC *cursor;
    u8 *colorPtr;
    s16 i;
    s16 x;
    s16 y;
    u8 digit;
    u8 val;

    tile = (Tile8006C554 *)D_801EF6C8.next;
    cursor = arg0->unk98;
    D_801EF6C8.next += sizeof(Tile8006C554);
    tile->tag.len = 3;
    tile->rgb.unk3 = 0x60;
    tile->x0 = (s16)(D_801BCE18[D_801EF6C8.cur].draw.clip.x + 0x2A) -
               D_801BCE18[D_801EF6C8.cur].draw.ofs[0];
    tile->y0 = (s16)(D_801BCE18[D_801EF6C8.cur].draw.clip.y + 0xBC) -
               D_801BCE18[D_801EF6C8.cur].draw.ofs[1];
    tile->w = 0xF;
    tile->h = 0xF;
    tile->rgb = D_8017E5D8[arg0->unk7C.unkA];
    ((PTag8006C554 *)tile)->addr = ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][2])->addr;
    ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][2])->addr = (u32)tile;

    colorPtr = (u8 *)&D_8017E5D8[arg0->unk7C.unkA];
    x = 0x88;
    for (i = 0, y = 0xB8; i < 3; i++, y += 8) {
        if ((digit = (u32)(*colorPtr >> 3) / 10) != 0) {
            sprt = (Sprt8006CC78 *)D_801EF6C8.next;
            D_801EF6C8.next += sizeof(Sprt8006CC78);
            sprt->tag.len = 4;
            sprt->code = 0x64;
            sprt->x0 = (x - D_801BCE18[D_801EF6C8.cur].draw.ofs[0]) +
                       D_801BCE18[D_801EF6C8.cur].draw.clip.x;
            sprt->y0 = (y - D_801BCE18[D_801EF6C8.cur].draw.ofs[1]) +
                       D_801BCE18[D_801EF6C8.cur].draw.clip.y;
            sprt->w = 4;
            sprt->h = 8;
            sprt->v0 = 0xF8;
            sprt->u0 = digit * 4;
            sprt->clut = 0x3957;
            sprt->r0 = sprt->g0 = sprt->b0 = 0x80;
            ((PTag8006C554 *)sprt)->addr = ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][2])->addr;
            ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][2])->addr = (u32)sprt;
        }
        sprt = (Sprt8006CC78 *)D_801EF6C8.next;
        val = *colorPtr++ >> 3;
        D_801EF6C8.next += sizeof(Sprt8006CC78);
        sprt->tag.len = 4;
        sprt->code = 0x64;
        sprt->x0 = (x + 4 - D_801BCE18[D_801EF6C8.cur].draw.ofs[0]) +
                   D_801BCE18[D_801EF6C8.cur].draw.clip.x;
        digit = val - digit * 10;
        sprt->y0 = (y - D_801BCE18[D_801EF6C8.cur].draw.ofs[1]) +
                   D_801BCE18[D_801EF6C8.cur].draw.clip.y;
        sprt->w = 4;
        sprt->h = 8;
        sprt->v0 = 0xF8;
        sprt->u0 = digit * 4;
        sprt->clut = 0x3957;
        sprt->r0 = sprt->g0 = sprt->b0 = 0x80;
        ((PTag8006C554 *)sprt)->addr = ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][2])->addr;
        ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][2])->addr = (u32)sprt;
    }

    mode = (Mode8006CC78 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(Mode8006CC78);
    SetDrawMode(mode, 0, 0, 0x49, 0);
    ((PTag8006C554 *)mode)->addr = ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][2])->addr;
    ((PTag8006C554 *)&cursor->unk18[D_801EF6C8.cur][2])->addr = (u32)mode;
}

void func_8006D1D8(Obj80068A20 *arg0) {
    Sub8006D1D8 *sub;
    Sub8006D6E8Cursor *cursor;
    s16 dx;
    s16 dy;

    sub = (Sub8006D1D8 *)&arg0->unk7C;
    cursor = (Sub8006D6E8Cursor *)sub->unk1C->_pad7C;
    if (sub->unk10 != 6) {
        if (!(cursor->unk2 >= 0xAC && cursor->unk2 < 0x12C && cursor->unk4 >= 0x24 &&
              cursor->unk4 < 0xA4)) {
            if (D_801A2550.unk18 & 0x2000) {
                dx = 8;
            } else if (D_801A2550.unk18 & 0x8000) {
                dx = -8;
            } else {
                dx = 0;
            }
            if (D_801A2550.unk18 & 0x1000) {
                dy = -8;
            } else if (D_801A2550.unk18 & 0x4000) {
                dy = 8;
            } else {
                dy = 0;
            }
        } else {
            if ((D_801A2550.unk18 & 0xF000) != D_800B8130 || D_800B812C == 0 || sub->unk8 == 2) {
                D_800B812C = 1;
                if (D_801A2550.unk18 & 0x8000) {
                    dx = -sub->unk8;
                } else if (D_801A2550.unk18 & 0x2000) {
                    dx = sub->unk8;
                } else {
                    dx = 0;
                }
                if (D_801A2550.unk18 & 0x1000) {
                    dy = -sub->unk8;
                } else if (D_801A2550.unk18 & 0x4000) {
                    dy = sub->unk8;
                } else {
                    dy = 0;
                }
            } else {
                dy = 0;
                dx = 0;
                D_800B812C++;
                if (D_800B812C >= (u8)(sub->unk8 >> 1)) {
                    D_800B812C = 0;
                }
            }
        }
        D_800B8130 = D_801A2550.unk18 & 0xF000;
        if (cursor->unk2 < 0xAC && dx < 0) {
            dx = 0;
        } else if (cursor->unk2 >= 0x12C && dx > 0) {
            dx = 0;
        }
        if (cursor->unk4 < 0x24 && dy < 0) {
            dy = 0;
        } else if (cursor->unk4 >= 0xA4 && dy > 0) {
            dy = 0;
        }
        if (cursor->unk2 < 0xAC && cursor->unk4 + dy >= 0x24 && cursor->unk4 + dy < 0xA4 &&
            dx > 0) {
            cursor->unk2 = 0xAC;
            dx = 0;
        } else if (cursor->unk2 >= 0x12C && cursor->unk4 + dy >= 0x24 && cursor->unk4 + dy < 0xA4 &&
                   dx < 0) {
            dx = 0;
            cursor->unk2 = 0x12C - sub->unk8;
        }
        if (cursor->unk4 < 0x24 && cursor->unk2 + dx >= 0xAC && cursor->unk2 + dx < 0x12C &&
            dy > 0) {
            cursor->unk4 = 0x24;
            dy = 0;
        } else if (cursor->unk4 >= 0xA4 && cursor->unk2 + dx >= 0xAC && cursor->unk2 + dx < 0x12C &&
                   dy < 0) {
            dy = 0;
            cursor->unk4 = 0xA4 - sub->unk8;
        }
        cursor->unk2 += dx;
        cursor->unk4 += dy;
        if (cursor->unk2 < 0xAC) {
            cursor->unk2 = 0xA4;
        }
        if (cursor->unk2 >= 0x12C) {
            cursor->unk2 = 0x12F;
        }
        if (cursor->unk4 < 0x24) {
            cursor->unk4 = 0x1C;
        }
        if (cursor->unk4 >= 0xA4) {
            cursor->unk4 = 0xA7;
        }
        if (cursor->unk2 >= 0xAC && cursor->unk2 < 0x12C && sub->unk28 != 0) {
            sub->unk28->unk1 = 1;
            sub->unk28 = 0;
        }
        if (cursor->unk4 >= 0x24 && cursor->unk4 < 0xA4 && sub->unk24 != 0) {
            sub->unk24->unk1 = 1;
            sub->unk24 = 0;
        }
        if (sub->unk24 == 0) {
            if (cursor->unk4 < 0x24) {
                sub->unk24 = func_8006FE58(0);
            } else if (cursor->unk4 >= 0xA4) {
                sub->unk24 = func_8006FE58(2);
            }
        }
        if (sub->unk28 == 0) {
            if (cursor->unk2 >= 0x12C) {
                sub->unk28 = func_8006FE58(1);
            } else if (cursor->unk2 < 0xAC) {
                sub->unk28 = func_8006FE58(3);
            }
        }
    }
    switch (sub->unk10) {
        case 0:
            func_8006DCEC((Obj8006DCEC *)arg0);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            func_8006DD54(arg0);
            break;
        case 5:
            func_8006DF7C(arg0);
            break;
        case 6:
            func_8006E0A8((s32)arg0);
            break;
    }
    func_8006D6E8(arg0);
}

void func_8006D6E8(Obj80068A20 *arg0) {
    Sub80068A20 *sub;
    Sub8006D6E8Cursor *cursor;
    Sub8006FD24 *grid;
    s16 x;
    s16 y;

    sub = &arg0->unk7C;
    cursor = (Sub8006D6E8Cursor *)arg0->unk98->_pad7C;
    grid = (Sub8006FD24 *)&arg0->unk9C->unk7C;
    if ((D_801A2550.unk18 & 0x40) &&
        !(cursor->unk2 >= 0xAC && cursor->unk2 < 0x12C && cursor->unk4 >= 0x24 &&
          cursor->unk4 < 0xA4) &&
        sub->unk8 != 2) {
        if (cursor->unk2 < 0xAC) {
            if (grid->unk0 != 0) {
                grid->unk0 -= 2;
            }
        } else if (cursor->unk2 >= 0x12C) {
            grid->unk0 += 2;
            if (sub->unk8 == 4) {
                if (grid->unk0 > 0x20) {
                    grid->unk0 = 0x20;
                }
            } else if (grid->unk0 > 0x30) {
                grid->unk0 = 0x30;
            }
        }
        if (cursor->unk4 < 0x24) {
            if (grid->unk2 != 0) {
                grid->unk2 -= 2;
            }
        } else if (cursor->unk4 >= 0xA4) {
            grid->unk2 += 2;
            if (sub->unk8 == 4) {
                if (grid->unk2 > 0x20) {
                    grid->unk2 = 0x20;
                }
            } else if (grid->unk2 > 0x30) {
                grid->unk2 = 0x30;
            }
        }
    }
    x = grid->unk0 + (cursor->unk2 - 0xAC) / sub->unk8;
    y = grid->unk2 + (cursor->unk4 - 0x24) / sub->unk8;
    if ((D_801A2550.unk18 & 0x10) && !(D_801A2550.unk1C & 0x10) && cursor->unk2 >= 0xAC &&
        cursor->unk2 < 0x12C && cursor->unk4 >= 0x24 && cursor->unk4 < 0xA4) {
        sub->unkA = func_8006C4C0(sub, x, y);
    }
    if (D_801A2550.unk18 & 2) {
        D_801A2550.unk0 |= 2;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 2)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 2)) {
                D_801A2550.unk6 = 12;
            }
        }
        sub->unkA++;
        if (sub->unkA == 0x10) {
            sub->unkA = 0;
        }
    } else if (D_801A2550.unk18 & 1) {
        D_801A2550.unk0 |= 1;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 1)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 1)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unkA != 0) {
            sub->unkA--;
        } else {
            sub->unkA = 0xF;
        }
    }
    if ((D_801A2550.unk18 & 0x100) && !(D_801A2550.unk1C & 0x100) &&
        (D_801A2550.unk18 & 0xC) != 0xC) {
        if (sub->unk8 == 2) {
            grid->unk0 = (x - 0x10) & -2;
            grid->unk2 = (y - 0x10) & -2;
            sub->unk8 = 4;
            if (grid->unk0 > 0x20) {
                grid->unk0 = 0x20;
            }
            if (grid->unk2 > 0x20) {
                grid->unk2 = 0x20;
            }
        } else if (sub->unk8 == 4) {
            grid->unk0 = (x - 8) & -2;
            grid->unk2 = (y - 8) & -2;
            sub->unk8 = 8;
            if (grid->unk0 > 0x30) {
                grid->unk0 = 0x30;
            }
            if (grid->unk2 > 0x30) {
                grid->unk2 = 0x30;
            }
        } else {
            sub->unk8 = 2;
            grid->unk0 = 0;
            grid->unk2 = 0;
        }
        if (grid->unk0 < 0) {
            grid->unk0 = 0;
        }
        if (grid->unk2 < 0) {
            grid->unk2 = 0;
        }
        if (cursor->unk2 >= 0xAC && cursor->unk2 < 0x12C && cursor->unk4 >= 0x24 &&
            cursor->unk4 < 0xA4) {
            cursor->unk2 = (x - grid->unk0) * sub->unk8 + 0xAC;
            cursor->unk4 = (y - grid->unk2) * sub->unk8 + 0x24;
        }
    }
    if ((D_801A2550.unk18 & 8) && !(D_801A2550.unk1C & 8)) {
        sub->unk10++;
        sub->unk12 = 0;
        if (sub->unk10 >= 7) {
            sub->unk10 = 0;
        }
        if (sub->unk10 == 0) {
            func_8006F55C();
        }
    } else if ((D_801A2550.unk18 & 4) && !(D_801A2550.unk1C & 4)) {
        if (sub->unk10 != 0) {
            sub->unk10--;
        } else {
            sub->unk10 = 6;
        }
        sub->unk12 = 0;
        if (sub->unk10 == 0) {
            func_8006F55C();
        }
    }
}

void func_8006DCEC(Obj8006DCEC *arg0) {
    Sub8006DCEC *sub = arg0->unk98;

    if ((D_801A2550.unk18 & 0x40) && (u32)(sub->unk7E - 0xAC) < 0x80U && (u32)(sub->unk80 - 0x24) < 0x80U) {
        func_8006C324();
    }
}

void func_8006DD54(Obj80068A20 *arg0) {
    Sub8006DCEC *cursor;
    Obj8006FC84 *grid;
    Sub80068A20 *sub;
    u16 x;
    s16 flag;

    flag = 0;
    cursor = arg0->unk98;
    x = cursor->unk7E;
    grid = arg0->unk9C;
    sub = &arg0->unk7C;
    if ((u32)(x - 0xAC) < 0x80 && (u32)(cursor->unk80 - 0x24) < 0x80) {
        if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
            if (arg0->unk7C.unk12 == 0) {
                arg0->unk92 = grid->unk7C + ((s16)x - 0xAC) / arg0->unk7C.unk8;
                arg0->unk94 = grid->unk7E + ((s16)cursor->unk80 - 0x24) / arg0->unk7C.unk8;
                arg0->unk7C.unk12++;
            } else {
                func_8006F55C();
                flag = 1;
            }
        }
        if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20) && sub->unk12 != 0) {
            sub->unk12 = 0;
            D_801A2550.unk18 &= ~0x20;
        }
    }
    if (D_801A2550.unk18 & 0x20) {
        sub->unk12 = 0;
        flag = 0;
    }
    if (sub->unk12 != 0) {
        switch (sub->unk10) {
            case 1:
                func_8006E924(arg0, flag);
                break;
            case 4:
                func_8006E490(arg0, flag);
                break;
            case 2:
                func_8006EC38(arg0, flag);
                break;
            case 3:
                func_8006EF54(arg0, flag);
                break;
        }
    }
    if (flag != 0) {
        sub->unk12 = 0;
    }
}

void func_8006DF7C(Obj80068A20 *arg0) {
    Sub8006DCEC *cursor;
    Obj8006FC84 *grid;
    Sub80068A20 *sub;
    u16 x;

    cursor = arg0->unk98;
    x = cursor->unk7E;
    grid = arg0->unk9C;
    sub = &arg0->unk7C;
    if ((u32)(x - 0xAC) < 0x80 && (u32)(cursor->unk80 - 0x24) < 0x80) {
        if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40) && arg0->unk7C.unk12 == 0) {
            arg0->unk92 = grid->unk7C + ((s16)x - 0xAC) / arg0->unk7C.unk8;
            arg0->unk94 = grid->unk7E + ((s16)cursor->unk80 - 0x24) / arg0->unk7C.unk8;
            func_8006F55C(cursor, grid);
            func_8006F220(arg0);
        }
        if (!(D_801A2550.unk18 & 0x20)) {
            return;
        }
    }
    if (D_801A2550.unk18 & 0x20) {
        sub->unk12 = 0;
    }
}

void func_8006E0A8(s32 arg0) {
    s32 *flags;

    flags = &D_801A2550.unk18;
    if (*flags & 0x1000) {
        func_8006E148(arg0, 0x55);
    }
    if (*flags & 0x2000) {
        func_8006E148(arg0, 0x52);
    }
    if (*flags & 0x4000) {
        func_8006E148(arg0, 0x44);
    }
    if (*flags & 0x8000) {
        func_8006E148(arg0, 0x4C);
    }
}

void func_8006E148(s32 arg0, s32 arg1) {
    u8 tmp[32];
    u32 row[8];
    u8 *src;
    u8 *dst;
    s16 i;
    s16 j;
    u8 dir;
    u32 val;

    src = ((Obj8006E148 *)arg0)->unk88;
    dir = arg1;
    if (dir == 0x55) {
        dst = src;
        for (i = 0; i < 32; i++) {
            tmp[i] = *dst++;
        }
        dst = src;
        src = dst + 0x20;
        for (i = 0; i < 0x7E0; i++) {
            *dst++ = *src++;
        }
        for (i = 0; i < 32; i++) {
            *dst++ = tmp[i];
        }
    } else if (dir == 0x44) {
        dst = src + 0x7E0;
        for (i = 0; i < 32; i++) {
            tmp[i] = *dst++;
        }
        dst = src + 0x7FF;
        src = src + 0x7DF;
        for (i = 0; i < 0x7E0; i++) {
            *dst-- = *src--;
        }
        for (i = 31; i >= 0; i--) {
            *dst-- = tmp[i];
        }
    } else if (dir == 0x4C) {
        dst = src;
        for (j = 0; j < 64; j++) {
            for (i = 0; i < 8; i++) {
                val = *(u32 *)dst;
                dst += 4;
                row[i] = val >> 4;
            }
            for (i = 6; i >= 0; i--) {
                dst -= 4;
                row[i] |= *(u32 *)dst << 28;
            }
            dst -= 4;
            row[7] |= *(u32 *)dst << 28;
            for (i = 0; i < 8; i++) {
                *(u32 *)dst = row[i];
                dst += 4;
            }
        }
    } else if (dir == 0x52) {
        dst = src;
        for (j = 0; j < 64; j++) {
            for (i = 0; i < 8; i++) {
                val = *(u32 *)dst;
                dst += 4;
                row[i] = val << 4;
            }
            dst -= 4;
            val = *(u32 *)dst >> 28;
            row[0] |= val;
            for (i = 7; i > 0; i--) {
                dst -= 4;
                val = *(u32 *)dst >> 28;
                row[i] |= val;
            }
            for (i = 0; i < 8; i++) {
                *(u32 *)dst = row[i];
                dst += 4;
            }
        }
    }
}

void func_8006E490(Obj80068A20 *arg0, s16 arg1) {
    Sub8006DCEC *cursor;
    Obj8006FC84 *grid;
    Sub80068A20 *sub;
    s16 tx;
    s16 ty;
    s16 x0;
    s16 y0;
    s16 x;
    s16 y;
    s16 err;

    cursor = arg0->unk98;
    tx = ((s16)cursor->unk7E - 0xAC) / arg0->unk7C.unk8;
    ty = ((s16)cursor->unk80 - 0x24) / arg0->unk7C.unk8;
    grid = arg0->unk9C;
    x0 = arg0->unk92;
    sub = &arg0->unk7C;
    y0 = arg0->unk94;
    x = x0 - (grid->unk7C + tx);
    y = y0 - (grid->unk7E + ty);
    if (x < 0) {
        x *= -1;
    }
    if (y < 0) {
        y *= -1;
    }
    x = SquareRoot0(x * x + y * y);
    y = 0;
    err = 3 - x * 2;
    if (arg1 != 0) {
        while (y <= x) {
            func_8006C408(sub, (s16)(x0 + x), (s16)(y0 + y));
            func_8006C408(sub, (s16)(x0 + x), (s16)(y0 - y));
            func_8006C408(sub, (s16)(x0 - x), (s16)(y0 + y));
            func_8006C408(sub, (s16)(x0 - x), (s16)(y0 - y));
            func_8006C408(sub, (s16)(x0 + y), (s16)(y0 + x));
            func_8006C408(sub, (s16)(x0 + y), (s16)(y0 - x));
            func_8006C408(sub, (s16)(x0 - y), (s16)(y0 + x));
            func_8006C408(sub, (s16)(x0 - y), (s16)(y0 - x));
            if (err < 0) {
                err += y * 4 + 6;
            } else {
                err += (y - x) * 4 + 10;
                x--;
            }
            y++;
        }
    } else {
        while (y <= x) {
            func_8007053C(sub, x0 + x, y0 + y, 3, (s32 *)&D_800B7E58, 1);
            func_8007053C(sub, x0 + x, y0 - y, 3, (s32 *)&D_800B7E58, 1);
            func_8007053C(sub, x0 - x, y0 + y, 3, (s32 *)&D_800B7E58, 1);
            func_8007053C(sub, x0 - x, y0 - y, 3, (s32 *)&D_800B7E58, 1);
            func_8007053C(sub, x0 + y, y0 + x, 3, (s32 *)&D_800B7E58, 1);
            func_8007053C(sub, x0 + y, y0 - x, 3, (s32 *)&D_800B7E58, 1);
            func_8007053C(sub, x0 - y, y0 + x, 3, (s32 *)&D_800B7E58, 1);
            func_8007053C(sub, x0 - y, y0 - x, 3, (s32 *)&D_800B7E58, 1);
            if (err < 0) {
                err += y * 4 + 6;
            } else {
                err += (y - x) * 4 + 10;
                x--;
            }
            y++;
        }
    }
}

void func_8006E924(Obj80068A20 *arg0, s16 arg1) {
    Sub8006DCEC *cursor;
    Obj8006FC84 *grid;
    Sub80068A20 *sub;
    s16 tx;
    s16 ty;
    s16 x;
    s16 y;
    s16 x1;
    s16 y1;
    s16 dx;
    s16 dy;
    s16 sx;
    s16 sy;
    s16 err;
    s16 i;

    cursor = arg0->unk98;
    tx = ((s16)cursor->unk7E - 0xAC) / arg0->unk7C.unk8;
    ty = ((s16)cursor->unk80 - 0x24) / arg0->unk7C.unk8;
    sub = &arg0->unk7C;
    x = arg0->unk92;
    grid = arg0->unk9C;
    y = arg0->unk94;
    x1 = grid->unk7C + tx;
    y1 = grid->unk7E + ty;
    dx = x1 - x;
    dy = y1 - y;
    if (dx < 0) {
        sx = -1;
        dx *= -1;
    } else {
        sx = 1;
    }
    if (dy < 0) {
        sy = -1;
        dy *= -1;
    } else {
        sy = 1;
    }
    if (dx >= dy) {
        err = -dx;
        if (arg1 != 0) {
            for (i = 0; i <= dx; i++) {
                func_8006C408(sub, x, y);
                x += sx;
                err += dy * 2;
                if (err >= 0) {
                    y += sy;
                    err -= dx * 2;
                }
            }
        } else {
            for (i = 0; i <= dx; i++) {
                func_8007053C(sub, x, y, 3, (s32 *)&D_800B7E58, 1);
                x += sx;
                err += dy * 2;
                if (err >= 0) {
                    y += sy;
                    err -= dx * 2;
                }
            }
        }
    } else {
        err = -dy;
        if (arg1 != 0) {
            for (i = 0; i <= dy; i++) {
                func_8006C408(sub, x, y);
                y += sy;
                err += dx * 2;
                if (err >= 0) {
                    x += sx;
                    err -= dy * 2;
                }
            }
        } else {
            for (i = 0; i <= dy; i++) {
                func_8007053C(sub, x, y, 3, (s32 *)&D_800B7E58, 1);
                y += sy;
                err += dx * 2;
                if (err >= 0) {
                    x += sx;
                    err -= dy * 2;
                }
            }
        }
    }
}

void func_8006EC38(Obj80068A20 *arg0, s16 arg1) {
    Sub8006DCEC *cursor;
    Obj8006FC84 *grid;
    Sub80068A20 *sub;
    s16 dx;
    s16 dy;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 i;

    cursor = arg0->unk98;
    dx = ((s16)cursor->unk7E - 0xAC) / arg0->unk7C.unk8;
    dy = ((s16)cursor->unk80 - 0x24) / arg0->unk7C.unk8;
    sub = &arg0->unk7C;
    y0 = arg0->unk94;
    grid = arg0->unk9C;
    x0 = arg0->unk92;
    x1 = grid->unk7C + dx;
    y1 = grid->unk7E + dy;
    if (x0 < x1) {
        i = x1;
        x1 = x0;
        x0 = i;
    }
    if (y1 > y0) {
        i = y1;
        y1 = y0;
        y0 = i;
    }
    if (arg1 != 0) {
        for (i = x1; i <= x0; i++) {
            func_8006C408(sub, i, y1);
            func_8006C408(sub, i, y0);
        }
        for (i = y1 + 1; i <= y0 - 1; i++) {
            func_8006C408(sub, x1, i);
            func_8006C408(sub, x0, i);
        }
    } else {
        for (i = x1; i <= x0; i++) {
            func_8007053C(sub, i, y1, 3, (s32 *)&D_800B7E58, 1);
            func_8007053C(sub, i, y0, 3, (s32 *)&D_800B7E58, 1);
        }
        for (i = y1 + 1; i <= y0 - 1; i++) {
            func_8007053C(sub, x1, i, 3, (s32 *)&D_800B7E58, 1);
            func_8007053C(sub, x0, i, 3, (s32 *)&D_800B7E58, 1);
        }
    }
}

void func_8006EF54(Obj80068A20 *arg0, s16 arg1) {
    Sub8006DCEC *cursor;
    Obj8006FC84 *grid;
    Sub80068A20 *sub;
    s16 dx;
    s16 dy;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 i;

    cursor = arg0->unk98;
    dx = ((s16)cursor->unk7E - 0xAC) / arg0->unk7C.unk8;
    dy = ((s16)cursor->unk80 - 0x24) / arg0->unk7C.unk8;
    sub = &arg0->unk7C;
    y0 = arg0->unk94;
    grid = arg0->unk9C;
    x0 = arg0->unk92;
    x1 = grid->unk7C + dx;
    y1 = grid->unk7E + dy;
    if (x0 < x1) {
        i = x1;
        x1 = x0;
        x0 = i;
    }
    if (y1 > y0) {
        i = y1;
        y1 = y0;
        y0 = i;
    }
    if (arg1 != 0) {
        for (; y1 <= y0; y1++) {
            for (i = x1; i <= x0; i++) {
                func_8006C408(sub, i, y1);
            }
        }
    } else {
        for (i = x1; i <= x0; i++) {
            func_8007053C(sub, i, y1, 3, (s32 *)&D_800B7E58, 1);
            func_8007053C(sub, i, y0, 3, (s32 *)&D_800B7E58, 1);
        }
        for (i = y1 + 1; i <= y0 - 1; i++) {
            func_8007053C(sub, x1, i, 3, (s32 *)&D_800B7E58, 1);
            func_8007053C(sub, x0, i, 3, (s32 *)&D_800B7E58, 1);
        }
    }
}

void func_8006F220(Obj80068A20 *arg0) {
    s16 x;
    s16 y;
    s32 ret;
    u8 *buf;
    u8 *p;

    x = arg0->unk92;
    y = arg0->unk94;
    ret = func_8006C4C0(&arg0->unk7C, x, y);
    if ((ret & 0xFF) != arg0->unk7C.unkA) {
        buf = (u8 *)func_80050FC4(0x2000);
        p = buf + 2;
        buf[0] = x;
        buf[1] = y;
        while (p != buf) {
            p = func_8006F2CC(arg0, p, ret & 0xFF);
        }
        func_80051078((u32 *)buf);
    }
}

u8 *func_8006F2CC(Obj80068A20 *arg0, u8 *arg1, u8 arg2) {
    Sub80068A20 *grid;
    s16 y;
    s16 left;
    s16 right;
    s16 i;
    u8 flag;

    arg1 -= 2;
    grid = &arg0->unk7C;
    left = arg1[0];
    y = arg1[1];
    right = left;
    while (left > 0) {
        if ((u8)func_8006C4C0(grid, (s16)(left - 1), y) != arg2) {
            break;
        }
        left--;
    }
    while (right < 0x3F) {
        if ((u8)func_8006C4C0(grid, (s16)(right + 1), y) != arg2) {
            break;
        }
        right++;
    }
    for (i = left; i <= right; i++) {
        func_8006C408(grid, i, y);
    }
    if (y != 0) {
        i = right;
        flag = 0;
        for (; i >= left; i--) {
            if ((u8)func_8006C4C0(grid, i, (s16)(y - 1)) == arg2 && flag == 0) {
                arg1[0] = i;
                arg1[1] = y - 1;
                arg1 += 2;
                flag = 1;
            } else {
                flag = 0;
            }
        }
    }
    if (y != 0x3F) {
        i = right;
        flag = 0;
        for (; i >= left; i--) {
            if ((u8)func_8006C4C0(grid, i, (s16)(y + 1)) == arg2 && flag == 0) {
                arg1[0] = i;
                arg1[1] = y + 1;
                arg1 += 2;
                flag = 1;
            } else {
                flag = 0;
            }
        }
    }
    return arg1;
}

void func_8006F55C(Sub8006DCEC *arg0, Obj8006FC84 *arg1) {
    MoveImage(D_800B8134, 0x39A, 0x40);
    DrawSync(0);
}

void func_8006F590(Obj8006B1E8 *arg0) {
    MoveImage(D_800B813C, 0x39A, 0);
    StoreImage(D_800B813C, arg0->unk88);
    DrawSync(0);
}

void func_8006F5E8(void) {
    Obj8005EAF8 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_8006F5E8;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x12;
    obj->unk14 = 4;
    obj->unkC = D_800B8144;
    obj->unk48 = 0x20;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0xA8;
    obj->unk50 = 0;
}

void func_8006F670(struct Obj80068A20 *arg0) {
    Obj8005EAF8 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_8006F670;
    obj->unk74 = func_8006F708;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk14 = 2;
    obj->unkC = D_800B8150;
    obj->unk48 = 0x60;
    obj->unk16 = 0;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0xB7;
    obj->unk50 = 0;
    obj->unk7C = arg0;
}

void func_8006F708(Obj8005EAF8 *arg0) {
    Obj80068A20 *parent;
    u8 v;
    s32 y;

    parent = arg0->unk7C;
    if (parent->unk96 == 0) {
        v = D_8017E5D8[parent->unk7C.unkA].unk0;
        y = 0xBB;
    } else if (parent->unk96 == 1) {
        v = D_8017E5D9[parent->unk7C.unkA].unk0;
        y = 0xC3;
    } else {
        do {
            v = D_8017E5DA[parent->unk7C.unkA].unk0;
        } while (0);
        y = 0xCB;
    }
    arg0->unk48 = (v >> 3) + 0x62;
    arg0->unk4C = y;
    arg0->unk50 = 0;
}

Obj8005EAF8 *func_8006F79C(Obj80068A20 *arg0, s16 arg1) {
    Obj8005EAF8 *obj;
    s32 x;
    s32 y;

    obj = func_800501BC(4);
    obj->unk70 = func_8006F79C;
    obj->unk74 = func_8006F8C0;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk14 = 3;
    obj->unkC = D_800B815C;
    obj->unk16 = 0;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk7C = arg0;
    obj->unk80 = arg1;
    if (arg1 == 0) {
        y = 0xB7;
        x = (D_8017E5D8[arg0->unk7C.unkA].unk0 >> 3) | 0x60;
    } else if (arg1 == 1) {
        y = 0xBF;
        x = (D_8017E5D9[arg0->unk7C.unkA].unk0 >> 3) | 0x60;
    } else {
        y = 0xC7;
        x = (D_8017E5DA[arg0->unk7C.unkA].unk0 >> 3) | 0x60;
    }
    obj->unk48 = x;
    obj->unk4C = y;
    obj->unk50 = 0;
    return obj;
}

void func_8006F8C0(Obj8005EAF8 *arg0) {
    u8 v;
    s32 y;

    if (arg0->unk80 == 0) {
        v = D_8017E5D8[arg0->unk7C->unk7C.unkA].unk0;
        y = 0xB7;
    } else if (arg0->unk80 == 1) {
        v = D_8017E5D9[arg0->unk7C->unk7C.unkA].unk0;
        y = 0xBF;
    } else {
        v = D_8017E5DA[arg0->unk7C->unk7C.unkA].unk0;
        y = 0xC7;
    }
    arg0->unk48 = (v >> 3) | 0x60;
    arg0->unk4C = y;
    arg0->unk50 = 0;
}

void func_8006F964(void) {
    Obj8005EAF8 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_8006F964;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 4;
    obj->unk14 = 0xA;
    obj->unkC = D_800B8168;
    obj->unk48 = 0xA0;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0x18;
    obj->unk50 = 0;
}

void func_8006F9EC(void) {
    Obj8005EAF8 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_8006F9EC;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 4;
    obj->unk14 = 0xA;
    obj->unkC = D_800B8174;
    obj->unk48 = 0x20;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0x28;
    obj->unk50 = 0;
}

Sub8006DCEC *func_8006FA74(struct Obj80068A20 *arg0) {
    Sub8006DCEC *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_8006FA74;
    obj->unk74 = func_8006FB20;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0xA;
    obj->unk14 = 5;
    obj->unkC = D_800B7EBC;
    obj->unk48 = 0xEA;
    obj->unk4C = 0x62;
    obj->unk7E = 0xEC;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk50 = 0;
    obj->unk80 = 0x64;
    obj->unk84 = arg0;
    return obj;
}

void func_8006FB20(Sub8006DCEC *arg0) {
    u16 x;
    u8 scale;

    x = arg0->unk7E;
    if ((u32)(x - 0xAC) >= 0x80 || (u32)(arg0->unk80 - 0x24) >= 0x80) {
        arg0->unkC = D_800B7EB0;
        arg0->unk48 = (s16)arg0->unk7E;
        arg0->unk4C = (s16)arg0->unk80;
        return;
    }
    arg0->unk48 = (((s16)x - 0xAC) & -arg0->unk84->unk7C.unk8) + 0xAB;
    arg0->unk4C = (((s16)arg0->unk80 - 0x24) & -arg0->unk84->unk7C.unk8) + 0x23;
    scale = arg0->unk84->unk7C.unk8;
    if (scale == 2) {
        arg0->unkC = D_800B7EBC;
    } else if (scale == 4) {
        arg0->unkC = D_800B7EC8;
    } else {
        arg0->unkC = D_800B7ED4;
    }
}

void func_8006FC04(void) {
    Obj8005EAF8 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_8006FC04;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 4;
    obj->unk16 = 4;
    obj->unk14 = 4;
    obj->unkC = D_800B8180;
    obj->unk48 = 0x28;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0x30;
    obj->unk50 = 0;
}

Obj8006FC84 *func_8006FC84(struct Obj80068A20 *arg0) {
    Obj8006FC84 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_8006FC84;
    obj->unk74 = func_8006FD24;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk14 = 2;
    obj->unkC = D_800B818C;
    obj->unk48 = 0x28;
    obj->unk16 = 0;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0x30;
    obj->unk50 = 0;
    obj->unk80 = arg0;
    obj->unk7C = 0;
    obj->unk7E = 0;
    return obj;
}

void func_8006FD24(Obj8006FD24 *arg0) {
    Sub8006FD24 *work;

    work = &arg0->unk7C;
    if (arg0->unk80->unk7C.unk8 == 2) {
        arg0->unkC = D_800B818C;
    } else if (arg0->unk80->unk7C.unk8 == 4) {
        arg0->unkC = D_800B8198;
    } else if (arg0->unk80->unk7C.unk8 == 8) {
        arg0->unkC = D_800B81A4;
    }
    arg0->unk48 = work->unk0 + 0x28;
    arg0->unk4C = work->unk2 + 0x30;
}

void func_8006FDA0(struct Obj80068A20 *arg0) {
    Obj8005EAF8 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_8006FDA0;
    obj->unk74 = func_8006FE38;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk14 = 6;
    obj->unkC = D_800B81B0;
    obj->unk48 = 0xA8;
    obj->unk16 = 0;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0xBC;
    obj->unk50 = 0;
    obj->unk7C = arg0;
}

void func_8006FE38(Obj8006FE38 *arg0) {
    arg0->unk48 = arg0->unk7C->unk86 * 8 + 0xA8;
}

Obj8005EAF8 *func_8006FE58(s16 arg0) {
    Obj8005EAF8 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_8006FE58;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 4;
    obj->unk14 = 9;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    switch (arg0) {
    case 0:
        obj->unkC = D_800B81BC;
        obj->unk48 = 0xAB;
        obj->unk4C = 0x1C;
        obj->unk50 = 0;
        break;
    case 1:
        obj->unkC = D_800B81C8;
        obj->unk48 = 0x12C;
        obj->unk4C = 0x23;
        obj->unk50 = 0;
        break;
    case 2:
        obj->unkC = D_800B81BC;
        obj->unk48 = 0xAB;
        obj->unk4C = 0xA4;
        obj->unk50 = 0;
        break;
    case 3:
        obj->unkC = D_800B81C8;
        obj->unk48 = 0xA4;
        obj->unk4C = 0x23;
        obj->unk50 = 0;
        break;
    }
    return obj;
}

void func_8006FF90(struct Obj80068A20 *arg0) {
    Obj8005EAF8 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_8006FF90;
    obj->unk74 = func_8007002C;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unkC = D_800B7E5C;
    obj->unk16 = 4;
    obj->unk14 = 2;
    obj->unk48 = 0x26;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0x83;
    obj->unk50 = 0;
    obj->unk7C = arg0;
}

void func_8007002C(Obj8006FE38 *arg0) {
    arg0->unkC = &D_800B7E5C[arg0->unk7C->unk8C];
}

void func_8007005C(void) {
    Obj80056EF4 *obj;

    obj = func_800501BC(0xA);
    obj->unk70 = func_8007005C;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unkC = D_800B81D4;
    obj->unk16 = 4;
    obj->unk14 = 3;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = 0;
    obj->unk4C = 0;
    obj->unk50 = 0;
}

void func_800700D8(void) {
    Obj8007281C *obj;

    obj = func_800501BC(0xC);
    obj->unk70 = func_800700D8;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unkC = D_800B81E0;
    obj->unk16 = 4;
    obj->unk14 = 3;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = 0;
    obj->unk4C = 0;
    obj->unk50 = 0;
}

void func_80070154(void) {
    Obj8005EAF8 *obj;

    obj = func_800501BC(0xC);
    obj->unk70 = func_80070154;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unkC = D_800B81EC;
    obj->unk16 = 4;
    obj->unk14 = 3;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = 8;
    obj->unk4C = 8;
    obj->unk50 = 0;
}

void func_800701D4(s16 arg0, u8 *arg1, s16 arg2, s16 arg3) {
    Obj800701D4 *obj;

    obj = func_800501BC(arg0);
    obj->unk70 = func_800701D4;
    obj->unk74 = func_800702A8;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unkC = D_800B81F8;
    obj->unk16 = 4;
    obj->unk14 = 2;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = arg2;
    obj->unk4C = arg3 + *arg1 * 0x10;
    obj->unk50 = 0;
    obj->unk7C = arg1;
    obj->unk80 = arg3;
}

void func_800702A8(Obj800702A8 *arg0) {
    arg0->unk4C = arg0->unk80 + *arg0->unk7C * 0x10;
}

void func_800702C8(s16 arg0, u8 *arg1, s16 arg2, s16 arg3) {
    Obj800702A8 *obj;
    u8 row;

    obj = func_800501BC(arg0);
    obj->unk70 = func_800702C8;
    obj->unk74 = func_800703A4;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unkC = D_800B7FB8;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = arg2;
    row = *arg1;
    obj->unk50 = 0;
    obj->unk7C = arg1;
    obj->unk80 = arg3;
    obj->unk4C = arg3 + row * 0x18;
}

void func_800703A4(Obj800702A8 *arg0) {
    arg0->unk4C = arg0->unk80 + *arg0->unk7C * 0x18;
}

void func_800703D0(Obj80068A20 *arg0) {
    Sub8006DCEC *src;
    Obj800703D0 *obj;

    src = arg0->unk98;
    obj = func_800501BC(4);
    obj->unk70 = func_800703D0;
    obj->unk74 = func_8007046C;
    obj->unk78 = func_800507F4;
    obj->unk16 = 4;
    obj->unk2 = 0;
    obj->unk14 = 3;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = src->unk48;
    obj->unk4C = src->unk4C;
    obj->unk50 = 0;
    obj->unk7C = arg0;
}

void func_8007046C(Obj800703D0 *arg0) {
    Obj80068A20 *obj;
    Sub8006DCEC *src;
    Obj8006FC84 *dst;
    Sub80068A20 *grid;
    s16 x;
    s16 y;
    s16 px;
    s16 py;

    obj = arg0->unk7C;
    src = obj->unk98;
    px = src->unk7E;
    grid = &obj->unk7C;
    dst = obj->unk9C;
    if (px >= 0xAC) {
        py = src->unk80;
        if (py >= 0x24) {
            x = dst->unk7C + (px - 0xAC) / grid->unk8;
            y = dst->unk7E + (py - 0x24) / grid->unk8;
            if (x < 0x40 && y < 0x40 && x >= 0 && y >= 0) {
                func_8007053C(grid, x, y, arg0->unk14, &D_800B7E54, 0);
            }
        }
    }
}

void func_8007053C(Sub80068A20 *arg0, s16 arg1, s16 arg2, s16 arg3, s32 *arg4, s16 arg5) {
    Sub8007053C *work;
    Obj8006FC84 *grid;
    Tile8006C554 *p;
    s16 scale;
    s16 gx;
    s16 gy;
    s16 baseX;
    s16 baseY;

    work = (Sub8007053C *)arg0;
    grid = work->unk20;
    scale = work->unk8;
    if (arg1 >= 0 && arg1 < 0x40 && arg2 >= 0 && arg2 < 0x40) {
        gx = grid->unk7C;
        gy = grid->unk7E;
        baseX = -D_801BCE18[D_801EF6C8.cur].draw.ofs[0] + D_801BCE18[D_801EF6C8.cur].draw.clip.x;
        baseY = -D_801BCE18[D_801EF6C8.cur].draw.ofs[1] + D_801BCE18[D_801EF6C8.cur].draw.clip.y;
        p = (Tile8006C554 *)D_801EF6C8.next;
        D_801EF6C8.next += sizeof(Tile8006C554);
        p->tag.len = 3;
        p->rgb.unk3 = 0x60;
        p->w = p->h = 1;
        p->x0 = arg1 + (s16)(baseX + 0x28);
        p->y0 = arg2 + (s16)(baseY + 0x30);
        p->rgb = *(Elem8006F708 *)arg4;
        ((PTag8006C554 *)p)->addr =
            ((PTag8006C554 *)&work->unk1C->unk18[D_801EF6C8.cur][arg3])->addr;
        ((PTag8006C554 *)&work->unk1C->unk18[D_801EF6C8.cur][arg3])->addr = (u32)p;

        if (arg5 != 0) {
            if (arg1 >= gx && arg2 >= gy && arg1 < gx + 0x40 / (scale / 2) &&
                arg2 < gy + 0x40 / (scale / 2)) {
                p = (Tile8006C554 *)D_801EF6C8.next;
                D_801EF6C8.next += sizeof(Tile8006C554);
                p->x0 = (arg1 - gx) * scale + (s16)(baseX + 0xAC);
                p->tag.len = 3;
                p->rgb.unk3 = 0x60;
                p->w = p->h = scale;
                p->y0 = (arg2 - gy) * scale + (s16)(baseY + 0x24);
                p->rgb = *(Elem8006F708 *)arg4;
                ((PTag8006C554 *)p)->addr =
                    ((PTag8006C554 *)&work->unk1C->unk18[D_801EF6C8.cur][arg3])->addr;
                ((PTag8006C554 *)&work->unk1C->unk18[D_801EF6C8.cur][arg3])->addr = (u32)p;
            }
        }
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004B7F4);

void func_80070834(void) {
    Rect8004FDF4 rect = { 0x340, 0x13C, 0x40, 0xC4 };

    ClearImage((u8 *)&rect, 0, 0, 0);
    DrawSync(0);
}

Obj800709D4 *func_80070890(u8 arg0) {
    Obj800709D4 *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_80070890;
    obj->unk74 = func_800709D4;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    func_8007092C();
    func_8005CC48();
    obj->unk80 = func_8005CAE0(D_800B83B8, 0x20, 0x10, 2);
    obj->unk88 = arg0;
    return obj;
}

void func_8007092C(void) {
    func_8005D71C();
    func_80070834();
    func_8005BA2C(0x20, 0x28, 0x80, 0xA8, 3, 0, 0);
    func_8005BA2C(0xB0, 0x18, 0x80, 0x90, 5, 1, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
    D_801A2574 = 2;
}

void func_800709D4(Obj800709D4 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8008651C();
        arg0->unk7C = func_80072788(arg0->unk88);
        arg0->unk84 = func_80072838();
        arg0->unk74 = func_80070A44;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BD00);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BD20);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BD40);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BD5C);

void func_80070A44(Obj800709D4 *arg0) {
    u8 *cur;
    Sub80070A44 *work;
    s32 unused;

    work = (Sub80070A44 *)&arg0->unk7C;
    cur = &((Obj80070A44 *)arg0->unk7C)->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        (*cur)--;
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        (*cur)++;
    }
    if ((s8)*cur < 0) {
        *cur = 6;
    } else if (*cur >= 7) {
        *cur = 0;
    }
    if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        switch (*cur) {
        case 0:
            *(Blk800AAC20 *)D_80042AA8 = D_80031A94;
            func_80083A58();
            if ((u8)func_8007AA04(0) == 0xFF) {
                func_8005DED8((Obj8004DEB0 *)arg0, func_80070A44, D_8004BD00, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                func_800506EC(4);
                func_8005015C(3)->unk1 = 1;
                func_8005C2D0(0x10, 0x28, 0x90, 0xB8, 3);
                arg0->unk74 = func_80072448;
            }
            break;
        case 2:
            if (D_80031A5A == 0xFF || D_80031A5B == 0xFF || D_80031A63 == 0xFF ||
                (D_80031A63 < 0x1B && D_80031A59 == 0xFF) || D_80031A61 == 0xFF || D_80031A60 == 0xFF) {
                func_8005DED8((Obj8004DEB0 *)arg0, func_80070A44, D_8004BD20, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                func_800506EC(4);
                func_8005015C(3)->unk1 = 1;
                func_8005C2D0(0x10, 0x28, 0x90, 0xB8, 3);
                arg0->unk74 = func_800854A8;
            }
            break;
        case 4:
            func_80051450(4, 8);
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_800506EC(6);
            func_8005015C(5)->unk1 = 1;
            func_8005C2D0(0xB0, 0x18, 0x80, 0x90, 5);
            func_8005C2D0(0x10, 0x28, 0x90, 0xB8, 3);
            arg0->unk74 = func_80072134;
            func_80050078((void (*)())func_80072838)->unk1 = 1;
            break;
        case 3:
            if (D_80031A5A == 0xFF || D_80031A5B == 0xFF || D_80031A63 == 0xFF) {
                func_8005DED8((Obj8004DEB0 *)arg0, func_80070A44, D_8004BD20, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                func_800506EC(4);
                func_8005015C(3)->unk1 = 1;
                func_8005C2D0(0x10, 0x28, 0x90, 0xB8, 3);
                arg0->unk74 = func_80072640;
            }
            break;
        case 5:
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_800506EC(6);
            func_8005015C(5)->unk1 = 1;
            func_8005C2D0(0xB0, 0x18, 0x80, 0x90, 5);
            func_8005C2D0(0x10, 0x28, 0x90, 0xB8, 3);
            work->unk8->unk1 = 1;
            arg0->unk74 = func_800722D4;
            break;
        case 6:
            func_8005D8D4(D_8004BD40, &work->unkD, 0xC, 0);
            arg0->unk74 = func_80071328;
            break;
        case 1:
            *(Blk800AAC20 *)D_80042AA8 = D_80031A94;
            func_80083A58();
            if (D_800485F0 == 0) {
                func_8005DED8((Obj8004DEB0 *)arg0, func_80070A44, D_8004BD5C, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                MoveImage(D_800B858C, 0x200, 0x100);
                MoveImage(D_800B8594, 0x140, 0x1FF);
                DrawSync(0);
                func_80050AF4(0xD, func_80084290() + 0x84);
                func_80051450(0x11, func_80084290());
                func_800506EC(4);
                func_8005015C(3)->unk1 = 1;
                func_800506EC(6);
                func_8005015C(5)->unk1 = 1;
                func_8005C2D0(0xB0, 0x18, 0x80, 0x90, 5);
                func_8005C2D0(0x10, 0x28, 0x90, 0xB8, 3);
                func_80050078((void (*)())func_80072838)->unk1 = 1;
                arg0->unk74 = func_80083C58;
            }
            break;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk84->unk1 = 1;
        arg0->unk80->unk1 = 1;
        func_800506EC(4);
        func_800506EC(6);
        func_8005015C(3)->unk1 = 1;
        func_8005015C(5)->unk1 = 1;
        func_80050078(func_8005CC48)->unk1 = 1;
        func_8005C2D0(0x20, 0x28, 0x80, 0xA8, 3);
        func_8005C2D0(0xB0, 0x18, 0x80, 0x90, 5);
        arg0->unk74 = func_80072730;
    }
}

void func_80071328(Obj800709D4 *arg0) {
    if (arg0->unk89 == 0) {
        if (func_800714FC(D_80048510, D_80031BD4) != 0) {
            arg0->unk84->unk1 = 1;
            arg0->unk80->unk1 = 1;
            func_800506EC(4);
            func_800506EC(6);
            func_8005015C(3)->unk1 = 1;
            func_8005015C(5)->unk1 = 1;
            func_80050078(func_8005CC48)->unk1 = 1;
            func_8005C2D0(0x20, 0x28, 0x80, 0xA8, 3);
            func_8005C2D0(0xB0, 0x18, 0x80, 0x90, 5);
            arg0->unk74 = func_8007145C;
        } else {
            func_8005DED8((Obj8004DEB0 *)arg0, func_80070A44, D_8004BD20, 0xC);
            arg0->unk74 = func_800507FC;
        }
    } else if (arg0->unk89 == 1) {
        arg0->unk74 = func_80070A44;
    }
}

void func_8007145C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_800866FC();
        func_80096230();
        D_80041B10.unk0 = -1;
        func_800866A8();
        D_800411F8[0] = 0x46;
        D_80039C5D = 0xFF;
        func_8009C964(0);
        D_80039CAA = 1;
        func_8005E92C();
        arg0->unk1 = 1;
    }
}

u8 func_800714FC(u8 *arg0, u8 *arg1) {
    u16 weight;

    func_8002A470((char *)arg0, (char *)arg1);
    if (D_80039D20 != 0) {
        __builtin_memcpy(arg0, "\x82\x71\x82\x85\x82\x82\x82\x85\x82\x8C>", 12);
    }
    if (D_80031A5A == 0xFF) {
        return 0;
    }
    if (D_80031A58[0] == 0xFF) {
        return 0;
    }
    if (D_80031A5B == 0xFF) {
        return 0;
    }
    if (D_80031A60 == 0xFF) {
        return 0;
    }
    if (D_80031A61 == 0xFF) {
        return 0;
    }
    if (D_80031A63 < 0x1B && D_80031A59 == 0xFF) {
        return 0;
    }
    func_80071A18();
    if (D_8004AC38.unk0 < 0) {
        return 0;
    }
    weight = 0;
    if (D_80031A5B != 0xFF) {
        weight = D_800B9E18[D_80031A5B].unk4;
        if (D_80031A5B < 8) {
            if (D_80031A5D != 0xFF) {
                weight += D_800BA158[D_80031A5D].unk4;
            }
            if (D_80031A5C != 0xFF) {
                weight += D_800BAB00[D_80031A5C].unk4;
            }
        }
    }
    if (D_80031A58[0] == 0xFF || D_800B9470[D_80031A58[0]].unkE < weight) {
        if (D_80039D22 == 0) {
            return 0;
        }
        __builtin_memcpy(arg0, "Illegal machine.>", 18);
    }
    weight = D_800B9470[D_80031A58[0]].unk4;
    if (D_80031A5B != 0xFF) {
        weight += D_800B9E18[D_80031A5B].unk4;
    }
    if (D_80031A5A != 0xFF) {
        weight += D_800B9218[D_80031A5A].unk4;
    }
    if (D_80031A60 != 0xFF) {
        weight += D_800BAFF0[D_80031A60].unk4;
    }
    if (D_80031A61 != 0xFF) {
        weight += D_800BACF0[D_80031A61].unk4;
    }
    if (D_80031A59 != 0xFF) {
        weight += D_800BABD0[D_80031A59].unk4;
    }
    if (D_80031A5E != 0xFF) {
        weight += D_800BA418[D_80031A5E].unk4;
    }
    if (D_80031A5F != 0xFF) {
        weight += D_800BA418[D_80031A5F].unk4;
    }
    if (D_80031A5C != 0xFF) {
        weight += D_800BAB00[D_80031A5C].unk4;
    }
    if (D_80031A5D != 0xFF) {
        weight += D_800BA158[D_80031A5D].unk4;
    }
    if (D_80031A63 == 0xFF || D_800B9518[D_80031A63].unkE < weight) {
        if (D_80039D22 == 0) {
            return 0;
        }
        __builtin_memcpy(arg0, "Illegal machine.>", 18);
    }
    return 1;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BDC0);

void func_80071A18(void) {
    Arr80071A18 types;
    u8 flag;
    u8 legs;
    s16 i;
    u16 id;
    s32 v0;
    s32 v4;
    s32 v8;
    s32 vC;
    s32 v10;
    s32 v14;
    u8 e;
    u8 b;
    u8 e2;
    u16 v;
    s16 type;

    types = D_8004BDC0;
    b = D_80031A5B;
    D_8004AC38.unk0 = 0;
    D_8004AC38.unk4 = 0;
    D_8004AC38.unk8 = 0;
    D_8004AC38.unkC = 0;
    D_8004AC38.unk10 = 0;
    D_8004AC38.unk14 = 0;
    D_8004AC38.unk18 = 0;
    D_8004AC38.unk1A = 0;
    D_8004AC38.unk1C = 0;
    flag = 1;
    if (D_80031A58[0] == 0xFF) {
        D_8004AC38.unk14 = 0;
        D_8004AC38.unk1C = 0;
    } else {
        D_8004AC38.unk14 = D_800B9470[D_80031A58[0]].unkE;
        D_8004AC38.unk1C = D_800B9470[D_80031A58[0]].unkE;
    }
    if (D_80031A63 == 0xFF) {
        D_8004AC38.unk10 = 0;
        D_8004AC38.unk1A = 0;
    } else {
        v = D_800B9518[D_80031A63].unkE;
        flag = 1;
        D_8004AC38.unk10 = v;
        D_8004AC38.unk1A = v;
    }
    if (D_80031A60 == 0xFF) {
        D_8004AC38.unk0 = 0;
        D_8004AC38.unk18 = 0;
    } else {
        v = D_800BAFF0[D_80031A60].unk6;
        D_8004AC38.unk0 = v;
        D_8004AC38.unk18 = v;
    }
    legs = b < 8;
    D_8004AC38.unk8 = 0;
    D_8004AC38.unk4 = 0;
    for (i = 0; i < 12; i++) {
        id = D_80031A58[i];
        type = types.unk0[i];
        v0 = 0;
        if (id == 0xFF) {
            goto none;
        }
        v4 = 0;
        v14 = 0;
        v10 = 0;
        switch (type) {
        case 4:
            v10 = D_800B9218[id].unk4;
            v4 = D_800B9218[id].unk8;
            v0 = D_800B9218[id].unk6;
            vC = D_800B9218[id].unk0;
            v8 = v10;
            break;
        case 0:
            v10 = D_800B9470[id].unk4;
            v4 = D_800B9470[id].unk8;
            v0 = D_800B9470[id].unk6;
            vC = D_800B9470[id].unk0;
            v8 = v10;
            break;
        case 1:
            v8 = D_800B9518[id].unk4;
            v4 = D_800B9518[id].unk8;
            v0 = D_800B9518[id].unk6;
            vC = D_800B9518[id].unk0;
            break;
        case 2:
            v14 = D_800B9E18[id].unk4;
            v4 = D_800B9E18[id].unk8;
            v0 = D_800B9E18[id].unk6;
            vC = D_800B9E18[id].unk0;
            v8 = v14;
            v10 = v14;
            break;
        case 7:
            if (legs) {
                v14 = D_800BA158[id].unk4;
            } else {
                v14 = 0;
            }
            v10 = D_800BA158[id].unk4;
            v0 = D_800BA158[id].unk6;
            vC = D_800BA158[id].unk0;
            v8 = v10;
            break;
        case 6:
            v10 = D_800BA418[id].unk4;
            v0 = D_800BA418[id].unk6;
            vC = D_800BA418[id].unk0;
            v8 = v10;
            break;
        case 3:
            if (legs) {
                v14 = D_800BAB00[id].unk4;
            } else {
                v14 = 0;
            }
            v10 = D_800BAB00[id].unk4;
            v0 = D_800BAB00[id].unk6;
            vC = D_800BAB00[id].unk0;
            v8 = v10;
            break;
        case 5:
            v10 = D_800BABD0[id].unk4;
            v0 = D_800BABD0[id].unk6;
            vC = D_800BABD0[id].unk0;
            v8 = v10;
            break;
        case 8:
            v10 = D_800BACF0[id].unk4;
            v0 = D_800BACF0[id].unk6;
            vC = D_800BACF0[id].unk0;
            v8 = v10;
            break;
        case 10:
            v10 = D_800BAFF0[id].unk4;
            vC = D_800BAFF0[id].unk0;
            v8 = v10;
            break;
        default:
        none:
            vC = 0;
            v0 = 0;
            v4 = 0;
            v8 = 0;
            v14 = 0;
            v10 = 0;
            break;
        }
        if (v8 != -1) {
            D_8004AC38.unk8 += v8;
        }
        if (v4 != -1) {
            D_8004AC38.unk4 += v4;
        }
        if (vC != -1) {
            D_8004AC38.unkC += vC;
        }
        if (v0 != -1) {
            D_8004AC38.unk0 -= v0;
        }
        if (flag && v10 != -1) {
            D_8004AC38.unk10 -= v10;
        }
        if (v14 != -1) {
            D_8004AC38.unk14 -= v14;
        }
    }
    e = D_80031A5E;
    e2 = D_80031A5F;
    if (e != 0xFF && e == e2 && func_80083C00(6, e) == 1) {
        D_8004AC38.unk8 -= D_800BA418[e].unk4;
        D_8004AC38.unkC -= D_800BA418[e].unk0;
        D_8004AC38.unk0 += D_800BA418[e].unk6;
        D_8004AC38.unk10 += D_800BA418[e].unk4;
    }
}

const s32 D_8004BE08 = 0;

void func_80072134(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        SetDefDrawEnv(&D_801BCEEC, 0, 0, 0x140, 0xF0);
        SetDefDrawEnv(&D_801D6344, 0, 0xF0, 0x140, 0xF0);
        D_801BCEEC.ofs[0] = D_801BCEEC.clip.x + (D_801BCEEC.clip.w - 0x140) / 2;
        D_801BCEEC.ofs[1] = D_801BCEEC.clip.y + (D_801BCEEC.clip.h - 0xF0) / 2;
        D_801D6344.ofs[0] = D_801D6344.clip.x + (D_801D6344.clip.w - 0x140) / 2;
        D_801D6344.ofs[1] = D_801D6344.clip.y + (D_801D6344.clip.h - 0xF0) / 2;
        arg0->unk74 = func_800507FC;
        func_800506EC(4);
        func_80068A20((s32)arg0, (s32)func_80072298);
    }
}

void func_80072298(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_800709D4;
    func_8007092C();
    arg0->unk88 = 4;
}

void func_800722D4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x18, 0x28, 0x120, 0x88, 3, 1, 0);
        func_8005BA2C(0x18, 0xB2, 0x90, 0x30, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80072398;
    }
}

void func_80072398(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        if (((D_801A2550.unk18 & 0x100) && D_80039D20 == 0) ||
            (D_801A2550.unk18 & 0x2083) == 0x2083) {
            func_800810F0(arg0, func_80070A44, 0x50);
        } else {
            func_800810F0(arg0, func_80070A44, 0x41);
        }
        arg0->unk74 = func_800507FC;
    }
}

void func_80072448(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x10, 0x28, 0x90, 0xB8, 3, 4, 0);
        func_8005BA2C(0xB0, 0xA2, 0x80, 0x3E, 7, 8, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8007250C;
    }
}

void func_8007250C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8 && func_800517C8() == 0) {
        *(Blk800AAC20 *)D_80042AA8 = D_80031A94;
        func_80083A58();
        ((Sub8007250C *)&D_800485F0)->unk0 = 0;
        ((Sub8007250C *)&D_800485F4)->unk0 = 0;
        func_800744A8(&D_801BC4F8, NULL, ((Obj8007281C *)arg0->unk7C)->unk7C);
        arg0->unk74 = func_800507FC;
    }
}

void func_80072640(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x20, 0x28, 0x88, 0x30, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800726D8;
    }
}

void func_800726D8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8007C68C();
        arg0->unk74 = func_800507FC;
    }
}

void func_80072730(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
        D_801A2574 = 0;
        func_8004EFE8();
    }
}

s32 func_80072788(u8 arg0) {
    Obj8007281C *task;

    task = func_800501BC(4);
    task->unk70 = func_80072788;
    task->unk74 = func_8007281C;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800B83AC;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    task->unk4C = 0;
    task->unk50 = 0;
    task->unk7C = arg0;
    return (s32)task;
}

void func_8007281C(Obj8007281C *arg0) {
    arg0->unk4C = arg0->unk7C * 0x18;
}

Obj800709D4 *func_80072838(void) {
    Obj800709D4 *task;

    task = func_800501BC(0x15);
    task->unk70 = func_80072838;
    task->unk74 = func_800728A8;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
    task->unk7C = func_800728D8(task);
    return task;
}

void func_800728A8(Obj8004DEB0 *arg0) {
    if (arg0->unk1 == 0) {
        func_800728F8();
    }
}

s32 func_800728D8(Obj800709D4 *arg0) {
    return func_80072958(arg0);
}

void func_800728F8(Obj800709D4 *arg0) {
    Sub800728F8 *task;

    func_800506EC(6);
    task = (Sub800728F8 *)func_800728D8(arg0);
    task->unk40 = ((Sub800728F8 *)arg0->unk7C)->unk40;
    arg0->unk7C = (s32)task;
}

s32 func_80072958(Obj800709D4 *arg0) {
    Obj800744A8 *owner;
    Obj80072C80 *p6;
    Obj80072C80 *p4;
    Obj80072C80 *p5;
    u32 v;

    owner = (Obj800744A8 *)func_80050078(func_800744A8);
    p6 = func_80072C80(owner, 6, (Obj80072C80 *)&D_801BC4F8, (Obj80072C80 *)&D_801BC4F8, 0);
    p4 = func_80072C80(owner, 4, p6, (Obj80072C80 *)&D_801BC4F8, 0);
    func_80072C80(owner, 3, p6, p4, 0);
    v = D_80031A58[p6->unk7C.unk0];
    if (v < 0x15 || v == 0xFF || D_80031A5B >= 8) {
        p5 = func_80072C80(owner, 5, p6, p4, 0);
        func_80072C80(owner, 5, p6, p4, 1);
    } else {
        p5 = func_80072C80(owner, 5, p6, p4, 2);
        func_80072C80(owner, 5, p6, p4, 3);
    }
    if (D_80031A5B < 8) {
        func_80072C80(owner, 8, p6, p4, 0);
    }
    if (D_80031A5E < 0x1F) {
        func_80072C80(owner, 9, p6, p4, 0);
    } else {
        switch (D_80031A58[0]) {
        case 0:
            func_80072C80(owner, 9, p6, p4, 1);
            break;
        case 1:
            func_80072C80(owner, 9, p6, p4, 2);
            break;
        case 2:
            func_80072C80(owner, 9, p6, p4, 3);
            break;
        }
    }
    if (D_80031A5F < 0x1F) {
        func_80072C80(owner, 10, p6, p4, 1);
    } else {
        switch (D_80031A58[0]) {
        case 0:
            func_80072C80(owner, 10, p6, p4, 1);
            break;
        case 1:
            func_80072C80(owner, 10, p6, p4, 2);
            break;
        case 2:
            func_80072C80(owner, 10, p6, p4, 3);
            break;
        }
    }
    v = D_80031A58[p4->unk7C.unk0];
    if (v >= 3) {
        v -= 3;
    }
    func_80072C80(owner, 0xE, p6, p4, v);
    owner->unk7C.unkC = p5;
    if (owner->unk7C.unk18 == 0xB) {
        func_80072C80(owner, 0xB, p6, p4, 0);
    } else if (owner->unk7C.unk18 == 0xC) {
        func_80072C80(owner, 0xC, p6, p4, 0);
    } else if (owner->unk7C.unk18 == 0xD) {
        func_80072C80(owner, 0xD, p6, p4, 0);
    } else if (owner->unk7C.unk18 == 7) {
        func_80072C80(owner, 7, p6, p4, 0);
    }
    return (s32)p6;
}

Obj80072C80 *func_80072C80(Obj800744A8 *arg0, u16 arg1, Obj80072C80 *arg2, Obj80072C80 *arg3, u16 arg4) {
    Obj80072C80 *obj;
    Sub80072C80 *sub;
    Obj80072C80 *p;
    Obj80072C80 *q;
    s16 x;
    s16 y;
    s16 z;
    u16 kind;
    u16 tbl;
    s32 oa;
    s32 ob;
    s32 oc;
    u8 i;
    u8 j;

    obj = func_800501BC(6);
    obj->unk70 = func_80072C80;
    obj->unk74 = func_800736F0;
    obj->unk78 = func_800507F4;
    obj->unkA = 0;
    obj->unkE = arg1;
    obj->unk16 = 0x12;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unkC = arg4;
    if (arg0->unk7C.unk8 != 0 && arg0->unk7C.unk9 != 0 && arg0->unk7C.unk18 == arg1) {
        obj->unk16 = 0x16;
    }
    if ((Obj8004DEB0 *)arg0 != &D_801BC4F8) {
        if (arg0->unk7C.unk8 == 0) {
            arg0->unk7C.unk10 = obj;
            switch (arg1) {
            case 0xB:
            case 0xC:
            case 0xD:
                arg3->unkA = 2;
                arg3->unk16 = 0xB;
                arg3->unk6 = 2;
                obj->unkC = 0;
                obj->unkE = 0xF;
                obj->unk16 = 0xF;
                break;
            case 7:
                q = ((Obj800744A8 *)func_80050078(func_800744A8))->unk7C.unkC;
                q->unkA = 2;
                q->unk16 = 0xB;
                q->unk6 = 2;
                obj->unkC = 0;
                obj->unkE = 0xF;
                obj->unk16 = 0xF;
                break;
            default:
                if (arg0->unk7C.unk18 == arg1) {
                    obj->unkA = 2;
                    obj->unk16 = 0xF;
                    obj->unk6 = 2;
                }
                break;
            }
        } else {
            switch (arg1) {
            case 7:
            case 0xB:
            case 0xC:
            case 0xD:
                obj->unk2 = 0;
                break;
            }
        }
    }
    if ((Obj8004DEB0 *)arg2 != &D_801BC4F8) {
        obj->unk6C = arg2;
    }
    sub = &obj->unk7C;
    if (arg1 == 6) {
        obj->unk7C.unk4 = obj;
    } else {
        obj->unk7C.unk4 = arg2;
    }
    sub->unk8 = arg3;
    z = 0;
    y = 0;
    x = 0;
    switch (arg1) {
    case 3:
        tbl = 4;
        i = D_80031A58[0];
        x = D_800BC428[i].unk0 + D_800BC440[i][0].unk0;
        y = D_800BC428[i].unk2 + D_800BC440[i][0].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][0].unk4;
        kind = 2;
        break;
    case 4:
        tbl = 0;
        kind = 0;
        break;
    case 5:
        tbl = 2;
        i = D_80031A58[0];
        x = D_800BC428[i].unk0 + D_800BC440[i][1].unk0;
        kind = 3;
        y = D_800BC428[i].unk2 + D_800BC440[i][1].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][1].unk4;
        break;
    case 6:
        tbl = 1;
        kind = 0xB;
        break;
    case 7:
        tbl = 3;
        kind = 4;
        for (p = (Obj80072C80 *)func_80050078(func_80072C80); (Obj8004DEB0 *)p != &D_801BC4F8;
             p = (Obj80072C80 *)func_800500EC(func_80072C80, (Obj8004DEB0 *)p)) {
            if (p->unk7C.unk0 == 3) {
                break;
            }
        }
        j = D_80031A58[arg2->unk7C.unk0];
        if (j < 0x15 || j == 0xFF) {
            oc = D_800BC638[D_80031A58[p->unk7C.unk0]].unk0;
            ob = D_800BC638[D_80031A58[p->unk7C.unk0]].unk2 - 0x50;
            oa = D_800BC638[D_80031A58[p->unk7C.unk0]].unk4 + 0x78;
        } else {
            oc = D_800BC6B8[D_80031A58[p->unk7C.unk0]].unk0;
            ob = D_800BC6B8[D_80031A58[p->unk7C.unk0]].unk2 + 0x50;
            oa = D_800BC6B8[D_80031A58[p->unk7C.unk0]].unk4 + 0x82;
        }
        i = D_80031A58[0];
        x = oc + (D_800BC428[i].unk0 + D_800BC440[i][1].unk0);
        y = ob + (D_800BC428[i].unk2 + D_800BC440[i][1].unk2);
        z = oa + (D_800BC428[i].unk4 + D_800BC440[i][1].unk4);
        break;
    case 8:
        tbl = 7;
        kind = 5;
        for (p = (Obj80072C80 *)func_80050078(func_80072C80); (Obj8004DEB0 *)p != &D_801BC4F8;
             p = (Obj80072C80 *)func_800500EC(func_80072C80, (Obj8004DEB0 *)p)) {
            if (p->unk7C.unk0 == 3) {
                break;
            }
        }
        j = D_80031A58[arg2->unk7C.unk0];
        if (j < 0x15 || j == 0xFF) {
            oa = D_800BC638[D_80031A58[p->unk7C.unk0]].unk0;
            ob = D_800BC638[D_80031A58[p->unk7C.unk0]].unk2;
            oc = D_800BC638[D_80031A58[p->unk7C.unk0]].unk4;
            obj->unk40 = 0x200;
            obj->unk42 = 0;
            obj->unk44 = 0;
        } else {
            oa = D_800BC6B8[D_80031A58[p->unk7C.unk0]].unk0 + D_800BC968[D_80031A58[kind]].unk0;
            ob = D_800BC6B8[D_80031A58[p->unk7C.unk0]].unk2 + D_800BC968[D_80031A58[kind]].unk2;
            oc = D_800BC6B8[D_80031A58[p->unk7C.unk0]].unk4 + D_800BC968[D_80031A58[kind]].unk4;
            obj->unk40 = 0;
            obj->unk42 = 0;
            obj->unk44 = 0;
        }
        i = D_80031A58[0];
        x = -(oa + (D_800BC428[i].unk0 + D_800BC440[i][1].unk0));
        y = ob + (D_800BC428[i].unk2 + D_800BC440[i][1].unk2);
        z = oc + (D_800BC428[i].unk4 + D_800BC440[i][1].unk4);
        break;
    case 9:
        tbl = 6;
        i = D_80031A58[0];
        kind = 6;
        x = D_800BC428[i].unk0 + D_800BC440[i][2].unk0;
        y = D_800BC428[i].unk2 + D_800BC440[i][2].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][2].unk4;
        j = D_80031A58[arg2->unk7C.unk0];
        if (j != 0xFF && j >= 0x15 && D_80031A5E >= 0x11 && D_80031A5E < 0x1F) {
            obj->unk40 = 0x200;
            obj->unk42 = 0;
            obj->unk44 = 0;
        }
        break;
    case 10:
        tbl = 6;
        i = D_80031A58[0];
        kind = 7;
        x = D_800BC428[i].unk0 + D_800BC440[i][2].unk0;
        y = D_800BC428[i].unk2 + D_800BC440[i][2].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][2].unk4;
        j = D_80031A58[arg2->unk7C.unk0];
        if (j != 0xFF && j >= 0x15 && D_80031A5F >= 0x11 && D_80031A5F < 0x1F) {
            obj->unk40 = 0x200;
            obj->unk42 = 0;
            obj->unk44 = 0;
        }
        break;
    case 14:
        tbl = 5;
        i = D_80031A58[0];
        kind = 1;
        x = D_800BC428[i].unk0 + D_800BC440[i][4].unk0;
        y = D_800BC428[i].unk2 + D_800BC440[i][4].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][4].unk4;
        obj->unk40 = 0x200;
        obj->unk42 = 0;
        obj->unk44 = 0;
        break;
    case 11:
        tbl = 0xA;
        kind = 8;
        break;
    case 12:
        tbl = 8;
        kind = 9;
        break;
    case 13:
        tbl = 9;
        kind = 0xA;
        break;
    }
    if (kind == 0 && D_80031A58[0] == 0xFF) {
        j = 0;
    } else if (kind == 0xB && D_80031A63 == 0xFF) {
        j = 0;
    } else if (kind == 3 && D_80031A5B == 0xFF) {
        j = 0;
    } else {
        j = D_80031A58[kind];
    }
    x += D_800BCAC0[tbl].unk4[j].unk0;
    y += D_800BCAC0[tbl].unk4[j].unk2;
    z += D_800BCAC0[tbl].unk4[j].unk4;
    if (tbl == 6 && D_80031A58[kind] >= 0x1F && D_80031A58[kind] != 0xFF) {
        x *= -1;
    } else if (arg4 & 1) {
        x *= -1;
    }
    if (func_80050078(func_800804F0) != &D_801BC4F8 && func_800517C8() != 0) {
        obj->unkA = 2;
        obj->unk16 = 0xB;
        obj->unk6 = 2;
    }
    sub->unk0 = kind;
    if (D_80031A58[kind] == 0xFF) {
        obj->unk2 = 0;
    }
    obj->unk48 = x;
    obj->unk4C = y;
    obj->unk50 = z;
    return obj;
}

void func_800736F0(Obj8004DEB0 *arg0) {
    if (arg0->unk6C == 0) {
        arg0->unk42 += 0x20;
    }
}

void func_80073718(void) {
    func_80073904();
    func_80073740();
}

void func_80073740(void) {
    if (D_80031A58[0] != 0xFF) {
        func_80050AF4(4, (s16)D_80031A58[0] + 3);
    }
    if (D_80031A63 != 0xFF) {
        func_80050AF4(6, (s16)D_80031A63 + 6);
    }
    if (D_80031A5B != 0xFF) {
        func_80050AF4(5, (s16)D_80031A5B + 0x26);
    }
    if (D_80031A5A != 0xFF) {
        func_80050AF4(3, (s16)D_80031A5A + 0x36);
    }
    if (D_80031A59 != 0xFF) {
        func_80050AF4(0xE, (s16)D_80031A59 + 0x40);
    }
    if (D_80031A5E != 0xFF && D_80031A5F != 0xFF) {
        if (D_80031A5E < D_80031A5F) {
            func_80050AF4(9, (s16)D_80031A5E + 0x46);
            func_80050AF4(0xA, (s16)D_80031A5F + 0x46);
        } else {
            func_80050AF4(0xA, (s16)D_80031A5F + 0x46);
            func_80050AF4(9, (s16)D_80031A5E + 0x46);
        }
    } else {
        if (D_80031A5E != 0xFF) {
            func_80050AF4(9, (s16)D_80031A5E + 0x46);
        }
        if (D_80031A5F != 0xFF) {
            func_80050AF4(0xA, (s16)D_80031A5F + 0x46);
        }
    }
    if (D_80031A5C != 0xFF) {
        func_80050AF4(7, (s16)D_80031A5C + 0x68);
    }
    if (D_80031A5D != 0xFF) {
        func_80050AF4(8, (s16)D_80031A5D + 0x6C);
    }
    if (D_80031A61 != 0xFF) {
        func_80050AF4(0xC, (s16)D_80031A61 + 0x7C);
    }
    if (D_80031A60 != 0xFF) {
        func_80050AF4(0xB, (s16)D_80031A60 + 0x8F);
    }
}

void func_80073904(void) {
    if (D_80039CAB == 0 && D_80039CAD == 0) {
        if (D_80031A5A != 0xFF) {
            func_80051450(0xA, D_80031A5A + D_80039CA2 * 10);
        }
        if (D_80031A58[0] != 0xFF) {
            func_80051450(7, D_80031A58[0] + D_80039CA2 * 3);
        }
        if (D_80031A5B != 0xFF) {
            func_80051450(9, D_80031A5B + D_80039CA2 * 16);
        }
        if (D_80031A63 != 0xFF) {
            func_80051450(8, D_80031A63 + D_80039CA2 * 32);
        }
    }
    if (D_80031A5C != 0xFF) {
        func_80051450(0xE, D_80031A5C);
    }
    if (D_80039CAB == 0 && D_80039CAD == 0) {
        if (D_80031A5D != 0xFF) {
            func_80051450(0xF, D_80031A5D);
        }
        if (D_80031A5E != 0xFF) {
            func_80051450(0xC, D_80031A5E);
        }
        if (D_80031A5F != 0xFF) {
            func_80051450(0xD, D_80031A5F);
        }
        if (D_80031A59 != 0xFF) {
            func_80051450(0xB, D_80031A59);
        }
    } else {
        if (D_80031A5E >= 0x1F && D_80031A5E != 0xFF) {
            func_80051450(0xC, D_80031A5E);
        }
        if (D_80031A5F >= 0x1F && D_80031A5F != 0xFF) {
            func_80051450(0xD, D_80031A5F);
        }
    }
    if (D_80031A60 != 0xFF) {
        func_80051450(0x12, D_80031A60);
    }
    if (D_80031A61 != 0xFF) {
        func_80051450(0x10, D_80031A61);
    }
    if (D_80039CA2 == 0) {
        func_80073DDC();
    } else {
        func_80051450(4, (D_80039CA2 * 4 + 0x3A) + D_80039CA3);
    }
}

void func_80073B7C(void) {
    if (D_80031A5A != 0xFF) {
        func_80051450(0xA, D_80031A5A + D_80039CA2 * 10);
    }
    if (D_80031A58[0] != 0xFF) {
        func_80051450(7, D_80031A58[0] + D_80039CA2 * 3);
    }
    if (D_80031A5B != 0xFF) {
        func_80051450(9, D_80031A5B + D_80039CA2 * 16);
    }
    if (D_80031A63 != 0xFF) {
        func_80051450(8, D_80031A63 + D_80039CA2 * 32);
    }
    if (D_80031A5C != 0xFF) {
        func_80051450(0xE, D_80031A5C);
    }
    if (D_80031A5D != 0xFF) {
        func_80051450(0xF, D_80031A5D);
    }
    if (D_80031A5E != 0xFF) {
        func_80051450(0xC, D_80031A5E);
    }
    if (D_80031A5F != 0xFF) {
        func_80051450(0xD, D_80031A5F);
    }
    if (D_80031A59 != 0xFF) {
        func_80051450(0xB, D_80031A59);
    }
    if (D_80039CA2 == 0) {
        func_80073DDC();
    } else {
        func_80051450(4, (D_80039CA2 * 4 + 0x3A) + D_80039CA3);
    }
}

void func_80073D20(void) {
    if (D_80031A5E != 0xFF && D_80031A5E >= 0x1F) {
        func_80051450(0xC, D_80031A5E);
    }
    if (D_80031A5F != 0xFF && D_80031A5F >= 0x1F) {
        func_80051450(0xD, D_80031A5F);
    }
    if (D_80031A5C != 0xFF) {
        func_80051450(0xE, D_80031A5C);
    }
    if (D_80031A60 != 0xFF) {
        func_80051450(0x12, D_80031A60);
    }
    if (D_80031A61 != 0xFF) {
        func_80051450(0x10, D_80031A61);
    }
}

void func_80073DDC(void) {
    s16 i;
    s16 j;
    s16 k;
    u16 rHi;
    u16 gHi;
    u16 bHi;
    u16 rLo;
    u16 gLo;
    u16 bLo;
    u16 rStep;
    u16 gStep;
    u16 bStep;
    u16 color;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if ((u8)D_80031A64[i][j].unk0 >= 0x20) {
                rHi = 0x1F00;
                rLo = ((u8)D_80031A64[i][j].unk0 - 0x1E) << 8;
            } else {
                rHi = (u8)D_80031A64[i][j].unk0 << 8;
                rLo = 0x100;
            }
            if ((u8)D_80031A64[i][j].unk1 >= 0x20) {
                gHi = 0x1F00;
                gLo = ((u8)D_80031A64[i][j].unk1 - 0x1E) << 8;
            } else {
                gHi = (u8)D_80031A64[i][j].unk1 << 8;
                gLo = 0x100;
            }
            if ((u8)D_80031A64[i][j].unk2 >= 0x20) {
                bHi = 0x1F00;
                bLo = ((u8)D_80031A64[i][j].unk2 - 0x1E) << 8;
            } else {
                bHi = (u8)D_80031A64[i][j].unk2 << 8;
                bLo = 0x100;
            }
            if (rLo > 0x1F00) {
                rLo = 0x1F00;
            }
            if (gLo > 0x1F00) {
                gLo = 0x1F00;
            }
            if (bLo > 0x1F00) {
                bLo = 0x1F00;
            }
            if (rHi == 0) {
                rHi = 1;
            }
            if (gHi == 0) {
                gHi = 1;
            }
            if (bHi == 0) {
                bHi = 1;
            }
            rStep = (rHi - rLo) / 32;
            gStep = (gHi - gLo) / 32;
            bStep = (bHi - bLo) / 32;
            for (k = 0; k < 0x40; k += 2) {
                color = (((bHi >> 8) & 0x1F) << 10) | (((gHi >> 8) & 0x1F) << 5) | ((rHi >> 8) & 0x1F);
                D_8017E620[i][j * 0x40 + k + 1] = color;
                D_8017E620[i][j * 0x40 + k] = color;
                rHi -= rStep;
                gHi -= gStep;
                bHi -= bStep;
                if (rHi < rLo) {
                    rHi = rLo;
                }
                if (gHi < gLo) {
                    gHi = gLo;
                }
                if (bHi < bLo) {
                    bHi = bLo;
                }
            }
        }
        LoadImage(&D_800B859C[i], D_8017E620[i]);
    }
}

void func_800740AC(Obj80078AAC *arg0) {
    Sub80078AAC *sub;
    s16 i;

    sub = &arg0->unk7C;
    for (i = 0; i < 12; i++) {
        D_8017EE20[i] = D_80031A58[i];
    }
    D_80031A58[sub->unk16] = sub->unk2A;
    if (D_80031A58[6] != 0xFF && D_80031A58[6] >= 0x1F) {
        D_80031A58[7] = 0xFF;
    }
    if (D_80031A58[7] != 0xFF && D_80031A58[7] >= 0x1F) {
        D_80031A58[6] = 0xFF;
    }
    if (D_80031A58[3] >= 8 || D_80031A58[3] == 0xFF) {
        D_80031A58[5] = 0xFF;
        D_80031A58[4] = 0xFF;
    }
    if (D_80031A58[11] >= 0x1B && D_80031A58[11] != 0xFF) {
        D_80031A58[1] = 0xFF;
        if (D_80031A58[6] != 0xFF && D_80031A58[6] >= 0x18 && D_80031A58[6] <= 0x1E && D_80031A58[6] != 0x1B && D_80031A58[6] != 0x1D) {
            D_80031A58[6] = 0xFF;
        }
        if (D_80031A58[7] != 0xFF && D_80031A58[7] >= 0x18 && D_80031A58[7] <= 0x1E && D_80031A58[7] != 0x1B && D_80031A58[7] != 0x1D) {
            D_80031A58[7] = 0xFF;
        }
    }
    if (D_80031A58[5] == 0xF) {
        switch (D_80031A58[11]) {
        case 5:
        case 21:
        case 22:
        case 23:
        case 26:
        case 27:
        case 28:
        case 30:
        case 31:
            D_80031A58[5] = 0xFF;
            break;
        }
    }
    if (D_80031A58[3] == 5) {
        if (D_80031A58[6] != 0xFF && (D_80031A58[6] < 0x18 || D_80031A58[6] == 0x20)) {
            D_80031A58[6] = 0xFF;
        }
        if (D_80031A58[7] != 0xFF && (D_80031A58[7] < 0x18 || D_80031A58[7] == 0x20)) {
            D_80031A58[7] = 0xFF;
        }
        if (D_80031A58[6] == 0x20 || D_80031A58[7] == 0x20) {
            D_80031A58[7] = 0xFF;
            D_80031A58[6] = 0xFF;
        }
    }
    func_80071A18();
    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_8017EE20[i];
    }
}

void func_8007437C(s32 arg0, s32 arg1) {
    Obj8007437C *task;

    task = func_800501BC(0);
    task->unk70 = func_8007437C;
    task->unk74 = func_8007440C;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
    D_800B9088 = 0x80;
    D_800B908E = 0x80;
    D_800B9094 = 0x80;
    task->unk7C = arg0;
    task->unk80 = arg1;
}

void func_8007440C(Obj8007440C *arg0) {
    s16 step;
    s16 *p;

    if (--(*arg0->unk80) == 0) {
        *arg0->unk7C = 0;
        arg0->unk1 = 1;
    } else {
        if (D_801A2574 == 0) {
            step = 0x40;
        } else {
            step = 0x80;
        }
        p = &D_800B9088;
        *p += step;
        D_800B908E += step;
        D_800B9094 += step;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BEA8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BEAC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BEB4);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BEBC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BEC0);

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BEC8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BECC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004BED4);

Obj800744A8 *func_800744A8(Obj8004DEB0 *arg0, void (*arg1)(), u8 arg2) {
    Obj800744A8 *task;
    Sub800744A8 *sub;
    u8 *a5Ap;
    u32 **bufp;
    u8 *a59p;
    u8 a58;
    u8 a5A;
    u8 a5B;
    u8 a63;
    u8 a59;
    u8 a60;
    u8 a61;

    task = func_800501BC(0);
    task->unk70 = func_800744A8;
    task->unk74 = func_80078A38;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
    func_8005CAE0(D_800B83D0, 0, 0, 4);
    func_8007BCE8(0x4C);
    func_8007BCE8(0x52);
    func_8007BCE8(0x55);
    func_8007BCE8(0x44);
    func_8005D754(2, D_800B843C, 8, 8, 4);
    func_8005D80C(1, D_8004BEA8, 6, 8, 8, 8);
    func_8005D80C(1, D_8004BEAC, 6, 8, 0x10, 8);
    func_8005D80C(1, D_8004BEB4, 6, 8, 0x18, 8);
    func_8005D80C(1, D_8004BEBC, 6, 8, 0x28, 8);
    func_8005D80C(1, D_8004BEC0, 6, 8, 0x30, 8);
    func_8005D80C(1, D_8004BEA8, 6, 8, 0x84, 4);
    func_8005D80C(1, D_8004BEC8, 6, 8, 0x8C, 4);
    func_8005D80C(1, D_8004BECC, 6, 8, 0xAC, 4);
    a59p = &D_80031A58[1];
    task->unk7C.unk0 = arg0;
    task->unk7C.unk4 = arg1;
    task->unk7C.unk8 = 0;
    task->unk7C.unk9 = 0;
    D_8017EF80 = &D_801BC4F8;
    D_8017EF84 = &D_801BC4F8;
    D_8017EF88 = &D_801BC4F8;
    D_8017EF8C = &D_801BC4F8;
    D_8017EF90 = &D_801BC4F8;
    D_8017EF94 = &D_801BC4F8;
    D_8017EF98[0] = (struct Obj80056EF4 *)&D_801BC4F8;
    task->unk7C.unkC = (Obj80072C80 *)&D_801BC4F8;
    task->unk7C.unk1B = arg2;
    task->unk7C.unk1C = *a59p;
    task->unk7C.unk1D = D_80031A58[4];
    task->unk7C.unk1E = D_80031A58[5];
    task->unk7C.unk32 = 0;
    task->unk7C.unk34 = D_80039CA0;
    a58 = D_80031A58[0];
    a5A = D_80031A58[2];
    a5B = D_80031A58[3];
    a63 = D_80031A58[11];
    a59 = *a59p;
    a60 = D_80031A58[8];
    a61 = D_80031A58[9];
    func_80074A18();
    sub = &task->unk7C;
    if (a58 != D_80031A58[0] || a5A != D_80031A58[2] || a5B != D_80031A58[3] || a63 != D_80031A58[11]
        || a59 != *a59p || a60 != D_80031A58[8] || a61 != D_80031A58[9]) {
        func_8005DED8((Obj8004DEB0 *)task, func_80078A38, D_8004BED4, 0xC);
        task->unk74 = func_800507FC;
    }
    a5Ap = &D_80031A58[2];
    if (*a5Ap != 0xFF) {
        func_8005D15C(D_800B824C[0], 0x3C0, 0);
        sub->unk16 = 2;
        sub->unk18 = 3;
        sub->unk1A = 0;
        sub->unk24 = 0x43;
        sub->unk2C = *a5Ap;
        sub->unk2A = *a5Ap;
        sub->unk2F = 0xA;
        sub->unk30 = D_80039CA2 * 10;
        sub->unk14 = 4;
        sub->unk20 = &D_801BC4F8;
        sub->unk25 = 1;
        sub->unk26 = 0;
        sub->unk28 = 0;
        sub->unkA = D_80031A58[5];
        sub->unkB = D_80031A58[4];
        bufp = &D_801F36D8;
        if (*bufp != 0) {
            func_80051078(*bufp);
            *bufp = 0;
            D_801BC480 = 0;
        }
        func_800788C8(1, 3);
    } else {
        func_8005D15C(D_800B8250, 0x3C0, 0);
        sub->unk18 = 4;
        sub->unk16 = 0;
        sub->unk1A = 1;
        sub->unk24 = 0x43;
        sub->unk2A = sub->unk2C = D_80031A58[0];
        sub->unk2F = 7;
        sub->unk30 = D_80039CA2 * 3;
        sub->unk14 = 0;
        sub->unk20 = &D_801BC4F8;
        sub->unk25 = 1;
        sub->unk26 = 0;
        sub->unk28 = 0;
        sub->unkA = D_80031A58[5];
        sub->unkB = D_80031A58[4];
        bufp = &D_801F36D8;
        if (*bufp != 0) {
            func_80051078(*bufp);
            *bufp = 0;
            D_801BC480 = 0;
        }
        func_800788C8(1, 4);
    }
    func_800740AC(task);
    return task;
}

void func_80074A18(void) {
    u8 tmp;

    if (D_80031A58[2] == 0xFF) {
        D_80031A58[2] = func_8007AA04(2);
    }
    if (D_80031A58[0] == 0xFF) {
        D_80031A58[0] = func_8007AA04(0);
    }
    if (D_80031A58[1] == 0xFF) {
        D_80031A58[1] = func_8007AA04(1);
    }
    if (D_80031A58[3] == 0xFF) {
        D_80031A58[3] = func_8007AA04(3);
        if (D_80031A58[3] >= 8) {
            if (D_80031A58[4] != 0xFF) {
                D_80031A58[4] = 0xFF;
            }
            if (D_80031A58[5] != 0xFF) {
                D_80031A58[5] = 0xFF;
            }
        }
    }
    if (D_80031A58[11] != 0xFF || (D_80031A58[11] = func_8007AA04(0xB)) != 0xFF) {
        tmp = D_80031A58[11];
        D_80031A58[11] = tmp;
        if (D_80031A58[11] >= 0x1B && D_80031A58[11] != 0xFF) {
            D_80031A58[1] = 0xFF;
            if (D_80031A58[6] >= 0x18 && D_80031A58[6] <= 0x1E) {
                switch (D_80031A58[6]) {
                    case 0x18:
                    case 0x19:
                    case 0x1A:
                    case 0x1C:
                    case 0x1E:
                        D_80031A58[6] = 0xFF;
                        break;
                }
            }
            if (D_80031A58[7] >= 0x18 && D_80031A58[7] <= 0x1E) {
                switch (D_80031A58[7]) {
                    case 0x18:
                    case 0x19:
                    case 0x1A:
                    case 0x1C:
                    case 0x1E:
                        D_80031A58[7] = 0xFF;
                        break;
                }
            }
        }
    }
    if (D_80031A58[8] == 0xFF) {
        D_80031A58[8] = func_8007AA04(8);
    }
    if (D_80031A58[9] == 0xFF) {
        D_80031A58[9] = func_8007AA04(9);
    }
    if (D_80031A58[5] == 0xF) {
        switch (D_80031A58[11]) {
            case 0x05:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x1A:
            case 0x1B:
            case 0x1C:
            case 0x1E:
            case 0x1F:
                D_80031A58[5] = 0xFF;
                break;
        }
    }
    if (D_80031A58[3] == 5) {
        if (D_80031A58[6] != 0xFF && (D_80031A58[6] < 0x18 || D_80031A58[6] == 0x20)) {
            D_80031A58[6] = 0xFF;
        }
        if (D_80031A58[7] != 0xFF && (D_80031A58[7] < 0x18 || D_80031A58[7] == 0x20)) {
            D_80031A58[7] = 0xFF;
        }
    }
}

void func_80074D40(u8 *arg0, s16 arg1) {
    s16 i;
    s32 div;
    s32 digit;
    u8 started;

    started = 0;
    if (arg1 == -1) {
        for (i = 0; i < 6; i++) {
            *arg0++ = '-';
            *arg0 = 0;
        }
    } else {
        div = 100000;
        for (i = 0; i < 6; i++) {
            digit = arg1 / div;
            if (digit > 0) {
                *arg0++ = digit + '0';
                started = 1;
                arg1 -= digit * div;
            } else {
                if (started != 0 || i == 5) {
                    *arg0++ = '0';
                } else {
                    *arg0++ = ' ';
                }
            }
            div /= 10;
        }
    }
    *arg0 = 0;
}

void func_80074E44(u8 *arg0, s32 arg1) {
    s16 i;
    s32 div;
    s32 digit;
    u8 started;
    u8 neg;

    started = 0;
    neg = 0;
    if (arg1 < 0) {
        neg = 1;
        arg1 = -arg1;
    }
    if (arg1 > 999999) {
        arg1 = 999999;
    }
    div = 100000;
    for (i = 0; i < 6; i++) {
        digit = arg1 / div;
        if (digit > 0) {
            *arg0++ = digit + '0';
            started = 1;
            arg1 -= digit * div;
        } else {
            if (started != 0 || i == 5) {
                *arg0++ = '0';
            } else {
                *arg0++ = ' ';
            }
        }
        div /= 10;
    }
    *arg0 = 0;
    if (neg != 0) {
        arg0--;
        while (*arg0-- != ' ') {
        }
        *(arg0 + 1) = '-';
    }
}

void func_80074F5C(s32 arg0, u8 *arg1) {
    s16 i;
    s32 div;
    s32 digit;
    u8 started;

    started = 0;
    if (arg0 == 0xFFFF) {
        __builtin_memcpy(arg1, "INFINITY", 9);
    } else if (arg0 == -1) {
        for (div = 0; div < 6; div++) {
            *arg1++ = '-';
        }
        *arg1 = 0;
    } else {
        if (arg0 > 999999) {
            arg0 = 999999;
        }
        div = 100000;
        for (i = 0; i < 6; i++) {
            digit = arg0 / div;
            if (digit > 0) {
                *arg1++ = digit + '0';
                started = 1;
                arg0 -= digit * div;
            } else {
                if (started != 0) {
                    *arg1++ = '0';
                } else {
                    *arg1++ = ' ';
                }
            }
            div /= 10;
        }
        *arg1 = 0;
    }
    if (*(arg1 - 1) == ' ') {
        *(arg1 - 1) = '0';
    }
}

void func_8007509C(Obj80078AAC *arg0) {
    Sub80078AAC *sub;
    u8 *name;
    s16 val1;
    s16 val3;
    s16 val4;
    s16 val5;

    sub = &arg0->unk7C;
    if (sub->unk2A == 0xFF) {
        name = D_800BB870;
        val5 = -1;
        val4 = -1;
        val3 = -1;
        val1 = -1;
    } else {
        switch (sub->unk14) {
        case 4:
            name = D_800B91F4[sub->unk2A];
            val4 = D_800B9218[sub->unk2A].unk4;
            val3 = D_800B9218[sub->unk2A].unk8;
            val1 = D_800B9218[sub->unk2A].unk6;
            break;
        case 0:
            name = D_800B944C[sub->unk2A];
            val4 = D_800B9470[sub->unk2A].unk4;
            val3 = D_800B9470[sub->unk2A].unk8;
            val1 = D_800B9470[sub->unk2A].unk6;
            break;
        case 1:
            name = D_800B94F4[sub->unk2A];
            val4 = D_800B9518[sub->unk2A].unk4;
            val3 = D_800B9518[sub->unk2A].unk8;
            val1 = D_800B9518[sub->unk2A].unk6;
            break;
        case 2:
            name = D_800B9DF4[sub->unk2A];
            val4 = D_800B9E18[sub->unk2A].unk4;
            val3 = D_800B9E18[sub->unk2A].unk8;
            val1 = D_800B9E18[sub->unk2A].unk6;
            break;
        case 7:
            val3 = 0;
            name = D_800BA134[sub->unk2A];
            val4 = D_800BA158[sub->unk2A].unk4;
            val1 = D_800BA158[sub->unk2A].unk6;
            break;
        case 6:
            val3 = 0;
            name = D_800BA3F4[sub->unk2A];
            val4 = D_800BA418[sub->unk2A].unk4;
            val1 = D_800BA418[sub->unk2A].unk6;
            break;
        case 3:
            val3 = 0;
            name = D_800BAADC[sub->unk2A];
            val4 = D_800BAB00[sub->unk2A].unk4;
            val1 = D_800BAB00[sub->unk2A].unk6;
            break;
        case 5:
            val3 = 0;
            name = D_800BABAC[sub->unk2A];
            val4 = D_800BABD0[sub->unk2A].unk4;
            val1 = D_800BABD0[sub->unk2A].unk6;
            break;
        case 8:
            val3 = 0;
            name = D_800BACCC[sub->unk2A];
            val4 = D_800BACF0[sub->unk2A].unk4;
            val1 = D_800BACF0[sub->unk2A].unk6;
            break;
        case 10:
            val3 = 0;
            val1 = 0;
            name = D_800BAFCC[sub->unk2A];
            val4 = D_800BAFF0[sub->unk2A].unk4;
            break;
        }
        val5 = func_80083C00(sub->unk14, sub->unk2A);
    }

    D_8017EF80->unk1 = 1;
    D_8017EF84->unk1 = 1;
    D_8017EF88->unk1 = 1;
    D_8017EF8C->unk1 = 1;
    D_8017EF90->unk1 = 1;
    D_8017EF94->unk1 = 1;

    D_8017EF80 = func_8005D80C(1, name, 6, 0x2E, 0xAC, 4);
    D_8017EF84 = &D_801BC4F8;
    func_80074D40(D_8017EE2C[0], val1);
    func_80074D40(D_8017EE2C[1], val3);
    func_80074D40(D_8017EE2C[2], val4);
    func_80074D40(D_8017EE2C[3], val5);
    D_8017EF88 = func_8005D80C(1, D_8017EE2C[0], 6, 0x44, 0x84, 4);
    D_8017EF8C = &D_801BC4F8;
    D_8017EF90 = func_8005D80C(1, D_8017EE2C[2], 6, 0x44, 0x8C, 4);
    D_8017EF94 = &D_801BC4F8;
}

void func_80075520(void) {
    Obj8004DEB0 *obj;

    func_800506EC(8);
    func_80074E44(D_8017EE48[0], D_8004AC38.unk18 - D_8004AC38.unk0);
    func_80074E44(D_8017EE48[1], D_8004AC38.unk1A - D_8004AC38.unk10);
    func_80074E44(D_8017EE48[2], D_8004AC38.unk1C - D_8004AC38.unk14);
    func_80074E44(D_8017EE48[3], D_8004AC38.unk4);
    func_80074E44(D_8017EE48[4], D_8004AC38.unk8);
    func_80074E44(D_8017EE48[5], D_8004AC38.unk18);
    func_80074E44(D_8017EE48[6], D_8004AC38.unk1A);
    func_80074E44(D_8017EE48[7], D_8004AC38.unk1C);

    obj = func_8005D80C(1, D_8017EE48[0], 6, 0x30, 8, 8);
    func_8005D80C(1, (u8 *)"/", 6, 0x56, 8, 8);
    func_8005D80C(1, D_8017EE48[5], 6, 0x54, 8, 8);
    if (D_8004AC38.unk0 < 0) {
        obj->unk16 = 0xD;
    }

    obj = func_8005D80C(1, D_8017EE48[1], 6, 0x30, 0x10, 8);
    func_8005D80C(1, (u8 *)"/", 6, 0x56, 0x10, 8);
    func_8005D80C(1, D_8017EE48[6], 6, 0x54, 0x10, 8);
    if (D_8004AC38.unk10 < 0) {
        obj->unk16 = 0xD;
    }

    obj = func_8005D80C(1, D_8017EE48[2], 6, 0x30, 0x18, 8);
    func_8005D80C(1, (u8 *)"/", 6, 0x56, 0x18, 8);
    func_8005D80C(1, D_8017EE48[7], 6, 0x54, 0x18, 8);
    if (D_8004AC38.unk14 < 0) {
        obj->unk16 = 0xD;
    }

    func_8005D80C(1, D_8017EE48[3], 6, 0x54, 0x28, 8);
    func_8005D80C(1, D_8017EE48[4], 6, 0x54, 0x30, 8);
    func_8005D80C(1, D_8004BEA8, 6, 8, 8, 8);
    func_8005D80C(1, D_8004BEAC, 6, 8, 0x10, 8);
    func_8005D80C(1, D_8004BEB4, 6, 8, 0x18, 8);
    func_8005D80C(1, D_8004BEBC, 6, 8, 0x28, 8);
    func_8005D80C(1, D_8004BEC0, 6, 8, 0x30, 8);
}

void func_80075898(arg0)
Obj80078AAC *arg0;
{
    Sub80078AAC *sub;
    u8 **tbl;
    s16 i;
    s16 y;
    u8 idx;

    sub = &arg0->unk7C;
    if ((D_801A2550.unk18 & 0x10) && !(D_801A2550.unk1C & 0x10)) {
        if (arg0->unk7C.unk32 != 0) {
            func_800506EC(0xA);
            func_8005015C(9)->unk1 = 1;
            arg0->unk7C.unk32 = 0;
        } else {
            func_8005B648(0x30, 0x34, 0xE4, 0x90, 9, 1, 0)->unk8A = 1;
            arg0->unk7C.unk32 = 1;
        }
    }

    if (sub->unk32 == 0) {
        return;
    }

    func_800506EC(0xA);
    tbl = D_800BBA58[sub->unk14];

    if (sub->unk14 == 4 && sub->unk2A != 0xFF && D_800B9218[sub->unk2A].unk12 == 0) {
        for (i = 0, y = 8; i < 0xD; i++) {
            func_8005D80C(1, tbl[i], 6, 8, y, 0xA);
            y += 8;
        }
    } else if (sub->unk14 == 6 && D_800BA418[sub->unk2A].unk8 == 0) {
        for (i = 0, y = 8; i < 6; i++) {
            func_8005D80C(1, tbl[i], 6, 8, y, 0xA);
            y += 8;
        }
    } else {
        for (i = 0, y = 8; tbl[i] != NULL; i++) {
            func_8005D80C(1, tbl[i], 6, 8, y, 0xA);
            y += 8;
        }
    }

    if (sub->unk14 == 7) {
        for (i = 0; D_800BBA34[i] != NULL; i++) {
            func_8005D80C(1, D_800BBA34[i], 6, 8, y, 0xA);
            y += 8;
        }
    } else if (sub->unk14 == 2 && sub->unk2A >= 8 && sub->unk2A != 0xFF) {
        for (i = 0; D_800BBA34[i] != NULL; i++) {
            func_8005D80C(1, D_800BBA34[i], 6, 8, y, 0xA);
            y += 8;
        }
    } else if (sub->unk14 == 6 && (sub->unk2A < 0x18 || sub->unk2A >= 0x1F || sub->unk2A == 0xFF)) {
        for (i = 0; D_800BBA34[i] != NULL; i++) {
            func_8005D80C(1, D_800BBA34[i], 6, 8, y, 0xA);
            y += 8;
        }
    }

    switch (sub->unk14) {
    case 4:
        if (sub->unk2A != 0xFF) {
            func_80074F5C(D_800B9218[sub->unk2A].unk0, D_8017EE80[0]);
            func_80074F5C(D_800B9218[sub->unk2A].unk4, D_8017EE80[1]);
            func_80074F5C(D_800B9218[sub->unk2A].unk6, D_8017EE80[2]);
            func_80074F5C(D_800B9218[sub->unk2A].unk8, D_8017EE80[3]);
            func_80074F5C(D_800B9218[sub->unk2A].unkA, D_8017EE80[4]);
            func_80074F5C(D_800B9218[sub->unk2A].unkC, D_8017EE80[5]);
            func_80074F5C(D_800B9218[sub->unk2A].unk14, D_8017EE80[6]);

            func_8005D80C(1, D_800B91F4[sub->unk2A], 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, &D_800B91F4[sub->unk2A][0x12], 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, D_8017EE80[0], 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, D_8017EE80[1], 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, D_8017EE80[2], 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, D_8017EE80[3], 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, D_8017EE80[4], 6, 0x7A, 0x38, 0xA);
            func_8005D80C(1, D_8017EE80[5], 6, 0x7A, 0x40, 0xA);
            func_8005D80C(1, D_800BBACC[D_800B9218[sub->unk2A].unkE], 6, 0x7A, 0x48, 0xA);
            func_8005D80C(1, D_800BBAD8[D_800B9218[sub->unk2A].unkF], 6, 0x7A, 0x50, 0xA);
            func_8005D80C(1, D_800BBA84[D_800B9218[sub->unk2A].unk10], 6, 0x7A, 0x58, 0xA);
            func_8005D80C(1, D_800BBA84[D_800B9218[sub->unk2A].unk11], 6, 0x7A, 0x60, 0xA);
            func_8005D80C(1, D_800BBA84[D_800B9218[sub->unk2A].unk12], 6, 0x7A, 0x68, 0xA);
            if (sub->unk2A == 0xFF || D_800B9218[sub->unk2A].unk12 != 0) {
                func_8005D80C(1, D_8017EE80[6], 6, 0x7A, 0x70, 0xA);
                func_8005D80C(1, D_800BBA8C[D_800B9218[sub->unk2A].unk17], 6, 0x7A, 0x78, 0xA);
            }
        } else {
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x38, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x40, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x48, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x50, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x58, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x60, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x68, 0xA);
            if (D_800B9218[sub->unk2A].unk12 != 0) {
                func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x70, 0xA);
                func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x78, 0xA);
            }
        }
        break;

    case 0:
        if (sub->unk2A != 0xFF) {
            func_80074F5C(D_800B9470[sub->unk2A].unk0, D_8017EE80[0]);
            func_80074F5C(D_800B9470[sub->unk2A].unk4, D_8017EE80[1]);
            func_80074F5C(D_800B9470[sub->unk2A].unk6, D_8017EE80[2]);
            func_80074F5C(D_800B9470[sub->unk2A].unk8, D_8017EE80[3]);
            func_80074F5C(D_800B9470[sub->unk2A].unkA, D_8017EE80[4]);
            func_80074F5C(D_800B9470[sub->unk2A].unkC, D_8017EE80[5]);
            func_80074F5C(D_800B9470[sub->unk2A].unkE, D_8017EE80[6]);
            func_80074F5C(D_800B9470[sub->unk2A].unk10, D_8017EE80[7]);
            func_80074F5C(D_800B9470[sub->unk2A].unk11, D_8017EE80[8]);
            func_80074F5C(D_800B9470[sub->unk2A].unk12, D_8017EE80[9]);

            func_8005D80C(1, D_800B944C[sub->unk2A], 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, &D_800B944C[sub->unk2A][0x12], 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, D_8017EE80[0], 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, D_8017EE80[1], 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, D_8017EE80[2], 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, D_8017EE80[3], 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, D_8017EE80[4], 6, 0x7A, 0x38, 0xA);
            func_8005D80C(1, D_8017EE80[5], 6, 0x7A, 0x40, 0xA);
            func_8005D80C(1, D_8017EE80[6], 6, 0x7A, 0x48, 0xA);
            func_8005D80C(1, D_8017EE80[7], 6, 0x7A, 0x50, 0xA);
            func_8005D80C(1, D_8017EE80[8], 6, 0x7A, 0x58, 0xA);
            func_8005D80C(1, D_8017EE80[9], 6, 0x7A, 0x60, 0xA);
        } else {
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x38, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x40, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x48, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x50, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x58, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x60, 0xA);
        }
        break;

    case 1:
        if (sub->unk2A != 0xFF) {
            func_80074F5C(D_800B9518[sub->unk2A].unk0, D_8017EE80[0]);
            func_80074F5C(D_800B9518[sub->unk2A].unk4, D_8017EE80[1]);
            func_80074F5C(D_800B9518[sub->unk2A].unk6, D_8017EE80[2]);
            func_80074F5C(D_800B9518[sub->unk2A].unk8, D_8017EE80[3]);
            func_80074F5C(D_800B9518[sub->unk2A].unkA, D_8017EE80[4]);
            func_80074F5C(D_800B9518[sub->unk2A].unkC, D_8017EE80[5]);
            func_80074F5C(D_800B9518[sub->unk2A].unkE, D_8017EE80[6]);
            func_80074F5C(D_800B9518[sub->unk2A].unk12, D_8017EE80[7]);
            func_80074F5C(D_800B9518[sub->unk2A].unk1C, D_8017EE80[8]);

            func_8005D80C(1, D_800B94F4[sub->unk2A], 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, &D_800B94F4[sub->unk2A][0x12], 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, D_8017EE80[0], 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, D_8017EE80[1], 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, D_8017EE80[2], 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, D_8017EE80[3], 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, D_8017EE80[4], 6, 0x7A, 0x38, 0xA);
            func_8005D80C(1, D_8017EE80[5], 6, 0x7A, 0x40, 0xA);
            func_8005D80C(1, D_8017EE80[6], 6, 0x7A, 0x48, 0xA);
            func_8005D80C(1, D_8017EE80[7], 6, 0x7A, 0x50, 0xA);
            func_8005D80C(1, D_8017EE80[8], 6, 0x7A, 0x58, 0xA);
            func_8005D80C(1, D_800BBA84[D_800B9518[sub->unk2A].unk1E], 6, 0x7A, 0x60, 0xA);
        } else {
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x38, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x40, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x48, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x50, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x58, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x60, 0xA);
        }
        break;

    case 2:
        if (sub->unk2A != 0xFF) {
            idx = sub->unk2A - 8;
            func_80074F5C(D_800B9E18[sub->unk2A].unk0, D_8017EE80[0]);
            func_80074F5C(D_800B9E18[sub->unk2A].unk4, D_8017EE80[1]);
            func_80074F5C(D_800B9E18[sub->unk2A].unk6, D_8017EE80[2]);
            func_80074F5C(D_800B9E18[sub->unk2A].unk8, D_8017EE80[3]);
            func_80074F5C(D_800B9E18[sub->unk2A].unkA, D_8017EE80[4]);
            func_80074F5C(D_800B9E18[sub->unk2A].unkC, D_8017EE80[5]);
            if (sub->unk2A >= 8) {
                func_80074F5C(D_800BB300[idx].unk14, D_8017EE80[6]);
                func_80074F5C(D_800BB300[idx].unk8, D_8017EE80[7]);
                func_80074F5C(D_800BB300[idx].unkC, D_8017EE80[8]);
                func_80074F5C(D_800BB300[idx].unkE, D_8017EE80[9]);
                func_80074F5C(D_800BB300[idx].unkE, D_8017EE80[10]);
                func_80074F5C(D_800BB300[idx].unk10, D_8017EE80[11]);
                func_80074F5C(D_800BB300[idx].unk11, D_8017EE80[12]);
            }

            func_8005D80C(1, D_800B9DF4[sub->unk2A], 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, &D_800B9DF4[sub->unk2A][0x12], 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, D_8017EE80[0], 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, D_8017EE80[1], 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, D_8017EE80[2], 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, D_8017EE80[3], 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, D_8017EE80[4], 6, 0x7A, 0x38, 0xA);
            func_8005D80C(1, D_8017EE80[5], 6, 0x7A, 0x40, 0xA);
            if (sub->unk2A >= 8) {
                func_8005D80C(1, D_800BBAA4[D_800BB300[idx].unk6], 6, 0x7A, 0x48, 0xA);
                func_8005D80C(1, D_8017EE80[6], 6, 0x7A, 0x50, 0xA);
                func_8005D80C(1, D_8017EE80[7], 6, 0x7A, 0x58, 0xA);
                if (D_800BB300[idx].unk12 & 0x10) {
                    func_8005D80C(1, D_800BBA9C, 6, 0x7A, 0x60, 0xA);
                } else if (D_800BB300[idx].unk12 & 0x20) {
                    func_8005D80C(1, D_800BBAA0, 6, 0x7A, 0x60, 0xA);
                } else {
                    func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x60, 0xA);
                }
                func_8005D80C(1, D_8017EE80[8], 6, 0x7A, 0x68, 0xA);
                func_8005D80C(1, D_8017EE80[9], 6, 0x7A, 0x70, 0xA);
                func_8005D80C(1, D_8017EE80[11], 6, 0x7A, 0x78, 0xA);
                func_8005D80C(1, D_8017EE80[12], 6, 0x7A, 0x80, 0xA);
            }
        } else {
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x38, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x40, 0xA);
        }
        break;

    case 7:
        if (sub->unk2A != 0xFF) {
            func_80074F5C(D_800BA158[sub->unk2A].unk0, D_8017EE80[0]);
            func_80074F5C(D_800BA158[sub->unk2A].unk4, D_8017EE80[1]);
            func_80074F5C(D_800BA158[sub->unk2A].unk6, D_8017EE80[9]);
            func_80074F5C(D_800BB3C0[sub->unk2A].unk14, D_8017EE80[2]);
            func_80074F5C(D_800BB3C0[sub->unk2A].unk8, D_8017EE80[3]);
            func_80074F5C(D_800BB3C0[sub->unk2A].unkC, D_8017EE80[4]);
            func_80074F5C(D_800BB3C0[sub->unk2A].unkE, D_8017EE80[5]);
            func_80074F5C(D_800BB3C0[sub->unk2A].unk10, D_8017EE80[7]);
            func_80074F5C(D_800BB3C0[sub->unk2A].unk11, D_8017EE80[8]);

            func_8005D80C(1, D_800BA134[sub->unk2A], 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, &D_800BA134[sub->unk2A][0x12], 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, D_8017EE80[0], 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, D_8017EE80[1], 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, D_8017EE80[9], 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, D_800BBAA4[D_800BB3C0[sub->unk2A].unk6], 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, D_8017EE80[2], 6, 0x7A, 0x38, 0xA);
            func_8005D80C(1, D_8017EE80[3], 6, 0x7A, 0x40, 0xA);
            if (D_800BB3C0[sub->unk2A].unk12 & 0x10) {
                func_8005D80C(1, D_800BBA9C, 6, 0x7A, 0x48, 0xA);
            } else if (D_800BB3C0[sub->unk2A].unk12 & 0x20) {
                func_8005D80C(1, D_800BBAA0, 6, 0x7A, 0x48, 0xA);
            } else {
                func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x48, 0xA);
            }
            func_8005D80C(1, D_8017EE80[4], 6, 0x7A, 0x50, 0xA);
            func_8005D80C(1, D_8017EE80[5], 6, 0x7A, 0x58, 0xA);
            func_8005D80C(1, D_8017EE80[7], 6, 0x7A, 0x60, 0xA);
            func_8005D80C(1, D_8017EE80[8], 6, 0x7A, 0x68, 0xA);
        } else {
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x38, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x40, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x48, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x50, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x58, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x60, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x68, 0xA);
        }
        break;

    case 6:
        if (sub->unk2A != 0xFF) {
            func_80074F5C(D_800BA418[sub->unk2A].unk0, D_8017EE80[0]);
            func_80074F5C(D_800BA418[sub->unk2A].unk4, D_8017EE80[1]);
            func_80074F5C(D_800BA418[sub->unk2A].unk6, D_8017EE80[2]);
            func_80074F5C(D_800BA418[sub->unk2A].unkA, D_8017EE80[3]);
            if (sub->unk2A < 0x18 || sub->unk2A >= 0x1F) {
                func_80074F5C(D_800BB540[sub->unk2A].unk14, D_8017EE80[4]);
                func_80074F5C(D_800BB540[sub->unk2A].unk8, D_8017EE80[5]);
                func_80074F5C(D_800BB540[sub->unk2A].unkC, D_8017EE80[6]);
                func_80074F5C(D_800BB540[sub->unk2A].unkE, D_8017EE80[7]);
                func_80074F5C(D_800BB540[sub->unk2A].unk10, D_8017EE80[9]);
                func_80074F5C(D_800BB540[sub->unk2A].unk11, D_8017EE80[10]);
            }

            func_8005D80C(1, D_800BA3F4[sub->unk2A], 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, &D_800BA3F4[sub->unk2A][0x12], 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, D_8017EE80[0], 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, D_8017EE80[1], 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, D_8017EE80[2], 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, D_800BBA84[D_800BA418[sub->unk2A].unk8], 6, 0x7A, 0x30, 0xA);
            if (sub->unk2A < 0x18 || sub->unk2A >= 0x1F) {
                func_8005D80C(1, D_800BBAA4[D_800BB540[sub->unk2A].unk6], 6, 0x7A, 0x38, 0xA);
                func_8005D80C(1, D_8017EE80[4], 6, 0x7A, 0x40, 0xA);
                func_8005D80C(1, D_8017EE80[5], 6, 0x7A, 0x48, 0xA);
                if (D_800BB540[sub->unk2A].unk12 & 0x10) {
                    func_8005D80C(1, D_800BBA9C, 6, 0x7A, 0x50, 0xA);
                } else if (D_800BB540[sub->unk2A].unk12 & 0x20) {
                    func_8005D80C(1, D_800BBAA0, 6, 0x7A, 0x50, 0xA);
                } else {
                    func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x50, 0xA);
                }
                func_8005D80C(1, D_8017EE80[6], 6, 0x7A, 0x58, 0xA);
                func_8005D80C(1, D_8017EE80[7], 6, 0x7A, 0x60, 0xA);
                func_8005D80C(1, D_8017EE80[9], 6, 0x7A, 0x68, 0xA);
                func_8005D80C(1, D_8017EE80[10], 6, 0x7A, 0x70, 0xA);
            } else {
                func_8005D80C(1, D_8017EE80[3], 6, 0x7A, 0x38, 0xA);
                func_8005D80C(1, D_800BBA8C[D_800BA418[sub->unk2A].unkD], 6, 0x7A, 0x40, 0xA);
            }
        } else {
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x38, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x40, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x48, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x50, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x58, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x60, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x68, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x70, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x78, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x80, 0xA);
        }
        break;

    case 3:
        if (sub->unk2A != 0xFF) {
            func_80074F5C(D_800BAB00[sub->unk2A].unk0, D_8017EE80[0]);
            func_80074F5C(D_800BAB00[sub->unk2A].unk4, D_8017EE80[1]);
            func_80074F5C(D_800BAB00[sub->unk2A].unk6, D_8017EE80[2]);
            func_80074F5C(D_800BAB00[sub->unk2A].unk8, D_8017EE80[3]);
            func_80074F5C(D_800BAB00[sub->unk2A].unkC, D_8017EE80[4]);

            func_8005D80C(1, D_800BAADC[sub->unk2A], 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, &D_800BAADC[sub->unk2A][0x12], 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, D_8017EE80[0], 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, D_8017EE80[1], 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, D_8017EE80[2], 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, D_8017EE80[3], 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, D_8017EE80[4], 6, 0x7A, 0x38, 0xA);
        } else {
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x38, 0xA);
        }
        break;

    case 5:
        if (sub->unk2A != 0xFF) {
            func_80074F5C(D_800BABD0[sub->unk2A].unk0, D_8017EE80[0]);
            func_80074F5C(D_800BABD0[sub->unk2A].unk4, D_8017EE80[1]);
            func_80074F5C(D_800BABD0[sub->unk2A].unk6, D_8017EE80[2]);
            func_80074F5C(D_800BABD0[sub->unk2A].unk8, D_8017EE80[3]);
            func_80074F5C(D_800BABD0[sub->unk2A].unkA, D_8017EE80[4]);

            func_8005D80C(1, D_800BABAC[sub->unk2A], 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, &D_800BABAC[sub->unk2A][0x12], 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, D_8017EE80[0], 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, D_8017EE80[1], 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, D_8017EE80[2], 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, D_8017EE80[3], 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, D_8017EE80[4], 6, 0x7A, 0x38, 0xA);
        } else {
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x38, 0xA);
        }
        break;

    case 8:
        if (sub->unk2A != 0xFF) {
            func_80074F5C(D_800BACF0[sub->unk2A].unk0, D_8017EE80[0]);
            func_80074F5C(D_800BACF0[sub->unk2A].unk4, D_8017EE80[1]);
            func_80074F5C(D_800BACF0[sub->unk2A].unk6, D_8017EE80[2]);
            func_80074F5C(D_800BACF0[sub->unk2A].unk8, D_8017EE80[3]);

            func_8005D80C(1, D_800BACCC[sub->unk2A], 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, &D_800BACCC[sub->unk2A][0x12], 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, D_8017EE80[0], 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, D_8017EE80[1], 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, D_8017EE80[2], 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, D_8017EE80[3], 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, D_800BBAB8[D_800BACF0[sub->unk2A].unk9], 6, 0x7A, 0x38, 0xA);
        } else {
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x38, 0xA);
        }
        break;

    case 10:
        if (sub->unk2A != 0xFF) {
            func_80074F5C(D_800BAFF0[sub->unk2A].unk0, D_8017EE80[0]);
            func_80074F5C(D_800BAFF0[sub->unk2A].unk4, D_8017EE80[1]);
            func_80074F5C(D_800BAFF0[sub->unk2A].unk6, D_8017EE80[2]);
            func_80074F5C(D_800BAFF0[sub->unk2A].unk8, D_8017EE80[3]);
            func_80074F5C(D_800BAFF0[sub->unk2A].unkA, D_8017EE80[4]);

            func_8005D80C(1, D_800BAFCC[sub->unk2A], 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, &D_800BAFCC[sub->unk2A][0x12], 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, D_8017EE80[0], 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, D_8017EE80[1], 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, D_8017EE80[2], 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, D_8017EE80[3], 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, D_8017EE80[4], 6, 0x7A, 0x38, 0xA);
        } else {
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x08, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x10, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x18, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x20, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x28, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x30, 0xA);
            func_8005D80C(1, (u8 *)"------", 6, 0x7A, 0x38, 0xA);
        }
        break;
    }
}

const s32 D_8004BFD0 = 0;

void func_800788C8(s16 arg0, s16 arg1) {
    s32 count;
    u32 *dst;
    u32 *src;
    s32 diff;
    u32 *p;
    s32 n;

    count = (u32)D_801BC478[arg1] >> 2;
    if ((u32 *)D_801F36D0[arg0] != NULL) {
        func_80051078((u32 *)D_801F36D0[arg0]);
    }
    dst = (u32 *)func_80050FC4(D_801BC478[arg1]);
    D_801F36D0[arg0] = (s32)dst;
    src = (u32 *)D_801F36D0[arg1];
    while (count-- != 0) {
        *dst++ = *src++;
    }
    D_801BC478[arg0] = D_801BC478[arg1];
    diff = D_801F36D0[arg0] - D_801F36D0[arg1];
    p = ((Obj800788C8 *)D_801F36D0[arg0])->unkC;
    n = ((Obj800788C8 *)D_801F36D0[arg0])->unk8;
    do {
        *p += diff;
        p += 2;
        *p += diff;
        p += 2;
        *p += diff;
        p += 3;
    } while (--n != 0);
}

void func_80078A38(Obj8004DEB0 *arg0) {
    func_80075898();
    if (func_800517C8() == 0 && (arg0->unk9C == &D_801BC4F8 || arg0->unk9C->unk0 != 1)) {
        arg0->unk74 = func_80078AAC;
        arg0->unkA6 = arg0->unkA8;
    }
}

void func_80078AAC(Obj80078AAC *arg0) {
    u32 **tbl;
    u32 **slot;
    Sub80078AAC *sub;
    Obj80056EF4 **cur;
    s16 idx;

    idx = 1;
    sub = &arg0->unk7C;
    if (arg0->unk7C.unk25 == 1) {
        idx = 2;
    }
    tbl = (u32 **)D_801F36D0;
    slot = &tbl[idx];
    if (*slot != NULL) {
        func_80051078(*slot);
        *slot = NULL;
        D_801BC478[idx] = 0;
    }
    arg0->unk7C.unk20 = func_8007BE0C(arg0->unk7C.unk25, arg0, arg0->unk7C.unk24);
    arg0->unk7C.unk20->unk42 = arg0->unk7C.unk26;
    arg0->unk7C.unk20->unk7C = arg0->unk7C.unk28;
    func_8007509C(arg0);
    func_80075898(arg0);
    func_800740AC(arg0);
    func_80075520();
    D_8017EF98[0]->unk1 = 1;
    D_8017EF98[0] = (Obj80056EF4 *)&D_801BC4F8;
    switch (arg0->unk7C.unk16) {
    case 4:
    case 5:
        if (D_80031A5B == 0xFF || D_80031A5B >= 8) {
            if (sub->unk2A != 0xFF) {
                D_8017EF98[0] = func_8005CAE0(D_800B8448, 0x14, 0x30, 4);
            }
            break;
        }
        if (sub->unk2A != 0xF) {
            break;
        }
        switch (D_80031A63) {
        case 5:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x1A:
        case 0x1B:
        case 0x1C:
        case 0x1E:
        case 0x1F:
            D_8017EF98[0] = func_8005CAE0(D_800B8448, 0x14, 0x30, 4);
            break;
        }
        break;
    case 6:
    case 7:
        if (D_80031A63 != 0xFF && D_80031A63 >= 0x1B) {
            switch (sub->unk2A) {
            case 0x18:
            case 0x19:
            case 0x1A:
            case 0x1C:
            case 0x1E:
                D_8017EF98[0] = func_8005CAE0(D_800B8448, 0x14, 0x30, 4);
                break;
            }
        }
        if (D_80031A5B == 5) {
            if ((sub->unk2A != 0xFF && sub->unk2A < 0x18) || sub->unk2A == 0x20) {
                cur = &D_8017EF98[0];
                if (*cur != (Obj80056EF4 *)&D_801BC4F8) {
                    D_8017EF98[0]->unk1 = 1;
                }
                *cur = func_8005CAE0(D_800B8448, 0x14, 0x30, 4);
            }
        }
        break;
    case 1:
        if (D_80031A63 != 0xFF && D_80031A63 >= 0x1B && sub->unk2A != 0xFF) {
            D_8017EF98[0] = func_8005CAE0(D_800B8448, 0x14, 0x30, 4);
        }
        break;
    }
    arg0->unk74 = func_80078D84;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C060);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C084);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C0A8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C0CC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C0EC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C100);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C11C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C140);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C164);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C180);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C19C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C1B4);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C1D8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C1F8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C20C);

void func_80078D84(Owner8007C240 *arg0) {
    Sub8007C240 *menu;
    u16 slot;
    u16 other;
    u16 side;
    u16 id;
    u8 part;
    s32 res;
    u8 left;
    u8 right;
    u16 bits;
    u8 cap;
    s16 i;

    func_800740AC((struct Obj80078AAC *)arg0);
    menu = &arg0->unk7C;
    func_80075520();
    func_80075898(arg0);
    if (menu->unk20->unk74 != func_8007C22C) {
        return;
    }
    if (((D_801A2550.unk18 & 0x1000) && !(D_801A2550.unk1C & 0x1000)) ||
        ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000))) {
        Sub8007C240 *cur;
        Ptr80078D84 *ent;
        s16 idx;
        s32 prev;

        cur = &arg0->unk7C;
        if (cur->unk8 != 0) {
            cur->unk8 = 0;
            cur->unk9 = 0;
            func_80050078(func_8007437C)->unk1 = 1;
        }
        idx = cur->unk1A;
        if (D_801A2550.unk18 & 0x1000) {
            SsUtKeyOn(D_801A2318, 0, 0xC, 0x3C, 0, 0x7F, 0x7F);
            if (idx == 9 && D_80031A58[7] >= 0x1F && D_80031A58[7] != 0xFF) {
                idx = 8;
            } else if (idx == 10 && D_80031A58[6] >= 0x1F && D_80031A58[6] != 0xFF) {
                idx = 9;
            }
            for (;;) {
                if (--idx < 0) {
                    idx = 11;
                }
                ent = D_800BCAB0[D_800B8228[idx]].unkC;
                if (ent->unk0 == 0 && ent->unk4 == 0) {
                    continue;
                }
                if (idx == 8 && D_80031A58[7] >= 0x1F && D_80031A58[7] != 0xFF) {
                    continue;
                }
                if (idx == 9 && D_80031A58[6] >= 0x1F && D_80031A58[6] != 0xFF) {
                    idx = 8;
                }
                break;
            }
            func_8005D15C(D_800B824C[idx], 0x3C0, 0);
        } else {
            SsUtKeyOn(D_801A2318, 0, 0xC, 0x3C, 0, 0x7F, 0x7F);
            if (idx == 8 && D_80031A58[6] >= 0x1F && D_80031A58[6] != 0xFF) {
                idx = 9;
            } else if (idx == 7 && D_80031A58[7] >= 0x1F && D_80031A58[7] != 0xFF) {
                idx = 8;
            }
            for (;;) {
                if ((u16)++idx >= 12) {
                    idx = 0;
                }
                ent = D_800BCAB0[D_800B8228[idx]].unkC;
                if (ent->unk0 == 0 && ent->unk4 == 0) {
                    continue;
                }
                if (idx == 8 && D_80031A58[7] >= 0x1F && D_80031A58[7] != 0xFF) {
                    idx = 9;
                }
                if (idx == 9 && D_80031A58[6] >= 0x1F && D_80031A58[6] != 0xFF) {
                    continue;
                }
                break;
            }
            func_8005D15C(D_800B824C[idx], 0x3C0, 0);
        }
        if (D_80031A58[cur->unk16] != 0xFF) {
            if (cur->unk2A != D_80031A58[cur->unk16]) {
                func_80051450(cur->unk2F, cur->unk30 + D_80031A58[cur->unk16]);
            }
        }
        if (D_80031A58[cur->unk16] == 0xFF) {
            if (cur->unk2A != 0xFF) {
                switch (cur->unk16) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 8:
                case 9:
                case 11:
                    func_80051450(cur->unk2F, cur->unk30 + (u8)func_8007AA04((u8)cur->unk16));
                    break;
                }
            }
            prev = D_80031A58[cur->unk16];
            if (prev == 0xFF && cur->unk2A != prev) {
                switch (cur->unk16) {
                case 5:
                    if (cur->unkA != prev) {
                        func_80051450(cur->unk2F, cur->unk30 + cur->unkA);
                    }
                    break;
                case 4:
                    if (cur->unkB != prev) {
                        func_80051450(cur->unk2F, cur->unk30 + cur->unkB);
                    }
                    break;
                }
            }
        }
        cur->unk24 = 0x43;
        cur->unk26 = cur->unk20->unk42;
        cur->unk28 = cur->unk20->unk7C;
        cur->unk20->unk1 = 1;
        cur->unk20 = (Obj8007C240 *)&D_801BC4F8;
        cur->unk1A = idx;
        arg0->unk74 = func_8007AAF0;
    } else if (D_801A2550.unk18 & 0x2000) {
        u16 saved;
        u16 sel;
        s32 ret;

        saved = menu->unk2A;
        SsUtKeyOn(D_801A2318, 0, 0xC, 0x3C, 0, 0x7F, 0x7F);
        if (menu->unk8 != 0) {
            menu->unk8 = 0;
            menu->unk9 = 0;
            func_80050078(func_8007437C)->unk1 = 1;
        }
        if (D_801A2550.unk18 & 0xA) {
            switch (menu->unk16) {
            case 0:
                goto next_l;
            case 1:
            case 2:
            case 4:
            case 5:
            case 8:
            case 9:
                if (menu->unk2A == 0xFF) {
                    goto next_l;
                }
                sel = menu->unk2A;
                break;
            case 6:
            case 7:
                if (menu->unk2A == 0xFF) {
                    goto next_l;
                }
                if (menu->unk2A < 12) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x4E);
                        if (!(menu->unk2A < sel && sel < 12)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else if (menu->unk2A < 17) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x4E);
                        if (!(menu->unk2A < sel && sel < 17)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else if (menu->unk2A < 24) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x4E);
                        if (!(menu->unk2A < sel && sel < 24)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else if (menu->unk2A < 31) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x4E);
                        if (!(menu->unk2A < sel && sel < 31)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else {
                    sel = menu->unk2A;
                }
                break;
            case 3:
                if (menu->unk2A == 0xFF) {
                    goto next_l;
                }
                if (menu->unk2A < 8) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x4E);
                        if (!(menu->unk2A < sel && sel < 8)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else {
                    sel = menu->unk2A;
                }
                break;
            case 11:
                if (menu->unk2A == 0xFF) {
                    goto next_l;
                }
                if (menu->unk2A < 14) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x4E);
                        if (!(menu->unk2A < sel && sel < 14)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else if (menu->unk2A < 21) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x4E);
                        if (!(menu->unk2A < sel && sel < 21)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else if (menu->unk2A < 27) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x4E);
                        if (!(menu->unk2A < sel && sel < 27)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else {
                    sel = menu->unk2A;
                }
                break;
            }
        } else {
        next_l:
            sel = func_8007C2F0(arg0, 0x4E);
        }
        menu->unk2A = saved;
        if (menu->unk25 == 2) {
            menu->unk25 = 1;
        } else {
            menu->unk25 = 2;
        }
        switch (menu->unk16) {
        default:
            if (menu->unk2A != 0xFF && menu->unk2A >= sel) {
                func_80050AF4(menu->unk25, 2);
                menu->unk2C = 0xFF;
            } else {
                func_80050AF4(menu->unk25, (s16)(D_800BCAB0[menu->unk14].unkA + sel));
                func_80051450(menu->unk2F, menu->unk30 + sel);
                menu->unk2C = sel;
            }
            break;
        case 1:
        case 2:
        case 3:
        case 8:
        case 9:
        case 11:
            if (menu->unk2A != 0xFF && menu->unk2A >= sel) {
                ret = func_8007AA04((u8)menu->unk16);
                func_80050AF4(menu->unk25, 2);
                if ((u8)ret != 0xFF) {
                    func_80050AF4(0x11, (s16)(D_800BCAB0[menu->unk14].unkA + (u8)ret));
                    func_80051450(menu->unk2F, menu->unk30 + (u8)ret);
                }
                menu->unk2C = 0xFF;
            } else {
                func_80050AF4(menu->unk25, (s16)(D_800BCAB0[menu->unk14].unkA + sel));
                func_80051450(menu->unk2F, menu->unk30 + sel);
                menu->unk2C = sel;
            }
            break;
        case 0:
            func_80050AF4(menu->unk25, (s16)(D_800BCAB0[menu->unk14].unkA + sel));
            func_80051450(menu->unk2F, menu->unk30 + sel);
            menu->unk2C = sel;
            break;
        }
        if (D_801A2550.unk18 & 1) {
            menu->unk20->unk7C = -0x21C;
        } else if (D_801A2550.unk18 & 4) {
            menu->unk20->unk7C = -0x168;
        } else {
            menu->unk20->unk7C = -0xB4;
        }
        menu->unk20->unk74 = func_8007C240;
        menu->unk24 = 0x52;
        arg0->unk74 = func_80078A38;
    } else if (D_801A2550.unk18 & 0x8000) {
        u16 saved;
        u16 sel;
        s32 ret;

        saved = menu->unk2A;
        SsUtKeyOn(D_801A2318, 0, 0xC, 0x3C, 0, 0x7F, 0x7F);
        if (menu->unk8 != 0) {
            menu->unk8 = 0;
            menu->unk9 = 0;
            func_80050078(func_8007437C)->unk1 = 1;
        }
        if (D_801A2550.unk18 & 0xA) {
            switch (menu->unk16) {
            case 0:
                goto next_r;
            case 1:
            case 2:
            case 4:
            case 5:
            case 8:
            case 9:
                if (menu->unk2A == 0xFF) {
                    goto next_r;
                }
                sel = menu->unk2A;
                break;
            case 6:
            case 7:
                if (menu->unk2A == 0xFF) {
                    goto next_r;
                }
                if (menu->unk2A >= 31) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x50);
                        if (!(sel < menu->unk2A && sel >= 31)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else if (menu->unk2A >= 24) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x50);
                        if (!(sel < menu->unk2A && sel >= 24)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else if (menu->unk2A >= 17) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x50);
                        if (!(sel < menu->unk2A && sel >= 17)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else if (menu->unk2A >= 12) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x50);
                        if (!(sel < menu->unk2A && sel >= 12)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else {
                    sel = menu->unk2A;
                }
                break;
            case 3:
                if (menu->unk2A == 0xFF) {
                    goto next_r;
                }
                if (menu->unk2A >= 8) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x50);
                        if (!(sel < menu->unk2A && sel >= 8)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else {
                    sel = menu->unk2A;
                }
                break;
            case 11:
                if (menu->unk2A == 0xFF) {
                    goto next_r;
                }
                if (menu->unk2A >= 27) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x50);
                        if (!(sel < menu->unk2A && sel >= 27)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else if (menu->unk2A >= 21) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x50);
                        if (!(sel < menu->unk2A && sel >= 21)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else if (menu->unk2A >= 14) {
                    for (;;) {
                        sel = func_8007C2F0(arg0, 0x50);
                        if (!(sel < menu->unk2A && sel >= 14)) {
                            break;
                        }
                        menu->unk2A = sel;
                    }
                } else {
                    sel = menu->unk2A;
                }
                break;
            }
        } else {
        next_r:
            sel = func_8007C2F0(arg0, 0x50);
        }
        menu->unk2A = saved;
        if (menu->unk25 == 2) {
            menu->unk25 = 1;
        } else {
            menu->unk25 = 2;
        }
        switch (menu->unk16) {
        default:
            if (menu->unk2A != 0xFF && sel >= menu->unk2A) {
                func_80050AF4(menu->unk25, 2);
                menu->unk2C = 0xFF;
            } else {
                func_80050AF4(menu->unk25, (s16)(D_800BCAB0[menu->unk14].unkA + sel));
                func_80051450(menu->unk2F, menu->unk30 + sel);
                menu->unk2C = sel;
            }
            break;
        case 1:
        case 2:
        case 3:
        case 8:
        case 9:
        case 11:
            if (menu->unk2A != 0xFF && sel >= menu->unk2A) {
                ret = func_8007AA04((u8)menu->unk16);
                func_80050AF4(menu->unk25, 2);
                if ((u8)ret != 0xFF) {
                    func_80050AF4(0x11, (s16)(D_800BCAB0[menu->unk14].unkA + (u8)ret));
                    func_80051450(menu->unk2F, menu->unk30 + (u8)ret);
                }
                menu->unk2C = 0xFF;
            } else {
                func_80050AF4(menu->unk25, (s16)(D_800BCAB0[menu->unk14].unkA + sel));
                func_80051450(menu->unk2F, menu->unk30 + sel);
                menu->unk2C = sel;
            }
            break;
        case 0:
            func_80050AF4(menu->unk25, (s16)(D_800BCAB0[menu->unk14].unkA + sel));
            func_80051450(menu->unk2F, menu->unk30 + sel);
            menu->unk2C = sel;
            break;
        }
        if (D_801A2550.unk18 & 1) {
            menu->unk20->unk7C = 0x21C;
        } else if (D_801A2550.unk18 & 4) {
            menu->unk20->unk7C = 0x168;
        } else {
            menu->unk20->unk7C = 0xB4;
        }
        menu->unk20->unk74 = func_8007C240;
        menu->unk24 = 0x4C;
        arg0->unk74 = func_80078A38;
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        slot = menu->unk16;
        if (menu->unk2A != D_80031A58[slot]) {
            if (slot == 4 || slot == 5) {
                if (D_80031A5B == 0xFF) {
                    func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C060, 0xC);
                    arg0->unk74 = func_800507FC;
                    return;
                }
                if (D_80031A5B >= 8) {
                    func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C084, 0xC);
                    arg0->unk74 = func_800507FC;
                    return;
                }
            }
            if (D_80031A63 != 0xFF && D_80031A63 >= 0x1B) {
                slot = menu->unk16;
                if (slot == 1) {
                    func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C0A8, 0xC);
                    arg0->unk74 = func_800507FC;
                    return;
                }
                if (slot == 6 || slot == 7) {
                    id = menu->unk2A;
                    if (id == 0x18 || id == 0x19 || id == 0x1A || id == 0x1C || id == 0x1E) {
                        func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C0A8, 0xC);
                        arg0->unk74 = func_800507FC;
                        return;
                    }
                }
            }
            if (D_8017EF98[0] != (struct Obj80056EF4 *)&D_801BC4F8) {
                arg0->unk74 = func_800507FC;
                slot = menu->unk16;
                if (slot == 5) {
                    func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C0CC, 0xC);
                } else if (D_80031A5B == 5 && (slot == 6 || slot == 7)) {
                    func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C0EC, 0xC);
                }
                return;
            }
            if (menu->unk8 != 0) {
                func_80050078(func_8007437C)->unk1 = 1;
            }
            func_8007437C((s32)&menu->unk8, (s32)&menu->unk9);
            menu->unk8 = 1;
            menu->unk9 = 0x14;
            if (menu->unk2A == 0xFF) {
                switch (menu->unk16) {
                case 1:
                case 2:
                case 3:
                case 8:
                case 9:
                case 11:
                    func_800788C8(menu->unk18, 0x11);
                    break;
                }
            }
            if (menu->unk16 == 3 && menu->unk2A < 8) {
                if (D_80031A5B == 0xFF || D_80031A5B >= 8) {
                    D_80031A5C = menu->unkB;
                    switch (D_80031A63) {
                    case 5:
                    case 21:
                    case 22:
                    case 23:
                    case 26:
                    case 27:
                    case 28:
                    case 30:
                    case 31:
                        if (menu->unkA != 0xF) {
                            D_80031A5D = menu->unkA;
                        }
                        break;
                    default:
                        D_80031A5D = menu->unkA;
                        break;
                    }
                }
            }
            if (menu->unk16 == 0xB && (menu->unk2A < 0x1B || menu->unk2A == 0xFF)) {
                if (D_80031A63 >= 0x1B && D_80031A63 != 0xFF) {
                    D_80031A59 = func_8007AA04(1);
                }
            }
            if (menu->unk2A == 0xFF) {
                D_80031A58[menu->unk16] = 0xFF;
            } else {
                D_80031A58[menu->unk16] = menu->unk2A;
                func_800788C8(menu->unk18, menu->unk25);
            }
            if (menu->unk16 == 0) {
                bits = menu->unk34;
                cap = D_800B9470[menu->unk2A].unk12;
                D_80039CA0 = bits;
                for (i = 0; i < 11; i++) {
                    if (bits & 1) {
                        if (cap < D_800BB140[i].unk4) {
                            D_80039CA0 &= ~(-1 << i);
                            break;
                        }
                        cap -= D_800BB140[i].unk4;
                    }
                    bits >>= 1;
                }
            }
            if (menu->unk2A == 0xFF && menu->unk16 == 3) {
                if (D_80031A58[4] != 0xFF || D_80031A58[5] != 0xFF) {
                    D_80031A58[4] = 0xFF;
                    D_80031A58[5] = 0xFF;
                    func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C100, 0xC);
                    arg0->unk74 = func_800507FC;
                    return;
                }
            }
            if (menu->unk16 == 3 && menu->unk2A >= 8 && menu->unk2A != 0xFF) {
                if (D_80031A58[4] != 0xFF || D_80031A58[5] != 0xFF) {
                    D_80031A58[4] = 0xFF;
                    D_80031A58[5] = 0xFF;
                    func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C100, 0xC);
                    arg0->unk74 = func_800507FC;
                    return;
                }
            }
            if (menu->unk14 == 6) {
                if (menu->unk2A >= 0x1F && menu->unk2A != 0xFF) {
                    side = 6;
                    if (menu->unk16 == 6) {
                        side = 7;
                    }
                    if (D_80031A58[side] != 0xFF) {
                        D_80031A58[side] = 0xFF;
                        if (side == 6) {
                            func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C11C, 0xC);
                        } else {
                            func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C140, 0xC);
                        }
                        arg0->unk74 = func_800507FC;
                        return;
                    }
                }
                if (menu->unk14 == 6 && menu->unk2A != 0xFF) {
                    other = 6;
                    if (menu->unk16 == 6) {
                        other = 7;
                    }
                    if (func_80083C00(6, menu->unk2A) == 1 && D_80031A58[other] == menu->unk2A) {
                        D_80031A58[other] = 0xFF;
                        func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C164, 0xC);
                        arg0->unk74 = func_800507FC;
                        return;
                    }
                }
            }
            if (menu->unk16 == 0xB && menu->unk2A != 0xFF && menu->unk2A >= 0x1B) {
                if (D_80031A58[1] != 0xFF) {
                    D_80031A58[1] = 0xFF;
                    res = func_8007AA04(1);
                    part = res;
                    if (part != 0xFF) {
                        func_80050AF4(0xE, (res & 0xFF) + 0x40);
                        func_80051450(0xB, part);
                    }
                    func_8005DED8((Obj8004DEB0 *)arg0, func_8007BA10, D_8004C180, 0xC);
                    arg0->unk74 = func_800507FC;
                    return;
                }
                if ((D_80031A5E != 0xFF && D_80031A5E >= 0x18 && D_80031A5E < 0x1F) ||
                    (D_80031A5F != 0xFF && D_80031A5F >= 0x18 && D_80031A5F < 0x1F)) {
                    if (D_80031A58[6] >= 0x18) {
                        D_80031A58[6] = 0xFF;
                    }
                    if (D_80031A5F >= 0x18) {
                        D_80031A5F = 0xFF;
                    }
                    func_8005DED8((Obj8004DEB0 *)arg0, func_8007BB48, D_8004C19C, 0xC);
                    arg0->unk74 = func_800507FC;
                    return;
                }
                if (D_80031A58[5] == 0xF) {
                    D_80031A58[5] = 0xFF;
                    func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C1B4, 0xC);
                    arg0->unk74 = func_800507FC;
                    return;
                }
            }
            if (D_80031A58[5] == 0xF && menu->unk16 == 0xB) {
                switch (menu->unk2A) {
                case 5:
                case 21:
                case 22:
                case 23:
                case 26:
                case 27:
                case 28:
                case 30:
                case 31:
                    D_80031A58[5] = 0xFF;
                    func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C1B4, 0xC);
                    arg0->unk74 = func_800507FC;
                    break;
                }
            }
            right = 0;
            left = 0;
            if (menu->unk16 == 3 && menu->unk2A == 5) {
                if (D_80031A5E != 0xFF && (D_80031A5E < 0x18 || D_80031A5E == 0x20)) {
                    left = 1;
                }
                if (D_80031A5F != 0xFF && (D_80031A5F < 0x18 || D_80031A5F == 0x20)) {
                    right = 1;
                }
                if (left && D_80031A5E == 0x20) {
                    right = 1;
                } else if (right && D_80031A5F == 0x20) {
                    left = 1;
                }
                if (right) {
                    if (left) {
                        D_80031A5E = 0xFF;
                        D_80031A5F = 0xFF;
                        func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C1D8, 0xC);
                        arg0->unk74 = func_800507FC;
                        return;
                    }
                    D_80031A5F = 0xFF;
                    func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C140, 0xC);
                    arg0->unk74 = func_800507FC;
                    return;
                }
                if (left) {
                    D_80031A5E = 0xFF;
                    func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C11C, 0xC);
                    arg0->unk74 = func_800507FC;
                    return;
                }
            }
            if (menu->unk16 == 5) {
                menu->unkA = D_80031A5D;
            } else if (menu->unk16 == 4) {
                menu->unkB = D_80031A5C;
            }
            if (menu->unk2A == 0xFF) {
                SsUtKeyOn(D_801A2318, 0, 0xB, 0x3C, 0, 0x7F, 0x7F);
            } else {
                SsUtKeyOn(D_801A2318, 0, 0xA, 0x3C, 0, 0x7F, 0x7F);
            }
        } else {
            if (menu->unk2A == 0xFF) {
                func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C1F8, 0xC);
            } else {
                func_8005DED8((Obj8004DEB0 *)arg0, func_80078D84, D_8004C20C, 0xC);
            }
            arg0->unk74 = func_800507FC;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        if (D_80031A58[menu->unk16] != 0xFF) {
            if (menu->unk2A != D_80031A58[menu->unk16]) {
                func_80051450(menu->unk2F, menu->unk30 + D_80031A58[menu->unk16]);
            }
        }
        if (D_80031A58[menu->unk16] == 0xFF && menu->unk2A != 0xFF) {
            switch (menu->unk16) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 8:
            case 9:
            case 11:
                func_80051450(menu->unk2F, menu->unk30 + (u8)func_8007AA04((u8)menu->unk16));
                break;
            }
        }
        if (menu->unk32 != 0) {
            func_800506EC(0xA);
            func_8005015C(9)->unk1 = 1;
            menu->unk32 = 0;
        }
        func_800506EC(4);
        func_800506EC(8);
        func_8005015C(3)->unk1 = 1;
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0x20, 0x28, 0x80, 0xA8, 3);
        func_8005C2D0(0xB0, 0xA2, 0x80, 0x3E, 7);
        arg0->unk74 = func_8007AC74;
    }
}

s32 func_8007AA04(s32 arg0) {
    u32 *flags;
    u32 bits;
    u8 i;

    switch ((u8)arg0) {
    case 2:
        flags = D_800485C8;
        break;
    case 3:
        flags = D_800485B0;
        break;
    case 0:
        flags = D_800485A0;
        break;
    case 11:
        flags = D_800485A8;
        break;
    case 8:
        flags = D_800485F8;
        break;
    case 1:
        flags = D_800485D0;
        break;
    case 9:
        flags = D_800485E8;
        break;
    }
    bits = flags[0];
    for (i = 0; i < 32; i++) {
        if (bits & 1) {
            return i;
        }
        bits >>= 1;
    }
    bits = flags[1];
    for (i = 32; i < 64; i++) {
        if (bits & 1) {
            return i;
        }
        bits >>= 1;
    }
    return 0xFF;
}

void func_8007AAF0(Obj800744A8 *arg0) {
    Sub800744A8 *sub;
    s16 idx;

    sub = &arg0->unk7C;
    if (func_800517C8() == 0) {
        idx = arg0->unk7C.unk1A;
        arg0->unk7C.unk18 = D_800B8204[idx];
        arg0->unk7C.unk16 = D_800B8210[idx];
        arg0->unk7C.unk2F = D_800B821C[idx];
        arg0->unk7C.unk14 = D_800B8228[idx];
        arg0->unk7C.unk2A = arg0->unk7C.unk2C = D_80031A58[D_800B8210[idx]];
        if (D_80031A58[D_800B8210[idx]] == 0xFF) {
            func_800788C8(arg0->unk7C.unk25, 0x10);
        } else {
            func_800788C8(arg0->unk7C.unk25, D_800B8204[idx]);
        }
        switch (D_800B8210[idx]) {
        case 1:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            sub->unk30 = 0;
            break;
        default:
            sub->unk30 = D_800B8240[idx] * D_80039CA2;
            break;
        }
        arg0->unk74 = func_80078A38;
    }
}

void func_8007AC74(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *task;

    if (func_800517C8() == 0 && func_80050078(func_8005C2D0) == &D_801BC4F8) {
        if (arg0->unk84 != 0) {
            task = func_80050078(func_8007437C);
            task->unk1 = 1;
            task->unk74 = func_800507FC;
        }
        arg0->unk84 = 1;
        arg0->unk85 = 0;
        func_8005BA2C(0x10, 0x28, 0x90, 0x80, 3, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8007AD64;
    }
}

void func_8007AD64(Obj80078AAC *arg0) {
    u16 weight;
    u16 weight2;
    s16 col;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        SetDefDrawEnv(&D_801BCE88[4], 0xB0, 0x18, 0x80, 0x90);
        SetDefDrawEnv(&D_801D62E0[4], 0xB0, 0x108, 0x80, 0x90);
        D_801BCE88[4].ofs[0] = D_801BCE88[4].clip.x + (D_801BCE88[4].clip.w - 0x140) / 2;
        D_801BCE88[4].ofs[1] = D_801BCE88[4].clip.y + (D_801BCE88[4].clip.h - 0xF0) / 2;
        D_801D62E0[4].ofs[0] = D_801D62E0[4].clip.x + (D_801D62E0[4].clip.w - 0x140) / 2;
        D_801D62E0[4].ofs[1] = D_801D62E0[4].clip.y + (D_801D62E0[4].clip.h - 0xF0) / 2;
        if (((D_80031A5E >= 0x18 && D_80031A5E < 0x1F) || D_80031A5E == 0xFF) &&
            ((D_80031A5F >= 0x18 && D_80031A5F < 0x1F) || D_80031A5F == 0xFF)) {
            col = 0x15;
        } else {
            col = 0x15;
        }
        if (D_80031A5A == 0xFF || D_80031A58[0] == 0xFF || D_80031A5B == 0xFF ||
            D_80031A60 == 0xFF || D_80031A61 == 0xFF || D_80031A63 == 0xFF ||
            (D_80031A63 < 0x1B && D_80031A59 == 0xFF)) {
            func_8005CAE0(D_800B840C, 0x14, 8, 0xA);
        }
        arg0->unk7C.unk2A = D_80031A58[arg0->unk7C.unk16];
        func_800740AC(arg0);
        if (D_8004AC38.unk0 < 0) {
            func_8005CAE0(D_800B8418, 0x14, 0x28, 0xA);
        }
        if (D_80031A5B != 0xFF) {
            weight = D_800B9E18[D_80031A5B].unk4;
            if (D_80031A5B < 8) {
                if (D_80031A5D != 0xFF) {
                    weight += D_800BA158[D_80031A5D].unk4;
                }
                if (D_80031A5C != 0xFF) {
                    weight += D_800BAB00[D_80031A5C].unk4;
                }
            }
            if (D_800B9470[D_80031A58[0]].unkE < weight) {
                func_8005CAE0(D_800B8424, 0x14, 0x48, 0xA);
            }
        }
        weight2 = D_800B9470[D_80031A58[0]].unk4;
        if (D_80031A5B != 0xFF) {
            weight2 += D_800B9E18[D_80031A5B].unk4;
        }
        if (D_80031A5A != 0xFF) {
            weight2 += D_800B9218[D_80031A5A].unk4;
        }
        if (D_80031A60 != 0xFF) {
            weight2 += D_800BAFF0[D_80031A60].unk4;
        }
        if (D_80031A61 != 0xFF) {
            weight2 += D_800BACF0[D_80031A61].unk4;
        }
        if (D_80031A59 != 0xFF) {
            weight2 += D_800BABD0[D_80031A59].unk4;
        }
        if (D_80031A5E != 0xFF) {
            weight2 += D_800BA418[D_80031A5E].unk4;
        }
        if (D_80031A5F != 0xFF) {
            weight2 += D_800BA418[D_80031A5F].unk4;
        }
        if (D_80031A5C != 0xFF) {
            weight2 += D_800BAB00[D_80031A5C].unk4;
        }
        if (D_80031A5D != 0xFF) {
            weight2 += D_800BA158[D_80031A5D].unk4;
        }
        if (D_80031A63 == 0xFF || D_800B9518[D_80031A63].unkE < weight2) {
            func_8005CAE0(D_800B8430, 0x14, 0x68, 0xA);
        }
        if (D_80031A5A == 0xFF) {
            func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0xA, 4)->unk16 = 0xF;
        } else {
            func_8005D80C(1, D_800B91F4[D_80031A5A], 6, 0x2E, 0xA, 4);
        }
        if (D_80031A58[0] == 0xFF) {
            func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0x14, 4)->unk16 = 0xF;
        } else {
            func_8005D80C(1, D_800B944C[D_80031A58[0]], 6, 0x2E, 0x14, 4);
        }
        if (D_80031A5B == 0xFF) {
            func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0x1E, 4)->unk16 = 0xF;
        } else {
            func_8005D80C(1, D_800B9DF4[D_80031A5B], 6, 0x2E, 0x1E, 4);
        }
        if (D_80031A63 == 0xFF) {
            func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0x28, 4)->unk16 = 0xF;
        } else {
            func_8005D80C(1, D_800B94F4[D_80031A63], 6, 0x2E, 0x28, 4);
        }
        if (D_80031A60 == 0xFF) {
            func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0x64, 4)->unk16 = 0xF;
        } else {
            func_8005D80C(1, D_800BAFCC[D_80031A60], 6, 0x2E, 0x64, 4);
        }
        if (D_80031A61 == 0xFF) {
            func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0x6E, 4)->unk16 = 0xF;
        } else {
            func_8005D80C(1, D_800BACCC[D_80031A61], 6, 0x2E, 0x6E, 4);
        }
        if (D_80031A59 == 0xFF) {
            if (D_80031A63 < 0x1B) {
                func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0x5A, 4)->unk16 = 0xF;
            } else {
                func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0x5A, 4);
            }
        } else {
            func_8005D80C(1, D_800BABAC[D_80031A59], 6, 0x2E, 0x5A, 4);
        }
        if (D_80031A5E == 0xFF) {
            func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0x50, 4)->unk16 = col;
        } else {
            func_8005D80C(1, D_800BA3F4[D_80031A5E], 6, 0x2E, 0x50, 4);
        }
        if (D_80031A5F == 0xFF) {
            func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0x46, 4)->unk16 = col;
        } else {
            func_8005D80C(1, D_800BA3F4[D_80031A5F], 6, 0x2E, 0x46, 4);
        }
        if (D_80031A5C == 0xFF) {
            func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0x3C, 4);
        } else {
            func_8005D80C(1, D_800BAADC[D_80031A5C], 6, 0x2E, 0x3C, 4);
        }
        if (D_80031A5D == 0xFF) {
            func_8005D80C(1, (u8 *)"NO EQUIP", 6, 0x2E, 0x32, 4)->unk16 = col;
        } else {
            func_8005D80C(1, D_800BA134[D_80031A5D], 6, 0x2E, 0x32, 4);
        }
        arg0->unk74 = func_8007B850;
    }
}

void func_8007B850(Obj800744A8 *arg0) {
    Sub800744A8 *sub;
    u32 **bufp;

    sub = &arg0->unk7C;
    if (D_801A2550.unk18 & 0x60) {
        if (D_801A2550.unk18 & 0x40) {
            SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        } else {
            SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        }
        D_801A2550.unk0 |= D_801A2550.unk18;
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_800506EC(0xA);
        func_8005015C(0xA)->unk1 = 1;
        bufp = &D_801F36D4;
        if (*bufp != NULL) {
            func_80051078(*bufp);
            *bufp = NULL;
            D_801BC47C = 0;
        }
        if (D_801F36D8 != NULL) {
            func_80051078(D_801F36D8);
            D_801F36D8 = NULL;
            D_801BC480 = 0;
        }
        func_8005C2D0(0x10, 0x28, 0x90, 0x80, 3);
        if (sub->unk0 == &D_801BC4F8) {
            arg0->unk74 = func_8007BBC0;
        } else {
            func_800506EC(6);
            func_8005015C(5)->unk1 = 1;
            func_8005C2D0(0xB0, 0x18, 0x80, 0x90, 5);
            func_80050078((void (*)())func_80072838)->unk1 = 1;
            sub->unk0->unk74 = sub->unk4;
            arg0->unk1 = 1;
        }
    }
}

void func_8007BA10(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        if ((D_80031A5E != 0xFF && D_80031A5E >= 0x18 && D_80031A5E < 0x1F) ||
            (D_80031A5F != 0xFF && D_80031A5F >= 0x18 && D_80031A5F < 0x1F)) {
            if (D_80031A58[6] >= 0x18) {
                D_80031A58[6] = 0xFF;
            }
            if (D_80031A5F >= 0x18) {
                D_80031A5F = 0xFF;
            }
            func_8005DED8(arg0, func_8007BB48, D_8004C19C, 0xC);
            arg0->unk74 = func_800507FC;
        } else if (D_80031A58[5] == 0xF) {
            D_80031A58[5] = 0xFF;
            func_8005DED8(arg0, func_80078D84, D_8004C1B4, 0xC);
            arg0->unk74 = func_800507FC;
        } else {
            arg0->unk74 = func_80078D84;
        }
    }
}

void func_8007BB48(Obj8004DEB0 *arg0) {
    if (D_80031A58[5] == 0xF) {
        D_80031A58[5] = 0xFF;
        func_8005DED8(arg0, func_80078D84, D_8004C1B4, 0xC);
        arg0->unk74 = func_800507FC;
    } else {
        arg0->unk74 = func_80078D84;
    }
}

void func_8007BBC0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x20, 0x28, 0x80, 0xA8, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8007BC58;
    }
}

void func_8007BC58(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *parent;
    Obj8007281C *task;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        parent = func_80050078(func_80070890);
        func_8008651C();
        task = (Obj8007281C *)func_80072788(arg0->unk88);
        parent->unk7C = (Obj8004DEB0 *)task;
        task->unk7C = arg0->unk97;
        parent->unk74 = func_80070A44;
        arg0->unk1 = 1;
    }
}

Obj8007BCE8 *func_8007BCE8(u8 arg0) {
    Obj8007BCE8 *obj;

    obj = func_800501BC(4);
    obj->unk70 = (void (*)())func_8007BCE8;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0xB;
    obj->unk14 = 1;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    if (arg0 == 'L') {
        obj->unkC = D_800B83F4;
        obj->unk48 = 8;
        obj->unk4C = 0x40;
        obj->unk50 = 0;
    } else if (arg0 == 'R') {
        obj->unkC = D_800B8400;
        obj->unk48 = 0x78;
        obj->unk4C = 0x40;
        obj->unk50 = 0;
    } else if (arg0 == 'U') {
        obj->unkC = D_800B91AC;
        obj->unk48 = 0x38;
        obj->unk4C = 0x18;
        obj->unk50 = 0;
    } else if (arg0 == 'D') {
        obj->unkC = D_800B91B8;
        obj->unk48 = 0x38;
        obj->unk4C = 0x70;
        obj->unk50 = 0;
    }
    return obj;
}

Task80078AAC *func_8007BE0C(u16 arg0, Obj80078AAC *arg1, u8 arg2) {
    Task80078AAC *task;
    Sub80078AAC *sub;
    Sub8007BE0C *taskSub;
    s16 x;

    sub = &arg1->unk7C;
    task = func_800501BC(4);
    task->unk70 = (void (*)())func_8007BE0C;
    task->unk74 = func_8007C15C;
    task->unk78 = func_800507F4;
    task->unkA = 0;
    task->unkC = 0;
    if (sub->unk2A != 0xFF) {
        switch (sub->unk16) {
        case 1:
            task->unkC = 1;
            break;
        case 7:
            if (sub->unk2A < 0x1F) {
                task->unkC = 1;
            }
            break;
        }
    }
    task->unkE = arg0;
    task->unk16 = 0x12;
    task->unk4 = 1;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk80 = sub->unk14;
    task->unk84 = arg1;
    task->unk88 = sub->unk2A;
    taskSub = (Sub8007BE0C *)&task->unk7C;
    if (sub->unk2A == 0xFF) {
        switch (arg2) {
        case 'C':
            task->unk7E = 0;
            x = 0;
            break;
        case 'L':
            x = D_800BCAC0[0].unk0[0].unk0 * -1;
            task->unk7E = task->unk7C;
            break;
        case 'R':
            x = D_800BCAC0[0].unk0[0].unk0;
            task->unk7E = task->unk7C;
            break;
        }
        task->unk58 = 0xE00;
        task->unk5C = 0xE00;
        task->unk60 = 0xE00;
        task->unk48 = x;
        task->unk4C = -0x82;
        task->unk50 = D_800BCAC0[0].unk0[0].unk4;
    } else {
        switch (arg2) {
        case 'C':
            task->unk7E = 0;
            x = 0;
            break;
        case 'L':
            x = D_800BCAC0[task->unk80].unk0[sub->unk2A].unk0 * -1;
            task->unk7E = task->unk7C;
            break;
        case 'R':
            x = D_800BCAC0[task->unk80].unk0[sub->unk2A].unk0;
            task->unk7E = task->unk7C;
            break;
        }
        task->unk58 = D_800BCAC0[taskSub->unk4].unk0[sub->unk2A].unkC;
        task->unk5C = D_800BCAC0[taskSub->unk4].unk0[sub->unk2A].unkC;
        task->unk60 = D_800BCAC0[taskSub->unk4].unk0[sub->unk2A].unkC;
        task->unk48 = x;
        task->unk4C = D_800BCAC0[taskSub->unk4].unk0[sub->unk2A].unk2;
        task->unk50 = D_800BCAC0[taskSub->unk4].unk0[sub->unk2A].unk4;
    }
    return task;
}

void func_8007C15C(Obj8007C15C *arg0) {
    arg0->unk42 -= 0x20;
    arg0->unk48 += arg0->unk7E;
    if (arg0->unk7E < 0) {
        arg0->unk7E += 3;
        if (arg0->unk7E >= -0xC) {
            arg0->unk7E = -0xC;
        }
        if (arg0->unk48 < 0) {
            arg0->unk48 = 0;
            arg0->unk7E = 0;
            arg0->unk74 = func_8007C22C;
        }
    } else if (arg0->unk7E > 0) {
        arg0->unk7E -= 3;
        if (arg0->unk7E <= 0xC) {
            arg0->unk7E = 0xC;
        }
        if (arg0->unk48 > 0) {
            arg0->unk48 = 0;
            arg0->unk7E = 0;
            arg0->unk74 = func_8007C22C;
        }
    } else {
        arg0->unk74 = func_8007C22C;
    }
}

void func_8007C22C(Obj8004DEB0 *arg0) {
    arg0->unk42 -= 0x20;
}

void func_8007C240(Obj8007C240 *arg0) {
    Sub8007C240 *sub;
    s32 pos;
    s16 lim;
    s32 idx;

    idx = arg0->unk88;
    arg0->unk42 -= 0x20;
    sub = &arg0->unk84->unk7C;
    pos = arg0->unk48 + arg0->unk7C;
    arg0->unk48 = pos;
    if (idx != 0xFF) {
        lim = D_800BCAC0[arg0->unk80].unk0[idx].unk0;
        if (pos >= -lim && pos <= lim) {
            return;
        }
    } else if ((u32)(pos + 0x320) < 0x641) {
        return;
    }
    arg0->unk1 = 1;
    sub->unk26 = arg0->unk42;
    sub->unk28 = arg0->unk7C;
}

u16 func_8007C2F0(Owner8007C240 *arg0, u8 arg1) {
    Sub8007C240 *sub;
    Ptr80078D84 *ent;
    s16 cur;
    s16 i;
    u32 bits;

    sub = &arg0->unk7C;
    ent = D_800BCAB0[sub->unk14].unkC;
    cur = sub->unk2A;
    if (arg1 == 0x4E) {
        if (cur == 0xFF) {
            cur = 0x3F;
        }
        if (cur < 0x1F || cur == 0x3F) {
            if (cur == 0x3F) {
                bits = ent->unk0;
                cur = -1;
            } else {
                bits = (u32)ent->unk0 >> (sub->unk2A + 1);
            }
            for (i = cur + 1; i < 0x20; i++, bits >>= 1) {
                if (bits & 1) {
                    return i;
                }
            }
            bits = ent->unk4;
            for (i = 0x20; i < 0x40; i++) {
                if (bits & 1) {
                    return i;
                }
                bits >>= 1;
            }
            bits = ent->unk0;
            for (i = 0; i <= cur; i++) {
                if (bits & 1) {
                    return i;
                }
                bits >>= 1;
            }
        } else {
            bits = (u32)ent->unk4 >> (cur - 0x1F);
            for (i = cur + 1; i < 0x40; i++) {
                if (bits & 1) {
                    return i;
                }
                bits >>= 1;
            }
            bits = ent->unk0;
            for (i = 0; i < 0x20; i++) {
                if (bits & 1) {
                    return i;
                }
                bits >>= 1;
            }
            bits = ent->unk4;
            for (i = 0x20; i <= cur; i++) {
                if (bits & 1) {
                    return i;
                }
                bits >>= 1;
            }
        }
    } else {
        if (cur == 0xFF) {
            cur = 0;
        }
        if (cur <= 0x20 && cur != 0) {
            bits = (u32)ent->unk0 << (0x20 - cur);
            for (i = cur - 1; i >= 0; i--) {
                if (bits & 0x80000000) {
                    return i;
                }
                bits <<= 1;
            }
            bits = ent->unk4;
            for (i = 0x3F; i >= 0x20; i--) {
                if (bits & 0x80000000) {
                    return i;
                }
                bits <<= 1;
            }
            bits = ent->unk0;
            for (i = 0x1F; i >= cur; i--) {
                if (bits & 0x80000000) {
                    return i;
                }
                bits <<= 1;
            }
        } else {
            if (cur == 0) {
                bits = ent->unk4;
                cur = 0x40;
            } else {
                bits = (u32)ent->unk4 << (0x40 - cur);
            }
            for (i = cur - 1; i >= 0x20; i--) {
                if (bits & 0x80000000) {
                    return i;
                }
                bits <<= 1;
            }
            bits = ent->unk0;
            for (i = 0x1F; i >= 0; i--) {
                if (bits & 0x80000000) {
                    return i;
                }
                bits <<= 1;
            }
            bits = ent->unk4;
            for (i = 0x3F; i >= sub->unk2A; i--) {
                if (bits & 0x80000000) {
                    return i;
                }
                bits <<= 1;
            }
        }
    }
}

Obj800A8974 *func_8007C68C(void) {
    Obj800A8974 *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_8007C68C;
    obj->unk74 = func_8007C7D8;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    func_8007C6FC((Obj8004DEB0 *)obj);
    obj->unk80 = 0;
    return obj;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C498);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C4A8);

void func_8007C6FC(Obj8004DEB0 *arg0) {
    func_8005DD38(0x3C0, 0x10, 0xF);
    func_8005DE08(0x3C0, 0x28, 0xF);
    func_8005D15C(D_8004C498, 0x3C2, 0x44);
    func_8005D15C(D_8004C4A8, 0x3C2, 0x5C);
    func_8005D754(3, D_800B8454, 0, 0, 4);
    func_8005D754(3, D_800B8454, 0, 0x18, 4);
    func_8005D754(2, D_800B8460, 0, 0, 4);
    func_8007FFEC(arg0);
}

void func_8007C7D8(Obj8007C7D8 *arg0) {
    Sub8007C7D8 *sub;

    sub = &arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        sub->unk4--;
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        sub->unk4++;
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
    }
    if ((s8)sub->unk4 < 0) {
        sub->unk4 = 1;
    } else if ((s8)sub->unk4 >= 2) {
        sub->unk4 = 0;
    }
    if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        switch ((s8)sub->unk4) {
        case 0:
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x20, 0x28, 0x88, 0x30, 3);
            arg0->unk74 = func_8007CCE4;
            break;
        case 1:
            if (D_80039CA2 == 0) {
                func_800506EC(4);
                func_8005015C(3)->unk1 = 1;
                func_8005C2D0(0x20, 0x28, 0x88, 0x30, 3);
                arg0->unk74 = func_8007CDD8;
            } else {
                func_800506EC(4);
                func_8005015C(3)->unk1 = 1;
                func_8005C2D0(0x20, 0x28, 0x88, 0x30, 3);
                arg0->unk74 = func_8007CECC;
            }
            break;
        case 2:
            goto back;
        }
    } else if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
    back:
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_8005C2D0(0x20, 0x28, 0x88, 0x30, 3);
        arg0->unk74 = func_8007CBC0;
    }
}

void func_8007CBC0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x20, 0x28, 0x80, 0xA8, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8007CC58;
    }
}

void func_8007CC58(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *parent;
    Obj8007281C *task;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        parent = func_80050078(func_80070890);
        func_8008651C();
        task = (Obj8007281C *)func_80072788(arg0->unk88);
        parent->unk7C = (Obj8004DEB0 *)task;
        task->unk7C = 3;
        parent->unk74 = func_80070A44;
        arg0->unk1 = 1;
    }
}

void func_8007CCE4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x20, 0x28, 0x88, 0xA8, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8007CD7C;
    }
}

void func_8007CD7C(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *task;

    task = func_80050078(func_8005BA2C);
    if (task == &D_801BC4F8) {
        func_800804F0(task, 0);
        arg0->unk74 = func_800507FC;
    }
}

void func_8007CDD8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x20, 0x28, 0x88, 0x90, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8007CE70;
    }
}

void func_8007CE70(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *task;

    task = func_80050078(func_8005BA2C);
    if (task == &D_801BC4F8) {
        func_8007D738(task, 0);
        arg0->unk74 = func_800507FC;
    }
}

void func_8007CECC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x20, 0x28, 0x88, 0x80, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8007CF64;
    }
}

void func_8007CF64(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *task;

    task = func_80050078(func_8005BA2C);
    if (task == &D_801BC4F8) {
        func_8007CFC0(task, 0);
        arg0->unk74 = func_800507FC;
    }
}

Obj8004DEB0 *func_8007CFC0(Obj8004DEB0 *arg0, s32 arg1) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(0);
    obj->unk70 = (void (*)())func_8007CFC0;
    obj->unk74 = func_8007D254;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk5 = 0;
    obj->unk6C = 0;
    func_8005D15C(D_800B827C[D_80039CA2], 0x3C0, 0x80);
    func_8007D07C(obj);
    obj->unk7C = arg0;
    obj->unk80 = (void (*)())arg1;
    obj->unk84 = D_80039CA3;
    return obj;
}

void func_8007D07C(Obj8004DEB0 *arg0) {
    func_8005D754(4, D_800B8454, 0, 0, 4);
    func_8005D754(3, D_800B84F0, 8, 4, 4);
    func_8005D754(2, D_800B846C, 0, 0, 4);
    func_8005D754(4, D_800B8454, 0, 0x20, 4);
    func_8005D754(4, D_800B8454, 0, 0x38, 4);
    func_8005D754(4, D_800B8454, 0, 0x50, 4);
    func_8005D754(4, D_800B8454, 0, 0x68, 4);
    func_8005D80C(3, D_800B82BC[D_80039CA2 - 1][0], 0x10, 8, 0x24, 4);
    func_8005D80C(3, D_800B82BC[D_80039CA2 - 1][1], 0x10, 8, 0x3C, 4);
    func_8005D80C(3, D_800B82BC[D_80039CA2 - 1][2], 0x10, 8, 0x54, 4);
    func_8005D80C(3, D_800B82BC[D_80039CA2 - 1][3], 0x10, 8, 0x6C, 4);
    func_8007FED0(arg0);
}

void func_8007D254(Obj8004DEB0 *arg0) {
    Sub8007D934 *sub;

    sub = (Sub8007D934 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x5000) {
        if (D_801A2550.unk18 & 0x1000) {
            D_801A2550.unk0 |= 0x1000;
            if (D_801A2574 != 0) {
                D_801A2550.unk4 = 6 / D_801A2574;
                if (!(D_801A2550.unk1C & 0x1000)) {
                    D_801A2550.unk6 = 12 / D_801A2574;
                }
            } else {
                D_801A2550.unk4 = 6;
                if (!(D_801A2550.unk1C & 0x1000)) {
                    D_801A2550.unk6 = 12;
                }
            }
            sub->unk8--;
            SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
            if ((s8)sub->unk8 < 0) {
                sub->unk8 = 3;
            }
        } else {
            D_801A2550.unk0 |= 0x4000;
            if (D_801A2574 != 0) {
                D_801A2550.unk4 = 6 / D_801A2574;
                if (!(D_801A2550.unk1C & 0x4000)) {
                    D_801A2550.unk6 = 12 / D_801A2574;
                }
            } else {
                D_801A2550.unk4 = 6;
                if (!(D_801A2550.unk1C & 0x4000)) {
                    D_801A2550.unk6 = 12;
                }
            }
            sub->unk8++;
            SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
            if ((s8)sub->unk8 >= 4) {
                sub->unk8 = 0;
            }
        }
    }
    if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        if ((s8)sub->unk8 != 4) {
            D_80039CA3 = sub->unk8;
            func_80051450(4, (s8)sub->unk8 + (D_80039CA2 * 4 + 0x3A));
            arg0->unk74 = func_8007D640;
        } else {
            func_8005D15C(D_8004C4B4, 0x3C0, 0x80);
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x20, 0x28, 0x88, 0x80, 3);
            if (sub->unk0 == &D_801BC4F8) {
                arg0->unk74 = func_8007DE1C;
            } else {
                sub->unk0->unk74 = sub->unk4;
                arg0->unk1 = 1;
            }
        }
    } else if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        func_8005D15C(D_8004C4B4, 0x3C0, 0x80);
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_8005C2D0(0x20, 0x28, 0x88, 0x90, 3);
        if (sub->unk0 == &D_801BC4F8) {
            arg0->unk74 = func_8007DE1C;
        } else {
            sub->unk0->unk74 = sub->unk4;
            arg0->unk1 = 1;
        }
    }
}

void func_8007D640(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk74 = func_8007D690;
    }
}

void func_8007D690(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        arg0->unk74 = func_8007D6E8;
    }
}

void func_8007D6E8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk74 = func_8007D254;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C4B4);

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C4C8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C4D0);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C4D8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C4E0);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C4E8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C4F0);

Obj8004DEB0 *func_8007D738(Obj8004DEB0 *arg0, s32 arg1) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_8007D738;
    obj->unk74 = func_8007D934;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    func_8005D15C(D_8004C4C8, 1000, 0x34);
    func_8005D15C(D_8004C4D0, 1000, 0x4C);
    func_8005D15C(D_8004C4D8, 1000, 0x64);
    func_8005D15C(D_8004C4E0, 1000, 0x7C);
    func_8005D15C(D_8004C4E8, 1000, 0x94);
    func_8005D15C(D_8004C4F0, 1000, 0xAC);
    func_8007D840(obj);
    obj->unk7C = arg0;
    obj->unk80 = (void (*)())arg1;
    obj->unk84 = 0;
    return obj;
}

void func_8007D840(Obj8004DEB0 *arg0) {
    func_8005D754(4, D_800B8454, 0, 0, 4);
    func_8005D754(4, D_800B8454, 0, 0x18, 4);
    func_8005D754(4, D_800B8454, 0, 0x30, 4);
    func_8005D754(4, D_800B8454, 0, 0x48, 4);
    func_8005D754(4, D_800B8454, 0, 0x60, 4);
    func_8005D754(4, D_800B8454, 0, 0x78, 4);
    func_8005D754(3, D_800B8478, 0, 4, 4);
    func_8007FED0(arg0);
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C4F8);

void func_8007D934(Obj8004DEB0 *arg0) {
    Pal8007D934 pal;
    Sub8007D934 *sub;
    s16 i;
    s16 j;

    sub = (Sub8007D934 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        sub->unk8--;
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        sub->unk8++;
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
    }
    if ((s8)sub->unk8 < 0) {
        sub->unk8 = 5;
    } else if ((s8)sub->unk8 >= 6) {
        sub->unk8 = 0;
    }
    if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        switch ((s8)sub->unk8) {
        case 0:
            sub->unk9 = 0x47;
            arg0->unk74 = func_8007DF2C;
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x20, 0x28, 0x88, 0x90, 3);
            return;
        case 1:
            sub->unk9 = 0x48;
            arg0->unk74 = func_8007DF2C;
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x20, 0x28, 0x88, 0x90, 3);
            return;
        case 2:
            sub->unk9 = 0x43;
            arg0->unk74 = func_8007DF2C;
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x20, 0x28, 0x88, 0x90, 3);
            return;
        case 3:
            sub->unk9 = 0x41;
            arg0->unk74 = func_8007DF2C;
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x20, 0x28, 0x88, 0x90, 3);
            return;
        case 4:
            sub->unk9 = 0x42;
            arg0->unk74 = func_8007DF2C;
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x20, 0x28, 0x88, 0x90, 3);
            return;
        case 5:
            pal = D_8004C4F8;
            for (i = 0; i < 4; i++) {
                for (j = 0; j < 4; j++) {
                    D_80031A64[i][j] = pal.e[i][j];
                }
            }
            func_80073DDC();
            return;
        }
    }
    if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_8005C2D0(0x20, 0x28, 0x88, 0x90, 3);
        if (sub->unk0 == &D_801BC4F8) {
            arg0->unk74 = func_8007DE1C;
        } else {
            sub->unk0->unk74 = sub->unk4;
            arg0->unk1 = 1;
        }
    }
}

void func_8007DE1C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x20, 0x28, 0x88, 0x30, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8007DEB4;
    }
}

void func_8007DEB4(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *task;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        task = func_80050078(func_8007C68C);
        func_8007C6FC(task);
        task->unk74 = func_8007C7D8;
        arg0->unk1 = 1;
    }
}

void func_8007DF2C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x10, 0x28, 0x90, 0x80, 3, 9, 0);
        func_8005BA2C(0x14, 0xB1, 0x86, 0x18, 7, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8007DFF0;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C544);

const char D_8004C594[] = "000000";
const char D_8004C59C[] = "    GENERAL     ";
const s32 D_8004C5B0 = 0;

void func_8007DFF0(Obj8004DEB0 *arg0) {
    Sub8007DFF0 *sub;
    Obj8004DEB0 *task;
    s16 i;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        sub = (Sub8007DFF0 *)&arg0->unk7C;
        func_8005D754(2, D_800B8484, 0, 8, 4);
        func_8005D754(1, D_800B83DC, 0, 0, 4);
        func_8005D754(1, D_800B83E8, 0x88, 0, 4);
        sub->unk10 = func_8005D754(3, D_800B8490, 0xA0, 0xB1, 2);
        func_8005D2DC((u8 *)D_8004C594, 0x3C0, 0x84);
        sub->unk14 = func_8005D754(1, D_800B849C, 0x128, 0xB9, 2);
        sub->unk18 = func_8005D754(1, D_800B84A8, 0x128, 0xC1, 2);
        sub->unk1C = func_8005D754(1, D_800B84B4, 0x128, 0xC9, 2);
        sub->unk20 = func_8007F7B0('R', (Obj8007F9C4 *)arg0);
        sub->unk24 = func_8007F7B0('G', (Obj8007F9C4 *)arg0);
        sub->unk28 = func_8007F7B0('B', (Obj8007F9C4 *)arg0);
        sub->unk2C = func_8007FB44((Obj8007F9C4 *)arg0);
        sub->unkA = 'B';
        sub->unkB = 'R';
        func_8005DE08(0x3C0, 0x9C, 0xF);
        func_8005D15C(D_800B85BC, 0x3C0, 0x8C);
        func_8005D754(2, D_800B84C0, 4, 4, 8);
        func_8005D754(1, D_800B84CC, 0, 0, 8);
        switch (sub->unk9) {
        case 'G':
            func_8005D15C((u8 *)D_8004C59C, 0x3C2, 0x74);
            task = func_80080224(6, &D_801BC4F8, 0);
            func_80080224(4, task, 0);
            func_80080224(3, task, 0);
            if (D_80031A63 < 0x15 || D_80031A63 == 0xFF || D_80031A5B >= 8) {
                func_80080224(5, task, 0);
                func_80080224(5, task, 1);
            } else {
                func_80080224(5, task, 2);
                func_80080224(5, task, 3);
            }
            break;
        case 'H':
            func_800800A4(3, 2, 4);
            func_8005D15C(D_800B824C[0], 0x3C2, 0x74);
            break;
        case 'C':
            func_800800A4(4, 0, 0);
            func_8005D15C(D_800B8250, 0x3C2, 0x74);
            break;
        case 'A':
            func_800800A4(5, 3, 2);
            func_8005D15C(D_800B8254, 0x3C2, 0x74);
            break;
        case 'B':
            func_800800A4(6, 0xB, 1);
            func_8005D15C(D_800B8258, 0x3C2, 0x74);
            break;
        }
        for (i = 0; i < 4; i++) {
            D_801BCDE8[i][0] = D_80031A64[i][0];
            D_801BCDE8[i][1] = D_80031A64[i][1];
            D_801BCDE8[i][2] = D_80031A64[i][2];
            D_801BCDE8[i][3] = D_80031A64[i][3];
        }
        sub->unk30 = func_8007F2A8(arg0);
        arg0->unk74 = func_8007E450;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C5D4);

void func_8007E450(Obj8004DEB0 *arg0) {
    Sub8007DFF0 *sub;
    u8 zone;
    u8 part;
    u8 val;
    u8 tens;
    s16 i;

    sub = (Sub8007DFF0 *)&arg0->unk7C;
    switch (sub->unk9) {
    case 'H':
        part = 0;
        break;
    case 'G':
        part = 1;
        break;
    case 'C':
        part = 1;
        break;
    case 'A':
        part = 2;
        break;
    case 'B':
        part = 3;
        break;
    }
    switch (sub->unkA) {
    case 'B':
        zone = 0;
        break;
    case 'O':
        zone = 1;
        break;
    case 'D':
        zone = 2;
        break;
    case 'J':
        zone = 3;
        break;
    }
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        switch (sub->unkB) {
        case 'R':
            sub->unkB = 'B';
            break;
        case 'G':
            sub->unkB = 'R';
            break;
        case 'B':
            sub->unkB = 'G';
            break;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        switch (sub->unkB) {
        case 'R':
            sub->unkB = 'G';
            break;
        case 'G':
            sub->unkB = 'B';
            break;
        case 'B':
            sub->unkB = 'R';
            break;
        }
    }
    if (D_801A2550.unk18 & 0x2000) {
        D_801A2550.unk0 |= 0x2000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 0;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 0;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12;
            }
        }
        switch (sub->unkB) {
        case 'R':
            if (D_801A2550.unk18 & 0xC) {
                D_80031A64[part][zone].unk0 = (u8)D_80031A64[part][zone].unk0 + 2;
            } else {
                D_80031A64[part][zone].unk0 = (u8)D_80031A64[part][zone].unk0 + 1;
            }
            if ((u8)D_80031A64[part][zone].unk0 > 0x40) {
                D_80031A64[part][zone].unk0 = 0x40;
            }
            break;
        case 'G':
            if (D_801A2550.unk18 & 0x8) {
                D_80031A64[part][zone].unk1 = (u8)D_80031A64[part][zone].unk1 + 2;
            } else {
                D_80031A64[part][zone].unk1 = (u8)D_80031A64[part][zone].unk1 + 1;
            }
            if ((u8)D_80031A64[part][zone].unk1 > 0x40) {
                D_80031A64[part][zone].unk1 = 0x40;
            }
            break;
        case 'B':
            if (D_801A2550.unk18 & 0xC) {
                D_80031A64[part][zone].unk2 = (u8)D_80031A64[part][zone].unk2 + 2;
            } else {
                D_80031A64[part][zone].unk2 = (u8)D_80031A64[part][zone].unk2 + 1;
            }
            if ((u8)D_80031A64[part][zone].unk2 > 0x40) {
                D_80031A64[part][zone].unk2 = 0x40;
            }
            break;
        }
    } else if (D_801A2550.unk18 & 0x8000) {
        D_801A2550.unk0 |= 0x8000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 0;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 0;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12;
            }
        }
        switch (sub->unkB) {
        case 'R':
            if (D_801A2550.unk18 & 0xC) {
                D_80031A64[part][zone].unk0 = (u8)D_80031A64[part][zone].unk0 - 2;
            } else {
                D_80031A64[part][zone].unk0 = (u8)D_80031A64[part][zone].unk0 - 1;
            }
            if ((u8)D_80031A64[part][zone].unk0 == 0xFF || (u8)D_80031A64[part][zone].unk0 == 0xFE) {
                D_80031A64[part][zone].unk0 = 0;
            }
            break;
        case 'G':
            if (D_801A2550.unk18 & 0xC) {
                D_80031A64[part][zone].unk1 = (u8)D_80031A64[part][zone].unk1 - 2;
            } else {
                D_80031A64[part][zone].unk1 = (u8)D_80031A64[part][zone].unk1 - 1;
            }
            if ((u8)D_80031A64[part][zone].unk1 == 0xFF || (u8)D_80031A64[part][zone].unk1 == 0xFE) {
                D_80031A64[part][zone].unk1 = 0;
            }
            break;
        case 'B':
            if (D_801A2550.unk18 & 0xC) {
                D_80031A64[part][zone].unk2 = (u8)D_80031A64[part][zone].unk2 - 2;
            } else {
                D_80031A64[part][zone].unk2 = (u8)D_80031A64[part][zone].unk2 - 1;
            }
            if ((u8)D_80031A64[part][zone].unk2 == 0xFF || (u8)D_80031A64[part][zone].unk2 == 0xFE) {
                D_80031A64[part][zone].unk2 = 0;
            }
            break;
        }
    }
    if (sub->unk9 == 'G') {
        for (i = 0; i < 4; i++) {
            if (i != 1) {
                D_80031A64[i][0] = D_80031A64[1][0];
                D_80031A64[i][1] = D_80031A64[1][1];
                D_80031A64[i][2] = D_80031A64[1][2];
                D_80031A64[i][3] = D_80031A64[1][3];
            }
        }
    }
    if ((D_801A2550.unk18 & 0x10) && !(D_801A2550.unk1C & 0x10)) {
        D_801A2550.unk0 |= 0x10;
        switch (sub->unkA) {
        case 'B':
            sub->unkA = 'O';
            func_8005D15C(D_800B85C0, 0x3C0, 0x8C);
            break;
        case 'O':
            sub->unkA = 'D';
            func_8005D15C(D_800B85C4, 0x3C0, 0x8C);
            break;
        case 'D':
            sub->unkA = 'J';
            func_8005D15C(D_800B85C8, 0x3C0, 0x8C);
            break;
        case 'J':
            sub->unkA = 'B';
            func_8005D15C(D_800B85BC, 0x3C0, 0x8C);
            break;
        }
    }
    val = (u8)D_80031A64[part][zone].unk0;
    tens = val / 10;
    func_8005D2DC(D_800B85CC[tens], 0x3C0, 0x84);
    func_8005D2DC(D_800B85CC[val - tens * 10], 0x3C1, 0x84);
    val = (u8)D_80031A64[part][zone].unk1;
    tens = val / 10;
    func_8005D2DC(D_800B85CC[tens], 0x3C2, 0x84);
    func_8005D2DC(D_800B85CC[val - tens * 10], 0x3C3, 0x84);
    val = (u8)D_80031A64[part][zone].unk2;
    tens = val / 10;
    func_8005D2DC(D_800B85CC[tens], 0x3C4, 0x84);
    func_8005D2DC(D_800B85CC[val - tens * 10], 0x3C5, 0x84);
    func_80073DDC();
    if (D_801A2550.unk18 & 0x60) {
        D_801A2550.unk0 |= D_801A2550.unk18 & 0x60;
        if (D_801A2550.unk18 & 0x20) {
            SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
            if (sub->unk9 == 'G') {
                for (i = 0; i < 4; i++) {
                    D_80031A64[i][0] = D_801BCDE8[i][0];
                    D_80031A64[i][1] = D_801BCDE8[i][1];
                    D_80031A64[i][2] = D_801BCDE8[i][2];
                    D_80031A64[i][3] = D_801BCDE8[i][3];
                }
            } else {
                D_80031A64[part][0] = D_801BCDE8[part][0];
                D_80031A64[part][1] = D_801BCDE8[part][1];
                D_80031A64[part][2] = D_801BCDE8[part][2];
                D_80031A64[part][3] = D_801BCDE8[part][3];
            }
            func_80073DDC();
        } else {
            SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        }
        arg0->unk74 = func_8007F598;
    }
}

Obj8004DEB0 *func_8007F2A8(void *arg0) {
    Obj8004DEB0 *task;

    task = func_800501BC(0);
    task->unk70 = func_8007F2A8;
    task->unk74 = func_8007F30C;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
    task->unk7C = arg0;
    return task;
}

void func_8007F30C(Obj8004DEB0 *arg0) {
    Tile8006C554 *tile;
    Sub8007F30C *sub;
    Sub8006DCEC *otObj;
    u8 part;
    u8 zone;
    u8 r;
    u8 g;
    u8 b;

    sub = (Sub8007F30C *)&arg0->unk7C->unk7C;
    otObj = sub->unk10;
    switch (sub->unk9) {
        case 'H':
            part = 0;
            break;
        case 'G':
            part = 1;
            break;
        case 'C':
            part = 1;
            break;
        case 'A':
            part = 2;
            break;
        case 'B':
            part = 3;
            break;
    }
    switch (sub->unkA) {
        case 'B':
            zone = 0;
            break;
        case 'O':
            zone = 1;
            break;
        case 'D':
            zone = 2;
            break;
        case 'J':
            zone = 3;
            break;
    }
    r = (u8)D_80031A64[part][zone].unk0;
    g = (u8)D_80031A64[part][zone].unk1;
    b = (u8)D_80031A64[part][zone].unk2;
    tile = (Tile8006C554 *)D_801EF6C8.next;
    D_801EF6C8.next += sizeof(Tile8006C554);
    tile->tag.len = 3;
    tile->rgb.unk3 = 0x60;
    tile->x0 = (s16)(D_801BCE18[D_801EF6C8.cur].sub0.clip.x + 0xAA) -
               D_801BCE18[D_801EF6C8.cur].sub0.ofs[0];
    tile->y0 = (s16)(D_801BCE18[D_801EF6C8.cur].sub0.clip.y + 0xBD) -
               D_801BCE18[D_801EF6C8.cur].sub0.ofs[1];
    tile->w = 0xF;
    tile->h = 0xF;
    if (r >= 0x3F) {
        r = 0x3F;
    }
    if (g >= 0x3F) {
        g = 0x3F;
    }
    if (b >= 0x3F) {
        b = 0x3F;
    }
    tile->rgb.unk0 = r * 4;
    tile->rgb.unk1 = g * 4;
    tile->rgb.unk2 = b * 4;
    ((PTag8006C554 *)tile)->addr = ((PTag8006C554 *)&otObj->unk18[D_801EF6C8.cur][1])->addr;
    ((PTag8006C554 *)&otObj->unk18[D_801EF6C8.cur][1])->addr = (u32)tile;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C63C);

void func_8007F598(Obj8007F598 *arg0) {
    arg0->unk8C[0]->unk1 = 1;
    arg0->unk8C[1]->unk1 = 1;
    arg0->unk8C[2]->unk1 = 1;
    arg0->unk8C[3]->unk1 = 1;
    arg0->unk8C[4]->unk1 = 1;
    arg0->unk8C[5]->unk1 = 1;
    arg0->unk8C[6]->unk1 = 1;
    arg0->unk8C[7]->unk1 = 1;
    arg0->unk8C[8]->unk1 = 1;
    func_800506EC(4);
    func_8005015C(3)->unk1 = 1;
    func_800506EC(8);
    func_8005015C(7)->unk1 = 1;
    func_8005C2D0(0x10, 0x28, 0x90, 0x80, 3);
    func_8005C2D0(0x14, 0xB1, 0x84, 0x18, 7);
    func_8005D15C(D_8004C4B4, 0x3C2, 0x74);
    func_8005D2DC(D_8004C63C, 0x3C0, 0x84);
    arg0->unk74 = func_8007F6C0;
}

void func_8007F6C0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x20, 0x28, 0x88, 0x90, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8007F758;
    }
}

void func_8007F758(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8007D840(arg0);
        arg0->unk74 = func_8007D934;
    }
}

Obj8007F7B0 *func_8007F7B0(u8 arg0, Obj8007F9C4 *arg1) {
    Obj8007F7B0 *task;
    u8 part;
    u8 zone;

    task = func_800501BC(2);
    task->unk70 = (void (*)())func_8007F7B0;
    task->unk74 = func_8007F9C4;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 2;
    task->unkC = D_800B84D8;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    switch (arg1->unk85) {
        case 'G':
            part = 0;
            break;
        case 'H':
            part = 0;
            break;
        case 'C':
            part = 1;
            break;
        case 'A':
            part = 2;
            break;
        case 'B':
            part = 3;
            break;
    }
    switch (arg1->unk86) {
        case 'B':
            zone = 0;
            break;
        case 'O':
            zone = 1;
            break;
        case 'D':
            zone = 2;
            break;
        case 'J':
            zone = 3;
            break;
    }
    if (arg0 == 'R') {
        task->unk48 = (u8)D_80031A64[part][zone].unk0 + 0xE0;
        task->unk4C = 0xB9;
        task->unk50 = 0;
    } else if (arg0 == 'G') {
        task->unk48 = (u8)D_80031A64[part][zone].unk1 + 0xE0;
        task->unk4C = 0xC1;
        task->unk50 = 0;
    } else {
        task->unk48 = (u8)D_80031A64[part][zone].unk2 + 0xE0;
        task->unk4C = 0xC9;
        task->unk50 = 0;
    }
    task->unk7C = arg1;
    task->unk80 = arg0;
    return task;
}

void func_8007F9C4(Obj8004DEB0 *arg0) {
    Sub8007F9C4 *sub;
    u8 part;
    u8 zone;

    sub = (Sub8007F9C4 *)&arg0->unk7C;
    switch (sub->unk0->unk85) {
        case 'G':
            part = 0;
            break;
        case 'H':
            part = 0;
            break;
        case 'C':
            part = 1;
            break;
        case 'A':
            part = 2;
            break;
        case 'B':
            part = 3;
            break;
    }
    switch (sub->unk0->unk86) {
        case 'B':
            zone = 0;
            break;
        case 'O':
            zone = 1;
            break;
        case 'D':
            zone = 2;
            break;
        case 'J':
            zone = 3;
            break;
    }
    if (sub->unk4 == 'R') {
        arg0->unk48 = (u8)D_80031A64[part][zone].unk0 + 0xE0;
        arg0->unk4C = 0xB9;
        arg0->unk50 = 0;
    } else if (sub->unk4 == 'G') {
        arg0->unk48 = (u8)D_80031A64[part][zone].unk1 + 0xE0;
        arg0->unk4C = 0xC1;
        arg0->unk50 = 0;
    } else {
        arg0->unk48 = (u8)D_80031A64[part][zone].unk2 + 0xE0;
        arg0->unk4C = 0xC9;
        arg0->unk50 = 0;
    }
}

Obj8007FED0 *func_8007FB44(Obj8007F9C4 *arg0) {
    Obj8007FED0 *task;
    u8 part;
    u8 zone;

    task = func_800501BC(2);
    task->unk70 = (void (*)())func_8007FB44;
    task->unk74 = func_8007FD48;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800B84E4;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    switch (arg0->unk85) {
        case 'G':
            part = 0;
            break;
        case 'H':
            part = 0;
            break;
        case 'C':
            part = 1;
            break;
        case 'A':
            part = 2;
            break;
        case 'B':
            part = 3;
            break;
    }
    switch (arg0->unk86) {
        case 'B':
            zone = 0;
            break;
        case 'O':
            zone = 1;
            break;
        case 'D':
            zone = 2;
            break;
        case 'J':
            zone = 3;
            break;
    }
    if (arg0->unk87 == 'R') {
        task->unk48 = (u8)D_80031A64[part][zone].unk0 + 0xE2;
        task->unk4C = 0xBD;
        task->unk50 = 0;
    } else if (arg0->unk87 == 'G') {
        task->unk48 = (u8)D_80031A64[part][zone].unk1 + 0xE2;
        task->unk4C = 0xC5;
        task->unk50 = 0;
    } else {
        task->unk48 = (u8)D_80031A64[part][zone].unk2 + 0xE2;
        task->unk4C = 0xCD;
        task->unk50 = 0;
    }
    task->unk7C = (Obj8004DEB0 *)arg0;
    return task;
}

void func_8007FD48(Obj8004DEB0 *arg0) {
    Sub8007F9C4 *sub;
    u8 part;
    u8 zone;

    sub = (Sub8007F9C4 *)&arg0->unk7C;
    switch (sub->unk0->unk85) {
        case 'G':
            part = 0;
            break;
        case 'H':
            part = 0;
            break;
        case 'C':
            part = 1;
            break;
        case 'A':
            part = 2;
            break;
        case 'B':
            part = 3;
            break;
    }
    switch (sub->unk0->unk86) {
        case 'B':
            zone = 0;
            break;
        case 'O':
            zone = 1;
            break;
        case 'D':
            zone = 2;
            break;
        case 'J':
            zone = 3;
            break;
    }
    if (sub->unk0->unk87 == 'R') {
        arg0->unk48 = (u8)D_80031A64[part][zone].unk0 + 0xE2;
        arg0->unk4C = 0xBD;
        arg0->unk50 = 0;
    } else if (sub->unk0->unk87 == 'G') {
        arg0->unk48 = (u8)D_80031A64[part][zone].unk1 + 0xE2;
        arg0->unk4C = 0xC5;
        arg0->unk50 = 0;
    } else {
        arg0->unk48 = (u8)D_80031A64[part][zone].unk2 + 0xE2;
        arg0->unk4C = 0xCD;
        arg0->unk50 = 0;
    }
}

void func_8007FED0(Obj8004DEB0 *arg0) {
    Obj8007FED0 *task;

    task = func_800501BC(4);
    task->unk70 = func_8007FED0;
    task->unk74 = func_8007FF64;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800B846C;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    task->unk4C = 0;
    task->unk50 = 0;
    task->unk7C = arg0;
}

void func_8007FF64(Obj8007FED0 *arg0) {
    s32 y;

    if (func_80050078(func_8007CFC0) != &D_801BC4F8) {
        y = (s8)arg0->unk7C->unk84 * 0x18 + 0x20;
    } else {
        y = (s8)arg0->unk7C->unk84 * 0x18;
    }
    arg0->unk4C = y;
}

void func_8007FFEC(Obj8004DEB0 *arg0) {
    Obj8007FED0 *task;

    task = func_800501BC(4);
    task->unk70 = func_8007FFEC;
    task->unk74 = func_80080080;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800B846C;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    task->unk4C = 0;
    task->unk50 = 0;
    task->unk7C = arg0;
}

void func_80080080(Obj80080080 *arg0) {
    arg0->unk4C = arg0->unk7C->unk80 * 0x18;
}

void func_800800A4(s16 arg0, s16 arg1, s16 arg2) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_800800A4;
    obj->unk74 = func_800804DC;
    obj->unk78 = func_800507F4;
    obj->unk16 = 0x12;
    obj->unkA = 0;
    obj->unkC = 0;
    obj->unkE = arg0;
    obj->unk4 = 1;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk58 = D_800BCAC0[arg2].unk0[D_80031A58[arg1]].unkC;
    obj->unk5C = D_800BCAC0[arg2].unk0[D_80031A58[arg1]].unkC;
    obj->unk60 = D_800BCAC0[arg2].unk0[D_80031A58[arg1]].unkC;
    obj->unk48 = 0;
    obj->unk4C = D_800BCAC0[arg2].unk0[D_80031A58[arg1]].unk2 + 0xCE;
    obj->unk50 = D_800BCAC0[arg2].unk0[D_80031A58[arg1]].unk4;
}

Obj8004DEB0 *func_80080224(u16 arg0, Obj8004DEB0 *arg1, s16 arg2) {
    Obj8004DEB0 *obj;
    s16 x;
    s16 y;
    s16 z;
    s16 kind;
    s16 tbl;
    u8 i;

    obj = func_800501BC(4);
    obj->unk70 = func_800800A4;
    obj->unk74 = func_800804DC;
    obj->unk78 = func_800507F4;
    obj->unkE = arg0;
    obj->unkA = 0;
    obj->unkC = arg2;
    obj->unk16 = 0x12;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    if (arg0 != 6) {
        obj->unk6C = (s32)arg1;
        obj->unk74 = func_800507FC;
    }
    switch (arg0) {
    case 3:
        kind = 2;
        i = D_80031A58[0];
        x = D_800BC428[i].unk0 + D_800BC440[i][0].unk0;
        y = D_800BC428[i].unk2 + D_800BC440[i][0].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][0].unk4;
        tbl = 4;
        break;
    case 4:
        kind = 0;
        tbl = 0;
        z = 0;
        y = 0;
        x = 0;
        break;
    case 5:
        kind = 3;
        i = D_80031A58[0];
        x = D_800BC428[i].unk0 + D_800BC440[i][1].unk0;
        tbl = 2;
        y = D_800BC428[i].unk2 + D_800BC440[i][1].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][1].unk4;
        break;
    case 6:
        kind = 0xB;
        tbl = 1;
        x = 0;
        y = 0xB4;
        z = 0x3E8;
        break;
    }
    x += D_800BCAC0[tbl].unk4[D_80031A58[kind]].unk0;
    y += D_800BCAC0[tbl].unk4[D_80031A58[kind]].unk2;
    z += D_800BCAC0[tbl].unk4[D_80031A58[kind]].unk4;
    if (arg2 & 1) {
        x *= -1;
    }
    obj->unk48 = x;
    obj->unk4C = y;
    obj->unk50 = z;
    return obj;
}

void func_800804DC(Obj8004DEB0 *arg0) {
    arg0->unk42 -= 0x20;
}

Obj8004DEB0 *func_800804F0(Obj8004DEB0 *arg0, s32 arg1) {
    Obj800804F0 *obj;
    Sub800804F0 *sub;

    obj = func_800501BC(0);
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk5 = 0;
    obj->unk70 = (void (*)())func_800804F0;
    obj->unk74 = func_800807CC;
    obj->unk78 = func_800507F4;
    obj->unk6C = 0;
    sub = &obj->unk7C;
    sub->unk0 = arg0;
    sub->unk4 = arg1;
    sub->unk10 = D_80039CA2;
    if (sub->unk10 < 7) {
        sub->unk11 = 0;
    } else {
        sub->unk11 = sub->unk10 - 6;
    }
    sub->unk12 = D_80039CA2;
    sub->unk8 = func_8005CAE0(D_800B91AC, 4, 0x28, 2);
    sub->unk8->unk16 = 0xB;
    if (D_80039CA2 < 8) {
        sub->unk8->unk2 = 0;
    }
    sub->unkC = func_8005CAE0(D_800B91B8, 4, 0xC0, 2);
    sub->unkC->unk16 = 0xB;
    func_80080EB0((Obj80080EB0 *)obj);
    func_80080618((Obj8004DEB0 *)obj);
    return (Obj8004DEB0 *)obj;
}

void func_80080618(Obj8004DEB0 *arg0) {
    func_8005D754(3, D_800B8454, 0, 0, 4);
    func_8005D754(3, D_800B8454, 0, 0x18, 4);
    func_8005D754(3, D_800B8454, 0, 0x30, 4);
    func_8005D754(3, D_800B8454, 0, 0x48, 4);
    func_8005D754(3, D_800B8454, 0, 0x60, 4);
    func_8005D754(3, D_800B8454, 0, 0x78, 4);
    func_8005D754(3, D_800B8454, 0, 0x90, 4);
    func_8005D754(2, D_800B84FC, 8, 4, 4);
    func_8005D754(2, D_800B8508, 8, 0x1C, 4);
    func_8005D754(2, D_800B8514, 8, 0x34, 4);
    func_8005D754(2, D_800B8520, 8, 0x4C, 4);
    func_8005D754(2, D_800B852C, 8, 0x64, 4);
    func_8005D754(2, D_800B8538, 8, 0x7C, 4);
    func_8005D754(2, D_800B8544, 8, 0x94, 4);
    func_80081010(arg0);
}

void func_800807CC(Obj8004DEB0 *arg0) {
    Sub800804F0 *sub;

    sub = &((Obj800804F0 *)arg0)->unk7C;
    if (sub->unk11 == 0) {
        sub->unk8->unk2 = 0;
    } else {
        sub->unk8->unk2 = 1;
    }
    if (sub->unk11 == 9) {
        sub->unkC->unk2 = 0;
    } else {
        sub->unkC->unk2 = 1;
    }
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk10 != 0) {
            sub->unk10--;
        }
        if (sub->unk10 < sub->unk11) {
            sub->unk11--;
            func_80080EB0((Obj80080EB0 *)arg0);
        }
    }
    if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk10 < 15) {
            sub->unk10++;
        }
        if (sub->unk11 + 6 < sub->unk10) {
            sub->unk11++;
            func_80080EB0((Obj80080EB0 *)arg0);
        }
    }
    if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        if (D_80039CA2 != sub->unk10) {
            D_80039CA2 = sub->unk10;
            func_80080F40();
            if (sub->unk10 == 0) {
                func_80073DDC();
            }
            func_8005BA2C(0x10, 0x78, 0x118, 0x20, 9, 1, 0);
            arg0->unk74 = func_80080B80;
        }
    } else if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
        D_801A2550.unk0 |= D_801A2550.unk18;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        sub->unk8->unk1 = 1;
        sub->unkC->unk1 = 1;
        arg0->unk74 = func_80080CA8;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C6C4);

void func_80080B80(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CB94(D_8004C6C4, 8, 8, 0xA);
        arg0->unk74 = func_80080BE4;
    }
}

void func_80080BE4(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        func_8005C2D0(0x10, 0x78, 0x118, 0x20, 9);
        arg0->unk74 = func_80080C58;
    }
}

void func_80080C58(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk74 = func_800807CC;
    }
}

void func_80080CA8(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *obj;
    Obj8004DEB0 *parent;

    obj = func_80050078(func_8005C2D0);
    if (obj == &D_801BC4F8) {
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_8005C2D0(0x20, 0x28, 0x88, 0xA8, 3);
        parent = arg0->unk7C;
        if (parent == obj) {
            arg0->unk74 = func_80080D60;
            return;
        }
        parent->unk74 = arg0->unk80;
        arg0->unk1 = 1;
    }
}

void func_80080D60(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x20, 0x28, 0x88, 0x30, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80080DF8;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C6DC);

void func_80080DF8(Obj8004DEB0 *arg0) {
    s16 i;
    Obj8004DEB0 *obj;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        for (i = 0; i < 8; i++) {
            func_8005D15C(D_8004C6DC, 0x3C0, (s16)(i * 16 + 0x40));
        }
        obj = func_80050078(func_8007C68C);
        func_8007C6FC(obj);
        obj->unk74 = func_8007C7D8;
        arg0->unk1 = 1;
    }
}

void func_80080EB0(Obj80080EB0 *arg0) {
    s16 i;
    u8 idx;

    idx = arg0->unk8D;
    for (i = 0; i < 7; i++) {
        func_8005D15C(D_800B827C[idx], 0x3C0, (s16)(i * 16 + 0x40));
        idx++;
    }
}

void func_80080F40(void) {
    s32 off;

    func_80051450(0xA, D_80031A5A + D_80039CA2 * 10);
    func_80051450(7, D_80031A58[0] + D_80039CA2 * 3);
    func_80051450(9, D_80031A5B + D_80039CA2 * 16);
    func_80051450(8, D_80031A63 + D_80039CA2 * 32);
    if (D_80039CA2 != 0) {
        off = D_80039CA2 * 4;
        func_80051450(4, D_80039CA3 + (off + 0x3A));
    }
}

void func_80081010(Sub80080080 *arg0) {
    Obj80081010 *obj;
    s32 n;

    obj = func_800501BC(4);
    obj->unk70 = func_80081010;
    obj->unk74 = func_800810C0;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = D_800B846C;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk7C = arg0;
    n = (u8)(arg0->unk8C - arg0->unk8D);
    obj->unk48 = 0;
    obj->unk50 = 0;
    obj->unk4C = n * 0x18;
}

void func_800810C0(Obj80080080 *arg0) {
    Sub80080080 *sub;

    sub = arg0->unk7C;
    arg0->unk4C = (u8)(sub->unk8C - sub->unk8D) * 0x18;
}

void func_800810F0(Obj8004DEB0 *arg0, void (*arg1)(), u8 arg2) {
    Obj80082E90 *obj;
    Sub80082E90 *sub;

    obj = func_800501BC(0);
    obj->unk70 = func_800810F0;
    obj->unk74 = func_80081C5C;
    obj->unk78 = func_800507F4;
    sub = &obj->unk7C;
    sub->unk1E = 0x10;
    sub->unk0 = arg0;
    sub->unk19 = arg2;
    sub->unk1F = 7;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    sub->unk4 = arg1;
    if (arg2 == 'A') {
        sub->unk1A = func_80081260((Elem80081260 *)D_80031BD4);
    } else {
        sub->unk1A = func_80081260((Elem80081260 *)D_80031BE6);
    }
    func_80083894(&sub->unk1E, &sub->unk1F, 4);
    func_80083984((Obj8005DCDC *)obj);
    if (sub->unk19 == 'A') {
        func_8005D80C(1, (u8 *)"AC NAME", 0x10, 8, 4, 6);
        func_8005CB94(D_80031BD4, 8, 0x1C, 6)->unk14 = 3;
    } else {
        func_8005D80C(1, (u8 *)"PILOT NAME", 0x10, 8, 4, 6);
        func_8005CB94(D_80031BE6, 8, 0x1C, 6)->unk14 = 3;
    }
    func_8008131C();
}

const u32 D_8004C700[] = {
    0xB182A882, 0xC682BB82, 0xD982CC82, 0x4081E082, 0x4081EB82, 0x003EA984,
    0xAF82A682, 0xC482B982, 0xD682CB82, 0x4081DF82, 0x4081EA82, 0x003EAA84,
    0xAD82A482, 0xC282B782, 0xD382CA82, 0xE682DE82, 0xF182E982, 0x0000003E,
    0xAB82A282, 0xBF82B582, 0xD082C982, 0xE482DD82, 0xF082E882, 0x003E6081,
    0xA982A082, 0xBD82B382, 0xCD82C882, 0xE282DC82, 0xED82E782, 0x003E5B81,
    0xB183B083, 0xB383B283, 0xB583B483, 0x4081B683, 0x40814081, 0x40814081,
    0x40814081, 0xAA844081, 0x003EA984,
    0xA0839F83, 0xA283A183, 0xA483A383, 0xA683A583, 0xA883A783, 0xAA83A983,
    0xAC83AB83, 0xAE83AD83, 0x003EAF83,
    0xA0849F84, 0xA284A184, 0xA484A384, 0xA684A584, 0xA884A784, 0x40814081,
    0x5E817C81, 0x94818781, 0x003E9581,
    0x51825082, 0x53825282, 0x55825482, 0x57825682, 0x4F825882, 0x40814081,
    0x44814581, 0x6A816981, 0x003E7B81,
    0x93829282, 0x95829482, 0x97829682, 0x99829882, 0x003E9A82,
    0x82828182, 0x84828382, 0x86828582, 0x88828782, 0x8A828982, 0x8C828B82,
    0x8E828D82, 0x90828F82, 0x003E9182,
    0x72827182, 0x74827382, 0x76827582, 0x78827782, 0x003E7982,
    0x61826082, 0x63826282, 0x65826482, 0x67826682, 0x69826882, 0x6B826A82,
    0x6D826C82, 0x6F826E82, 0x003E7082,
};

u8 func_80081260(Elem80081260 *arg0) {
    s32 count;

    count = 0;
    while (arg0->unk0 != 0x3E) {
        arg0++;
        count++;
    }
    return count;
}

void func_80081290(void) {
    s16 i;

    for (i = 0; i < 5; i++) {
        func_8005CB94(D_800B85F4[i], 8, (s16)(i * 0x10 + 4), 4)->unk14 = 3;
    }
}

void func_8008131C(void) {
    s16 i;

    for (i = 0; i < 8; i++) {
        func_8005CB94(D_800B8608[i], 8, (s16)(i * 0x10 + 4), 4)->unk14 = 3;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004C878);

void func_800813A8(Obj80082E90 *arg0) {
    Sub80082E90 *sub;
    u8 *dst;

    sub = &arg0->unk7C;
    if (D_801A2550.unk18 & 0x8000) {
        D_801A2550.unk0 |= 0x8000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1E == 0) {
            switch (sub->unk1F) {
                case 0:
                case 1:
                case 3:
                case 4:
                    sub->unk1E = 10;
                    break;
                case 2:
                    sub->unk1E = 9;
                    break;
            }
        } else if (sub->unk1E == 8) {
            switch (sub->unk1F) {
                case 3:
                case 4:
                    sub->unk1E = 6;
                    break;
                default:
                    sub->unk1E = 7;
                    break;
            }
        } else if (sub->unk1E == 10) {
            if (sub->unk1F == 3 || sub->unk1F == 4) {
                sub->unk1E = 8;
            } else {
                sub->unk1E = 9;
            }
        } else {
            sub->unk1E--;
        }
    } else if (D_801A2550.unk18 & 0x2000) {
        D_801A2550.unk0 |= 0x2000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1E == 8 && (sub->unk1F == 3 || sub->unk1F == 4)) {
            sub->unk1E = 10;
        } else if (sub->unk1E == 10) {
            sub->unk1E = 0;
        } else if (sub->unk1E == 6) {
            switch (sub->unk1F) {
                case 3:
                case 4:
                    sub->unk1E = 8;
                    break;
                default:
                    sub->unk1E = 7;
                    break;
            }
        } else if (sub->unk1E == 8) {
            switch (sub->unk1F) {
                case 3:
                case 4:
                    sub->unk1E = 0;
                    break;
                default:
                    sub->unk1E = 9;
                    break;
            }
        } else if (sub->unk1E == 9) {
            if (sub->unk1F == 0 || sub->unk1F == 1) {
                sub->unk1E = 10;
            } else {
                sub->unk1E = 0;
            }
        } else {
            sub->unk1E++;
        }
    } else if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1E == 10) {
            if (sub->unk1F == 0) {
                sub->unk1F = 4;
            } else if (sub->unk1F == 3) {
                sub->unk1F = 1;
            } else {
                sub->unk1F--;
            }
        } else if (sub->unk1F == 0) {
            if (sub->unk1E == 7 || sub->unk1E == 9) {
                sub->unk1F = 2;
            } else {
                sub->unk1F = 4;
            }
        } else {
            sub->unk1F--;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1E == 10) {
            if (sub->unk1F == 1) {
                sub->unk1F = 3;
            } else if (sub->unk1F == 4) {
                sub->unk1F = 0;
            } else {
                sub->unk1F++;
            }
        } else if (sub->unk1F == 2) {
            if (sub->unk1E == 7 || sub->unk1E == 9) {
                sub->unk1F = 0;
            } else {
                sub->unk1F++;
            }
        } else {
            sub->unk1F++;
        }
        if (sub->unk1F == 5) {
            sub->unk1F = 0;
        }
    }
    if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        if (sub->unk1E == 10) {
            switch (sub->unk1F) {
                case 0:
                case 1:
                case 3:
                    if (sub->unk19 == 'A') {
                        if (sub->unk1A != 8) {
                            dst = &D_80031BD4[sub->unk1A * 2];
                        } else {
                            dst = D_80031BE2;
                        }
                    } else if (sub->unk1A != 8) {
                        dst = &D_80031BE6[sub->unk1A * 2];
                    } else {
                        dst = D_80031BF4;
                    }
                    if (sub->unk1F != 3) {
                        *dst++ = D_800B85F4[sub->unk1F][sub->unk1E * 2];
                        *dst++ = D_800B85F4[sub->unk1F][sub->unk1E * 2 + 1];
                    } else {
                        *dst++ = 0x81;
                        *dst++ = 0x40;
                    }
                    *dst = 0x3E;
                    if (sub->unk1A != 8) {
                        sub->unk1A++;
                    }
                    return;
                case 4:
                    func_8005D8D4(D_8004C878, &sub->unk18, 0xC, 0);
                    arg0->unk74 = func_800824D0;
                    return;
            }
        }
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_8005C2D0(0x18, 0x40, 0xC0, 0x58, 3);
        arg0->unk74 = func_80082820;
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        dst = D_80031BE6;
        if (sub->unk19 == 'A') {
            dst -= 0x12;
        }
        if (sub->unk1A != 0) {
            sub->unk1A--;
            dst[sub->unk1A * 2 + 1] = 0;
            dst[sub->unk1A * 2 + 2] = 0;
            dst[sub->unk1A * 2] = 0x3E;
        } else {
            SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
        }
    } else if (D_801A2550.unk18 & 0x800) {
        D_801A2550.unk0 |= 0x800;
        sub->unk1E = 10;
        sub->unk1F = 4;
    }
}

void func_80081B50(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x18, 0x28, 0x120, 0x88, 3, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80081BEC;
    }
}

void func_80081BEC(Obj80081BEC *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8008131C();
        arg0->unk9A = 0;
        arg0->unk9B = 0;
        func_80083894(&arg0->unk9A, &arg0->unk9B, 4);
        arg0->unk74 = func_80081C5C;
    }
}

void func_80081C5C(Obj80082E90 *arg0) {
    Sub80082E90 *sub;
    u8 *dst;

    sub = &arg0->unk7C;
    if (D_801A2550.unk18 & 0x8000) {
        D_801A2550.unk0 |= 0x8000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1E == 0) {
            if (sub->unk1F == 1 || sub->unk1F == 3) {
                sub->unk1E = 8;
            } else {
                sub->unk1E = 0x10;
            }
        } else if ((sub->unk1F == 4 || sub->unk1F == 5) && sub->unk1E == 0xC) {
            sub->unk1E = 9;
        } else if (sub->unk1F == 7 && sub->unk1E == 0xF) {
            sub->unk1E = 6;
        } else {
            sub->unk1E--;
        }
    } else if (D_801A2550.unk18 & 0x2000) {
        D_801A2550.unk0 |= 0x2000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1E == 0x10 || ((sub->unk1F == 1 || sub->unk1F == 3) && sub->unk1E == 8)) {
            sub->unk1E = 0;
        } else if ((sub->unk1F == 4 || sub->unk1F == 5) && sub->unk1E == 9) {
            sub->unk1E = 0xC;
        } else if (sub->unk1F == 7 && sub->unk1E == 6) {
            sub->unk1E = 0xF;
        } else {
            sub->unk1E++;
        }
    } else if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1F == 0) {
            if (sub->unk1E < 7 || sub->unk1E == 0xF || sub->unk1E == 0x10) {
                sub->unk1F = 7;
            } else {
                sub->unk1F = 6;
            }
        } else if ((sub->unk1F == 1 || sub->unk1F == 3) && sub->unk1E >= 9) {
            sub->unk1F -= 2;
        } else if (sub->unk1F == 4 && (sub->unk1E >= 0xC || sub->unk1E == 9)) {
            sub->unk1F = 2;
        } else if (sub->unk1F == 6 && (sub->unk1E == 0xA || sub->unk1E == 0xB)) {
            sub->unk1F = 2;
        } else if (sub->unk1F == 2 && sub->unk1E >= 9) {
            sub->unk1F = 0;
        } else {
            sub->unk1F--;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1F == 7) {
            sub->unk1F = 0;
        } else if (sub->unk1F == 6) {
            if (sub->unk1E < 7 || sub->unk1E == 0xF || sub->unk1E == 0x10) {
                sub->unk1F = 7;
            } else {
                sub->unk1F = 0;
            }
        } else if (sub->unk1F == 2) {
            if (sub->unk1E == 9 || sub->unk1E >= 0xC) {
                sub->unk1F = 4;
            } else if (sub->unk1E < 9) {
                sub->unk1F = 3;
            } else {
                sub->unk1F = 6;
            }
        } else if (sub->unk1F == 0) {
            if (sub->unk1E < 9) {
                sub->unk1F = 1;
            } else {
                sub->unk1F = 2;
            }
        } else {
            sub->unk1F++;
        }
    }
    if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk1F == 7 && sub->unk1E == 0x10) {
            func_8005D8D4(D_8004C878, &sub->unk18, 0xC, 0);
            arg0->unk74 = func_8008240C;
        } else {
            if (sub->unk19 == 'A') {
                if (sub->unk1A != 8) {
                    dst = &D_80031BD4[sub->unk1A * 2];
                } else {
                    dst = D_80031BE2;
                }
            } else if (sub->unk1A != 8) {
                dst = &D_80031BE6[sub->unk1A * 2];
            } else {
                dst = D_80031BF4;
            }
            if (sub->unk1F == 7 && sub->unk1E == 0xF) {
                *dst++ = 0x81;
                *dst++ = 0x40;
            } else {
                *dst++ = D_800B8608[sub->unk1F][sub->unk1E * 2];
                *dst++ = D_800B8608[sub->unk1F][sub->unk1E * 2 + 1];
            }
            *dst = 0x3E;
            if (sub->unk1A != 8) {
                sub->unk1A++;
            }
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        dst = D_80031BE6;
        if (sub->unk19 == 'A') {
            dst -= 0x12;
        }
        if (sub->unk1A != 0) {
            sub->unk1A--;
            dst[sub->unk1A * 2 + 1] = 0;
            dst[sub->unk1A * 2 + 2] = 0;
            dst[sub->unk1A * 2] = 0x3E;
        } else {
            SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
        }
    } else if (D_801A2550.unk18 & 0x800) {
        D_801A2550.unk0 |= 0x800;
        sub->unk1E = 0x10;
        sub->unk1F = 7;
    }
}

void func_8008240C(Obj8008240C *arg0) {
    if (arg0->unk94 == 0) {
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        func_8005C2D0(0x18, 0x28, 0x120, 0x88, 3);
        func_8005C2D0(0x18, 0xB2, 0x90, 0x30, 5);
        arg0->unk74 = func_80082594;
    } else if (arg0->unk94 == 1) {
        arg0->unk74 = func_80081C5C;
    }
}

void func_800824D0(Obj8008240C *arg0) {
    if (arg0->unk94 == 0) {
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        func_8005C2D0(0x18, 0x40, 0xC0, 0x58, 3);
        func_8005C2D0(0x18, 0xB2, 0x90, 0x30, 5);
        arg0->unk74 = func_80082594;
    } else if (arg0->unk94 == 1) {
        arg0->unk74 = func_800813A8;
    }
}

void func_80082594(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *parent;

    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        parent = arg0->unk7C;
        if (parent->unk70 == func_800A2D0C) {
            parent->unk74 = arg0->unk80;
            arg0->unk1 = 1;
            return;
        }
        func_8005BA2C(0xB0, 0x18, 0x80, 0x90, 5, 1, 0);
        func_8005BA2C(0x20, 0x28, 0x80, 0xA8, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80082688;
    }
}

void func_80082688(Obj80082688 *arg0) {
    Obj800709D4 *parent;
    s32 sub;

    parent = arg0->unk7C;
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8008651C();
        sub = func_80072788(arg0->unk88);
        parent->unk7C = sub;
        ((Sub80082688 *)sub)->unk7C = 5;
        parent->unk84 = func_80072838();
        parent->unk74 = arg0->unk80;
        arg0->unk1 = 1;
    }
}

void func_80082714(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x18, 0x40, 0xC0, 0x58, 3, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800827B0;
    }
}

void func_800827B0(Obj80081BEC *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_80081290();
        arg0->unk9A = 0;
        arg0->unk9B = 0;
        func_80083894(&arg0->unk9A, &arg0->unk9B, 4);
        arg0->unk74 = func_800813A8;
    }
}

void func_80082820(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(8, 0x28, 0x130, 0x88, 7, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800828BC;
    }
}

void func_800828BC(Obj800828BC *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk9C = 0;
        arg0->unk9D = 0;
        func_80083894(&arg0->unk9C, &arg0->unk9D, 8);
        arg0->unk84 = (Obj8004DEB0 *)func_8005CAE0(D_800B91AC, 0xB8, 8, 2);
        arg0->unk88 = (Obj8004DEB0 *)func_8005CAE0(D_800B91B8, 0xB8, 0xC6, 2);
        arg0->unk8C = (Obj8004DEB0 *)func_8005CAE0(D_800B91E8, 0xC0, 0x18, 2);
        arg0->unk90 = (Obj8004DEB0 *)func_8005CAE0(D_800B91DC, 0xC0, 0xB6, 2);
        arg0->unk84->unk16 = 0xB;
        arg0->unk88->unk16 = 0xB;
        arg0->unk8C->unk16 = 0xB;
        arg0->unk90->unk16 = 0xB;
        arg0->unk84->unk2 = 0;
        arg0->unk88->unk2 = 0;
        arg0->unk8C->unk2 = 0;
        arg0->unk90->unk2 = 0;
        func_800829F4(arg0);
        arg0->unk74 = func_80082E90;
    }
}

void func_800829F4(Obj800828BC *arg0) {
    Sub80082E90 *sub;
    s32 idx;
    u16 i;
    u16 col;
    u16 row;
    s16 maxRow;

    sub = (Sub80082E90 *)arg0->unk7C;
    idx = sub->unk1F + sub->unk1E * 5;
    i = 0;

    D_8017EF9C[0][i++] = D_800B8628[idx].unk0 >> 8;
    D_8017EF9C[0][i++] = D_800B8628[idx].unk0;
    if (D_800B8628[idx].unk2 != 0xFFFF) {
        D_8017EF9C[0][i++] = D_800B8628[idx].unk2 >> 8;
        D_8017EF9C[0][i++] = D_800B8628[idx].unk2;
    }
    if (D_800B8628[idx].unk4 != 0xFFFF) {
        D_8017EF9C[0][i++] = D_800B8628[idx].unk4 >> 8;
        D_8017EF9C[0][i++] = D_800B8628[idx].unk4;
    }
    if (D_800B8628[idx].unk6 != 0xFFFF) {
        D_8017EF9C[0][i++] = D_800B8628[idx].unk6 >> 8;
        D_8017EF9C[0][i++] = D_800B8628[idx].unk6;
    }
    D_8017EF9C[0][i++] = D_800B8628[idx].unk8 >> 8;
    D_8017EF9C[0][i++] = D_800B8628[idx].unk8;
    if (D_800B8628[idx].unkA != 0xFFFF) {
        D_8017EF9C[0][i++] = D_800B8628[idx].unkA >> 8;
        D_8017EF9C[0][i++] = D_800B8628[idx].unkA;
    }
    if (D_800B8628[idx].unkC != 0xFFFF) {
        D_8017EF9C[0][i++] = D_800B8628[idx].unkC >> 8;
        D_8017EF9C[0][i++] = D_800B8628[idx].unkC;
    }
    if (D_800B8628[idx].unkE != 0xFFFF) {
        D_8017EF9C[0][i++] = D_800B8628[idx].unkE >> 8;
        D_8017EF9C[0][i++] = D_800B8628[idx].unkE;
    }

    col = i;
    row = 0;
    i = D_800B8628[idx].unk10;
    if (i != 0xFFFF) {
        for (; i <= D_800B8628[idx].unk12; i++) {
            if ((i & 0xFF) == 0xFD) {
                i += 0x43;
                if (i >= D_800B8628[idx].unk12) {
                    break;
                }
            } else if ((i & 0xFF) == 0x7F) {
                if (++i >= D_800B8628[idx].unk12) {
                    break;
                }
            }
            D_8017EF9C[row][col] = i >> 8;
            D_8017EF9C[row][col + 1] = i;
            col += 2;
            if (col == 0x24) {
                D_8017EF9C[row][0x24] = 0x3E;
                D_8017EF9C[row][0x25] = 0;
                col = 0;
                row++;
            }
        }
    }

    if (col != 0) {
        D_8017EF9C[row][col] = 0x3E;
        D_8017EF9C[row][col + 1] = 0;
    }

    maxRow = (col == 0) ? (row - 1) : row;
    for (i = 0; i <= maxRow; i++) {
        if (i == 8) {
            break;
        }
        func_8005CB94(D_8017EF9C[i], 8, (s16)(i * 0x10 + 4), 8)->unk14 = 3;
    }

    sub->unk1B = row;
    sub->unk1C = col >> 1;
    sub->unk1D = 0;
}

void func_80082E90(Obj80082E90 *arg0) {
    Sub80082E90 *sub;
    u8 *dst;
    u8 *row;
    u16 i;
    u8 n;
    u8 k;
    s32 m;

    sub = &arg0->unk7C;
    if (arg0->unk7C.unk1D != 0) {
        arg0->unk7C.unk8->unk2 = 1;
        arg0->unk7C.unk10->unk2 = 1;
    } else {
        arg0->unk7C.unk8->unk2 = 0;
        arg0->unk7C.unk10->unk2 = 0;
    }
    if (sub->unk1B >= sub->unk1D + 8) {
        sub->unkC->unk2 = 1;
        sub->unk14->unk2 = 1;
    } else {
        sub->unkC->unk2 = 0;
        sub->unk14->unk2 = 0;
    }
    if (D_801A2550.unk18 & 0x8000) {
        D_801A2550.unk0 |= 0x8000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1D + 7 < sub->unk1B) {
            if (sub->unk20 != 0) {
                sub->unk20--;
            } else {
                sub->unk20 = 0x11;
            }
        } else {
            n = sub->unk1B - sub->unk1D;
            if (sub->unk20 == 0) {
                if (sub->unk21 == n) {
                    sub->unk20 = sub->unk1C - 1;
                } else {
                    sub->unk20 = 0x11;
                }
            } else {
                sub->unk20--;
            }
        }
    } else if (D_801A2550.unk18 & 0x2000) {
        D_801A2550.unk0 |= 0x2000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1D + 7 < sub->unk1B) {
            if (sub->unk20 == 0x11) {
                sub->unk20 = 0;
            } else {
                sub->unk20++;
            }
        } else if (sub->unk21 == (u8)(sub->unk1B - sub->unk1D) && sub->unk20 == sub->unk1C - 1) {
            sub->unk20 = 0;
        } else if (sub->unk20 == 0x11) {
            sub->unk20 = 0;
        } else {
            sub->unk20++;
        }
    }
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1D + 7 < sub->unk1B) {
            if (sub->unk21 != 0) {
                sub->unk21--;
            } else {
                sub->unk21 = 7;
            }
        } else if (sub->unk1B < sub->unk1D + 7) {
            k = sub->unk1B - sub->unk1D;
            if (sub->unk21 == 0) {
                if (sub->unk20 >= sub->unk1C) {
                    sub->unk21 = k - 1;
                } else {
                    sub->unk21 = k;
                }
            } else {
                sub->unk21--;
            }
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 4 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 4;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1D + 7 < sub->unk1B) {
            if (sub->unk21 == 7) {
                sub->unk21 = 0;
            } else {
                sub->unk21++;
            }
        } else if (sub->unk1B < sub->unk1D + 7) {
            if (sub->unk21 == (u8)(sub->unk1B - sub->unk1D)
                || (sub->unk21 == (u8)(sub->unk1B - sub->unk1D) - 1 && sub->unk20 >= sub->unk1C)) {
                sub->unk21 = 0;
            } else {
                sub->unk21++;
            }
        }
    } else if (D_801A2550.unk18 & 8) {
        D_801A2550.unk0 |= 8;
        if (sub->unk1D + 8 <= sub->unk1B) {
            sub->unk1D += 8;
            func_800506EC(8);
            if (sub->unk1D + 8 >= sub->unk1B) {
                m = sub->unk1B - sub->unk1D;
                if ((u8)m < sub->unk21) {
                    sub->unk21 = m;
                }
                if (sub->unk21 == (u8)m && sub->unk20 >= sub->unk1C - 1) {
                    sub->unk20 = sub->unk1C - 1;
                }
            }
            func_80083894(&sub->unk20, &sub->unk21, 8);
            for (i = sub->unk1D; i <= sub->unk1B; i++) {
                if (i == sub->unk1D + 8) {
                    break;
                }
                func_8005CB94(D_8017EF9C[i], 8, (s16)((i - sub->unk1D) * 16 + 4), 8)->unk14 = 3;
            }
        }
    } else if (D_801A2550.unk18 & 4) {
        D_801A2550.unk0 |= 4;
        if (sub->unk1D != 0) {
            sub->unk1D -= 8;
            func_800506EC(8);
            func_80083894(&sub->unk20, &sub->unk21, 8);
            for (i = sub->unk1D; i <= sub->unk1B; i++) {
                if (i == sub->unk1D + 8) {
                    break;
                }
                func_8005CB94(D_8017EF9C[i], 8, (s16)((i - sub->unk1D) * 16 + 4), 8)->unk14 = 3;
            }
        }
    }
    if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        sub->unk8->unk1 = 1;
        sub->unk10->unk1 = 1;
        sub->unkC->unk1 = 1;
        sub->unk14->unk1 = 1;
        if (sub->unk19 == 0x41) {
            if (sub->unk1A != 8) {
                dst = &D_80031BD4[sub->unk1A * 2];
            } else {
                dst = D_80031BE2;
            }
        } else if (sub->unk1A != 8) {
            dst = &D_80031BE6[sub->unk1A * 2];
        } else {
            dst = D_80031BF4;
        }
        row = D_8017EF9C[(u8)(sub->unk1D + sub->unk21)];
        *dst++ = row[sub->unk20 * 2];
        *dst++ = row[sub->unk20 * 2 + 1];
        *dst = 0x3E;
        if (sub->unk1A != 8) {
            sub->unk1A++;
        }
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(8, 0x28, 0x130, 0x88, 7);
        arg0->unk74 = func_80083790;
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        sub->unk8->unk1 = 1;
        sub->unk10->unk1 = 1;
        sub->unkC->unk1 = 1;
        sub->unk14->unk1 = 1;
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(8, 0x28, 0x130, 0x88, 7);
        arg0->unk74 = func_80083790;
    }
}

void func_80083790(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x18, 0x40, 0xC0, 0x58, 3, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8008382C;
    }
}

void func_8008382C(Obj80081BEC *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_80081290();
        func_80083894(&arg0->unk9A, &arg0->unk9B, 4);
        arg0->unk74 = func_800813A8;
    }
}

void func_80083894(u8 *arg0, u8 *arg1, s32 arg2) {
    Obj80083894 *obj;
    u8 x;

    obj = func_800501BC((s16)arg2);
    obj->unk70 = func_80083894;
    obj->unk74 = func_80083958;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0xB;
    obj->unk14 = 1;
    obj->unkC = D_800B8550;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk7C = arg0;
    obj->unk80 = arg1;
    x = *obj->unk7C;
    obj->unk4C = *arg1 * 16 + 4;
    obj->unk50 = 0;
    obj->unk48 = x * 16 + 8;
}

void func_80083958(Obj80056FC4 *arg0) {
    s32 y;

    y = *arg0->unk80 * 0x10 + 4;
    arg0->unk48 = *arg0->unk7C * 0x10 + 8;
    arg0->unk4C = y;
}

void func_80083984(Obj8005DCDC *arg0) {
    Obj80081010 *obj;
    s32 x;

    obj = func_800501BC(6);
    obj->unk70 = func_80083984;
    obj->unk74 = func_80083A28;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0xB;
    obj->unk14 = 1;
    obj->unkC = D_800B8550;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk7C = arg0;
    x = arg0->unk96 * 16;
    obj->unk4C = 0x1C;
    obj->unk50 = 0;
    obj->unk48 = x + 8;
}

void func_80083A28(Obj80081010 *arg0) {
    Obj8005DCDC *src;
    u8 col;

    src = arg0->unk7C;
    col = src->unk96;
    if (col == 8) {
        col = 7;
    }
    arg0->unk48 = col * 16 + 8;
}

void func_80083A58(void) {
    Sub80083A58 *ptr;
    s16 i;
    s16 j;

    for (i = 0; i < 10; i++) {
        ptr = D_800B89E8[i];
        ptr->unk0 = ptr->unk4 = 0;
        for (j = 0; j < D_800B8A10[i]; j++) {
            if (j < 32) {
                if (D_80042AA8[func_8008CFD4(i, j)] != 0) {
                    ptr->unk0 |= 1 << j;
                }
            } else {
                if (D_80042AA8[func_8008CFD4(i, j)] != 0) {
                    ptr->unk4 |= 1 << (j - 32);
                }
            }
        }
    }
    D_800485B8[0] = D_800485B8[1];
    D_800485B8[1].unk0 &= 0xFFFF;
    D_800485B8[0].unk0 >>= 16;
}

u8 func_80083C00(arg0, arg1)
    u16 arg0;
    s8 arg1;
{
    if (arg0 == 3) {
        arg1 += 0x10;
    }
    return D_80042AA8[func_8008CFD4(D_800B8A24[arg0], arg1)];
}

void func_80083C58(Obj8004DEB0 *arg0) {
    s32 n;

    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        D_801A2574 = 0;
        func_8005DD38(0x3C0, 0x10, 0x10);
        func_8005DE08(0x3C0, 0x28, 0xD);
        VSync(4);
        n = func_800842D4();
        if ((u8)n >= 6) {
            n = 5;
        }
        func_8005BA2C(0x10, 0x40, 0x90, (u8)n * 0x18, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80083D48;
    }
}

void func_80083D48(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        VSync(4);
        func_8005BA2C(0x10, 0xCA, 0x120, 0x18, 9, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80083DF0;
    }
}

void func_80083DF0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800843A8();
        func_8005BA2C(0xA8, 0x9E, 0x80, 0x28, 7, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80083E98;
    }
}

void func_80083E98(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        VSync(4);
        func_8005BA2C(0xA8, 0x22, 0x80, 0x78, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80083F40;
    }
}

void func_80083F40(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8008405C(arg0, func_800851FC);
        arg0->unk74 = func_800507FC;
    }
}

void func_80083FA0(s32 *arg0) {
    Obj80081010 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_80083FA0;
    obj->unk74 = func_80084038;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = D_800B8580;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = 0x18;
    obj->unk4C = 0;
    obj->unk50 = 0;
    obj->unk7C = arg0;
}

void func_80084038(Obj80056FC4 *arg0) {
    arg0->unk4C = *arg0->unk7C * 0x18;
}

Obj8008405C *func_8008405C(Obj8004DEB0 *arg0, void (*arg1)()) {
    Obj8008405C *task;
    Sub8008405C *sub;
    s16 i;

    task = func_800501BC(0);
    sub = &task->unk7C;
    task->unk70 = func_8008405C;
    task->unk74 = func_80084758;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
    for (i = 0; i < 5; i++) {
        sub->unk14[i] = &D_801BC4F8;
        sub->unk2C[i] = &D_801BC4F8;
    }
    sub->unk49 = func_800842D4();
    sub->unk0 = arg0;
    sub->unk4 = arg1;
    sub->unk48 = 0;
    sub->unk4A = func_80084290();
    sub->unk4C = 1;
    sub->unk4D = 0xFF;
    sub->unk4B = 0;
    sub->unk4E = 0;
    D_801A2574 = 2;
    func_800843A8();
    func_80084474((Obj800845F8 *)task);
    func_80084A8C((s32)task);
    func_80084884((Obj80084670 *)task);
    sub->unk8 = func_8005CAE0(D_800B91AC, 0xE, 0x30, 2);
    sub->unk8->unk16 = 0xB;
    sub->unk8->unk2 = 0;
    sub->unkC = func_8005CAE0(D_800B91B8, 0xE, 0xB8, 2);
    sub->unkC->unk16 = 0xB;
    if ((u8)func_800842D4() < 6) {
        sub->unkC->unk2 = 0;
    }
    return task;
}

u8 func_800841E8(s32 arg0) {
    u32 mask;
    s16 i;

    mask = D_800485F0;
    arg0++;
    mask >>= arg0;
    for (i = (u8)arg0; i < 11; mask >>= 1, i++) {
        if (mask & 1) {
            return i;
        }
    }
    return 0xFF;
}

u8 func_8008423C(s32 arg0) {
    u32 mask;
    s16 i;

    mask = D_800485F0;
    for (i = (u8)(arg0 - 1); i >= 0; i--) {
        if (mask & (1 << i)) {
            return i;
        }
    }
    return 0xFF;
}

u8 func_80084290(void) {
    s16 i;
    u32 mask;

    mask = D_800485F0;
    for (i = 0; i < 11; mask >>= 1, i++) {
        if (mask & 1) {
            return i;
        }
    }
    return 0xFF;
}

s32 func_800842D4(void) {
    u8 count;
    u32 mask;
    s16 i;

    count = 0;
    mask = D_800485F0;
    for (i = 0; i < 11; i++) {
        if (mask & 1) {
            count++;
        }
        mask >>= 1;
    }
    return count;
}

u8 func_80084314(s32 arg0) {
    u8 count;
    u32 mask;
    s16 i;

    count = 0;
    mask = D_800485F0;
    arg0++;
    mask >>= arg0;
    for (i = (u8)arg0; i < 11; i++) {
        if (mask & 1) {
            count++;
        }
        mask >>= 1;
    }
    return count;
}

s32 func_80084364(s32 arg0) {
    Obj80084364 *obj;
    u32 mask;
    u8 idx;
    u8 rem;

    obj = (Obj80084364 *)arg0;
    mask = D_800485F0;
    idx = obj->unkC6;
    rem = obj->unkC4;
    mask >>= (idx + 1);
    while (rem != 0) {
        if (mask & 1) {
            rem--;
        }
        idx++;
        mask >>= 1;
    }
    return idx;
}

void func_800843A8(void) {
    s16 i;
    s16 y;
    s32 n;

    y = 0;
    n = func_800842D4();
    for (i = 0; i < (u8)n; i++) {
        if (i >= 5) {
            break;
        }
        func_8005D754(4, D_800B8574, 0, y, 4);
        func_8005D754(3, D_800B855C, 0x10, y, 4);
        y += 0x18;
    }
}

void func_80084474(Obj800845F8 *arg0) {
    Sub800845F8 *sub;
    s16 y;
    s16 slot;
    s16 i;
    u32 mask1;
    u16 mask2;
    u8 idx;
    s16 color;
    Obj8004DEB0 *task;

    y = 0;
    slot = 0;
    sub = &arg0->unk7C;
    idx = sub->unk4A;
    mask1 = D_800485F0;
    mask2 = D_80039CA0;
    mask1 >>= idx;
    mask2 >>= idx;
    for (i = idx; i < 11; i++) {
        if (slot >= 5) {
            break;
        }
        if (mask1 & 1) {
            if (mask2 & 1) {
                color = 0x15;
                sub->unk14[slot] = (Obj8004DEB0 *)func_8005D754(2, D_800B8568, 0, y, 4);
            } else {
                color = 0x10;
            }
            task = func_8005D80C(2, D_800BB11C[idx], 0x10, 0x24, (s16)(y + 4), 4);
            y += 0x18;
            sub->unk2C[slot] = task;
            slot++;
            task->unk16 = color;
        }
        idx++;
        mask2 >>= 1;
        mask1 >>= 1;
    }
}

void func_800845F8(Obj800845F8 *arg0) {
    Sub800845F8 *sub;
    s16 i;

    sub = &arg0->unk7C;
    for (i = 0; i < 5; i++) {
        sub->unk14[i]->unk1 = 1;
        sub->unk2C[i]->unk1 = 1;
        sub->unk14[i] = &D_801BC4F8;
        sub->unk2C[i] = &D_801BC4F8;
    }
    func_80084474(arg0);
}

void func_80084670(Obj80084670 *arg0) {
    Sub80084670 *sub;
    s32 idx;

    sub = &arg0->unk7C;
    if (func_800517C8() != 0) {
        func_80051628();
    }
    idx = func_80084364((s32)arg0);
    if (func_800517C8() == 0) {
        arg0->unk7C.unk4C = (arg0->unk7C.unk4C == 1) ? 2 : 1;
        func_80050AF4(arg0->unk7C.unk4C, (idx & 0xFF) + 0x84);
        func_80051450(0x11, (u8)idx);
        arg0->unk7C.unk4E = 0;
        arg0->unk7C.unk4B = 1;
    } else {
        arg0->unk7C.unk4E = 1;
        arg0->unk7C.unk4B = 0;
        arg0->unk7C.unk4F = (u16)idx + 0x84;
        arg0->unk7C.unk50 = idx;
    }
    func_80084A8C((s32)arg0);
    func_80084884(arg0);
    sub->unk44->unk1 = 1;
    sub->unk4D = func_80084364((s32)arg0);
}

void func_80084758(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_80083FA0(&arg0->unkC4);
        arg0->unkC0 = func_80085258(func_80084290());
        arg0->unk74 = func_80084AE4;
    }
}

void func_800847B4(u8 *arg0, s32 arg1) {
    s16 val;
    s16 i;
    s32 div;
    s32 digit;
    u8 started;

    val = arg1;
    started = 0;
    if (val >= 100) {
        val = 99;
    }
    div = 10;
    for (i = 0; i < 2; i++) {
        digit = val / div;
        if (digit > 0) {
            *arg0++ = digit + '0';
            started = 1;
            val -= digit * div;
        } else {
            if (started != 0 || i == 1) {
                *arg0 = '0';
            } else {
                *arg0 = ' ';
            }
            arg0++;
        }
        div /= 10;
    }
    *arg0 = '\0';
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80084884);

void func_80084A8C(s32 arg0) {
    func_800506EC(0xA);
    func_8005CB94(D_800B8A30[(u8)func_80084364(arg0)], 4, 4, 0xA);
}

void func_80084AE4(Obj8004DEB0 *arg0) {
    Obj80084AE4 *obj;
    Sub80084AE4 *sub;
    u32 **bufp;
    u16 mask;
    s16 i;
    s32 idx;
    u16 bit;
    u8 slots;

    obj = (Obj80084AE4 *)arg0;
    func_800845F8((Obj800845F8 *)obj);
    sub = &obj->unk7C;
    if (obj->unk7C.unk4B != 0 && func_800517C8() == 0) {
        obj->unk7C.unk4B = 0;
        func_800788C8(0xD, obj->unk7C.unk4C);
        obj->unk7C.unk44 = func_80085258(obj->unk7C.unk4D);
        obj->unk7C.unk4D = 0xFF;
    } else if (sub->unk4E != 0 && func_800517C8() == 0) {
        sub->unk4C = (sub->unk4C == 1) ? 2 : 1;
        func_80050AF4(sub->unk4C, sub->unk4F);
        func_80051450(0x11, sub->unk50);
        sub->unk4E = 0;
        sub->unk4B = 1;
    }
    if (sub->unk4A != func_80084290()) {
        sub->unk8->unk2 = 1;
    } else {
        sub->unk8->unk2 = 0;
    }
    if (func_80084314(sub->unk4A) >= 5) {
        sub->unkC->unk2 = 1;
    } else {
        sub->unkC->unk2 = 0;
    }
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk48 != 0) {
            sub->unk48--;
            func_80084670((Obj80084670 *)obj);
        } else if (sub->unk4A != func_80084290()) {
            sub->unk4A = func_8008423C(sub->unk4A);
            func_80084670((Obj80084670 *)obj);
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk48 != sub->unk49 - 1) {
            if (sub->unk48 == 4) {
                if (func_80084314(sub->unk4A) >= 5) {
                    sub->unk4A = func_800841E8(sub->unk4A);
                    func_80084670((Obj80084670 *)obj);
                }
            } else {
                sub->unk48++;
                func_80084670((Obj80084670 *)obj);
            }
        }
    } else if (D_801A2550.unk18 & 0x40) {
        idx = func_80084364((s32)obj);
        D_801A2550.unk0 |= 0x40;
        bit = 1 << idx;
        if ((u16)D_80039CA0 & bit) {
            D_80039CA0 &= ~bit;
            SsUtKeyOn(D_801A2318, 0, 0xB, 0x3C, 0, 0x7F, 0x7F);
            func_80084884((Obj80084670 *)obj);
        } else {
            mask = D_80039CA0;
            slots = D_800B9470[D_80031A58[0]].unk12;
            for (i = 0; i < 11; i++) {
                if (mask & 1) {
                    slots -= D_800BB140[i].unk4;
                }
                mask >>= 1;
            }
            if (slots < D_800BB140[(u8)idx].unk4) {
                func_8005DED8((Obj8004DEB0 *)obj, func_80084AE4, (u8 *)"Not enough open slots.>", 0xC);
                obj->unk74 = func_800507FC;
                return;
            }
            D_80039CA0 |= bit;
            SsUtKeyOn(D_801A2318, 0, 0xA, 0x3C, 0, 0x7F, 0x7F);
            func_80084884((Obj80084670 *)obj);
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        sub->unk8->unk1 = 1;
        sub->unkC->unk1 = 1;
        if (func_800517C8() != 0) {
            func_80051628();
        }
        while (func_800517C8() != 0) {
        }
        MoveImage(D_800B8A5C, 0x180, 0x100);
        MoveImage(D_800B8A64, 0x140, 0x1E2);
        DrawSync(0);
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        bufp = &D_801F3704;
        if (*bufp != NULL) {
            func_80051078(*bufp);
            *bufp = NULL;
            D_801BC4AC = 0;
        }
        if (D_801F36D4 != NULL) {
            func_80051078(D_801F36D4);
            D_801F36D4 = NULL;
            D_801BC47C = 0;
        }
        if (D_801F36D8 != NULL) {
            func_80051078(D_801F36D8);
            D_801F36D8 = NULL;
            D_801BC480 = 0;
        }
        func_8005C2D0(0x10, 0x40, 0x90, 0x78, 3);
        func_8005C2D0(0xA8, 0x22, 0x80, 0x78, 5);
        func_8005C2D0(0xA8, 0x9E, 0x80, 0x28, 7);
        func_8005C2D0(0x10, 0xCA, 0x120, 0x18, 9);
        ((Sub80084AE4_S32 *)&D_801A2574)->unk0 = 2;
        sub->unk0->unk74 = sub->unk4;
        obj->unk1 = 1;
    }
}

void func_800851FC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk74 = func_800709D4;
        func_8007092C();
        arg0->unk88 = 1;
    }
}

s32 func_80085258(s16 arg0) {
    Obj8004DEB0 *obj;
    Elem80085258 *elem;
    s32 val;

    obj = func_800501BC(6);
    obj->unk70 = (void (*)())func_80085258;
    obj->unk74 = func_8008530C;
    obj->unk78 = func_800507F4;
    obj->unkE = 0xD;
    obj->unk16 = 0x12;
    obj->unkA = 0;
    obj->unkC = 0;
    obj->unk4 = 1;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    elem = (Elem80085258 *)((arg0 << 4) + (s32)D_800BCB50.unk0);
    val = elem->unkC;
    obj->unk48 = 0;
    obj->unk4C = 0;
    obj->unk58 = val;
    obj->unk5C = val;
    obj->unk60 = val;
    obj->unk50 = elem->unk4;
    return (s32)obj;
}

void func_8008530C(Obj8004DEB0 *arg0) {
    arg0->unk42 -= 0x20;
}

void func_80085320(u8 arg0, u8 *arg1, s32 arg2) {
    s32 power;
    s32 digit;
    s16 i;
    u8 started;
    u8 isNeg;

    started = 0;
    isNeg = 0;
    power = 1;
    if (arg2 < 0) {
        isNeg = 1;
        arg2 = -arg2;
    }
    for (i = 0; i < arg0; i++) {
        power *= 10;
    }
    power--;
    if (arg2 > power) {
        arg2 = power;
    }
    for (i = 0, power = 1; i < arg0 - 1; i++) {
        power *= 10;
    }
    for (i = 0; i < arg0; i++) {
        digit = arg2 / power;
        if (digit > 0) {
            *arg1++ = digit + '0';
            started = 1;
            arg2 -= digit * power;
        } else {
            if (started != 0 || i == arg0 - 1) {
                *arg1 = '0';
            } else {
                *arg1 = ' ';
            }
            arg1++;
        }
        power /= 10;
    }
    *arg1 = '\0';
    if (isNeg != 0) {
        arg1--;
        while (*arg1-- != ' ') {
        }
        arg1[1] = '-';
    }
}

void func_800854A8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(8, 0x28, 0xA0, 0xB4, 3, 1, 0);
        func_8005BA2C(0xB0, 0xA2, 0x80, 0x3E, 7, 8, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8008556C;
    }
}

void func_8008556C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800855CC(arg0, func_80070A44);
        arg0->unk74 = func_800507FC;
    }
}

Obj8004DEB0 *func_800855CC(Obj8004DEB0 *arg0, void (*arg1)()) {
    Obj8004DEB0 *task;

    task = func_800501BC(0);
    task->unk70 = func_800855CC;
    task->unk74 = func_80085640;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
    task->unk7C = arg0;
    task->unk80 = arg1;
    return task;
}

void func_80085640(Obj8004DEB0 *arg0) {
    u8 *grades[5] = {
        (u8 *)"POOR",
        (u8 *)"AVERAGE",
        (u8 *)"ABOVE AVERAGE",
        (u8 *)"EXCELLENT",
        (u8 *)"SUPERFINE",
    };
    Obj800411F4 *ptr;
    u32 offense;
    u32 defShell;
    u32 defEnergy;
    double dShell;
    double dEnergy;
    s32 defense;
    u16 stability;
    s32 moveSpeed;
    s32 turnSpeed;
    s32 boost;
    s32 radarRange;
    s32 fcs;
    s32 sum;
    s32 overall;
    s16 i;
    s16 j;

    func_80071A18();
    for (i = 0; i < 11; i++) {
        if (((u16)D_80039CA0 >> i) & 1) {
            D_8004AC38.unkC += D_800BB140[i].unk0;
        }
    }
    func_8005D80C(1, D_8004BEBC, 0x10, 8, 6, 8);
    func_8005D80C(1, D_8004BEC0, 0x10, 8, 0x16, 8);
    func_8005D80C(1, (u8 *)"PRICE", 0x10, 8, 0x26, 8);
    func_80085320(6, D_8017EF20, D_8004AC38.unk4);
    func_80085320(8, D_8017EF0C[0], D_8004AC38.unk8);
    func_80085320(8, D_8017EF0C[1], D_8004AC38.unkC);
    func_8005D80C(1, D_8017EF20, 0x10, 0x48, 6, 8);
    func_8005D80C(1, D_8017EF0C[0], 0x10, 0x38, 0x16, 8);
    func_8005D80C(1, D_8017EF0C[1], 0x10, 0x38, 0x26, 8);
    func_8005CB94(D_80031BD4, 0x10, 4, 4);
    func_8005D80C(1, (u8 *)"OFFENSIVE POINT", 6, 8, 0x18, 4);
    func_8005D80C(1, (u8 *)"DEFENSIVE POINT", 6, 8, 0x24, 4);
    func_8005D80C(1, (u8 *)"STABILITY", 6, 8, 0x30, 4);
    func_8005D80C(1, (u8 *)"MOBILITY", 6, 8, 0x3C, 4);
    func_8005D80C(1, (u8 *)"MOVING SPEED", 6, 0x14, 0x48, 4);
    func_8005D80C(1, (u8 *)"TURNING SPEED", 6, 0x14, 0x54, 4);
    func_8005D80C(1, (u8 *)"BOOST ABILITY", 6, 0x14, 0x60, 4);
    func_8005D80C(1, (u8 *)"SUPPORT SYSTEM", 6, 8, 0x6C, 4);
    func_8005D80C(1, (u8 *)"RADAR RANGE", 6, 0x14, 0x78, 4);
    func_8005D80C(1, (u8 *)"FCS PERFORMANCE", 6, 0x14, 0x84, 4);
    func_8005D80C(1, (u8 *)"OVERALL", 6, 8, 0x90, 4);
    func_8005D80C(1, (u8 *)"GRADE", 6, 8, 0xA2, 4);
    func_8009C964(0);
    func_80071A18();
    ptr = &D_800411F4;
    offense = 0;
    if (D_80031A5B >= 8 && D_80031A5B != 0xFF) {
        offense = D_800BB300[D_80031A5B - 8].unk14;
    } else {
        if (D_80031A5D != 0xFF) {
            offense += D_800BB3C0[D_80031A5D].unk14;
        }
        if (D_80031A5C != 0xFF) {
            offense += D_800BAB00[D_80031A5C].unkC;
        }
    }
    if (D_80031A5E != 0xFF) {
        offense += D_800BB540[D_80031A5E].unk14;
    }
    if (D_80031A5F != 0xFF) {
        offense += D_800BB540[D_80031A5F].unk14;
    }
    defShell = D_800B9218[D_80031A5A].unkA;
    defShell += D_800B9E18[D_80031A5B].unkA;
    defShell += D_800B9518[D_80031A63].unkA;
    defShell += D_800B9470[D_80031A58[0]].unkA;
    defEnergy = D_800B9218[D_80031A5A].unkC;
    defEnergy += D_800B9E18[D_80031A5B].unkC;
    defEnergy += D_800B9518[D_80031A63].unkC;
    defEnergy += D_800B9470[D_80031A58[0]].unkC;
    dShell = defShell;
    dEnergy = defEnergy;
    if ((u16)D_80039CA0 & 0x80) {
        dShell *= 1.15;
    }
    if ((u16)D_80039CA0 & 0x100) {
        dEnergy *= 1.15;
    }
    defense = (s32)(dShell + dEnergy);
    moveSpeed = D_800B9518[D_80031A63].unk12 * 10;
    turnSpeed = D_800B9518[D_80031A63].unk14 * 10;
    if (D_80031A63 >= 0x1B) {
        boost = (9800 / D_8004AC38.unk8) * 1000;
    } else {
        boost = (D_800BABD0[D_80031A59].unk8 / D_8004AC38.unk8) * 1000;
    }
    radarRange = ptr->unk1C / 10;
    fcs = D_800BACF0[D_80031A61].unkA / 10;
    for (j = 0, sum = 0; j < 4; j++) {
        sum += D_800BACF0[D_80031A61].unkC[j].unk0;
    }
    fcs += sum / 10;
    for (j = 0, sum = 0; j < 4; j++) {
        sum += D_800BACF0[D_80031A61].unkC[j].unk2;
    }
    fcs += sum / 10;
    fcs += D_800BACF0[D_80031A61].unk8 * 100;
    fcs -= D_800BACF0[D_80031A61].unkC[0].unk8 * 10;
    func_80085320(6, D_8017EF30[0], offense);
    func_80085320(6, D_8017EF30[1], defense);
    stability = D_800B9518[D_80031A63].unk1C;
    if ((u16)D_80039CA0 & 8) {
        stability += 800;
    }
    if ((u16)D_80039CA0 & 0x10) {
        stability += 800;
    }
    func_80085320(6, D_8017EF30[2], stability);
    func_80085320(6, D_8017EF30[3], moveSpeed + turnSpeed + boost);
    func_80085320(6, D_8017EF30[4], moveSpeed);
    func_80085320(6, D_8017EF30[5], turnSpeed);
    func_80085320(6, D_8017EF30[6], boost);
    func_80085320(6, D_8017EF30[7], radarRange + fcs);
    func_80085320(6, D_8017EF30[8], radarRange);
    func_80085320(6, D_8017EF30[9], fcs);
    overall = offense + defense + stability + moveSpeed + turnSpeed + boost + radarRange + fcs;
    func_80085320(6, D_8017EF30[10], overall);
    func_8005D80C(1, D_8017EF30[0], 6, 0x6E, 0x18, 4);
    func_8005D80C(1, D_8017EF30[1], 6, 0x6E, 0x24, 4);
    func_8005D80C(1, D_8017EF30[2], 6, 0x6E, 0x30, 4);
    func_8005D80C(1, D_8017EF30[3], 6, 0x6E, 0x3C, 4);
    func_8005D80C(1, D_8017EF30[4], 6, 0x6E, 0x48, 4);
    func_8005D80C(1, D_8017EF30[5], 6, 0x6E, 0x54, 4);
    func_8005D80C(1, D_8017EF30[6], 6, 0x6E, 0x60, 4);
    func_8005D80C(1, D_8017EF30[7], 6, 0x6E, 0x6C, 4);
    func_8005D80C(1, D_8017EF30[8], 6, 0x6E, 0x78, 4);
    func_8005D80C(1, D_8017EF30[9], 6, 0x6E, 0x84, 4);
    func_8005D80C(1, D_8017EF30[10], 6, 0x6E, 0x90, 4);
    if (overall >= 25000) {
        func_8005D80C(1, grades[4], 6, 0x4A, 0xA2, 4);
    } else if (overall >= 20000) {
        func_8005D80C(1, grades[3], 6, 0x4A, 0xA2, 4);
    } else if (overall >= 15000) {
        func_8005D80C(1, grades[2], 6, 0x4A, 0xA2, 4);
    } else if (overall >= 10000) {
        func_8005D80C(1, grades[1], 6, 0x4A, 0xA2, 4);
    } else {
        func_8005D80C(1, grades[0], 6, 0x4A, 0xA2, 4);
    }
    arg0->unk74 = func_8008630C;
}

void func_8008630C(Obj8004DEB0 *arg0) {
    if (D_801A2550.unk18 & 0x60) {
        D_801A2550.unk0 |= D_801A2550.unk18;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(4);
        func_800506EC(8);
        func_8005015C(3)->unk1 = 1;
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(8, 0x28, 0xA0, 0xB4, 3);
        func_8005C2D0(0xB0, 0xA2, 0x80, 0x3E, 7);
        arg0->unk74 = func_800863F4;
    }
}

void func_800863F4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x20, 0x28, 0x80, 0xA8, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8008648C;
    }
}

void func_8008648C(Obj80082688 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8008651C();
        arg0->unk7C->unk7C = func_80072788(arg0->unk88);
        ((Sub80082688 *)arg0->unk7C->unk7C)->unk7C = 2;
        arg0->unk7C->unk74 = arg0->unk80;
        arg0->unk1 = 1;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CB60);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CB6C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CB7C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CB88);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CB98);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CBA4);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CBB4);

void func_8008651C(void) {
    func_8005D754(3, D_800B83C4, 0, 0, 4);
    func_8005D80C(2, D_8004CB60, 0x10, 8, 4, 4);
    func_8005D80C(2, D_8004CB6C, 0x10, 8, 0x1C, 4);
    func_8005D80C(2, D_8004CB7C, 0x10, 8, 0x34, 4);
    func_8005D80C(2, D_8004CB88, 0x10, 8, 0x4C, 4);
    func_8005D80C(2, D_8004CB98, 0x10, 8, 0x64, 4);
    func_8005D80C(2, D_8004CBA4, 0x10, 8, 0x7C, 4);
    func_8005D80C(2, D_8004CBB4, 0x10, 8, 0x94, 4);
}

void func_80086654(void) {
    D_80041B10 = D_801F3750;
}

void func_800866A8(void) {
    D_801F3750 = D_80041B10;
}

void func_800866FC(void) {
    D_80041B10 = D_801F3750;
}

s32 func_80086750(void) {
    s32 count;
    s32 i;

    count = 0;
    for (i = 0x3F; i != -1; i--) {
        if (i != 0 && i != 0x10 && i != 0x1D && i != 0x27 && i < 0x33) {
            if (D_801F3788[i] & 2) {
                count++;
            }
        }
    }
    return count;
}

s32 func_800867C4(void) {
    s32 ret;
    s32 i;

    ret = 1;
    for (i = 0x3F; i != -1; i--) {
        if (i != 0 && i != 0x10 && i != 0x1D && i != 0x27 && i < 0x33) {
            if (!(D_801F3788[i] & 2)) {
                ret = 0;
            }
        }
    }
    return ret;
}

void func_80086838(void) {
    s32 i;

    D_801F3750 = D_80041B10;
    if (D_801F3750.unk0 == -1) {
        return;
    }
    if (D_80048610.unk0 == 0) {
        if (D_801F3750.unk4 == 1) {
            if (D_801F3750.unk0 == 0x15 || D_801F3750.unk0 == 0x16 ||
                D_801F3750.unk0 == 0x2F || D_801F3750.unk0 == 0x30 ||
                D_801F3750.unk0 == 0x31) {
                D_801F3750.unk2++;
            }
        }
        if (D_801F3750.unk0 == 0x30 || D_801F3750.unk0 == 0x31) {
            D_801F3750.unk38[0x30] |= 2;
            D_801F3750.unk38[0x31] |= 2;
        } else {
            D_801F3750.unk38[D_801F3750.unk0] |= 2;
        }
        D_801F3750.unk30++;
        if (D_801F3750.unk30 >= 1000) {
            D_801F3750.unk30 = 999;
        }
        if (func_800867C4() != 0) {
            D_80039D22 = 1;
        }
        if (D_801F3750.unk0 == 2) {
            if (D_80031A94.unk0[0x1E] == 0 && D_80031B34.unk0[0x1E] == 0) {
                D_80031A94.unk0[0x1E]++;
            }
        } else if (D_801F3750.unk0 == 0xD) {
            if (D_80031A94.unk0[0x50] == 0 && D_80031B34.unk0[0x50] == 0) {
                D_80031A94.unk0[0x50]++;
            }
        } else if (D_801F3750.unk0 == 0x24) {
            if (D_80031A94.unk0[0x52] == 0 && D_80031B34.unk0[0x52] == 0) {
                D_80031A94.unk0[0x52]++;
            }
        }
        if (D_801F3750.unk4 == 1) {
            if (D_801F3750.unk0 == 0x1A) {
                D_80049E74[7] = 0;
            } else if (D_801F3750.unk0 == 0x1B) {
                D_80049E74[2] = 0;
            } else if (D_801F3750.unk0 == 0x2F) {
                D_80049E74[12] = 0;
            }
            D_80049E74[-1] += D_801F3750.unk6;
            D_80049E74[-1] += D_80048610.unk4;
            D_801F3750.unk28 += D_801F3750.unk5;
        }
    } else {
        if (D_801F3750.unk0 == 0x30 || D_801F3750.unk0 == 0x31) {
            D_801F3750.unk38[0x30] |= 4;
            D_801F3750.unk38[0x31] |= 4;
        } else {
            D_801F3750.unk38[D_801F3750.unk0] |= 4;
        }
        D_801F3750.unk34++;
        if (D_801F3750.unk34 >= 1000) {
            D_801F3750.unk34 = 999;
        }
        if (D_801F3750.unk4 == 1) {
            D_80049E74[-1] += D_801F3750.unk8;
            D_801F3750.unk28 -= D_801F3750.unk5;
        }
    }
    if (D_801F3750.unk4 == 1) {
        if (D_801F3750.unk2 >= 11) {
            if (D_80031B34.unk0[0x1F] == 0 && D_80031A94.unk0[0x1F] == 0) {
                D_80031B34.unk0[0x1F] = 1;
            }
            if (D_80031B34.unk0[0x28] == 0 && D_80031A94.unk0[0x28] == 0) {
                D_80031B34.unk0[0x28] = 1;
            }
            if (D_80031B34.unk0[0x37] == 0 && D_80031A94.unk0[0x37] == 0) {
                D_80031B34.unk0[0x37] = 1;
            }
            if (D_80031B34.unk0[0x3C] == 0 && D_80031A94.unk0[0x3C] == 0) {
                D_80031B34.unk0[0x3C] = 1;
            }
        }
        if (D_801F3750.unk2 >= 21) {
            if (D_80031B34.unk0[0x63] == 0 && D_80031A94.unk0[0x63] == 0) {
                D_80031B34.unk0[0x63] = 2;
            }
            if (D_80031B34.unk0[0x70] == 0 && D_80031A94.unk0[0x70] == 0) {
                D_80031B34.unk0[0x70] = 2;
            }
            if (D_80031B34.unk0[0x73] == 0 && D_80031A94.unk0[0x73] == 0) {
                D_80031B34.unk0[0x73] = 2;
            }
        }
    }
    if (D_801F3750.unk4 == 1) {
        for (i = 0xE; i != -1; i--) {
            if (D_80049E74[i] != 0) {
                D_80049E74[i] += D_801F3750.unkA[i];
            }
        }
    }
    D_801F3750.unk0 = -1;
    D_80041B10.unk0 = -1;
    D_801F37C9[0] = 0;
    D_801F37CA = 0;
}

void func_80086E04(void) {
    func_80050078(func_80088DE4)->unk74 = func_80089250;
}

void func_80086E34(u32 *arg0) {
    func_800154D8(D_801F3814, (u8 *)arg0, 0x620);
    D_801F37C8 = 0;
    free2(arg0);
}

void func_80086E80(void) {
    while (func_800517C8() != 0) {
    }
    D_801F37C8 = 1;
    func_800513F0(0x13, 0, func_80086E34);
}

void func_80086EC8(void) {
    s32 i;
    s32 j;
    s32 k;

    k = 0x40;
    j = 0x40;
    D_801F3750.unk0 = 0;
    D_801F3750.unk1 = -1;
    D_801F3750.unk2 = 0;
    D_801F3750.unk3 = 0;
    D_801F3750.unk4 = 1;
    D_801F3750.unk5 = 0;
    D_801F3750.unk6 = 0;
    D_801F3750.unk8 = 0;
    for (i = 0xE; i != -1; i--) {
        D_801F3750.unkA[i] = 0;
    }
    D_801F3750.unk2C = 1;
    D_801F3750.unk28 = 0;
    D_801F3750.unk30 = 0;
    D_801F3750.unk34 = 0;
    while (--j != -1) {
        D_801F3750.unk38[j] = 0;
    }
    D_801F37C8 = 0;
    D_801F37C9[0] = 0;
    D_801F37CA = 0;
    while (--k != -1) {
        D_801F37D4[k] = -1;
    }
    D_801A2308 = 0;
}

void func_80086FD4(void) {
    s32 i;

    for (i = 0x3F; i != -1; i--) {
        D_801F37D4[i] = -1;
    }
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80086FFC);

Obj8004DEB0 *func_8008729C(void) {
    Rect8004FDF4 rect = { 0x3C0, 0, 2, 0x18 };
    s32 pad[1];
    Obj8004DEB0 *obj;

    if (D_8017F791 == 1) {
        if ((D_801A2550.unk18 & 0xC) == 0xC) {
            s8 *p = &D_801F3750.unk4;

            if (*p == 1) {
                *p = 0;
            } else if (func_800867C4() == 0) {
                *p = 1;
            }
        }
        if ((D_801A2550.unk18 & 3) == 3) {
            u8 *p = (u8 *)&D_801F3750.unk4;
            u8 *q;
            u8 *end;

            *p = 0;
            q = p + 0x73;
            end = p + 0x33;
            do {
                *q |= 2;
                q--;
            } while (q != end);
            D_80039D22 = 1;
        }
    }
    {
        Obj80088334 *alloc = (Obj80088334 *)func_80050FC4(0x6F0);
        Obj80088334 **p = D_801F5094;

        *p = alloc;
        if (D_801F3751 >= 0) {
            if (D_801F37C8 != 0) {
                volatile u8 *flag = (volatile u8 *)p - 0x18CC;

                do {
                } while (*flag != 0);
            }
            func_80086FD4();
            func_80086FFC();
            {
                s8 *p1 = &D_801F3751;
                s32 v = *p1;

                if (v != -1) {
                    s32 first = D_801F37D4[0];

                    D_801F37C9[0] = 0;
                    if (v != first) {
                        s32 target = v;

                        p1 += 0x78;
                    loop:
                        if (*p1 < 0x40) {
                            (*p1)++;
                            if (target != D_801F37D4[*p1]) {
                                goto loop;
                            }
                        }
                    }
                }
            }
            obj = func_800501BC(0);
            obj->unk70 = func_8008729C;
            obj->unk74 = func_800507FC;
            obj->unk78 = func_8008878C;
            func_80088DE4();
        } else {
            obj = func_800501BC(0);
            obj->unk70 = func_8008729C;
            obj->unk74 = func_80087AEC;
            obj->unk78 = func_8008878C;
        }
    }
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    func_8008AF0C();
    func_8005D71C();
    rect.x = 0x224;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C0, 0x80);
    rect.x = 0x226;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C2, 0x80);
    MoveImage((u8 *)&rect, 0x3C4, 0x80);
    MoveImage((u8 *)&rect, 0x3C6, 0x80);
    MoveImage((u8 *)&rect, 0x3C8, 0x80);
    MoveImage((u8 *)&rect, 0x3CA, 0x80);
    MoveImage((u8 *)&rect, 0x3CC, 0x80);
    MoveImage((u8 *)&rect, 0x3CE, 0x80);
    MoveImage((u8 *)&rect, 0x3D0, 0x80);
    MoveImage((u8 *)&rect, 0x3D2, 0x80);
    MoveImage((u8 *)&rect, 0x3D4, 0x80);
    MoveImage((u8 *)&rect, 0x3D6, 0x80);
    MoveImage((u8 *)&rect, 0x3D8, 0x80);
    MoveImage((u8 *)&rect, 0x3DA, 0x80);
    MoveImage((u8 *)&rect, 0x3DC, 0x80);
    MoveImage((u8 *)&rect, 0x3DE, 0x80);
    MoveImage((u8 *)&rect, 0x3E0, 0x80);
    MoveImage((u8 *)&rect, 0x3E2, 0x80);
    MoveImage((u8 *)&rect, 0x3E4, 0x80);
    MoveImage((u8 *)&rect, 0x3E6, 0x80);
    MoveImage((u8 *)&rect, 0x3E8, 0x80);
    MoveImage((u8 *)&rect, 0x3EA, 0x80);
    MoveImage((u8 *)&rect, 0x3EC, 0x80);
    MoveImage((u8 *)&rect, 0x3EE, 0x80);
    MoveImage((u8 *)&rect, 0x3F0, 0x80);
    MoveImage((u8 *)&rect, 0x3F2, 0x80);
    MoveImage((u8 *)&rect, 0x3F4, 0x80);
    MoveImage((u8 *)&rect, 0x3F6, 0x80);
    MoveImage((u8 *)&rect, 0x3F8, 0x80);
    MoveImage((u8 *)&rect, 0x3FA, 0x80);
    MoveImage((u8 *)&rect, 0x3FC, 0x80);
    rect.x = 0x228;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3FE, 0x80);
    rect.x = 0x22A;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C0, 0x98);
    rect.x = 0x22C;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C2, 0x98);
    MoveImage((u8 *)&rect, 0x3C4, 0x98);
    MoveImage((u8 *)&rect, 0x3C6, 0x98);
    MoveImage((u8 *)&rect, 0x3C8, 0x98);
    MoveImage((u8 *)&rect, 0x3CA, 0x98);
    MoveImage((u8 *)&rect, 0x3CC, 0x98);
    MoveImage((u8 *)&rect, 0x3CE, 0x98);
    MoveImage((u8 *)&rect, 0x3D0, 0x98);
    MoveImage((u8 *)&rect, 0x3D2, 0x98);
    MoveImage((u8 *)&rect, 0x3D4, 0x98);
    MoveImage((u8 *)&rect, 0x3D6, 0x98);
    MoveImage((u8 *)&rect, 0x3D8, 0x98);
    MoveImage((u8 *)&rect, 0x3DA, 0x98);
    MoveImage((u8 *)&rect, 0x3DC, 0x98);
    MoveImage((u8 *)&rect, 0x3DE, 0x98);
    MoveImage((u8 *)&rect, 0x3E0, 0x98);
    MoveImage((u8 *)&rect, 0x3E2, 0x98);
    MoveImage((u8 *)&rect, 0x3E4, 0x98);
    MoveImage((u8 *)&rect, 0x3E6, 0x98);
    MoveImage((u8 *)&rect, 0x3E8, 0x98);
    MoveImage((u8 *)&rect, 0x3EA, 0x98);
    MoveImage((u8 *)&rect, 0x3EC, 0x98);
    MoveImage((u8 *)&rect, 0x3EE, 0x98);
    MoveImage((u8 *)&rect, 0x3F0, 0x98);
    MoveImage((u8 *)&rect, 0x3F2, 0x98);
    MoveImage((u8 *)&rect, 0x3F4, 0x98);
    MoveImage((u8 *)&rect, 0x3F6, 0x98);
    MoveImage((u8 *)&rect, 0x3F8, 0x98);
    MoveImage((u8 *)&rect, 0x3FA, 0x98);
    MoveImage((u8 *)&rect, 0x3FC, 0x98);
    rect.x = 0x22E;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3FE, 0x98);
    DrawSync(0);
    func_8005CC48();
    D_801A2574 = 2;
    return obj;
}

void func_80087950(void) {
    Obj8004DEB0 *obj;

    if (D_801F5094[0]->unk0 >= 6 && D_801F37CA > 0) {
        if (func_80050078(func_8008BEF8) == &D_801BC4F8) {
            func_8008BEF8();
        }
    }
    if (D_801F5094[0]->unk0 >= 6 && D_801F37CA <= 0) {
        obj = func_80050078(func_8008BEF8);
        if (obj != &D_801BC4F8) {
            obj->unk74 = func_8008BFA8;
        }
    }
    if (D_801F5094[0]->unk0 >= 6 && D_801F37CA <= D_801F5094[0]->unk0 - 6) {
        if (func_80050078(func_8008BFB4) == &D_801BC4F8) {
            func_8008BFB4();
        }
    }
    if (D_801F5094[0]->unk0 >= 6 && D_801F37CA >= D_801F5094[0]->unk0 - 5) {
        obj = func_80050078(func_8008BFB4);
        if (obj != &D_801BC4F8) {
            obj->unk74 = func_8008C07C;
        }
    }
}

void func_80087AEC(Obj8004DEB0 *arg0) {
    s32 i;

    if (func_8005015C(3) == &D_801BC4F8 && *(volatile u8 *)&D_801F37C8 == 0) {
        func_80086FD4();
        func_80086FFC();
        D_801F5094[0]->unk0 = 0;
        for (i = 0x3F; i != -1; i--) {
            if (D_801F37D4[i] >= 0) {
                D_801F5094[0]->unk0++;
            }
        }
        if (D_801F5094[0]->unk0 >= 6) {
            D_801F5094[0]->unk1 = 5;
        } else {
            D_801F5094[0]->unk1 = D_801F5094[0]->unk0;
        }
        if (D_801F5094[0]->unk0 < D_801F37C9[0]) {
            D_801F37C9[0] = D_801F5094[0]->unk0 - 1;
        }
        D_801F5094[0]->unk24 = (5 - D_801F5094[0]->unk1) * 0xC;
        func_8005BA2C(0x20, (s16)(D_801F5094[0]->unk24 + 0x5C), 0x100, D_801F5094[0]->unk1 * 0x18, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80088040;
    }
}

void func_80087C94(s32 arg0, u8 *arg1) {
    s32 i;

    arg1[0] = (arg0 % 100000) / 10000 + '0';
    arg1[1] = (arg0 % 10000) / 1000 + '0';
    arg1[2] = (arg0 % 1000) / 100 + '0';
    arg1[3] = (arg0 % 100) / 10 + '0';
    arg1[4] = arg0 % 10 + '0';
    arg1[5] = 'C';
    arg1[6] = 0;
    for (i = 0; arg1[i] != 0; i++) {
        if (arg1[i] == '0') {
            arg1[i] = ' ';
        } else {
            break;
        }
    }
    if (arg1[i] == 'C') {
        __builtin_memcpy(arg1, " Parts", 7);
    }
}

void func_80087EB8(u8 arg0, u8 arg1) {
    u8 buf[8];

    func_80087C94(D_801F4114[0][arg0] + D_801F4114[1][arg0], buf);
    if (arg0 == 0x1C) {
        buf[0] = '-';
        buf[1] = '-';
        buf[2] = '-';
        buf[3] = '-';
        buf[4] = '-';
        buf[5] = '-';
        buf[6] = 0;
    }
    func_8005D15C(buf, 0x3C0, arg1 * 0x10 + 0xB0);
    DrawSync(0);
}

void func_80087F58(u8 arg0, u8 arg1) {
    Obj80088334 **p;
    u8 *tbl;
    u8 *src;
    u8 *base;
    u8 *dst;
    s32 off;

    D_801F5094[0]->unk23F[arg1][0] = '@';
    D_801F5094[0]->unk23F[arg1][1] = '0';
    p = D_801F5094;
    base = (*p)->unk23F[arg1];
    off = arg0 * 0x20;
    tbl = (u8 *)p - 0x1780;
    src = tbl + off;
    dst = base + 2;
    if (D_801F3750.unk4 == 0) {
        dst = base + 4;
        if (D_801F3750.unk38[arg0] & 2) {
            base[2] = 0x81;
            base[3] = 0xA6;
        } else {
            base[2] = 0x81;
            base[3] = 0x40;
        }
    }
    while (*src != '>') {
        *dst++ = *src++;
    }
    *dst = '>';
    dst[1] = 0;
}

void func_80088040(Obj8004DEB0 *arg0) {
    s32 i;

    while (func_800517C8() != 0) {
    }
    func_8008BC58();
    func_8008BDA8();
    func_80087950();
    func_8008AFA8();
    i = D_801F5094[0]->unk1;
    while (--i != -1) {
        func_80087EB8(D_801F37D4[(u8)((i + D_801F37CA) % D_801F5094[0]->unk0)], i);
        func_8005CAE0(D_800B8B04[i], 0xC8, (s16)(i * 0x18 + 5), 4)->unk16 = 0x14;
    }
    DrawSync(0);
    D_800B9044[0] = 0x60;
    D_800B9044[1] = 0x60;
    D_800B9044[2] = 0x60;
    D_800B9044[3] = 0x60;
    D_800B9044[4] = 0x60;
    D_800B9044[5] = 0x60;
    D_800B9044[6] = 0x60;
    D_800B9044[7] = 0x60;
    D_800B9044[8] = 0x60;
    i = D_801F5094[0]->unk1;
    while (--i != -1) {
        func_80087F58(D_801F37D4[(u8)((i + (D_801F37C9 + 1)[0]) % D_801F5094[0]->unk0)], i);
        D_801F5094[0]->unk28[i] = func_8005CB94((*(Obj80088334 **)((D_801F37C9 + 1) + 0x18CA))->unk23F[i], 8, (s16)(i * 0x18 + 5), 4);
        D_801F5094[0]->unk28[i]->unk16 = 0xC;
    }
    D_800B8F44[0] = 0x40;
    D_800B8F44[1] = 0x40;
    D_800B8F44[2] = 0x40;
    D_800B8F44[3] = 0x40;
    D_800B8F44[4] = 0x40;
    D_800B8F44[5] = 0x40;
    D_800B8F44[6] = 0x40;
    D_800B8F44[7] = 0x40;
    D_800B8F44[8] = 0x40;
    i = D_801F5094[0]->unk1;
    while (--i != -1) {
        func_8005CAE0(D_800B8A74, 0, (s16)(i * 0x18), 4);
    }
    arg0->unk74 = func_80088334;
}

void func_80088334(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *s1;
    Obj8004DEB0 *s2;
    Obj8004DEB0 *s3;
    Obj8004DEB0 *s4;
    Obj8004DEB0 *s5;
    Obj8004DEB0 *v0;

    s5 = func_80050078(func_8008AFA8);
    s3 = func_80050078(func_8008BC58);
    s4 = func_80050078(func_8008BDA8);
    s1 = func_80050078(func_8008BEF8);
    s2 = func_80050078(func_8008BFB4);
    v0 = func_80050078(func_8005BA2C);
    if (v0 == &D_801BC4F8) {
        if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
            func_80088DE4();
            s3->unk74 = func_8008BD9C;
            s4->unk74 = func_8008BEEC;
            if (s1 != v0) {
                s1->unk74 = func_8008BFA8;
            }
            if (s2 != v0) {
                s2->unk74 = func_8008C07C;
            }
            s5->unk74 = func_8008B568;
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x20, (s16)(D_801F5094[0]->unk24 + 0x5C), 0x100,
                          D_801F5094[0]->unk1 * 0x18, 3);
            arg0->unk74 = func_800507FC;
            return;
        }
        if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
            SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
            s3->unk74 = func_8008BD9C;
            s4->unk74 = func_8008BEEC;
            if (s1 != &D_801BC4F8) {
                s1->unk74 = func_8008BFA8;
            }
            if (s2 != &D_801BC4F8) {
                s2->unk74 = func_8008C07C;
            }
            s5->unk74 = func_8008B568;
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x20, (s16)(D_801F5094[0]->unk24 + 0x5C), 0x100,
                          D_801F5094[0]->unk1 * 0x18, 3);
            arg0->unk74 = func_800885DC;
        }
    }
}

void func_800885DC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_80050078(func_8008AF0C)->unk74 = func_8008AF9C;
        func_80050078(func_8005CC48)->unk1 = 1;
        D_801A2574 = 0;
        func_8004EFE8();
        arg0->unk1 = 1;
    }
}

void func_80088664(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_80050078(func_8008AF0C)->unk74 = func_8008AF9C;
        func_80050078(func_8005CC48)->unk1 = 1;
        D_801A2574 = 0;
        func_80050078(func_8004DCC0)->unk98->unk1 = 1;
        if (func_800517C8() != 0) {
            func_80051628();
        }
        while (func_800517C8() != 0) {
        }
        arg0->unk74 = func_80088730;
    }
}

void func_80088730(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8008AF0C) == &D_801BC4F8) {
        func_8009C964(0);
        func_8005E92C();
        arg0->unk1 = 1;
    }
}

void func_8008878C(void) {
    if (D_801F5094[0] != NULL) {
        func_80051078((u32 *)D_801F5094[0]);
    }
}

void func_800887B8(u8 *arg0) {
    u8 *dst;
    u8 *src;

    dst = D_801F5094[0]->unk2F0;
    src = arg0;
    while (*src != '>') {
        if (*src == '/') {
            break;
        }
        *dst++ = *src++;
    }
    *dst++ = *src;
    *dst = 0;
    free2((u32 *)arg0);
    D_801F5094[0]->unk9 = 0;
}

void func_80088838(u32 *arg0, u16 arg1, u16 arg2, u16 arg3, u16 arg4) {
    Rect8004FDF4 rect;
    u16 *ptr;

    while (*arg0++ == 0x10) {
        if (*arg0++ & 8) {
            ptr = (u16 *)(arg0 + 1);
            arg0 += *arg0 >> 2;
            ptr += 2;
            rect.x = arg3;
            rect.y = arg4;
            rect.w = *ptr++;
            rect.h = *ptr++;
            LoadImage(&rect, ptr);
        }
        ptr = (u16 *)(arg0 + 1);
        arg0 += *arg0 >> 2;
        ptr += 2;
        rect.x = arg1;
        rect.y = arg2;
        rect.w = *ptr++;
        rect.h = *ptr++;
        LoadImage(&rect, ptr);
    }
}

void func_80088940(u32 *arg0) {
    switch (D_801F5094[0]->unkA) {
        case 1:
            func_80088838(arg0, 0x380, 0, 0, 0x1E1);
            break;
        case 2:
            func_80088838(arg0, 0x3C0, 0, 0, 0x1E2);
            break;
        case 3:
            func_80088838(arg0, 0x380, 0x80, 0, 0x1E3);
            break;
    }
    D_801F5094[0]->unkA = 0;
    DrawSync(0);
    free2(arg0);
}

void func_80088A18(s32 arg0) {
    D_801F5094[0]->unk5C[arg0].unk50 = 0;
    D_801F5094[0]->unk5C[arg0].unk54 = 0;
    D_801F5094[0]->unk5C[arg0].unk0[0] = '@';
    D_801F5094[0]->unk5C[arg0].unk0[1] = '0';
    D_801F5094[0]->unk5C[arg0].unk0[2] = '>';
    D_801F5094[0]->unk5C[arg0].unk0[3] = 0;
    D_801F5094[0]->unk5C[arg0].unk58 = 2;
    D_801F5094[0]->unk5C[arg0].unk5C = 0;
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80088AC4);

Obj8004DEB0 *func_80088DE4(void) {
    Obj8004DEB0 *task;
    Obj80088334 **p;
    u8 *tbl;
    s32 colOff;
    s32 rowOff;
    s32 i;
    s32 j;
    s32 val;

    task = func_800501BC(6);
    task->unk70 = func_80088DE4;
    task->unk74 = func_800891BC;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;

    i = 5;
    while (--i != -1) {
        D_801F5094[0]->unk3C[i] = func_8005CB94(D_801F5094[0]->unk5C[i].unk0, 8, (s16)(i * 0x10 + 5), 6);
        D_801F5094[0]->unk3C[i]->unk16 = 0xC;
        func_80088A18(i);
    }

    D_800B8F44[0] = 0x80;
    D_800B8F44[1] = 0x80;
    D_800B8F44[2] = 0x80;
    D_800B8F44[3] = 0x80;
    D_800B8F44[4] = 0x80;
    D_800B8F44[5] = 0x80;
    D_800B8F44[6] = 0x80;
    D_800B8F44[7] = 0x80;
    D_800B8F44[8] = 0x80;

    D_801F5094[0]->unkC = 0;
    D_801F5094[0]->unk26 = 0;
    D_801F5094[0]->unk2 = 0;
    D_801F5094[0]->unk3 = 0;
    D_801F5094[0]->unk4 = 0;
    D_801F5094[0]->unk5 = 0;
    D_801F5094[0]->unk6 = 0;
    D_801F5094[0]->unk7 = 0;
    D_801F5094[0]->unk9 = 0;
    D_801F5094[0]->unkD = 0;
    D_801F5094[0]->unkE = 0;

    j = 3;
    while (--j != -1) {
        D_801F5094[0]->unk23C[j] = 0;
        D_801F5094[0]->unk50[j] = 0;
    }

    D_801F5094[0]->unk8 = -1;
    D_801F5094[0]->unkA = 0;

    p = D_801F5094;
    func_80015538((*p)->unk2F0, 0, 0x100);
    rowOff = D_801F37D4[D_801F37C9[0]] << 5;
    tbl = (u8 *)p - 0xCF0;
    colOff = D_801F5094[0]->unk7 << 1;
    val = *(s16 *)((u32)colOff + (u32)(tbl + rowOff));
    if (val >= 0) {
        D_801F5094[0]->unk9 = 1;
        func_800513F0(0x13, val + 1, func_800887B8);
    } else {
        D_801F5094[0]->unk2F0[0] = '/';
        D_801F5094[0]->unk2F0[1] = 0;
    }

    {
        Rect8004FDF4 rect = { 0, 0, 0x32, 0x64 };

        rect.x = 0x380;
        rect.y = 0;
        ClearImage((u8 *)&rect, 0xFF, 0xFF, 0xFF);
        rect.x = 0x3C0;
        rect.y = 0;
        ClearImage((u8 *)&rect, 0xFF, 0xFF, 0xFF);
        rect.x = 0x380;
        rect.y = 0x80;
        ClearImage((u8 *)&rect, 0xFF, 0xFF, 0xFF);
        rect.w = 0x100;
        rect.h = 1;
        rect.x = 0;
        rect.y = 0x1E1;
        ClearImage((u8 *)&rect, 0, 0, 0);
        rect.x = 0;
        rect.y = 0x1E2;
        ClearImage((u8 *)&rect, 0, 0, 0);
        rect.x = 0;
        rect.y = 0x1E3;
        ClearImage((u8 *)&rect, 0, 0, 0);
        DrawSync(0);
    }

    return task;
}

void func_800891BC(Obj8004DEB0 *arg0) {
    if (func_8005015C(5) == &D_801BC4F8) {
        func_8005BA2C(8, 0x80, 0x130, 0x60, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80089250;
    }
}

void func_80089250(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8008B574()->unk2 = 0;
        arg0->unk74 = func_800897D0;
    }
}

s32 func_800892AC(void) {
    if (D_80031A5A == 0xFF || D_80031A58[0] == 0xFF || D_80031A5B == 0xFF ||
        D_80031A63 == 0xFF ||
        (D_80031A59 == 0xFF ? D_80031A63 < 0x1B : D_80031A63 >= 0x1B) ||
        D_80031A60 == 0xFF || D_80031A61 == 0xFF) {
        return 1;
    }
    return 0;
}

s32 func_8008935C(void) {
    s32 armWeight;
    s32 total;

    armWeight = D_800B9E18[D_80031A5B].unk4;
    if (D_80031A5C != 0xFF) {
        armWeight += D_800BAB00[D_80031A5C].unk4;
    }
    if (D_80031A5D != 0xFF) {
        armWeight += D_800BA158[D_80031A5D].unk4;
    }
    if (D_800B9470[D_80031A58[0]].unkE < armWeight) {
        return 1;
    }
    total = D_800B9218[D_80031A5A].unk4;
    total += D_800B9470[D_80031A58[0]].unk4;
    total += D_800B9E18[D_80031A5B].unk4;
    total += D_800BACF0[D_80031A61].unk4;
    if (D_80031A5E != 0xFF) {
        total += D_800BA418[D_80031A5E].unk4;
    }
    if (D_80031A5F != 0xFF) {
        total += D_800BA418[D_80031A5F].unk4;
    }
    if (D_80031A5C != 0xFF) {
        total += D_800BAB00[D_80031A5C].unk4;
    }
    if (D_80031A5D != 0xFF) {
        total += D_800BA158[D_80031A5D].unk4;
    }
    if (D_80031A59 != 0xFF) {
        total += D_800BABD0[D_80031A59].unk4;
    }
    total += D_800BAFF0[D_80031A60].unk4;
    return D_800B9518[D_80031A63].unkE < total;
}

s32 func_800895D4(void) {
    s32 total;

    total = D_800B9218[D_80031A5A].unk6;
    total += D_800B9470[D_80031A58[0]].unk6;
    total += D_800B9E18[D_80031A5B].unk6;
    total += D_800B9518[D_80031A63].unk6;
    total += D_800BACF0[D_80031A61].unk6;
    if (D_80031A5E != 0xFF) {
        total += D_800BA418[D_80031A5E].unk6;
    }
    if (D_80031A5F != 0xFF) {
        total += D_800BA418[D_80031A5F].unk6;
    }
    if (D_80031A5C != 0xFF) {
        total += D_800BAB00[D_80031A5C].unk6;
    }
    if (D_80031A5D != 0xFF) {
        total += D_800BA158[D_80031A5D].unk6;
    }
    if (D_80031A59 != 0xFF) {
        total += D_800BABD0[D_80031A59].unk6;
    }
    return D_800BAFF0[D_80031A60].unk6 < total;
}

void func_800897D0(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *s2;
    u8 *s3;
    u8 *t1;
    u8 *t2;
    u8 *t3;
    s32 r1;
    s32 c1;
    s32 r2;
    s32 c2;
    s32 r3;
    s32 c3;
    s32 val;
    s16 s0;
    s16 s1;
    s32 i;
    s32 fast;

    s0 = 0;
    s1 = 0;
    s2 = func_80050078(func_8008B574);
    i = 5;
    while (--i != -1) {
        s0 += D_801F5094[0]->unk5C[i].unk54;
    }
    s3 = &D_801F5094[0]->unk2F0[D_801F5094[0]->unk26] + s0;
    if (func_80050078(func_8005BA2C) != &D_801BC4F8) {
        return;
    }

    if (D_801F5094[0]->unk4 > 0) {
        D_801F5094[0]->unk4--;
        D_801F5094[0]->unk26 += D_801F5094[0]->unk5C[0].unk54;
        for (i = 0; i < 4; i++) {
            D_801F5094[0]->unk5C[i] = D_801F5094[0]->unk5C[i + 1];
        }
        func_80088A18(4);
        if (D_801F5094[0]->unk4 == 0 && D_801F5094[0]->unkC != 0) {
            D_801F5094[0]->unk26 = 0;
            D_801F5094[0]->unkC = 0;
        }
        return;
    }

    if (D_801F5094[0]->unk5 > 0) {
        D_801F5094[0]->unk5--;
        i = 4;
        while (--i != -1) {
            D_801F5094[0]->unk5C[i + 1] = D_801F5094[0]->unk5C[i];
        }
        func_80088A18(0);
        if (D_801F5094[0]->unk5 == 0 && D_801F5094[0]->unkC != 0) {
            D_801F5094[0]->unk26 = 0;
            D_801F5094[0]->unkC = 0;
        }
        return;
    }

    if (D_801F5094[0]->unk9 == 0) {
        fast = 0;
        if (D_801F5094[0]->unk3 != 0) {
            fast = 1;
        } else if ((D_801A2550.unk18 & 0x40) || (D_801A2550.unk1C & 0x40) ||
                   (D_801A2550.unk18 & 0x1000) || (D_801A2550.unk1C & 0x1000) ||
                   (D_801A2550.unk18 & 0x4000) || (D_801A2550.unk1C & 0x4000)) {
            fast = 1;
        }
        for (i = 0; i < 5; i++) {
            if (D_801F5094[0]->unk5C[i].unk50 != 0xFFFF) {
                func_80088AC4(&D_801F5094[0]->unk5C[i], s3, fast);
                break;
            }
        }
    }

    D_801F5094[0]->unkB++;
    i = 5;
    while (--i != -1) {
        s1 += D_801F5094[0]->unk5C[i].unk54;
    }

    if ((D_801F5094[0]->unk5C[4].unk5C != 0 || D_801F5094[0]->unk2 != 0) &&
        (D_801F5094[0]->unk3 == 0 || D_801F5094[0]->unk6 < D_801F5094[0]->unk7)) {
        if (s2->unk2 == 0) {
            s2->unk2 = 1;
        }
    }

    if ((D_801A2550.unk18 & 0x1000) && !(D_801A2550.unk1C & 0x1000)) {
        if (D_801F5094[0]->unk2 != 0) {
            if (D_801F5094[0]->unk6 > 0) {
                D_801F5094[0]->unk6--;
                r1 = D_801F37D4[D_801F37C9[0]] << 5;
                t1 = (u8 *)D_801F37C9 + 0xBDB;
                c1 = D_801F5094[0]->unk6 << 1;
                val = *(s16 *)((u32)c1 + (u32)(t1 + r1));
                if (val >= 0) {
                    D_801F5094[0]->unk9 = 1;
                    func_800513F0(0x13, val + 1, func_800887B8);
                }
                D_801F5094[0]->unk2 = 0;
                D_801F5094[0]->unkC = 1;
                D_801F5094[0]->unk5 = 5;
                s2->unk2 = 0;
            } else if (D_801F5094[0]->unk26 != 0 && s0 == s1) {
                D_801F5094[0]->unkD--;
                D_801F5094[0]->unk2 = 0;
                D_801F5094[0]->unk26 -= D_801F5094[0]->unk10[D_801F5094[0]->unkD];
                D_801F5094[0]->unk5 = 5;
                s2->unk2 = 0;
            }
        } else if (D_801F5094[0]->unk5C[4].unk5C != 0 &&
                   D_801F5094[0]->unk26 != 0 &&
                   s0 == s1) {
            D_801F5094[0]->unkD--;
            D_801F5094[0]->unk26 -= D_801F5094[0]->unk10[D_801F5094[0]->unkD];
            D_801F5094[0]->unk5 = 5;
            s2->unk2 = 0;
        }
    } else if ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000) &&
               D_801F5094[0]->unk3 != 0) {
        if (D_801F5094[0]->unk2 != 0) {
            if (D_801F5094[0]->unk6 < D_801F5094[0]->unk7) {
                D_801F5094[0]->unk6++;
                r2 = D_801F37D4[D_801F37C9[0]] << 5;
                t2 = (u8 *)D_801F37C9 + 0xBDB;
                c2 = D_801F5094[0]->unk6 << 1;
                val = *(s16 *)((u32)c2 + (u32)(t2 + r2));
                if (val >= 0) {
                    D_801F5094[0]->unk9 = 1;
                    func_800513F0(0x13, val + 1, func_800887B8);
                }
                D_801F5094[0]->unk2 = 0;
                D_801F5094[0]->unkC = 1;
                D_801F5094[0]->unk4 = 5;
                s2->unk2 = 0;
            }
        } else if (D_801F5094[0]->unk5C[4].unk5C != 0 && s0 == s1) {
            D_801F5094[0]->unk10[D_801F5094[0]->unkD] = s0;
            D_801F5094[0]->unkD++;
            if (D_801F5094[0]->unkE < D_801F5094[0]->unkD) {
                D_801F5094[0]->unkE = D_801F5094[0]->unkD;
            }
            D_801F5094[0]->unk4 = 5;
            s2->unk2 = 0;
        }
    } else if (((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) ||
               ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000))) {
        if (D_801F5094[0]->unk3 == 0) {
            if (D_801F5094[0]->unk2 != 0) {
                if (D_801F5094[0]->unk6 < D_801F5094[0]->unk7) {
                    D_801F5094[0]->unk6++;
                } else {
                    D_801F5094[0]->unk6++;
                    D_801F5094[0]->unk7++;
                }
                r3 = D_801F37D4[D_801F37C9[0]] << 5;
                t3 = (u8 *)D_801F37C9 + 0xBDB;
                c3 = D_801F5094[0]->unk6 << 1;
                val = *(s16 *)((u32)c3 + (u32)(t3 + r3));
                if (val >= 0) {
                    D_801F5094[0]->unk9 = 1;
                    func_800513F0(0x13, val + 1, func_800887B8);
                }
                D_801F5094[0]->unk2 = 0;
                D_801F5094[0]->unkC = 1;
                D_801F5094[0]->unk4 = 5;
                s2->unk2 = 0;
            } else if (D_801F5094[0]->unk5C[4].unk5C != 0 && s0 == s1) {
                D_801F5094[0]->unk10[D_801F5094[0]->unkD] = s0;
                D_801F5094[0]->unkD++;
                if (D_801F5094[0]->unkE < D_801F5094[0]->unkD) {
                    D_801F5094[0]->unkE = D_801F5094[0]->unkD;
                }
                D_801F5094[0]->unk4 = 5;
                s2->unk2 = 0;
            }
        } else {
            s2->unk74 = func_8008B604;
            arg0->unk74 = func_800507FC;
            if ((u8)func_800892AC() != 0) {
                D_801A2309 = 1;
                D_801A230A = 8;
                D_801A2314 = func_80086E04;
                D_801A230B = 6;
                D_801A230C = 0xE;
                D_801A230D = 0xD;
                D_801A230E = 6;
                D_801A2310 = D_800B8AB0;
                func_800AE30C();
            } else if (func_800867C4() != 0) {
                func_8008A338();
            } else if ((u8)func_8008935C() != 0) {
                D_801A2309 = 1;
                D_801A230A = 9;
                D_801A2314 = func_80086E04;
                D_801A230B = 6;
                D_801A230C = 0xE;
                D_801A230D = 0xD;
                D_801A230E = 6;
                D_801A2310 = D_800B8AB0;
                func_800AE30C();
            } else if ((u8)func_800895D4() != 0) {
                D_801A2309 = 1;
                D_801A230A = 0xA;
                D_801A2314 = func_80086E04;
                D_801A230B = 6;
                D_801A230C = 0xE;
                D_801A230D = 0xD;
                D_801A230E = 6;
                D_801A2310 = D_800B8AB0;
                func_800AE30C();
            } else {
                func_8008A338();
            }
        }
    } else if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
        s2->unk74 = func_8008B604;
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        func_8005C2D0(8, 0x80, 0x130, 0x60, 5);
        arg0->unk74 = func_8008A2F0;
        if (D_801F3750.unk1 >= 0) {
            func_80050078(func_8005CC48)->unk1 = 1;
            func_80050078(func_8008729C)->unk74 = func_800885DC;
        } else {
            func_80050078(func_8008729C)->unk74 = func_80087AEC;
        }
        if (D_801F5094[0]->unk50[0] != NULL) {
            func_800506EC(8);
            func_8005015C(7)->unk1 = 1;
            func_8005C2D0(4, 0x16, 0x68, 0x64, 7);
            D_801F5094[0]->unk50[0]->unk74 = func_8008B8D0;
        }
        if (D_801F5094[0]->unk50[1] != NULL) {
            func_800506EC(0xA);
            func_8005015C(9)->unk1 = 1;
            func_8005C2D0(0x6C, 0x16, 0x68, 0x64, 9);
            D_801F5094[0]->unk50[1]->unk74 = func_8008BA70;
        }
        if (D_801F5094[0]->unk50[2] != NULL) {
            func_800506EC(0xC);
            func_8005015C(0xB)->unk1 = 1;
            func_8005C2D0(0xD4, 0x16, 0x68, 0x64, 0xB);
            D_801F5094[0]->unk50[2]->unk74 = func_8008BC10;
        }
    }
}

void func_8008A2F0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

Obj8004DEB0 *func_8008A338(void) {
    Obj8004DEB0 *task;

    task = func_800501BC(6);
    task->unk70 = func_8008A338;
    task->unk74 = func_8008A388;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
    return task;
}

void func_8008A388(Obj8004DEB0 *arg0) {
    if (func_8005015C(0xD) == &D_801BC4F8) {
        func_8005BA2C(0x60, 0x64, 0x90, 0x30, 0xD, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8008A418;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CBD4);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CBE4);

void func_8008A418(Obj8004DEB0 *arg0) {
    u8 *str;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8008B610();
        str = D_8004CBE4;
        if (D_801F3751 >= 0) {
            str = D_8004CBD4;
        }
        func_8005CB94(str, 8, 4, 0xE);
        func_8005D754(2, D_800B8A98, 0, 0, 0xE);
        arg0->unk74 = func_8008A4BC;
    }
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_8008A4BC);

void func_8008AEC4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

void func_8008AF0C(void) {
    Obj8008AF0C *obj;

    obj = func_800501BC(2);
    obj->unk70 = func_8008AF0C;
    obj->unk74 = func_8008AF94;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = D_800B8AD4;
    obj->unk48 = 8;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0x30;
    obj->unk50 = 0;
}

void func_8008AF94(void) {
}

void func_8008AF9C(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_8008AFA8(void) {
    Obj8008AF0C *obj;
    s32 diff;

    obj = func_800501BC(4);
    obj->unk70 = func_8008AFA8;
    obj->unk74 = func_8008B094;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = D_800B8A80;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = 0;
    diff = D_801F37C9[0] - D_801F37CA;
    obj->unk50 = 0;
    obj->unk4C = diff * 0x18;
}

void func_8008B048(u8 *arg0, u8 *arg1) {
    s32 i;
    u8 *src;
    u8 *dst;

    i = 0;
    if (*arg1 != 0) {
        src = arg1;
        dst = arg0;
        do {
            *dst++ = *src++;
            i++;
        } while (*src != 0);
    }
    arg0[i] = arg1[i];
}

void func_8008B094(Obj8008AF0C *arg0) {
    s32 prev;
    s32 i;

    prev = D_801F37C9[0];
    if ((D_801A2550.unk18 & 0x1000) && !(D_801A2550.unk1C & 0x1000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801F37C9[0]--;
        if (D_801F37C9[0] < 0) {
            if (D_801F5094[0]->unk0 < 6) {
                D_801F37C9[0] += D_801F5094[0]->unk0;
            } else {
                D_801F37C9[0] = 0;
            }
        }
        if (arg0->unk4C <= 0) {
            Rect8004FDF4 rect = { 0x3C0, 0xB0, 0x30, 0x10 };

            if (D_801F5094[0]->unk0 < 6) {
                arg0->unk4C = (D_801F5094[0]->unk0 - 1) * 0x18;
            } else if (prev != D_801F37C9[0]) {
                i = D_801F5094[0]->unk1;
                while (--i != 0) {
                    func_8008B048(D_801F5094[0]->unk23F[i], D_801F5094[0]->unk23F[i - 1]);
                    rect.y = (i - 1) * 0x10 + 0xB0;
                    MoveImage((u8 *)&rect, rect.x, rect.y + 0x10);
                }
                func_80087F58(D_801F37D4[D_801F37C9[0]], 0);
                func_80087EB8(D_801F37D4[D_801F37C9[0]], 0);
                D_801F37CA--;
                func_80087950();
            }
        } else {
            arg0->unk4C -= 0x18;
        }
    } else if ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801F37C9[0]++;
        if (D_801F37C9[0] > D_801F5094[0]->unk0 - 1) {
            if (D_801F5094[0]->unk0 < 6) {
                D_801F37C9[0] -= D_801F5094[0]->unk0;
            } else {
                D_801F37C9[0] = D_801F5094[0]->unk0 - 1;
            }
        }
        if (arg0->unk4C >= (D_801F5094[0]->unk1 - 1) * 0x18) {
            Rect8004FDF4 rect = { 0x3C0, 0xB0, 0x30, 0x10 };

            if (D_801F5094[0]->unk0 < 6) {
                arg0->unk4C = 0;
            } else if (prev != D_801F37C9[0]) {
                for (i = 1; i < D_801F5094[0]->unk1; i++) {
                    func_8008B048(D_801F5094[0]->unk23F[i - 1], D_801F5094[0]->unk23F[i]);
                    rect.y = i * 0x10 + 0xB0;
                    MoveImage((u8 *)&rect, rect.x, rect.y - 0x10);
                }
                func_80087F58(D_801F37D4[D_801F37C9[0]], D_801F5094[0]->unk1 - 1);
                func_80087EB8(D_801F37D4[D_801F37C9[0]], D_801F5094[0]->unk1 - 1);
                D_801F37CA++;
                func_80087950();
            }
        } else {
            arg0->unk4C += 0x18;
        }
    }
    if (!(D_801A2550.unk14 & 0x5000)) {
        D_800B8A6C = 0;
    } else {
        D_800B8A6C++;
    }
    if (D_800B8A6C >= 0x14) {
        D_800B8A70++;
        if (D_800B8A70 >= 5) {
            D_800B8A70 = 0;
            D_801A2550.unk14 = 0;
        }
    }
}

void func_8008B568(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

Obj8004DEB0 *func_8008B574(void) {
    Obj8008AF0C *obj;

    obj = func_800501BC(6);
    obj->unk70 = func_8008B574;
    obj->unk74 = func_8008B5FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0xB;
    obj->unk14 = 1;
    obj->unkC = D_800B8A8C;
    obj->unk48 = 0x110;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0x50;
    obj->unk50 = 0;
    return (Obj8004DEB0 *)obj;
}

void func_8008B5FC(void) {
}

void func_8008B604(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_8008B610(void) {
    Obj8008AF0C *obj;

    obj = func_800501BC(0xE);
    obj->unk70 = func_8008B610;
    obj->unk74 = func_8008B698;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = D_800B8AA4;
    obj->unk48 = 4;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0x18;
    obj->unk50 = 0;
}

void func_8008B698(Obj8008AF0C *arg0) {
    if ((D_801A2550.unk18 & 0x8000) && !(D_801A2550.unk1C & 0x8000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk48 = 4;
    }
    if ((D_801A2550.unk18 & 0x2000) && !(D_801A2550.unk1C & 0x2000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk48 = 0x49;
    }
}

void func_8008B76C(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

Obj8004DEB0 *func_8008B778(void) {
    Obj8004DEB0 *task;

    task = func_800501BC(8);
    task->unk70 = func_8008B778;
    task->unk74 = func_8008B7C8;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
    return task;
}

void func_8008B7C8(Obj8004DEB0 *arg0) {
    if (func_8005015C(7) == &D_801BC4F8) {
        func_8005BA2C(4, 0x16, 0x68, 0x64, 7, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8008B85C;
    }
}

void func_8008B85C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CAE0(D_800B8AE0, 0, 0, 8)->unkA = 4;
        arg0->unk74 = func_8008B8C8;
    }
}

void func_8008B8C8(void) {
}

void func_8008B8D0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

Obj8004DEB0 *func_8008B918(void) {
    Obj8004DEB0 *task;

    task = func_800501BC(10);
    task->unk70 = func_8008B918;
    task->unk74 = func_8008B968;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
    return task;
}

void func_8008B968(Obj8004DEB0 *arg0) {
    if (func_8005015C(9) == &D_801BC4F8) {
        func_8005BA2C(0x6C, 0x16, 0x68, 0x64, 9, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8008B9FC;
    }
}

void func_8008B9FC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CAE0(D_800B8AEC, 0, 0, 10)->unkA = 4;
        arg0->unk74 = func_8008BA68;
    }
}

void func_8008BA68(void) {
}

void func_8008BA70(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

void func_8008BAB8(void) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(0xC);
    obj->unk70 = func_8008BAB8;
    obj->unk74 = func_8008BB08;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
}

void func_8008BB08(Obj8004DEB0 *arg0) {
    if (func_8005015C(0xB) == &D_801BC4F8) {
        func_8005BA2C(0xD4, 0x16, 0x68, 0x64, 0xB, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8008BB9C;
    }
}

void func_8008BB9C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CAE0(D_800B8AF8, 0, 0, 0xC)->unkA = 4;
        arg0->unk74 = func_8008BC08;
    }
}

void func_8008BC08(void) {
}

void func_8008BC10(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

Obj80056EF4 *func_8008BC58(void) {
    Obj80056EF4 *task;

    task = func_800501BC(2);
    task->unk70 = func_8008BC58;
    task->unk74 = func_8008BD48;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x13;
    task->unk14 = 1;
    task->unkC = D_800B8B40;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0x28;
    task->unk4C = D_801F5094[0]->unk24 + 0x4C;
    task->unk50 = 0;
    D_800B9024[0] = 0x100;
    D_800B9026[0] = 0x100;
    D_800B9028[0] = 0x100;
    D_800B902A[0] = 0x80;
    D_800B902C[0] = 0x80;
    D_800B902E[0] = 0x80;
    D_800B9030[0] = 0x20;
    D_800B9032[0] = 0x20;
    D_800B9034[0] = 0x20;
    return task;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CC08);

void func_8008BD48(Obj8004DEB0 *arg0) {
    func_8005D15C(D_8004CC08, 0x380, 0);
    DrawSync(0);
    arg0->unk74 = func_8008BD94;
}

void func_8008BD94(void) {
}

void func_8008BD9C(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

Obj80056EF4 *func_8008BDA8(void) {
    Obj80056EF4 *task;

    task = func_800501BC(2);
    task->unk70 = func_8008BDA8;
    task->unk74 = func_8008BE98;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0xE;
    task->unk14 = 1;
    task->unkC = D_800B8B4C;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0xE8;
    task->unk4C = D_801F5094[0]->unk24 + 0x4C;
    task->unk50 = 0;
    D_800B8F84[0] = 0x20;
    D_800B8F86[0] = 0x20;
    D_800B8F88[0] = 0x20;
    D_800B8F8A[0] = 0x80;
    D_800B8F8C[0] = 0x80;
    D_800B8F8E[0] = 0x80;
    D_800B8F90[0] = 0x100;
    D_800B8F92[0] = 0x100;
    D_800B8F94[0] = 0x100;
    return task;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CC10);

void func_8008BE98(Obj8004DEB0 *arg0) {
    func_8005D15C(D_8004CC10, 0x380, 0x10);
    DrawSync(0);
    arg0->unk74 = func_8008BEE4;
}

void func_8008BEE4(void) {
}

void func_8008BEEC(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_8008BEF8(void) {
    Obj80095094 *task;

    task = func_800501BC(2);
    task->unk70 = func_8008BEF8;
    task->unk74 = func_8008BF90;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0xB;
    task->unk14 = 1;
    task->unkC = D_800B8B58;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0x120;
    task->unk4C = D_801F5094[0]->unk24 + 0x5C;
    task->unk50 = 0;
}

void func_8008BF90(Obj8008AF0C *arg0) {
    arg0->unk74 = func_8008BFA0;
}

void func_8008BFA0(void) {
}

void func_8008BFA8(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_8008BFB4(void) {
    Obj80056EF4 *task;
    s32 y;

    task = func_800501BC(2);
    task->unk70 = func_8008BFB4;
    task->unk74 = func_8008C064;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0xB;
    task->unk14 = 1;
    task->unkC = D_800B8B64;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0x120;
    y = D_801F5094[0]->unk24;
    task->unk4C = (D_801F5094[0]->unk1 - 1) * 0x18 + y + 0x64;
    task->unk50 = 0;
}

void func_8008C064(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_8008C074;
}

void func_8008C074(void) {
}

void func_8008C07C(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_8008C088(void) {
    Obj8004DEB0 *a;
    Obj8004DEB0 *b;

    a = func_80050078(func_80095130);
    b = func_80050078(func_8008C3EC);
    D_8019C14C[0]->unk16 = 0x15;
    D_8019C150[0]->unk16 = 0x15;
    D_8019C170[0]->unk16 = 0x14;
    D_8019C174[0]->unk16 = 0x14;
    b->unk74 = func_8008D560;
    a->unk16 = 0x15;
    a->unk74 = func_800951B0;
}

void func_8008C120(void) {
    Obj8004DEB0 *a;
    Obj8004DEB0 *b;

    a = func_80050078(func_8008DD50);
    b = func_80050078(func_800953AC);
    D_8019C154[0]->unk16 = 0x15;
    D_8019C158[0]->unk16 = 0x15;
    D_8019C15C[0]->unk16 = 0x15;
    D_8019C160[0]->unk16 = 0x15;
    D_8019C178[0]->unk16 = 0x14;
    D_8019C17C[0]->unk16 = 0x14;
    D_8019C180[0]->unk16 = 0x14;
    D_8019C184[0]->unk16 = 0x14;
    a->unk74 = func_8008E260;
    b->unk16 = 0x15;
    b->unk74 = func_8009544C;
}

void func_8008C1F8(void) {
    Obj8004DEB0 *a;
    Obj8004DEB0 *b;
    Obj8004DEB0 *c;
    Obj8004DEB0 *d;

    a = func_80050078(func_80095784);
    b = func_80050078(func_8008E70C);
    c = func_80050078(func_80090C9C);
    d = func_80050078(func_80093B58);
    c->unk74 = func_80093AE8;
    d->unk74 = func_80093E3C;
    D_8019C164[0]->unk16 = 0x15;
    D_8019C168[0]->unk16 = 0x15;
    D_8019C16C[0]->unk16 = 0x15;
    D_8019C188[0]->unk16 = 0x14;
    D_8019C18C[0]->unk16 = 0x14;
    D_8019C190[0]->unk16 = 0x14;
    D_8019C194[0]->unk16 = 0x14;
    D_8019C198[0]->unk16 = 0x14;
    D_8019C19C[0]->unk16 = 0x14;
    b->unk74 = func_8008FA94;
    a->unk74 = func_80095824;
    a->unk16 = 0x15;
    if (c != &D_801BC4F8) {
        c->unk74 = func_80093AE8;
    }
    if (d != &D_801BC4F8) {
        d->unk74 = func_80093E3C;
    }
}

void func_8008C348(u32 *arg0) {
    func_800154D8(D_8019C360, (u8 *)arg0, 0xC31);
    D_8019C090 = 0;
    free2(arg0);
}

void func_8008C394(void) {
    while (func_800517C8() != 0) {
    }
    D_8019C090 = 1;
    func_800513F0(0x13, 0x331, func_8008C348);
}

void func_8008C3DC(void) {
    D_8019C090 = 0;
}

const Rect8004FDF4 D_8004CC18 = { 0x3C0, 0, 2, 0x18 };

Obj8004DEB0 *func_8008C3EC(void) {
    Rect8004FDF4 rect;
    Obj8004DEB0 *obj;
    s8 *base;
    u8 i;

    rect = D_8004CC18;
    base = &D_8019C091;
    *base = 0;
    D_8019C0EA[0] = 0;
    D_8019C092[0] = 0;
    D_8019C093 = 0;
    D_8019C0EE = 0;
    D_8019C106 = 0;
    i = 9;
    do {
        ((s16 *)(&D_8019C091 + 0x77))[i] = 0;
        ((s16 *)(&D_8019C091 + 0x5F))[i] = 0;
    } while (--i != 0xFF);

    obj = func_800501BC(0);
    obj->unk70 = func_8008C3EC;
    obj->unk74 = func_8008CCA8;
    obj->unk78 = func_8008DD48;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    func_8005D71C();
    func_80095094();

    rect.x = 0x224;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C0, 0x20);
    rect.x = 0x226;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C2, 0x20);
    MoveImage((u8 *)&rect, 0x3C4, 0x20);
    MoveImage((u8 *)&rect, 0x3C6, 0x20);
    MoveImage((u8 *)&rect, 0x3C8, 0x20);
    MoveImage((u8 *)&rect, 0x3CA, 0x20);
    MoveImage((u8 *)&rect, 0x3CC, 0x20);
    MoveImage((u8 *)&rect, 0x3CE, 0x20);
    MoveImage((u8 *)&rect, 0x3D0, 0x20);
    MoveImage((u8 *)&rect, 0x3D2, 0x20);
    MoveImage((u8 *)&rect, 0x3D4, 0x20);
    MoveImage((u8 *)&rect, 0x3D6, 0x20);
    MoveImage((u8 *)&rect, 0x3D8, 0x20);
    rect.x = 0x228;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3DA, 0x20);

    rect.x = 0x22A;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C0, 0x38);
    rect.x = 0x22C;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C2, 0x38);
    MoveImage((u8 *)&rect, 0x3C4, 0x38);
    MoveImage((u8 *)&rect, 0x3C6, 0x38);
    MoveImage((u8 *)&rect, 0x3C8, 0x38);
    MoveImage((u8 *)&rect, 0x3CA, 0x38);
    MoveImage((u8 *)&rect, 0x3CC, 0x38);
    MoveImage((u8 *)&rect, 0x3CE, 0x38);
    MoveImage((u8 *)&rect, 0x3D0, 0x38);
    MoveImage((u8 *)&rect, 0x3D2, 0x38);
    MoveImage((u8 *)&rect, 0x3D4, 0x38);
    MoveImage((u8 *)&rect, 0x3D6, 0x38);
    MoveImage((u8 *)&rect, 0x3D8, 0x38);
    rect.x = 0x22E;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3DA, 0x38);

    rect.x = 0x224;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C0, 0x50);
    rect.x = 0x226;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C2, 0x50);
    MoveImage((u8 *)&rect, 0x3C4, 0x50);
    MoveImage((u8 *)&rect, 0x3C6, 0x50);
    MoveImage((u8 *)&rect, 0x3C8, 0x50);
    MoveImage((u8 *)&rect, 0x3CA, 0x50);
    MoveImage((u8 *)&rect, 0x3CC, 0x50);
    MoveImage((u8 *)&rect, 0x3CE, 0x50);
    MoveImage((u8 *)&rect, 0x3D0, 0x50);
    MoveImage((u8 *)&rect, 0x3D2, 0x50);
    MoveImage((u8 *)&rect, 0x3D4, 0x50);
    MoveImage((u8 *)&rect, 0x3D6, 0x50);
    MoveImage((u8 *)&rect, 0x3D8, 0x50);
    MoveImage((u8 *)&rect, 0x3DA, 0x50);
    MoveImage((u8 *)&rect, 0x3DC, 0x50);
    MoveImage((u8 *)&rect, 0x3DE, 0x50);
    MoveImage((u8 *)&rect, 0x3E0, 0x50);
    rect.x = 0x228;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3E2, 0x50);

    rect.x = 0x22A;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C0, 0x68);
    rect.x = 0x22C;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C2, 0x68);
    MoveImage((u8 *)&rect, 0x3C4, 0x68);
    MoveImage((u8 *)&rect, 0x3C6, 0x68);
    MoveImage((u8 *)&rect, 0x3C8, 0x68);
    MoveImage((u8 *)&rect, 0x3CA, 0x68);
    MoveImage((u8 *)&rect, 0x3CC, 0x68);
    MoveImage((u8 *)&rect, 0x3CE, 0x68);
    MoveImage((u8 *)&rect, 0x3D0, 0x68);
    MoveImage((u8 *)&rect, 0x3D2, 0x68);
    MoveImage((u8 *)&rect, 0x3D4, 0x68);
    MoveImage((u8 *)&rect, 0x3D6, 0x68);
    MoveImage((u8 *)&rect, 0x3D8, 0x68);
    MoveImage((u8 *)&rect, 0x3DA, 0x68);
    MoveImage((u8 *)&rect, 0x3DC, 0x68);
    MoveImage((u8 *)&rect, 0x3DE, 0x68);
    MoveImage((u8 *)&rect, 0x3E0, 0x68);
    rect.x = 0x22E;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3E2, 0x68);

    rect.x = 0x224;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C0, 0x80);
    rect.x = 0x226;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C2, 0x80);
    MoveImage((u8 *)&rect, 0x3C4, 0x80);
    MoveImage((u8 *)&rect, 0x3C6, 0x80);
    MoveImage((u8 *)&rect, 0x3C8, 0x80);
    MoveImage((u8 *)&rect, 0x3CA, 0x80);
    MoveImage((u8 *)&rect, 0x3CC, 0x80);
    MoveImage((u8 *)&rect, 0x3CE, 0x80);
    MoveImage((u8 *)&rect, 0x3D0, 0x80);
    MoveImage((u8 *)&rect, 0x3D2, 0x80);
    MoveImage((u8 *)&rect, 0x3D4, 0x80);
    MoveImage((u8 *)&rect, 0x3D6, 0x80);
    MoveImage((u8 *)&rect, 0x3D8, 0x80);
    MoveImage((u8 *)&rect, 0x3DA, 0x80);
    MoveImage((u8 *)&rect, 0x3DC, 0x80);
    MoveImage((u8 *)&rect, 0x3DE, 0x80);
    MoveImage((u8 *)&rect, 0x3E0, 0x80);
    MoveImage((u8 *)&rect, 0x3E2, 0x80);
    MoveImage((u8 *)&rect, 0x3E4, 0x80);
    MoveImage((u8 *)&rect, 0x3E6, 0x80);
    MoveImage((u8 *)&rect, 0x3E8, 0x80);
    rect.x = 0x228;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3EA, 0x80);

    rect.x = 0x22A;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C0, 0x98);
    rect.x = 0x22C;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C2, 0x98);
    MoveImage((u8 *)&rect, 0x3C4, 0x98);
    MoveImage((u8 *)&rect, 0x3C6, 0x98);
    MoveImage((u8 *)&rect, 0x3C8, 0x98);
    MoveImage((u8 *)&rect, 0x3CA, 0x98);
    MoveImage((u8 *)&rect, 0x3CC, 0x98);
    MoveImage((u8 *)&rect, 0x3CE, 0x98);
    MoveImage((u8 *)&rect, 0x3D0, 0x98);
    MoveImage((u8 *)&rect, 0x3D2, 0x98);
    MoveImage((u8 *)&rect, 0x3D4, 0x98);
    MoveImage((u8 *)&rect, 0x3D6, 0x98);
    MoveImage((u8 *)&rect, 0x3D8, 0x98);
    MoveImage((u8 *)&rect, 0x3DA, 0x98);
    MoveImage((u8 *)&rect, 0x3DC, 0x98);
    MoveImage((u8 *)&rect, 0x3DE, 0x98);
    MoveImage((u8 *)&rect, 0x3E0, 0x98);
    MoveImage((u8 *)&rect, 0x3E2, 0x98);
    MoveImage((u8 *)&rect, 0x3E4, 0x98);
    MoveImage((u8 *)&rect, 0x3E6, 0x98);
    MoveImage((u8 *)&rect, 0x3E8, 0x98);
    rect.x = 0x22E;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3EA, 0x98);

    DrawSync(0);
    func_8005CC48();
    D_801A2574 = 0;
    return obj;
}

void func_8008CCA8(Obj8004DEB0 *arg0) {
    if (func_8005015C(3) == &D_801BC4F8) {
        func_8005BA2C(4, 0x50, 0x70, 0x30, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8008CD38;
    }
}

void func_8008CD38(Obj8004DEB0 *arg0) {
    u8 labels[2][5] = { "BUY", "SELL" };
    s32 i;

    func_80094E08();
    func_80095130();
    for (i = 1; i != -1; i--) {
        func_8005D15C(labels[i], 0x3F0, (s16)(i * 0x10 + 0xB0));
        (D_8019C170[i] = (Obj8004DEB0 *)func_8005CAE0(D_800B8BE4[i], 8, (s16)(i * 0x18 + 5), 4))->unk16 = 0x14;
    }
    DrawSync(0);
    D_800B9044[0] = 0x80;
    D_800B9044[1] = 0x80;
    D_800B9044[2] = 0x80;
    D_800B9044[3] = 0x80;
    D_800B9044[4] = 0x80;
    D_800B9044[5] = 0x80;
    D_800B9044[6] = 0x80;
    D_800B9044[7] = 0x80;
    D_800B9044[8] = 0x80;
    D_800B8FC4[0] = 0x20;
    D_800B8FC4[1] = 0x20;
    D_800B8FC4[2] = 0x20;
    D_800B8FC4[3] = 0x20;
    D_800B8FC4[4] = 0x20;
    D_800B8FC4[5] = 0x20;
    D_800B8FC4[6] = 0x20;
    D_800B8FC4[7] = 0x20;
    D_800B8FC4[8] = 0x20;
    D_800B8FA4.m[0][0] = 0xFF;
    D_800B8FA4.m[0][1] = 0xFF;
    D_800B8FA4.m[0][2] = 0xFF;
    D_800B8FA4.m[1][0] = 0x40;
    D_800B8FA4.m[1][1] = 0x40;
    D_800B8FA4.m[1][2] = 0x40;
    D_800B8FA4.m[2][0] = 0x20;
    D_800B8FA4.m[2][1] = 0x20;
    D_800B8FA4.m[2][2] = 0x20;
    D_800B8F84[0] = 0x20;
    D_800B8F84[1] = 0x20;
    D_800B8F84[2] = 0x20;
    D_800B8F84[3] = 0x40;
    D_800B8F84[4] = 0x40;
    D_800B8F84[5] = 0x40;
    D_800B8F84[6] = 0xFF;
    D_800B8F84[7] = 0xFF;
    D_800B8F84[8] = 0xFF;
    D_8019C170[-9] = (Obj8004DEB0 *)func_8005CAE0(D_800B8B78, 0, 0, 4);
    D_8019C170[-8] = (Obj8004DEB0 *)func_8005CAE0(D_800B8B78, 0, 0x18, 4);
    arg0->unk74 = func_8008D560;
}

s16 func_8008CFD4(s8 arg0, s8 arg1) {
    S16x10 tbl = D_8004CC2C;

    return tbl.h[arg0] + arg1;
}

void func_8008D060(void) {
    s32 i;
    s32 count;
    s16 sum;

    for (i = 9; i != -1; i--) {
        D_8019C11C.unk0[i] = 0;
    }

    count = 0;
    for (i = 0; i < 0xA0; i++) {
        if (D_80031B34.unk0[i] != 0) {
            if (i < 0xA) {
                D_8019C11C.unk90[count] = 0;
                D_8019C11C.unk130[count] = i;
                D_8019C11C.unk0[0]++;
            } else if (i < 0xD) {
                D_8019C11C.unk90[count] = 1;
                D_8019C11C.unk130[count] = i - 0xA;
                D_8019C11C.unk0[1]++;
            } else if (i < 0x1D) {
                D_8019C11C.unk90[count] = 2;
                D_8019C11C.unk130[count] = i - 0xD;
                D_8019C11C.unk0[2]++;
            } else if (i < 0x3D) {
                D_8019C11C.unk90[count] = 3;
                D_8019C11C.unk130[count] = i - 0x1D;
                D_8019C11C.unk0[3]++;
            } else if (i < 0x44) {
                D_8019C11C.unk90[count] = 4;
                D_8019C11C.unk130[count] = i - 0x3D;
                D_8019C11C.unk0[4]++;
            } else if (i < 0x4C) {
                D_8019C11C.unk90[count] = 5;
                D_8019C11C.unk130[count] = i - 0x44;
                D_8019C11C.unk0[5]++;
            } else if (i < 0x57) {
                D_8019C11C.unk90[count] = 6;
                D_8019C11C.unk130[count] = i - 0x4C;
                D_8019C11C.unk0[6]++;
            } else if (i < 0x5D) {
                D_8019C11C.unk90[count] = 7;
                D_8019C11C.unk130[count] = i - 0x57;
                D_8019C11C.unk0[7]++;
            } else if (i < 0x7F) {
                D_8019C11C.unk90[count] = 8;
                D_8019C11C.unk130[count] = i - 0x5D;
                D_8019C11C.unk0[8]++;
            } else if (i < 0x93) {
                D_8019C11C.unk90[count] = 9;
                D_8019C11C.unk130[count] = i - 0x7F;
                D_8019C11C.unk0[9]++;
            }
            count++;
        }
    }

    D_8019C0EC.unk0 = count;
    sum = 0;
    for (i = 0; i < 0xA; i++) {
        D_8019C0EC.unk3A[i] = sum;
        sum += (s8)D_8019C11C.unk0[i];
    }
}

void func_8008D2E0(void) {
    s32 i;
    s32 count;
    s16 sum;

    for (i = 9; i != -1; i--) {
        D_8019C11C.unk0[i] = 0;
    }

    count = 0;
    for (i = 0; i < 0xA0; i++) {
        if (D_80031A94.unk0[i] != 0) {
            if (i < 0xA) {
                D_8019C11C.unk90[count] = 0;
                D_8019C11C.unk130[count] = i;
                D_8019C11C.unk0[0]++;
            } else if (i < 0xD) {
                D_8019C11C.unk90[count] = 1;
                D_8019C11C.unk130[count] = i - 0xA;
                D_8019C11C.unk0[1]++;
            } else if (i < 0x1D) {
                D_8019C11C.unk90[count] = 2;
                D_8019C11C.unk130[count] = i - 0xD;
                D_8019C11C.unk0[2]++;
            } else if (i < 0x3D) {
                D_8019C11C.unk90[count] = 3;
                D_8019C11C.unk130[count] = i - 0x1D;
                D_8019C11C.unk0[3]++;
            } else if (i < 0x44) {
                D_8019C11C.unk90[count] = 4;
                D_8019C11C.unk130[count] = i - 0x3D;
                D_8019C11C.unk0[4]++;
            } else if (i < 0x4C) {
                D_8019C11C.unk90[count] = 5;
                D_8019C11C.unk130[count] = i - 0x44;
                D_8019C11C.unk0[5]++;
            } else if (i < 0x57) {
                D_8019C11C.unk90[count] = 6;
                D_8019C11C.unk130[count] = i - 0x4C;
                D_8019C11C.unk0[6]++;
            } else if (i < 0x5D) {
                D_8019C11C.unk90[count] = 7;
                D_8019C11C.unk130[count] = i - 0x57;
                D_8019C11C.unk0[7]++;
            } else if (i < 0x7F) {
                D_8019C11C.unk90[count] = 8;
                D_8019C11C.unk130[count] = i - 0x5D;
                D_8019C11C.unk0[8]++;
            } else if (i < 0x93) {
                D_8019C11C.unk90[count] = 9;
                D_8019C11C.unk130[count] = i - 0x7F;
                D_8019C11C.unk0[9]++;
            }
            count++;
        }
    }

    D_8019C0EC.unk0 = count;
    sum = 0;
    for (i = 0; i < 0xA; i++) {
        D_8019C0EC.unk3A[i] = sum;
        sum += (s8)D_8019C11C.unk0[i];
    }
}

void func_8008D560(Obj8004DEB0 *arg0) {
    extern Obj8008F3B4 D_80199470;
    Obj8004DEB0 *obj;

    obj = func_80050078(func_80095130);
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
            obj->unk16 = 0x10;
            obj->unk74 = func_800507FC;
            D_8019C14C[0]->unk16 = 0x10;
            D_8019C150[0]->unk16 = 0x10;
            D_8019C170[0]->unk16 = 0x10;
            D_8019C174[0]->unk16 = 0x10;
            arg0->unk74 = func_800507FC;
            if (D_80199470.unk1 == 0) {
                func_8008D060();
                func_8008DD50();
            } else {
                func_8008D2E0();
                if (D_80199470.unk5C >= 4) {
                    D_80199470.unk4 = 3;
                } else {
                    D_80199470.unk4 = D_80199470.unk5C;
                }
                if (D_80199470.unk4 <= 0) {
                    D_801A2309 = 1;
                    D_801A230A = 2;
                    D_801A2314 = func_8008C088;
                    D_801A230B = 0xA;
                    D_801A230C = 0xE;
                    D_801A230D = 0xD;
                    D_801A230E = 6;
                    D_801A2310 = D_800B8C98;
                    func_800AE30C();
                } else {
                    D_80199470.unk74 = D_80199470.unk76;
                    if (D_80199470.unk74 > D_80199470.unk5C - D_80199470.unk4) {
                        D_80199470.unk74 = D_80199470.unk5C - D_80199470.unk4;
                    }
                    D_80199470.unk5A = D_80199470.unk5E;
                    if (D_80199470.unk5A > D_80199470.unk5C - 1) {
                        D_80199470.unk5A = D_80199470.unk5C - 1;
                    }
                    func_8008E70C();
                    func_800902EC();
                    func_80090B90();
                }
            }
        } else if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
            SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
            func_800506EC(0x10);
            func_8005015C(0xF)->unk1 = 1;
            func_8005C2D0(4, 0xC4, 0x90, 0x18, 0xF);
            func_80050078(func_80094E08)->unk74 = func_8009504C;
            obj->unk74 = func_800953A0;
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(4, 0x50, 0x70, 0x30, 3);
            arg0->unk74 = func_8008DCB0;
        }
    }
}

void func_8008D8AC(void) {
    if (D_80031A58[2] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(0, D_80031A58[2])] == 0) {
            D_80031A58[2] = 0xFF;
        }
    }
    if (D_80031A58[0] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(1, D_80031A58[0])] == 0) {
            D_80031A58[0] = 0xFF;
        }
    }
    if (D_80031A58[3] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(2, D_80031A58[3])] == 0) {
            D_80031A58[3] = 0xFF;
        }
    }
    if (D_80031A58[11] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(3, D_80031A58[11])] == 0) {
            D_80031A58[11] = 0xFF;
        }
    }
    if (D_80031A58[1] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(7, D_80031A58[1])] == 0) {
            D_80031A58[1] = 0xFF;
        }
    }
    if (D_80031A58[8] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(4, D_80031A58[8])] == 0) {
            D_80031A58[8] = 0xFF;
        }
    }
    if (D_80031A58[9] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(5, D_80031A58[9])] == 0) {
            D_80031A58[9] = 0xFF;
        }
    }
    if (D_80031A58[5] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(9, D_80031A58[5])] == 0) {
            D_80031A58[5] = 0xFF;
        }
    }
    if (D_80031A58[4] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(9, D_80031A58[4]) + 0x10] == 0) {
            D_80031A58[4] = 0xFF;
        }
    }
    if (D_80031A58[7] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(8, D_80031A58[7])] == 0) {
            D_80031A58[7] = 0xFF;
        }
    }
    if (D_80031A58[6] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(8, D_80031A58[6])] == 0) {
            D_80031A58[6] = 0xFF;
        }
    }
    if (D_80031A58[10] != 0xFF) {
        if (D_80031A94.unk0[func_8008CFD4(6, D_80031A58[10])] == 0) {
            D_80031A58[10] = 0xFF;
        }
    }
    if (D_80031A58[7] == D_80031A58[6]) {
        if (D_80031A94.unk0[func_8008CFD4(8, D_80031A58[7])] < 2) {
            D_80031A58[7] = 0xFF;
        }
    }
}

void func_8008DCB0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8008D8AC();
        func_80050078(func_80095094)->unk74 = func_80095124;
        func_80050078(func_8005CC48)->unk1 = 1;
        D_801A2574 = 0;
        func_8005B12C();
        func_8004EFE8();
        arg0->unk1 = 1;
    }
}

void func_8008DD48(void) {
}

void func_8008DD50(void) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_8008DD50;
    obj->unk74 = func_8008DDA0;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
}

void func_8008DDA0(Obj8004DEB0 *arg0) {
    if (func_8005015C(5) == &D_801BC4F8) {
        func_8005BA2C(0x2C, 0x5C, 0x70, 0x60, 5, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8008DF6C;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CC2C);

void func_8008DE30(u8 arg0, u8 arg1) {
    u8 names[10][13] = {
        "HEAD        ",
        "CORE        ",
        "ARMS        ",
        "LEGS        ",
        "GENERATOR   ",
        "FCS         ",
        "OPTION PARTS",
        "BOOSTERS    ",
        "BACK WEAPON ",
        "ARM WEAPON  ",
    };

    func_8005D15C(names[arg0], (u8)(arg1 / 5) * 0x18 + 0x3C0, (u8)(arg1 % 5) * 0x10 + 0xB0);
    DrawSync(0);
}

void func_8008DF6C(Obj8005D9E8 *arg0) {
    s32 i;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800953AC();
        D_8019C092[0] %= 10;
        for (i = 3; i != -1; i--) {
            func_8008DE30((i + D_8019C093) % 10, i);
        }
        for (i = 3; i != -1; i--) {
            (D_8019C178[i] = (Obj8004DEB0 *)func_8005CAE0(D_800B8BE4[i + 2], 8, (s16)(i * 0x18 + 5), 6))->unk16 = 0x14;
        }
        DrawSync(0);
        for (i = 3; i != -1; i--) {
            D_8019C154[i] = (Obj8004DEB0 *)func_8005CAE0(D_800B8B90, 0, (s16)(i * 0x18), 6);
        }
        arg0->unk74 = func_8008E260;
        SetDefDrawEnv(&D_801BCE88[8], 0, 0, 0x140, 0xF0);
        SetDefDrawEnv(&D_801D62E0[8], 0, 0xF0, 0x140, 0xF0);
        D_801BCE88[8].ofs[0] = D_801BCE88[8].clip.x + (D_801BCE88[8].clip.w - 0x140) / 2;
        D_801BCE88[8].ofs[1] = D_801BCE88[8].clip.y + (D_801BCE88[8].clip.h - 0xF0) / 2;
        D_801D62E0[8].ofs[0] = D_801D62E0[8].clip.x + (D_801D62E0[8].clip.w - 0x140) / 2;
        D_801D62E0[8].ofs[1] = D_801D62E0[8].clip.y + (D_801D62E0[8].clip.h - 0xF0) / 2;
        (arg0->unk7C = func_8005CAE0(D_800B91AC, 0x98, 0x60, 0x12))->unk16 = 0xB;
        arg0->unk7C->unk2 = 0;
        (arg0->unk80 = func_8005CAE0(D_800B91B8, 0x98, 0xA8, 0x12))->unk16 = 0xB;
        arg0->unk80->unk2 = 0;
    }
}

void func_8008E260(Obj8005D9E8 *arg0) {
    extern Obj8008F3B4 D_80199470;
    Obj8004DEB0 *s4;
    Obj8004DEB0 *s2;
    Obj8004DEB0 *s1;

    s4 = func_80050078(func_800953AC);
    if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
        arg0->unk7C->unk2 = 0;
        arg0->unk80->unk2 = 0;
        if ((s8)D_8019C11C.unk0[D_80199470.unk2] >= 4) {
            D_80199470.unk4 = 3;
        } else {
            D_80199470.unk4 = (s8)D_8019C11C.unk0[D_80199470.unk2];
        }
        s4->unk16 = 0x10;
        s4->unk74 = func_800507FC;
        D_8019C154[0]->unk16 = 0x10;
        D_8019C158[0]->unk16 = 0x10;
        D_8019C15C[0]->unk16 = 0x10;
        D_8019C160[0]->unk16 = 0x10;
        D_8019C178[0]->unk16 = 0x10;
        D_8019C17C[0]->unk16 = 0x10;
        D_8019C180[0]->unk16 = 0x10;
        D_8019C184[0]->unk16 = 0x10;
        arg0->unk74 = func_800507FC;
        if (D_80199470.unk4 <= 0) {
            D_801A2309 = 1;
            D_801A230A = 1;
            D_801A2314 = func_8008C120;
            D_801A230B = 0xA;
            D_801A230C = 0xE;
            D_801A230D = 0xD;
            D_801A230E = 6;
            D_801A2310 = D_800B8C98;
            func_800AE30C();
        } else {
            D_80199470.unk74 = D_80199470.unk78[D_80199470.unk2];
            if (D_80199470.unk74 > (s8)D_8019C11C.unk0[D_80199470.unk2] - D_80199470.unk4) {
                D_80199470.unk74 = (s8)D_8019C11C.unk0[D_80199470.unk2] - D_80199470.unk4;
            }
            D_80199470.unk5A = D_80199470.unk60[D_80199470.unk2];
            if (D_80199470.unk5A > (s8)D_8019C11C.unk0[D_80199470.unk2] - 1) {
                D_80199470.unk5A = (s8)D_8019C11C.unk0[D_80199470.unk2] - 1;
            }
            func_8008E70C();
            func_800902EC();
            func_80090B90();
        }
    } else if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
        s2 = func_80050078(func_80095130);
        s1 = func_80050078(func_8008C3EC);
        arg0->unk7C->unk1 = 1;
        arg0->unk80->unk1 = 1;
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        s4->unk74 = func_80095778;
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        func_8005C2D0(0x2C, 0x5C, 0x70, 0x60, 5);
        arg0->unk74 = func_8008E6C4;
        D_8019C14C[0]->unk16 = 0x15;
        D_8019C150[0]->unk16 = 0x15;
        D_8019C170[0]->unk16 = 0x14;
        D_8019C174[0]->unk16 = 0x14;
        s1->unk74 = func_8008D560;
        s2->unk16 = 0x15;
        s2->unk74 = func_800951B0;
    } else {
        if (D_8019C092[0] - s4->unk4C / 0x18 > 0) {
            arg0->unk7C->unk2 = 1;
        } else {
            arg0->unk7C->unk2 = 0;
        }
        if (D_8019C092[0] - s4->unk4C / 0x18 != 6) {
            arg0->unk80->unk2 = 1;
        } else {
            arg0->unk80->unk2 = 0;
        }
    }
}

void func_8008E6C4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

Obj8008E70C *func_8008E70C(void) {
    Obj8008E70C *obj;
    Obj8004DEB0 *spr;

    obj = func_800501BC(0xA);
    obj->unk70 = func_8008E70C;
    obj->unk74 = func_8008E7E0;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    spr = (Obj8004DEB0 *)func_8005CAE0(D_800B91AC, 0x72, 0x1A, 0x12);
    obj->unk8C = spr;
    spr->unk16 = 0xB;
    obj->unk8C->unk2 = 0;
    spr = (Obj8004DEB0 *)func_8005CAE0(D_800B91B8, 0x72, D_8019C094 * 0x18 + 8, 0x12);
    obj->unk90 = spr;
    spr->unk16 = 0xB;
    obj->unk90->unk2 = 0;
    return obj;
}

void func_8008E7E0(Obj8004DEB0 *arg0) {
    if (func_8005015C(9) == &D_801BC4F8) {
        func_8005BA2C(0x8C, 0x18, 0xB0, D_8019C094 * 0x18, 9, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8008F3B4;
    }
}

void func_8008E880(s32 arg0, u8 *arg1) {
    s32 i;
    s32 neg;
    u8 *p;

    p = arg1;
    if (arg0 < 0) {
        neg = 1;
        arg0 = -arg0;
    } else {
        neg = 0;
    }
    arg1[0] = (arg0 % 100000000) / 10000000 + '0';
    arg1[1] = (arg0 % 10000000) / 1000000 + '0';
    arg1[2] = (arg0 % 1000000) / 100000 + '0';
    arg1[3] = (arg0 % 100000) / 10000 + '0';
    arg1[4] = (arg0 % 10000) / 1000 + '0';
    arg1[5] = (arg0 % 1000) / 100 + '0';
    arg1[6] = (arg0 % 100) / 10 + '0';
    arg1[7] = arg0 % 10 + '0';
    arg1[8] = 0;
    for (i = 0; arg1[i] != 0; i++) {
        if (arg1[i] == '0') {
            arg1[i] = ' ';
        } else {
            break;
        }
    }
    if (arg1[i] == 0) {
        arg1[i - 1] = '0';
    }
    if (neg != 0) {
        arg1 = p;
        for (i = 0; arg1[i] != 0; i++) {
            if (arg1[i] != ' ') {
                break;
            }
        }
        arg1[i - 1] = '-';
    }
}

void func_8008EC30(s32 arg0, u8 *arg1) {
    s32 i;

    arg1[0] = (arg0 % 1000000) / 100000 + '0';
    arg1[1] = (arg0 % 100000) / 10000 + '0';
    arg1[2] = (arg0 % 10000) / 1000 + '0';
    arg1[3] = (arg0 % 1000) / 100 + '0';
    arg1[4] = (arg0 % 100) / 10 + '0';
    arg1[5] = arg0 % 10 + '0';
    arg1[6] = 'C';
    arg1[7] = 0;
    for (i = 0; arg1[i] != 0; i++) {
        if (arg1[i] == '0') {
            arg1[i] = ' ';
        } else {
            break;
        }
    }
    if (arg1[i] == 0) {
        arg1[i - 1] = '0';
    }
}

void func_8008EE88(u8 *arg0, u8 *arg1) {
    s32 i;
    u8 *src;
    u8 *dst;

    i = 0;
    if (*arg1 != 0) {
        src = arg1;
        dst = arg0;
        do {
            *dst++ = *src++;
            i++;
        } while (*src != 0);
    }
    arg0[i] = arg1[i];
}

const s32 D_8004CCC4 = 0;

u8 *func_8008EED4(u8 arg0, u8 arg1) {
    switch (arg0) {
    case 0:
        return D_800B91F4[arg1];
    case 1:
        return D_800B944C[arg1];
    case 2:
        return D_800B9DF4[arg1];
    case 3:
        return D_800B94F4[arg1];
    case 4:
        return D_800BAFCC[arg1];
    case 5:
        return D_800BACCC[arg1];
    case 6:
        return D_800BB11C[arg1];
    case 7:
        return D_800BABAC[arg1];
    case 8:
        return D_800BA3F4[arg1];
    case 9:
        if (arg1 >= 0x10) {
            return D_800BAADC[arg1 - 0x10];
        }
        return D_800BA134[arg1];
    }
}

s32 func_8008F08C(u8 arg0, u8 arg1) {
    switch (arg0) {
    case 0:
        return D_800B9218[arg1].unk0;
    case 1:
        return D_800B9470[arg1].unk0;
    case 2:
        return D_800B9E18[arg1].unk0;
    case 3:
        return D_800B9518[arg1].unk0;
    case 4:
        return D_800BAFF0[arg1].unk0;
    case 5:
        return D_800BACF0[arg1].unk0;
    case 6:
        return D_800BB140[arg1].unk0;
    case 7:
        return D_800BABD0[arg1].unk0;
    case 8:
        return D_800BA418[arg1].unk0;
    case 9:
        if (arg1 >= 0x10) {
            return D_800BAB00[arg1 - 0x10].unk0;
        }
        return D_800BA158[arg1].unk0;
    }
}

void func_8008F274(u8 arg0, u8 arg1, u8 arg2) {
    u8 buf[8];

    func_8008EC30(func_8008F08C(arg0, arg1), buf);
    func_8005D15C(buf, 0x3EC, arg2 * 0x10 + 0x80);
    DrawSync(0);
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CD18);

void func_8008F2D0(u8 arg0, u8 arg1, u8 arg2) {
    u8 buf[8];
    s32 y;

    func_8008EC30(func_8008F08C(arg0, arg1), buf);
    y = arg2 * 0x10 + 0x80;
    func_8005D15C(D_8004CD18, 0x3EC, y);
    func_8005D15C(buf, 0x3EC, y);
    DrawSync(0);
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CD20);

void func_8008F344(u8 arg0, u8 arg1, u8 arg2) {
    u8 buf[16];
    s32 y;

    func_8008EE88(buf, func_8008EED4(arg0, arg1));
    y = arg2 * 0x10;
    func_8005D15C(D_8004CD20, 0x380, y);
    func_8005D15C(buf, 0x380, y);
    DrawSync(0);
}

void func_8008F3B4(Obj8004DEB0 *arg0) {
    extern Obj8008F3B4 D_80199470;
    s32 i;
    s16 idx;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_80095784();
        i = D_80199470.unk4;
        while (--i != -1) {
            (D_80199470.unkF8[i] = func_8005CAE0(D_800B8C2C[i], 8, (s16)(i * 0x18 + 5), 0xA))->unk16 = 0x14;
        }
        DrawSync(0);
        i = D_80199470.unk4;
        while (--i != -1) {
            (D_80199470.unk104[i] = func_8005CAE0(D_800B8C50[i], 0x70, (s16)(i * 0x18 + 5), 0xA))->unk16 = 0x14;
        }
        if (D_80199470.unk1 == 0) {
            D_80199470.unk58 = (s8)D_80199470.unk8C[D_80199470.unk2];
            if (D_80199470.unk58 != 0) {
                if (D_80199470.unk5A >= D_80199470.unk58) {
                    D_80199470.unk5A = D_80199470.unk58 - 1;
                    D_80199470.unk74 = D_80199470.unk58 - 3;
                }
            } else {
                D_80199470.unk5A = 0;
            }
            i = D_80199470.unk4;
            while (--i != -1) {
                idx = ((D_80199470.unk74 + i) % D_80199470.unk58) + D_80199470.unk96[D_80199470.unk2];
                func_8008F274(D_80199470.unk2, D_8019C24C[idx], i);
            }
            i = D_80199470.unk4;
            while (--i != -1) {
                idx = ((D_80199470.unk74 + i) % D_80199470.unk58) + D_80199470.unk96[D_80199470.unk2];
                func_8008F344(D_80199470.unk2, D_8019C24C[idx], i);
            }
        } else {
            D_80199470.unk58 = (s8)D_80199470.unk8C[0] + (s8)D_80199470.unk8C[1] + (s8)D_80199470.unk8C[2] +
                               (s8)D_80199470.unk8C[3] + (s8)D_80199470.unk8C[4] + (s8)D_80199470.unk8C[5] +
                               (s8)D_80199470.unk8C[6] + (s8)D_80199470.unk8C[7] + (s8)D_80199470.unk8C[8] +
                               (s8)D_80199470.unk8C[9];
            if (D_80199470.unk5C != 0) {
                if (D_80199470.unk5A >= D_80199470.unk5C) {
                    D_80199470.unk5A = D_80199470.unk5C - 1;
                    D_80199470.unk74 = D_80199470.unk5C - 3;
                }
            } else {
                D_80199470.unk5A = 0;
            }
            i = D_80199470.unk4;
            while (--i != -1) {
                idx = (D_80199470.unk74 + i) % D_80199470.unk5C;
                func_8008F2D0(D_8019C1AC[idx], D_8019C24C[idx], i);
            }
            i = D_80199470.unk4;
            while (--i != -1) {
                idx = (D_80199470.unk74 + i) % D_80199470.unk5C;
                func_8008F344(D_8019C1AC[idx], D_8019C24C[idx], i);
            }
        }
        i = D_80199470.unk4;
        while (--i != -1) {
            D_80199470.unkD4[i] = func_8005CAE0(D_800B8BB4, 0, (s16)(i * 0x18), 0xA);
        }
        arg0->unk74 = func_8008FA94;
    }
}

s32 func_8008F914(void) {
    s16 idx;

    idx = D_8019C0EA[0] + D_8019C0EA[D_8019C092[0] + 0x1E];
    return D_80039CA4 < func_8008F08C(D_8019C092[0], D_8019C24C[idx]);
}

void func_8008F978(void) {
    D_801A2309 = 1;
    D_801A230A = 7;
    D_801A2314 = func_8008C1F8;
    D_801A230B = 0xA;
    D_801A230C = 0xE;
    D_801A230D = 0xD;
    D_801A230E = 6;
    D_801A2310 = D_800B8C98;
    func_800AE30C();
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CD30);

s32 func_8008FA00(u8 arg0, u16 arg1) {
    U8x10 tbl = D_8004CD30;

    if (arg0 == 6 || (u8)(arg0 - 8) < 2) {
        return 0;
    }
    return D_80031A58[tbl.b[arg0]] == arg1;
}

void func_8008FA94(Obj8008E70C *arg0) {
    extern Obj8008F3B4 D_80199470;
    Obj8004DEB0 *s1;
    Obj8004DEB0 *s4;
    Obj8004DEB0 *s3;

    s1 = func_80050078(func_80095784);
    s4 = func_80050078(func_80090C9C);
    s3 = func_80050078(func_80093B58);
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        if (D_80199470.unk58 < 4) {
            arg0->unk8C->unk2 = 0;
            arg0->unk90->unk2 = 0;
        } else {
            if (D_80199470.unk5A - s1->unk4C / 0x18 > 0) {
                arg0->unk8C->unk2 = 1;
            } else {
                arg0->unk8C->unk2 = 0;
            }
            if (D_80199470.unk5A - s1->unk4C / 0x18 != D_80199470.unk58 - 3) {
                arg0->unk90->unk2 = 1;
            } else {
                arg0->unk90->unk2 = 0;
            }
        }
        if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
            arg0->unk8C->unk1 = 1;
            arg0->unk90->unk1 = 1;
            s1->unk16 = 0x10;
            s1->unk74 = func_800507FC;
            D_8019C164[0]->unk16 = 0x10;
            D_8019C168[0]->unk16 = 0x10;
            D_8019C16C[0]->unk16 = 0x10;
            D_8019C188[0]->unk16 = 0x10;
            D_8019C18C[0]->unk16 = 0x10;
            D_8019C190[0]->unk16 = 0x10;
            D_8019C194[0]->unk16 = 0x10;
            D_8019C198[0]->unk16 = 0x10;
            D_8019C19C[0]->unk16 = 0x10;
            arg0->unk74 = func_800507FC;
            s4->unk74 = func_800507FC;
            s3->unk74 = func_800507FC;
            if (D_80199470.unk1 == 0) {
                if ((u8)func_8008F914() != 0) {
                    D_801A2314 = func_8008C1F8;
                    D_801A230B = 0xA;
                    D_801A230C = 0xE;
                    D_801A230D = 0xD;
                    D_801A230E = 6;
                    D_801A2309 = 1;
                    D_801A230A = 0;
                    D_801A2310 = D_800B8C98;
                    func_800AE30C();
                } else {
                    func_80093EE8();
                }
            } else {
                if (D_80039CA4 < 0) {
                    s16 idx;
                    u8 partType;
                    s16 partId;

                    idx = D_80199470.unk5A;
                    partId = (s8)D_8019C24C[idx];
                    partType = D_8019C1AC[idx];
                    if (partType != 6 && partType != 8 && partType != 9 &&
                        ((u8)func_800892AC() != 0 || (u8)func_8008935C() != 0 ||
                         (u8)func_800895D4() != 0 || func_8008FA00(partType, partId) != 0)) {
                        func_8008F978();
                    } else {
                        func_80093EE8();
                    }
                } else {
                    func_80093EE8();
                }
            }
        } else if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
            Obj8004DEB0 *s5;
            Obj8004DEB0 *s6;
            Obj8004DEB0 *c;
            Obj8004DEB0 *d;

            s5 = func_80050078(func_80090B90);
            s6 = func_80050078(func_800902EC);
            c = func_80050078(func_80090C9C);
            d = func_80050078(func_80093B58);
            arg0->unk8C->unk1 = 1;
            arg0->unk90->unk1 = 1;
            SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
            s1->unk74 = func_80095F4C;
            func_800506EC(0xA);
            func_8005015C(9)->unk1 = 1;
            func_8005C2D0(0x8C, 0x18, 0xB0, D_80199470.unk4 * 0x18, 9);
            arg0->unk74 = func_800902A4;
            if (c != &D_801BC4F8) {
                func_800506EC(0xC);
                func_8005015C(0xB)->unk1 = 1;
                c->unk74 = func_80093B4C;
            }
            if (d != &D_801BC4F8) {
                func_800506EC(0x12);
                func_8005015C(0x11)->unk1 = 1;
                func_8005C2D0(8, 0xAC, 0x130, 0x18, 0x11);
                d->unk74 = func_80093EA0;
            }
            s5->unk74 = func_80090C58;
            func_800506EC(8);
            func_8005015C(7)->unk1 = 1;
            func_8005C2D0(0xA8, 0x68, 0x90, 0x70, 7);
            s6->unk74 = func_80090400;
            if (D_80199470.unk1 == 0) {
                Obj8004DEB0 *a;
                Obj8004DEB0 *b;

                a = func_80050078(func_8008DD50);
                b = func_80050078(func_800953AC);
                D_8019C154[0]->unk16 = 0x15;
                D_8019C158[0]->unk16 = 0x15;
                D_8019C15C[0]->unk16 = 0x15;
                D_8019C160[0]->unk16 = 0x15;
                D_8019C178[0]->unk16 = 0x14;
                D_8019C17C[0]->unk16 = 0x14;
                D_8019C180[0]->unk16 = 0x14;
                D_8019C184[0]->unk16 = 0x14;
                a->unk74 = func_8008E260;
                b->unk16 = 0x15;
                b->unk74 = func_8009544C;
                D_80199470.unk60[D_80199470.unk2] = D_80199470.unk5A;
                D_80199470.unk78[D_80199470.unk2] = D_80199470.unk74;
            } else {
                Obj8004DEB0 *a;
                Obj8004DEB0 *b;

                a = func_80050078(func_8008C3EC);
                b = func_80050078(func_80095130);
                D_8019C14C[0]->unk16 = 0x15;
                D_8019C150[0]->unk16 = 0x15;
                D_8019C170[0]->unk16 = 0x14;
                D_8019C174[0]->unk16 = 0x14;
                a->unk74 = func_8008D560;
                b->unk16 = 0x15;
                b->unk74 = func_800951B0;
                D_80199470.unk5E = D_80199470.unk5A;
                D_80199470.unk76 = D_80199470.unk74;
            }
        } else if ((D_801A2550.unk18 & 0x10) && !(D_801A2550.unk1C & 0x10)) {
            Obj8004DEB0 *a;
            Obj8004DEB0 *b;

            a = func_80050078(func_80090C9C);
            b = func_80050078(func_80093B58);
            arg0->unk8C->unk2 = 0;
            arg0->unk90->unk2 = 0;
            if (a != &D_801BC4F8) {
                func_800506EC(0xC);
                func_8005015C(0xB)->unk1 = 1;
                a->unk74 = func_80093B4C;
            } else {
                func_80090C9C();
            }
            if (b != &D_801BC4F8) {
                func_800506EC(0x12);
                func_8005015C(0x11)->unk1 = 1;
                b->unk74 = func_80093EA0;
            } else {
                func_80093B58();
            }
        }
    }
}

void func_800902A4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

void func_800902EC(void) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(0xA);
    obj->unk70 = func_800902EC;
    obj->unk74 = func_8009033C;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
}

void func_8009033C(Obj8004DEB0 *arg0) {
    if (func_8005015C(7) == &D_801BC4F8) {
        func_8005BA2C(0xA8, 0x68, 0x90, 0x70, 7, 1, 0);
        arg0->unk74 = func_800903A8;
    }
}

void func_800903A8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk74 = func_800903F8;
    }
}

void func_800903F8(void) {
}

void func_80090400(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

void func_80090448(void) {
    Obj8004DEB0 *obj = func_80050078(func_80090B90);
    u8 table[10] = { 4, 0, 2, 1, 10, 8, 9, 5, 6, 7 };
    s8 *base;
    s16 *tbl;
    s16 idx;
    u8 tblIdx;
    u8 partIdx;
    s32 y;
    s32 offset;

    base = &D_8019C091;
    if (*base == 0) {
        tbl = (s16 *)(base + 0x95);
        idx = D_8019C0EA[0] + tbl[D_8019C092[0]];
        if (D_8019C092[0] == 9 && (s8)D_8019C24C[idx] >= 0x10) {
            tblIdx = 3;
            partIdx = (s8)D_8019C24C[idx] - 0x10;
        } else {
            tblIdx = table[D_8019C092[0]];
            partIdx = D_8019C24C[idx];
        }
    } else {
        if ((s8)D_8019C1AC[D_8019C0EA[0]] == 9 && (s8)D_8019C24C[D_8019C0EA[0]] >= 0x10) {
            tblIdx = 3;
            partIdx = (s8)D_8019C24C[D_8019C0EA[0]] - 0x10;
        } else {
            tblIdx = table[(s8)D_8019C1AC[D_8019C0EA[0]]];
            partIdx = D_8019C24C[D_8019C0EA[0]];
        }
    }
    obj->unk58 = D_800BCAC0[tblIdx].unk0[partIdx].unkC;
    obj->unk5C = D_800BCAC0[tblIdx].unk0[partIdx].unkC;
    obj->unk60 = D_800BCAC0[tblIdx].unk0[partIdx].unkC;
    obj->unk48 = 0;
    y = D_800BCAC0[tblIdx].unk0[partIdx].unk2;
    offset = (D_800BCAC0[tblIdx].unk0[partIdx].unk4 * 10) / 256 - 10;
    obj->unk4C = y - offset;
    obj->unk50 = D_800BCAC0[tblIdx].unk0[partIdx].unk4;
}

void func_80090668(void) {
    Obj8004DEB0 *obj = func_80050078(func_80090B90);
    s16 table[10] = { 0x36, 0x03, 0x26, 0x06, 0x8F, 0x7C, 0x84, 0x40, 0x46, 0x6C };
    s8 *base;
    s16 *tbl;
    s16 idx;

    if (func_800517C8() != 0) {
        func_80051628();
    }
    while (func_800517C8() != 0) {
    }
    base = &D_8019C091;
    if (*base == 0) {
        tbl = (s16 *)(base + 0x95);
        idx = D_8019C0EA[0] + tbl[D_8019C092[0]];
        if (D_8019C092[0] == 9 && (s8)D_8019C24C[idx] >= 0x10) {
            table[9] = 0x68;
            func_80050AF4(0x1D, (s16)(table[9] + (s8)D_8019C24C[idx] - 0x10));
        } else {
            func_80050AF4(0x1D, (s16)(table[D_8019C092[0]] + (s8)D_8019C24C[idx]));
        }
    } else {
        idx = D_8019C0EA[0];
        if ((s8)D_8019C1AC[idx] == 9 && (s8)D_8019C24C[idx] >= 0x10) {
            table[9] = 0x68;
            func_80050AF4(0x1D, (s16)(table[(s8)D_8019C1AC[idx]] + (s8)D_8019C24C[idx] - 0x10));
        } else {
            func_80050AF4(0x1D, (s16)(table[(s8)D_8019C1AC[D_8019C0EA[0]]] + (s8)D_8019C24C[D_8019C0EA[0]]));
        }
    }
    obj->unk2 = 0;
    obj->unk3 = 0;
    func_80090448();
    if (D_8019C091 == 0) {
        if (D_8019C092[0] == 7) {
            obj->unkC = 1;
        } else {
            obj->unkC = 0;
        }
    } else {
        if ((s8)D_8019C1AC[D_8019C0EA[0]] == 7) {
            obj->unkC = 1;
        } else {
            obj->unkC = 0;
        }
    }
}

void func_800908F8(void) {
    u16 table1[10] = { 0x0A, 0x07, 0x09, 0x08, 0x12, 0x10, 0x11, 0x0B, 0x0C, 0x0F };
    s16 table2[10] = { 0x0A, 0x03, 0x10, 0x20, 0x07, 0x08, 0x0B, 0x06, 0x22, 0x14 };
    s8 *base;
    s16 *tbl;
    s16 idx;
    s32 offset;

    base = &D_8019C091;
    if (*base == 0) {
        u8 cat;

        tbl = (s16 *)(base + 0x95);
        idx = D_8019C0EA[0] + tbl[D_8019C092[0]];
        cat = D_8019C092[0];
        if (cat == 0 || cat == 1 || cat == 2 || cat == 3) {
            offset = D_80039CA2 * table2[cat];
        } else {
            offset = 0;
        }
        if (D_8019C092[0] == 9 && (s8)D_8019C24C[idx] >= 0x10) {
            func_80051450(0xE, (s8)D_8019C24C[idx] - 0x10);
        } else {
            func_80051450(table1[D_8019C092[0]], (s8)D_8019C24C[idx] + offset);
        }
    } else {
        u8 cat;

        cat = D_8019C1AC[D_8019C0EA[0]];
        if (cat == 0 || cat == 1 || cat == 2 || cat == 3) {
            offset = D_80039CA2 * table2[cat];
        } else {
            offset = 0;
        }
        if ((s8)D_8019C1AC[D_8019C0EA[0]] == 9 && (s8)D_8019C24C[D_8019C0EA[0]] >= 0x10) {
            func_80051450(0xE, (s8)D_8019C24C[D_8019C0EA[0]] - 0x10);
        } else {
            func_80051450(table1[(s8)D_8019C1AC[D_8019C0EA[0]]], (s8)D_8019C24C[D_8019C0EA[0]] + offset);
        }
    }
}

void func_80090B90(void) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(8);
    obj->unk70 = func_80090B90;
    obj->unk74 = func_80090BFC;
    obj->unk78 = func_800507F4;
    obj->unkE = 0x1D;
    obj->unk16 = 0x12;
    obj->unkA = 0;
    obj->unkC = 0;
    obj->unk4 = 1;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
}

void func_80090BFC(Obj8004DEB0 *arg0) {
    func_80090668();
    func_800908F8();
    arg0->unk74 = func_80090C38;
}

void func_80090C38(Obj8004DEB0 *arg0) {
    arg0->unk42 -= 0x20 << D_801A2574;
}

void func_80090C58(Obj8004DEB0 *arg0) {
    if (func_800517C8() != 0) {
        func_80051628();
    }
    arg0->unk1 = 1;
}

void func_80090C9C(void) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(8);
    obj->unk70 = func_80090C9C;
    obj->unk74 = func_80090CEC;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
}

void func_80090CEC(Obj8004DEB0 *arg0) {
    if (func_8005015C(0xB) == &D_801BC4F8) {
        func_8005B648(0x30, 0x1C, 0xE0, 0x90, 0xB, 1, 0)->unk8A = 1;
        arg0->unk74 = func_80093A20;
    }
}

const char D_8004CD84[] = "INFINITY";

void func_80090D60(s32 arg0, u8 *arg1) {
    s16 i;
    s32 div;
    s32 digit;
    u8 started;

    started = 0;
    if (arg0 == 0xFFFF) {
        __builtin_memcpy(arg1, D_8004CD84, 9);
    } else if (arg0 == -1) {
        for (div = 0; div < 6; div++) {
            *arg1++ = '-';
        }
        *arg1 = 0;
    } else {
        div = 100000;
        for (i = 0; i < 6; i++) {
            digit = arg0 / div;
            if (digit > 0) {
                *arg1++ = digit + '0';
                started = 1;
                arg0 -= digit * div;
            } else {
                if (started != 0) {
                    *arg1 = '0';
                } else {
                    *arg1 = ' ';
                }
                arg1++;
            }
            div /= 10;
        }
        *arg1 = 0;
    }
    if (*(arg1 - 1) == ' ') {
        *(arg1 - 1) = '0';
    }
}

void func_80090E88(s8 arg0, s16 arg1) {
    u8 **tables[11] = {
        D_800BB898,
        D_800BB8D8,
        D_800BB940,
        D_800BB90C,
        D_800BBA00,
        D_800BB9E0,
        D_800BBA20,
        D_800BB9C0,
        D_800BB97C,
        D_800BB964,
        D_800BB9A0,
    };
    u8 **tbl;
    s16 i;
    s16 y;
    u8 idx;

    func_800506EC(0xC);
    if (arg0 == 9 && arg1 >= 0x10) {
        tbl = tables[10];
    } else {
        tbl = tables[arg0];
    }

    if (arg0 == 0 && D_800B9218[arg1].unk12 == 0) {
        for (i = 0, y = 8; i < 0xD; i++) {
            func_8005D80C(1, tbl[i], 6, 8, y, 0xC);
            y += 8;
        }
    } else if (arg0 == 8 && (arg1 < 0x18 || arg1 >= 0x1F)) {
        for (i = 0, y = 8; i < 6; i++) {
            func_8005D80C(1, tbl[i], 6, 8, y, 0xC);
            y += 8;
        }
    } else {
        for (i = 0, y = 8; tbl[i] != NULL; i++) {
            func_8005D80C(1, tbl[i], 6, 8, y, 0xC);
            y += 8;
        }
    }

    if (arg0 == 9 && arg1 < 0x10) {
        for (i = 0; D_800BBA34[i] != NULL; i++) {
            func_8005D80C(1, D_800BBA34[i], 6, 8, y, 0xC);
            y += 8;
        }
    } else if (arg0 == 2 && arg1 >= 8) {
        for (i = 0; D_800BBA34[i] != NULL; i++) {
            func_8005D80C(1, D_800BBA34[i], 6, 8, y, 0xC);
            y += 8;
        }
    } else if (arg0 == 8 && (arg1 < 0x18 || arg1 >= 0x1F)) {
        for (i = 0; D_800BBA34[i] != NULL; i++) {
            func_8005D80C(1, D_800BBA34[i], 6, 8, y, 0xC);
            y += 8;
        }
    }

    if (arg1 == 0xFF) {
        switch (arg0) {
            case 0:
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x38, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x40, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x48, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x50, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x58, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x60, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x68, 0xC);
                if (D_800B9218[arg1].unk12 != 0) {
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x70, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x78, 0xC);
                }
                break;

            case 1:
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x38, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x40, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x48, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x50, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x58, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x60, 0xC);
                break;

            case 3:
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x38, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x40, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x48, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x50, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x58, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x60, 0xC);
                break;

            case 2:
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x38, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x40, 0xC);
                break;

            case 9:
                if (arg0 == 9 && arg1 >= 0x10) {
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x08, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x10, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x18, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x20, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x28, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x30, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x38, 0xC);
                } else {
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x08, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x10, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x18, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x20, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x28, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x30, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x38, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x40, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x48, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x50, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x58, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x60, 0xC);
                    func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x68, 0xC);
                }
                break;

            case 8:
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x38, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x40, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x48, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x50, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x58, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x60, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x68, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x70, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x78, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x80, 0xC);
                break;

            case 7:
            case 5:
            case 4:
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x38, 0xC);
                break;

            case 6:
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x20, 0xC);
                break;
        }
    } else {
        switch (arg0) {
            case 0:
                func_80090D60(D_800B9218[arg1].unk0, D_8017F358[0]);
                func_80090D60(D_800B9218[arg1].unk4, D_8017F358[1]);
                func_80090D60(D_800B9218[arg1].unk6, D_8017F358[2]);
                func_80090D60(D_800B9218[arg1].unk8, D_8017F358[3]);
                func_80090D60(D_800B9218[arg1].unkA, D_8017F358[4]);
                func_80090D60(D_800B9218[arg1].unkC, D_8017F358[5]);
                func_80090D60(D_800B9218[arg1].unk14, D_8017F358[6]);

                func_8005D80C(1, D_800B91F4[arg1], 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, &D_800B91F4[arg1][0x12], 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, D_8017F358[0], 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, D_8017F358[1], 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, D_8017F358[2], 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, D_8017F358[3], 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, D_8017F358[4], 6, 0x7A, 0x38, 0xC);
                func_8005D80C(1, D_8017F358[5], 6, 0x7A, 0x40, 0xC);
                func_8005D80C(1, D_800BBACC[D_800B9218[arg1].unkE], 6, 0x7A, 0x48, 0xC);
                func_8005D80C(1, D_800BBAD8[D_800B9218[arg1].unkF], 6, 0x7A, 0x50, 0xC);
                func_8005D80C(1, D_800BBA84[D_800B9218[arg1].unk10], 6, 0x7A, 0x58, 0xC);
                func_8005D80C(1, D_800BBA84[D_800B9218[arg1].unk11], 6, 0x7A, 0x60, 0xC);
                func_8005D80C(1, D_800BBA84[D_800B9218[arg1].unk12], 6, 0x7A, 0x68, 0xC);
                if (D_800B9218[arg1].unk12 != 0) {
                    func_8005D80C(1, D_8017F358[6], 6, 0x7A, 0x70, 0xC);
                    func_8005D80C(1, D_800BBA8C[D_800B9218[arg1].unk17], 6, 0x7A, 0x78, 0xC);
                }
                break;

            case 1:
                func_80090D60(D_800B9470[arg1].unk0, D_8017F358[0]);
                func_80090D60(D_800B9470[arg1].unk4, D_8017F358[1]);
                func_80090D60(D_800B9470[arg1].unk6, D_8017F358[2]);
                func_80090D60(D_800B9470[arg1].unk8, D_8017F358[3]);
                func_80090D60(D_800B9470[arg1].unkA, D_8017F358[4]);
                func_80090D60(D_800B9470[arg1].unkC, D_8017F358[5]);
                func_80090D60(D_800B9470[arg1].unkE, D_8017F358[6]);
                func_80090D60(D_800B9470[arg1].unk10, D_8017F358[7]);
                func_80090D60(D_800B9470[arg1].unk11, D_8017F358[8]);
                func_80090D60(D_800B9470[arg1].unk12, D_8017F358[9]);

                func_8005D80C(1, D_800B944C[arg1], 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, &D_800B944C[arg1][0x12], 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, D_8017F358[0], 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, D_8017F358[1], 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, D_8017F358[2], 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, D_8017F358[3], 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, D_8017F358[4], 6, 0x7A, 0x38, 0xC);
                func_8005D80C(1, D_8017F358[5], 6, 0x7A, 0x40, 0xC);
                func_8005D80C(1, D_8017F358[6], 6, 0x7A, 0x48, 0xC);
                func_8005D80C(1, D_8017F358[7], 6, 0x7A, 0x50, 0xC);
                func_8005D80C(1, D_8017F358[8], 6, 0x7A, 0x58, 0xC);
                func_8005D80C(1, D_8017F358[9], 6, 0x7A, 0x60, 0xC);
                break;

            case 3:
                func_80090D60(D_800B9518[arg1].unk0, D_8017F358[0]);
                func_80090D60(D_800B9518[arg1].unk4, D_8017F358[1]);
                func_80090D60(D_800B9518[arg1].unk6, D_8017F358[2]);
                func_80090D60(D_800B9518[arg1].unk8, D_8017F358[3]);
                func_80090D60(D_800B9518[arg1].unkA, D_8017F358[4]);
                func_80090D60(D_800B9518[arg1].unkC, D_8017F358[5]);
                func_80090D60(D_800B9518[arg1].unkE, D_8017F358[6]);
                func_80090D60(D_800B9518[arg1].unk12, D_8017F358[7]);
                func_80090D60(D_800B9518[arg1].unk1C, D_8017F358[8]);

                func_8005D80C(1, D_800B94F4[arg1], 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, &D_800B94F4[arg1][0x12], 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, D_8017F358[0], 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, D_8017F358[1], 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, D_8017F358[2], 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, D_8017F358[3], 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, D_8017F358[4], 6, 0x7A, 0x38, 0xC);
                func_8005D80C(1, D_8017F358[5], 6, 0x7A, 0x40, 0xC);
                func_8005D80C(1, D_8017F358[6], 6, 0x7A, 0x48, 0xC);
                func_8005D80C(1, D_8017F358[7], 6, 0x7A, 0x50, 0xC);
                func_8005D80C(1, D_8017F358[8], 6, 0x7A, 0x58, 0xC);
                func_8005D80C(1, D_800BBA84[D_800B9518[arg1].unk1E], 6, 0x7A, 0x60, 0xC);
                break;

            case 2:
                idx = arg1 - 8;
                func_80090D60(D_800B9E18[arg1].unk0, D_8017F358[0]);
                func_80090D60(D_800B9E18[arg1].unk4, D_8017F358[1]);
                func_80090D60(D_800B9E18[arg1].unk6, D_8017F358[2]);
                func_80090D60(D_800B9E18[arg1].unk8, D_8017F358[3]);
                func_80090D60(D_800B9E18[arg1].unkA, D_8017F358[4]);
                func_80090D60(D_800B9E18[arg1].unkC, D_8017F358[5]);
                if (arg1 >= 8) {
                    func_80090D60(D_800BB300[idx].unk14, D_8017F358[6]);
                    func_80090D60(D_800BB300[idx].unk8, D_8017F358[7]);
                    func_80090D60(D_800BB300[idx].unkC, D_8017F358[8]);
                    func_80090D60(D_800BB300[idx].unkE, D_8017F358[9]);
                    func_80090D60(D_800BB300[idx].unkE, D_8017F358[10]);
                    func_80090D60(D_800BB300[idx].unk10, D_8017F358[11]);
                    func_80090D60(D_800BB300[idx].unk11, D_8017F358[12]);
                }

                func_8005D80C(1, D_800B9DF4[arg1], 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, &D_800B9DF4[arg1][0x12], 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, D_8017F358[0], 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, D_8017F358[1], 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, D_8017F358[2], 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, D_8017F358[3], 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, D_8017F358[4], 6, 0x7A, 0x38, 0xC);
                func_8005D80C(1, D_8017F358[5], 6, 0x7A, 0x40, 0xC);
                if (arg1 >= 8) {
                    func_8005D80C(1, D_800BBAA4[D_800BB300[idx].unk6], 6, 0x7A, 0x48, 0xC);
                    func_8005D80C(1, D_8017F358[6], 6, 0x7A, 0x50, 0xC);
                    func_8005D80C(1, D_8017F358[7], 6, 0x7A, 0x58, 0xC);
                    if (D_800BB300[idx].unk12 & 0x10) {
                        func_8005D80C(1, D_800BBA9C, 6, 0x7A, 0x60, 0xC);
                    } else if (D_800BB300[idx].unk12 & 0x20) {
                        func_8005D80C(1, D_800BBAA0, 6, 0x7A, 0x60, 0xC);
                    } else {
                        func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x60, 0xC);
                    }
                    func_8005D80C(1, D_8017F358[8], 6, 0x7A, 0x68, 0xC);
                    func_8005D80C(1, D_8017F358[9], 6, 0x7A, 0x70, 0xC);
                    func_8005D80C(1, D_8017F358[11], 6, 0x7A, 0x78, 0xC);
                    func_8005D80C(1, D_8017F358[12], 6, 0x7A, 0x80, 0xC);
                }
                break;

            case 9:
                if (arg1 >= 0x10) {
                    func_80090D60(D_800BAB00[(u8)(arg1 - 0x10)].unk0, D_8017F358[0]);
                    func_80090D60(D_800BAB00[(u8)(arg1 - 0x10)].unk4, D_8017F358[1]);
                    func_80090D60(D_800BAB00[(u8)(arg1 - 0x10)].unk6, D_8017F358[2]);
                    func_80090D60(D_800BAB00[(u8)(arg1 - 0x10)].unk8, D_8017F358[3]);
                    func_80090D60(D_800BAB00[(u8)(arg1 - 0x10)].unkC, D_8017F358[4]);

                    func_8005D80C(1, D_800BAADC[(u8)(arg1 - 0x10)], 6, 0x7A, 0x08, 0xC);
                    func_8005D80C(1, &D_800BAADC[(u8)(arg1 - 0x10)][0x12], 6, 0x7A, 0x10, 0xC);
                    func_8005D80C(1, D_8017F358[0], 6, 0x7A, 0x18, 0xC);
                    func_8005D80C(1, D_8017F358[1], 6, 0x7A, 0x20, 0xC);
                    func_8005D80C(1, D_8017F358[2], 6, 0x7A, 0x28, 0xC);
                    func_8005D80C(1, D_8017F358[3], 6, 0x7A, 0x30, 0xC);
                    func_8005D80C(1, D_8017F358[4], 6, 0x7A, 0x38, 0xC);
                } else {
                    func_80090D60(D_800BA158[arg1].unk0, D_8017F358[0]);
                    func_80090D60(D_800BA158[arg1].unk4, D_8017F358[1]);
                    func_80090D60(D_800BA158[arg1].unk6, D_8017F358[9]);
                    func_80090D60(D_800BB3C0[arg1].unk14, D_8017F358[2]);
                    func_80090D60(D_800BB3C0[arg1].unk8, D_8017F358[3]);
                    func_80090D60(D_800BB3C0[arg1].unkC, D_8017F358[4]);
                    func_80090D60(D_800BB3C0[arg1].unkE, D_8017F358[5]);
                    func_80090D60(D_800BB3C0[arg1].unk10, D_8017F358[7]);
                    func_80090D60(D_800BB3C0[arg1].unk11, D_8017F358[8]);

                    func_8005D80C(1, D_800BA134[arg1], 6, 0x7A, 0x08, 0xC);
                    func_8005D80C(1, &D_800BA134[arg1][0x12], 6, 0x7A, 0x10, 0xC);
                    func_8005D80C(1, D_8017F358[0], 6, 0x7A, 0x18, 0xC);
                    func_8005D80C(1, D_8017F358[1], 6, 0x7A, 0x20, 0xC);
                    func_8005D80C(1, D_8017F358[9], 6, 0x7A, 0x28, 0xC);
                    func_8005D80C(1, D_800BBAA4[D_800BB3C0[arg1].unk6], 6, 0x7A, 0x30, 0xC);
                    func_8005D80C(1, D_8017F358[2], 6, 0x7A, 0x38, 0xC);
                    func_8005D80C(1, D_8017F358[3], 6, 0x7A, 0x40, 0xC);
                    if (D_800BB3C0[arg1].unk12 & 0x10) {
                        func_8005D80C(1, D_800BBA9C, 6, 0x7A, 0x48, 0xC);
                    } else if (D_800BB3C0[arg1].unk12 & 0x20) {
                        func_8005D80C(1, D_800BBAA0, 6, 0x7A, 0x48, 0xC);
                    } else {
                        func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x48, 0xC);
                    }
                    func_8005D80C(1, D_8017F358[4], 6, 0x7A, 0x50, 0xC);
                    func_8005D80C(1, D_8017F358[5], 6, 0x7A, 0x58, 0xC);
                    func_8005D80C(1, D_8017F358[7], 6, 0x7A, 0x60, 0xC);
                    func_8005D80C(1, D_8017F358[8], 6, 0x7A, 0x68, 0xC);
                }
                break;

            case 8:
                func_80090D60(D_800BA418[arg1].unk0, D_8017F358[0]);
                func_80090D60(D_800BA418[arg1].unk4, D_8017F358[1]);
                func_80090D60(D_800BA418[arg1].unk6, D_8017F358[2]);
                func_80090D60(D_800BA418[arg1].unkA, D_8017F358[3]);
                if (arg1 < 0x18 || arg1 >= 0x1F) {
                    func_80090D60(D_800BB540[arg1].unk14, D_8017F358[4]);
                    func_80090D60(D_800BB540[arg1].unk8, D_8017F358[5]);
                    func_80090D60(D_800BB540[arg1].unkC, D_8017F358[6]);
                    func_80090D60(D_800BB540[arg1].unkE, D_8017F358[7]);
                    func_80090D60(D_800BB540[arg1].unk10, D_8017F358[9]);
                    func_80090D60(D_800BB540[arg1].unk11, D_8017F358[10]);
                }

                func_8005D80C(1, D_800BA3F4[arg1], 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, &D_800BA3F4[arg1][0x12], 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, D_8017F358[0], 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, D_8017F358[1], 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, D_8017F358[2], 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, D_800BBA84[D_800BA418[arg1].unk8], 6, 0x7A, 0x30, 0xC);
                if (arg1 < 0x18 || arg1 >= 0x1F) {
                    func_8005D80C(1, D_800BBAA4[D_800BB540[arg1].unk6], 6, 0x7A, 0x38, 0xC);
                    func_8005D80C(1, D_8017F358[4], 6, 0x7A, 0x40, 0xC);
                    func_8005D80C(1, D_8017F358[5], 6, 0x7A, 0x48, 0xC);
                    if (D_800BB540[arg1].unk12 & 0x10) {
                        func_8005D80C(1, D_800BBA9C, 6, 0x7A, 0x50, 0xC);
                    } else if (D_800BB540[arg1].unk12 & 0x20) {
                        func_8005D80C(1, D_800BBAA0, 6, 0x7A, 0x50, 0xC);
                    } else {
                        func_8005D80C(1, "------\0\0\0", 6, 0x7A, 0x50, 0xC);
                    }
                    func_8005D80C(1, D_8017F358[6], 6, 0x7A, 0x58, 0xC);
                    func_8005D80C(1, D_8017F358[7], 6, 0x7A, 0x60, 0xC);
                    func_8005D80C(1, D_8017F358[9], 6, 0x7A, 0x68, 0xC);
                    func_8005D80C(1, D_8017F358[10], 6, 0x7A, 0x70, 0xC);
                } else {
                    func_8005D80C(1, D_8017F358[3], 6, 0x7A, 0x38, 0xC);
                    func_8005D80C(1, D_800BBA8C[D_800BA418[arg1].unkD], 6, 0x7A, 0x40, 0xC);
                }
                break;

            case 7:
                func_80090D60(D_800BABD0[arg1].unk0, D_8017F358[0]);
                func_80090D60(D_800BABD0[arg1].unk4, D_8017F358[1]);
                func_80090D60(D_800BABD0[arg1].unk6, D_8017F358[2]);
                func_80090D60(D_800BABD0[arg1].unk8, D_8017F358[3]);
                func_80090D60(D_800BABD0[arg1].unkA, D_8017F358[4]);

                func_8005D80C(1, D_800BABAC[arg1], 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, &D_800BABAC[arg1][0x12], 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, D_8017F358[0], 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, D_8017F358[1], 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, D_8017F358[2], 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, D_8017F358[3], 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, D_8017F358[4], 6, 0x7A, 0x38, 0xC);
                break;

            case 5:
                func_80090D60(D_800BACF0[arg1].unk0, D_8017F358[0]);
                func_80090D60(D_800BACF0[arg1].unk4, D_8017F358[1]);
                func_80090D60(D_800BACF0[arg1].unk6, D_8017F358[2]);
                func_80090D60(D_800BACF0[arg1].unk8, D_8017F358[3]);

                func_8005D80C(1, D_800BACCC[arg1], 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, &D_800BACCC[arg1][0x12], 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, D_8017F358[0], 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, D_8017F358[1], 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, D_8017F358[2], 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, D_8017F358[3], 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, D_800BBAB8[D_800BACF0[arg1].unk9], 6, 0x7A, 0x38, 0xC);
                break;

            case 4:
                func_80090D60(D_800BAFF0[arg1].unk0, D_8017F358[0]);
                func_80090D60(D_800BAFF0[arg1].unk4, D_8017F358[1]);
                func_80090D60(D_800BAFF0[arg1].unk6, D_8017F358[2]);
                func_80090D60(D_800BAFF0[arg1].unk8, D_8017F358[3]);
                func_80090D60(D_800BAFF0[arg1].unkA, D_8017F358[4]);

                func_8005D80C(1, D_800BAFCC[arg1], 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, &D_800BAFCC[arg1][0x12], 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, D_8017F358[0], 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, D_8017F358[1], 6, 0x7A, 0x20, 0xC);
                func_8005D80C(1, D_8017F358[2], 6, 0x7A, 0x28, 0xC);
                func_8005D80C(1, D_8017F358[3], 6, 0x7A, 0x30, 0xC);
                func_8005D80C(1, D_8017F358[4], 6, 0x7A, 0x38, 0xC);
                break;

            case 6:
                func_80090D60(D_800BB140[arg1].unk0, D_8017F358[0]);
                func_80090D60(D_800BB140[arg1].unk4, D_8017F358[1]);

                func_8005D80C(1, D_800BB11C[arg1], 6, 0x7A, 0x08, 0xC);
                func_8005D80C(1, &D_800BB11C[arg1][0x12], 6, 0x7A, 0x10, 0xC);
                func_8005D80C(1, D_8017F358[0], 6, 0x7A, 0x18, 0xC);
                func_8005D80C(1, D_8017F358[1], 6, 0x7A, 0x20, 0xC);
                break;
        }
    }
}

void func_80093A20(Obj8004DEB0 *arg0) {
    s8 *base;
    s16 *tbl;
    s8 a;
    s16 b;
    s16 idx;

    base = &D_8019C091;
    if (*base == 0) {
        tbl = (s16 *)(base + 0x95);
        idx = D_8019C0EA[0] + tbl[D_8019C092[0]];
        a = D_8019C092[0];
        b = (s8)D_8019C24C[idx];
    } else {
        idx = D_8019C0EA[0];
        b = (s8)D_8019C24C[idx];
        a = D_8019C1AC[idx];
    }
    func_80090E88(a, b);
    DrawSync(0);
    arg0->unk74 = func_80093AE8;
}

void func_80093AE8(Obj8004DEB0 *arg0) {
    if (((D_801A2550.unk18 & 0x1000) && !(D_801A2550.unk1C & 0x1000)) ||
        ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000))) {
        arg0->unk74 = func_80093A20;
    }
}

void func_80093B4C(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_80093B58(void) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(8);
    obj->unk70 = func_80093B58;
    obj->unk74 = func_80093BA8;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
}

void func_80093BA8(Obj8004DEB0 *arg0) {
    if (func_8005015C(0x11) == &D_801BC4F8) {
        func_8005BA2C(8, 0xAC, 0x130, 0x18, 0x11, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80093C3C;
    }
}

void func_80093C3C(Obj8004DEB0 *arg0) {
    S16x10 tbl = D_8004CC2C;
    u8 *buf;
    s16 *offsets;
    u8 a;
    s16 b;
    s16 idx;
    u16 partIdx;
    u8 *src;
    u8 *dst;

    buf = D_8019C097;
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        if (D_8019C091 == 0) {
            offsets = (s16 *)(buf + 0x8F);
            idx = D_8019C0EA[0] + offsets[D_8019C092[0]];
            a = D_8019C092[0];
            b = (s8)D_8019C24C[idx];
        } else {
            idx = D_8019C0EA[0];
            b = (s8)D_8019C24C[idx];
            a = D_8019C1AC[idx];
        }
        func_800506EC(0x12);
        buf[0] = '@';
        buf[1] = '0';
        partIdx = tbl.h[a] + b;
        src = &D_8019C360[partIdx * 0x4E];
        dst = buf + 2;
        while (*src != 0xD) {
            *dst++ = *src++;
            *dst++ = *src++;
            *dst = 0;
        }
        *dst = '>';
        dst[1] = 0;
        func_8005CB94(buf, 8, 4, 0x12);
        arg0->unk74 = func_80093E3C;
    }
}

void func_80093E3C(Obj8004DEB0 *arg0) {
    if (((D_801A2550.unk18 & 0x1000) && !(D_801A2550.unk1C & 0x1000)) ||
        ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000))) {
        arg0->unk74 = func_80093C3C;
    }
}

void func_80093EA0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

void func_80093EE8(void) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(0xA);
    obj->unk70 = func_80093EE8;
    obj->unk74 = func_80093F38;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
}

void func_80093F38(Obj8004DEB0 *arg0) {
    if (func_8005015C(0xD) == &D_801BC4F8) {
        func_8005BA2C(0x60, 0x64, 0x90, 0x30, 0xD, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80093FC8;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CE18);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CE24);

void func_80093FC8(Obj8004DEB0 *arg0) {
    u8 *str;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_80095F58();
        str = D_8004CE24;
        if (D_8019C091 == 0) {
            str = D_8004CE18;
        }
        func_8005CB94(str, 0x10, 4, 0xE);
        func_8005D754(2, D_800B8BCC, 0, 0, 0xE);
        arg0->unk74 = func_800940A4;
    }
}

void func_8009406C(void) {
    u8 buf[16];

    func_8008E880(D_80039CA4, buf);
    func_8005D15C(buf, 0x3F0, 0xE0);
}

void func_800940A4(Obj8004DEB0 *arg0) {
    extern Obj8008F3B4 D_80199470;
    Obj8004DEB0 *s3;
    Obj8004DEB0 *s6;
    Obj8004DEB0 *fp;
    Obj8004DEB0 *s4;
    Obj8004DEB0 *s5;

    s3 = func_80050078(func_80095F58);
    s6 = func_80050078(func_80095784);
    fp = func_80050078(func_8008E70C);
    s4 = func_80050078(func_80090C9C);
    s5 = func_80050078(func_80093B58);
    if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (D_80199470.unk1 == 0) {
            if (s3->unk48 == 4) {
                s16 idx;
                s8 *p94;
                Obj8004DEB0 *p0;
                Obj8004DEB0 *p1;
                Obj8004DEB0 *p2;
                Obj8004DEB0 *p3;
                Obj8004DEB0 *p4;
                Obj8004DEB0 *p5;

                idx = D_80199470.unk5A + D_80199470.unk96[D_80199470.unk2];
                if (D_80031A94.unk0[func_8008CFD4(D_80199470.unk2, (s8)D_8019C24C[idx])] != 0x7F) {
                    D_80031A94.unk0[func_8008CFD4(D_80199470.unk2, (s8)D_8019C24C[idx])]++;
                }
                if (D_80031B34.unk0[func_8008CFD4(D_80199470.unk2, (s8)D_8019C24C[idx])] != 0x7F) {
                    D_80031B34.unk0[func_8008CFD4(D_80199470.unk2, (s8)D_8019C24C[idx])]--;
                }
                if (D_80039CA4 - func_8008F08C(D_80199470.unk2, D_8019C24C[idx]) < -999999) {
                    D_80039CA4 = -999999;
                } else {
                    D_80039CA4 -= func_8008F08C(D_80199470.unk2, D_8019C24C[idx]);
                }
                func_8009406C();
                s3->unk74 = func_800960B4;
                func_800506EC(0xE);
                func_8005015C(0xD)->unk1 = 1;
                func_8005C2D0(0x60, 0x64, 0x90, 0x30, 0xD);
                arg0->unk74 = func_80094DC0;
                s6->unk74 = func_80095F4C;
                func_800506EC(0xA);
                func_8005015C(9)->unk1 = 1;
                p94 = &D_80199470.unk4;
                func_8005C2D0(0x8C, 0x18, 0xB0, *p94 * 0x18, 9);
                fp->unk74 = func_800902A4;
                if (s4 != &D_801BC4F8) {
                    func_800506EC(0xC);
                    func_8005015C(0xB)->unk1 = 1;
                    s4->unk74 = func_80093B4C;
                }
                if (s5 != &D_801BC4F8) {
                    func_800506EC(0x12);
                    func_8005015C(0x11)->unk1 = 1;
                    s5->unk74 = func_80093EA0;
                }
                func_8008D060();
                if ((s8)D_8019C11C.unk0[D_80199470.unk2] >= 4) {
                    *p94 = 3;
                } else {
                    *p94 = (s8)D_8019C11C.unk0[D_80199470.unk2];
                }
                p0 = func_80050078(func_800953AC);
                p1 = func_80050078(func_8008DD50);
                p2 = func_80050078(func_80090B90);
                p3 = func_80050078(func_800902EC);
                p4 = func_80050078(func_80090C9C);
                p5 = func_80050078(func_80093B58);
                if (p4 != &D_801BC4F8) {
                    func_800506EC(0xC);
                    func_8005015C(0xB)->unk1 = 1;
                    p4->unk74 = func_80093B4C;
                }
                if (p5 != &D_801BC4F8) {
                    func_800506EC(0x12);
                    func_8005015C(0x11)->unk1 = 1;
                    func_8005C2D0(8, 0xAC, 0x130, 0x18, 0x11);
                    p5->unk74 = func_80093EA0;
                }
                p2->unk74 = func_80090C58;
                func_800506EC(8);
                func_8005015C(7)->unk1 = 1;
                func_8005C2D0(0xA8, 0x68, 0x90, 0x70, 7);
                p3->unk74 = func_80090400;
                D_8019C154[0]->unk16 = 0x15;
                D_8019C158[0]->unk16 = 0x15;
                D_8019C15C[0]->unk16 = 0x15;
                D_8019C160[0]->unk16 = 0x15;
                D_8019C178[0]->unk16 = 0x14;
                D_8019C17C[0]->unk16 = 0x14;
                D_8019C180[0]->unk16 = 0x14;
                D_8019C184[0]->unk16 = 0x14;
                p1->unk74 = func_8008E260;
                p0->unk16 = 0x15;
                p0->unk74 = func_8009544C;
                D_80199470.unk60[D_80199470.unk2] = D_80199470.unk5A;
                D_80199470.unk78[D_80199470.unk2] = D_80199470.unk74;
            } else {
                s3->unk74 = func_800960B4;
                func_800506EC(0xE);
                func_8005015C(0xD)->unk1 = 1;
                func_8005C2D0(0x60, 0x64, 0x90, 0x30, 0xD);
                arg0->unk74 = func_80094DC0;
                D_8019C164[0]->unk16 = 0x15;
                D_8019C168[0]->unk16 = 0x15;
                D_8019C16C[0]->unk16 = 0x15;
                D_8019C188[0]->unk16 = 0x14;
                D_8019C18C[0]->unk16 = 0x14;
                D_8019C190[0]->unk16 = 0x14;
                D_8019C194[0]->unk16 = 0x14;
                D_8019C198[0]->unk16 = 0x14;
                D_8019C19C[0]->unk16 = 0x14;
                fp->unk74 = func_8008FA94;
                s6->unk16 = 0x15;
                s6->unk74 = func_80095824;
                if (s4 != &D_801BC4F8) {
                    s4->unk74 = func_80093AE8;
                }
                if (s5 != &D_801BC4F8) {
                    s5->unk74 = func_80093E3C;
                }
            }
        } else {
            if (s3->unk48 == 4) {
                s8 *p94;
                Obj8004DEB0 *t0;
                Obj8004DEB0 *t1;

                if (D_80031A94.unk0[func_8008CFD4((s8)D_8019C1AC[D_80199470.unk5A], (s8)D_8019C24C[D_80199470.unk5A])] != 0x7F) {
                    D_80031A94.unk0[func_8008CFD4((s8)D_8019C1AC[D_80199470.unk5A], (s8)D_8019C24C[D_80199470.unk5A])]--;
                }
                if (D_80031B34.unk0[func_8008CFD4((s8)D_8019C1AC[D_80199470.unk5A], (s8)D_8019C24C[D_80199470.unk5A])] != 0x7F) {
                    D_80031B34.unk0[func_8008CFD4((s8)D_8019C1AC[D_80199470.unk5A], (s8)D_8019C24C[D_80199470.unk5A])]++;
                }
                if (D_80039CA4 + func_8008F08C(D_8019C1AC[D_80199470.unk5A], D_8019C24C[D_80199470.unk5A]) >= 99999999) {
                    D_80039CA4 = 99999999;
                } else {
                    D_80039CA4 += func_8008F08C(D_8019C1AC[D_80199470.unk5A], D_8019C24C[D_80199470.unk5A]);
                }
                func_8009406C();
                s3->unk74 = func_800960B4;
                func_800506EC(0xE);
                func_8005015C(0xD)->unk1 = 1;
                func_8005C2D0(0x60, 0x64, 0x90, 0x30, 0xD);
                arg0->unk74 = func_80094DC0;
                s6->unk74 = func_80095F4C;
                func_800506EC(0xA);
                func_8005015C(9)->unk1 = 1;
                p94 = &D_80199470.unk4;
                func_8005C2D0(0x8C, 0x18, 0xB0, *p94 * 0x18, 9);
                fp->unk74 = func_800902A4;
                t0 = func_80050078(func_80090C9C);
                t1 = func_80050078(func_80093B58);
                if (t0 != &D_801BC4F8) {
                    func_800506EC(0xC);
                    func_8005015C(0xB)->unk1 = 1;
                    t0->unk74 = func_80093B4C;
                }
                if (t1 != &D_801BC4F8) {
                    func_800506EC(0x12);
                    func_8005015C(0x11)->unk1 = 1;
                    func_8005C2D0(8, 0xAC, 0x130, 0x18, 0x11);
                    t1->unk74 = func_80093EA0;
                }
                func_8008D2E0();
                if (D_80199470.unk5C >= 4) {
                    *p94 = 3;
                } else {
                    *p94 = D_80199470.unk5C;
                }
                if (D_80199470.unk4 <= 0) {
                    Obj8004DEB0 *p0;
                    Obj8004DEB0 *p1;
                    Obj8004DEB0 *p2;
                    Obj8004DEB0 *p3;

                    p0 = func_80050078(func_80090B90);
                    p1 = func_80050078(func_800902EC);
                    p2 = func_80050078(func_8008C3EC);
                    p3 = func_80050078(func_80095130);
                    p0->unk74 = func_80090C58;
                    func_800506EC(8);
                    func_8005015C(7)->unk1 = 1;
                    func_8005C2D0(0xA8, 0x68, 0x90, 0x70, 7);
                    p1->unk74 = func_80090400;
                    D_8019C14C[0]->unk16 = 0x15;
                    D_8019C150[0]->unk16 = 0x15;
                    D_8019C170[0]->unk16 = 0x14;
                    D_8019C174[0]->unk16 = 0x14;
                    p2->unk74 = func_8008D560;
                    p3->unk16 = 0x15;
                    p3->unk74 = func_800951B0;
                    D_80199470.unk5E = D_80199470.unk5A;
                    D_80199470.unk76 = D_80199470.unk74;
                } else {
                    if (D_80199470.unk74 > D_80199470.unk5C - D_80199470.unk4) {
                        D_80199470.unk74 = D_80199470.unk5C - D_80199470.unk4;
                    }
                    if (D_80199470.unk5A > D_80199470.unk5C - 1) {
                        D_80199470.unk5A = D_80199470.unk5C - 1;
                    }
                    func_80090668();
                    func_800908F8();
                    func_8008E70C();
                }
            } else {
                s3->unk74 = func_800960B4;
                func_800506EC(0xE);
                func_8005015C(0xD)->unk1 = 1;
                func_8005C2D0(0x60, 0x64, 0x90, 0x30, 0xD);
                arg0->unk74 = func_80094DC0;
                D_8019C164[0]->unk16 = 0x15;
                D_8019C168[0]->unk16 = 0x15;
                D_8019C16C[0]->unk16 = 0x15;
                D_8019C188[0]->unk16 = 0x14;
                D_8019C18C[0]->unk16 = 0x14;
                D_8019C190[0]->unk16 = 0x14;
                D_8019C194[0]->unk16 = 0x14;
                D_8019C198[0]->unk16 = 0x14;
                D_8019C19C[0]->unk16 = 0x14;
                fp->unk74 = func_8008FA94;
                s6->unk16 = 0x15;
                s6->unk74 = func_80095824;
                if (s4 != &D_801BC4F8) {
                    s4->unk74 = func_80093AE8;
                }
                if (s5 != &D_801BC4F8) {
                    s5->unk74 = func_80093E3C;
                }
            }
        }
    } else if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        ((Obj8008E70C *)func_80050078(func_8008E70C))->unk8C = (Obj8004DEB0 *)func_8005CAE0(D_800B91AC, 0x72, 0x1A, 0x12);
        ((Obj8008E70C *)func_80050078(func_8008E70C))->unk8C->unk16 = 0xB;
        ((Obj8008E70C *)func_80050078(func_8008E70C))->unk8C->unk2 = 0;
        ((Obj8008E70C *)func_80050078(func_8008E70C))->unk90 = (Obj8004DEB0 *)func_8005CAE0(D_800B91B8, 0x72, D_80199470.unk4 * 0x18 + 8, 0x12);
        ((Obj8008E70C *)func_80050078(func_8008E70C))->unk90->unk16 = 0xB;
        ((Obj8008E70C *)func_80050078(func_8008E70C))->unk90->unk2 = 0;
        s3->unk74 = func_800960B4;
        func_800506EC(0xE);
        func_8005015C(0xD)->unk1 = 1;
        func_8005C2D0(0x60, 0x64, 0x90, 0x30, 0xD);
        arg0->unk74 = func_80094DC0;
        D_8019C164[0]->unk16 = 0x15;
        D_8019C168[0]->unk16 = 0x15;
        D_8019C16C[0]->unk16 = 0x15;
        D_8019C188[0]->unk16 = 0x14;
        D_8019C18C[0]->unk16 = 0x14;
        D_8019C190[0]->unk16 = 0x14;
        D_8019C194[0]->unk16 = 0x14;
        D_8019C198[0]->unk16 = 0x14;
        D_8019C19C[0]->unk16 = 0x14;
        fp->unk74 = func_8008FA94;
        s6->unk16 = 0x15;
        s6->unk74 = func_80095824;
        if (s4 != &D_801BC4F8) {
            s4->unk74 = func_80093AE8;
        }
        if (s5 != &D_801BC4F8) {
            s5->unk74 = func_80093E3C;
        }
    }
}

void func_80094DC0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

void func_80094E08(void) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_80094E08;
    obj->unk74 = func_80094E58;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
}

void func_80094E58(Obj8004DEB0 *arg0) {
    if (func_8005015C(0xF) == &D_801BC4F8) {
        func_8005BA2C(4, 0xC4, 0x90, 0x18, 0xF, 0, 0);
        arg0->unk74 = func_80094EC0;
    }
}

void func_80094EC0(Obj8004DEB0 *arg0) {
    u8 buf1[9];
    u8 buf2[9];

    *(Str8_80094EC0 *)buf1 = *(const Str8_80094EC0 *)"CREDITS";
    func_8002A490(buf1 + 8, 0, 1);
    *(Str2_80094EC0 *)buf2 = *(const Str2_80094EC0 *)"C";
    func_8002A490(buf2 + 2, 0, 7);
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D15C(buf1, 0x3F0, 0xD0);
        D_8019C1A0 = func_8005CAE0(D_800B8C74[0], 8, 5, 0x10);
        D_8019C1A0->unk16 = 0x14;
        func_8005D15C(buf2, 0x3FE, 0xD0);
        (D_8019C1A4 = func_8005CAE0(D_800B8C74[1], 0x80, 5, 0x10))->unk16 = 0x14;
        func_8009406C();
        (D_8019C1A8 = func_8005CAE0(D_800B8C74[2], 0x40, 5, 0x10))->unk16 = 0x14;
        DrawSync(0);
        func_8005CAE0(D_800B8BA8, 0, 0, 0x10);
        arg0->unk74 = func_80095044;
    }
}

void func_80095044(void) {
}

void func_8009504C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

void func_80095094(void) {
    Obj80095094 *task;

    task = func_800501BC(2);
    task->unk70 = func_80095094;
    task->unk74 = func_8009511C;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800B8CBC;
    task->unk48 = 8;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk4C = 0x30;
    task->unk50 = 0;
}

void func_8009511C(void) {
}

void func_80095124(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_80095130(void) {
    Obj80095094 *task;

    task = func_800501BC(4);
    task->unk70 = func_80095130;
    task->unk74 = func_800951B0;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800B8B84;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    task->unk4C = 0;
    task->unk50 = 0;
}

void func_800951B0(Obj80095094 *arg0) {
    if ((D_801A2550.unk18 & 0x1000) && !(D_801A2550.unk1C & 0x1000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_8019C092[-1]--;
        if (D_8019C092[-1] < 0) {
            D_8019C092[-1] += 2;
        }
        if (arg0->unk4C <= 0) {
            arg0->unk4C = 0x18;
        } else {
            arg0->unk4C -= 0x18;
        }
    } else if ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_8019C092[-1]++;
        if (D_8019C092[-1] >= 2) {
            D_8019C092[-1] -= 2;
        }
        if (arg0->unk4C >= 0x18) {
            arg0->unk4C = 0;
        } else {
            arg0->unk4C += 0x18;
        }
    }
    if (!(D_801A2550.unk14 & 0x5000)) {
        D_800B8B70 = 0;
    } else {
        D_800B8B70 += 1 << D_801A2574;
    }
    if (D_800B8B70 >= 0x14) {
        D_800B8B74 += 1 << D_801A2574;
        if (D_800B8B74 >= 5) {
            D_800B8B74 = 0;
            D_801A2550.unk14 = 0;
        }
    }
}

void func_800953A0(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_800953AC(void) {
    Obj80056EF4 *task;

    task = func_800501BC(6);
    task->unk70 = func_800953AC;
    task->unk74 = func_8009544C;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800B8B9C;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    task->unk4C = (D_8019C092[0] - D_8019C093) * 0x18;
    task->unk50 = 0;
}

void func_8009544C(Obj80056EF4 *arg0) {
    s32 prev;
    s32 i;

    prev = D_8019C092[0];
    if ((D_801A2550.unk18 & 0x1000) && !(D_801A2550.unk1C & 0x1000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_8019C092[0]--;
        if (D_8019C092[0] < 0) {
            D_8019C092[0] = 0;
        }
        if (arg0->unk4C <= 0) {
            Rect8004FDF4 rect = { 0x3C0, 0xB0, 0x18, 0x10 };

            if (prev != D_8019C092[0]) {
                for (i = 3; i != 0; i--) {
                    rect.y = (i - 1) * 0x10 + 0xB0;
                    MoveImage((u8 *)&rect, rect.x, rect.y + 0x10);
                }
                func_8008DE30(D_8019C092[0], 0);
                D_8019C093--;
            }
        } else {
            arg0->unk4C -= 0x18;
        }
    } else if ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_8019C092[0]++;
        if (D_8019C092[0] >= 10) {
            D_8019C092[0] = 9;
        }
        if (arg0->unk4C >= 0x48) {
            Rect8004FDF4 rect = { 0x3C0, 0xB0, 0x18, 0x10 };

            if (prev != D_8019C092[0]) {
                for (i = 1; i < 4; i++) {
                    rect.y = i * 0x10 + 0xB0;
                    MoveImage((u8 *)&rect, rect.x, rect.y - 0x10);
                }
                func_8008DE30(D_8019C092[0], 3);
                D_8019C093++;
            }
        } else {
            arg0->unk4C += 0x18;
        }
    }
    if (!(D_801A2550.unk14 & 0x5000)) {
        D_800B8B70 = 0;
    } else {
        D_800B8B70 += 1 << D_801A2574;
    }
    if (D_800B8B70 >= 0x14) {
        D_800B8B74 += 1 << D_801A2574;
        if (D_800B8B74 >= 5) {
            D_800B8B74 = 0;
            D_801A2550.unk14 = 0;
        }
    }
}

void func_80095778(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_80095784(void) {
    Obj80095094 *task;

    task = func_800501BC(0xA);
    task->unk70 = func_80095784;
    task->unk74 = func_80095824;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800B8BC0;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    task->unk4C = (D_8019C0EA[0] - D_8019C104[0]) * 0x18;
    task->unk50 = 0;
}

void func_80095824(Obj80095094 *arg0) {
    extern Obj8008F3B4 D_80199470;
    s32 prev;
    s32 i;
    s16 idx;

    prev = D_80199470.unk5A;
    if ((D_801A2550.unk18 & 0x1000) && !(D_801A2550.unk1C & 0x1000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_80199470.unk5A--;
        if (D_80199470.unk5A < 0) {
            if (D_80199470.unk58 < 4) {
                D_80199470.unk5A += D_80199470.unk58;
            } else {
                D_80199470.unk5A = 0;
            }
        }
        if (prev != D_80199470.unk5A) {
            func_80090668();
            func_800908F8();
        }
        if (arg0->unk4C <= 0) {
            Rect8004FDF4 rect1 = { 0x380, 0, 0x18, 0x10 };
            Rect8004FDF4 rect2 = { 0x3EC, 0x80, 0xE, 0x10 };

            if (D_80199470.unk58 < 4) {
                arg0->unk4C = (D_80199470.unk58 - 1) * 0x18;
            } else if (prev != D_80199470.unk5A) {
                i = D_80199470.unk4;
                while (--i != 0) {
                    rect1.y = (i - 1) * 0x10;
                    MoveImage((u8 *)&rect1, rect1.x, rect1.y + 0x10);
                    rect2.y = (i - 1) * 0x10 + 0x80;
                    MoveImage((u8 *)&rect2, rect2.x, rect2.y + 0x10);
                    D_80199470.unkF8[i]->unk16 = D_80199470.unkF8[i - 1]->unk16;
                    D_80199470.unk104[i]->unk16 = D_80199470.unk104[i - 1]->unk16;
                }
                if (D_80199470.unk1 == 0) {
                    idx = D_80199470.unk5A + D_80199470.unk96[D_80199470.unk2];
                    func_8008F344(D_80199470.unk2, D_8019C24C[idx], 0);
                    func_8008F274(D_80199470.unk2, D_8019C24C[idx], 0);
                } else {
                    func_8008F344(D_8019C1AC[D_80199470.unk5A], D_8019C24C[D_80199470.unk5A], 0);
                    func_8008F2D0(D_8019C1AC[D_80199470.unk5A], D_8019C24C[D_80199470.unk5A], 0);
                }
                D_80199470.unk74--;
            }
        } else {
            arg0->unk4C -= 0x18;
        }
    } else if ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_80199470.unk5A++;
        if (D_80199470.unk5A > D_80199470.unk58 - 1) {
            if (D_80199470.unk58 < 4) {
                D_80199470.unk5A -= D_80199470.unk58;
            } else {
                D_80199470.unk5A = D_80199470.unk58 - 1;
            }
        }
        if (prev != D_80199470.unk5A) {
            func_80090668();
            func_800908F8();
        }
        if (arg0->unk4C >= (D_80199470.unk4 - 1) * 0x18) {
            Rect8004FDF4 rect1 = { 0x380, 0, 0x18, 0x10 };
            Rect8004FDF4 rect2 = { 0x3EC, 0x80, 0xE, 0x10 };

            if (D_80199470.unk58 < 4) {
                arg0->unk4C = 0;
            } else if (prev != D_80199470.unk5A) {
                for (i = 1; i < D_80199470.unk4; i++) {
                    rect1.y = i * 0x10;
                    MoveImage((u8 *)&rect1, rect1.x, rect1.y - 0x10);
                    rect2.y = i * 0x10 + 0x80;
                    MoveImage((u8 *)&rect2, rect2.x, rect2.y - 0x10);
                    D_80199470.unkF8[i - 1]->unk16 = D_80199470.unkF8[i]->unk16;
                    D_80199470.unk104[i - 1]->unk16 = D_80199470.unk104[i]->unk16;
                }
                if (D_80199470.unk1 == 0) {
                    idx = D_80199470.unk5A + D_80199470.unk96[D_80199470.unk2];
                    func_8008F344(D_80199470.unk2, D_8019C24C[idx], D_80199470.unk4 - 1);
                    func_8008F274(D_80199470.unk2, D_8019C24C[idx], D_80199470.unk4 - 1);
                } else {
                    func_8008F344(D_8019C1AC[D_80199470.unk5A], D_8019C24C[D_80199470.unk5A], D_80199470.unk4 - 1);
                    func_8008F2D0(D_8019C1AC[D_80199470.unk5A], D_8019C24C[D_80199470.unk5A], D_80199470.unk4 - 1);
                }
                D_80199470.unk74++;
            }
        } else {
            arg0->unk4C += 0x18;
        }
    }
    if (func_800517C8() == 0) {
        Obj8004DEB0 *obj = func_80050078(func_80090B90);

        obj->unk2 = 1;
        obj->unk3 = 1;
    }
    if (!(D_801A2550.unk14 & 0xF000)) {
        D_800B8B70 = 0;
    } else {
        D_800B8B70 += 1 << D_801A2574;
    }
    if (D_800B8B70 >= 0x14) {
        D_800B8B74 += 1 << D_801A2574;
        if (D_800B8B74 >= 2) {
            D_800B8B74 = 0;
            D_801A2550.unk14 = 0;
        }
    }
}

void func_80095F4C(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_80095F58(void) {
    Obj80095094 *task;

    task = func_800501BC(0xE);
    task->unk70 = func_80095F58;
    task->unk74 = func_80095FE0;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800B8BD8;
    task->unk48 = 4;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk4C = 0x18;
    task->unk50 = 0;
}

void func_80095FE0(Obj8008AF0C *arg0) {
    if ((D_801A2550.unk18 & 0x8000) && !(D_801A2550.unk1C & 0x8000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk48 = 4;
    }
    if ((D_801A2550.unk18 & 0x2000) && !(D_801A2550.unk1C & 0x2000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk48 = 0x49;
    }
}

void func_800960B4(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_800960C0(void) {
    D_80049EC8 = *(Obj800960C0 *)D_8017F6D0;
}

void func_80096178(void) {
    *(Obj800960C0 *)D_8017F6D0 = D_80049EC8;
}

void func_80096230(void) {
    D_80049EC8 = *(Obj800960C0 *)D_8017F6D0;
}

void func_800962E8(void) {
    *(Obj800960C0 *)D_8017F6D0 = D_80049EC8;
}

void func_800963A0(u32 *arg0) {
    s32 i;

    func_800154D8((u8 *)D_8017F710.unkD0, (u8 *)arg0, 0x420);
    for (i = 0x3F; i != -1; i--) {
        D_8017F710.unk0[i] = D_8017F710.unkD0[i];
    }
    D_8017F794 = 0;
    free2(arg0);
}

void func_80096424(void) {
    while (func_800517C8() != 0) {
    }
    D_8017F794 = 1;
    func_800513F0(0x13, 0x332, func_800963A0);
}

void func_8009646C(void) {
    s32 i;
    s32 j;
    s32 k;

    k = 0x40;
    j = 0x40;
    D_8017F790 = 0;
    D_8017F791 = 0;
    for (i = 0x3F; i != -1; i--) {
        D_8017F6D0[i] = 0;
    }
    while (--j != -1) {
        D_8017F710.unk0[j].unk0 = -1;
        D_8017F710.unk0[j].unk1 = -1;
    }
    D_8017F794 = 0;
    D_8017F795[0] = 0;
    D_8017F796[0] = 0;
    while (--k != -1) {
        D_8017F7A0[k] = -1;
    }
    func_80096424();
    while (func_800517C8() != 0) {
    }
}

u8 func_80096550(void) {
    s32 i;

    for (i = 0x40; i != 0; i--) {
        if (!(D_8017F6D0[0x40 - i] & 1)) {
            switch (D_8017F710.unk0[0x40 - i].unk0) {
            case 0:
                if (D_801F3750.unk2 >= D_8017F710.unk0[0x40 - i].unk1) {
                    return 1;
                }
                break;
            case 1:
                if (D_801F3788[D_8017F710.unk0[0x40 - i].unk1] & 2) {
                    return 1;
                }
                break;
            case 2:
                if ((D_801F3788[D_8017F710.unk0[0x40 - i].unk1] & 2) ||
                    (D_801F3788[D_8017F710.unk0[0x40 - i].unk1] & 4)) {
                    return 1;
                }
                break;
            case 3:
                if (D_801F3750.unk28 < 0 && D_801F3750.unk2 >= 0x1A) {
                    return 1;
                }
                break;
            }
        }
    }
    return 0;
}

void func_80096684(void) {
    s32 i;

    i = 0x40;
    if (((s8 *)D_8017F6D0)[0xC1] == 1 && (D_801A2550.unk18 & 0xC) == 0xC) {
        for (; i != 0; i--) {
            if (!(D_8017F6D0[0x40 - i] & 1)) {
                if (D_8017F710.unk0[0x40 - i].unk0 < 4) {
                    if (D_8017F710.unk0[0x40 - i].unk0 >= 0) {
                        D_8017F6D0[0x40 - i] |= 1;
                        D_8017F6D0[0x40 - i] |= D_8017F6D0[0xC0] << 2;
                        D_8017F6D0[0xC0]++;
                    }
                }
            }
        }
    }
    for (; i != 0; i--) {
        if (!(D_8017F6D0[0x40 - i] & 1)) {
            switch (D_8017F710.unk0[0x40 - i].unk0) {
            case 0:
                if (D_801F3750.unk2 >= D_8017F710.unk0[0x40 - i].unk1) {
                    D_8017F6D0[0x40 - i] |= 1;
                    D_8017F6D0[0x40 - i] |= D_8017F6D0[0xC0] << 2;
                    D_8017F6D0[0xC0]++;
                }
                break;
            case 1:
                if (D_801F3788[D_8017F710.unk0[0x40 - i].unk1] & 2) {
                    D_8017F6D0[0x40 - i] |= 1;
                    D_8017F6D0[0x40 - i] |= D_8017F6D0[0xC0] << 2;
                    D_8017F6D0[0xC0]++;
                }
                break;
            case 2:
                if ((D_801F3788[D_8017F710.unk0[0x40 - i].unk1] & 2) ||
                    (D_801F3788[D_8017F710.unk0[0x40 - i].unk1] & 4)) {
                    D_8017F6D0[0x40 - i] |= 1;
                    D_8017F6D0[0x40 - i] |= D_8017F6D0[0xC0] << 2;
                    D_8017F6D0[0xC0]++;
                }
                break;
            case 3:
                if (D_801F3750.unk28 < 0 && D_801F3750.unk2 >= 0x1A) {
                    D_8017F6D0[0x12] |= 1;
                    D_8017F6D0[0x12] |= D_8017F6D0[0xC0] << 2;
                    D_8017F6D0[0xC0]++;
                }
                break;
            }
        }
    }
}

void func_800968C4(void) {
    s32 i;

    for (i = 0x3F; i != -1; i--) {
        D_8017F7A0[i] = -1;
    }
}

void func_800968EC(void) {
    s32 i;
    s8 *q;
    s32 n;

    q = &D_8017F790;
    n = *q - 1;
    for (i = 0x40; i != 0; i--) {
        if (((u8 *)q)[0x40 - i - 0xC0] & 1) {
            D_8017F7A0[n - (((u8 *)q)[0x40 - i - 0xC0] >> 2)] = 0x40 - i;
        }
    }
}

const Rect8004FDF4 D_8004CE58 = { 0x3C0, 0, 2, 0x18 };

Obj8004DEB0 *func_80096944(void) {
    Rect8004FDF4 rect;
    Obj8004DEB0 *obj;

    rect = D_8004CE58;
    D_80180860[0] = (Obj8009A658 *)func_80050FC4(0x96C);
    obj = func_800501BC(0);
    obj->unk70 = func_80096944;
    obj->unk74 = func_80096FFC;
    obj->unk78 = func_80097930;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    func_8009972C();
    func_8005D71C();
    rect.x = 0x224;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C0, 0x80);
    rect.x = 0x226;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C2, 0x80);
    MoveImage((u8 *)&rect, 0x3C4, 0x80);
    MoveImage((u8 *)&rect, 0x3C6, 0x80);
    MoveImage((u8 *)&rect, 0x3C8, 0x80);
    MoveImage((u8 *)&rect, 0x3CA, 0x80);
    MoveImage((u8 *)&rect, 0x3CC, 0x80);
    MoveImage((u8 *)&rect, 0x3CE, 0x80);
    MoveImage((u8 *)&rect, 0x3D0, 0x80);
    MoveImage((u8 *)&rect, 0x3D2, 0x80);
    MoveImage((u8 *)&rect, 0x3D4, 0x80);
    MoveImage((u8 *)&rect, 0x3D6, 0x80);
    MoveImage((u8 *)&rect, 0x3D8, 0x80);
    MoveImage((u8 *)&rect, 0x3DA, 0x80);
    MoveImage((u8 *)&rect, 0x3DC, 0x80);
    MoveImage((u8 *)&rect, 0x3DE, 0x80);
    MoveImage((u8 *)&rect, 0x3E0, 0x80);
    MoveImage((u8 *)&rect, 0x3E2, 0x80);
    MoveImage((u8 *)&rect, 0x3E4, 0x80);
    MoveImage((u8 *)&rect, 0x3E6, 0x80);
    MoveImage((u8 *)&rect, 0x3E8, 0x80);
    MoveImage((u8 *)&rect, 0x3EA, 0x80);
    MoveImage((u8 *)&rect, 0x3EC, 0x80);
    MoveImage((u8 *)&rect, 0x3EE, 0x80);
    MoveImage((u8 *)&rect, 0x3F0, 0x80);
    MoveImage((u8 *)&rect, 0x3F2, 0x80);
    MoveImage((u8 *)&rect, 0x3F4, 0x80);
    MoveImage((u8 *)&rect, 0x3F6, 0x80);
    MoveImage((u8 *)&rect, 0x3F8, 0x80);
    MoveImage((u8 *)&rect, 0x3FA, 0x80);
    MoveImage((u8 *)&rect, 0x3FC, 0x80);
    rect.x = 0x228;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3FE, 0x80);
    rect.x = 0x22A;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C0, 0x98);
    rect.x = 0x22C;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3C2, 0x98);
    MoveImage((u8 *)&rect, 0x3C4, 0x98);
    MoveImage((u8 *)&rect, 0x3C6, 0x98);
    MoveImage((u8 *)&rect, 0x3C8, 0x98);
    MoveImage((u8 *)&rect, 0x3CA, 0x98);
    MoveImage((u8 *)&rect, 0x3CC, 0x98);
    MoveImage((u8 *)&rect, 0x3CE, 0x98);
    MoveImage((u8 *)&rect, 0x3D0, 0x98);
    MoveImage((u8 *)&rect, 0x3D2, 0x98);
    MoveImage((u8 *)&rect, 0x3D4, 0x98);
    MoveImage((u8 *)&rect, 0x3D6, 0x98);
    MoveImage((u8 *)&rect, 0x3D8, 0x98);
    MoveImage((u8 *)&rect, 0x3DA, 0x98);
    MoveImage((u8 *)&rect, 0x3DC, 0x98);
    MoveImage((u8 *)&rect, 0x3DE, 0x98);
    MoveImage((u8 *)&rect, 0x3E0, 0x98);
    MoveImage((u8 *)&rect, 0x3E2, 0x98);
    MoveImage((u8 *)&rect, 0x3E4, 0x98);
    MoveImage((u8 *)&rect, 0x3E6, 0x98);
    MoveImage((u8 *)&rect, 0x3E8, 0x98);
    MoveImage((u8 *)&rect, 0x3EA, 0x98);
    MoveImage((u8 *)&rect, 0x3EC, 0x98);
    MoveImage((u8 *)&rect, 0x3EE, 0x98);
    MoveImage((u8 *)&rect, 0x3F0, 0x98);
    MoveImage((u8 *)&rect, 0x3F2, 0x98);
    MoveImage((u8 *)&rect, 0x3F4, 0x98);
    MoveImage((u8 *)&rect, 0x3F6, 0x98);
    MoveImage((u8 *)&rect, 0x3F8, 0x98);
    MoveImage((u8 *)&rect, 0x3FA, 0x98);
    MoveImage((u8 *)&rect, 0x3FC, 0x98);
    rect.x = 0x22E;
    rect.y = 0x18;
    MoveImage((u8 *)&rect, 0x3FE, 0x98);
    DrawSync(0);
    func_8005CC48();
    D_801A2574 = 0;
    return obj;
}

void func_80096E60(void) {
    Obj8004DEB0 *task;

    if (D_80180860[0]->unk0 >= 6 && D_8017F796[0] > 0) {
        if (func_80050078(func_8009A658) == &D_801BC4F8) {
            func_8009A658();
        }
    }
    if (D_80180860[0]->unk0 >= 6 && D_8017F796[0] <= 0) {
        task = func_80050078(func_8009A658);
        if (task != &D_801BC4F8) {
            task->unk74 = func_8009A708;
        }
    }
    if (D_80180860[0]->unk0 >= 6 && D_80180860[0]->unk0 - 6 >= D_8017F796[0]) {
        if (func_80050078(func_8009A714) == &D_801BC4F8) {
            func_8009A714();
        }
    }
    if (D_80180860[0]->unk0 >= 6 && D_8017F796[0] >= D_80180860[0]->unk0 - 5) {
        task = func_80050078(func_8009A714);
        if (task != &D_801BC4F8) {
            task->unk74 = func_8009A7DC;
        }
    }
}

void func_80096FFC(Obj8004DEB0 *arg0) {
    s32 i;

    if (func_8005015C(3) == &D_801BC4F8 && *(volatile u8 *)&D_8017F794 == 0) {
        func_80096684();
        func_800968C4();
        func_800968EC();
        D_80180860[0]->unk0 = 0;
        for (i = 0x3F; i != -1; i--) {
            if (D_8017F7A0[i] >= 0) {
                D_80180860[0]->unk0++;
            }
        }
        if (D_80180860[0]->unk0 >= 6) {
            D_80180860[0]->unk1 = 5;
        } else {
            D_80180860[0]->unk1 = D_80180860[0]->unk0;
        }
        if (D_80180860[0]->unk0 < D_8017F795[0]) {
            D_8017F795[0] = D_80180860[0]->unk0 - 1;
        }
        D_80180860[0]->unk24 = (5 - D_80180860[0]->unk1) * 0xC;
        func_8005BA2C(0x20, (s16)(D_80180860[0]->unk24 + 0x5C), 0x100, D_80180860[0]->unk1 * 0x18, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800972A0;
    }
}

void func_800971AC(u8 arg0, u8 arg1) {
    if (!(D_8017F6D0[arg0] & 2)) {
        D_80180860[0]->unk3C[arg1]->unk2 = 0;
    } else {
        D_80180860[0]->unk3C[arg1]->unk2 = 1;
    }
}

void func_8009720C(u8 arg0, u8 arg1) {
    u8 *src;
    u8 *dst;

    D_8017F710.unk1150->unk447[arg1][0] = 0x40;
    D_8017F710.unk1150->unk447[arg1][1] = 0x30;
    dst = &D_8017F710.unk1150->unk447[arg1][2];
    src = D_8017F710.unk150[arg0];
    while (*src != 0x3E) {
        *dst++ = *src++;
    }
    *dst = 0x3E;
    dst[1] = 0;
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800972A0);

void func_8009760C(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *task0;
    Obj8004DEB0 *task1;
    Obj8004DEB0 *task2;
    Obj8004DEB0 *task3;
    Obj8004DEB0 *task4;

    task0 = func_80050078(func_800997C8);
    task1 = func_80050078((void (*)())func_8009A3B8);
    task2 = func_80050078((void (*)())func_8009A508);
    task3 = func_80050078(func_8009A658);
    task4 = func_80050078(func_8009A714);
    if ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) {
        D_8017F6D0[D_8017F7A0[D_8017F795[0]]] |= 2;
        func_80098550();
        func_80097B4C();
        task1->unk74 = func_8009A4FC;
        task2->unk74 = func_8009A64C;
        task3->unk74 = func_8009A708;
        task4->unk74 = func_8009A7DC;
        task0->unk74 = func_80099E30;
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_8005C2D0(0x20, (s16)(D_80180860[0]->unk24 + 0x5C), 0x100, D_80180860[0]->unk1 * 0x18, 3);
        arg0->unk74 = func_800507FC;
    } else if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        task1->unk74 = func_8009A4FC;
        task2->unk74 = func_8009A64C;
        task3->unk74 = func_8009A708;
        task4->unk74 = func_8009A7DC;
        task0->unk74 = func_80099E30;
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_8005C2D0(0x20, (s16)(D_80180860[0]->unk24 + 0x5C), 0x100, D_80180860[0]->unk1 * 0x18, 3);
        arg0->unk74 = func_800978A8;
    }
}

void func_800978A8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_80050078(func_8009972C)->unk74 = func_800997BC;
        func_80050078(func_8005CC48)->unk1 = 1;
        D_801A2574 = 0;
        func_8004EFE8();
        arg0->unk1 = 1;
    }
}

void func_80097930(void) {
    if (D_80180860[0] != NULL) {
        func_80051078((u32 *)D_80180860[0]);
    }
}

void func_8009795C(s32 arg0) {
    D_80180860[0]->unk84[arg0].unk50 = 0;
    D_80180860[0]->unk84[arg0].unk54 = 0;
    D_80180860[0]->unk84[arg0].unk0[0] = 0x40;
    D_80180860[0]->unk84[arg0].unk0[1] = 0x30;
    D_80180860[0]->unk84[arg0].unk0[2] = 0x3E;
    D_80180860[0]->unk84[arg0].unk0[3] = 0;
    D_80180860[0]->unk84[arg0].unk58 = 2;
    D_80180860[0]->unk84[arg0].unk5C = 0;
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_80097A08);

Obj8004DEB0 *func_80097B4C(void) {
    Obj8004DEB0 *task;
    s32 i;

    task = func_800501BC(6);
    task->unk70 = func_80097B4C;
    task->unk74 = func_80097C40;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
    for (i = 1; i != -1; i--) {
        D_80180860[0]->unk50[i] = func_8005CB94(D_80180860[0]->unk84[i].unk0, 8, (s16)(i * 0x10 + 5), 0xC);
        D_80180860[0]->unk50[i]->unk16 = 0xC;
        func_8009795C(i);
    }
    return task;
}

void func_80097C40(Obj8004DEB0 *arg0) {
    if (func_8005015C(0xB) == &D_801BC4F8) {
        func_8005BA2C(6, 0x4C, 0xE0, 0x30, 0xB, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80097CD4;
    }
}

void func_80097CD4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk74 = func_80097D24;
    }
}

void func_80097D24(Obj8004DEB0 *arg0) {
    s32 i;
    s32 flag;
    s16 sum;
    u8 *ptr;

    sum = 0;
    for (i = 1; i != -1; i--) {
        sum += D_80180860[0]->unk84[i].unk54;
    }
    ptr = &D_80180860[0]->unk520[sum];
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        if (D_80180860[0]->unkA == 0) {
            flag = 0;
            if ((D_801A2550.unk18 & 0x40) || (D_801A2550.unk1C & 0x40) ||
                (D_801A2550.unk18 & 0x1000) || (D_801A2550.unk1C & 0x1000) ||
                (D_801A2550.unk18 & 0x4000) || (D_801A2550.unk1C & 0x4000)) {
                flag = 1;
            }
            for (i = 0; i < 2; i++) {
                if (D_80180860[0]->unk84[i].unk50 != 0xFFFF) {
                    func_80097A08(&D_80180860[0]->unk84[i], ptr, flag);
                    break;
                }
            }
        }
        if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
            func_800506EC(0xC);
            func_8005015C(0xB)->unk1 = 1;
            func_8005C2D0(6, 0x4C, 0xE0, 0x30, 0xB);
            arg0->unk74 = func_80097EE8;
        }
    }
}

void func_80097EE8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

void func_80097F30(u8 *arg0) {
    u8 *src;
    u8 *dst;

    src = arg0;
    dst = D_80180860[0]->unk520;
    printf("called\n");
    while (*src != '>') {
        if (*src == '/') {
            break;
        }
        *dst++ = *src++;
    }
    *dst++ = *src;
    *dst = 0;
    free2((u32 *)arg0);
    D_80180860[0]->unkA = 0;
}

void func_80097FDC(u32 *arg0, u16 arg1, u16 arg2, u16 arg3, u16 arg4) {
    Rect8004FDF4 rect;
    u16 *ptr;

    while (*arg0++ == 0x10) {
        if (*arg0++ & 8) {
            ptr = (u16 *)(arg0 + 1);
            arg0 += *arg0 >> 2;
            ptr += 2;
            rect.x = arg3;
            rect.y = arg4;
            rect.w = *ptr++;
            rect.h = *ptr++;
            LoadImage(&rect, ptr);
        }
        ptr = (u16 *)(arg0 + 1);
        arg0 += *arg0 >> 2;
        ptr += 2;
        rect.x = arg1;
        rect.y = arg2;
        rect.w = *ptr++;
        rect.h = *ptr++;
        LoadImage(&rect, ptr);
    }
}

void func_800980E4(u32 *arg0) {
    switch (D_80180860[0]->unkB) {
        case 1:
            func_80097FDC(arg0, 0x380, 0, 0, 0x1E1);
            break;
        case 2:
            func_80097FDC(arg0, 0x3C0, 0, 0, 0x1E2);
            break;
        case 3:
            func_80097FDC(arg0, 0x380, 0x80, 0, 0x1E3);
            break;
    }
    D_80180860[0]->unkB = 0;
    DrawSync(0);
    free2(arg0);
}

void func_800981BC(s32 arg0) {
    D_80180860[0]->unk264[arg0].unk50 = 0;
    D_80180860[0]->unk264[arg0].unk54 = 0;
    D_80180860[0]->unk264[arg0].unk0[0] = 0x40;
    D_80180860[0]->unk264[arg0].unk0[1] = 0x30;
    D_80180860[0]->unk264[arg0].unk0[2] = 0x3E;
    D_80180860[0]->unk264[arg0].unk0[3] = 0;
    D_80180860[0]->unk264[arg0].unk58 = 2;
    D_80180860[0]->unk264[arg0].unk5C = 0;
}

void func_80098268(Elem8009795C *arg0, u8 *arg1, s32 arg2) {
    u8 *src;
    u8 *dst;
    s32 pos;
    s32 idx;
    s32 val;
    s32 rowOff;
    s32 colOff;
    u8 *tbl;

    do {
        pos = arg0->unk50;
        src = arg1 + pos;
        dst = arg0->unk0 + arg0->unk58;
        if (*src == '/') {
            s32 i;

            for (i = 4; i != -1; i--) {
                D_80180860[0]->unk264[i].unk50 = 0xFFFF;
            }
            D_80180860[0]->unk2 = 1;
            D_80180860[0]->unk3 = 1;
            return;
        } else if (*src == '>') {
            s32 i;

            for (i = 4; i != -1; i--) {
                D_80180860[0]->unk264[i].unk50 = 0xFFFF;
            }
            D_80180860[0]->unk2 = 1;
            return;
        } else if (*src == '%') {
            idx = src[1] - '0';
            arg0->unk50 = pos + 2;
            if (D_80180860[0]->unk9 < idx) {
                idx %= 3;
                if (idx >= 0 && idx < 3) {
                    D_80180860[0]->unk9++;
                    D_80180860[0]->unk8 = D_80180860[0]->unk9;
                    rowOff = D_8017F7A0[D_8017F795[0]] << 5;
                    tbl = (u8 *)D_8017F795 + 0x8CB;
                    colOff = D_80180860[0]->unk9 << 1;
                    val = *(s16 *)((u32)colOff + (u32)(tbl + rowOff));
                    if (val >= 0) {
                        while (D_80180860[0]->unkB != 0) {
                        }
                        D_80180860[0]->unkB = 3;
                        func_800513F0(0x13, val + 0x333, func_800980E4);
                    }
                    if (D_80180860[0]->unk444[idx] == 0) {
                        D_80180860[0]->unk444[idx] = 1;
                        switch (idx) {
                            case 0:
                            case 1:
                            case 2:
                                D_80180860[0]->unk78[2] = (s32)func_8009A218();
                                break;
                        }
                    }
                }
            }
            return;
        } else if (*src == '\r') {
            arg2 = 0;
            arg0->unk54 = pos + 2;
            arg0->unk50 = 0xFFFF;
            arg0->unk5C = 1;
        } else {
            if (*src == 0x40 || *src == 0x5E || *src == 0x7B) {
                arg0->unk50 = pos + 1;
                *dst++ = *src++;
            }
            arg0->unk50++;
            *dst++ = *src;
        }
        arg0->unk58 = dst - arg0->unk0;
        *dst = '>';
        dst[1] = 0;
    } while (arg2 != 0);
    SsUtKeyOn(D_801A2318, 0, 9, 0x3C, 0, 0x7F, 0x7F);
}

const Rect8004FDF4 D_8004CE68 = { 0, 0, 0x32, 0x64 };

Obj8004DEB0 *func_80098550(void) {
    Obj8004DEB0 *task;
    Obj8009A658 **p;
    u8 *tbl;
    s32 colOff;
    s32 rowOff;
    s32 i;
    s32 j;
    s32 val;

    task = func_800501BC(6);
    task->unk70 = func_80098550;
    task->unk74 = func_80098968;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;

    i = 5;
    while (--i != -1) {
        D_80180860[0]->unk64[i] = func_8005CB94(D_80180860[0]->unk264[i].unk0, 8, (s16)(i * 0x10 + 5), 6);
        D_80180860[0]->unk64[i]->unk16 = 0xC;
        func_800981BC(i);
    }

    D_800B8F44[0] = 0x80;
    D_800B8F44[1] = 0x80;
    D_800B8F44[2] = 0x80;
    D_800B8F44[3] = 0x80;
    D_800B8F44[4] = 0x80;
    D_800B8F44[5] = 0x80;
    D_800B8F44[6] = 0x80;
    D_800B8F44[7] = 0x80;
    D_800B8F44[8] = 0x80;

    D_80180860[0]->unkD = 0;
    D_80180860[0]->unk26 = 0;
    D_80180860[0]->unk2 = 0;
    D_80180860[0]->unk3 = 0;
    D_80180860[0]->unk4 = 0;
    D_80180860[0]->unk5 = 0;
    D_80180860[0]->unk6 = 0;
    D_80180860[0]->unk7 = 0;
    D_80180860[0]->unkA = 0;
    D_80180860[0]->unkE = 0;
    D_80180860[0]->unkF = 0;

    j = 3;
    while (--j != -1) {
        D_80180860[0]->unk444[j] = 0;
        D_80180860[0]->unk78[j] = 0;
    }

    D_80180860[0]->unk9 = -1;
    D_80180860[0]->unk8 = -1;
    D_80180860[0]->unkB = 0;

    p = D_80180860;
    func_80015538((*p)->unk520, 0, 0x13);
    func_80015538((*p)->unk56C, 0, 0x100);
    rowOff = D_8017F7A0[D_8017F795[0]] << 5;
    tbl = (u8 *)p - 0x7F0;
    colOff = D_80180860[0]->unk7 << 1;
    val = *(s16 *)((u32)colOff + (u32)(tbl + rowOff));
    if (val >= 0) {
        D_80180860[0]->unkA = 1;
        func_800513F0(0x13, val + 0x333, func_80097F30);
    } else {
        D_80180860[0]->unk520[0] = '/';
        D_80180860[0]->unk520[1] = 0;
        D_80180860[0]->unk56C[0] = '/';
        D_80180860[0]->unk56C[1] = 0;
    }

    {
        Rect8004FDF4 rect;

        rect = D_8004CE68;
        rect.x = 0x380;
        rect.y = 0;
        ClearImage((u8 *)&rect, 0xFF, 0xFF, 0xFF);
        rect.x = 0x3C0;
        rect.y = 0;
        ClearImage((u8 *)&rect, 0xFF, 0xFF, 0xFF);
        rect.x = 0x380;
        rect.y = 0x80;
        ClearImage((u8 *)&rect, 0xFF, 0xFF, 0xFF);
        rect.w = 0x100;
        rect.h = 1;
        rect.x = 0;
        rect.y = 0x1E1;
        ClearImage((u8 *)&rect, 0, 0, 0);
        rect.x = 0;
        rect.y = 0x1E2;
        ClearImage((u8 *)&rect, 0, 0, 0);
        rect.x = 0;
        rect.y = 0x1E3;
        ClearImage((u8 *)&rect, 0, 0, 0);
        DrawSync(0);
    }

    return task;
}

void func_80098968(Obj8004DEB0 *arg0) {
    if (func_8005015C(5) == &D_801BC4F8) {
        func_8005BA2C(8, 0x80, 0x130, 0x60, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800989FC;
    }
}

void func_800989FC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_80099E3C()->unk2 = 0;
        arg0->unk74 = func_80098A58;
    }
}

void func_80098A58(Obj8004DEB0 *arg0) {
    Obj8004DEB0 *cursor;
    u8 *ptr;
    s32 i;
    s32 flag;
    s32 val;
    s16 sum1;
    s16 sum2;

    sum1 = 0;
    sum2 = 0;
    cursor = func_80050078(func_80099E3C);
    for (i = 4; i != -1; i--) {
        sum1 += D_80180860[0]->unk264[i].unk54;
    }
    ptr = &D_80180860[0]->unk56C[D_80180860[0]->unk26] + sum1;
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        if (D_80180860[0]->unk4 > 0) {
            D_80180860[0]->unk4--;
            D_80180860[0]->unk26 += D_80180860[0]->unk264[0].unk54;
            for (i = 0; i < 4; i++) {
                D_80180860[0]->unk264[i] = D_80180860[0]->unk264[i + 1];
            }
            func_800981BC(4);
            if (D_80180860[0]->unk4 == 0 && D_80180860[0]->unkD != 0) {
                D_80180860[0]->unk26 = 0;
                D_80180860[0]->unkD = 0;
            }
        } else if (D_80180860[0]->unk5 > 0) {
            D_80180860[0]->unk5--;
            for (i = 3; i != -1; i--) {
                D_80180860[0]->unk264[i + 1] = D_80180860[0]->unk264[i];
            }
            func_800981BC(0);
            if (D_80180860[0]->unk5 == 0 && D_80180860[0]->unkD != 0) {
                D_80180860[0]->unk26 = 0;
                D_80180860[0]->unkD = 0;
            }
        } else {
            if (D_80180860[0]->unkA == 0) {
                flag = 0;
                if (D_80180860[0]->unk3 != 0) {
                    flag = 1;
                } else if ((D_801A2550.unk18 & 0x40) || (D_801A2550.unk1C & 0x40) ||
                           (D_801A2550.unk18 & 0x1000) || (D_801A2550.unk1C & 0x1000) ||
                           (D_801A2550.unk18 & 0x4000) || (D_801A2550.unk1C & 0x4000)) {
                    flag = 1;
                }
                for (i = 0; i < 5; i++) {
                    if (D_80180860[0]->unk264[i].unk50 != 0xFFFF) {
                        func_80098268(&D_80180860[0]->unk264[i], ptr, flag);
                        break;
                    }
                }
            }
            D_80180860[0]->unkC++;
            for (i = 4; i != -1; i--) {
                sum2 += D_80180860[0]->unk264[i].unk54;
            }
            if ((D_80180860[0]->unk264[4].unk5C != 0 || D_80180860[0]->unk2 != 0) &&
                (D_80180860[0]->unk3 == 0 || D_80180860[0]->unk6 < D_80180860[0]->unk7)) {
                if (cursor->unk2 == 0) {
                    cursor->unk2 = 1;
                }
            }
            if ((D_801A2550.unk18 & 0x1000) && !(D_801A2550.unk1C & 0x1000)) {
                if (D_80180860[0]->unk2 != 0) {
                    if (D_80180860[0]->unk6 > 0) {
                        D_80180860[0]->unk6--;
                        val = D_8017F710.unk950[D_8017F7A0[D_8017F710.unk85]].unk10[D_80180860[0]->unk6];
                        if (val >= 0) {
                            D_80180860[0]->unkA = 1;
                            func_800513F0(0x13, val + 0x333, func_80097F30);
                        }
                        D_80180860[0]->unk2 = 0;
                        D_80180860[0]->unkD = 1;
                        D_80180860[0]->unk5 = 5;
                        cursor->unk2 = 0;
                    } else if (D_80180860[0]->unk26 != 0 && sum1 == sum2) {
                        D_80180860[0]->unkE--;
                        D_80180860[0]->unk2 = 0;
                        D_80180860[0]->unk26 -= D_80180860[0]->unk10[D_80180860[0]->unkE];
                        D_80180860[0]->unk5 = 5;
                        cursor->unk2 = 0;
                    }
                } else if (D_80180860[0]->unk264[4].unk5C != 0 &&
                           D_80180860[0]->unk26 != 0 &&
                           sum1 == sum2) {
                    D_80180860[0]->unkE--;
                    D_80180860[0]->unk26 -= D_80180860[0]->unk10[D_80180860[0]->unkE];
                    D_80180860[0]->unk5 = 5;
                    cursor->unk2 = 0;
                }
            } else if ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000) &&
                       D_80180860[0]->unk3 != 0) {
                if (D_80180860[0]->unk2 != 0) {
                    if (D_80180860[0]->unk6 < D_80180860[0]->unk7) {
                        D_80180860[0]->unk6++;
                        val = D_8017F710.unk950[D_8017F7A0[D_8017F710.unk85]].unk10[D_80180860[0]->unk6];
                        if (val >= 0) {
                            D_80180860[0]->unkA = 1;
                            func_800513F0(0x13, val + 0x333, func_80097F30);
                        }
                        D_80180860[0]->unk2 = 0;
                        D_80180860[0]->unkD = 1;
                        D_80180860[0]->unk4 = 5;
                        cursor->unk2 = 0;
                    }
                } else if (D_80180860[0]->unk264[4].unk5C != 0 && sum1 == sum2) {
                    D_80180860[0]->unk10[D_80180860[0]->unkE] = sum1;
                    D_80180860[0]->unkE++;
                    if (D_80180860[0]->unkF < D_80180860[0]->unkE) {
                        D_80180860[0]->unkF = D_80180860[0]->unkE;
                    }
                    D_80180860[0]->unk4 = 5;
                    cursor->unk2 = 0;
                }
            } else if (((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40)) ||
                       ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000))) {
                if (D_80180860[0]->unk3 == 0) {
                    if (D_80180860[0]->unk2 != 0) {
                        if (D_80180860[0]->unk6 < D_80180860[0]->unk7) {
                            D_80180860[0]->unk6++;
                        } else {
                            D_80180860[0]->unk6++;
                            D_80180860[0]->unk7++;
                        }
                        val = D_8017F710.unk950[D_8017F7A0[D_8017F710.unk85]].unk10[D_80180860[0]->unk6];
                        if (val >= 0) {
                            D_80180860[0]->unkA = 1;
                            func_800513F0(0x13, val + 0x333, func_80097F30);
                        }
                        D_80180860[0]->unk2 = 0;
                        D_80180860[0]->unkD = 1;
                        D_80180860[0]->unk4 = 5;
                        cursor->unk2 = 0;
                    } else if (D_80180860[0]->unk264[4].unk5C != 0 && sum1 == sum2) {
                        D_80180860[0]->unk10[D_80180860[0]->unkE] = sum1;
                        D_80180860[0]->unkE++;
                        if (D_80180860[0]->unkF < D_80180860[0]->unkE) {
                            D_80180860[0]->unkF = D_80180860[0]->unkE;
                        }
                        D_80180860[0]->unk4 = 5;
                        cursor->unk2 = 0;
                    }
                }
            } else if ((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) {
                cursor->unk74 = func_80099ECC;
                func_800506EC(6);
                func_8005015C(5)->unk1 = 1;
                func_8005C2D0(8, 0x80, 0x130, 0x60, 5);
                arg0->unk74 = func_800996E4;
                func_80050078(func_80096944)->unk74 = func_80096FFC;
                if (D_80180860[0]->unk78[0] != 0) {
                    func_800506EC(8);
                    func_8005015C(7)->unk1 = 1;
                    func_8005C2D0(4, 0x16, 0x68, 0x64, 7);
                    ((Obj8004DEB0 *)D_80180860[0]->unk78[0])->unk74 = func_8009A030;
                }
                if (D_80180860[0]->unk78[1] != 0) {
                    func_800506EC(0xA);
                    func_8005015C(9)->unk1 = 1;
                    func_8005C2D0(0x6C, 0x16, 0x68, 0x64, 9);
                    ((Obj8004DEB0 *)D_80180860[0]->unk78[1])->unk74 = func_8009A1D0;
                }
                if (D_80180860[0]->unk78[2] != 0) {
                    func_800506EC(8);
                    func_8005015C(7)->unk1 = 1;
                    func_8005C2D0(0xD4, 0x16, 0x68, 0x64, 7);
                    ((Obj8004DEB0 *)D_80180860[0]->unk78[2])->unk74 = func_8009A370;
                }
            } else if ((D_801A2550.unk18 & 8) && !(D_801A2550.unk1C & 8)) {
                if (func_80050078(func_8009A218) != &D_801BC4F8 && D_80180860[0]->unk9 >= 2) {
                    SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
                    if (D_80180860[0]->unk8 >= 0) {
                        D_80180860[0]->unk8++;
                        if (D_80180860[0]->unk8 > D_80180860[0]->unk9) {
                            D_80180860[0]->unk8 = D_80180860[0]->unk9;
                        }
                        val = D_8017F710.unk950[D_8017F7A0[D_8017F710.unk85]].unk0[D_80180860[0]->unk8];
                        if (val >= 0) {
                            while (D_80180860[0]->unkB != 0) {
                            }
                            D_80180860[0]->unkB = 3;
                            func_800513F0(0x13, val + 0x333, func_800980E4);
                        }
                    }
                }
            } else if ((D_801A2550.unk18 & 4) && !(D_801A2550.unk1C & 4)) {
                if (func_80050078(func_8009A218) != &D_801BC4F8 && D_80180860[0]->unk9 >= 2) {
                    SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
                    if (D_80180860[0]->unk8 >= 0) {
                        D_80180860[0]->unk8--;
                        if (D_80180860[0]->unk8 < 0) {
                            D_80180860[0]->unk8 = 0;
                        }
                        val = D_8017F710.unk950[D_8017F7A0[D_8017F710.unk85]].unk0[D_80180860[0]->unk8];
                        if (val >= 0) {
                            while (D_80180860[0]->unkB != 0) {
                            }
                            D_80180860[0]->unkB = 3;
                            func_800513F0(0x13, val + 0x333, func_800980E4);
                        }
                    }
                }
            }
        }
    }
}

void func_800996E4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

void func_8009972C(void) {
    Obj80095094 *task;

    task = func_800501BC(2);
    task->unk70 = func_8009972C;
    task->unk74 = func_800997B4;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800B8CF4;
    task->unk48 = 8;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk4C = 0x30;
    task->unk50 = 0;
}

void func_800997B4(void) {
}

void func_800997BC(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_800997C8(void) {
    Obj80095094 *task;

    task = func_800501BC(4);
    task->unk70 = func_800997C8;
    task->unk74 = func_800998B4;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800B8CDC;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    task->unk4C = (D_8017F795[0] - D_8017F796[0]) * 0x18;
    task->unk50 = 0;
}

void func_80099868(u8 *arg0, u8 *arg1) {
    s32 i;
    u8 *src;
    u8 *dst;

    i = 0;
    if (*arg1 != 0) {
        src = arg1;
        dst = arg0;
        do {
            *dst++ = *src++;
            i++;
        } while (*src != 0);
    }
    arg0[i] = arg1[i];
}

void func_800998B4(Obj80095094 *arg0) {
    s32 prev;
    s32 i;

    prev = D_8017F795[0];
    if ((D_801A2550.unk18 & 0x1000) && !(D_801A2550.unk1C & 0x1000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_8017F795[0]--;
        if (D_8017F795[0] < 0) {
            if (D_80180860[0]->unk0 < 6) {
                D_8017F795[0] += D_80180860[0]->unk0;
            } else {
                D_8017F795[0] = 0;
            }
        }
        if (arg0->unk4C <= 0) {
            if (D_80180860[0]->unk0 < 6) {
                arg0->unk4C = (D_80180860[0]->unk0 - 1) * 0x18;
            } else if (prev != D_8017F795[0]) {
                i = D_80180860[0]->unk1;
                while (--i != 0) {
                    func_80099868(D_80180860[0]->unk447[i], D_80180860[0]->unk447[i - 1]);
                    D_80180860[0]->unk3C[i]->unk2 = D_80180860[0]->unk3C[i - 1]->unk2;
                    D_80180860[0]->unk28[i]->unk16 = D_80180860[0]->unk28[i - 1]->unk16;
                }
                func_8009720C(D_8017F7A0[D_8017F795[0]], 0);
                func_800971AC(D_8017F7A0[D_8017F795[0]], 0);
                if (D_8017F6D0[D_8017F7A0[D_8017F795[0]]] & 2) {
                    D_80180860[0]->unk28[0]->unk16 = 0x14;
                } else {
                    D_80180860[0]->unk28[0]->unk16 = 0xC;
                }
                D_8017F796[0]--;
                func_80096E60();
            }
        } else {
            arg0->unk4C -= 0x18;
        }
    } else if ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000)) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_8017F795[0]++;
        if (D_8017F795[0] > D_80180860[0]->unk0 - 1) {
            if (D_80180860[0]->unk0 < 6) {
                D_8017F795[0] -= D_80180860[0]->unk0;
            } else {
                D_8017F795[0] = D_80180860[0]->unk0 - 1;
            }
        }
        if (arg0->unk4C >= (D_80180860[0]->unk1 - 1) * 0x18) {
            if (D_80180860[0]->unk0 < 6) {
                arg0->unk4C = 0;
            } else if (prev != D_8017F795[0]) {
                for (i = 1; i < D_80180860[0]->unk1; i++) {
                    func_80099868(D_80180860[0]->unk447[i - 1], D_80180860[0]->unk447[i]);
                    D_80180860[0]->unk3C[i - 1]->unk2 = D_80180860[0]->unk3C[i]->unk2;
                    D_80180860[0]->unk28[i - 1]->unk16 = D_80180860[0]->unk28[i]->unk16;
                }
                func_8009720C(D_8017F7A0[D_8017F795[0]], D_80180860[0]->unk1 - 1);
                func_800971AC(D_8017F7A0[D_8017F795[0]], D_80180860[0]->unk1 - 1);
                if (D_8017F6D0[D_8017F7A0[D_8017F795[0]]] & 2) {
                    D_80180860[0]->unk28[D_80180860[0]->unk1 - 1]->unk16 = 0x14;
                } else {
                    D_80180860[0]->unk28[D_80180860[0]->unk1 - 1]->unk16 = 0xC;
                }
                D_8017F796[0]++;
                func_80096E60();
            }
        } else {
            arg0->unk4C += 0x18;
        }
    }
    if (!(D_801A2550.unk14 & 0x5000)) {
        D_800B8CC8 = 0;
    } else {
        D_800B8CC8++;
    }
    if (D_800B8CC8 >= 0x14) {
        D_800B8CCC++;
        if (D_800B8CCC >= 5) {
            D_800B8CCC = 0;
            D_801A2550.unk14 = 0;
        }
    }
}

void func_80099E30(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

Obj80095094 *func_80099E3C(void) {
    Obj80095094 *task;

    task = func_800501BC(6);
    task->unk70 = func_80099E3C;
    task->unk74 = func_80099EC4;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0xB;
    task->unk14 = 1;
    task->unkC = D_800B8CE8;
    task->unk48 = 0x110;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk4C = 0x50;
    task->unk50 = 0;
    return task;
}

void func_80099EC4(void) {
}

void func_80099ECC(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_80099ED8(void) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(8);
    obj->unk70 = func_80099ED8;
    obj->unk74 = func_80099F28;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
}

void func_80099F28(Obj8004DEB0 *arg0) {
    if (func_8005015C(7) == &D_801BC4F8) {
        func_8005BA2C(4, 0x16, 0x68, 0x64, 7, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_80099FBC;
    }
}

void func_80099FBC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CAE0(D_800B8D00, 0, 0, 8)->unkA = 4;
        arg0->unk74 = func_8009A028;
    }
}

void func_8009A028(void) {
}

void func_8009A030(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

void func_8009A078(void) {
    Obj8004DEB0 *task;

    task = func_800501BC(0xA);
    task->unk70 = func_8009A078;
    task->unk74 = func_8009A0C8;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
}

void func_8009A0C8(Obj8004DEB0 *arg0) {
    if (func_8005015C(9) == &D_801BC4F8) {
        func_8005BA2C(0x6C, 0x16, 0x68, 0x64, 9, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8009A15C;
    }
}

void func_8009A15C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CAE0(D_800B8D0C, 0, 0, 0xA)->unkA = 4;
        arg0->unk74 = func_8009A1C8;
    }
}

void func_8009A1C8(void) {
}

void func_8009A1D0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

Obj8004DEB0 *func_8009A218(void) {
    Obj8004DEB0 *task;

    task = func_800501BC(8);
    task->unk70 = func_8009A218;
    task->unk74 = func_8009A268;
    task->unk78 = func_800507F4;
    task->unk2 = 0;
    task->unk3 = 0;
    task->unk6C = 0;
    task->unk5 = 0;
    return task;
}

void func_8009A268(Obj8004DEB0 *arg0) {
    if (func_8005015C(7) == &D_801BC4F8) {
        func_8005BA2C(0xD4, 0x16, 0x68, 0x64, 7, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_8009A2FC;
    }
}

void func_8009A2FC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CAE0(D_800B8D18, 0, 0, 8)->unkA = 4;
        arg0->unk74 = func_8009A368;
    }
}

void func_8009A368(void) {
}

void func_8009A370(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

Obj80056EF4 *func_8009A3B8(void) {
    Obj80056EF4 *task;

    task = func_800501BC(2);
    task->unk70 = func_8009A3B8;
    task->unk74 = func_8009A4A8;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x13;
    task->unk14 = 1;
    task->unkC = D_800B8D24;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0x28;
    task->unk4C = D_80180860[0]->unk24 + 0x4C;
    task->unk50 = 0;
    D_800B9024[0] = 0x100;
    D_800B9026[0] = 0x100;
    D_800B9028[0] = 0x100;
    D_800B902A[0] = 0x80;
    D_800B902C[0] = 0x80;
    D_800B902E[0] = 0x80;
    D_800B9030[0] = 0x20;
    D_800B9032[0] = 0x20;
    D_800B9034[0] = 0x20;
    return task;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CE70);

void func_8009A4A8(Obj8004DEB0 *arg0) {
    func_8005D15C(D_8004CE70, 0x380, 0);
    DrawSync(0);
    arg0->unk74 = func_8009A4F4;
}

void func_8009A4F4(void) {
}

void func_8009A4FC(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

Obj80056EF4 *func_8009A508(void) {
    Obj80056EF4 *task;

    task = func_800501BC(2);
    task->unk70 = func_8009A508;
    task->unk74 = func_8009A5F8;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0xE;
    task->unk14 = 1;
    task->unkC = D_800B8D30;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0xF8;
    task->unk4C = D_80180860[0]->unk24 + 0x4C;
    task->unk50 = 0;
    D_800B8F84[0] = 0x20;
    D_800B8F86[0] = 0x20;
    D_800B8F88[0] = 0x20;
    D_800B8F8A[0] = 0x80;
    D_800B8F8C[0] = 0x80;
    D_800B8F8E[0] = 0x80;
    D_800B8F90[0] = 0x100;
    D_800B8F92[0] = 0x100;
    D_800B8F94[0] = 0x100;
    return task;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004CE78);

void func_8009A5F8(Obj8004DEB0 *arg0) {
    func_8005D15C(D_8004CE78, 0x380, 0x10);
    DrawSync(0);
    arg0->unk74 = func_8009A644;
}

void func_8009A644(void) {
}

void func_8009A64C(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_8009A658(void) {
    Obj80095094 *task;

    task = func_800501BC(2);
    task->unk70 = func_8009A658;
    task->unk74 = func_8009A6F0;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0xB;
    task->unk14 = 1;
    task->unkC = D_800B8D3C;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0x120;
    task->unk4C = D_80180860[0]->unk24 + 0x5C;
    task->unk50 = 0;
}

void func_8009A6F0(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_8009A700;
}

void func_8009A700(void) {
}

void func_8009A708(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_8009A714(void) {
    Obj80056EF4 *task;
    s32 y;

    task = func_800501BC(2);
    task->unk70 = func_8009A714;
    task->unk74 = func_8009A7C4;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0xB;
    task->unk14 = 1;
    task->unkC = D_800B8D48;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0x120;
    y = D_80180860[0]->unk24;
    task->unk4C = (D_80180860[0]->unk1 - 1) * 0x18 + y + 0x64;
    task->unk50 = 0;
}

void func_8009A7C4(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_8009A7D4;
}

void func_8009A7D4(void) {
}

void func_8009A7DC(Obj8004DEB0 *arg0) {
    arg0->unk1 = 1;
}

void func_8009A7E8(void) {
    SetGeomScreen(0x100);
    SetGeomOffset(0xA0, 0x78);
    D_8018E468 = 0;
    D_8018E469 = 0;
    D_8018E46A = 0;
    SetBackColor(0, 0, 0);
}

void func_8009A83C(Db8006C554 *arg0) {
    extern u32 D_80199470[2][0x580];

    SetDefDrawEnv((Sub80072134 *)&arg0[0].main_draw, 0, 0, 0x140, 0xF0);
    SetDefDispEnv(&arg0[0].disp, 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv((Sub80072134 *)&arg0[1].main_draw, 0, 0xF0, 0x140, 0xF0);
    SetDefDispEnv(&arg0[1].disp, 0, 0, 0x140, 0xF0);
    arg0[0].main_draw.isbg = arg0[1].main_draw.isbg = 1;
    arg0[0].main_draw.r0 = 0;
    arg0[0].main_draw.g0 = 0;
    arg0[0].main_draw.b0 = 0;
    arg0[1].main_draw.r0 = 0;
    arg0[1].main_draw.g0 = 0;
    arg0[1].main_draw.b0 = 0;

    SetDefDrawEnv(&D_801BCE18[0].sub0, 0, 0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[1].sub0, 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[0].draw, 0, 0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[1].draw, 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[0].sub2[0], 0, 0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[1].sub2[0], 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[0].sub2[1], 0, 0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[1].sub2[1], 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[0].sub2[2], 0, 0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[1].sub2[2], 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[0].sub2[3], 0, 0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[1].sub2[3], 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[0].sub2[4], 0, 0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[1].sub2[4], 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[0].sub2[5], 0, 0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[1].sub2[5], 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[0].sub2[6], 0, 0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[1].sub2[6], 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[0].sub2[7], 0, 0, 0x140, 0xF0);
    SetDefDrawEnv(&D_801BCE18[1].sub2[7], 0, 0xF0, 0x140, 0xF0);

    D_801BCE18[0].sub0.ofs[0] = D_801BCE18[0].sub0.clip.x + (D_801BCE18[0].sub0.clip.w - 0x140) / 2;
    D_801BCE18[0].sub0.ofs[1] = D_801BCE18[0].sub0.clip.y + (D_801BCE18[0].sub0.clip.h - 0xF0) / 2;
    D_801BCE18[1].sub0.ofs[0] = D_801BCE18[1].sub0.clip.x + (D_801BCE18[1].sub0.clip.w - 0x140) / 2;
    D_801BCE18[1].sub0.ofs[1] = D_801BCE18[1].sub0.clip.y + (D_801BCE18[1].sub0.clip.h - 0xF0) / 2;
    D_801BCE18[0].draw.ofs[0] = D_801BCE18[0].draw.clip.x + (D_801BCE18[0].draw.clip.w - 0x140) / 2;
    D_801BCE18[0].draw.ofs[1] = D_801BCE18[0].draw.clip.y + (D_801BCE18[0].draw.clip.h - 0xF0) / 2;
    D_801BCE18[1].draw.ofs[0] = D_801BCE18[1].draw.clip.x + (D_801BCE18[1].draw.clip.w - 0x140) / 2;
    D_801BCE18[1].draw.ofs[1] = D_801BCE18[1].draw.clip.y + (D_801BCE18[1].draw.clip.h - 0xF0) / 2;
    D_801BCE18[0].sub2[0].ofs[0] = D_801BCE18[0].sub2[0].clip.x + (D_801BCE18[0].sub2[0].clip.w - 0x140) / 2;
    D_801BCE18[0].sub2[0].ofs[1] = D_801BCE18[0].sub2[0].clip.y + (D_801BCE18[0].sub2[0].clip.h - 0xF0) / 2;
    D_801BCE18[1].sub2[0].ofs[0] = D_801BCE18[1].sub2[0].clip.x + (D_801BCE18[1].sub2[0].clip.w - 0x140) / 2;
    D_801BCE18[1].sub2[0].ofs[1] = D_801BCE18[1].sub2[0].clip.y + (D_801BCE18[1].sub2[0].clip.h - 0xF0) / 2;
    D_801BCE18[0].sub2[1].ofs[0] = D_801BCE18[0].sub2[1].clip.x + (D_801BCE18[0].sub2[1].clip.w - 0x140) / 2;
    D_801BCE18[0].sub2[1].ofs[1] = D_801BCE18[0].sub2[1].clip.y + (D_801BCE18[0].sub2[1].clip.h - 0xF0) / 2;
    D_801BCE18[1].sub2[1].ofs[0] = D_801BCE18[1].sub2[1].clip.x + (D_801BCE18[1].sub2[1].clip.w - 0x140) / 2;
    D_801BCE18[1].sub2[1].ofs[1] = D_801BCE18[1].sub2[1].clip.y + (D_801BCE18[1].sub2[1].clip.h - 0xF0) / 2;
    D_801BCE18[0].sub2[2].ofs[0] = D_801BCE18[0].sub2[2].clip.x + (D_801BCE18[0].sub2[2].clip.w - 0x140) / 2;
    D_801BCE18[0].sub2[2].ofs[1] = D_801BCE18[0].sub2[2].clip.y + (D_801BCE18[0].sub2[2].clip.h - 0xF0) / 2;
    D_801BCE18[1].sub2[2].ofs[0] = D_801BCE18[1].sub2[2].clip.x + (D_801BCE18[1].sub2[2].clip.w - 0x140) / 2;
    D_801BCE18[1].sub2[2].ofs[1] = D_801BCE18[1].sub2[2].clip.y + (D_801BCE18[1].sub2[2].clip.h - 0xF0) / 2;
    D_801BCE18[0].sub2[3].ofs[0] = D_801BCE18[0].sub2[3].clip.x + (D_801BCE18[0].sub2[3].clip.w - 0x140) / 2;
    D_801BCE18[0].sub2[3].ofs[1] = D_801BCE18[0].sub2[3].clip.y + (D_801BCE18[0].sub2[3].clip.h - 0xF0) / 2;
    D_801BCE18[1].sub2[3].ofs[0] = D_801BCE18[1].sub2[3].clip.x + (D_801BCE18[1].sub2[3].clip.w - 0x140) / 2;
    D_801BCE18[1].sub2[3].ofs[1] = D_801BCE18[1].sub2[3].clip.y + (D_801BCE18[1].sub2[3].clip.h - 0xF0) / 2;
    D_801BCE18[0].sub2[4].ofs[0] = D_801BCE18[0].sub2[4].clip.x + (D_801BCE18[0].sub2[4].clip.w - 0x140) / 2;
    D_801BCE18[0].sub2[4].ofs[1] = D_801BCE18[0].sub2[4].clip.y + (D_801BCE18[0].sub2[4].clip.h - 0xF0) / 2;
    D_801BCE18[1].sub2[4].ofs[0] = D_801BCE18[1].sub2[4].clip.x + (D_801BCE18[1].sub2[4].clip.w - 0x140) / 2;
    D_801BCE18[1].sub2[4].ofs[1] = D_801BCE18[1].sub2[4].clip.y + (D_801BCE18[1].sub2[4].clip.h - 0xF0) / 2;
    D_801BCE18[0].sub2[5].ofs[0] = D_801BCE18[0].sub2[5].clip.x + (D_801BCE18[0].sub2[5].clip.w - 0x140) / 2;
    D_801BCE18[0].sub2[5].ofs[1] = D_801BCE18[0].sub2[5].clip.y + (D_801BCE18[0].sub2[5].clip.h - 0xF0) / 2;
    D_801BCE18[1].sub2[5].ofs[0] = D_801BCE18[1].sub2[5].clip.x + (D_801BCE18[1].sub2[5].clip.w - 0x140) / 2;
    D_801BCE18[1].sub2[5].ofs[1] = D_801BCE18[1].sub2[5].clip.y + (D_801BCE18[1].sub2[5].clip.h - 0xF0) / 2;
    D_801BCE18[0].sub2[6].ofs[0] = D_801BCE18[0].sub2[6].clip.x + (D_801BCE18[0].sub2[6].clip.w - 0x140) / 2;
    D_801BCE18[0].sub2[6].ofs[1] = D_801BCE18[0].sub2[6].clip.y + (D_801BCE18[0].sub2[6].clip.h - 0xF0) / 2;
    D_801BCE18[1].sub2[6].ofs[0] = D_801BCE18[1].sub2[6].clip.x + (D_801BCE18[1].sub2[6].clip.w - 0x140) / 2;
    D_801BCE18[1].sub2[6].ofs[1] = D_801BCE18[1].sub2[6].clip.y + (D_801BCE18[1].sub2[6].clip.h - 0xF0) / 2;
    D_801BCE18[0].sub2[7].ofs[0] = D_801BCE18[0].sub2[7].clip.x + (D_801BCE18[0].sub2[7].clip.w - 0x140) / 2;
    D_801BCE18[0].sub2[7].ofs[1] = D_801BCE18[0].sub2[7].clip.y + (D_801BCE18[0].sub2[7].clip.h - 0xF0) / 2;
    D_801BCE18[1].sub2[7].ofs[0] = D_801BCE18[1].sub2[7].clip.x + (D_801BCE18[1].sub2[7].clip.w - 0x140) / 2;
    D_801BCE18[1].sub2[7].ofs[1] = D_801BCE18[1].sub2[7].clip.y + (D_801BCE18[1].sub2[7].clip.h - 0xF0) / 2;

    arg0[0].sub0.ot = D_80180868[0];
    arg0[1].sub0.ot = D_80180868[1];
    arg0[0].sub0.ot_len = arg0[1].sub0.ot_len = 0x580;

    arg0[0].draw.ot = D_80183468[0];
    arg0[1].draw.ot = D_80183468[1];
    arg0[0].draw.ot_len = arg0[1].draw.ot_len = 0x580;

    arg0[0].sub2[0].ot = D_80186068[0];
    arg0[1].sub2[0].ot = D_80186068[1];
    arg0[0].sub2[0].ot_len = arg0[1].sub2[0].ot_len = 0x580;

    arg0[0].sub2[1].ot = D_80188C68[0];
    arg0[1].sub2[1].ot = D_80188C68[1];
    arg0[0].sub2[1].ot_len = arg0[1].sub2[1].ot_len = 0x580;

    arg0[0].sub2[2].ot = D_8018B868[0];
    arg0[1].sub2[2].ot = D_8018B868[1];
    arg0[0].sub2[2].ot_len = arg0[1].sub2[2].ot_len = 0x580;

    arg0[0].sub2[3].ot = D_8018E470[0];
    arg0[1].sub2[3].ot = D_8018E470[1];
    arg0[0].sub2[3].ot_len = arg0[1].sub2[3].ot_len = 0x580;

    arg0[0].sub2[4].ot = D_80191070[0];
    arg0[1].sub2[4].ot = D_80191070[1];
    arg0[0].sub2[4].ot_len = arg0[1].sub2[4].ot_len = 0x580;

    arg0[0].sub2[5].ot = D_80193C70[0];
    arg0[1].sub2[5].ot = D_80193C70[1];
    arg0[0].sub2[5].ot_len = arg0[1].sub2[5].ot_len = 0x580;

    arg0[0].sub2[6].ot = D_80196870[0];
    arg0[1].sub2[6].ot = D_80196870[1];
    arg0[0].sub2[6].ot_len = arg0[1].sub2[6].ot_len = 0x580;

    arg0[0].sub2[7].ot = D_80199470[0];
    arg0[1].sub2[7].ot = D_80199470[1];
    arg0[0].sub2[7].ot_len = arg0[1].sub2[7].ot_len = 0x580;
}

void func_8009B3D8(Obj8004DEB0 *arg0) {
    s16 i;

    i = 0;
    do {
        i++;
        arg0->unk0 = 0;
        arg0->unk1 = 0;
        arg0->unk6C = 0;
        arg0++;
    } while (i < 0x1FE);
}

void func_8009B414(void) {
    MATRIX mat;
    DbInit8009B414 db[2];
    s16 i;
    s32 count;
    Obj8004DEB0 *obj;
    Obj8004DEB0 **dst;
    Obj8004DEB0 **p;
    u8 *bg;
    s8 mission;

    D_801BC44C.unk0 = 0;
    func_800510FC();
    func_800510B0();
    SetDefDrawEnv((Sub80072134 *)&db[0].draw, 0, 0, 0x140, 0xF0);
    SetDefDispEnv(&db[0].disp, 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv((Sub80072134 *)&db[1].draw, 0, 0xF0, 0x140, 0xF0);
    SetDefDispEnv(&db[1].disp, 0, 0, 0x140, 0xF0);
    db[0].draw.isbg = db[1].draw.isbg = 0;
    db[0].draw.r0 = 0;
    db[0].draw.g0 = 0;
    db[0].draw.b0 = 0;
    db[1].draw.r0 = 0;
    db[1].draw.g0 = 0;
    db[1].draw.b0 = 0;
    PutDispEnv(&db[0].disp);
    func_80066974();
    func_8009A7E8();
    func_8009A83C(D_801BCE18);
    for (i = 0; i < 10; i++) {
        D_801A2320[i].unk0 = 0;
        D_801A2320[i].unk2 = 0;
        D_801A2320[i].unk4 = 0;
        D_801A2320[i].unk8 = 0;
        D_801A2320[i].unkC = 0;
        D_801A2320[i].unk10 = 0xE00;
    }
    func_8009B3D8(D_801A25E8);
    func_80050BBC();
    func_80050C18();
    func_80050CE0();
    func_80050A54(0, 0);
    func_80050804(4, 0);
    func_80012298();
    SetDispMask(0);
    ClearImage((u8 *)&D_800BCB68, 0, 0, 0);
    DrawSync(0);
    SetDispMask(1);
    func_8005B46C();
    if (D_80039CAD != 0 && D_80039CAC != 0) {
        D_80039CAD = 0;
        D_80039CA9 = 1;
    }
    if (D_80039CAB == 0 && D_80039CAD == 0 && D_80039CA9 != 0) {
        func_800AE7A4();
    }
    func_800AE838();
    if (D_80039CAA == 0) {
        D_80039CB0 = 0;
    }
    if (D_80039CAB != 0) {
        func_80050804(4, 0);
        D_80039C5E = 2;
        func_800A88F8();
    } else if (D_80039CAD != 0) {
        func_80050804(4, 0);
        D_80039C5E = 1;
        D_8017F3E0.x = 0x2C0;
        D_8017F3E0.y = 0;
        D_8017F3E0.w = 0x40;
        D_8017F3E0.h = 0x100;
        MoveImage((u8 *)&D_8017F3E0, 0x2C0, 0x100);
        D_8017F3E0.x = 0x300;
        D_8017F3E0.y = 0;
        D_8017F3E0.w = 0x40;
        D_8017F3E0.h = 0x100;
        MoveImage((u8 *)&D_8017F3E0, 0x300, 0x100);
        DrawSync(0);
        D_8017F3E0.x = 0;
        D_8017F3E0.y = 0x1EF;
        D_8017F3E0.w = 0x100;
        D_8017F3E0.h = 9;
        MoveImage((u8 *)&D_8017F3E0, 0, 0x1E6);
        DrawSync(0);
        D_8017F3E0.x = 0x230;
        D_8017F3E0.y = 0x180;
        D_8017F3E0.w = 0x10;
        D_8017F3E0.h = 0x40;
        MoveImage((u8 *)&D_8017F3E0, 0x220, 0x180);
        DrawSync(0);
        D_8017F3E0.x = 0x100;
        D_8017F3E0.y = 0x1FF;
        D_8017F3E0.w = 0x10;
        D_8017F3E0.h = 1;
        MoveImage((u8 *)&D_8017F3E0, 0x100, 0x1FE);
        DrawSync(0);
        if ((D_80031A5E != 0xFF && D_80031A5E >= 0x1F) || (D_80031A5F != 0xFF && D_80031A5F >= 0x1F)) {
            MoveImage((u8 *)&D_800BCB70, 0x180, 0x100);
            MoveImage((u8 *)&D_800BCB78, 0x140, 0x1E2);
            DrawSync(0);
        }
        func_800A4F44();
    } else if (D_80039CA9 != 0 || D_80039C5E != 0) {
        if (D_80039CAC != 0) {
            func_800A2D0C(1);
            D_80039CAC = 0;
        } else {
            func_800A2D0C(0);
        }
        D_80039CA9 = 0;
        StoreImage((u8 *)&D_800BCB88, D_8004AC18);
        StoreImage((u8 *)&D_800BCB80, D_80042B70);
        DrawSync(0);
    } else {
        mission = D_80041B10.unk0;
        func_80086838();
        func_800962E8();
        func_800866FC();
        func_80096230();
        if (D_80039CA4 >= 99999999) {
            D_80039CA4 = 99999999;
        }
        if (D_80039CA4 <= -9999999) {
            D_80039CA4 = -9999999;
        }
        if (D_80039CAF != 0) {
            if (!(D_80041B10.unk38[0] & 2)) {
                D_80039CAF = 0;
                func_800A2D0C(0);
                D_80039CA9 = 0;
                StoreImage((u8 *)&D_800BCB98, D_8004AC18);
                StoreImage((u8 *)&D_800BCB90, D_80042B70);
                DrawSync(0);
                goto main_loop;
            }
            func_80073B7C();
            D_80041B10.unk30--;
            D_80041B10.unk2C--;
            func_800866A8();
            D_80039CAF = 0;
        }
        mission = func_8009C5C0(mission);
        if (mission == 0x30 && (D_80041B10.unk38[0x30] & 2) && D_80041B10.unk4 != 0 && D_80039D21 == 0) {
            func_80050804(4, 0);
            func_80050804(4, 1);
            func_80050804(4, 4);
            func_8004FDF4();
        } else if (D_80039D21 == 0 && D_80041B10.unk4 != 0 && D_80048610.unk0 == 2 &&
                   (mission == 0x30 || mission == 0x15 || mission == 0x16 || mission == 0x2F)) {
            func_800A448C(7, 0);
            func_80050804(4, 0);
            D_80039CA9 = 0;
            func_8005B2CC();
            func_800A2D0C(0);
        } else {
            func_80050804(4, 0);
            while (func_800517C8() != 0) {
            }
            func_8004DCC0();
        }
    }

main_loop:
    while (D_801A2560 == 0) {
        D_801EF6C8.cur = D_801EF6C8.cur == 0;
        D_801EF6C8.next = D_801BCE18[D_801EF6C8.cur]._pad458;
        for (i = 0; i < 10; i++) {
            ClearOTagR(D_801BCE74[D_801EF6C8.cur].sub[i].ot,
                       D_801BCE74[D_801EF6C8.cur].sub[i].ot_len);
        }
        bg = &D_8018E468;
        SetBackColor(*bg, D_8018E469, D_8018E46A);
        *bg = 0x40;
        D_8018E469 = 0x40;
        D_8018E46A = 0x40;
        for (obj = D_801A25E8; obj < &D_801A25E8[0x1FE]; obj++) {
            if (obj->unk0 != 0) {
                obj->unk74(obj);
            }
        }
        dst = D_801BC5E8.ptrs;
        for (obj = D_801A25E8; obj < &D_801A25E8[0x1FE]; obj++) {
            if (obj->unk0 != 0) {
                *dst++ = obj;
            }
        }
        D_801BC5E8.end = dst;
        for (p = D_801BC5E8.ptrs; p < D_801BC5E8.end; p++) {
            if ((*p)->unk1 != 0) {
                (*p)->unk78(*p);
                (*p)->unk1 = 0;
                (*p)->unk0 = 0;
            }
        }
        for (p = D_801BC5E8.ptrs; p < D_801BC5E8.end; p++) {
            if ((*p)->unk0 != 0 && (*p)->unk6C != 0 && ((Obj8004DEB0 *)(*p)->unk6C)->unk0 == 0) {
                (*p)->unk78(*p);
                (*p)->unk1 = 0;
                (*p)->unk0 = 0;
            }
        }
        for (i = 0; i < 10; i++) {
            RotMatrix((SVECTOR *)&D_801A2320[i].unk0, &D_801A2320[i].unk18);
            TransMatrix(&D_801A2320[i].unk18, (VECTOR *)&D_801A2320[i].unk8);
        }
        for (p = D_801BC5E8.ptrs; p < D_801BC5E8.end; p++) {
            if ((*p)->unk0 != 0 && (*p)->unk5 != 0) {
                RotMatrix((SVECTOR *)&(*p)->unk40, &(*p)->unk20);
                TransMatrix(&(*p)->unk20, (VECTOR *)&(*p)->unk48);
            }
        }
        for (p = D_801BC5E8.ptrs; p < D_801BC5E8.end; p++) {
            if ((*p)->unk0 != 0 && (*p)->unk5 != 0 && (*p)->unk6C != 0) {
                CompMatrix(&((Obj8004DEB0 *)(*p)->unk6C)->unk20, &(*p)->unk20, &(*p)->unk20);
            }
        }
        for (p = D_801BC5E8.ptrs; p < D_801BC5E8.end; p++) {
            if ((*p)->unk0 != 0 && (*p)->unk5 != 0 && (*p)->unk3 != 0) {
                CompMatrix(&(*p)->unk68->unk18, &(*p)->unk20, &(*p)->unk20);
            }
        }
        for (p = D_801BC5E8.ptrs; p < D_801BC5E8.end; p++) {
            if ((*p)->unk0 != 0 && (*p)->unk2 != 0) {
                if ((*p)->unk6 != 2) {
                    MulMatrix0(&D_800B8D84[(*p)->unk6], &(*p)->unk20, &mat);
                    SetLightMatrix(&mat);
                } else {
                    SetLightMatrix(&D_800B8D84[0]);
                }
                SetColorMatrix(&D_800B8DC4[(u16)(*p)->unk16]);
                if ((*p)->unk4 != 0 && (*p)->unk5 != 0) {
                    ScaleMatrix(&(*p)->unk20, (VECTOR *)&(*p)->unk58);
                }
                if ((u16)(*p)->unkA == 3) {
                    func_800653D4((Obj800653D4 *)*p);
                } else if ((u16)(*p)->unkA == 0) {
                    func_80057190((s32)(&(*p)->unk18)[D_801EF6C8.cur], (u16)(*p)->unkC, (u16)(*p)->unkE, &(*p)->unk20);
                } else if ((u16)(*p)->unkA == 4) {
                    func_800656B8((Obj800653D4 *)*p);
                } else if ((u16)(*p)->unkA == 5) {
                    func_80064874((Obj80064EB0 *)*p);
                } else if ((u16)(*p)->unkA == 2) {
                    func_80059B50((s32)(&(*p)->unk18)[D_801EF6C8.cur], (u16)(*p)->unkC, (u16)(*p)->unkE, &(*p)->unk20);
                } else if ((u16)(*p)->unkA == 6) {
                    func_8006599C((Obj80066454 *)*p);
                } else if ((u16)(*p)->unkA == 7) {
                    func_80066454((Obj80066454 *)*p);
                } else if ((u16)(*p)->unkA == 1) {
                    func_8005F5E8((Obj80064EB0 *)*p);
                } else if ((u16)(*p)->unkA == 8) {
                    func_80064EB0((Obj80064EB0 *)*p);
                }
            }
        }
        DrawSync(0);
        VSync(D_801A2574);
        PutDispEnv(&D_801BCE18[D_801EF6C8.cur].disp);
        PutDrawEnv((DrawEnv800A46AC *)&D_801BCE18[D_801EF6C8.cur].main_draw);
        count = 10;
        if (D_801A2578 != 0) {
            count = 2;
        }
        for (i = 0; i < count; i++) {
            PutDrawEnv((DrawEnv800A46AC *)&D_801BCE74[D_801EF6C8.cur].sub[i]);
            DrawOTag((D_801BCE74[D_801EF6C8.cur].sub[i].ot + D_801BCE74[D_801EF6C8.cur].sub[i].ot_len) - 2);
        }
        PutDrawEnv((DrawEnv800A46AC *)&D_801BCE74[D_801EF6C8.cur].sub[0]);
        FntFlush(-1);
        GetRCnt(0xF2000001);
    }
    if (D_80039CAB != 0) {
        Rect8004FDF4 rect = { 0x3C0, 0, 0x20, 0x20 };

        ClearImage((u8 *)&rect, 0, 0, 0);
        func_8005F260(D_80040850, 0x3C0, 0, 0x110, 0x1E9);
        func_8005F260(D_80040850 + 0x24, 0x3C0, 0x10, 0x110, 0x1E9);
    } else if (D_80039CAD != 0) {
        Rect8004FDF4 rect = { 0x3C0, 0, 0x20, 0x20 };

        ClearImage((u8 *)&rect, 0, 0, 0);
        func_8005F260(D_80048510, 0x3C0, 0, 0x110, 0x1E9);
    }
    func_80051628();
    while (func_800517C8() != 0) {
    }
    func_80068790();
    func_80050D58();
    DrawSync(0);
}

s8 func_8009C5C0(s8 arg0) {
    if (D_80039D21 != 0) {
        return arg0;
    }
    if (D_80039CA4 <= -50000) {
        func_8009C6DC();
        D_80039CA4 = 0;
        D_80049E70 = 0;
        func_800B1F20();
        func_80086EC8();
        func_8009646C();
        func_800866FC();
        func_80096230();
        D_80041B10.unk0 = -1;
        D_80041B10.unk2C = 0;
        func_800866A8();
        return -1;
    }
    if (arg0 == 0x16 && (D_80041B10.unk38[0x16] & 2)) {
        func_800A448C(4, 0);
        return -1;
    }
    if (arg0 == 0x15 && (D_80041B10.unk38[0x15] & 2)) {
        func_800A448C(3, 0);
        return -1;
    }
    return arg0;
}

void func_8009C6DC(void) {
    u8 *p;
    u8 val;

    p = &D_80039D20;
    if (*p != 0xFF) {
        (*p)++;
    }
    __builtin_memcpy(D_80031BE6, "\x82\x71\x82\x85\x82\x82\x82\x85\x82\x8C\x82\x58\x82\x58\x82\x58>", 18);
    while ((val = D_80039D14 & 0xF) >= 10) {
        func_8009C928();
    }
    D_80031BE6[10] = 0x82;
    D_80031BE6[11] = val + 0x4F;
    func_8009C928();
    while ((val = D_80039D14 & 0xF) >= 10) {
        func_8009C928();
    }
    D_80031BE6[12] = 0x82;
    D_80031BE6[13] = val + 0x4F;
    func_8009C928();
    while ((val = D_80039D14 & 0xF) >= 10) {
        func_8009C928();
    }
    D_80031BF4[0] = 0x82;
    D_80031BF4[1] = val + 0x4F;
    func_8009C928();
    switch ((u32)(D_80039D14 & 0xF)) {
        case 0:
            D_80031BE6[10] = 0x82;
            D_80031BE6[11] = 0x51;
            D_80031BE6[12] = 0x82;
            D_80031BE6[13] = 0x55;
            D_80031BF4[0] = 0x82;
            D_80031BF4[1] = 0x55;
            break;
        case 4:
            D_80031BE6[10] = 0x82;
            D_80031BE6[11] = 0x53;
            D_80031BE6[12] = 0x82;
            D_80031BE6[13] = 0x50;
            D_80031BF4[0] = 0x82;
            D_80031BF4[1] = 0x56;
            break;
        case 1:
            D_80031BE6[10] = 0x82;
            D_80031BE6[11] = 0x52;
            D_80031BE6[12] = 0x82;
            D_80031BE6[13] = 0x52;
            D_80031BF4[0] = 0x82;
            D_80031BF4[1] = 0x50;
            break;
        case 5:
            D_80031BE6[10] = 0x82;
            D_80031BE6[11] = 0x57;
            D_80031BE6[12] = 0x82;
            D_80031BE6[13] = 0x51;
            D_80031BF4[0] = 0x82;
            D_80031BF4[1] = 0x50;
            break;
    }
    func_800A448C(6, 0);
}

void func_8009C928(void) {
    D_80039D14 = ((D_80039D14 + 0x3FD) * 0x6D) & 0x7FFF;
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_8009C964);

void func_800A2D04(void) {
}

Obj8004DEB0 *func_800A2D0C(u8 arg0) {
    Obj800A2D0C *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_800A2D0C;
    obj->unk74 = func_800A2DBC;
    obj->unk78 = func_800507F4;
    obj->unk9F = arg0;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk5 = 0;
    D_800BDBBC = 0;
    D_800BDBBD = 1;
    if (arg0 == 0) {
        obj->unk9D = 0;
        func_80051450(4, 2);
    } else {
        obj->unk74 = func_800A304C;
    }
    return (Obj8004DEB0 *)obj;
}

void func_800A2DBC(Obj800A3088 *arg0) {
    if (func_800517C8() == 0) {
        if (D_800BDBBD != 0) {
            D_800B8F24 = D_800B8E44;
            arg0->unk7C = func_800A4274(0x4C);
            arg0->unk80 = func_800A4274(0x52);
            arg0->unk84 = 0;
        }
        if (D_800BDBBD != 0) {
            arg0->unk74 = func_800A2EA0;
        } else {
            arg0->unk74 = func_800A2FE0;
        }
        D_800BDBBD = 0;
    }
}

void func_800A2EA0(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_800A2EB0;
}

void func_800A2EB0(Obj800A2EB0 *arg0) {
    if (func_800517C8() == 0) {
        arg0->unk84++;
        if ((s16)arg0->unk84 >= 0xFA) {
            arg0->unk74 = func_800A2F14;
        }
    }
}

void func_800A2F14(Obj800A3088 *arg0) {
    D_800B8F24.m[0][0] -= 8;
    D_800B8F24.m[0][1] -= 8;
    D_800B8F24.m[1][0] -= 8;
    D_800B8F24.m[1][1] -= 8;
    D_800B8F24.m[2][0] -= 8;
    D_800B8F24.m[2][1] -= 8;
    if (D_800B8F24.m[0][0] < 0x40) {
        arg0->unk7C->unk1 = 1;
        arg0->unk80->unk1 = 1;
        arg0->unk74 = func_800A2FD0;
    }
}

void func_800A2FD0(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_800A2FE0;
}

void func_800A2FE0(Obj8004DEB0 *arg0) {
    func_800A448C(D_800BDBBC, 1);
    D_800BDBBC++;
    if (D_800BDBBC == 2) {
        D_800BDBBC = 0;
    }
    arg0->unk74 = func_800A304C;
}

void func_800A304C(Obj8004DEB0 *arg0) {
    func_80051450(4, 3);
    arg0->unk74 = func_800A3088;
}

void func_800A3088(Obj800A3088 *arg0) {
    if (func_800517C8() == 0) {
        arg0->unk7C = func_800A4340(0x4C);
        arg0->unk80 = func_800A4340(0x52);
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        if (arg0->unk9F != 0) {
            arg0->unk8C = &D_801BC4F8;
        } else {
            arg0->unk8C = func_800A4408();
        }
        arg0->unk74 = func_800A310C;
    }
}

void func_800A310C(Obj8004DEB0 *arg0) {
    Sub800A310C *sub;

    func_8009C928();
    sub = (Sub800A310C *)&arg0->unk7C;
    if ((D_801A2550.unk18 & 0x800) || sub->unk23 != 0) {
        D_801A2550.unk0 |= 0x800;
        if (sub->unk23 == 0) {
            SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        }
        if ((D_801A2550.unk18 & 0xC) == 0xC) {
            D_80039CA8 = 0;
        } else {
            D_80039CA8 = 1;
        }
        sub->unk10->unk1 = 1;
        sub->unk18 = func_8005CAE0(D_800BDC08, 0x6C, 0xC0, 2);
        sub->unk1C = func_8005CAE0(D_800BDBFC, 0x6C, 0xB0, 2);
        sub->unk14 = func_8005CAE0(D_800BDC38, 0x60, 0xB0, 2);
        arg0->unk74 = func_800A3334;
    } else {
        if (sub->unk10->unk2 != 0) {
            sub->unkA++;
            if (sub->unkA >= 0x28) {
                sub->unkA = 0;
                sub->unk10->unk2 = 0;
                return;
            }
        } else {
            sub->unkA++;
            if (sub->unkA >= 0x14) {
                sub->unkA = 0;
                sub->unk10->unk2 = 1;
                return;
            }
        }
        sub->unk8++;
        if (sub->unk8 >= 0x1F4) {
            sub->unk0->unk1 = 1;
            sub->unk4->unk1 = 1;
            sub->unk10->unk1 = 1;
            func_80051450(4, 2);
            sub->unk8 = 0;
            arg0->unk74 = func_800A2DBC;
        }
    }
}

void func_800A3334(Obj8004DEB0 *arg0) {
    s32 s0;
    Sub800A310C *sub;

    s0 = func_800309A8(0, 0, 0) & 0x80;
    func_8009C928();
    sub = (Sub800A310C *)&arg0->unk7C;
    if (D_801A2550.unk18 & 2) {
        s0 = 1;
    }
    if (s0 == 0) {
        sub->unk18->unkC = D_800BDC14;
    } else {
        sub->unk18->unkC = D_800BDC08;
    }
    if ((D_801A2550.unk18 & 0x1000) && !(D_801A2550.unk1C & 0x1000) && sub->unk14->unk4C > 0xB0) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        sub->unk14->unk4C -= 0x10;
    } else if ((D_801A2550.unk18 & 0x4000) && !(D_801A2550.unk1C & 0x4000) && sub->unk14->unk4C < 0xC0) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        sub->unk14->unk4C += 0x10;
    } else if (D_801A2550.unk18 & 0x840) {
        D_801A2550.unk0 |= D_801A2550.unk18;
        if (sub->unk14->unk4C == 0xB0) {
            sub->unk18->unk16 = 0x10;
        } else if (sub->unk14->unk4C == 0xC0) {
            sub->unk1C->unk16 = 0x10;
        }
        arg0->unk74 = func_800A3554;
    }
}

void func_800A3554(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_800A3564;
}

void func_800A3564(Obj800A3564 *arg0) {
    s32 s0;

    s0 = func_800309A8(0, 0, 0) & 0x80;
    if (D_801A2550.unk18 & 2) {
        s0 = 1;
    }
    if (arg0->unk90->unk4C == 0xB0) {
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        D_80039D2A = 0xFF;
        D_80039C5E = 0;
        func_8005ACF4();
        func_800B1F20();
        func_800AE7A4();
        func_800AE838();
        D_80039D20 = 0;
        D_80039D21 = 0;
        D_80039D22 = 0;
        D_80039D23 = 0;
        D_80039D24 = 0;
        D_80039D25 = 0;
        D_80039D26 = 0;
        func_800506EC(2);
        func_80050804(4, 0);
        func_80050804(4, 1);
        func_80050804(4, 4);
        func_8005BA2C(0x5C, 0x60, 0x88, 0x30, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk9E = 0;
        arg0->unk74 = func_800A38CC;
    } else if (arg0->unk90->unk4C == 0xC0) {
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        if (s0 != 0) {
            func_800689E0();
            func_8005AE8C();
            D_80039D20 = 0;
            D_80039D21 = 0;
            D_80039D22 = 0;
            D_80039D23 = 0;
            D_80039D24 = 0;
            D_80039D25 = 0;
            D_80039D26 = 0;
            func_800506EC(2);
            arg0->unk1 = 1;
            func_80050804(4, 0);
            D_80039C5E = 2;
            func_800A88F8();
        } else {
            func_800689E0();
            func_8005AE8C();
            D_80039D20 = 0;
            D_80039D21 = 0;
            D_80039D22 = 0;
            D_80039D23 = 0;
            D_80039D24 = 0;
            D_80039D25 = 0;
            D_80039D26 = 0;
            func_800506EC(2);
            arg0->unk1 = 1;
            func_80050804(4, 0);
            D_80039C5E = 1;
            func_800A4F44();
        }
    }
}

void func_800A3814(s32 arg0) {
    Obj800A3814 *obj;

    obj = func_800501BC(4);
    obj->unk70 = func_800A3814;
    obj->unk74 = func_800A38A8;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = D_800BDC50;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk48 = 0;
    obj->unk4C = 0;
    obj->unk50 = 0;
    obj->unk7C = arg0;
}

void func_800A38A8(Obj80051C20 *arg0) {
    arg0->unk4C = *arg0->unk7C * 0x18;
}

void func_800A38CC(Obj800A39D8 *arg0) {
    if (func_800517C8() == 0 && func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005DD38(0x3C0, 0x10, 0xF);
        func_8005DE08(0x3C0, 0x28, 0xF);
        func_8005D754(3, D_800BDC44, 0, 0, 4);
        func_8005D754(3, D_800BDC44, 0, 0x18, 4);
        func_800A3814((s32)&arg0->unk7C.unk22);
        func_8005CB94((u8 *)"LOAD GAME>", 0x10, 4, 4)->unk14 = 2;
        func_8005CB94((u8 *)"NEW GAME>", 0x10, 0x1C, 4)->unk14 = 2;
        arg0->unk74 = func_800A39D8;
    }
}

const char D_8004D17C[] = "\\GG\\STR\\STAFF.STR;1";
const char D_8004D190[] = "\\GG\\STR\\ACED5.STR;1";
const char D_8004D1A4[] = "\\GG\\STR\\ACED4.STR;1";
const char D_8004D1B8[] = "\\GG\\STR\\ACED3.STR;1";
const char D_8004D1CC[] = "\\GG\\STR\\ACED2.STR;1";
const char D_8004D1E0[] = "\\GG\\STR\\ACED1.STR;1";
const char D_8004D1F4[] = "\\GG\\STR\\ACOPB.STR;1";
const char D_8004D208[24] = "\\GG\\STR\\DEMOPLAY.STR;1";
const char D_8004D220[] = "\\GG\\STR\\ACOPA.STR;1";

void func_800A39D8(Obj800A39D8 *arg0) {
    Sub800A310C *sub;

    sub = &arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk22 == 0) {
            sub->unk22 = 1;
        } else {
            sub->unk22--;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk22 == 1) {
            sub->unk22 = 0;
        } else {
            sub->unk22++;
        }
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        if (arg0->unk7C.unk22 == 1) {
            func_80073B7C();
            func_80051450(4, 7);
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x5C, 0x60, 0x88, 0x30, 3);
            arg0->unk74 = func_800A3D90;
        } else if (arg0->unk7C.unk22 == 0) {
            func_800506EC(4);
            func_8005015C(3)->unk1 = 1;
            func_8005C2D0(0x5C, 0x60, 0x88, 0x30, 3);
            arg0->unk74 = func_800A3E5C;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x20;
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_8005C2D0(0x5C, 0x60, 0x88, 0x30, 3);
        arg0->unk74 = func_800A3D30;
    }
}

void func_800A3D30(Obj800A3D30 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_80050804(4, 0);
        arg0->unk9F = 1;
        arg0->unk74 = func_800A304C;
    }
}

void func_800A3D90(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x18, 0x28, 0x120, 0x88, 3, 1, 0);
        func_8005BA2C(0x18, 0xB2, 0x90, 0x30, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        func_800689E0();
        arg0->unk74 = func_800A3F90;
    }
}

void func_800A3E5C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_80052134(arg0, func_800A3EBC);
        arg0->unk74 = func_800507FC;
    }
}

void func_800A3EBC(Obj800A3EBC *arg0) {
    if (arg0->unk9C == 0x4E) {
        func_8005BA2C(0x18, 0x28, 0x120, 0x88, 3, 1, 0);
        func_8005BA2C(0x18, 0xB2, 0x90, 0x30, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        func_800689E0();
        arg0->unk74 = func_800A3F90;
    } else {
        func_8004DCC0();
        arg0->unk1 = 1;
    }
}

void func_800A3F90(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005CC48();
        func_800810F0(arg0, func_800A3FFC, 0x50);
        arg0->unk74 = func_800507FC;
    }
}

void func_800A3FFC(Obj8004DEB0 *arg0) {
    func_8005BA2C(0x1C, 0x14, 0x108, 0xC8, 3, 1, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
    arg0->unk74 = func_800A407C;
}

void func_800A407C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8 && func_800517C8() == 0) {
        func_8005D754(1, D_800BDC5C, 4, 0, 4);
        arg0->unk74 = func_800A40FC;
    }
}

void func_800A40FC(Obj8004DEB0 *arg0) {
    if (D_801A2550.unk18 & 0x840) {
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_8005C2D0(0x20, 0x18, 0x108, 0xC8, 3);
        arg0->unk74 = func_800A4198;
    }
}

void func_800A4198(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_80050078(func_8005CC48)->unk1 = 1;
        func_80073740();
        while (func_800517C8() != 0) {
        }
        func_80086EC8();
        func_8009646C();
        func_8008C3DC();
        func_80096230();
        func_800866FC();
        D_800411F8[0] = 0;
        D_80039C5D = 0;
        D_8004860C = 0;
        D_80048608 = 0;
        D_80039CAF = 1;
        func_8009C964(0);
        func_8005E92C();
        arg0->unk1 = 1;
    }
}

Obj8004DEB0 *func_800A4274(s32 arg0) {
    Obj80056EF4 *task;
    u8 kind;

    task = func_800501BC(2);
    task->unk70 = func_800A4274;
    task->unk74 = func_800507FC;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0xB;
    kind = arg0;
    task->unk14 = 2;
    if (kind == 0x4C) {
        task->unkC = D_800BDBC0;
    } else {
        task->unkC = D_800BDBCC;
    }
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    if (kind == 0x4C) {
        task->unk48 = 0;
    } else {
        task->unk48 = 0x100;
    }
    do {
        task->unk4C = 0;
        task->unk50 = 0;
    } while (0);
    return (Obj8004DEB0 *)task;
}

Obj8004DEB0 *func_800A4340(s32 arg0) {
    Obj80056EF4 *task;
    u8 kind;

    task = func_800501BC(2);
    task->unk70 = func_800A4340;
    task->unk74 = func_800507FC;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 4;
    kind = arg0;
    task->unk14 = 3;
    if (kind == 0x4C) {
        task->unkC = D_800BDBD8;
    } else {
        task->unkC = D_800BDBE4;
    }
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    if (kind == 0x4C) {
        task->unk48 = 0;
    } else {
        task->unk48 = 0x100;
    }
    do {
        task->unk4C = 0;
        task->unk50 = 0;
    } while (0);
    return (Obj8004DEB0 *)task;
}

Obj8004DEB0 *func_800A4408(void) {
    Obj800A3814 *obj;

    obj = func_800501BC(2);
    obj->unk70 = func_800A4408;
    obj->unk74 = func_800507FC;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk14 = 2;
    obj->unkC = D_800BDBF0;
    obj->unk48 = 0x5C;
    obj->unk16 = 0;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk4C = 0xB0;
    obj->unk50 = 0;
    return (Obj8004DEB0 *)obj;
}

void func_800A448C(s16 arg0, u8 arg1) {
    s32 res;

    SsSetSerialAttr(0, 0, 1);
    SsSetSerialVol(0, 0x7F, 0x7F);
    SsSetMVol(0x7F, 0x7F);
    CdMix(D_800BDCB8);
    SetDispMask(0);
    D_8017F434 = func_80050FC4(0x8000);
    D_8017F438 = (u32 *)func_80050FC4(0x25800);
    D_8017F43C = (u32 *)func_80050FC4(0x25800);
    D_8017F440 = (u32 *)func_80050FC4(0x2D00);
    D_8017F444 = (u32 *)func_80050FC4(0x2D00);
    {
        Rect8004FDF4 rect = { 0, 0, 0x1E0, 0x1E0 };

        ClearImage((u8 *)&rect, 0, 0, 0);
        DrawSync(0);
    }
    D_8017F44C = D_800BDC68[arg0].unk4;
    res = func_800A46AC(D_800BDC68[arg0].unk0, arg1);
    if (arg0 == 0 && res == 0) {
        D_8017F44C = D_800BDC68[2].unk4;
        func_800A46AC(D_800BDC68[2].unk0, arg1);
    }
    SetDispMask(0);
    SetDefDispEnv(&D_8017F3E8, 0, 0xF0, 0x140, 0xF0);
    PutDispEnv(&D_8017F3E8);
    ClearImage(D_800BDCC4, 0, 0, 0);
    DrawSync(0);
    SetDispMask(1);
    func_80051078(D_8017F444);
    func_80051078(D_8017F440);
    func_80051078(D_8017F43C);
    func_80051078(D_8017F438);
    func_80051078((u32 *)D_8017F434);
}

s32 func_800A46AC(s32 arg0, u8 arg1) {
    DispEnv800A46AC disp;
    DrawEnv800A46AC draw;
    Obj80051138 file;
    Sub800A46AC loc;
    s32 ret;
    s32 id;

    ret = 0;
    if (CdSearchFile(&file, arg0) == 0) {
        return 0;
    }
    func_800A499C(&D_8017F3FC, 0, 0, 0, 0xF0);
    func_800A4A04((u8 *)&file, (s32)func_800A4A74);
    while (func_800A4BE8(&D_8017F3FC) == -1) {
        loc = file.unk0;
        func_800A4E38((u8 *)&loc);
    }
    D_8017F448 = 0;
    while (1) {
        func_800B4FF0(D_8017F3FC.unk0[D_8017F3FC.unk8], 3);
        func_800B506C(D_8017F3FC.unkC[D_8017F3FC.unk14], (D_8017F3FC.unk2C.unk4 * D_8017F3FC.unk2C.unk6) / 2);
        while (func_800A4BE8(&D_8017F3FC) == -1) {
            id = StGetBackloc(&loc);
            if (id > D_8017F44C || id <= 0) {
                loc = file.unk0;
            }
            func_800A4E38((u8 *)&loc);
        }
        func_800A4DA0(&D_8017F3FC, 0);
        VSync(0);
        id = D_8017F3FC.unk28 == 0;
        SetDefDispEnv(&disp, 0, id * 0xF0, 0x1E0, 0xF0);
        SetDefDrawEnv((Sub80072134 *)&draw, 0, id * 0xF0, 0x1E0, 0xF0);
        disp.isrgb24 = 1;
        disp.disp.w = (disp.disp.w * 2) / 3;
        PutDispEnv(&disp);
        PutDrawEnv(&draw);
        SetDispMask(1);
        if (D_8017F448 == 1) {
            break;
        }
        if (arg1 != 0 && (func_80016A84(1) & 0x840)) {
            ret = 1;
            break;
        }
    }
    SsSetSerialVol(0, 0, 0);
    SsSetMVol(0, 0);
    func_800B5128(0);
    while (CdControl(9, 0, 0) == 0) {
    }
    StUnSetRing();
    func_800AE838();
    SsSetSerialVol(0, 0x7F, 0x7F);
    return ret;
}

void func_800A499C(Obj800A4BE8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0->unk8 = 0;
    arg0->unk14 = 0;
    arg0->unk18[0].unk0 = arg1;
    arg0->unk18[0].unk2 = arg2;
    arg0->unk18[1].unk0 = arg3;
    arg0->unk28 = 0;
    arg0->unk2C.unk0 = arg1;
    arg0->unk2C.unk2 = arg2;
    arg0->unk2C.unk4 = 0x18;
    arg0->unk34 = 0;
    arg0->unk0[0] = D_8017F438;
    arg0->unk0[1] = D_8017F43C;
    arg0->unkC[0] = D_8017F440;
    arg0->unkC[1] = D_8017F444;
    arg0->unk18[1].unk2 = arg4;
}

void func_800A4A04(u8 *arg0, s32 arg1) {
    func_800B4E84(0);
    func_800B5128(arg1);
    StSetRing(D_8017F434, 0x10);
    StSetStream(1, 1, -1, 0, 0);
    func_800A4E38(arg0);
}

void func_800A4A74(void) {
    Rect800ABB10 rect;
    s32 id;

    if (D_800417CC != 0) {
        StCdInterrupt();
        D_800417CC = 0;
    }
    id = D_8017F3FC.unk14;
    rect = D_8017F3FC.unk2C;
    D_8017F3FC.unk14 = D_8017F3FC.unk14 == 0;
    D_8017F3FC.unk2C.unk0 += D_8017F3FC.unk2C.unk4;
    if (D_8017F3FC.unk2C.unk0 < D_8017F3FC.unk18[D_8017F3FC.unk28].unk0 + D_8017F3FC.unk18[D_8017F3FC.unk28].unk4) {
        func_800B506C(D_8017F3FC.unkC[D_8017F3FC.unk14], (D_8017F3FC.unk2C.unk4 * D_8017F3FC.unk2C.unk6) / 2);
    } else {
        D_8017F3FC.unk34 = 1;
        D_8017F3FC.unk28 = D_8017F3FC.unk28 == 0;
        D_8017F3FC.unk2C.unk0 = D_8017F3FC.unk18[D_8017F3FC.unk28].unk0;
        D_8017F3FC.unk2C.unk2 = D_8017F3FC.unk18[D_8017F3FC.unk28].unk2;
    }
    LoadImage((Rect8004FDF4 *)&rect, D_8017F3FC.unkC[id]);
}

s32 func_800A4BE8(Obj800A4BE8 *arg0) {
    u32 *addr;
    s32 count;

    for (count = 0x800000; count != 0; ) {
        addr = func_800A4C70(arg0);
        count--;
        if (addr != NULL) {
            arg0->unk8 = arg0->unk8 == 0;
            func_800B5618(addr, arg0->unk0[arg0->unk8]);
            StFreeRing(addr);
            return 1;
        }
    }
    return -1;
}

u32 *func_800A4C70(Obj800A4BE8 *arg0) {
    u32 *addr;
    Sub800A4C70 *sector;
    s32 cnt;

    cnt = 0x800000;
    while (StGetNext(&addr, &sector)) {
        if (--cnt == 0) {
            return NULL;
        }
    }
    if (sector->unk8 >= (u32)D_8017F44C) {
        D_8017F448 = 1;
    }
    if (D_800BDCBC != sector->unk10 || D_800BDCC0 != sector->unk12) {
        Rect800ABB10 rect;

        rect.unk0 = 0;
        rect.unk2 = 0;
        rect.unk4 = 0x1E0;
        rect.unk6 = 0x1E0;
        ClearImage((u8 *)&rect, 0, 0, 0);
        D_800BDCBC = sector->unk10;
        D_800BDCC0 = sector->unk12;
    }
    arg0->unk18[0].unk4 = arg0->unk18[1].unk4 = (D_800BDCBC * 3) / 2;
    arg0->unk18[0].unk6 = arg0->unk18[1].unk6 = D_800BDCC0;
    arg0->unk2C.unk6 = D_800BDCC0;
    return addr;
}

void func_800A4DA0(Obj800A4BE8 *arg0, s32 arg1) {
    volatile s32 cnt = 0x800000;

    while (arg0->unk34 == 0) {
        if (--cnt == 0) {
            arg0->unk34 = 1;
            arg0->unk28 = arg0->unk28 == 0;
            arg0->unk2C.unk0 = arg0->unk18[arg0->unk28].unk0;
            arg0->unk2C.unk2 = arg0->unk18[arg0->unk28].unk2;
        }
    }
    arg0->unk34 = 0;
}

void func_800A4E38(u8 *arg0) {
    volatile u8 sp10;

    sp10 = 0x80;
    do {
        while (CdControl(2, arg0, 0) == 0) {
        }
        while (CdControl(0xE, (u8 *)&sp10, 0) == 0) {
        }
        VSync(3);
    } while (CdRead2(0x1C0) == 0);
}

s32 func_800A4EAC(void) {
    if (func_800162A0(D_800BDCD0) >= 0x1EBA) {
        D_800BDCD4 = 1;
        return 0;
    }
    return 1;
}

void func_800A4EF0(void) {
    func_800309A8(4, 0, func_800A4EAC);
}

void func_800A4F1C(void) {
    func_800309A8(4, 0, NULL);
}

void func_800A4F44(void) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_800A88F8;
    obj->unk74 = func_800A503C;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    func_800A4FFC(obj);
    func_80051450(4, 6);
    func_8005CC48();
    if (D_80039CAD == 0) {
        func_800AE7A4();
        func_800AE838();
        func_8005B2CC();
        func_8005AE8C();
        D_80039CA0 = 0;
    }
    D_801A2574 = 2;
}

void func_800A4FFC(Obj8004DEB0 *arg0) {
    arg0->unk8A = 0;
    func_8005B648(0, 0, 0x140, 0xF0, 1, 0, 0);
}

void func_800A503C(Obj800709D4 *arg0) {
    Obj80056EF4 *obj;

    if (func_800517C8() == 0) {
        obj = func_8005D754(1, D_800BDCF0, 0x26, 0x60, 2);
        arg0->unk80 = obj;
        obj->unk16 = 0xB;
        func_8005D39C(2);
        func_80050AF4(0xF, 1);
        func_80050AF4(0x10, 2);
        arg0->unk74 = func_800A50C4;
    }
}

void func_800A50C4(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_80051450(4, 1);
        func_80051450(4, 4);
        arg0->unk74 = func_800A5118;
    }
}

void func_800A5118(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_8005EB80(1);
        func_80074A18();
        func_80073740();
        arg0->unk74 = func_800A5170;
    }
}

void func_800A5170(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_80073904();
        arg0->unk74 = func_800A51B8;
    }
}

void func_800A51B8(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_8005CAE0(D_800BDD08, 0x10, 0x10, 2);
        if (D_80039CAD == 0) {
            D_80039CAE = 0x5A;
            *(Blk800AAC20 *)D_80042AA8 = D_80031A94;
            D_80039D0A = 0;
            D_80039D08 = 0;
        }
        arg0->unk74 = func_800A5318;
        if (((Sub800A51B8 *)&D_80039D08)->unk0 >= 0x3E8) {
            ((Sub800A51B8 *)&D_80039D08)->unk0 = 0x3E7;
        }
        if (((Sub800A51B8 *)&D_80039D08)->unk2 >= 0x3E8) {
            ((Sub800A51B8 *)&D_80039D08)->unk2 = 0x3E7;
        }
    }
}

void func_800A5318(Obj800A5318 *arg0) {
    Obj8004DEB0 *sub;

    sub = arg0->unk80;
    D_80039CAC = 0;
    D_80039CAD = 1;
    sub->unk1 = 1;
    func_800A5368();
    arg0->unk74 = func_800A5414;
}

void func_800A5368(void) {
    func_8005DD38(0x3C0, 0x80, 0xF);
    func_8005DE08(0x3C0, 0x98, 0xF);
    func_8005BA2C(0x10, 0x28, 0x88, 0x90, 3, 0, 0);
    func_8005BA2C(0xA0, 0x50, 0x98, 0x30, 5, 0xB, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
}

void func_800A5414(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800A546C(arg0);
        arg0->unk74 = func_800A57F0;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D23C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D248);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D254);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D264);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D274);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D280);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D288);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D290);

void func_800A546C(Obj8004DEB0 *arg0) {
    func_800A79B0((Sub800A7A44 *)arg0);
    func_8005D754(3, D_800BDCD8, 0, 0, 4);
    func_8005D754(3, D_800BDCD8, 0, 0x18, 4);
    func_8005D754(3, D_800BDCD8, 0, 0x30, 4);
    func_8005D754(3, D_800BDCD8, 0, 0x48, 4);
    func_8005D754(3, D_800BDCD8, 0, 0x60, 4);
    func_8005D754(3, D_800BDCD8, 0, 0x78, 4);
    func_8005D80C(2, D_8004D23C, 0x10, 8, 4, 4);
    func_8005D80C(2, D_8004D248, 0x10, 8, 0x1C, 4);
    func_8005D80C(2, D_8004D254, 0x10, 8, 0x34, 4);
    func_8005D80C(2, D_8004D264, 0x10, 8, 0x4C, 4);
    func_8005D80C(2, D_8004D274, 0x10, 8, 0x64, 4);
    func_8005D80C(2, D_8004D280, 0x10, 8, 0x7C, 4);
    func_8005CB94(D_8004D288, 0x10, 4, 6);
    func_8005CB94(D_8004D290, 0x50, 4, 6);
    func_800A56A8(D_8017F450, D_80039D08);
    func_800A56A8(&D_8017F450[4], D_80039D0A);
    func_8005D80C(2, D_8017F450, 0x10, 0x1C, 0x1C, 6);
    func_8005D80C(2, &D_8017F450[4], 0x10, 0x64, 0x1C, 6);
}

void func_800A56A8(u8 *arg0, u16 arg1) {
    s32 digit;
    s32 div;
    s16 i;
    u8 started;

    started = 0;
    if (arg1 >= 1000) {
        arg1 = 999;
    }
    div = 100;
    i = 0;
    do {
        digit = arg1 / div;
        if (digit > 0) {
            *arg0++ = digit + '0';
            started = 1;
            arg1 -= digit * div;
        } else {
            if (started || i == 2) {
                *arg0 = '0';
            } else {
                *arg0 = ' ';
            }
            arg0++;
        }
        i++;
        div /= 10;
    } while (i < 3);
    *arg0 = 0;
}

void func_800A576C(void) {
    func_800506EC(4);
    func_8005015C(3)->unk1 = 1;
    func_800506EC(6);
    func_8005015C(5)->unk1 = 1;
    func_8005C2D0(0x10, 0x28, 0x88, 0x90, 3);
    func_8005C2D0(0xA0, 0x50, 0x98, 0x30, 5);
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D29C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D2BC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D2E0);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D2E8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D2F0);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D310);

void func_800A57F0(Obj8004DEB0 *arg0) {
    Rect800ABB10 rect1;
    Rect800ABB10 rect2;
    Sub800A57F0 *sub;
    s32 v;
    s32 r;

    sub = (Sub800A57F0 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unkE == 0) {
            sub->unkE = 5;
        } else {
            sub->unkE--;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unkE == 5) {
            sub->unkE = 0;
        } else {
            sub->unkE++;
        }
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        switch (((Sub800A57F0 *)&arg0->unk7C)->unkE) {
        case 1:
            func_80083A58();
            D_800485F0 = 0;
            D_800485F4 = 0;
            if (D_800485A0[0] == 0 && D_800485A4 == 0) {
                func_8005DED8(arg0, func_800A57F0, D_8004D29C, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                func_800A576C();
                arg0->unk74 = func_800A5EA4;
            }
            break;
        case 2:
            func_80083A58();
            if (D_800485F0 == 0) {
                func_8005DED8(arg0, func_800A57F0, D_8004D2BC, 0xC);
                arg0->unk74 = func_800507FC;
            } else if (D_800485A0[0] == 0 && D_800485A4 == 0) {
                func_8005DED8(arg0, func_800A57F0, D_8004D29C, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                rect1 = D_8004D2E0;
                rect2 = D_8004D2E8;
                MoveImage((u8 *)&rect1, 0x200, 0x100);
                MoveImage((u8 *)&rect2, 0x140, 0x1FF);
                DrawSync(0);
                func_80050AF4(0xD, func_80084290() + 0x84);
                func_80051450(0x11, func_80084290());
                func_800A576C();
                arg0->unk74 = func_800A6084;
            }
            break;
        case 3:
            if (D_80031A58[0] == 0xFF || D_80031A5A == 0xFF || D_80031A5B == 0xFF || D_80031A63 == 0xFF) {
                func_8005DED8(arg0, func_800A57F0, D_8004D2F0, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                func_800A576C();
                arg0->unk74 = func_800A63D4;
            }
            break;
        case 4:
            if (D_80031A58[0] == 0xFF || D_80031A5A == 0xFF || D_80031A5B == 0xFF || D_80031A63 == 0xFF) {
                func_8005DED8(arg0, func_800A57F0, D_8004D2F0, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                func_800A576C();
                arg0->unk74 = func_800A6B88;
            }
            break;
        case 5:
            arg0->unk8B[0] = 0;
            arg0->unk74 = func_800A6520;
            break;
        case 0:
            if (func_800714FC(D_80048510, D_80031BD4) == 0) {
                func_8005DED8(arg0, func_800A57F0, D_8004D2F0, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                if (D_80048663[0] != 2) {
                    r = (u8)D_80039D14;
                    if (r >= 0xCD) {
                        v = 0x5A;
                    } else if (r >= 0x9A) {
                        v = 0x5B;
                    } else if (r >= 0x67) {
                        v = 0x5C;
                    } else if (r >= 0x34) {
                        v = 0x5D;
                    } else {
                        v = 0x5E;
                    }
                    D_80039CAE = v;
                } else {
                    D_80039CAE++;
                    if (D_80039CAE == 0x5F) {
                        D_80039CAE = 0x5A;
                    }
                    v = D_80039CAE;
                }
                D_800411F8[0] = v;
                func_80051450(4, v - 0x26);
                func_800A576C();
                arg0->unk74 = func_800A7028;
            }
            break;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        func_8005D8D4(D_8004D310, &arg0->unk88, 0xC, 1);
        arg0->unk74 = func_800A6E54;
    }
}

void func_800A5EA4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x10, 0x28, 0x90, 0xB8, 3, 4, 0);
        func_8005BA2C(0xB0, 0xA2, 0x80, 0x3E, 7, 8, 0);
        func_8005BA2C(0xB0, 0x18, 0x80, 0x90, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800A5F90;
    }
}

const Rect8004FDF4 D_8004D33C = { 0x340, 0x13C, 0x40, 0xC4 };

void func_800A5F90(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        Rect8004FDF4 rect;

        func_8005D71C();
        rect = D_8004D33C;
        ClearImage((u8 *)&rect, 0, 0, 0);
        DrawSync(0);
        func_80072838();
        arg0->unk74 = func_800A6034;
    }
}

void func_800A6034(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_800744A8(arg0, func_800A6DA4, 1);
        arg0->unk74 = func_800507FC;
    }
}

void func_800A6084(Obj8004DEB0 *arg0) {
    u8 count;

    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        D_801A2574 = 0;
        func_8005DD38(0x3C0, 0x10, 0x10);
        func_8005DE08(0x3C0, 0x28, 0xD);
        VSync(4);
        count = func_800842D4();
        if (count >= 7) {
            count = 6;
        }
        func_8005BA2C(0x10, 0x40, 0x90, count * 0x18, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800A6174;
    }
}

void func_800A6174(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        VSync(4);
        func_8005BA2C(0x10, 0xCA, 0x120, 0x18, 9, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800A621C;
    }
}

void func_800A621C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800843A8();
        func_8005BA2C(0xA8, 0x9E, 0x80, 0x28, 7, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800A62C4;
    }
}

void func_800A62C4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        VSync(4);
        func_8005BA2C(0xA8, 0x22, 0x80, 0x78, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800A636C;
    }
}

void func_800A636C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        VSync(4);
        func_8008405C(arg0, func_800A6DA4);
        arg0->unk74 = func_800507FC;
    }
}

void func_800A63D4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0xB0, 0x18, 0x80, 0x90, 5, 1, 0);
        func_8005BA2C(0x20, 0x28, 0x88, 0xA8, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800A6494;
    }
}

void func_800A6494(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk74 = func_800507FC;
        func_8005D71C();
        func_8005DD38(0x3C0, 0x10, 0xF);
        func_8005DE08(0x3C0, 0x28, 0xF);
        func_80072838();
        func_800804F0(arg0, (s32)func_800A6D24);
    }
}

void func_800A6520(Obj8004DEB0 *arg0) {
    func_800505F0(4, 0x10);
    func_8005BA2C(0xA0, 0x88, 0x88, 0x30, 9, 0, 0);
    arg0->unk74 = func_800A6580;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D344);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D350);

void func_800A6580(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D754(3, D_800BDCD8, 0, 0, 0xA);
        func_8005D754(3, D_800BDCD8, 0, 0x18, 0xA);
        func_8005D80C(2, D_8004D344, 0x10, 8, 4, 0xA);
        func_8005D80C(2, D_8004D350, 0x10, 8, 0x1C, 0xA);
        func_800A8560(arg0->unk8B);
        arg0->unk74 = func_800A6664;
    }
}

void func_800A6664(Obj8004DEB0 *arg0) {
    Sub800A57F0 *sub;

    sub = (Sub800A57F0 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unkF == 0) {
            sub->unkF = 1;
        } else {
            sub->unkF--;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unkF == 1) {
            sub->unkF = 0;
        } else {
            sub->unkF++;
        }
    } else if (D_801A2550.unk18 & 0x40) {
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x40;
        if (arg0->unk8B[0] == 0) {
            func_800A576C();
            func_800506EC(0xA);
            func_8005015C(9)->unk1 = 1;
            arg0->unk74 = func_800A6A04;
        } else {
            func_800A576C();
            func_800506EC(0xA);
            func_8005015C(9)->unk1 = 1;
            arg0->unk74 = func_800A6A64;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x20;
        arg0->unk74 = func_800A6948;
    }
}

void func_800A6948(Obj8004DEB0 *arg0) {
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    func_8005C2D0(0xA0, 0x88, 0x88, 0x30, 9);
    arg0->unk74 = func_800A69AC;
}

void func_800A69AC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_800505F0(4, 0x15);
        arg0->unk74 = func_800A57F0;
    }
}

void func_800A6A04(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_80052134(arg0, func_800A6AC4);
        arg0->unk74 = func_800507FC;
    }
}

void func_800A6A64(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_800AEB30(arg0, func_800A6AC4);
        arg0->unk74 = func_800507FC;
    }
}

void func_800A6AC4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        D_801A2574 = 2;
        func_800A5368();
        arg0->unk74 = func_800A6B24;
    }
}

void func_800A6B24(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800A546C(arg0);
        func_800505F0(4, 0x10);
        arg0->unk74 = func_800A6520;
    }
}

void func_800A6B88(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0xB0, 0x18, 0x80, 0x90, 5, 1, 0);
        if (D_80039CA2 == 0) {
            func_8005BA2C(0x20, 0x28, 0x88, 0x90, 3, 0, 0);
        } else {
            func_8005BA2C(0x20, 0x28, 0x88, 0x80, 3, 0, 0);
        }
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800A6C68;
    }
}

void func_800A6C68(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D71C();
        func_8005DD38(0x3C0, 0x10, 0xF);
        func_8005DE08(0x3C0, 0x28, 0xF);
        func_80072838();
        if (D_80039CA2 == 0) {
            func_8007D738(arg0, (s32)func_800A6D24);
        } else {
            func_8007CFC0(arg0, (s32)func_800A6D24);
        }
        arg0->unk74 = func_800507FC;
    }
}

void func_800A6D24(Obj8004DEB0 *arg0) {
    func_800506EC(6);
    func_8005015C(5)->unk1 = 1;
    func_8005C2D0(0xB0, 0x18, 0x80, 0x90, 5);
    func_80050078((void (*)())func_80072838)->unk1 = 1;
    arg0->unk74 = func_800A6DA4;
}

void func_800A6DA4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_800A5368();
        arg0->unk74 = func_800A6DFC;
    }
}

void func_800A6DFC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800A546C(arg0);
        arg0->unk74 = func_800A57F0;
    }
}

void func_800A6E54(Obj8004DEB0 *arg0) {
    if (arg0->unk88 == 0) {
        func_800A6EA0(arg0);
    } else if (arg0->unk88 == 1) {
        arg0->unk74 = func_800A57F0;
    }
}

void func_800A6EA0(Obj8004DEB0 *arg0) {
    s16 i;

    func_80051450(4, 5);
    func_80050078((void (*)())func_8005CC48)->unk1 = 1;
    func_80050078((void (*)())func_80072838)->unk1 = 1;
    func_800506EC(4);
    func_8005015C(3)->unk1 = 1;
    func_800506EC(6);
    func_8005015C(5)->unk1 = 1;
    func_800506EC(8);
    func_8005015C(7)->unk1 = 1;
    func_800506EC(0xC);
    func_8005015C(0xB)->unk1 = 1;
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    func_800506EC(2);
    func_8005015C(1)->unk1 = 1;
    D_801A2574 = 0;
    arg0->unk1 = 1;
    for (i = 3; i < 0xF; i++) {
        if (D_801F36D0[i] != 0) {
            func_80051078((u32 *)D_801F36D0[i]);
            D_801F36D0[i] = 0;
            D_801BC478[i] = 0;
        }
    }
    D_80039CAC = 0;
    D_80039CAD = 0;
    func_8005B2CC();
    func_80050E94();
    func_80050C18();
    func_800A2D0C(1);
}

void func_800A7028(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x50, 0x18, 0xA0, 0x90, 5, 1, 0);
        func_8005BA2C(0x1C, 0xAA, 0x108, 0x20, 0xB, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800A7244;
    }
}

s32 func_800A70EC(void) {
    s32 sum;
    s32 i;
    u8 *ptr;

    if (func_800309A8(3, 1, 0) == 0) {
        return 0;
    }
    i = 1;
    sum = 0;
    for (; i < 8; i++) {
        sum += i;
    }
    ptr = &D_8017F4B8;
    *ptr = sum;
    func_80029B80(D_8004A288, ptr, 8);
    return 1;
}

s32 func_800A7160(void) {
    s32 i;
    s32 sum;

    if (TestEvent(D_8004A278) == 1) {
        i = 1;
        sum = 0;
        for (; i < 8; i++) {
            sum += D_8017F4B0[i];
        }
        if (D_8017F4B0[0] != (u8)sum) {
            D_800BDCCC = 0;
            return 0;
        }
        func_80029B70(D_8004A284, D_8017F4B0, 8);
        return 1;
    }
    if (D_800BDCCC == 0) {
        func_800309A8(2, 0, 0);
        func_80029B70(D_8004A284, D_8017F4B0, 8);
        D_800BDCCC = 1;
    }
    return 0;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D358);

void func_800A7244(Obj800A7244 *arg0) {
    Obj8004DEB0 *end;
    Obj8004DEB0 *task;

    end = func_80050078(func_8005BA2C);
    if (end == &D_801BC4F8 && func_800517C8() == 0) {
        func_80072838()->unk74 = func_800507FC;
        task = func_80050078(func_80072C80);
        do {
            task->unk74 = func_800507FC;
            task = func_800500EC(func_80072C80, task);
        } while (task != end);
        func_8005CB94(D_8004D358, 8, 8, 0xC);
        arg0->unk84 = 0;
        arg0->unk74 = func_800A730C;
    }
}

void func_800A730C(Obj8004DEB0 *arg0) {
    D_8017F4B9 = 0x41;
    D_8017F4BA = 0x43;
    D_8017F4B1 = 0;
    D_8017F4B2 = 0;
    D_8017F4BB = 0;
    D_8017F4BC = 0;
    D_8017F4BD = 0;
    D_8017F4BE = 0;
    D_8017F4BF = 0;
    D_8017F4B8 = 0;
    D_800BDCCC = 0;
    arg0->unk74 = func_800A737C;
}

void func_800A737C(Obj8004DEB0 *arg0) {
    arg0->unk89 = 0;
    func_800309A8(2, 0, 0);
    func_800309A8(1, 1, 2);
    while (func_800309A8(3, 1, 0) == 0) {
        arg0->unk89 = 1;
        if ((func_800309A8(0, 0, 0) & 0x80) != 0) {
            arg0->unk74 = func_800A7818;
            func_800309A8(2, 0, 0);
            VSync(0);
            func_800309A8(1, 1, 0);
            VSync(0);
            func_800506EC(0xC);
            func_8005015C(0xB)->unk1 = 1;
            func_8005C2D0(0x1C, 0xAA, 0x108, 0x20, 0xB);
            return;
        }
    }
    VSync(0);
    func_800309A8(1, 1, 0);
    VSync(0);
    arg0->unk74 = func_800A74A4;
}

void func_800A74A4(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_800A74B4;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D370);

void func_800A74B4(Obj8004DEB0 *arg0) {
    func_800506EC(6);
    func_8005015C(5)->unk1 = 1;
    func_80050078((void (*)())func_80072838)->unk1 = 1;
    func_8005C2D0(0x50, 0x18, 0xA0, 0x90, 5);
    func_800506EC(0xC);
    func_8005CB94(D_8004D370, 8, 8, 0xC);
    arg0->unk74 = func_800A7550;
}

void func_800A7550(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk74 = func_800A75A0;
    }
}

void func_800A75A0(Obj8004DEB0 *arg0) {
    D_8017F478[0] = D_800411F8[0];
    D_8017F478[1] = D_80048663[0];
    D_8017F478[2] = D_80048663[1];
    VSync(3);
    if ((u8)func_800A8618() == 0) {
        arg0->unk74 = func_800A78A0;
        func_800309A8(2, 0, 0);
        VSync(0);
        func_800309A8(1, 1, 0);
        VSync(0);
        func_800506EC(0xC);
        func_8005015C(0xB)->unk1 = 1;
        func_8005C2D0(0x1C, 0xAA, 0x108, 0x20, 0xB);
    } else if (func_800A86D0((s32)D_8017F478, (s32)D_8017F458, 8) == 0) {
        arg0->unk74 = func_800A78A0;
        func_800309A8(2, 0, 0);
        VSync(0);
        func_800309A8(1, 1, 0);
        VSync(0);
        func_800506EC(0xC);
        func_8005015C(0xB)->unk1 = 1;
        func_8005C2D0(0x1C, 0xAA, 0x108, 0x20, 0xB);
    } else {
        if (arg0->unk89 == 0) {
            D_800411F8[0] = D_8017F458[0];
            D_80039CAE = D_8017F458[0];
            D_80048663[0] = D_8017F458[1];
            D_80048663[1] = D_8017F458[2];
            func_80050804(4, D_8017F458[0] - 0x26);
        }
        arg0->unk74 = func_800A771C;
    }
}

void func_800A771C(Obj8004DEB0 *arg0) {
    func_8005BA2C(0x6A, 0x40, 0x6C, 0x68, 7, 1, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
    arg0->unk74 = func_800A779C;
}

void func_800A779C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D754(1, D_800BDCFC, 4, 2, 8);
        arg0->unk74 = func_800A7808;
    }
}

void func_800A7808(Obj8004DEB0 *arg0) {
    arg0->unk74 = func_800A7A68;
}

void func_800A7818(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005DED8(arg0, func_800A7880, D_8004D388, 0xC);
        arg0->unk74 = func_800507FC;
    }
}

void func_800A7880(Obj8004DEB0 *arg0) {
    func_800A6EA0(arg0);
}

void func_800A78A0(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005DED8(arg0, func_800A7908, D_8004D388, 0xC);
        arg0->unk74 = func_800507FC;
    }
}

void func_800A7908(Obj8004DEB0 *arg0) {
    func_800A6EA0(arg0);
}

void func_800A7928(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005DED8(arg0, func_800A7990, D_8004D388, 0xC);
        arg0->unk74 = func_800507FC;
    }
}

void func_800A7990(Obj8004DEB0 *arg0) {
    func_800A6EA0(arg0);
}

void func_800A79B0(Sub800A7A44 *arg0) {
    Obj800A7A44 *task;

    task = func_800501BC(4);
    task->unk70 = func_800A79B0;
    task->unk74 = func_800A7A44;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800BDCE4;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    task->unk4C = 0;
    task->unk50 = 0;
    task->unk7C = arg0;
}

void func_800A7A44(Obj800A7A44 *arg0) {
    arg0->unk4C = arg0->unk7C->unk8A * 0x18;
}

void func_800A7A68(Obj8004DEB0 *arg0) {
    Rect800ABB10 rect0;
    Rect800ABB10 rect1;
    Rect800ABB10 rect2;
    u32 *buf1;
    u32 *buf2;
    u32 *p;
    s16 i;
    s16 j;
    u8 colorIdx;

    D_801BC448 = (u32 *)func_80050FC4(0xAF0);
    D_801F07E8 = (u32 *)func_80050FC4(0xAF0);
    func_8009C964(0);
    D_801F07E8[0] = D_80031A58[0];
    D_801F07E8[1] = D_80031A58[1];
    D_801F07E8[2] = D_80031A58[2];
    D_801F07E8[3] = D_80031A58[3];
    D_801F07E8[4] = D_80031A58[4];
    D_801F07E8[5] = D_80031A58[5];
    D_801F07E8[6] = D_80031A58[6];
    D_801F07E8[7] = D_80031A58[7];
    D_801F07E8[8] = D_80031A58[8];
    D_801F07E8[9] = D_80031A58[9];
    D_801F07E8[10] = D_80031A58[10];
    D_801F07E8[11] = D_80031A58[11];
    D_801F07E8[12] = (u16)D_80039CA0;
    D_801F07E8[13] = D_80039CA2;
    D_801F07E8[62] = D_800411F8[0];
    D_801F07E8[63] = D_80039CA3;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            D_801F07E8[14 + i * 4 + j] = (u8)D_80031A64[i][j].unk0;
            D_801F07E8[30 + i * 4 + j] = (u8)D_80031A64[i][j].unk1;
            D_801F07E8[46 + i * 4 + j] = (u8)D_80031A64[i][j].unk2;
        }
    }
    buf1 = (u32 *)func_80050FC4(0x800);
    StoreImage((u8 *)&D_800BDD14, buf1);
    DrawSync(0);
    p = buf1;
    for (i = 0; i < 0x200; i++) {
        D_801F07E8[64 + i] = *p++;
    }
    func_80051078(buf1);
    buf2 = (u32 *)func_80050FC4(0x20);
    StoreImage((u8 *)&D_800BDD1C, buf2);
    DrawSync(0);
    p = buf2;
    for (i = 0; i < 8; i++) {
        D_801F07E8[576 + i] = *p++;
    }
    func_80051078(buf2);
    for (i = 0; i < 12; i++) {
        D_801BC448[i] = 0;
    }
    VSync(3);
    if ((u8)func_800A8618() == 0 || func_800A869C(0x2BC) == 0) {
        arg0->unk74 = func_800A7928;
        func_800309A8(2, 0, 0);
        VSync(0);
        func_800309A8(1, 1, 0);
        VSync(0);
        func_800506EC(0xC);
        func_8005015C(0xB)->unk1 = 1;
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0x1C, 0xAA, 0x108, 0x20, 0xB);
        func_8005C2D0(0x6A, 0x40, 0x6C, 0x68, 7);
        func_80051078(D_801F07E8);
        func_80051078(D_801BC448);
        return;
    }
    if ((D_80031A5E != 0xFF && D_80031A5E >= 0x1F) || (D_80031A5F != 0xFF && D_80031A5F >= 0x1F)) {
        rect1 = D_8004D2E0;
        rect2 = D_8004D2E8;
        MoveImage((u8 *)&rect1, 0x300, 0x1C0);
        MoveImage((u8 *)&rect2, 0, 0x1ED);
        MoveImage((u8 *)&rect2, 0, 0x1EE);
        DrawSync(0);
    }
    rect0.unk0 = 0x2C0;
    rect0.unk2 = 0x100;
    rect0.unk4 = 0x40;
    rect0.unk6 = 0x100;
    MoveImage((u8 *)&rect0, 0x2C0, 0);
    rect0.unk0 = 0x300;
    rect0.unk2 = 0x100;
    rect0.unk4 = 0x40;
    rect0.unk6 = 0x100;
    MoveImage((u8 *)&rect0, 0x300, 0);
    DrawSync(0);
    rect0.unk0 = 0;
    rect0.unk2 = 0x1E6;
    rect0.unk4 = 0x100;
    rect0.unk6 = 9;
    MoveImage((u8 *)&rect0, 0, 0x1EF);
    DrawSync(0);
    rect0.unk0 = 0x220;
    rect0.unk2 = 0x180;
    rect0.unk4 = 0x10;
    rect0.unk6 = 0x40;
    MoveImage((u8 *)&rect0, 0x230, 0x180);
    DrawSync(0);
    rect0.unk0 = 0x100;
    rect0.unk2 = 0x1FE;
    rect0.unk4 = 0x10;
    rect0.unk6 = 1;
    MoveImage((u8 *)&rect0, 0x100, 0x1FF);
    DrawSync(0);
    LoadImage(&D_800BDD24, &D_801BC448[64]);
    DrawSync(0);
    LoadImage(&D_800BDD2C, &D_801BC448[576]);
    DrawSync(0);
    D_80041594 = D_801BC448[62];
    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_801BC448[i];
    }
    D_80039CA0 = D_801BC448[12];
    func_8009C964(1);
    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_801F07E8[i];
    }
    D_80039CA2 = D_801F07E8[13];
    D_80039CA3 = D_801F07E8[63];
    D_80039CA0 = D_801F07E8[12];
    if (D_801BC448[13] == 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                D_80031A64[i][j].unk0 = D_801BC448[14 + i * 4 + j];
                D_80031A64[i][j].unk1 = D_801BC448[30 + i * 4 + j];
                D_80031A64[i][j].unk2 = D_801BC448[46 + i * 4 + j];
            }
        }
        func_80073DDC();
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                D_80031A64[i][j].unk0 = D_801F07E8[14 + i * 4 + j];
                D_80031A64[i][j].unk1 = D_801F07E8[30 + i * 4 + j];
                D_80031A64[i][j].unk2 = D_801F07E8[46 + i * 4 + j];
            }
        }
    } else {
        func_80050804(4, (D_801BC448[13] * 4 + 0x3A) + D_801BC448[63]);
    }
    colorIdx = D_801BC448[13];
    for (i = 0; i < 12; i++) {
        D_8017F498[i] = D_801BC448[i];
    }
    func_80051078(D_801F07E8);
    func_80051078(D_801BC448);
    func_80050804(0xA, D_8017F498[2] + colorIdx * 10);
    func_80050804(7, D_8017F498[0] + colorIdx * 3);
    func_80050804(9, D_8017F498[3] + colorIdx * 16);
    func_80050804(8, D_8017F498[11] + colorIdx * 32);
    if (D_8017F498[4] != 0xFF) {
        func_80050804(0xE, D_8017F498[4]);
    }
    if (D_8017F498[5] != 0xFF) {
        func_80050804(0xF, D_8017F498[5]);
    }
    if (D_8017F498[6] != 0xFF) {
        func_80050804(0xC, D_8017F498[6]);
    }
    if (D_8017F498[7] != 0xFF) {
        func_80050804(0xD, D_8017F498[7]);
    }
    if (D_8017F498[1] != 0xFF) {
        func_80050804(0xB, D_8017F498[1]);
    }
    for (i = 0; i < 12; i++) {
        D_8017F4A4[i] = D_80031A58[i];
        D_80031A58[i] = D_8017F498[i];
    }
    func_8005E92C();
    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_8017F4A4[i];
    }
    D_80039C5D = 0xFF;
    D_80039D2A = 0;
    arg0->unk1 = 1;
}

void func_800A8560(u8 *arg0) {
    Obj80056FC4 *task;

    task = func_800501BC(0xA);
    task->unk70 = func_800A8560;
    task->unk74 = func_800A85F4;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800BDCE4;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    task->unk4C = 0;
    task->unk50 = 0;
    task->unk7C = arg0;
}

void func_800A85F4(Obj80056FC4 *arg0) {
    arg0->unk4C = *arg0->unk7C * 0x18;
}

s32 func_800A8618(void) {
    func_800309A8(1, 1, 2);
    while (func_800309A8(3, 1, 0) == 0) {
        if (func_800309A8(0, 0, 0) & 0x80) {
            return 0;
        }
    }
    VSync(0);
    func_800309A8(1, 1, 0);
    VSync(0);
    return 1;
}

u8 func_800A869C(s32 arg0) {
    return func_800A86D0(D_801F07E8, D_801BC448, arg0);
}

u8 func_800A86D0(s32 arg0, s32 arg1, s32 arg2) {
    u16 *src;
    u16 *dst;

    src = (u16 *)arg0;
    dst = (u16 *)arg1;
    VSync(0);
    if ((u8)func_800A8618() == 0) {
        return 0;
    }
    func_800309A8(2, 0, 0);
    D_800BDCD4 = 0;
    func_800A4EF0();
    for (arg2--; arg2 != -1; arg2--) {
        D_80049F90.unk2FC.b[0] = D_80049F90.unk2FC.b[7] = 0;
        D_80049F90.unk308.b[0] = 0x52;
        D_80049F90.unk308.b[7] = 0x43;
        D_80049F90.unk308.h[1] = *src++;
        D_80049F90.unk308.h[2] = *src++;
        func_80029B70(D_80049F90.unk2F4, (u8 *)&D_80049F90.unk2FC, 8);
        D_800BDCD0 = GetRCnt(0xF2000001);
        func_80029B80(D_80049F90.unk2F8, (u8 *)&D_80049F90.unk308, 8);
        if (D_800BDCD4 != 0) {
            func_800309A8(2, 3, 0);
            func_800A4F1C();
            return 0;
        }
        D_800BDCD0 = GetRCnt(0xF2000001);
        while (D_80049F90.unk2FC.b[0] != 0x52 && D_80049F90.unk2FC.b[7] != 0x43) {
            if (func_800162A0(D_800BDCD0) >= 0x1EBA) {
                func_800309A8(2, 3, 0);
                func_800A4F1C();
                return 0;
            }
        }
        *dst++ = D_80049F90.unk2FC.h[1];
        *dst++ = D_80049F90.unk2FC.h[2];
    }
    func_800A4F1C();
    func_800309A8(2, 0, 0);
    return 1;
}

void func_800A88F8(void) {
    Obj800A8974 *obj;

    obj = func_800501BC(0);
    obj->unk70 = func_800A88F8;
    obj->unk74 = func_800A89C0;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    func_800A8974(obj);
    func_80051450(4, 6);
    func_8005CC48();
    D_801A2574 = 2;
}

void func_800A8974(Obj800A8974 *arg0) {
    arg0->unk81 = 1;
    arg0->unk80 = 0;
    arg0->unk7C = 0;
    func_8005B648(0, 0, 0x140, 0xF0, 1, 0, 0);
}

void func_800A89C0(Obj800A89C0 *arg0) {
    s32 r;
    u8 v;
    s16 i;
    s16 j;

    if (func_800517C8() == 0) {
        arg0->unk8C = func_8005D754(1, D_800BDD70, 0x26, 0x60, 2);
        arg0->unk8C->unk16 = 0xB;
        if (D_80039CAB == 0) {
            D_80039CAE = 0x50;
        }
        if (D_80048663[0] == 1) {
            r = (u8)D_80039D14;
            if (r >= 0xCD) {
                v = 0x50;
            } else if (r >= 0x9A) {
                v = 0x51;
            } else if (r >= 0x67) {
                v = 0x52;
            } else if (r >= 0x34) {
                v = 0x53;
            } else {
                v = 0x54;
            }
            D_80039CAE = v;
        } else if (D_80048663[0] == 2) {
            D_80039CAE++;
            if (D_80039CAE == 0x55) {
                D_80039CAE = 0x50;
            }
        }
        if (D_80039CAB == 0) {
            func_8005AE8C();
            D_80039CA0 = 0;
            func_800AE7A4();
            func_8005B2CC();
            D_80048538[0] = D_80048538[1] = D_80048630;
            D_80040E38[0].unk0[0] = D_80040E38[1].unk0[0] = D_80040E38[0].unk0[1] = D_80040E38[1].unk0[1] = 0;
            D_800419B8[0] = *(Blk8005B2CC *)D_80031BD4;
            D_800419B8[1] = *(Blk8005B2CC *)D_80031BD4;
            D_80040E60[0] = D_80031A94;
            D_80040E60[1] = D_80031A94;
            for (i = 0; i < 4; i++) {
                for (j = 0; j < 4; j++) {
                    D_8004AC60[0][i][j] = D_80031A64[i][j];
                    D_8004AC60[1][i][j] = D_80031A64[i][j];
                }
            }
            for (i = 0; i < 12; i++) {
                D_80040830[0][i] = D_80031A58[i];
                D_80040830[1][i] = D_80031A58[i];
            }
            D_80039D08 = D_80039D0A = D_80039D0C = D_80039D0E = D_80039D1C[0] = D_80039D1C[1] = 0;
            D_80039D28[0] = D_80039D28[1] = D_80039CA2;
            D_80039D12[0] = D_80039D12[1] = D_80039CA3;
        }
        func_8005D39C(2);
        func_80051450(4, 1);
        func_80051450(4, 4);
        arg0->unk74 = func_800A8FFC;
    }
}

void func_800A8FFC(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_80050AF4(0xF, 1);
        func_80050AF4(0x10, 2);
        func_80051450(4, D_80039CAE - 0x17);
        arg0->unk74 = func_800A9070;
    }
}

void func_800A9068(void) {
}

void func_800A9070(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_800A9068();
        func_8005EB80(1);
        func_80074A18();
        func_80073740();
        arg0->unk74 = func_800A90D0;
    }
}

void func_800A90D0(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_80073904();
        arg0->unk74 = func_800A9118;
    }
}

void func_800A9118(Obj8004DEB0 *arg0) {
    s16 i;
    s16 j;
    s16 k;

    if (func_800517C8() == 0) {
        if (((Sub800A9118 *)&D_80039D08)->unk0 >= 1000) {
            ((Sub800A9118 *)&D_80039D08)->unk0 = 999;
        }
        if (((Sub800A9118 *)&D_80039D08)->unk2 >= 1000) {
            ((Sub800A9118 *)&D_80039D08)->unk2 = 999;
        }
        if (((Sub800A9118 *)&D_80039D08)->unk4 >= 1000) {
            ((Sub800A9118 *)&D_80039D08)->unk4 = 999;
        }
        if (((Sub800A9118 *)&D_80039D08)->unk6 >= 1000) {
            ((Sub800A9118 *)&D_80039D08)->unk6 = 999;
        }
        if (D_80039CAB == 0) {
            D_8017F4C0.x = 0x2C0;
            D_8017F4C0.y = 0x100;
            D_8017F4C0.w = 0x80;
            D_8017F4C0.h = 0x100;
            MoveImage((u8 *)&D_8017F4C0, 0x2C0, 0);
            D_8017F4C0.x = 0x220;
            D_8017F4C0.y = 0x180;
            D_8017F4C0.w = 0x10;
            D_8017F4C0.h = 0x40;
            MoveImage((u8 *)&D_8017F4C0, 0x230, 0x180);
            D_8017F4C0.x = 0;
            D_8017F4C0.y = 0x1E6;
            D_8017F4C0.w = 0x100;
            D_8017F4C0.h = 9;
            MoveImage((u8 *)&D_8017F4C0, 0, 0x1EF);
        }
        D_8017F4C0.x = 0x140;
        D_8017F4C0.y = 0x100;
        D_8017F4C0.w = 0x40;
        D_8017F4C0.h = 0xE0;
        MoveImage((u8 *)&D_8017F4C0, 0x1C0, 0x100);
        D_8017F4C0.x = 0x180;
        D_8017F4C0.y = 0x100;
        D_8017F4C0.w = 0x40;
        D_8017F4C0.h = 0xE0;
        MoveImage((u8 *)&D_8017F4C0, 0x340, 0);
        D_8017F4C0.x = 0x140;
        D_8017F4C0.y = 0x1E0;
        D_8017F4C0.w = 0x100;
        D_8017F4C0.h = 0xF;
        MoveImage((u8 *)&D_8017F4C0, 0x140, 0x1F0);
        DrawSync(0);
        for (i = 3; i < 15; i++) {
            D_80041A10[0][i] = D_801F36D0[i];
            D_80041858[0][i] = D_801BC478[i];
            D_801F36D0[i] = 0;
            D_801BC478[i] = 0;
        }
        for (j = 0; j < 12; j++) {
            D_80031A58[j] = D_80040830[1][j];
        }
        D_80039CA2 = D_80039D28[1];
        D_80039CA3 = D_80039D12[1];
        for (k = 0; k < 4; k++) {
            for (i = 0; i < 4; i++) {
                D_80031A64[k][i] = D_8004AC60[1][k][i];
            }
        }
        func_8005EB80(1);
        func_80074A18();
        func_80073740();
        arg0->unk74 = func_800A94F4;
    }
}

void func_800A94F4(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_80073904();
        arg0->unk74 = func_800A953C;
    }
}

void func_800A953C(Obj8008E70C *arg0) {
    s16 i;

    if (func_800517C8() == 0) {
        func_8005CAE0(D_800BDD7C, 0x10, 0x10, 2);
        for (i = 3; i < 15; i++) {
            D_80041A88[i] = D_801F36D0[i];
            D_80041894[i] = D_801BC478[i];
        }
        arg0->unk8C->unk1 = D_80039CAB = 1;
        func_800A9614();
        arg0->unk74 = func_800A96E8;
    }
}

void func_800A9614(void) {
    func_8005DD38(0x3C0, 0x80, 0xF);
    func_8005DE08(0x3C0, 0x98, 0xF);
    func_8005BA2C(0x10, 0x28, 0x88, 0x60, 3, 0, 0);
    func_8005BA2C(0xA0, 0x10, 0x98, 0x38, 5, 0xA, 0);
    func_8005BA2C(0xB8, 0x60, 0x6C, 0x68, 7, 1, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
}

void func_800A96E8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800A9740(arg0);
        arg0->unk74 = func_800A9AFC;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D388);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D3A0);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D3AC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D3B8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D3C4);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D3D4);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D3D8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D3DC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D3E0);

void func_800A9740(Obj800ACCC0 *arg0) {
    func_800ADB40(&arg0->unk7C, 0, 0, 4);
    func_8005D754(3, D_800BDD34, 0, 0, 4);
    func_8005D754(3, D_800BDD34, 0, 0x18, 4);
    func_8005D754(3, D_800BDD34, 0, 0x30, 4);
    func_8005D754(3, D_800BDD34, 0, 0x48, 4);
    func_8005D754(1, D_800BDD64, 4, 2, 8);
    func_8005D80C(2, D_8004D3A0, 0x10, 8, 4, 4);
    func_8005D80C(2, D_8004D3AC, 0x10, 8, 0x1C, 4);
    func_8005D80C(2, D_8004D3B8, 0x10, 8, 0x34, 4);
    func_8005D80C(2, D_8004D3C4, 0x10, 8, 0x4C, 4);
    func_8005D80C(2, D_8004D3D4, 0x10, 0x20, 4, 6);
    func_8005D80C(2, D_8004D3D8, 0x10, 0x68, 4, 6);
    func_8005D80C(2, D_8004D3DC, 8, 7, 0x1C, 6);
    func_8005D80C(2, D_8004D3E0, 8, 0x27, 0x1C, 6);
    func_8005D80C(2, D_8004D3DC, 8, 0x50, 0x1C, 6);
    func_8005D80C(2, D_8004D3E0, 8, 0x70, 0x1C, 6);
    func_800A9A38(D_8017F4C8[0], D_80039D08);
    func_800A9A38(D_8017F4C8[1], D_80039D0A);
    func_800A9A38(D_8017F4C8[2], D_80039D0C);
    func_800A9A38(D_8017F4C8[3], D_80039D0E);
    func_8005D80C(2, D_8017F4C8[0], 8, 7, 0x2C, 6);
    func_8005D80C(2, D_8017F4C8[1], 8, 0x2F, 0x2C, 6);
    func_8005D80C(2, D_8017F4C8[2], 8, 0x50, 0x2C, 6);
    func_8005D80C(2, D_8017F4C8[3], 8, 0x78, 0x2C, 6);
}

void func_800A9A38(u8 *arg0, u16 arg1) {
    s16 i;
    s32 digit;
    s32 div;
    u8 started;

    started = 0;
    if (arg1 >= 1000) {
        arg1 = 999;
    }
    div = 100;
    i = 0;
    do {
        digit = arg1 / div;
        if (digit > 0) {
            *arg0++ = digit + '0';
            started = 1;
            arg1 -= digit * div;
        } else {
            if (started || (i == 2)) {
                *arg0 = '0';
            } else {
                *arg0 = ' ';
            }
            arg0++;
        }
        i++;
        div /= 10;
    } while (i < 3);
    *arg0 = 0;
}

void func_800A9AFC(Obj800AB584 *arg0) {
    Sub800AB584 *sub;

    sub = &arg0->unk7C;
    if (D_801A2550.unk18 & 0x10001000) {
        if (D_801A2550.unk18 & 0x1000) {
            D_801A2550.unk0 |= 0x1000;
            if (D_801A2574 != 0) {
                D_801A2550.unk4 = 6 / D_801A2574;
                if (!(D_801A2550.unk1C & 0x1000)) {
                    D_801A2550.unk6 = 12 / D_801A2574;
                }
            } else {
                D_801A2550.unk4 = 6;
                if (!(D_801A2550.unk1C & 0x1000)) {
                    D_801A2550.unk6 = 12;
                }
            }
        }
        if (D_801A2550.unk18 & 0x10000000) {
            D_801A2550.unk0 |= 0x10000000;
            if (D_801A2574 != 0) {
                D_801A2550.unkC = 6 / D_801A2574;
                if (!(D_801A2550.unk1C & 0x10000000)) {
                    D_801A2550.unkE = 12 / D_801A2574;
                }
            } else {
                D_801A2550.unkC = 6;
                if (!(D_801A2550.unk1C & 0x10000000)) {
                    D_801A2550.unkE = 12;
                }
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk0 == 0) {
            sub->unk0 = 3;
        } else {
            sub->unk0--;
        }
    }
    if (D_801A2550.unk18 & 0x40004000) {
        if (D_801A2550.unk18 & 0x4000) {
            D_801A2550.unk0 |= 0x4000;
            if (D_801A2574 != 0) {
                D_801A2550.unk4 = 6 / D_801A2574;
                if (!(D_801A2550.unk1C & 0x4000)) {
                    D_801A2550.unk6 = 12 / D_801A2574;
                }
            } else {
                D_801A2550.unk4 = 6;
                if (!(D_801A2550.unk1C & 0x4000)) {
                    D_801A2550.unk6 = 12;
                }
            }
        }
        if (D_801A2550.unk18 & 0x40000000) {
            D_801A2550.unk0 |= 0x40000000;
            if (D_801A2574 != 0) {
                D_801A2550.unkC = 6 / D_801A2574;
                if (!(D_801A2550.unk1C & 0x40000000)) {
                    D_801A2550.unkE = 12 / D_801A2574;
                }
            } else {
                D_801A2550.unkC = 6;
                if (!(D_801A2550.unk1C & 0x40000000)) {
                    D_801A2550.unkE = 12;
                }
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk0 == 3) {
            sub->unk0 = 0;
        } else {
            sub->unk0++;
        }
    }
    if (D_801A2550.unk18 & 0x400040) {
        D_801A2550.unk0 |= 0x40;
        D_801A2550.unk0 |= 0x400000;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        switch (sub->unk0) {
            case 0:
                D_80048630 = D_80048538[0];
                func_800AE838();
                ((Blk800AE184 *)&D_80041594)->unk38[0] = D_80048538[1].unk0[0];
                ((Blk800AE184 *)&D_80041594)->unk38[3] = D_80048538[1].unk0[3];
                ((Blk800AE184 *)&D_80041594)->unk38[2] = D_80048538[1].unk0[2];
                ((Blk800AE184 *)&D_80041594)->unk38[1] = D_80048538[1].unk0[1];
                ((Blk800AE184 *)&D_80041594)->unk38[4] = D_80048538[1].unk0[10];
                ((Blk800AE184 *)&D_80041594)->unk38[7] = D_80048538[1].unk0[8];
                ((Blk800AE184 *)&D_80041594)->unk38[5] = D_80048538[1].unk0[9];
                ((Blk800AE184 *)&D_80041594)->unk38[6] = D_80048538[1].unk0[11];
                ((Blk800AE184 *)&D_80041594)->unk38[8] = D_80048538[1].unk0[4];
                ((Blk800AE184 *)&D_80041594)->unk38[9] = D_80048538[1].unk0[6];
                ((Blk800AE184 *)&D_80041594)->unk38[10] = D_80048538[1].unk0[5];
                ((Blk800AE184 *)&D_80041594)->unk38[11] = D_80048538[1].unk0[7];
                arg0->unk74 = func_800AA520;
                break;
            case 1:
            case 2:
                if (sub->unk0 == 2) {
                    func_800AE184();
                    *(Blk800AAC20 *)D_80042AA8 = D_80040E60[1];
                    *(Blk8005B2CC *)D_80031BD4 = D_800419B8[1];
                    func_80083A58();
                    *(Elem800AD198 *)&D_80039D20 = D_80040E38[1];
                    D_80048630 = D_80048538[1];
                    D_801A2570 = 1;
                    func_800AAC20(1, (Obj800AAC20 *)arg0);
                } else {
                    *(Blk800AAC20 *)D_80042AA8 = D_80040E60[0];
                    *(Blk8005B2CC *)D_80031BD4 = D_800419B8[0];
                    func_80083A58();
                    *(Elem800AD198 *)&D_80039D20 = D_80040E38[0];
                    D_80048630 = D_80048538[0];
                    D_801A2570 = 0;
                    func_800AAC20(0, (Obj800AAC20 *)arg0);
                }
                func_8005BA2C(0x48, 0x50, 0x88, 0x78, 9, 0, 0);
                SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
                arg0->unk74 = func_800AB938;
                sub->unk1 = 0;
                break;
            case 3:
                if (D_80048663[0] == 0) {
                    sub->unk8 = func_8005CAE0(D_800BDD4C, 0xA0, 0x8C, 2);
                    sub->unkC = func_8005CAE0(D_800BDD58, 0x12C, 0x8C, 2);
                    sub->unk8->unk16 = 0xB;
                    sub->unkC->unk16 = 0xB;
                    arg0->unk7C.unk6 = D_80039CAE;
                    arg0->unk74 = func_800AB584;
                } else {
                    SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
                }
                break;
            case 4:
                if (D_801A2550.unk18 & 0x40) {
                    func_800ADC4C((s32)"Exit VS Mode?>", &sub->unk2, 0xC, 1, 1);
                } else {
                    func_800ADC4C((s32)"Exit VS Mode?>", &sub->unk2, 0xC, 1, 0);
                }
                arg0->unk74 = func_800AD868;
                break;
        }
    } else if (D_801A2550.unk18 & 0x200020) {
        D_801A2550.unk0 |= D_801A2550.unk18;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        if (D_801A2550.unk18 & 0x20) {
            func_800ADC4C((s32)"Exit VS Mode?>", &sub->unk2, 0xC, 1, 1);
        } else {
            func_800ADC4C((s32)"Exit VS Mode?>", &sub->unk2, 0xC, 1, 0);
        }
        arg0->unk74 = func_800AD868;
    }
}

void func_800AA520(Obj800AA710 *arg0) {
    s16 i;

    arg0->unk7F = 1;
    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_80040830[0][i];
    }
    *(Elem800AD198 *)&D_80039D20 = D_80040E38[0];
    if (func_800714FC(D_80040850, (u8 *)D_800419B8) == 0) {
        func_8005DED8((Obj8004DEB0 *)arg0, func_800AA61C, (u8 *)"Player 1 equipment is incomplete.>", 0xC);
        arg0->unk7F = 0;
        arg0->unk74 = func_800507FC;
    } else {
        arg0->unk74 = func_800AA61C;
    }
}

void func_800AA61C(Obj800AA710 *arg0) {
    s16 i;

    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_80040830[1][i];
    }
    *(Elem800AD198 *)&D_80039D20 = D_80040E38[1];
    if (func_800714FC(&D_80040850[0x24], (u8 *)&D_800419B8[1]) == 0) {
        func_8005DED8((Obj8004DEB0 *)arg0, func_800AA710, (u8 *)"Player 2 equipment is incomplete.>", 0xC);
        arg0->unk7F = 0;
        arg0->unk74 = func_800507FC;
    } else {
        arg0->unk74 = func_800AA710;
    }
}

void func_800AA710(Obj800AA710 *arg0) {
    s16 i;

    if (arg0->unk7F == 0) {
        arg0->unk74 = func_800A9AFC;
        return;
    }
    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_80040830[0][i];
    }
    *(Elem800AD198 *)&D_80039D20 = D_80040E38[0];
    D_80039CA0 = D_80039D1C[0];
    func_8009C964(0);
    if (arg0->unk81 != 0) {
        func_800AAF20();
        arg0->unk81 = 0;
    }
    if ((D_80040830[0][6] != 0xFF && D_80040830[0][6] >= 0x1F) ||
        (D_80040830[0][7] != 0xFF && D_80040830[0][7] >= 0x1F)) {
        Rect8004FDF4 rect1 = { 0x180, 0x100, 0x40, 0x40 };
        Rect8004FDF4 rect2 = { 0x140, 0x1E2, 0x100, 1 };

        MoveImage((u8 *)&rect1, 0x300, 0x1C0);
        MoveImage((u8 *)&rect2, 0, 0x1ED);
        MoveImage((u8 *)&rect2, 0, 0x1EE);
        DrawSync(0);
    }
    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_80040830[1][i];
    }
    *(Elem800AD198 *)&D_80039D20 = D_80040E38[1];
    D_80039CA0 = D_80039D1C[1];
    func_8009C964(1);
    if (arg0->unk81 == 0) {
        func_800AAF20();
        arg0->unk81 = 1;
    }
    if ((D_80040830[1][6] != 0xFF && D_80040830[1][6] >= 0x1F) ||
        (D_80040830[1][7] != 0xFF && D_80040830[1][7] >= 0x1F)) {
        Rect8004FDF4 rect1 = { 0x180, 0x100, 0x40, 0x40 };
        Rect8004FDF4 rect2 = { 0x140, 0x1E2, 0x100, 1 };

        MoveImage((u8 *)&rect1, 0x300, 0x1C0);
        MoveImage((u8 *)&rect2, 0, 0x1ED);
        MoveImage((u8 *)&rect2, 0, 0x1EE);
        DrawSync(0);
    }
    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_80040830[0][i];
    }
    *(Elem800AD198 *)&D_80039D20 = D_80040E38[0];
    D_80039CA2 = D_80039D28[0];
    D_80039CA3 = D_80039D12[0];
    D_80039CA0 = D_80039D1C[0];
    func_800506EC(4);
    func_8005015C(3)->unk1 = 1;
    func_800506EC(6);
    func_8005015C(5)->unk1 = 1;
    func_800506EC(8);
    func_8005015C(7)->unk1 = 1;
    func_800506EC(2);
    func_8005015C(1)->unk1 = 1;
    func_8005C2D0(0x10, 0x28, 0x88, 0x60, 3);
    func_8005C2D0(0xA0, 0x10, 0x98, 0x38, 5);
    func_8005C2D0(0xB8, 0x60, 0x6C, 0x68, 7);
    arg0->unk74 = func_800AAB98;
}

void func_800AAB98(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        D_80039C5D = 0xFF;
        D_80039D2A = 0;
        D_800411F8[0] = D_80039CAE;
        D_80041594 = D_80039CAE;
        arg0->unk1 = 1;
        D_801A2570 = 0;
        D_801A2550.unk10 = 1;
    }
}

void func_800AAC20(u8 arg0, Obj800AAC20 *arg1) {
    Sub800AAC20 *sub;
    s16 i;
    s16 j;

    sub = &arg1->unk7C;
    D_80031A94 = D_80040E60[arg0];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            D_80031A64[i][j] = D_8004AC60[arg0][i][j];
        }
    }
    for (i = 0; i < 12; i++) {
        D_80031A58[i] = D_80040830[arg0][i];
    }
    D_80039CA0 = D_80039D1C[arg0];
    for (i = 3; i < 15; i++) {
        D_801F36D0[i] = D_80041A10[arg0][i];
        D_801BC478[i] = D_80041858[arg0][i];
    }
    D_80039CA2 = D_80039D28[arg0];
    D_80039CA3 = D_80039D12[arg0];
    if ((arg0 == 0 && sub->unk5 == 1) || (arg0 == 1 && sub->unk5 == 0)) {
        func_800AAF20();
        if (sub->unk5 == 0) {
            sub->unk5 = 1;
        } else {
            sub->unk5 = 0;
        }
    }
}

void func_800AAF20(void) {
    Rect800ABB10 rect;

    rect.unk0 = 0x2C0;
    rect.unk2 = 0x100;
    rect.unk4 = 0x40;
    rect.unk6 = 0x100;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x2C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 0x100;
    MoveImage((u8 *)&rect, 0x2C0, 0x100);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 0x100;
    MoveImage((u8 *)&rect, 0x2C0, 0);

    rect.unk0 = 0x300;
    rect.unk2 = 0x100;
    rect.unk4 = 0x40;
    rect.unk6 = 0x100;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x300;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 0x100;
    MoveImage((u8 *)&rect, 0x300, 0x100);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 0x100;
    MoveImage((u8 *)&rect, 0x300, 0);
    DrawSync(0);

    rect.unk0 = 0x140;
    rect.unk2 = 0x100;
    rect.unk4 = 0x40;
    rect.unk6 = 0xE0;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x1C0;
    rect.unk2 = 0x100;
    rect.unk4 = 0x40;
    rect.unk6 = 0xE0;
    MoveImage((u8 *)&rect, 0x140, 0x100);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xE0;
    MoveImage((u8 *)&rect, 0x1C0, 0x100);

    rect.unk0 = 0x180;
    rect.unk2 = 0x100;
    rect.unk4 = 0x40;
    rect.unk6 = 0xE0;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x340;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xE0;
    MoveImage((u8 *)&rect, 0x180, 0x100);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xE0;
    MoveImage((u8 *)&rect, 0x340, 0);
    DrawSync(0);

    rect.unk0 = 0;
    rect.unk2 = 0x1E6;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0;
    rect.unk2 = 0x1EF;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0, 0x1E6);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0, 0x1EF);

    rect.unk0 = 0x40;
    rect.unk2 = 0x1E6;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x40;
    rect.unk2 = 0x1EF;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0x40, 0x1E6);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0x40, 0x1EF);

    rect.unk0 = 0x80;
    rect.unk2 = 0x1E6;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x80;
    rect.unk2 = 0x1EF;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0x80, 0x1E6);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0x80, 0x1EF);

    rect.unk0 = 0xC0;
    rect.unk2 = 0x1E6;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0xC0;
    rect.unk2 = 0x1EF;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0xC0, 0x1E6);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 9;
    MoveImage((u8 *)&rect, 0xC0, 0x1EF);
    DrawSync(0);

    rect.unk0 = 0x140;
    rect.unk2 = 0x1E0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x140;
    rect.unk2 = 0x1F0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x140, 0x1E0);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x140, 0x1F0);

    rect.unk0 = 0x180;
    rect.unk2 = 0x1E0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x180;
    rect.unk2 = 0x1F0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x180, 0x1E0);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x180, 0x1F0);

    rect.unk0 = 0x1C0;
    rect.unk2 = 0x1E0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x1C0;
    rect.unk2 = 0x1F0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x1C0, 0x1E0);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x1C0, 0x1F0);

    rect.unk0 = 0x200;
    rect.unk2 = 0x1E0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x200;
    rect.unk2 = 0x1F0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x200, 0x1E0);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x40;
    rect.unk6 = 0xF;
    MoveImage((u8 *)&rect, 0x200, 0x1F0);
    DrawSync(0);

    rect.unk0 = 0x220;
    rect.unk2 = 0x180;
    rect.unk4 = 0x10;
    rect.unk6 = 0x40;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x230;
    rect.unk2 = 0x180;
    rect.unk4 = 0x10;
    rect.unk6 = 0x40;
    MoveImage((u8 *)&rect, 0x220, 0x180);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x10;
    rect.unk6 = 0x40;
    MoveImage((u8 *)&rect, 0x230, 0x180);

    rect.unk0 = 0x100;
    rect.unk2 = 0x1FE;
    rect.unk4 = 0x10;
    rect.unk6 = 1;
    MoveImage((u8 *)&rect, 0x3C0, 0);
    rect.unk0 = 0x100;
    rect.unk2 = 0x1FF;
    rect.unk4 = 0x10;
    rect.unk6 = 1;
    MoveImage((u8 *)&rect, 0x100, 0x1FE);
    rect.unk0 = 0x3C0;
    rect.unk2 = 0;
    rect.unk4 = 0x10;
    rect.unk6 = 1;
    MoveImage((u8 *)&rect, 0x100, 0x1FF);
    DrawSync(0);

    func_8005D71C();
    func_8005DD38(0x3C0, 0x80, 0xF);
    func_8005DE08(0x3C0, 0x98, 0xF);
    DrawSync(0);
}

void func_800AB584(Obj800AB584 *arg0) {
    Sub800AB584 *sub;
    u8 ret;

    sub = &arg0->unk7C;
    ret = func_800517C8();
    if ((D_801A2550.unk18 & 0x2000) && ret == 0) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_80039CAE++;
        if (D_80039CAE == 0x55) {
            D_80039CAE = 0x50;
        }
        func_800AB8D8();
    } else if ((D_801A2550.unk18 & 0x8000) && ret == 0) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_80039CAE--;
        if (D_80039CAE == 0x4F) {
            D_80039CAE = 0x54;
        }
        func_800AB8D8();
    } else if ((D_801A2550.unk18 & 0x20000000) && ret == 0) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_80039CAE++;
        if (D_80039CAE == 0x55) {
            D_80039CAE = 0x50;
        }
        func_800AB8D8();
    } else if ((D_801A2550.unk18 & 0x80000000) && ret == 0) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_80039CAE--;
        if (D_80039CAE == 0x4F) {
            D_80039CAE = 0x54;
        }
        func_800AB8D8();
    } else if (D_801A2550.unk18 & 0x400040) {
        if (D_801A2550.unk18 & 0x40) {
            D_801A2550.unk0 |= 0x40;
        }
        if (D_801A2550.unk18 & 0x400000) {
            D_801A2550.unk0 |= 0x400000;
        }
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        sub->unk8->unk1 = 1;
        sub->unkC->unk1 = 1;
        arg0->unk74 = func_800A9AFC;
        while (func_800517C8() != 0) {
        }
        func_800A9068();
    } else if (D_801A2550.unk18 & 0x200020) {
        if (D_801A2550.unk18 & 0x20) {
            D_801A2550.unk0 |= 0x20;
        }
        if (D_801A2550.unk18 & 0x200000) {
            D_801A2550.unk0 |= 0x200000;
        }
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        D_80039CAE = arg0->unk7C.unk6;
        func_800AB8D8();
        while (func_800517C8() != 0) {
        }
        func_800A9068();
        sub->unk8->unk1 = 1;
        sub->unkC->unk1 = 1;
        arg0->unk74 = func_800A9AFC;
    }
}

void func_800AB8D8(void) {
    if (func_800517C8() != 0) {
        func_80051628();
        while (func_800517C8() != 0) {
        }
    }
    func_80051450(4, D_80039CAE - 0x17);
}

void func_800AB938(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800AB99C(arg0);
        func_800505F0(4, 0x10);
        arg0->unk74 = func_800ABB10;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D464);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D470);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D480);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D490);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D49C);

void func_800AB99C(Obj800ACCC0 *arg0) {
    func_800ADB40(&arg0->unk7D, 0, 0, 0xA);
    func_8005D754(3, D_800BDD34, 0, 0, 0xA);
    func_8005D754(3, D_800BDD34, 0, 0x18, 0xA);
    func_8005D754(3, D_800BDD34, 0, 0x30, 0xA);
    func_8005D754(3, D_800BDD34, 0, 0x48, 0xA);
    func_8005D754(3, D_800BDD34, 0, 0x60, 0xA);
    func_8005D80C(2, D_8004D464, 0x10, 8, 4, 0xA);
    func_8005D80C(2, D_8004D470, 0x10, 8, 0x1C, 0xA);
    func_8005D80C(2, D_8004D480, 0x10, 8, 0x34, 0xA);
    func_8005D80C(2, D_8004D490, 0x10, 8, 0x4C, 0xA);
    func_8005D80C(2, D_8004D49C, 0x10, 8, 0x64, 0xA);
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D4A4);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D4C4);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D4E8);

void func_800ABB10(Obj8004DEB0 *arg0) {
    Rect800ABB10 rect;
    Sub800ABB10 *sub;

    sub = (Sub800ABB10 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk1 != 0) {
            sub->unk1--;
        } else {
            sub->unk1 = 4;
        }
    }
    if (D_801A2550.unk18 & 0x4000) {
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk1 == 4) {
            sub->unk1 = 0;
        } else {
            sub->unk1++;
        }
    }
    if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        switch (sub->unk1) {
        case 0:
            func_80083A58();
            D_800485F0 = 0;
            D_800485F4 = 0;
            if (D_800485A0[0] == 0 && D_800485A4 == 0) {
                func_8005DED8(arg0, func_800ABB10, D_8004D4A4, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                func_800AC4A8();
                arg0->unk74 = func_800AD40C;
            }
            break;
        case 1:
            func_80083A58();
            if (D_800485F0 == 0) {
                func_8005DED8(arg0, func_800ABB10, D_8004D4C4, 0xC);
                arg0->unk74 = func_800507FC;
            } else if (D_800485A0[0] == 0 && D_800485A4 == 0) {
                func_8005DED8(arg0, func_800ABB10, D_8004D4A4, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                rect.unk0 = 0x180;
                rect.unk2 = 0x100;
                rect.unk4 = 0x40;
                rect.unk6 = 0x40;
                MoveImage((u8 *)&rect, 0x200, 0x100);
                rect.unk0 = 0x140;
                rect.unk2 = 0x1E2;
                rect.unk4 = 0x100;
                rect.unk6 = 1;
                MoveImage((u8 *)&rect, 0x140, 0x1FF);
                DrawSync(0);
                func_800AC4A8();
                func_80050AF4(0xD, func_80084290() + 0x84);
                func_80051450(0x11, func_80084290());
                arg0->unk74 = func_800AC8F4;
            }
            break;
        case 2:
            if (D_80031A58[0] == 0xFF || D_80031A5A == 0xFF || D_80031A5B == 0xFF || D_80031A63 == 0xFF) {
                func_8005DED8(arg0, func_800ABB10, D_8004D4E8, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                func_800AC4A8();
                arg0->unk74 = func_800AC728;
            }
            break;
        case 3:
            if (D_80031A58[0] == 0xFF || D_80031A5A == 0xFF || D_80031A5B == 0xFF || D_80031A63 == 0xFF) {
                func_8005DED8(arg0, func_800ABB10, D_8004D4E8, 0xC);
                arg0->unk74 = func_800507FC;
            } else {
                func_800AC4A8();
                arg0->unk74 = func_800AC58C;
            }
            break;
        case 4:
            ((Sub800ABB10 *)&arg0->unk7C)->unk7 = 0;
            arg0->unk74 = func_800ACC44;
            break;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x200020;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(0xA);
        func_8005015C(9)->unk1 = 1;
        func_8005C2D0(0x48, 0x50, 0x88, 0x78, 9);
        arg0->unk74 = func_800AC0B8;
    }
}

void func_800AC0B8(Obj8004DEB0 *arg0) {
    u8 idx;
    s16 i;
    s16 j;

    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        idx = (((Sub800ABB10 *)&arg0->unk7C)->unk0 == 2);
        if (idx == 1) {
            func_800AE184();
        }
        D_80040E60[idx] = D_80031A94;
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                D_8004AC60[idx][i][j] = D_80031A64[i][j];
            }
        }
        for (i = 0; i < 12; i++) {
            D_80040830[idx][i] = D_80031A58[i];
        }
        D_80039D1C[idx] = D_80039CA0;
        for (i = 3; i < 15; i++) {
            D_80041A10[idx][i] = D_801F36D0[i];
            D_80041858[idx][i] = D_801BC478[i];
        }
        D_80039D28[idx] = D_80039CA2;
        D_80039D12[idx] = D_80039CA3;
        D_800419B8[idx] = *(Blk8005B2CC *)D_80031BD4;
        func_800505F0(4, 0x15);
        D_801A2550.unk20 = 0;
        D_801A2550.unk0 |= 0x200020;
        arg0->unk74 = func_800A9AFC;
    }
}

void func_800AC4A8(void) {
    func_800506EC(4);
    func_8005015C(3)->unk1 = 1;
    func_800506EC(6);
    func_8005015C(5)->unk1 = 1;
    func_800506EC(8);
    func_8005015C(7)->unk1 = 1;
    func_800506EC(0xA);
    func_8005015C(9)->unk1 = 1;
    func_8005C2D0(0x10, 0x28, 0x88, 0x60, 3);
    func_8005C2D0(0xA0, 0x10, 0x98, 0x38, 5);
    func_8005C2D0(0xB8, 0x60, 0x6C, 0x68, 7);
    func_8005C2D0(0x48, 0x50, 0x88, 0x78, 9);
}

void func_800AC58C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0xB0, 0x18, 0x80, 0x90, 5, 1, 0);
        if (D_80039CA2 == 0) {
            func_8005BA2C(0x20, 0x28, 0x88, 0x90, 3, 0, 0);
        } else {
            func_8005BA2C(0x20, 0x28, 0x88, 0x80, 3, 0, 0);
        }
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800AC66C;
    }
}

void func_800AC66C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D71C();
        func_8005DD38(0x3C0, 0x10, 0xF);
        func_8005DE08(0x3C0, 0x28, 0xF);
        func_80072838();
        if (D_80039CA2 == 0) {
            func_8007D738(arg0, (s32)func_800AC874);
        } else {
            func_8007CFC0(arg0, (s32)func_800AC874);
        }
        arg0->unk74 = func_800507FC;
    }
}

void func_800AC728(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0xB0, 0x18, 0x80, 0x90, 5, 1, 0);
        func_8005BA2C(0x20, 0x28, 0x88, 0xA8, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800AC7E8;
    }
}

void func_800AC7E8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk74 = func_800507FC;
        func_8005D71C();
        func_8005DD38(0x3C0, 0x10, 0xF);
        func_8005DE08(0x3C0, 0x28, 0xF);
        func_80072838();
        func_800804F0(arg0, (s32)func_800AC874);
    }
}

void func_800AC874(Obj8004DEB0 *arg0) {
    func_800506EC(6);
    func_8005015C(5)->unk1 = 1;
    func_8005C2D0(0xB0, 0x18, 0x80, 0x90, 5);
    func_80050078((void (*)())func_80072838)->unk1 = 1;
    arg0->unk74 = func_800AD780;
}

void func_800AC8F4(Obj8004DEB0 *arg0) {
    u8 n;

    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        D_801A2574 = 0;
        func_8005DD38(0x3C0, 0x10, 0x10);
        func_8005DE08(0x3C0, 0x28, 0xD);
        VSync(4);
        n = func_800842D4();
        if (n >= 7) {
            n = 6;
        }
        func_8005BA2C(0x10, 0x40, 0x90, n * 0x18, 3, 0, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800AC9E4;
    }
}

void func_800AC9E4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        VSync(4);
        func_8005BA2C(0x10, 0xCA, 0x120, 0x18, 9, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800ACA8C;
    }
}

void func_800ACA8C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800843A8();
        func_8005BA2C(0xA8, 0x9E, 0x80, 0x28, 7, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800ACB34;
    }
}

void func_800ACB34(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        VSync(4);
        func_8005BA2C(0xA8, 0x22, 0x80, 0x78, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800ACBDC;
    }
}

void func_800ACBDC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        VSync(4);
        func_8008405C(arg0, func_800AD780);
        arg0->unk74 = func_800507FC;
    }
}

void func_800ACC44(Obj8004DEB0 *arg0) {
    func_8005BA2C(0x88, 0xA8, 0x88, 0x30, 0xD, 0, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
    arg0->unk74 = func_800ACCC0;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D51C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D528);

void func_800ACCC0(Obj800ACCC0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D754(3, D_800BDD34, 0, 0, 0xE);
        func_8005D754(3, D_800BDD34, 0, 0x18, 0xE);
        func_8005D80C(2, D_8004D51C, 0x10, 8, 4, 0xE);
        func_8005D80C(2, D_8004D528, 0x10, 8, 0x1C, 0xE);
        func_800ADB40(&arg0->unk83, 0, 0, 0xE);
        func_800505F0(0xA, 0x10);
        arg0->unk74 = func_800ACDBC;
    }
}

void func_800ACDBC(Obj800ACCC0 *arg0) {
    Sub800ABB10 *sub;

    sub = (Sub800ABB10 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk7 == 0) {
            sub->unk7 = 1;
        } else {
            sub->unk7--;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk7 == 1) {
            sub->unk7 = 0;
        } else {
            sub->unk7++;
        }
    } else if (D_801A2550.unk18 & 0x40) {
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x40;
        if (arg0->unk83 == 0) {
            func_800AC4A8();
            func_800506EC(0xE);
            func_8005015C(0xD)->unk1 = 1;
            func_8005C2D0(0x88, 0xA8, 0x88, 0x30, 0xD);
            arg0->unk74 = func_800AD0D8;
        } else {
            func_800AC4A8();
            func_800506EC(0xE);
            func_8005015C(0xD)->unk1 = 1;
            func_8005C2D0(0x88, 0xA8, 0x88, 0x30, 0xD);
            arg0->unk74 = func_800AD138;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x20;
        arg0->unk74 = func_800AD350;
    }
}

void func_800AD0D8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_80052134(arg0, func_800AD198);
        arg0->unk74 = func_800507FC;
    }
}

void func_800AD138(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_800AEB30(arg0, func_800AD198);
        arg0->unk74 = func_800507FC;
    }
}

void func_800AD198(Obj800AD198 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        D_80040E38[arg0->unk81] = *(Elem800AD198 *)&D_80039D20;
        D_80048538[arg0->unk81] = D_80048630;
        D_801A2574 = 2;
        func_800A9614();
        func_8005BA2C(0x48, 0x50, 0x88, 0x78, 9, 0, 0);
        arg0->unk74 = func_800AD2D8;
    }
}

void func_800AD2D8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800A9740(arg0);
        func_800AB99C(arg0);
        func_800505F0(4, 0x10);
        func_800505F0(0xA, 0x10);
        arg0->unk74 = func_800ACC44;
    }
}

void func_800AD350(Obj8004DEB0 *arg0) {
    func_800506EC(0xE);
    func_8005015C(0xD)->unk1 = 1;
    func_8005C2D0(0x88, 0xA8, 0x88, 0x30, 0xD);
    arg0->unk74 = func_800AD3B4;
}

void func_800AD3B4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_800505F0(0xA, 0x15);
        arg0->unk74 = func_800ABB10;
    }
}

void func_800AD40C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x10, 0x28, 0x90, 0xB8, 3, 4, 0);
        func_8005BA2C(0xB0, 0xA2, 0x80, 0x3E, 7, 8, 0);
        func_8005BA2C(0xB0, 0x18, 0x80, 0x90, 5, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800AD4F8;
    }
}

const Rect8004FDF4 D_8004D530 = { 0x340, 0x13C, 0x40, 0xC4 };

void func_800AD4F8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        Rect8004FDF4 rect;

        func_8005D71C();
        rect = D_8004D530;
        ClearImage((u8 *)&rect, 0, 0, 0);
        func_8005D2DC((u8 *)"NAME         ", 0x340, 0x13C);
        func_8005D2DC((u8 *)"TYPE         ", 0x340, 0x144);
        func_8005D2DC((u8 *)"E.C.         ", 0x340, 0x14C);
        func_8005D2DC((u8 *)"ARMOR POINT  ", 0x340, 0x154);
        func_8005D2DC((u8 *)"WEIGHT       ", 0x340, 0x15C);
        func_8005D2DC((u8 *)"LEFT         ", 0x340, 0x164);
        func_8005D21C((u8 *)"E", 0x3E0, 0xC0);
        func_8005D2DC((u8 *)".", 0x3E2, 0xC0);
        func_8005D21C((u8 *)"P          ", 0x3E3, 0xC0);
        func_8005D2DC((u8 *)".", 0x3E5, 0xC0);
        func_8005D2DC((u8 *)"ENERGY POINT", 0x3E0, 0xC8);
        func_8005D21C((u8 *)"A", 0x3E0, 0xD0);
        func_8005D2DC((u8 *)".", 0x3E2, 0xD0);
        func_8005D21C((u8 *)"P          ", 0x3E3, 0xD0);
        func_8005D2DC((u8 *)".", 0x3E5, 0xD0);
        func_8005D2DC((u8 *)"ARMOR POINT ", 0x3E0, 0xD8);
        func_8005D21C((u8 *)"W", 0x3E0, 0xE0);
        func_8005D2DC((u8 *)".", 0x3E2, 0xE0);
        func_8005D21C((u8 *)"P          ", 0x3E3, 0xE0);
        func_8005D2DC((u8 *)".", 0x3E5, 0xE0);
        func_8005D2DC((u8 *)"WEIGHT POINT", 0x3E0, 0xE8);
        func_80072838();
        arg0->unk74 = func_800AD730;
    }
}

void func_800AD730(Obj8004DEB0 *arg0) {
    if (func_800517C8() == 0) {
        func_800744A8(arg0, func_800AD780, 1);
        arg0->unk74 = func_800507FC;
    }
}

void func_800AD780(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_800A9614();
        func_8005BA2C(0x48, 0x50, 0x88, 0x78, 9, 0, 0);
        arg0->unk74 = func_800AD7FC;
    }
}

void func_800AD7FC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_800A9740(arg0);
        func_800AB99C(arg0);
        func_800505F0(4, 0x10);
        arg0->unk74 = func_800ABB10;
    }
}

void func_800AD868(Obj800AD868 *arg0) {
    if (arg0->unk7E == 0) {
        func_80051450(4, 5);
        func_80050078(func_8005CC48)->unk1 = 1;
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_800506EC(6);
        func_8005015C(5)->unk1 = 1;
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_800506EC(2);
        func_8005015C(1)->unk1 = 1;
        D_801A2574 = 0;
        arg0->unk1 = 1;
        D_80039CAB = 0;
        func_8005B2CC();
        func_800AD96C(arg0);
        func_80050E94();
        func_80050C18();
        func_800A2D0C(1);
    } else if (arg0->unk7E == 1) {
        arg0->unk74 = func_800A9AFC;
    }
}

void func_800AD96C(Obj800AD868 *arg0) {
    s16 i;
    s16 j;
    s16 k;

    if (arg0->unk81 == 1) {
        func_800AAF20();
    }
    for (k = 3; k < 15; k++) {
        D_801F36D0[k] = 0;
        D_801BC478[k] = 0;
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                D_80031A64[i][j] = D_8004AC60[0][i][j];
            }
        }
        D_80039CA2 = D_80039D28[0];
        D_80039CA3 = D_80039D12[0];
        if (D_80041A10[0][k] != 0) {
            func_80051078((u32 *)D_80041A10[0][k]);
            D_80041A10[0][k] = 0;
            D_80041858[0][k] = 0;
        }
        if (D_80041A10[1][k] != 0) {
            func_80051078((u32 *)D_80041A10[1][k]);
            D_80041A10[1][k] = 0;
            D_80041858[1][k] = 0;
        }
    }
}

void func_800ADB40(u8 *arg0, s16 arg1, s16 arg2, s16 arg3) {
    Obj800702A8 *obj;

    obj = func_800501BC(arg3);
    obj->unk70 = func_800ADB40;
    obj->unk74 = func_800ADC20;
    obj->unk78 = func_800507F4;
    obj->unkA = 3;
    obj->unk16 = 0x15;
    obj->unk14 = 1;
    obj->unkC = D_800BDD40;
    obj->unk5 = 0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    obj->unk7C = arg0;
    obj->unk80 = arg1;
    obj->unk82 = arg2;
    obj->unk84 = arg3;
    obj->unk48 = arg1;
    obj->unk4C = arg2;
    obj->unk50 = 0;
}

void func_800ADC20(Obj800702A8 *arg0) {
    arg0->unk4C = arg0->unk82 + *arg0->unk7C * 0x18;
}

Obj800ADC4C *func_800ADC4C(s32 arg0, u8 *arg1, s16 arg2, u8 arg3, u8 arg4) {
    Obj800ADC4C *obj;

    obj = func_800501BC(0);
    obj->unk70 = (void (*)())func_800ADC4C;
    obj->unk74 = func_800ADD70;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    if (arg3 == 0) {
        obj->unk88 = 0;
    } else {
        obj->unk88 = 1;
    }
    obj->unk8C = arg0;
    obj->unk94 = arg2;
    obj->unk90 = arg1;
    obj->unk97 = arg4;
    *arg1 = 2;
    func_8005BA2C(0x58, 0x60, 0x90, 0x30, (s16)(arg2 - 1), 0, 0);
    SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
    return obj;
}

void func_800ADD70(Obj8005D9E8 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        arg0->unk7C = func_8005D754(1, D_800BDD88, (s16)(arg0->unk88 * 0x45 + 4), 0x18, arg0->unk94);
        arg0->unk80 = func_8005CB94(arg0->unk8C, 8, 4, arg0->unk94);
        arg0->unk84 = func_8005D754(2, D_800BDD94, 0, 0, arg0->unk94);
        arg0->unk74 = func_800ADE38;
    }
}

void func_800ADE38(Obj8005D9E8 *arg0) {
    Sub8005DAB0 *work;
    s32 bit1;
    s32 bit2;

    work = (Sub8005DAB0 *)&arg0->unk7C;
    if (work->unk1B != 0) {
        if ((D_801A2550.unk18 & 0x2000) && !(D_801A2550.unk1C & 0x2000) && work->unkC == 0) {
            SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
            work->unkC = 1;
        } else if ((D_801A2550.unk18 & 0x8000) && !(D_801A2550.unk1C & 0x8000) && work->unkC == 1) {
            SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
            work->unkC = 0;
        }
    } else {
        if ((D_801A2550.unk18 & 0x20000000) && !(D_801A2550.unk1C & 0x20000000) && work->unkC == 0) {
            SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
            work->unkC = 1;
        } else if ((D_801A2550.unk18 & 0x80000000) && !(D_801A2550.unk1C & 0x80000000) && work->unkC == 1) {
            SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
            work->unkC = 0;
        }
    }
    work->unk0->unk48 = work->unkC * 0x45 + 4;
    if (work->unk1B != 0) {
        bit1 = 0x40;
        bit2 = 0x20;
    } else {
        bit1 = 0x400000;
        bit2 = 0x200000;
    }
    if (D_801A2550.unk18 & (bit1 | bit2)) {
        D_801A2550.unk0 |= D_801A2550.unk18;
        if (D_801A2550.unk18 & bit2) {
            SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
            work->unk1A = 1;
        } else if (work->unkC == 0) {
            work->unk1A = 0;
            SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        } else {
            work->unk1A = 1;
            SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        }
        func_800506EC(work->unk18);
        func_8005015C((s16)(work->unk18 - 1))->unk1 = 1;
        work->unk0->unk1 = 1;
        work->unk4->unk1 = 1;
        work->unk8->unk1 = 1;
        func_8005C2D0(0x58, 0x60, 0x90, 0x30, (s16)(work->unk18 - 1));
        arg0->unk74 = func_800AE128;
    }
}

void func_800AE128(Obj8005DCDC *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        *arg0->unk90 = arg0->unk96;
        arg0->unk1 = 1;
    }
}

void func_800AE184(void) {
    u16 tmp;

    tmp = ((Blk800AE184 *)D_800411F8)->unk38[0];
    ((Blk800AE184 *)D_800411F8)->unk38[0] = ((Blk800AE184 *)&D_80041594)->unk38[0];
    ((Blk800AE184 *)&D_80041594)->unk38[0] = tmp;
    tmp = ((Blk800AE184 *)D_800411F8)->unk38[1];
    ((Blk800AE184 *)D_800411F8)->unk38[1] = ((Blk800AE184 *)&D_80041594)->unk38[1];
    ((Blk800AE184 *)&D_80041594)->unk38[1] = tmp;
    tmp = ((Blk800AE184 *)D_800411F8)->unk38[2];
    ((Blk800AE184 *)D_800411F8)->unk38[2] = ((Blk800AE184 *)&D_80041594)->unk38[2];
    ((Blk800AE184 *)&D_80041594)->unk38[2] = tmp;
    tmp = ((Blk800AE184 *)D_800411F8)->unk38[3];
    ((Blk800AE184 *)D_800411F8)->unk38[3] = ((Blk800AE184 *)&D_80041594)->unk38[3];
    ((Blk800AE184 *)&D_80041594)->unk38[3] = tmp;
    tmp = ((Blk800AE184 *)D_800411F8)->unk38[4];
    ((Blk800AE184 *)D_800411F8)->unk38[4] = ((Blk800AE184 *)&D_80041594)->unk38[4];
    ((Blk800AE184 *)&D_80041594)->unk38[4] = tmp;
    tmp = ((Blk800AE184 *)D_800411F8)->unk38[5];
    ((Blk800AE184 *)D_800411F8)->unk38[5] = ((Blk800AE184 *)&D_80041594)->unk38[5];
    ((Blk800AE184 *)&D_80041594)->unk38[5] = tmp;
    tmp = ((Blk800AE184 *)D_800411F8)->unk38[6];
    ((Blk800AE184 *)D_800411F8)->unk38[6] = ((Blk800AE184 *)&D_80041594)->unk38[6];
    ((Blk800AE184 *)&D_80041594)->unk38[6] = tmp;
    tmp = ((Blk800AE184 *)D_800411F8)->unk38[7];
    ((Blk800AE184 *)D_800411F8)->unk38[7] = ((Blk800AE184 *)&D_80041594)->unk38[7];
    ((Blk800AE184 *)&D_80041594)->unk38[7] = tmp;
    tmp = ((Blk800AE184 *)D_800411F8)->unk38[8];
    ((Blk800AE184 *)D_800411F8)->unk38[8] = ((Blk800AE184 *)&D_80041594)->unk38[8];
    ((Blk800AE184 *)&D_80041594)->unk38[8] = tmp;
    tmp = ((Blk800AE184 *)D_800411F8)->unk38[9];
    ((Blk800AE184 *)D_800411F8)->unk38[9] = ((Blk800AE184 *)&D_80041594)->unk38[9];
    ((Blk800AE184 *)&D_80041594)->unk38[9] = tmp;
    tmp = ((Blk800AE184 *)D_800411F8)->unk38[10];
    ((Blk800AE184 *)D_800411F8)->unk38[10] = ((Blk800AE184 *)&D_80041594)->unk38[10];
    ((Blk800AE184 *)&D_80041594)->unk38[10] = tmp;
    tmp = ((Blk800AE184 *)D_800411F8)->unk38[11];
    ((Blk800AE184 *)D_800411F8)->unk38[11] = ((Blk800AE184 *)&D_80041594)->unk38[11];
    ((Blk800AE184 *)&D_80041594)->unk38[11] = tmp;
}

void func_800AE30C(void) {
    Obj8004DEB0 *obj;

    D_801A2308 = 1;
    obj = func_800501BC(D_801A230B);
    obj->unk70 = func_800AE30C;
    obj->unk74 = func_800AE370;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
}

void func_800AE370(Obj8004DEB0 *arg0) {
    u8 *sel;

    sel = &D_801A230D;
    if (func_8005015C(*sel) == &D_801BC4F8) {
        func_8005BA2C(0x20, 0x64, 0x100, 0x30, *sel, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800AE418;
    }
}

void func_800AE418(Obj8004DEB0 *arg0) {
    Arg80064C18 *spr;
    s16 x;
    s16 y;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        spr = (Arg80064C18 *)D_801A2310;
        x = spr->unk0.u0 + ((spr->unk8 & 0xF) << 6);
        y = spr->unk0.v0 + (((spr->unk8 & 0x800) >> 2) + ((spr->unk8 & 0x10) << 4));
        if (D_801A2309 == 0) {
            switch (D_801A230A) {
            case 3:
                func_8005D15C((u8 *)" CAN NOT BUY                    ", x, y);
                break;
            case 4:
                func_8005D15C((u8 *)" CAN NOT SELL                   ", x, y);
                break;
            case 5:
                func_8005D15C((u8 *)"GENERATOR FIRST                 ", x, y);
                break;
            case 6:
                func_8005D15C((u8 *)" ENERGY SHORT                   ", x, y);
                break;
            default:
                func_8005D15C((u8 *)" MESSAGE ERROR !!!              ", x, y);
                break;
            }
            func_8005CAE0(D_801A2310, 8, 0x10, D_801A230C);
        } else if (D_801A2309 == 1) {
            switch (D_801A230A) {
            case 2:
                func_8005CB94((u8 *)"No parts to sell.>", 8, 0x10, D_801A230C);
                break;
            case 0:
                func_8005CB94((u8 *)"Not enough credits.>", 8, 0x10, D_801A230C);
                break;
            case 1:
                func_8005CB94((u8 *)"No parts to buy.>", 8, 0x10, D_801A230C);
                break;
            case 7:
                func_8005CB94((u8 *)"Pay back your debt first.>", 8, 0x10, D_801A230C);
                break;
            case 8:
                func_8005CB94((u8 *)"Your equipment is incomplete.>", 8, 0x10, D_801A230C);
                break;
            case 9:
                func_8005CB94((u8 *)"You exceed the weight limit.>", 8, 0x10, D_801A230C);
                break;
            case 10:
                func_8005CB94((u8 *)"You don't have enough energy.>", 8, 0x10, D_801A230C);
                break;
            default:
                func_8005CB94((u8 *)"@0MESSAGE ERROR>\0\0\0\0", 8, 0x10, D_801A230C);
                break;
            }
        }
        arg0->unk74 = func_800AE644;
    }
}

void func_800AE644(Obj8004DEB0 *arg0) {
    if (((D_801A2550.unk18 & 0x20) && !(D_801A2550.unk1C & 0x20)) ||
        ((D_801A2550.unk18 & 0x40) && !(D_801A2550.unk1C & 0x40))) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(D_801A230C);
        func_8005015C(D_801A230D)->unk1 = 1;
        func_8005C2D0(0x20, 0x64, 0x100, 0x30, D_801A230D);
        arg0->unk74 = func_800AE75C;
        D_801A2308 = 0;
        ((Sub800AE644 *)&D_801A2314)->unk0();
        D_801A2550.unk18 &= ~0x60;
    }
}

void func_800AE75C(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk1 = 1;
    }
}

void func_800AE7A4(void) {
    D_80048630 = D_800BDDA0;
    D_80048660 = 1;
    D_80048661 = 0x3F;
    D_80048662 = 0x1F;
    D_80041BB8 = 0x7E;
    D_80048663[0] = 0;
    D_80048664 = 0;
    D_80041BBA = 0x3E;
}

void func_800AE838(void) {
    s32 svol;
    u8 *seq;

    ((Blk800AE184 *)D_800411F8)->unk38[0] = D_80048630.unk0[0];
    ((Blk800AE184 *)D_800411F8)->unk38[3] = D_80048630.unk0[3];
    ((Blk800AE184 *)D_800411F8)->unk38[2] = D_80048630.unk0[2];
    ((Blk800AE184 *)D_800411F8)->unk38[1] = D_80048630.unk0[1];
    ((Blk800AE184 *)D_800411F8)->unk38[4] = D_80048630.unk0[10];
    ((Blk800AE184 *)D_800411F8)->unk38[7] = D_80048630.unk0[8];
    ((Blk800AE184 *)D_800411F8)->unk38[5] = D_80048630.unk0[9];
    ((Blk800AE184 *)D_800411F8)->unk38[6] = D_80048630.unk0[11];
    ((Blk800AE184 *)D_800411F8)->unk38[8] = D_80048630.unk0[4];
    ((Blk800AE184 *)D_800411F8)->unk38[9] = D_80048630.unk0[6];
    ((Blk800AE184 *)D_800411F8)->unk38[10] = D_80048630.unk0[5];
    ((Blk800AE184 *)D_800411F8)->unk38[11] = D_80048630.unk0[7];
    D_80041BB8 = D_80048661 * 2;
    D_80041BBA = D_80048662 * 2;
    D_80039D10 = D_80048660;
    SsSetMVol((s16)(D_80048661 * 2), (s16)(D_80048661 * 2));
    if (D_801BC44C.unk0 != 0) {
        seq = (u8 *)&D_801BC470;
        svol = D_80048662 * 2;
        SsSeqSetVol(((s16 *)&D_801BC470)[*seq - 14], svol, svol);
    }
}

void func_800AE99C(u8 *arg0) {
    Obj80056FC4 *task;
    u8 n;

    task = func_800501BC(4);
    task->unk70 = func_800AE99C;
    task->unk74 = func_800AEA40;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800BDDE8;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    n = *arg0;
    task->unk50 = 0;
    task->unk7C = arg0;
    task->unk4C = n * 0x18;
}

void func_800AEA40(Obj80056FC4 *arg0) {
    arg0->unk4C = *arg0->unk7C * 0x18;
}

void func_800AEA64(u8 *arg0, s16 arg1) {
    Obj80056FC4 *task;
    s32 n;

    task = func_800501BC(arg1);
    task->unk70 = func_800AEA64;
    task->unk74 = func_800AEB0C;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800BDDE8;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    n = *arg0 * 0x18;
    task->unk50 = 0;
    task->unk7C = arg0;
    task->unk4C = n;
}

void func_800AEB0C(Obj80056FC4 *arg0) {
    arg0->unk4C = *arg0->unk7C * 0x18;
}

Obj8004DEB0 *func_800AEB30(Obj8004DEB0 *arg0, void (*arg1)()) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(0);
    obj->unk70 = (void (*)())func_800AEB30;
    obj->unk74 = func_800AEC84;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    obj->unk7C = arg0;
    obj->unk80 = arg1;
    if (func_80050078(func_8005CC48) == &D_801BC4F8) {
        obj->unk8A = 1;
        func_8005CC48();
    } else {
        obj->unk8A = 0;
    }
    func_800AEBF4(obj);
    D_801A2574 = 0;
    return obj;
}

void func_800AEBF4(Obj8004DEB0 *arg0) {
    arg0->unk88 = 0;
    func_8005BA2C(0x18, 0x28, 0x88, 0x90, 3, 0, 0);
    func_8005BA2C(0x10, 0xC8, 0x120, 0x18, 5, 1, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D798);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D844);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D854);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D860);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D870);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D87C);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D88C);

void func_800AEC84(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005DD38(0x3C0, 0x80, 0xF);
        func_8005DE08(0x3C0, 0x98, 0xF);
        func_8005DE08(0x3C0, 0xB0, 0x11);
        DrawSync(0);
        func_8005D754(3, D_800BDDDC, 0, 0, 4);
        func_8005D754(3, D_800BDDDC, 0, 0x18, 4);
        func_8005D754(3, D_800BDDDC, 0, 0x30, 4);
        func_8005D754(3, D_800BDDDC, 0, 0x48, 4);
        func_8005D754(3, D_800BDDDC, 0, 0x60, 4);
        func_8005D754(3, D_800BDDDC, 0, 0x78, 4);
        func_8005D80C(2, D_8004D844, 0x10, 8, 4, 4);
        func_8005D80C(2, D_8004D854, 0x10, 8, 0x1C, 4);
        if (arg0->unk7C->unk70 != func_80052134) {
            func_8005D80C(2, D_8004D860, 0x10, 8, 0x34, 4)->unk16 = 0x10;
        } else {
            func_8005D80C(2, D_8004D860, 0x10, 8, 0x34, 4);
        }
        func_8005D80C(2, D_8004D870, 0x10, 8, 0x4C, 4);
        func_8005D80C(2, D_8004D87C, 0x10, 8, 0x64, 4);
        func_8005D80C(2, D_8004D88C, 0x10, 8, 0x7C, 4);
        func_800AEEDC(arg0);
        func_800AE99C(&arg0->unk88);
        arg0->unk74 = func_800AEF2C;
    }
}

void func_800AEEDC(Obj8004DEB0 *arg0) {
    func_800506EC(6);
    func_8005CB94(D_800BDEA8[arg0->unk88], 8, 4, 6);
}

void func_800AEF2C(Obj8004DEB0 *arg0) {
    Sub800AEF2C *sub;

    func_800AEEDC(arg0);
    sub = (Sub800AEF2C *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unkC != 0) {
            sub->unkC--;
        } else {
            sub->unkC = 5;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unkC != 5) {
            sub->unkC++;
        } else {
            sub->unkC = 0;
        }
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        switch (arg0->unk88) {
        case 0:
            SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
            func_800AFEB4(0x4D, arg0, func_800AEF2C);
            arg0->unk74 = func_800507FC;
            break;
        case 1:
            SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
            arg0->unk74 = func_800507FC;
            func_800AFEB4(0x42, arg0, func_800AEF2C);
            break;
        case 2:
            if (sub->unk0->unk70 != func_80052134) {
                SsUtKeyOn(D_801A2318, 0, 7, 0x3C, 0, 0x7F, 0x7F);
            } else {
                SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
                arg0->unk74 = func_800AF5CC;
            }
            break;
        case 3:
            SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
            arg0->unk74 = func_800AFA50;
            break;
        case 4:
            SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
            arg0->unk74 = func_800AF374;
            break;
        case 5:
            SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
            arg0->unk74 = func_800B1A80;
            break;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x20;
        func_800AE838();
        arg0->unk74 = func_800AF4AC;
    }
}

void func_800AF374(Obj8004DEB0 *arg0) {
    func_800506EC(4);
    func_800506EC(6);
    func_8005015C(3)->unk1 = 1;
    func_8005015C(5)->unk1 = 1;
    func_8005C2D0(0x18, 0x28, 0x88, 0x90, 3);
    func_8005C2D0(0x10, 0xC8, 0x120, 0x18, 5);
    arg0->unk74 = func_800AF410;
}

void func_800AF410(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk74 = func_800507FC;
        func_800B04BC(arg0, func_800AF470);
    }
}

void func_800AF470(Obj8004DEB0 *arg0) {
    func_800AEBF4(arg0);
    arg0->unk88 = 4;
    arg0->unk74 = func_800AEC84;
}

void func_800AF4AC(Obj8004DEB0 *arg0) {
    func_800506EC(4);
    func_800506EC(6);
    func_8005015C(3)->unk1 = 1;
    func_8005015C(5)->unk1 = 1;
    func_8005C2D0(0x18, 0x28, 0x88, 0x90, 3);
    func_8005C2D0(0x10, 0xC8, 0x120, 0x18, 5);
    arg0->unk74 = func_800AF548;
}

void func_800AF548(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        if (arg0->unk8A != 0) {
            func_80050078(func_8005CC48)->unk1 = 1;
        }
        arg0->unk7C->unk74 = arg0->unk80;
        arg0->unk1 = 1;
    }
}

void func_800AF5CC(Obj8004DEB0 *arg0) {
    func_8005BA2C(0xA8, 0x40, 0x88, 0x30, 7, 0, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
    arg0->unk74 = func_800AF658;
    arg0->unk89 = D_80048660 == 0;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D8B8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D8C0);

void func_800AF658(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D754(3, D_800BDDDC, 0, 0, 8);
        func_8005D754(3, D_800BDDDC, 0, 0x18, 8);
        func_8005D80C(2, D_8004D8B8, 0x10, 0x20, 4, 8);
        func_8005D80C(2, D_8004D8C0, 0x10, 0x20, 0x1C, 8);
        func_800AEA64(&arg0->unk89, 8);
        arg0->unk74 = func_800AF740;
    }
}

void func_800AF740(Obj8004DEB0 *arg0) {
    Sub800AF740 *sub;

    sub = (Sub800AF740 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unkD != 0) {
            sub->unkD--;
        } else {
            sub->unkD = 1;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unkD != 1) {
            sub->unkD++;
        } else {
            sub->unkD = 0;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0xA8, 0x40, 0x88, 0x30, 7);
        arg0->unk74 = func_800AFA00;
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        D_80048660 = arg0->unk89 != 1;
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0xA8, 0x40, 0x88, 0x30, 7);
        arg0->unk74 = func_800AFA00;
    }
}

void func_800AFA00(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk74 = func_800AEF2C;
    }
}

void func_800AFA50(Obj8004DEB0 *arg0) {
    func_8005BA2C(0xA8, 0x40, 0x88, 0x48, 7, 0, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
    arg0->unk89 = D_80048663[0];
    arg0->unk74 = func_800AFAD8;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D8C8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D8D4);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D8E0);

void func_800AFAD8(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D754(3, D_800BDDDC, 0, 0, 8);
        func_8005D754(3, D_800BDDDC, 0, 0x18, 8);
        func_8005D754(3, D_800BDDDC, 0, 0x30, 8);
        func_8005D80C(2, D_8004D8C8, 0x10, 8, 4, 8);
        func_8005D80C(2, D_8004D8D4, 0x10, 8, 0x1C, 8);
        func_8005D80C(2, D_8004D8E0, 0x10, 8, 0x34, 8);
        func_800AEA64(&arg0->unk89, 8);
        arg0->unk74 = func_800AFBFC;
    }
}

void func_800AFBFC(Obj8004DEB0 *arg0) {
    Sub800AF740 *sub;

    sub = (Sub800AF740 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unkD != 0) {
            sub->unkD--;
        } else {
            sub->unkD = 2;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unkD != 2) {
            sub->unkD++;
        } else {
            sub->unkD = 0;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0xA8, 0x40, 0x88, 0x48, 7);
        arg0->unk74 = func_800AFA00;
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        D_80048663[0] = arg0->unk89;
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0xA8, 0x40, 0x88, 0x48, 7);
        arg0->unk74 = func_800AFA00;
    }
}

Obj8004DEB0 *func_800AFEB4(u8 arg0, Obj8004DEB0 *arg1, void (*arg2)()) {
    Obj8004DEB0 *obj;

    obj = func_800501BC(0);
    obj->unk70 = (void (*)())func_800AFEB4;
    obj->unk74 = func_800AFFD4;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    obj->unk7C = arg1;
    obj->unk80 = arg2;
    obj->unk84 = arg0;
    if (arg0 == 0x4D) {
        obj->unk85 = D_80048661;
    } else {
        obj->unk85 = D_80048662;
    }
    if (arg0 == 0x4D) {
        func_8005BA2C(0xA8, 0x2C, 0x50, 0x10, 7, 0, 0);
    } else {
        func_8005BA2C(0xA8, 0x44, 0x50, 0x10, 7, 0, 0);
    }
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
    return obj;
}

void func_800AFFD4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D754(3, &D_800BDE00, 0, 0, 8);
        func_800B0400(&arg0->unk85);
        arg0->unk74 = func_800B0048;
    }
}

void func_800B0048(Obj8004DEB0 *arg0) {
    Sub800B0048 *sub;

    sub = (Sub800B0048 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x2000) {
        D_801A2550.unk0 |= 0x2000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 0;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 0;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk9 != 0x3F) {
            sub->unk9++;
        }
        if (sub->unk8 == 0x4D) {
            SsSetMVol(sub->unk9 * 2, sub->unk9 * 2);
        } else {
            SsSeqSetVol(((s16 *)&D_801BC470)[*(u8 *)&D_801BC470 - 14], sub->unk9 * 2, sub->unk9 * 2);
        }
    } else if (D_801A2550.unk18 & 0x8000) {
        D_801A2550.unk0 |= 0x8000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 0;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 0;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk9 != 0) {
            sub->unk9--;
        }
        if (sub->unk8 == 0x4D) {
            SsSetMVol(sub->unk9 * 2, sub->unk9 * 2);
        } else {
            SsSeqSetVol(((s16 *)&D_801BC470)[*(u8 *)&D_801BC470 - 14], sub->unk9 * 2, sub->unk9 * 2);
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800B02D0;
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        if (arg0->unk84 == 0x4D) {
            D_80048661 = arg0->unk85;
        } else {
            D_80048662 = arg0->unk85;
        }
        func_800AE838();
        arg0->unk74 = func_800B02D0;
    }
}

void func_800B02D0(Obj8004DEB0 *arg0) {
    s32 mvol;
    s32 svol;
    u8 *seq;

    func_800506EC(8);
    func_8005015C(7)->unk1 = 1;
    if (arg0->unk84 == 0x4D) {
        func_8005C2D0(0xA8, 0x2C, 0x50, 0x10, 7);
        mvol = D_80048661 * 2;
        SsSetMVol(mvol, mvol);
    } else {
        func_8005C2D0(0xA8, 0x44, 0x50, 0x10, 7);
        seq = &D_801BC470;
        svol = D_80048662 * 2;
        SsSeqSetVol(((s16 *)&D_801BC470)[*seq - 14], svol, svol);
    }
    arg0->unk74 = func_800B03A4;
}

void func_800B03A4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk7C->unk74 = arg0->unk80;
        arg0->unk1 = 1;
    }
}

void func_800B0400(u8 *arg0) {
    Obj800702A8 *task;

    task = func_800501BC(8);
    task->unk70 = func_800B0400;
    task->unk74 = func_800B04A0;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800BDE0C;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = *arg0 + 7;
    task->unk4C = 3;
    task->unk50 = 0;
    task->unk7C = arg0;
}

void func_800B04A0(Obj800702A8 *arg0) {
    arg0->unk48 = *arg0->unk7C + 7;
}

Obj800B1924 *func_800B04BC(Obj8004DEB0 *arg0, void (*arg1)()) {
    Obj800B1924 *obj;

    obj = func_800501BC(0);
    obj->unk70 = (void (*)())func_800B04BC;
    obj->unk74 = func_800B0598;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    obj->unk7D = 0;
    obj->unk7C = 0;
    obj->unk80 = arg0;
    obj->unk84 = arg1;
    func_8005BA2C(0xC, 0x30, 0x128, 0xA0, 7, 1, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
    return obj;
}

void func_800B0598(Obj800B1924 *arg0) {
    u8 arr[12];
    s16 i;
    s16 j;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        for (i = 0; i < 12; i++) {
            switch (D_80048630.unk0[i]) {
                case 0x1000:
                    arr[i] = 0;
                    break;
                case 0x4000:
                    arr[i] = 1;
                    break;
                case 0x8000:
                    arr[i] = 2;
                    break;
                case 0x2000:
                    arr[i] = 3;
                    break;
                case 0x4:
                    arr[i] = 4;
                    break;
                case 0x8:
                    arr[i] = 5;
                    break;
                case 0x1:
                    arr[i] = 6;
                    break;
                case 0x2:
                    arr[i] = 7;
                    break;
                case 0x20:
                    arr[i] = 8;
                    break;
                case 0x40:
                    arr[i] = 9;
                    break;
                case 0x10:
                    arr[i] = 10;
                    break;
                case 0x80:
                    arr[i] = 11;
                    break;
            }
        }

        D_8017F4D8[0] = func_8005D754(3, &D_800BDE18[arr[0] * 12], 0x7E, 0x10, 8);
        D_8017F4D8[1] = func_8005D754(3, &D_800BDE18[arr[1] * 12], 0x7E, 0x20, 8);
        D_8017F4D8[2] = func_8005D754(3, &D_800BDE18[arr[2] * 12], 0x7E, 0x30, 8);
        D_8017F4D8[3] = func_8005D754(3, &D_800BDE18[arr[3] * 12], 0x7E, 0x40, 8);
        D_8017F4D8[4] = func_8005D754(3, &D_800BDE18[arr[4] * 12], 0x7E, 0x50, 8);
        D_8017F4D8[5] = func_8005D754(3, &D_800BDE18[arr[5] * 12], 0x7E, 0x60, 8);
        D_8017F4D8[6] = func_8005D754(3, &D_800BDE18[arr[6] * 12], 0x7E, 0x70, 8);
        D_8017F4D8[7] = func_8005D754(3, &D_800BDE18[arr[7] * 12], 0x7E, 0x80, 8);
        D_8017F4D8[8] = func_8005D754(3, &D_800BDE18[arr[8] * 12], 0x110, 0x10, 8);
        D_8017F4D8[9] = func_8005D754(3, &D_800BDE18[arr[9] * 12], 0x110, 0x20, 8);
        D_8017F4D8[10] = func_8005D754(3, &D_800BDE18[arr[10] * 12], 0x110, 0x30, 8);
        D_8017F4D8[11] = func_8005D754(3, &D_800BDE18[arr[11] * 12], 0x110, 0x40, 8);

        D_8017F508[0] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"GO FORWARD", 0x10, 8, 0x10, 8);
        D_8017F508[1] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"GO BACK", 0x10, 8, 0x20, 8);
        D_8017F508[2] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"TURN LEFT", 0x10, 8, 0x30, 8);
        D_8017F508[3] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"TURN RIGHT", 0x10, 8, 0x40, 8);
        D_8017F508[4] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"MOVE LEFT", 0x10, 8, 0x50, 8);
        D_8017F508[5] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"MOVE RIGHT", 0x10, 8, 0x60, 8);
        D_8017F508[6] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"LOOK UP", 0x10, 8, 0x70, 8);
        D_8017F508[7] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"LOOK DOWN", 0x10, 8, 0x80, 8);
        D_8017F508[8] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"ACTION/SWORD", 0x10, 0x98, 0x10, 8);
        D_8017F508[9] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"BOOST", 0x10, 0x98, 0x20, 8);
        D_8017F508[10] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"CHANGE WEAPON", 0x10, 0x98, 0x30, 8);
        D_8017F508[11] = (Obj80056EF4 *)func_8005D80C(3, (u8 *)"FIRE WEAPON", 0x10, 0x98, 0x40, 8);
        func_8005D80C(3, (u8 *)"DEFAULT", 0x10, 0x98, 0x70, 8);
        func_8005D80C(3, (u8 *)"EXIT", 0x10, 0x98, 0x80, 8);

        for (i = 0; i < 12; i++) {
            for (j = 0; j < 12; j++) {
                if (D_80048630.unk0[i] == D_80048630.unk0[j] && i != j) {
                    D_8017F4D8[j]->unk16 = 0xD;
                    D_8017F508[j]->unk16 = 0xD;
                }
            }
        }

        func_800B1980(&arg0->unk7C, &arg0->unk7D);
        arg0->unk74 = func_800B0CF0;
    }
}

void func_800B0CF0(Obj800B1924 *arg0) {
    Sub800B0CF0 *sub;

    sub = (Sub800B0CF0 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk0 == 0) {
            if (sub->unk1 == 0) {
                sub->unk1 = 7;
            } else {
                sub->unk1--;
            }
        } else {
            switch (sub->unk1) {
                case 0:
                    sub->unk1 = 7;
                    break;
                case 6:
                    sub->unk1 = 3;
                    break;
                default:
                    sub->unk1--;
                    break;
            }
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk0 == 0) {
            if (sub->unk1 == 7) {
                sub->unk1 = 0;
            } else {
                sub->unk1++;
            }
        } else {
            if (sub->unk1 != 3) {
                if (sub->unk1 == 7) {
                    sub->unk1 = 0;
                    return;
                }
            } else {
                sub->unk1 = 6;
                return;
            }
            sub->unk1++;
        }
    } else if (D_801A2550.unk18 & 0x2000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x2000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x2000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk0 == 1) {
            sub->unk0 = 0;
        } else {
            switch (sub->unk1) {
                case 4:
                case 5:
                    break;
                default:
                    sub->unk0 = 1;
                    break;
            }
        }
    } else if (D_801A2550.unk18 & 0x8000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x8000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x8000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk0 == 0) {
            switch (sub->unk1) {
                case 4:
                case 5:
                    break;
                default:
                    sub->unk0 = 1;
                    break;
            }
        } else {
            sub->unk0 = 0;
        }
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        if (*(u16 *)&arg0->unk7C == 0x601) {
            s16 i;

            D_80048630 = D_800BDDA0;
            for (i = 0; i < 12; i++) {
                D_8017F4D8[i]->unkC = &D_800BDE18[i * 12];
                D_8017F4D8[i]->unk16 = 0x15;
                D_8017F508[i]->unk16 = 0x15;
            }
        } else if (*(u16 *)&arg0->unk7C == 0x701) {
            s16 i;
            s16 j;

            for (i = 0; i < 12; i++) {
                for (j = 0; j < 12; j++) {
                    if (D_80048630.unk0[i] == D_80048630.unk0[j] && i != j) {
                        func_8005DED8((Obj8004DEB0 *)arg0, func_800B0CF0, (u8 *)"Overlapping key assignments.>", 0xA);
                        arg0->unk74 = func_800507FC;
                        return;
                    }
                }
            }
            func_800506EC(8);
            func_8005015C(7)->unk1 = 1;
            func_8005C2D0(0xC, 0x30, 0x128, 0xA0, 7);
            arg0->unk74 = func_800B1924;
        } else {
            D_8017F4D8[arg0->unk7C * 8 + arg0->unk7D]->unk16 = 0xB;
            D_8017F508[arg0->unk7C * 8 + arg0->unk7D]->unk16 = 0xB;
            arg0->unk74 = func_800B146C;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        s16 i;
        s16 j;

        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        for (i = 0; i < 12; i++) {
            for (j = 0; j < 12; j++) {
                if (D_80048630.unk0[i] == D_80048630.unk0[j] && i != j) {
                    func_8005DED8((Obj8004DEB0 *)arg0, func_800B0CF0, (u8 *)"Overlapping key assignments.>", 0xA);
                    arg0->unk74 = func_800507FC;
                    return;
                }
            }
        }
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0xC, 0x30, 0x128, 0xA0, 7);
        arg0->unk74 = func_800B1924;
    }
}

void func_800B146C(Obj800B1924 *arg0) {
    s16 idx;
    s16 i;
    s16 j;

    idx = arg0->unk7D + arg0->unk7C * 8;
    if (D_801A2550.unk18 & 0x1000) {
        D_80048630.unk0[idx] = 0x1000;
        D_8017F4D8[idx]->unkC = D_800BDE18;
    } else if (D_801A2550.unk18 & 0x4000) {
        D_80048630.unk0[idx] = 0x4000;
        D_8017F4D8[idx]->unkC = D_800BDE24;
    } else if (D_801A2550.unk18 & 0x8000) {
        D_80048630.unk0[idx] = 0x8000;
        D_8017F4D8[idx]->unkC = D_800BDE30;
    } else if (D_801A2550.unk18 & 0x2000) {
        D_80048630.unk0[idx] = 0x2000;
        D_8017F4D8[idx]->unkC = D_800BDE3C;
    } else if (D_801A2550.unk18 & 0x4) {
        D_80048630.unk0[idx] = 0x4;
        D_8017F4D8[idx]->unkC = D_800BDE48;
    } else if (D_801A2550.unk18 & 0x8) {
        D_80048630.unk0[idx] = 0x8;
        D_8017F4D8[idx]->unkC = D_800BDE54;
    } else if (D_801A2550.unk18 & 0x1) {
        D_80048630.unk0[idx] = 0x1;
        D_8017F4D8[idx]->unkC = D_800BDE60;
    } else if (D_801A2550.unk18 & 0x2) {
        D_80048630.unk0[idx] = 0x2;
        D_8017F4D8[idx]->unkC = D_800BDE6C;
    } else if (D_801A2550.unk18 & 0x40) {
        D_80048630.unk0[idx] = 0x40;
        D_8017F4D8[idx]->unkC = D_800BDE84;
    } else if (D_801A2550.unk18 & 0x10) {
        D_80048630.unk0[idx] = 0x10;
        D_8017F4D8[idx]->unkC = D_800BDE90;
    } else if (D_801A2550.unk18 & 0x20) {
        D_80048630.unk0[idx] = 0x20;
        D_8017F4D8[idx]->unkC = D_800BDE78;
    } else if (D_801A2550.unk18 & 0x80) {
        D_80048630.unk0[idx] = 0x80;
        D_8017F4D8[idx]->unkC = D_800BDE9C;
    } else {
        return;
    }

    SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
    D_801A2550.unk0 = (D_801A2550.unk0 | D_801A2550.unk18) | 0xF000;
    if (D_801A2574 != 0) {
        D_801A2550.unk4 = 6 / D_801A2574;
        if (!(D_801A2550.unk1C & 0xF000)) {
            D_801A2550.unk6 = 12 / D_801A2574;
        }
    } else {
        D_801A2550.unk4 = 6;
        if (!(D_801A2550.unk1C & 0xF000)) {
            D_801A2550.unk6 = 12;
        }
    }

    for (i = 0; i < 12; i++) {
        D_8017F4D8[i]->unk16 = 0x15;
        D_8017F508[i]->unk16 = 0x15;
    }

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 12; j++) {
            if (D_80048630.unk0[i] == D_80048630.unk0[j] && i != j) {
                D_8017F4D8[j]->unk16 = 0xD;
                D_8017F508[j]->unk16 = 0xD;
            }
        }
    }

    arg0->unk74 = func_800B0CF0;
}

void func_800B1924(Obj800B1924 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        arg0->unk80->unk74 = arg0->unk84;
        func_800AE838();
        arg0->unk1 = 1;
    }
}

void func_800B1980(u8 *arg0, u8 *arg1) {
    Obj80056FC4 *task;
    s32 n;

    task = func_800501BC(8);
    task->unk70 = func_800B1980;
    task->unk74 = func_800B1A44;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800BDDF4;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = *arg0 * 0x90;
    n = *arg1 * 8 + 0xC;
    task->unk50 = 0;
    task->unk7C = arg0;
    task->unk80 = arg1;
    task->unk4C = n;
}

void func_800B1A44(Obj80056FC4 *arg0) {
    arg0->unk48 = *arg0->unk7C * 0x90;
    arg0->unk4C = *arg0->unk80 * 0x10 + 0xC;
}

void func_800B1A80(Obj8004DEB0 *arg0) {
    func_8005BA2C(0xA8, 0x70, 0x88, 0x48, 7, 0, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
    arg0->unk89 = D_80048664;
    arg0->unk74 = func_800B1B08;
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D9A8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D9B8);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004D9C8);

void func_800B1B08(Obj800B1B08 *arg0) {
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D754(3, D_800BDDDC, 0, 0, 8);
        func_8005D754(3, D_800BDDDC, 0, 0x18, 8);
        func_8005D754(3, D_800BDDDC, 0, 0x30, 8);
        func_8005CB94(D_8004D9A8, 8, 4, 8)->unk14 = 2;
        func_8005CB94(D_8004D9B8, 8, 0x1C, 8)->unk14 = 2;
        func_8005CB94(D_8004D9C8, 8, 0x34, 8)->unk14 = 2;
        func_800AEA64(&arg0->unk89, 8);
        arg0->unk74 = func_800B1C18;
    }
}

void func_800B1C18(Obj8004DEB0 *arg0) {
    Sub800AF740 *sub;

    sub = (Sub800AF740 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unkD != 0) {
            sub->unkD--;
        } else {
            sub->unkD = 2;
        }
    } else if (D_801A2550.unk18 & 0x4000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unkD != 2) {
            sub->unkD++;
        } else {
            sub->unkD = 0;
        }
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0xA8, 0x70, 0x88, 0x48, 7);
        arg0->unk74 = func_800AFA00;
    } else if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        D_80048664 = arg0->unk89;
        func_800506EC(8);
        func_8005015C(7)->unk1 = 1;
        func_8005C2D0(0xA8, 0x70, 0x88, 0x48, 7);
        arg0->unk74 = func_800AFA00;
    }
}

s16 func_800B1ED0(void) {
    s16 count;
    s16 i;

    count = 0;
    for (i = 0; i < 15; i++) {
        if (D_80049E74[i] == 0) {
            count++;
        }
    }
    return count;
}

void func_800B1F20(void) {
    s16 i;

    for (i = 0; i < 15; i++) {
        D_80049E74[i] = D_800BE0C8[i];
    }
    D_80049E70 = 0;
}

Obj80056FC4 * func_800B1F74(u8 *arg0) {
    Obj80056FC4 *task;
    u8 n;

    task = func_800501BC(4);
    task->unk70 = func_800B1F74;
    task->unk74 = func_800B2018;
    task->unk78 = func_800507F4;
    task->unkA = 3;
    task->unk16 = 0x15;
    task->unk14 = 1;
    task->unkC = D_800BDEF0;
    task->unk5 = 0;
    task->unk40 = 0;
    task->unk42 = 0;
    task->unk44 = 0;
    task->unk48 = 0;
    n = *arg0;
    task->unk50 = 0;
    task->unk7C = arg0;
    task->unk4C = n * 0x18;
    return task;
}

void func_800B2018(Obj80056FC4 *arg0) {
    arg0->unk4C = *arg0->unk7C * 0x18;
}

u8 func_800B203C(void) {
    u8 i;

    func_800B2398();
    for (i = 0; i < 16; i++) {
        if (D_8017F58C[i].unk0 == 0xF) {
            return i + 1;
        }
    }
    return 0;
}

Obj800B20A4 *func_800B20A4(void) {
    Obj800B20A4 *obj;
    s16 k;
    s16 i;
    s16 j;
    Elem800B2398 tmp;

    obj = func_800501BC(0);
    obj->unk70 = (void (*)())func_800B20A4;
    obj->unk74 = func_800B26C8;
    obj->unk78 = func_800507F4;
    obj->unk2 = 0;
    obj->unk3 = 0;
    obj->unk6C = 0;
    obj->unk5 = 0;
    func_8005CC48();
    obj->unk90 = func_8005CAE0(D_800BDED8, 0x10, 0x10, 2);
    func_800B2584((Obj800B2584 *)obj);
    obj->unk99 = 0;
    obj->unk98 = 0;
    func_8005DD38(0x380, 0x90, 0x1E);
    func_8005DE08(0x380, 0xA8, 0x1E);
    for (k = 0; k < 6; k++) {
        D_8017F684.unk0[k] = (Obj80056EF4 *)&D_801BC4F8;
        D_8017F684.unk18[k] = &D_801BC4F8;
        D_8017F684.unk30[k] = &D_801BC4F8;
    }
    func_800B2398();
    for (i = 0; i < 15; i++) {
        D_800BDFD4[i].unk0 = D_80049E74[i];
    }
    D_800BE0B8.unk0 = D_80031BE6;
    D_800BE0B8.unk4 = D_80031BE6 - 0x12;
    D_800BE0B8.unkC = D_80049E70;
    for (i = 0; i < 16; i++) {
        ((Elem800B2398 *)D_8017F584)[i] = (&D_800BE0B8)[i - 15];
    }
    for (i = 0; i < 15; i++) {
        for (j = 15; j > i; j--) {
            if ((u32)D_8017F590[j].unk0 > (u32)D_8017F590[j - 1].unk0) {
                tmp = ((Elem800B2398 *)D_8017F584)[j];
                ((Elem800B2398 *)D_8017F584)[j] = ((Elem800B2398 *)D_8017F584)[j - 1];
                ((Elem800B2398 *)D_8017F584)[j - 1] = tmp;
            }
        }
    }
    D_801A2574 = 0;
    return obj;
}

void func_800B2398(void) {
    Elem800B2398 tmp;
    s16 i;
    s16 j;

    for (i = 0; i < 15; i++) {
        D_800BDFD4[i].unk0 = D_80049E74[i];
    }
    D_800BE0B8.unk0 = ((Obj80031BD4 *)D_80031BD4)->unk12;
    D_800BE0B8.unk4 = ((Obj80031BD4 *)D_80031BD4)->unk0;
    D_800BE0B8.unkC = D_80049E70;
    for (i = 0; i < 16; i++) {
        ((Elem800B2398 *)D_8017F584)[i] = (&D_800BE0B8)[i - 15];
    }
    for (i = 0; i < 15; i++) {
        for (j = 15; j > i; j--) {
            if ((u32)D_8017F590[j].unk0 > (u32)D_8017F590[j - 1].unk0) {
                tmp = ((Elem800B2398 *)D_8017F584)[j];
                ((Elem800B2398 *)D_8017F584)[j] = ((Elem800B2398 *)D_8017F584)[j - 1];
                ((Elem800B2398 *)D_8017F584)[j - 1] = tmp;
            }
        }
    }
}

void func_800B2584(Obj800B2584 *arg0) {
    Obj8004DEB0 *obj;

    arg0->unk7C = func_8005D80C(1, D_8004DB68, 0x10, 0x24, 0x40, 2);
    arg0->unk80 = func_8005D80C(1, D_8004DB70, 0x10, 0x4C, 0x40, 2);
    arg0->unk84 = func_8005D80C(1, D_8004DB78, 0x10, 0xE4, 0x40, 2);
    obj = (Obj8004DEB0 *)func_8005CAE0(D_800BDEC0, 0x118, 0x56, 2);
    arg0->unk88 = obj;
    obj->unk2 = 0;
    arg0->unk8C = (Obj8004DEB0 *)func_8005CAE0(D_800BDECC, 0x118, 0xCC, 2);
    arg0->unk88->unk16 = 0xB;
    arg0->unk8C->unk16 = 0xB;
    func_8005BA2C(0x1C, 0x50, 0x100, 0x90, 3, 0, 0);
    SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
}

void func_800B26C8(Obj800B26C8 *arg0) {
    s16 i;

    if (func_80050078(func_8005BA2C) == &D_801BC4F8 && func_800517C8() == 0) {
        arg0->unk94 = func_800B1F74(&arg0->unk98);
        i = 0;
        do {
            func_8005D754(3, D_800BDEE4, 0, (s16)(i * 0x18), 4);
            i++;
        } while (i < 6);
        func_800B27A0(arg0);
        arg0->unk74 = func_800B2AC4;
    }
}

void func_800B27A0(Obj800B26C8 *arg0) {
    s16 i;
    s16 idx;
    s16 y;

    idx = arg0->unk99;
    for (i = 0; i < 6; i++, idx++) {
        func_800518D4(D_8017F538[i], (s16)(idx + 1));
        func_800B29AC(D_8017F54C[i], D_8017F590[idx].unk0);
        D_8017F684.unk0[i]->unk1 = 1;
        D_8017F684.unk18[i]->unk1 = 1;
        D_8017F684.unk30[i]->unk1 = 1;
        y = i * 0x18 + 4;
        D_8017F684.unk18[i] = func_8005D80C(2, D_8017F538[i], 0x10, 0x10, y, 4);
        D_8017F684.unk0[i] = func_8005CB94(D_8017F584[idx].unk0, 0x30, y, 4);
        D_8017F684.unk0[i]->unk14 = 2;
        D_8017F684.unk30[i] = func_8005D80C(2, D_8017F54C[i], 0x10, 0xC0, y, 4);
    }
    arg0->unk88->unk2 = 1;
    arg0->unk8C->unk2 = 1;
    if (arg0->unk99 == 0) {
        arg0->unk88->unk2 = 0;
    }
    if (arg0->unk99 >= 4) {
        arg0->unk8C->unk2 = 0;
    }
}

void func_800B29AC(u8 *arg0, s32 arg1) {
    s16 i;
    s32 div;
    s32 digit;
    u8 started;
    u8 neg;

    started = 0;
    neg = 0;
    if (arg1 < 0) {
        neg = 1;
        arg1 = -arg1;
    }
    if (arg1 > 999999) {
        arg1 = 999999;
    }
    div = 100000;
    for (i = 0; i < 6; i++) {
        digit = arg1 / div;
        if (digit > 0) {
            *arg0++ = digit + '0';
            started = 1;
            arg1 -= digit * div;
        } else {
            if (started != 0 || i == 5) {
                *arg0++ = '0';
            } else {
                *arg0++ = ' ';
            }
        }
        div /= 10;
    }
    *arg0 = 0;
    if (neg != 0) {
        arg0--;
        while (*arg0-- != ' ') {
        }
        *(arg0 + 1) = '-';
    }
}

void func_800B2AC4(Obj800B2AC4 *arg0) {
    Sub800B2AC4 *sub;
    u16 unk1;
    u16 fileId;

    func_800B27A0((Obj800B26C8 *)arg0);
    sub = (Sub800B2AC4 *)&arg0->unk7C;
    if (D_801A2550.unk18 & 0x1000) {
        D_801A2550.unk0 |= 0x1000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x1000)) {
                D_801A2550.unk6 = 12;
            }
        }
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        if (sub->unk1C != 0) {
            sub->unk1C--;
        } else if (sub->unk1D != 0) {
            sub->unk1D--;
        }
        return;
    }
    if (D_801A2550.unk18 & 0x4000) {
        SsUtKeyOn(D_801A2318, 0, 1, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= 0x4000;
        if (D_801A2574 != 0) {
            D_801A2550.unk4 = 6 / D_801A2574;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12 / D_801A2574;
            }
        } else {
            D_801A2550.unk4 = 6;
            if (!(D_801A2550.unk1C & 0x4000)) {
                D_801A2550.unk6 = 12;
            }
        }
        if (sub->unk1C != 5) {
            sub->unk1C++;
        } else if (sub->unk1D != 4) {
            sub->unk1D++;
        }
    }
    if (D_801A2550.unk18 & 0x40) {
        D_801A2550.unk0 |= 0x40;
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_8005C2D0(0x1C, 0x50, 0x100, 0x90, 3);
        arg0->unk7C->unk1 = 1;
        arg0->unk80->unk1 = 1;
        arg0->unk84->unk1 = 1;
        arg0->unk88->unk1 = 1;
        arg0->unk8C->unk1 = 1;
        unk1 = D_8017F58C[sub->unk1D + sub->unk1C].unk0 + 0xB;
        if (D_8017F58C[sub->unk1D + sub->unk1C].unk0 != 0xF) {
            fileId = D_8017F58C[sub->unk1D + sub->unk1C].unk0 + 0x1B;
        } else {
            fileId = sub->unk1D + sub->unk1C + 0x2A;
        }
        func_80051450(4, unk1);
        sub->unk20 = func_800B2F18(fileId);
        arg0->unk74 = func_800B2F74;
    } else if (D_801A2550.unk18 & 0x20) {
        D_801A2550.unk0 |= 0x20;
        SsUtKeyOn(D_801A2318, 0, 0, 0x3C, 0, 0x7F, 0x7F);
        func_800506EC(4);
        func_8005015C(3)->unk1 = 1;
        func_8005C2D0(0x1C, 0x50, 0x100, 0x90, 3);
        func_80050078((void (*)())func_8005CC48)->unk1 = 1;
        arg0->unk7C->unk1 = 1;
        arg0->unk80->unk1 = 1;
        arg0->unk84->unk1 = 1;
        arg0->unk90->unk1 = 1;
        arg0->unk88->unk1 = 1;
        arg0->unk8C->unk1 = 1;
        arg0->unk74 = func_800B2EC4;
    }
}

void func_800B2EC4(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        D_801A2574 = 0;
        arg0->unk1 = 1;
        func_8004EFE8();
    }
}

s32 func_800B2F18(u16 arg0) {
    Obj800513F0 loc;
    s32 a;
    s32 b;

    a = func_80015C9C(4, arg0, &loc);
    b = func_80050FC4(a);
    func_80015B78(0x10, &loc, a, b, 0);
    return b;
}

void func_800B2F74(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_8005BA2C(0x10, 0x40, 0xB0, 0x20, 3, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800B3010;
    }
}

void func_800B3010(Obj800B26C8 *arg0) {
    s32 idx;

    idx = arg0->unk99 + arg0->unk98;
    VSync(0);
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D80C(1, D_8004DB68, 6, 8, 0x10, 4);
        func_8005D80C(1, D_8004DB78, 6, 0x50, 0x10, 4);
        func_800518D4(D_8017F578, idx + 1);
        func_800B29AC(D_8017F57C, D_8017F590[idx].unk0);
        func_8005D80C(1, D_8017F578, 0x10, 0x28, 8, 4);
        func_8005D80C(1, D_8017F57C, 0x10, 0x78, 8, 4);
        func_8005BA2C(0x10, 0x60, 0xB0, 0x30, 5, 1, 0);
        arg0->unk74 = func_800B3168;
    }
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004DB68);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004DB70);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004DB78);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004DB80);

void func_800B3168(Obj800B26C8 *arg0) {
    s32 idx;

    idx = arg0->unk99 + arg0->unk98;
    VSync(0);
    if (func_80050078(func_8005BA2C) == &D_801BC4F8) {
        func_8005D80C(1, D_8004DB70, 6, 8, 0x10, 6);
        func_8005D80C(1, D_8004DB80, 6, 8, 0x20, 6);
        func_8005CB94(D_8017F584[idx].unk0, 0x28, 8, 6);
        func_8005CB94(D_8017F588[idx].unk0, 0x28, 0x18, 6);
        func_8005BA2C(0xC0, 0x10, 0x78, 0x80, 7, 1, 0);
        func_8005BA2C(0x10, 0x90, 0x128, 0x50, 9, 1, 0);
        SsUtKeyOn(D_801A2318, 0, 6, 0x3C, 0, 0x7F, 0x7F);
        arg0->unk74 = func_800B32D4;
    }
}

void func_800B32D4(Obj800B32D4 *arg0) {
    Obj8004DEB0 *obj;
    Sub800B32D4 *sub;
    s32 idx;

    idx = arg0->unk99 + arg0->unk98;
    obj = func_80050078(func_8005BA2C);
    sub = (Sub800B32D4 *)arg0->unk7C;
    if (obj == &D_801BC4F8 && func_800517C8() == 0) {
        if (D_8017F58C[arg0->unk99 + arg0->unk98].unk0 != 0xF) {
            func_8005CAE0(D_800BDEFC, 0, 0, 8)->unkA = 4;
        } else {
            func_8005D754(0x400, D_800BDEFC, 0, 0, 8)->unkA = 4;
            func_800B3414();
        }
        func_8005CAE0(D_800BDF08[D_8017F58C[idx].unk0], 8, 8, 0xA);
        func_8005CB94(sub->unk20, 0x50, 8, 0xA);
        arg0->unk74 = func_800B3E98;
    }
}

void func_800B3414(void) {
    Obj800B3748 *obj1;
    Obj800B3748 *obj2;
    u16 val;

    if (D_80031A58[0] == 0xFF) {
        return;
    }

    obj1 = func_800B3748(6, &D_801BC4F8, &D_801BC4F8, 0, 8);
    obj2 = func_800B3748(4, obj1, &D_801BC4F8, 0, 8);
    func_800B3748(3, obj1, obj2, 0, 8);

    if (D_80031A58[obj1->unk7C] < 0x15 || D_80031A58[obj1->unk7C] == 0xFF || D_80031A5B >= 8) {
        func_800B3748(5, obj1, obj2, 0, 8);
        func_800B3748(5, obj1, obj2, 1, 8);
    } else {
        func_800B3748(5, obj1, obj2, 2, 8);
        func_800B3748(5, obj1, obj2, 3, 8);
    }

    if (D_80031A5B < 8) {
        func_800B3748(8, obj1, obj2, 0, 8);
    }

    if (D_80031A5E < 0x1F) {
        func_800B3748(9, obj1, obj2, 0, 8);
    } else {
        switch (D_80031A58[0]) {
            case 0:
                func_800B3748(9, obj1, obj2, 1, 8);
                break;
            case 1:
                func_800B3748(9, obj1, obj2, 2, 8);
                break;
            case 2:
                func_800B3748(9, obj1, obj2, 3, 8);
                break;
        }
    }

    if (D_80031A5F < 0x1F) {
        func_800B3748(0xA, obj1, obj2, 1, 8);
    } else {
        switch (D_80031A58[0]) {
            case 0:
                func_800B3748(0xA, obj1, obj2, 1, 8);
                break;
            case 1:
                func_800B3748(0xA, obj1, obj2, 2, 8);
                break;
            case 2:
                func_800B3748(0xA, obj1, obj2, 3, 8);
                break;
        }
    }

    val = D_80031A58[obj2->unk7C];
    if (val >= 3) {
        val -= 3;
    }
    func_800B3748(0xE, obj1, obj2, val, 8);
}

Obj800B3748 *func_800B3748(u16 arg0, void *arg1, void *arg2, u16 arg3, s16 arg4) {
    Obj800B3748 *obj;
    u16 *sub;
    Obj800B3748 *p;
    s16 x;
    s16 y;
    s16 z;
    u16 kind;
    u16 tbl;
    s32 oa;
    s32 ob;
    s32 oc;
    u8 i;
    u8 j;

    obj = func_800501BC(arg4);
    obj->unk70 = (void (*)())func_800B3748;
    obj->unk74 = func_800B3E7C;
    obj->unk78 = func_800507F4;
    obj->unk16 = 0x12;
    obj->unkA = 0;
    obj->unkC = arg3;
    obj->unkE = arg0;
    obj->unk40 = 0;
    obj->unk42 = 0;
    obj->unk44 = 0;
    if ((Obj8004DEB0 *)arg1 != &D_801BC4F8) {
        obj->unk6C = arg1;
    }
    sub = &obj->unk7C;
    if (arg0 == 6) {
        obj->unk80 = obj;
    } else {
        obj->unk80 = arg1;
    }
    z = 0;
    y = 0;
    x = 0;
    switch (arg0) {
    case 3:
        tbl = 4;
        i = D_80031A58[0];
        x = D_800BC428[i].unk0 + D_800BC440[i][0].unk0;
        y = D_800BC428[i].unk2 + D_800BC440[i][0].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][0].unk4;
        kind = 2;
        break;
    case 4:
        tbl = 0;
        kind = 0;
        break;
    case 5:
        tbl = 2;
        i = D_80031A58[0];
        x = D_800BC428[i].unk0 + D_800BC440[i][1].unk0;
        kind = 3;
        y = D_800BC428[i].unk2 + D_800BC440[i][1].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][1].unk4;
        break;
    case 6:
        tbl = 1;
        kind = 0xB;
        break;
    case 8:
        tbl = 7;
        kind = 5;
        for (p = (Obj800B3748 *)func_80050078((void (*)())func_800B3748); (Obj8004DEB0 *)p != &D_801BC4F8;
             p = (Obj800B3748 *)func_800500EC((void (*)())func_800B3748, (Obj8004DEB0 *)p)) {
            if (p->unk7C == 3) {
                break;
            }
        }
        j = D_80031A58[((Obj800B3748 *)arg1)->unk7C];
        if (j < 0x15 || j == 0xFF) {
            oa = D_800BC638[D_80031A58[p->unk7C]].unk0;
            ob = D_800BC638[D_80031A58[p->unk7C]].unk2;
            oc = D_800BC638[D_80031A58[p->unk7C]].unk4;
            obj->unk40 = 0x200;
            obj->unk42 = 0;
            obj->unk44 = 0;
        } else {
            oa = D_800BC6B8[D_80031A58[p->unk7C]].unk0 + D_800BC968[D_80031A58[kind]].unk0;
            ob = D_800BC6B8[D_80031A58[p->unk7C]].unk2 + D_800BC968[D_80031A58[kind]].unk2;
            oc = D_800BC6B8[D_80031A58[p->unk7C]].unk4 + D_800BC968[D_80031A58[kind]].unk4;
            obj->unk40 = 0;
            obj->unk42 = 0;
            obj->unk44 = 0;
        }
        i = D_80031A58[0];
        x = -(oa + (D_800BC428[i].unk0 + D_800BC440[i][1].unk0));
        y = ob + (D_800BC428[i].unk2 + D_800BC440[i][1].unk2);
        z = oc + (D_800BC428[i].unk4 + D_800BC440[i][1].unk4);
        break;
    case 9:
        tbl = 6;
        i = D_80031A58[0];
        kind = 6;
        x = D_800BC428[i].unk0 + D_800BC440[i][2].unk0;
        y = D_800BC428[i].unk2 + D_800BC440[i][2].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][2].unk4;
        j = D_80031A58[((Obj800B3748 *)arg1)->unk7C];
        if (j != 0xFF && j >= 0x15 && D_80031A5E >= 0x11 && D_80031A5E < 0x1F) {
            obj->unk40 = 0x200;
            obj->unk42 = 0;
            obj->unk44 = 0;
        }
        break;
    case 10:
        tbl = 6;
        i = D_80031A58[0];
        kind = 7;
        x = D_800BC428[i].unk0 + D_800BC440[i][2].unk0;
        y = D_800BC428[i].unk2 + D_800BC440[i][2].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][2].unk4;
        j = D_80031A58[((Obj800B3748 *)arg1)->unk7C];
        if (j != 0xFF && j >= 0x15 && D_80031A5F >= 0x11 && D_80031A5F < 0x1F) {
            obj->unk40 = 0x200;
            obj->unk42 = 0;
            obj->unk44 = 0;
        }
        break;
    case 14:
        tbl = 5;
        i = D_80031A58[0];
        kind = 1;
        x = D_800BC428[i].unk0 + D_800BC440[i][4].unk0;
        y = D_800BC428[i].unk2 + D_800BC440[i][4].unk2;
        z = D_800BC428[i].unk4 + D_800BC440[i][4].unk4;
        obj->unk40 = 0x200;
        obj->unk42 = 0;
        obj->unk44 = 0;
        break;
    }
    if (kind == 0 && D_80031A58[0] == 0xFF) {
        j = 0;
    } else if (kind == 0xB && D_80031A63 == 0xFF) {
        j = 0;
    } else if (kind == 3 && D_80031A5B == 0xFF) {
        j = 0;
    } else {
        j = D_80031A58[kind];
    }
    x += D_800BCAC0[tbl].unk4[j].unk0;
    y += D_800BCAC0[tbl].unk4[j].unk2;
    z += D_800BCAC0[tbl].unk4[j].unk4;
    if (tbl == 6 && D_80031A58[kind] >= 0x1F && D_80031A58[kind] != 0xFF) {
        x *= -1;
    } else if (arg3 & 1) {
        x *= -1;
    }
    *sub = kind;
    if (D_80031A58[kind] == 0xFF) {
        obj->unk2 = 0;
    }
    obj->unk48 = x;
    obj->unk4C = y;
    obj->unk50 = z;
    return obj;
}

void func_800B3E7C(Obj8004DEB0 *arg0) {
    if (arg0->unk6C == 0) {
        arg0->unk42 = 0x100;
    }
}

void func_800B3E98(Obj800B32D4 *arg0) {
    if (D_801A2550.unk18 & 0x60) {
        SsUtKeyOn(D_801A2318, 0, 2, 0x3C, 0, 0x7F, 0x7F);
        D_801A2550.unk0 |= D_801A2550.unk18;
        func_800506EC(4);
        func_800506EC(6);
        func_800506EC(8);
        func_800506EC(0xA);
        func_8005015C(3)->unk1 = 1;
        func_8005015C(5)->unk1 = 1;
        func_8005015C(7)->unk1 = 1;
        func_8005015C(9)->unk1 = 1;
        func_8005C2D0(0x10, 0x40, 0xB0, 0x20, 3);
        func_8005C2D0(0x10, 0x60, 0xB0, 0x30, 5);
        func_8005C2D0(0xC0, 0x10, 0x78, 0x80, 7);
        func_8005C2D0(0x10, 0x90, 0x128, 0x50, 9);
        func_80051078(arg0->unk9C);
        arg0->unk74 = func_800B3FFC;
    }
}

void func_800B3FFC(Obj8004DEB0 *arg0) {
    if (func_80050078(func_8005C2D0) == &D_801BC4F8) {
        func_800B2584(arg0);
        arg0->unk74 = func_800B26C8;
    }
}

const char D_8004DBB4[] = "bu00:BASCUS-94182*";
const char D_8004DBC8[] = "bu10:BASCUS-94182*";
const char D_8004DBDC[] = "bu00:*";
const char D_8004DBE4[] = "bu10:*";

void func_800B4054(u8 arg0) {
    DirEntry80066CB0 entry;
    char pattern[0x18];
    s32 count;
    s32 i;
    s32 total;

    count = 0;
    if (arg0 == 0) {
        __builtin_memcpy(pattern, D_8004DBB4, 19);
    } else {
        __builtin_memcpy(pattern, D_8004DBC8, 19);
    }
    if (func_80029BB0(pattern, &entry) == &entry) {
        do {
            if (entry.name[12] == 'Z') {
                func_8002A470(D_801EF6D0[arg0].unk44C[count].unk4, (char *)entry.name);
                D_801EF6D0[arg0].unk44C[count].unk0 = entry.size / 0x2000;
                count++;
            }
        } while (func_80029BC0(&entry) == &entry);
    }
    D_801EF6D0[arg0].unk8 = count;
    count = 0;
    if (arg0 == 0) {
        __builtin_memcpy(pattern, D_8004DBDC, 7);
    } else {
        __builtin_memcpy(pattern, D_8004DBE4, 7);
    }
    if (func_80029BB0(pattern, &entry) == &entry) {
        do {
            func_8002A470(D_801EF6D0[arg0].unkC[count].unk4, (char *)entry.name);
            D_801EF6D0[arg0].unkC[count].unk0 = entry.size / 0x2000;
            count++;
        } while (func_80029BC0(&entry) == &entry);
    }
    D_801EF6D0[arg0].unk4 = count;
    total = 0;
    for (i = 0; i < count; i++) {
        total += D_801EF6D0[arg0].unkC[i].unk0;
    }
    D_801EF6D0[arg0].unk0 = total;
}

s32 func_800B4370(u8 *arg0) {
    s32 sum;
    u32 i;

    sum = 0;
    for (i = 0; i < 0x38E2; i++) {
        sum += *arg0++;
    }
    return sum;
}

u8 func_800B4398(u8 arg0, s16 arg1) {
    char path[0x20];
    char suffix[0x10];
    Obj800B498C *buf;
    Obj800B498C *buf2;
    u8 *p1;
    u8 *p2;
    u32 *dst;
    u32 *src;
    s32 fd;
    s32 nwritten;
    s32 nread;
    u32 u;
    u16 j;
    s16 k;
    s16 i;
    s16 texX;
    s16 texY;
    s16 clutX;
    s16 clutY;
    u8 retry;
    u8 retry2;
    u8 outer;

    func_800B4054(0);
    buf = (Obj800B498C *)func_80050FC4(0x3B00);
    p1 = (u8 *)buf->unk204;
    for (u = 0; u < 0x38E2; u++) {
        *p1++ = 0;
    }
    p2 = (u8 *)buf->unk4;
    for (k = 0; k < 0x40; k++) {
        *p2++ = 0;
    }
    p2 = buf->unk44;
    for (k = 0; k < 0x1C; k++) {
        *p2++ = 0;
    }
    buf->unk0 = 'S';
    buf->unk1 = 'C';
    buf->unk2 = 0x11;
    buf->unk3 = 2;
    func_8002A470(buf->unk4, D_800BE114);
    dst = buf->unk60;
    src = D_800BE154;
    for (j = 0; j < 8; j++) {
        *dst++ = *src++;
    }
    dst = buf->unk80;
    src = D_800BE174;
    for (j = 0; j < 0x20; j++) {
        *dst++ = *src++;
    }
    dst = buf->unk100;
    src = D_800BE174;
    for (j = 0; j < 0x20; j++) {
        *dst++ = *src++;
    }
    dst = buf->unk180;
    src = D_800BE174;
    for (j = 0; j < 0x20; j++) {
        *dst++ = *src++;
    }
    texX = 0x380;
    texY = 0;
    clutX = 0x380;
    clutY = 0x80;
    D_800BE1F4.x = clutX;
    D_800BE1F4.y = clutY;
    D_800BE1FC.x = texX;
    D_800BE1FC.y = texY;
    for (i = 0; i < 7; i++) {
        StoreImage((u8 *)&D_800BE1F4, (u32 *)buf->unk204[i].unk0);
        StoreImage((u8 *)&D_800BE1FC, (u32 *)buf->unk204[i].unk20);
        DrawSync(0);
        texX += 0x10;
        if (texX == 0x3C0) {
            texX = 0x380;
            texY += 0x40;
        }
        clutY++;
        D_800BE1F4.x = clutX;
        D_800BE1F4.y = clutY;
        D_800BE1FC.x = texX;
        D_800BE1FC.y = texY;
    }
    StoreImage((u8 *)&D_800BE10C, (u32 *)buf->unk204[arg1].unk0);
    StoreImage((u8 *)&D_800BE104, (u32 *)buf->unk204[arg1].unk20);
    DrawSync(0);
    buf->unk200 = func_800B4370((u8 *)buf->unk204);
    suffix[0] = 'Z';
    suffix[1] = '\0';
    if (arg0 == 0) {
        __builtin_memcpy(path, D_8004DBEC, 18);
    } else {
        __builtin_memcpy(path, D_8004DC00, 18);
    }
    strcat(path, suffix);
    if (func_800684A0(arg0) != 0) {
        func_80051078((u32 *)buf);
        return 0;
    }
    if (D_801EF6D8[arg0].unk0 == 0) {
        retry = 0;
        do {
            fd = open(path, 0x20200);
            func_80029B90(fd);
            if (fd != -1) {
                break;
            }
        } while (++retry < 3);
        if (fd == -1) {
            func_80051078((u32 *)buf);
            return 0;
        }
    }
    retry = 0;
    while ((fd = open(path, 0x20002)) == -1) {
        if (++retry >= 3) {
            func_80051078((u32 *)buf);
            return 0;
        }
        func_80029B90(-1);
    }
    retry = 0;
    do {
        if (func_800684A0(arg0) != 0) {
            goto fail_close1;
        }
        nwritten = func_80029B80(fd, (u8 *)buf, 0x3B00);
        if (nwritten == 0x3B00) {
            break;
        }
    } while (++retry < 3);
    if (nwritten != 0x3B00) {
        func_80029B90(fd);
        func_80051078((u32 *)buf);
        return 0;
    }
    func_80029B90(fd);
    retry2 = 0;
    outer = 0;
    buf2 = (Obj800B498C *)func_80050FC4(0x3B00);
    if (func_800684A0(arg0) != 0) {
        goto fail_buf2;
    }
    do {
        while ((fd = open(path, 0x20001)) == -1) {
            if (++retry2 >= 3) {
                goto fail_buf2;
            }
            func_80029B90(-1);
        }
        retry2 = 0;
        do {
            if (func_800684A0(arg0) != 0) {
                goto fail_close2;
            }
            nread = func_80029B70(fd, (u8 *)buf2, 0x3B00);
            if (nread == 0x3B00) {
                break;
            }
        } while (++retry2 < 3);
        func_80029B90(fd);
        if (nread != 0x3B00) {
            goto fail_buf2;
        }
        if (func_800B4370((u8 *)buf2->unk204) == buf->unk200) {
            goto ok;
        }
    } while (++outer < 3);
    goto fail_buf2;
ok:
    func_80051078((u32 *)buf2);
    func_80051078((u32 *)buf);
    return 1;
fail_close1:
    func_80029B90(fd);
    func_80051078((u32 *)buf);
    return 0;
fail_close2:
    func_80029B90(fd);
fail_buf2:
    func_80051078((u32 *)buf2);
    func_80051078((u32 *)buf);
    return 0;
}

s32 func_800B498C(u8 arg0, s16 arg1) {
    char path[0x20];
    char suffix[0x10];
    Obj800B498C *buf;
    Elem800B498C *elem;
    s32 fd;
    s32 nread;
    u8 retry;
    u8 outer;

    buf = (Obj800B498C *)func_80050FC4(0x3B00);
    if (func_800684A0(arg0) != 0) {
        func_80051078((u32 *)buf);
        return;
    }
    suffix[0] = 'Z';
    suffix[1] = '\0';
    if (arg0 == 0) {
        __builtin_memcpy(path, D_8004DBEC, 18);
    } else {
        __builtin_memcpy(path, D_8004DC00, 18);
    }
    strcat(path, suffix);
    retry = 0;
    outer = 0;
    do {
        while ((fd = open(path, 0x20001)) == -1) {
            if (++retry >= 3) {
                goto fail1;
            }
            func_80029B90(-1);
        }
        retry = 0;
        do {
            nread = func_80029B70(fd, (u8 *)buf, 0x3B00);
            if (nread == 0x3B00) {
                break;
            }
        } while (++retry < 3);
        func_80029B90(fd);
        if (nread != 0x3B00) {
            goto fail1;
        }
        if (func_800B4370((u8 *)buf->unk204) == buf->unk200) {
            goto ok;
        }
    } while (++outer < 3);
    goto fail2;
ok:
    elem = &buf->unk204[arg1];
    LoadImage(&D_800BE10C, elem->unk0);
    LoadImage(&D_800BE104, elem->unk20);
    DrawSync(0);
    func_80051078((u32 *)buf);
    return 1;
fail1:
    func_80051078((u32 *)buf);
    return 0;
fail2:
    func_80051078((u32 *)buf);
    return 0;
}

s32 func_800B4BD4(u8 arg0) {
    char path[0x20];
    char suffix[0x10];
    Obj800B498C *buf;
    Elem800B498C *elem;
    s32 fd;
    u8 retry;
    u8 outer;
    s16 i;
    s16 clutX;
    s16 clutY;
    s16 texX;
    s16 texY;

    buf = (Obj800B498C *)func_80050FC4(0x3B00);
    if (func_800684A0(arg0) != 0) {
        goto fail;
    }
    suffix[0] = 'Z';
    suffix[1] = '\0';
    if (arg0 == 0) {
        __builtin_memcpy(path, D_8004DBEC, 18);
    } else {
        __builtin_memcpy(path, D_8004DC00, 18);
    }
    strcat(path, suffix);
    retry = 0;
    outer = 0;
    do {
        while ((fd = open(path, 0x20001)) == -1) {
            if (++retry >= 3) {
                goto fail;
            }
            func_80029B90(-1);
        }
        retry = 0;
        do {
            if (func_80029B70(fd, (u8 *)buf, 0x3B00) == 0x3B00) {
                break;
            }
        } while (++retry < 3);
        func_80029B90(fd);
        if (func_800B4370((u8 *)buf->unk204) == buf->unk200) {
            goto ok;
        }
    } while (++outer < 3);
fail:
    func_80051078((u32 *)buf);
    return 0;
ok:
    texX = 0x380;
    texY = 0;
    clutX = 0x380;
    clutY = 0x80;
    D_800BE204.x = clutX;
    D_800BE204.y = clutY;
    D_800BE20C.x = texX;
    D_800BE20C.y = texY;
    for (i = 0; i < 7; i++) {
        elem = &buf->unk204[i];
        LoadImage(&D_800BE204, elem->unk0);
        LoadImage(&D_800BE20C, elem->unk20);
        DrawSync(0);
        texX += 0x10;
        if (texX == 0x3C0) {
            texX = 0x380;
            texY += 0x40;
        }
        clutY++;
        D_800BE204.x = clutX;
        D_800BE204.y = clutY;
        D_800BE20C.x = texX;
        D_800BE20C.y = texY;
    }
    func_80051078((u32 *)buf);
    return 1;
}

void func_800B4E84(s32 arg0) {
    if (arg0 == 0) {
        ResetCallback();
    }
    func_800B514C(arg0);
}

Obj800B4EBC *func_800B4EBC(Obj800B4EBC *arg0) {
    s32 *dst;
    s32 *src;
    s32 i;

    dst = arg0->unk0;
    src = D_800BE218;
    for (i = 15; i != -1; i--) {
        *dst++ = *src++;
    }
    dst = arg0->unk40;
    src = D_800BE258;
    for (i = 15; i != -1; i--) {
        *dst++ = *src++;
    }
    dst = arg0->unk80;
    src = D_800BE29C;
    for (i = 31; i != -1; i--) {
        *dst++ = *src++;
    }
    return arg0;
}

Obj800B4EBC *func_800B4F48(Obj800B4EBC *arg0) {
    s32 *src;
    s32 *dst;
    s32 i;

    src = arg0->unk0;
    dst = D_800BE218;
    for (i = 15; i != -1; i--) {
        *dst++ = *src++;
    }
    dst = D_800BE258;
    src = arg0->unk40;
    for (i = 15; i != -1; i--) {
        *dst++ = *src++;
    }
    func_800B5248(D_800BE214, 0x20);
    func_800B5248(D_800BE298, 0x20);
    return arg0;
}

u16 func_800B4FE4(u16 *arg0) {
    return *arg0;
}

void func_800B4FF0(u32 *arg0, s32 arg1) {
    if (arg1 & 1) {
        *arg0 &= ~0x08000000;
    } else {
        *arg0 |= 0x08000000;
    }
    if (arg1 & 2) {
        *arg0 |= 0x02000000;
    } else {
        *arg0 &= ~0x02000000;
    }
    func_800B5248(arg0, *(u16 *)arg0);
}

void func_800B506C(void) {
    func_800B52DC();
}

s32 func_800B508C(s32 arg0) {
    s32 ret;

    if (arg0 == 0) {
        ret = func_800B536C();
    } else {
        ret = (func_800B549C() >> 0x1D) & 1;
    }
    return ret;
}

s32 func_800B50C8(s32 arg0) {
    s32 ret;

    if (arg0 == 0) {
        ret = func_800B5404();
    } else {
        ret = (func_800B549C() >> 0x18) & 1;
    }
    return ret;
}

void func_800B5104(s32 arg0) {
    DMACallback(0, arg0);
}

void func_800B5128(s32 arg0) {
    DMACallback(1, arg0);
}

INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004DBEC);
INCLUDE_RODATA("asm/USA/fdat201/nonmatchings/fdat201", D_8004DC00);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B514C);

void func_800B5248(u32 *arg0, u32 arg1) {
    func_800B536C();
    *D_800BE354 |= 0x88;
    *D_800BE31C = (u32)(arg0 + 1);
    *D_800BE320 = ((arg1 >> 5) << 16) | 0x20;
    *D_800BE34C = *arg0;
    *D_800BE324 = 0x01000201;
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B52DC);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B536C);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B5404);

u32 func_800B549C(void) {
    return *D_800BE350;
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B54B4);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B55E4);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B5618);

void func_800B597C(u32 *arg0) {
    Elem800B597C *e;
    s32 n;
    s32 i;

    if (!(*arg0 & 1)) {
        *arg0 |= 1;
        arg0++;
        n = *arg0;
        e = (Elem800B597C *)(arg0 + 1);
        for (i = 0; i < n; i++) {
            e[i].unk0 += (u32)e;
            e[i].unk8 += (u32)e;
            e[i].unk10 += (u32)e;
        }
    }
}

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B59F4);
DATA_LABEL(__adddf3, func_800B59F4, 0);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B5D74);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B5E24);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B5EEC);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B61D0);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B6214);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B62DC);
DATA_LABEL(__fixdfsi, func_800B62DC, 0);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B63DC);
DATA_LABEL(__floatsidf, func_800B63DC, 0);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B64E0);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B65BC);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B6698);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B6770);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B6850);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B68C4);
DATA_LABEL(__muldf3, func_800B68C4, 0);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B6BD8);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B6CC8);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B6D4C);

INCLUDE_ASM("asm/USA/fdat201/nonmatchings/fdat201", func_800B6D84);
