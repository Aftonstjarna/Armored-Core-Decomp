#include "common.h"
#include "fdat030.h"

s32 func_801C4C94(Obj8007618C *arg0) {
    Buf801C4C94 buf;
    Sub8004DE88 vec;

    if (func_800745D0(arg0, &vec, 0, 10, 1, 0) != 0) {
        if (func_80073C2C(arg0->unk48, &vec, arg0->unk10.unk2, 0, 0, arg0->unk36, 6000, -500, 500, -500, 500, &buf) != 0) {
            if (buf.unk16 & 2) {
                arg0->unk64.unk12 = buf.unk18;
                arg0->unk64.unk14 = -buf.unk1A;
                arg0->unk64.unk16 = 0;
                return 1;
            }
        }
    }
    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    return 0;
}

void func_801C4D7C(Obj801C4C94 *arg0) {
    func_80075FC0((Obj8007618C *)arg0);
    func_8004EC4C(&arg0->unk64);
    arg0->unk64.unk2--;
    if (arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C4DE4(Obj8007618C *arg0) {
    if (arg0->unk64.unkA == 10) {
        if (!(rand() & 1)) {
            func_801C4C94(arg0);
            func_80077B78(arg0, 0x27, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C7AE8, 1, 0);
        } else {
            func_8004CE44(0x95, &arg0->unk8, 100, 0);
        }
    }
    func_80075FC0(arg0);
    func_8004ECA8(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C4EC4(Obj801C4C94 *arg0) {
    if (arg0->unk41 == arg0->unk3C) {
        func_8004CC30(0x93, D_801A5DC0->unk1000, &arg0->unk8, 0x50, 0xBB8, 0xDAC, 0);
    }
    func_80075FC0((Obj8007618C *)arg0);
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C4F60(Obj801C4C94 *arg0) {
    func_80075FC0((Obj8007618C *)arg0);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C4FB8(Obj801C4EB8 *arg0) {
    func_8004ECA8((Sub8007618C *)&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C5030(Obj8007618C *arg0) {
    func_801C4FB8(arg0);
    if (arg0->unkCC.unk0 >= 0x19) {
        arg0->unkCC.unk0 = 0x18;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

void func_801C5084(Obj8007618C *arg0) {
    func_801C4FB8(arg0);
    if (arg0->unkCC.unk0 < -0x18) {
        arg0->unkCC.unk0 = -0x18;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

INCLUDE_RODATA("asm/USA/fdat030/nonmatchings/fdat030", D_801C4B40);

s32 func_801C50D8(Obj801C504C *arg0) {
    switch (arg0->unk64.unk0) {
    case 2:
        func_80076E20(arg0, 3, 1, &D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 3:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20(arg0, 3, 1, &D_8007618C);
        return 1;
    case 5:
        func_80076E20(arg0, 6, 1, &D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 6:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_80076E20(arg0, 6, 1, &D_8007618C);
        return 1;
    case 8:
        if (func_8004EBF8(&arg0->unk64) != 0) {
            return 1;
        }
        func_800765E8(arg0, 8, 1, func_801C4DE4);
        return 0;
    }
    return 1;
}

const s32 D_801C4C7C = 0;

void func_801C51DC(Obj801C504C *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk64.unk0 == 2 || arg0->unk64.unk0 == 5) {
        func_800766E0(arg0, arg1, 1, 1, 0, 0, func_801C4EC4);
        arg0->unk72 = 0x100;
    } else if (arg0->unk64.unk0 == arg2) {
        if (func_8004EAD0(&arg0->unk64) != 0) {
            func_800766E0(arg0, arg1, 1, 0, 0, 0, func_801C4EC4);
        } else {
            func_800766E0(arg0, arg2, 1, 0, 0, 0, func_801C4EC4);
        }
    } else if (func_801C50D8(arg0) != 0) {
        func_800766E0(arg0, arg2, 1, 0, 0, 0, func_801C4EC4);
        arg0->unk72 = 0x100;
    }
}

void func_801C52CC(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014D78(500) - 250;
    vec.unk4 = func_80014D78(500) - 250;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

void func_801C5330(Obj801C504C *arg0, s32 arg1) {
    s32 var_s1;

    var_s1 = arg1;
    if (arg0->unk36 & 0x10) {
        var_s1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (var_s1) {
    case 1:
        func_801C51DC(arg0, 2, 1);
        break;
    case 2:
        func_801C51DC(arg0, 5, 4);
        break;
    case 0:
        if (func_801C50D8(arg0) != 0) {
            func_80076578(arg0, 0, 1, func_801C4D7C);
            arg0->unk72 = 0x100;
        }
        break;
    case 3:
        func_8007790C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, D_800764C4);
        break;
    case 4:
        if (arg0->unk64.unk0 == 8 && func_8004EBF8(&arg0->unk64) != 0) {
            func_801C52CC((s32)arg0, 1);
            func_80076578(arg0, 0, 1, func_801C4D7C);
        } else {
            func_800765E8(arg0, 8, 1, func_801C4DE4);
        }
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = var_s1;
    }
}

void func_801C54AC(Obj8007618C *arg0) {
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF && func_800754D0(arg0, D_801C7B08) != 0) {
        func_80078E1C(arg0);
    }
}

s32 func_801C5504(Obj8007618C *arg0, s32 arg1, ...) {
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
        func_801C52CC((s32)arg0, 1);
        return 0;
    }
    if (dist < 1000) {
        func_801C52CC((s32)arg0, 2);
        return 0;
    }
    if (dist < 5000 && func_80073924(arg0->unk44) > 120) {
        func_800759A4((s32)arg0, 4, &D_80039C78);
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
        func_801C52CC((s32)arg0, 1);
        break;
    case 6:
    case 7:
        func_801C52CC((s32)arg0, 2);
        break;
    }
    return 0;
}

void func_801C565C(Obj801C504C *arg0, Sub801C565C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 vec[4];

    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1->unk4 != 0) {
        func_80075798(arg0, arg1, arg2, arg3, 0xCCC, vec);
        arg0->unk3C = 3;
        arg0->unk36 |= 0x10;
        arg0->unk64.unk0 = 0xFF;
        func_8007790C(arg0, 7, 1, 0x400, vec, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801C5754(Obj8007618C *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = (void *)func_801C5330;
    arg0->unk54 = func_801C5504;
    arg0->unk58 = func_801C54AC;
    arg0->unk5C = func_801C565C;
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

s32 func_801C580C(Obj8007618C *arg0) {
    Buf801C4C94 buf;
    Sub8004DE88 vec;

    if (func_800745D0(arg0, &vec, 2, 13, 1, 0) != 0) {
        if (func_80073C2C(arg0->unk48, &vec, arg0->unk10.unk2, 0, 0, arg0->unk36, 6000, -500, 500, -500, 500, &buf) != 0) {
            if (buf.unk16 & 2) {
                arg0->unk64.unk12 = buf.unk18;
                arg0->unk64.unk14 = -buf.unk1A;
                arg0->unk64.unk16 = 0;
                return 1;
            }
        }
    }
    arg0->unk64.unk16 = 0;
    arg0->unk64.unk14 = 0;
    arg0->unk64.unk12 = 0;
    return 0;
}

void func_801C58F4(Obj801C4C94 *arg0) {
    func_80075FC0((Obj8007618C *)arg0);
    func_8004EC4C(&arg0->unk64);
    arg0->unk64.unk2--;
    if (arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C595C(Obj801C504C *arg0) {
    if (arg0->unk41 == arg0->unk3C) {
        func_8004CC30(0x90, D_801A5DC0->unk1000, &arg0->unk8, 0x50, 0x1388, 0x1770, 0);
    }
    func_80075FC0((Obj8007618C *)arg0);
    if (func_8004F024(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C59F8(Obj801C4C94 *arg0) {
    func_80075FC0((Obj8007618C *)arg0);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C5A50(Obj801C4EB8 *arg0) {
    func_8004ECA8((Sub8007618C *)&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC += arg0->unkCE;
}

void func_801C5AC8(Obj8007618C *arg0) {
    func_801C5A50(arg0);
    if (arg0->unkCC.unk0 >= 0x19) {
        arg0->unkCC.unk0 = 0x18;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

void func_801C5B1C(Obj8007618C *arg0) {
    func_801C5A50(arg0);
    if (arg0->unkCC.unk0 < -0x18) {
        arg0->unkCC.unk0 = -0x18;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

s32 func_801C5B70(Obj801C504C *arg0) {
    switch (arg0->unk64.unk0) {
    case 2:
        func_80076E20(arg0, 3, 1, &D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 3:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 3, 1, &D_8007618C);
        }
        return 1;
    case 5:
        func_80076E20(arg0, 6, 1, &D_8007618C);
        arg0->unk72 = 0x100;
        return 1;
    case 6:
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_80076E20(arg0, 6, 1, &D_8007618C);
        }
        return 1;
    }
    return 1;
}

void func_801C5C4C(Obj801C504C *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk64.unk0 == 2 || arg0->unk64.unk0 == 5) {
        func_800766E0(arg0, arg1, 1, 1, 0, 0, func_801C595C);
        arg0->unk72 = 0x100;
    } else if (arg0->unk64.unk0 == arg2) {
        if (func_8004EAD0(&arg0->unk64) != 0) {
            func_800766E0(arg0, arg1, 1, 0, 0, 0, func_801C595C);
        } else {
            func_800766E0(arg0, arg2, 1, 0, 0, 0, func_801C595C);
        }
    } else if (func_801C5B70(arg0) != 0) {
        func_800766E0(arg0, arg2, 1, 0, 0, 0, func_801C595C);
        arg0->unk72 = 0x100;
    }
}

void func_801C5D3C(s32 arg0, s32 arg1) {
    Sub8004DE88 vec;

    vec.unk0 = func_80014D78(500) - 250;
    vec.unk4 = func_80014D78(500) - 250;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

void func_801C5DA0(Obj801C504C *arg0, s32 arg1) {
    s32 var_s1;

    var_s1 = arg1;
    if (arg0->unk36 & 0x10) {
        var_s1 = arg0->unk3C;
    }
    func_80078598(arg0);
    switch (var_s1) {
    case 1:
        func_801C5C4C(arg0, 2, 1);
        break;
    case 2:
        func_801C5C4C(arg0, 5, 4);
        break;
    case 0:
        if (func_801C5B70(arg0) != 0) {
            func_80076578(arg0, 0, 1, func_801C58F4);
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

void func_801C5ED0(Obj8007618C *arg0) {
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_801C6864(arg0, D_801C7B2C) != 0) {
            func_80078E1C(arg0);
        }
    } else if (rand() < 0x7AF && func_801C580C(arg0) != 0 && func_800781E8(arg0) != 0) {
        func_80077B78(arg0, 0x27, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C7B50, 1, 0);
        func_80077B78(arg0, 0x27, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C7B50, 1, 2);
        arg0->unk148 = 0xF;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xB4;
        arg0->unk14C = 0xAA;
        arg0->unk15C = 0x2000;
    }
}

s32 func_801C5FEC(Obj8007618C *arg0, s32 arg1, ...) {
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
        func_801C5D3C((s32)arg0, 1);
        return 0;
    }
    if (dist < 1000) {
        func_801C5D3C((s32)arg0, 2);
        return 0;
    }
    switch (rand() & 0x1F) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        func_801C5D3C((s32)arg0, 1);
        break;
    case 6:
    case 7:
        func_801C5D3C((s32)arg0, 2);
        break;
    }
    return 0;
}

void func_801C60F0(Obj801C504C *arg0, Sub801C565C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 vec[4];

    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1->unk4 != 0) {
        func_80075798(arg0, arg1, arg2, arg3, 0xCCC, vec);
        arg0->unk3C = 3;
        arg0->unk36 |= 0x10;
        arg0->unk64.unk0 = 0xFF;
        func_8007790C(arg0, 7, 1, 0x400, vec, func_80075750(arg0, arg1->unk4), D_800764C4);
    }
}

void func_801C61E8(Obj8007618C *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = (void *)func_801C5DA0;
    arg0->unk54 = func_801C5FEC;
    arg0->unk58 = func_801C5ED0;
    arg0->unk5C = func_801C60F0;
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

s32 func_801C62A0(s32 arg0) {
    return ((rand() * arg0) >> 0xF) - (arg0 >> 1);
}

void func_801C62DC(u8 *arg0, u8 *arg1, u8 *arg2) {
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
    *arg0 = func_801C62A0(diff) + avg;
    *arg1 = func_801C62A0(diff) + avg;
    *arg2 = func_801C62A0(diff) + avg;
}

void func_801C63C0(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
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
    *arg0 = func_801C62A0(diff) + avg;
    *arg1 = func_801C62A0(diff) + avg;
    *arg2 = func_801C62A0(diff) + avg;
    *arg3 = func_801C62A0(diff) + avg;
}

void func_801C64CC(Obj8007618C *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Buf801C64CC buf[64];
    Sub8004DE88 unused;
    Sub8004DE88 rot;
    Sub8004DE88 vel;
    Sub8004DE88 rotVel;
    Sub8004DE88 tmpRot;
    Elem801C787C *elem2;
    Elem801C5EA8 *elem3;
    Buf801C64CC *p;
    Sub80087070 *obj;
    s32 i;
    s32 val;

    if (arg4 > 64) {
        arg4 = 64;
    }
    if ((Elem801C75B8 *)arg0 >= D_801A26B8 && (Elem801C75B8 *)arg0 <= &D_801A26B8[15]) {
        if (arg0->unk32 & 1) {
            return;
        }
        if (func_800564AC(arg0->unk60, arg0->unk8.unk6 + 0x80, &arg0->unk8, &arg0->unk10, arg4, buf) == 0) {
            return;
        }
    spawn:
        val = func_8006E6B4(-1, (Obj801C787C *)arg1);
        p = buf;
        for (i = arg4; --i != -1; p++) {
            if (p->unkC != -1) {
                vel.unk0 = func_80014DAC(50);
                vel.unk2 = func_80014DAC(50) - 35;
                vel.unk4 = func_80014DAC(50);
                rotVel.unk0 = func_80014DAC(128);
                rotVel.unk2 = func_80014DAC(128);
                rotVel.unk4 = func_80014DAC(128);
                rot.unk0 = rand() & 0xFFF;
                rot.unk2 = rand() & 0xFFF;
                rot.unk4 = rand() & 0xFFF;
                if (arg5 == 0) {
                    arg1 = &p->unk4;
                }
                obj = func_80087070(arg0, arg1, &rot, D_801C7B70, &vel, &rotVel, arg2, val);
                obj->unk12 = func_80014DAC(arg3 >> 2) + arg3;
            }
        }
        return;
    }
    if ((Elem801C787C *)arg0 >= D_80198B08 && (Elem801C787C *)arg0 <= &D_80198B08[511]) {
        elem2 = (Elem801C787C *)arg0;
        if (func_800564AC(elem2->unk10, (s16)elem2->unk6 + 0xA0, (Sub8004DE88 *)elem2, &elem2->unk8, arg4, buf) != 0) {
            goto spawn;
        }
        return;
    }
    if ((Elem801C5EA8 *)arg0 >= D_801D0B68 && (Elem801C5EA8 *)arg0 <= &D_801D0B68[D_801E8B6C - 1]) {
        elem3 = (Elem801C5EA8 *)arg0;
        if (!(elem3->unk30 & 0x20000)) {
            return;
        }
        tmpRot.unk4 = 0;
        tmpRot.unk0 = 0;
        tmpRot.unk2 = (u16)elem3->unk16 << 10;
        if (func_800564AC(0, elem3->unk1E + 0x104, (Sub8004DE88 *)&elem3->unk10, &tmpRot, arg4, buf) == 0) {
            return;
        }
        p = buf;
        for (i = arg4; --i != -1; p++) {
            if (p->unkC != -1) {
                if (p->unk1A == 0) {
                    func_801C63C0(&p->unk10, &p->unk14, &p->unk18, &p->unk1C);
                    func_801C63C0(&p->unk11, &p->unk15, &p->unk19, &p->unk1D);
                } else {
                    func_801C62DC(&p->unk10, &p->unk14, &p->unk18);
                    func_801C62DC(&p->unk11, &p->unk15, &p->unk19);
                }
            }
        }
        goto spawn;
    }
}

s32 func_801C6864(Obj8007618C *arg0, Sub801C6864 *arg1) {
    Sub8004DE88 pos;
    Sub8004DE88 pos2;

    if (arg0->unk40 == 0) {
        pos.unk0 = arg0->unk8.unk0;
        pos.unk2 = arg0->unk8.unk2 - (arg0->unk64.unk8 >> 1);
        pos.unk4 = arg0->unk8.unk4;
        if (arg1->unkC != 0) {
            func_80086AD8(0, &pos, arg1->unk8, arg1->unkA, arg1->unkC);
        }
        func_800869F0(0, &pos, arg0->unk64.unk6 * 2, arg1->unkE, arg1);
        func_801C64CC(arg0, &pos, arg1->unk14, arg1->unk16, arg1->unk18, 0);
        func_8004CC30(arg1->unk10, NULL, &pos, arg1->unk12, 20000, 18000, arg1->unk13);
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            pos.unk2 = arg0->unk2E;
            func_80086DDC(0, &pos, arg0->unk64.unk6, arg1->unkE, 0x28,
                          arg1->unk0_17, arg1->unk0_17 * 4, arg1->unk0_17 >> 1, arg1->unk0_17 * 2, 0x40);
        }
        return 1;
    }
    if (!(arg0->unk40 & 1)) {
        pos2.unk0 = arg0->unk8.unk0 + func_80014D78(arg0->unk64.unk6 * 2) - arg0->unk64.unk6;
        pos2.unk4 = arg0->unk8.unk4 + func_80014D78(arg0->unk64.unk6 * 2) - arg0->unk64.unk6;
        pos2.unk2 = arg0->unk8.unk2 - func_80014D78(arg0->unk64.unk8);
        func_80086854(0, (Obj801C787C *)&pos2, &arg1->unk4);
        func_800873F8((Obj801C787C *)arg0, &pos2, arg1->unk1E, arg1->unk20, arg1->unk22, 1);
        if (!(arg0->unk40 & 3)) {
            func_8004CC30(arg1->unk1A, NULL, &pos2, arg1->unk1C, 16000, 18000, arg1->unk1D);
        }
    }
    arg0->unk40--;
    return 0;
}

void func_801C6AE4(Elem801C5EA8 *arg0, s32 arg1) {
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

s32 func_801C6B34(Elem801C5EA8 *arg0, s32 arg1, Sub801C6B34 **arg2, ...) {
    Elem801C5EA8 *elem;
    s32 mode;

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
            goto open_door;
        }
        break;
    case 0x8200:
    open_door:
        mode = 1;
    do_door:
        if (arg0->unk2C->unk11 < arg0->unk2C->unk12) {
            elem = &D_801D0B68[*arg0->unk28];
            elem->unk30 &= ~0x100;
            func_801C6AE4(arg0, mode);
        }
        return 1;
    case 0x8201:
        mode = 4;
        goto do_door;
    }
    return 0;
}

s32 func_801C6C50(Obj801C4EB8 *arg0) {
    return func_80012794(&arg0->unk22, arg0->unk16, arg0->unk18, 0, D_801A26C0, D_801A26E0, D_801A26E2);
}

s32 func_801C6CA0(Elem801C5EA8 *arg0, s32 arg1) {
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
            D_801C7B84 = speed;
            func_8001380C(&D_801C7B80, &sub->unk8, rot);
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
            if (func_801C6C50((Obj801C4EB8 *)sub) != 0) {
                func_801C6AE4(arg0, 1);
            }
        }
        return 1;
    case 3:
        if (arg0->unk38->unkA == 0) {
            if (func_801C6C50((Obj801C4EB8 *)sub) == 0) {
                func_801C6AE4(arg0, 2);
            }
        }
        return 0;
    }
    return 0;
}

void func_801C6F60(Elem801C5EA8 *arg0) {
    u8 id;

    switch (func_801C6CA0(arg0, arg0->unk38->unk7)) {
    case 1:
        id = arg0->unk38->unk8;
        if (id != 0) {
            func_8004CC30(id, (u8 *)((arg0 - D_801D0B68) + 0x3000), (Sub8004DE88 *)&arg0->unk2C->unk22, 0x64, 0x1F40, 0x2710, 0);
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

void func_801C7034(Obj801C7034 *arg0) {
    s32 unused[36];
    Sub801C5EA8 *sub;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = (Sub801C5EA8 *)func_80072120(0x1A);
    arg0->unk2C = sub;
    sub->unk0 = func_801C6F60;
    sub->unk4 = func_801C6B34;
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

void func_801C7140(Obj801C52C0 *arg0) {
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

void func_801C7200(Obj801C52C0 *arg0) {
    s32 unused[36];

    arg0->unk2C = func_80072120(2);
    arg0->unk2C->unk10 = (Elem801C5EA8 *)arg0 - D_801D0B68;
    arg0->unk2C->unk0 = func_801C7140;
}

void func_801C7254(Obj801C787C *arg0) {
    Sub801C787C *sub;
    s32 hit;
    Sub801C7254 *task;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = arg0->unk14;
    if (!(sub->unk8 & 7)) {
        hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            dx = D_801A26B8[0].unk8.unk0 - arg0->unk0;
            dy = D_801A26B8[0].unk8.unk2 - arg0->unk2;
            dz = D_801A26B8[0].unk8.unk4 - arg0->unk4;
            if (SquareRoot0(dx * dx + dy * dy + dz * dz) < 0x1770) {
                task = func_80086854(0, arg0, &D_801C7B88);
                task->unk10 = 5;
                task->unkBC = 0xC8;
                task->unkBA = 0xC8;
                task->unkBE = 0x64;
            }
        }
    }
    sub->unk8++;
}

void func_801C7378(Obj801C6870 *arg0) {
    arg0->unkA += 0x80;
}

void func_801C738C(Obj801C787C *arg0) {
    Sub8004DE88 delta;
    Sub8004DE88 rot;
    Sub801C787C *sub;
    Elem801C787C *target;

    sub = arg0->unk14;
    target = (Elem801C787C *)sub->unkC;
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
            sub->unkC = (u32)&D_80198B08[target->unk28];
        } else {
            target = &D_80198B08[arg0->unk28];
            sub->unkC = (u32)target;
            arg0->unk0 = target->unk0;
            arg0->unk2 = target->unk2;
            arg0->unk4 = target->unk4;
        }
    }
    arg0->unkE = func_8006E6B4((s16)arg0->unkE, arg0);
}

void func_801C75B8(Obj801C787C *arg0) {
    Sub801C787C *sub;
    Elem801C75B8 *obj;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;
    Sub8004DE88 v2;
    Sub8004DE88 v1;

    sub = arg0->unk14;
    if ((++sub->unk8 & 7) == 0) {
        obj = D_801A26B8;
        for (i = 16; i != 0; obj++, i--) {
            if (obj->unk0 != 0) {
                dx = (obj->unk8.unk0 - arg0->unk0) >> 2;
                dy = (obj->unk8.unk2 - arg0->unk2) >> 2;
                dz = (obj->unk8.unk4 - arg0->unk4) >> 2;
                if ((u32)(dx * dx + dy * dy + dz * dz) < sub->unkC) {
                    func_801C76C4(arg0, &v1, &v2, &v2, 0);
                }
            }
        }
    }
}

s32 func_801C76C4(Obj801C787C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4) {
    Sub801C787C *sub;
    s32 hit;
    Sub8004DE88 pos;
    Buf801C76C4 buf;

    sub = arg0->unk14;
    if (arg1 != NULL) {
        if (sub->unk9 != 0) {
            return 0;
        }
        sub->unk9 = 1;
        arg0->unk1C |= 0x4000;
        func_80073170();
        hit = D_801AC860[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            pos.unk0 = arg0->unk0;
            pos.unk4 = arg0->unk4;
            pos.unk2 = arg0->unk2 - (arg0->unk20 >> 1);
            func_80086854(0, (Obj801C787C *)&pos, &D_801C7B8C);
            func_800873F8(arg0, &pos, 10, 20, 8, 0);
        }
        if (arg0->unk24 != 0) {
            buf.unk0 = 0x17;
            buf.unk2 = arg0->unk26;
            buf.unk4 = arg0->unk25;
            buf.unk8 = *(Sub8004DE88 *)arg0;
            func_80087798(0, arg0, &buf, arg0->unk24, 1);
        }
        if (arg0->unk22 != 0) {
            arg0->unk6 = D_80198B08[arg0->unk22].unk6;
            sub->unk0 = func_801C7254;
            sub->unk8 = 0;
        } else {
            arg0->unk6 = -1;
            arg0->unk14 = NULL;
            arg0->unk1C |= 0x8000;
            func_80073170();
        }
        return 0;
    }
}

void func_801C787C(Obj801C787C *arg0) {
    Sub801C787C *task;
    u16 n;

    task = func_80073674(8);
    arg0->unk14 = task;
    task->unk4 = func_801C76C4;
    switch (arg0->unk23) {
    case 1:
        arg0->unk14->unk0 = func_801C7378;
        break;
    case 2:
        arg0->unk14->unk0 = func_801C738C;
        arg0->unk14->unkC = (u32)&D_80198B08[arg0->unk28];
        break;
    case 3:
        arg0->unk14->unk0 = func_801C75B8;
        n = arg0->unk28;
        arg0->unk14->unkC = (u32)(n * n) >> 4;
        arg0->unk14->unk8 = rand() & 0x1F;
        break;
    }
    arg0->unk14->unk9 = 0;
}

void func_801C7990(void) {
}

void func_801C7998(void) {
    s32 i;
    s32 count;

    func_8008A80C();
    if (D_8019F528 == 0) {
        count = 0;
        for (i = 4; i < 11; i++) {
            if (D_8019FAB8[i].unkA != -1 && D_8019FAB8[i].unk0 == 3) {
                count++;
            }
        }
        if (count >= 4) {
            if (D_801C7B90 == 10) {
                func_800529F0(0, 0, 0x68);
                func_8004C318(0x80);
            }
            D_801C7B90++;
        }
    }
}

void func_801C7A6C(Obj8007618C *arg0) {
    if (arg0->unk160 == 0 && D_8019F51C->unk20[arg0->unk0->unkA] == func_801C5754) {
        D_801C7B94 += 0x2BC;
    }
}

void func_801C7ACC(s32 *arg0) {
    *arg0 += D_801C7B94;
}
