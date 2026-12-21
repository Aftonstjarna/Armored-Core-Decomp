#include "common.h"
#include "fdat014.h"

s32 func_801C4CB0(Obj801C4C94 *arg0) {
    Sub801C4CB0 sp30;
    Sub801C4C94 sp60;

    if (func_800745D0(arg0, &sp60, 0, 10, 1, 0) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk12, 0, 0, arg0->unk36, 6000, -500, 500, -500, 500, &sp30) != 0) {
            if (sp30.unk16 & 2) {
                arg0->unk76 = sp30.unk18;
                arg0->unk78 = -sp30.unk1A;
                arg0->unk7A = 0;
                return 1;
            }
        }
    }
    arg0->unk7A = 0;
    arg0->unk78 = 0;
    arg0->unk76 = 0;
    return 0;
}

void func_801C4D98(Obj801C4C94 *arg0) {
    func_80075FC0(arg0);
    func_8004EC4C(&arg0->unk64);
    arg0->unk64.unk2--;
    if (arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C4E00(Obj801C4C94 *arg0) {
    if (arg0->unk64.unkA == 0xA) {
        if (!(rand() & 1)) {
            func_801C4CB0(arg0);
            func_80077B78(arg0, 0x27, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C8478, 1, 0);
        } else {
            func_8004CE44(0x95, &arg0->unk8, 0x64, 0);
        }
    }
    func_80075FC0(arg0);
    func_8004ECA8(&arg0->unk64);
    arg0->unk64.unk2--;
    if (arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C4EE0(Obj801C4C94 *arg0) {
    if (arg0->unk41 == arg0->unk3C) {
        func_8004CC30(0x93, D_801A5DC0->unk1000, &arg0->unk8, 0x50, 0xBB8, 0xDAC, 0);
    }
    func_80075FC0(arg0);
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C4F7C(Obj801C4C94 *arg0) {
    func_80075FC0(arg0);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C4FD4(Obj801C4EB8 *arg0) {
    func_8004ECA8((Sub801C4D98 *)&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C504C(Obj801C504C *arg0) {
    func_801C4FD4(arg0);
    if (arg0->unkCC >= 0x19) {
        arg0->unkCC = 0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

void func_801C50A0(Obj801C504C *arg0) {
    func_801C4FD4(arg0);
    if (arg0->unkCC < -0x18) {
        arg0->unkCC = -0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

INCLUDE_RODATA("asm/USA/fdat014/nonmatchings/fdat014", D_801C4B40);

s32 func_801C50F4(Obj801C504C *arg0) {
    switch (arg0->unk64.unk0) {
    case 2:
        func_80076E20(arg0, 3, 1, D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 3:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 3, 1, D_8007618C);
            return 1;
        }
        break;
    case 5:
        func_80076E20(arg0, 6, 1, D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 6:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 6, 1, D_8007618C);
            return 1;
        }
        break;
    case 8:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_800765E8(arg0, 8, 1, func_801C4E00);
            return 0;
        }
        break;
    }
    return 1;
}

const s32 D_801C4C7C = 0;

void func_801C51F8(Obj801C504C *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk64.unk0 == 2 || arg0->unk64.unk0 == 5) {
        func_800766E0(arg0, arg1, 1, 1, 0, NULL, func_801C4EE0);
        arg0->unk72 = 0x100;
    } else if (arg0->unk64.unk0 == arg2) {
        if (func_8004EAD0(&arg0->unk64) != 0) {
            func_800766E0(arg0, arg1, 1, 0, 0, NULL, func_801C4EE0);
        } else {
            func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C4EE0);
        }
    } else if (func_801C50F4(arg0) != 0) {
        func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C4EE0);
        arg0->unk72 = 0x100;
    }
}

void func_801C52E8(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014D78(500) - 250;
    vec.unk4 = func_80014D78(500) - 250;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

void func_801C534C(Obj801C504C *arg0, s32 arg1) {
    s32 var_s1;

    var_s1 = arg1;
    if (arg0->unk36 & 0x10) {
        var_s1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (var_s1) {
    case 1:
        func_801C51F8(arg0, 2, 1);
        break;
    case 2:
        func_801C51F8(arg0, 5, 4);
        break;
    case 0:
        if (func_801C50F4(arg0) != 0) {
            func_80076578(arg0, 0, 1, func_801C4D98);
            arg0->unk72 = 0x100;
        }
        break;
    case 3:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 4:
        if (arg0->unk64.unk0 == 8 && func_8004EBF8(&arg0->unk64) != 0) {
            func_801C52E8((s32)arg0, 1);
            func_80076578(arg0, 0, 1, func_801C4D98);
        } else {
            func_800765E8(arg0, 8, 1, func_801C4E00);
        }
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = var_s1;
    }
}

void func_801C54C8(Obj801C4C94 *arg0) {
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF && func_800754D0(arg0, D_801C8498) != 0) {
        func_80078E1C(arg0);
    }
}

s32 func_801C5520(Obj801C504C *arg0, s32 arg1, ...) {
    s32 dist;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        switch (arg0->unk41) {
        case 1:
            arg0->unk41 = 2;
            break;
        case 2:
            arg0->unk41 = 1;
            break;
        }
        return 0;
    }
    if (arg0->unk42 != 0) {
        return 0;
    }
    if (dist > 6000) {
        func_801C52E8((s32)arg0, 1);
        return 0;
    }
    if (dist < 1000) {
        func_801C52E8((s32)arg0, 2);
        return 0;
    }
    if (dist < 5000 && func_80073924(arg0->unk44) > 120) {
        func_800759A4((s32)arg0, 4, D_80039C78);
        arg0->unk44 = func_80073904() + (rand() & 0x7F);
        return 0;
    }
    switch (rand() & 0x1F) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        func_801C52E8((s32)arg0, 1);
        break;
    case 6:
    case 7:
        func_801C52E8((s32)arg0, 2);
        break;
    }
    return 0;
}

void func_801C5678(Obj801C504C *arg0, Sub801C5678 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 sp20[4];

    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1->unk4 != 0) {
        func_80075798(arg0, arg1, arg2, arg3, 0xCCC, sp20);
        arg0->unk3C = 3;
        arg0->unk36 |= 0x10;
        arg0->unk64.unk0 = 0xFF;
        func_8007790C(arg0, 7, 1, 0x400, sp20, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801C5770(Obj801C504C *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C534C;
    arg0->unk54 = func_801C5520;
    arg0->unk58 = func_801C54C8;
    arg0->unk5C = func_801C5678;
    arg0->unk64.unk0 = 0;
    arg0->unk42 = 0;
    arg0->unk164 *= 4;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    arg0->unk38 = 2;
}

s32 func_801C5828(Obj801C4C94 *arg0) {
    Sub801C4CB0 sp30;
    Sub801C4C94 sp60;

    if (func_800745D0(arg0, &sp60, 2, 13, 1, 0) != 0) {
        if (func_80073C2C(arg0->unk48, &sp60, arg0->unk12, 0, 0, arg0->unk36, 6000, -500, 500, -500, 500, &sp30) != 0) {
            if (sp30.unk16 & 2) {
                arg0->unk76 = sp30.unk18;
                arg0->unk78 = -sp30.unk1A;
                arg0->unk7A = 0;
                return 1;
            }
        }
    }
    arg0->unk7A = 0;
    arg0->unk78 = 0;
    arg0->unk76 = 0;
    return 0;
}

void func_801C5910(Obj801C4C94 *arg0) {
    func_80075FC0(arg0);
    func_8004EC4C(&arg0->unk64);
    arg0->unk64.unk2--;
    if (arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C5978(Obj801C504C *arg0) {
    if (arg0->unk41 == arg0->unk3C) {
        func_8004CC30(0x90, D_801A5DC0->unk1000, &arg0->unk8, 0x50, 0x1388, 0x1770, 0);
    }
    func_80075FC0(arg0);
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C5A14(Obj801C4C94 *arg0) {
    func_80075FC0(arg0);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C5A6C(Obj801C4EB8 *arg0) {
    func_8004ECA8((Sub801C4D98 *)&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C5AE4(Obj801C504C *arg0) {
    func_801C5A6C(arg0);
    if (arg0->unkCC >= 0x19) {
        arg0->unkCC = 0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

void func_801C5B38(Obj801C504C *arg0) {
    func_801C5A6C(arg0);
    if (arg0->unkCC < -0x18) {
        arg0->unkCC = -0x18;
    }
    arg0->unk12 += arg0->unkCC;
}

s32 func_801C5B8C(Obj801C504C *arg0) {
    switch (arg0->unk64.unk0) {
    case 2:
        func_80076E20(arg0, 3, 1, D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 3:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 3, 1, D_8007618C);
        }
        break;
    case 5:
        func_80076E20(arg0, 6, 1, D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 6:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 6, 1, D_8007618C);
        }
        break;
    }
    return 1;
}

void func_801C5C68(Obj801C504C *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk64.unk0 == 2 || arg0->unk64.unk0 == 5) {
        func_800766E0(arg0, arg1, 1, 1, 0, NULL, func_801C5978);
        arg0->unk72 = 0x100;
    } else if (arg0->unk64.unk0 == arg2) {
        if (func_8004EAD0(&arg0->unk64) != 0) {
            func_800766E0(arg0, arg1, 1, 0, 0, NULL, func_801C5978);
        } else {
            func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5978);
        }
    } else if (func_801C5B8C(arg0) != 0) {
        func_800766E0(arg0, arg2, 1, 0, 0, NULL, func_801C5978);
        arg0->unk72 = 0x100;
    }
}

void func_801C5D58(s32 arg0, s32 arg1) {
    Sub801C4C94 vec;

    vec.unk0 = func_80014D78(500) - 250;
    vec.unk4 = func_80014D78(500) - 250;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

void func_801C5DBC(Obj801C504C *arg0, s32 arg1) {
    s32 var_s1;

    var_s1 = arg1;
    if (arg0->unk36 & 0x10) {
        var_s1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (var_s1) {
    case 1:
        func_801C5C68(arg0, 2, 1);
        break;
    case 2:
        func_801C5C68(arg0, 5, 4);
        break;
    case 0:
        if (func_801C5B8C(arg0) != 0) {
            func_80076578(arg0, 0, 1, func_801C5910);
            arg0->unk72 = 0x100;
        }
        break;
    case 3:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = var_s1;
    }
}

void func_801C5EEC(Obj801C4C94 *arg0) {
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_801C6880(arg0, D_801C84BC) != 0) {
            func_80078E1C(arg0);
        }
    } else if (rand() < 0x7AF && func_801C5828(arg0) != 0 && func_800781E8(arg0) != 0) {
        func_80077B78(arg0, 0x27, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C84E0, 1, 0);
        func_80077B78(arg0, 0x27, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C84E0, 1, 2);
        arg0->unk148 = 0xF;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xB4;
        arg0->unk14C = 0xAA;
        arg0->unk15C = 0x2000;
    }
}

s32 func_801C6008(Obj801C504C *arg0, s32 arg1, ...) {
    s32 dist;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        switch (arg0->unk41) {
        case 1:
            arg0->unk41 = 2;
            break;
        case 2:
            arg0->unk41 = 1;
            break;
        }
        return 0;
    }
    if (arg0->unk42 != 0) {
        return 0;
    }
    if (dist > 6000) {
        func_801C5D58((s32)arg0, 1);
        return 0;
    }
    if (dist < 1000) {
        func_801C5D58((s32)arg0, 2);
        return 0;
    }
    switch (rand() & 0x1F) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        func_801C5D58((s32)arg0, 1);
        break;
    case 6:
    case 7:
        func_801C5D58((s32)arg0, 2);
        break;
    }
    return 0;
}

void func_801C610C(Obj801C504C *arg0, Sub801C5678 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 sp20[4];

    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1->unk4 != 0) {
        func_80075798(arg0, arg1, arg2, arg3, 0xCCC, sp20);
        arg0->unk3C = 3;
        arg0->unk36 |= 0x10;
        arg0->unk64.unk0 = 0xFF;
        func_8007790C(arg0, 7, 1, 0x400, sp20, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801C6204(Obj801C504C *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C5DBC;
    arg0->unk54 = func_801C6008;
    arg0->unk58 = func_801C5EEC;
    arg0->unk5C = func_801C610C;
    arg0->unk64.unk0 = 0;
    arg0->unk42 = 0;
    arg0->unk164 *= 4;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    arg0->unk38 = 2;
}

s32 func_801C62BC(s32 arg0) {
    return ((rand() * arg0) >> 0xF) - (arg0 >> 1);
}

void func_801C62F8(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 a;
    s32 b;
    s32 c;
    s32 avg;
    s32 max;
    s32 min;
    s32 range;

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
    if (c > max) {
        max = c;
    }
    if (c < min) {
        min = c;
    }
    range = max - min;
    *arg0 = func_801C62BC(range) + avg;
    *arg1 = func_801C62BC(range) + avg;
    *arg2 = func_801C62BC(range) + avg;
}

void func_801C63DC(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 avg;
    s32 max;
    s32 min;
    s32 range;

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
    if (c > max) {
        max = c;
    }
    if (d > max) {
        max = d;
    }
    if (c < min) {
        min = c;
    }
    if (d < min) {
        min = d;
    }
    range = max - min;
    *arg0 = func_801C62BC(range) + avg;
    *arg1 = func_801C62BC(range) + avg;
    *arg2 = func_801C62BC(range) + avg;
    *arg3 = func_801C62BC(range) + avg;
}

void func_801C64E8(Obj801C4C94 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Sub801C64E8 sp20[64];
    Sub801C4C94 sp820;
    Sub801C4C94 sp828;
    Sub801C4C94 sp830;
    Sub801C4C94 sp838;
    Sub801C4C94 sp840;
    Sub801C64E8 *p;
    Obj801C64E8 *obj;
    s32 i;
    s32 temp;

    if (arg4 > 64) {
        arg4 = 64;
    }
    if ((Elem801A26B8 *)arg0 >= &D_801A26B8[0] && (Elem801A26B8 *)arg0 <= &D_801A26B8[15]) {
        if (!(((Elem801A26B8 *)arg0)->unk32 & 1)) {
            if (func_800564AC(((Elem801A26B8 *)arg0)->unk60, ((Elem801A26B8 *)arg0)->unk8.unk6 + 0x80, &((Elem801A26B8 *)arg0)->unk8, &((Elem801A26B8 *)arg0)->unk10, arg4, sp20) != 0) {
            spawn:
                temp = func_8006E6B4(-1, arg1);
                p = sp20;
                i = arg4;
                for (i--; i != -1; i--, p++) {
                    if (p->unkC != -1) {
                        sp830.unk0 = func_80014DAC(50);
                        sp830.unk2 = func_80014DAC(50) - 35;
                        sp830.unk4 = func_80014DAC(50);
                        sp838.unk0 = func_80014DAC(128);
                        sp838.unk2 = func_80014DAC(128);
                        sp838.unk4 = func_80014DAC(128);
                        sp828.unk0 = rand() & 0xFFF;
                        sp828.unk2 = rand() & 0xFFF;
                        sp828.unk4 = rand() & 0xFFF;
                        if (arg5 == 0) {
                            arg1 = &p->unk4;
                        }
                        obj = func_80087070(arg0, arg1, &sp828, D_801C8500, &sp830, &sp838, arg2, temp);
                        obj->unk12 = func_80014DAC(arg3 >> 2) + arg3;
                    }
                }
            }
        }
    } else if ((Elem801C75F0 *)arg0 >= &D_80198B08[0] && (Elem801C75F0 *)arg0 <= &D_80198B08[511]) {
        if (func_800564AC(((Elem801C75F0 *)arg0)->unk10, ((Elem801C75F0 *)arg0)->unk6 + 0xA0, arg0, &((Elem801C75F0 *)arg0)->unk8, arg4, sp20) != 0) {
            goto spawn;
        }
    } else if ((Elem801C53D4 *)arg0 >= &D_801D0B68[0] && (Elem801C53D4 *)arg0 <= &D_801D0B68[D_801E8B6C - 1]) {
        if (((Elem801C53D4 *)arg0)->unk30 & 0x20000) {
            sp840.unk4 = 0;
            sp840.unk0 = 0;
            sp840.unk2 = ((Elem801C53D4 *)arg0)->unk16 << 10;
            if (func_800564AC(NULL, ((Elem801C53D4 *)arg0)->unk1E + 0x104, &((Elem801C53D4 *)arg0)->unk10, &sp840, arg4, sp20) != 0) {
                p = sp20;
                i = arg4;
                for (i--; i != -1; p++, i--) {
                    if (p->unkC != -1) {
                        if (p->unk1A == 0) {
                            func_801C63DC(&p->unk10, &p->unk14, &p->unk18, &p->unk1C);
                            func_801C63DC(&p->unk11, &p->unk15, &p->unk19, &p->unk1D);
                        } else {
                            func_801C62F8(&p->unk10, &p->unk14, &p->unk18);
                            func_801C62F8(&p->unk11, &p->unk15, &p->unk19);
                        }
                    }
                }
                goto spawn;
            }
        }
    }
}

s32 func_801C6880(Obj801C4C94 *arg0, Sub801C6880 *arg1) {
    Sub801C4C94 sp28;
    Sub801C4C94 sp30;
    s16 y;

    if (arg0->unk40 == 0) {
        sp28.unk0 = arg0->unk8.unk0;
        sp28.unk2 = arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1);
        sp28.unk4 = arg0->unk8.unk4;
        if (arg1->unkC != 0) {
            func_80086AD8(0, &sp28, arg1->unk8, arg1->unkA, arg1->unkC);
        }
        func_800869F0(0, &sp28, arg0->unk64.unk6 * 2, arg1->unkE, arg1);
        func_801C64E8(arg0, &sp28, arg1->unk14, arg1->unk16, arg1->unk18, 0);
        func_8004CC30(arg1->unk10, NULL, &sp28, arg1->unk12, 20000, 18000, arg1->unk13);
        y = arg0->unk2E;
        if (arg0->unk8.unk2 >= y && y >= arg0->unk8.unk2 - arg0->unk2A) {
            sp28.unk2 = y;
            func_80086DDC(0, &sp28, arg0->unk64.unk6, arg1->unkE, 0x28, arg1->unk0.unk0_17, arg1->unk0.unk0_17 * 4, arg1->unk0.unk0_17 >> 1, arg1->unk0.unk0_17 * 2, 0x40);
        }
        return 1;
    }
    if (!(arg0->unk40 & 1)) {
        sp30.unk0 = arg0->unk8.unk0 + func_80014D78(arg0->unk64.unk6 * 2) - arg0->unk64.unk6;
        sp30.unk4 = arg0->unk8.unk4 + func_80014D78(arg0->unk64.unk6 * 2) - arg0->unk64.unk6;
        sp30.unk2 = arg0->unk8.unk2 - func_80014D78(arg0->unk64.unk8);
        func_80086854(0, &sp30, arg1->unk4);
        func_800873F8(arg0, &sp30, arg1->unk1E, arg1->unk20, arg1->unk22, 1);
        if (!(arg0->unk40 & 3)) {
            func_8004CC30(arg1->unk1A, NULL, &sp30, arg1->unk1C, 16000, 18000, arg1->unk1D);
        }
    }
    arg0->unk40--;
    return 0;
}

s32 func_801C6B00(Obj801C6B00 *arg0, s32 arg1, s32 arg2, ...) {
    Sub801C4C94 sp18;
    Sub801C6568 sp20;
    Sub801C6B00 *sub;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= ((Sub801C6B00Hit **)&arg2)[1]->unk2;
        if (hp <= 0) {
            sp18.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            sp18.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            sp18.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            sub->unk0 = 0xFFFF;
            if (sub->unk4 != 0) {
                func_8004CE44(sub->unk4, &arg0->unk10, sub->unk5, 0);
            }
            if (sub->unk3 != 0) {
                D_801C8510.unk0_17 = D_801C8514.unk0_17 = sub->unk3 * 100;
                func_800869F0(0, &sp18, D_801C8510.unk0_17, sub->unk3 * 2 - 1, &D_801C8510);
            }
            if (sub->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 30, 20, sub->unk2, 0);
            }
            if (sub->unkC != 0 && sub->unkC != 0x63) {
                sp20.unk0 = 0x17;
                sp20.unk2 = sub->unkE;
                sp20.unk4 = sub->unkD;
                func_80087798(0, &sp18, &sp20, sub->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (sub->unkC != 0x63) {
                    func_8006D39C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(sub->unk6, sub->unk7, sub->unk8, sub->unkA, sub->unkB);
            } else {
                if (sub->unkC != 0x63) {
                    func_8006D39C(arg0);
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

void func_801C6D58(Obj801C6D58 *arg0) {
    Task801C6D58 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C6B00;
}

void func_801C6D94(Obj801C52C0 *arg0) {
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

void func_801C6E54(Elem801C53D4 *arg0) {
    s32 unused[36];
    Sub801C5550 *task;

    task = func_80072120(2);
    arg0->unk2C = task;
    task->unk10 = arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C6D94;
}

void func_801C6EA8(Obj801C6EA8 *arg0) {
    Sub801C6EA8 *sub;
    Elem801C6EA8A *elem;
    Elem801C6EA8B *obj;

    sub = arg0->unk38;
    elem = &D_8019FAB8.unk0[sub->unk2];
    if (elem->unk0 == 3) {
    trigger:
        arg0->unk2C = NULL;
        if (func_8006D45C() != 0) {
            func_8008A0B0(sub->unk3, sub->unk4, sub->unk6, sub->unk8, sub->unk9);
        }
    } else if (elem->unk0 == 1) {
        obj = &D_8019FAB8.unk2C00[elem->unk1];
        if ((sub->unk0 == 1 && obj->unk40 != 0xFF) || obj->unk160 < sub->unk0 - 1) {
            goto trigger;
        }
    }
}

void func_801C6F8C(Obj801C6D58 *arg0) {
    Task801C6D58 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk0 = func_801C6EA8;
}

void func_801C6FC8(Obj801C6FC8 *arg0) {
    Sub801C75F0 *sub;
    s32 hit;
    Sub801C6FC8 *task;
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
                task = func_80086854(0, arg0, D_801C8518);
                task->unk10 = 5;
                task->unkBC = 0xC8;
                task->unkBA = 0xC8;
                task->unkBE = 0x64;
            }
        }
    }
    sub->unk8++;
}

void func_801C70EC(Obj801C6870 *arg0) {
    arg0->unkA += 0x80;
}

void func_801C7100(Obj801C7100 *arg0) {
    Sub801C4C94 delta;
    Sub801C4C94 rot;
    Sub801C7100 *sub;
    Elem801C75F0 *target;

    sub = arg0->unk14;
    target = sub->unkC;
    delta.unk0 = target->unk0 - arg0->unk0;
    delta.unk2 = target->unk2 - arg0->unk2;
    delta.unk4 = target->unk4 - arg0->unk4;
    func_80014AE4(delta.unk0, delta.unk2, delta.unk4, &rot);
    arg0->unk8 = func_800132CC(arg0->unk8, rot.unk0, arg0->unk2C);
    arg0->unkA = func_800132CC(arg0->unkA, rot.unk2 - 0x400, arg0->unk2C);
    arg0->unkC = func_800132CC(arg0->unkC, rot.unk4, arg0->unk2C);
    func_80014338(&delta, arg0->unk2A, &delta);
    arg0->unk0 += delta.unk0;
    arg0->unk2 += delta.unk2;
    arg0->unk4 += delta.unk4;
    if (arg0->unk0 >= target->unk0 - 0x20 && arg0->unk0 <= target->unk0 + 0x20 &&
        arg0->unk2 >= target->unk2 - 0x28 && arg0->unk2 <= target->unk2 + 0x20 &&
        arg0->unk4 >= target->unk4 - 0x20 && arg0->unk4 <= target->unk4 + 0x20) {
        if (target->unk28 != 0) {
            sub->unkC = &D_80198B08[target->unk28];
        } else {
            target = &D_80198B08[arg0->unk28];
            sub->unkC = target;
            arg0->unk0 = target->unk0;
            arg0->unk2 = target->unk2;
            arg0->unk4 = target->unk4;
        }
    }
    arg0->unkE = func_8006E6B4(arg0->unkE, arg0);
}

void func_801C732C(Obj801C6FC8 *arg0) {
    Sub801C4C94 sp18;
    Sub801C4C94 sp20;
    Sub801C75F0 *sub;
    Elem801A26B8 *obj;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = arg0->unk14;
    sub->unk8++;
    if (!(sub->unk8 & 7)) {
        i = 0x10;
        obj = D_801A26B8;
        do {
            if (obj->unk0 != 0) {
                dx = (obj->unk8.unk0 - arg0->unk0) >> 2;
                dy = (obj->unk8.unk2 - arg0->unk2) >> 2;
                dz = (obj->unk8.unk4 - arg0->unk4) >> 2;
                if ((u32)(dx * dx + dy * dy + dz * dz) < sub->unkC) {
                    func_801C7438(arg0, &sp20, &sp18, &sp18, 0);
                }
            }
            obj++;
            i--;
        } while (i != 0);
    }
}

s32 func_801C7438(Obj801C7438 *arg0, s32 arg1) {
    Sub801C4C94 pos;
    Sub801C7438 info;
    Sub801C75F0 *sub;
    s32 hit;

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
            func_80086854(0, &pos, D_801C851C);
            func_800873F8(arg0, &pos, 10, 20, 8, 0);
        }
        if (arg0->unk24 != 0) {
            info.unk0 = 0x17;
            info.unk2 = arg0->unk26;
            info.unk4 = arg0->unk25;
            info.unk8 = arg0->unk0;
            func_80087798(0, arg0, &info, arg0->unk24, 1);
        }
        if (arg0->unk22 != 0) {
            arg0->unk0.unk6 = D_80198B08[arg0->unk22].unk6;
            sub->unk0 = func_801C6FC8;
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

void func_801C75F0(Obj801C75F0 *arg0) {
    Sub801C75F0 *task;
    u16 n;

    task = func_80073674(8);
    arg0->unk14 = task;
    task->unk4 = func_801C7438;
    switch (arg0->unk23) {
    case 1:
        arg0->unk14->unk0 = func_801C70EC;
        break;
    case 2:
        arg0->unk14->unk0 = func_801C7100;
        arg0->unk14->unkC = (u32)&D_80198B08[arg0->unk28];
        break;
    case 3:
        arg0->unk14->unk0 = func_801C732C;
        n = arg0->unk28;
        arg0->unk14->unkC = (u32)(n * n) >> 4;
        arg0->unk14->unk8 = rand() & 0x1F;
        break;
    }
    arg0->unk14->unk9 = 0;
}

s32 func_801C7704(Obj801C788C *arg0, s32 arg1) {
    Sub801C4C94 pos;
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
        hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            pos.unk0 = arg0->unk0;
            pos.unk4 = arg0->unk4;
            pos.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, &pos, D_801C8520);
            func_800873F8(arg0, &pos, 10, 20, 8, 0);
        }
        arg0->unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0xC000;
        func_80073170();
    }
    return 1;
}

s32 func_801C7844(s32 arg0, s32 arg1) {
    if (arg0 == 7) {
        if (D_80031A94[arg1] != 0 || D_80031B34[arg1] != 0) {
            return 0;
        }
    }
    return 1;
}

void func_801C788C(Obj801C788C *arg0) {
    Task801C788C *task;

    if (func_801C7844(arg0->unk22, arg0->unk24) != 0 && func_801C7844(arg0->unk2A, arg0->unk2C) != 0) {
        task = func_80073674(4);
        arg0->unk14 = task;
        task->unk4 = func_801C7704;
        return;
    }
    arg0->unk6 = -1;
}

void func_801C7900(Obj801C6FC8 *arg0) {
    Sub801C75F0 *sub;
    s32 hit;
    Sub801C6FC8 *task;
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
                task = func_80086854(0, arg0, D_801C8524);
                task->unk10 = 5;
                task->unkBC = 0xC8;
                task->unkBA = 0xC8;
                task->unkBE = 0x64;
            }
        }
    }
    sub->unk8++;
}

void func_801C7A24(Obj801C7A24 *arg0) {
    Task801C7A24 *task;

    task = func_80073674(1);
    arg0->unk14 = task;
    task->unk0 = func_801C7900;
    arg0->unk14->unk8 = rand() & 7;
}

void func_801C7A70(Obj801C6A40 *arg0) {
    Sub801C6A40 *task;
    Sub801C6568 info;
    Sub801C4C94 vec;
    Sub801C4C94 pos;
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
            func_80086598(0, &info, D_801C8528, D_801C852C, arg0, &arg0->unk8, &vec, 0x37, 0x7530);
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
                func_800898A4(&info, D_801C8530, D_801C8534, arg0, &vec, &arg0->unk8, 6);
            }
            break;
        case 4:
            vec.unk0 = (arg0->unk24 * vec.unk0) >> 12;
            vec.unk2 = (arg0->unk24 * vec.unk2) >> 12;
            vec.unk4 = (arg0->unk24 * vec.unk4) >> 12;
            func_80086598(0, &info, D_801C8538, D_801C853C, arg0, &arg0->unk8, &vec, 0x3B, 0x7530);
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

void func_801C7F48(Obj801C788C *arg0) {
    Task801C788C *task;
    u8 id;

    task = func_80073674(4);
    arg0->unk14 = task;
    task->unk0 = func_801C7A70;
    id = arg0->unk28;
    if (id == 0xFF) {
        arg0->unk14->unk8 = -1;
        return;
    }
    arg0->unk14->unk8 = func_80014D78(id);
}

void func_801C7FB4(Obj801C7FB4 *arg0) {
    Sub801C7FB4 box;
    Elem801A26B8 *obj;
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
        i = 0xF;
        obj = D_801A2828;
        do {
            if (obj->unk0 != 0 && (obj->unk36 & 0x100)) {
                if (obj->unk8.unk0 < box.unk0.unk0 || obj->unk8.unk0 > box.unk8.unk0 ||
                    obj->unk8.unk2 < box.unk0.unk2 || obj->unk8.unk2 > box.unk8.unk2 ||
                    obj->unk8.unk4 < box.unk0.unk4 || obj->unk8.unk4 > box.unk8.unk4) {
                    if (obj->unk54 != NULL) {
                        obj->unk54(obj, 8, &box);
                    }
                }
            }
            obj++;
            i--;
        } while (i != 0);
    }
}

void func_801C82D0(Obj801C788C *arg0) {
    Task801C788C *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C7FB4;
}

s32 func_801C830C(s32 arg0) {
    Elem801C75F0 *ptr;
    s32 i;
    s32 count;

    ptr = D_80198B08;
    i = 0x200;
    count = 0;
    do {
        if (D_8019880E[ptr->unk6].unk0 == arg0) {
            count++;
        }
        ptr++;
    } while (--i != 0);
    return count;
}

void func_801C8360(void) {
    D_801C8540 += 0x12C;
}

void func_801C8380(void) {
    s32 temp;

    temp = func_801C830C(0x15);
    D_801C8544 = temp + func_801C830C(0x16);
}

void func_801C83C0(s32 *arg0, s32 *arg1) {
    s32 a;

    *arg0 += D_801C8540;
    a = func_801C830C(0x15);
    D_801C8544 -= a + func_801C830C(0x16);
    *arg1 -= D_801C8544 * 1000;
}

void func_801C8450(void) {
}

void func_801C8458(void) {
    func_8008A80C();
}
