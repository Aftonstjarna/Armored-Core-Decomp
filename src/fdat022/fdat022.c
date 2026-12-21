#include "common.h"
#include "fdat022.h"

INCLUDE_RODATA("asm/USA/fdat022/nonmatchings/fdat022", D_801C4B40);

void func_801C4CFC(Obj801C5848 *arg0) {
    Sub801C6C1C vec;
    s32 var1;
    s32 var2;
    s32 speed;

    func_80075FC0(arg0);
    switch (D_801A5DC4 % 3) {
    case 0:
        var1 = 9;
        var2 = 0;
        break;
    case 1:
        var1 = 8;
        var2 = 1;
        break;
    case 2:
        var1 = 5;
        var2 = 4;
        break;
    }
    func_80078250(arg0, var1, var2, 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, D_801A5DC0->unk1F00);
    switch (arg0->unk3C) {
    case 1:
        func_80014728(arg0->unk10.unk2, &vec);
    accel:
        arg0->unkCC.unk0 += (vec.unk0 * 0x140) >> 12;
        arg0->unkCC.unk4 += (vec.unk4 * 0x140) >> 12;
        speed = SquareRoot0(arg0->unkCC.unk0 * arg0->unkCC.unk0 + arg0->unkCC.unk4 * arg0->unkCC.unk4);
        if (speed > 0xC80) {
            arg0->unkCC.unk0 = (arg0->unkCC.unk0 * 0xC80) / speed;
            arg0->unkCC.unk4 = (arg0->unkCC.unk4 * 0xC80) / speed;
        }
        break;
    case 2:
        func_80014728(arg0->unk10.unk2 + 0x200, &vec);
        goto accel;
    case 3:
        func_80014728(arg0->unk10.unk2 - 0x200, &vec);
        goto accel;
    case 6:
        func_80014728(arg0->unk10.unk2 + 0x800, &vec);
        goto accel;
    case 4:
        func_80014728(arg0->unk10.unk2 + 0x600, &vec);
        goto accel;
    case 5:
        func_80014728(arg0->unk10.unk2 + 0xA00, &vec);
        goto accel;
    case 7:
        if (arg0->unkCC.unk6 == 0) {
            arg0->unk36 &= ~0x10;
        } else {
            arg0->unkCC.unk6--;
        }
        goto accel;
    default:
        func_800143B8(&arg0->unkCC, 0x140, 0xC80, &arg0->unkCC);
        break;
    }
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

const s32 D_801C4C7C = 0;

void func_801C4FD0(Obj801C50C8 *arg0, s32 arg1) {
    if (arg0->unk36 & 0x10) {
        arg1 = arg0->unk3C;
    }
    func_80078598((Obj801C53A0 *)arg0);
    switch (arg1) {
    case 0:
        func_8007732C((Obj801C53A0 *)arg0, 0, 1, 0x200, &arg0->unkCC, func_801C4CFC);
        break;
    case 1:
        func_8007732C((Obj801C53A0 *)arg0, 1, 1, 0x200, &arg0->unkCC, func_801C4CFC);
        break;
    case 2:
        func_8007732C((Obj801C53A0 *)arg0, 2, 1, 0x200, &arg0->unkCC, func_801C4CFC);
        break;
    case 3:
        func_8007732C((Obj801C53A0 *)arg0, 3, 1, 0x200, &arg0->unkCC, func_801C4CFC);
        break;
    case 4:
        func_8007732C((Obj801C53A0 *)arg0, 4, 1, 0x200, &arg0->unkCC, func_801C4CFC);
        break;
    case 5:
        func_8007732C((Obj801C53A0 *)arg0, 5, 1, 0x200, &arg0->unkCC, func_801C4CFC);
        break;
    case 6:
        func_8007732C((Obj801C53A0 *)arg0, 6, 1, 0x200, &arg0->unkCC, func_801C4CFC);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = arg1;
    }
}

const s32 D_801C4C9C = 0;

s32 func_801C50C8(Obj801C50C8 *arg0) {
    Buf801C50C8 buf;
    Sub801C6C1C vec;

    if (func_800745D0(arg0, &vec, 1, 8, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk10.unk2, 0, 0, arg0->unk36,
                      8000, -1024, 512, -1600, 1600, &buf) != 0 &&
        (buf.unk16 & 2)) {
        arg0->unk76.unk0 = buf.unk18;
        arg0->unk76.unk2 = -buf.unk1A;
        arg0->unk76.unk4 = 0;
        return 1;
    }
    arg0->unk76.unk0 = arg0->unk76.unk2 = arg0->unk76.unk4 = 0;
    return 0;
}

void func_801C51B8(Obj801C53A0 *arg0) {
    Buf801C50C8 buf;
    Sub801C6C1C vec;

    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C7468) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (rand() < 0x148 &&
        func_800745D0((Obj801C50C8 *)arg0, &vec, 0, 9, 1, 1) != 0 &&
        func_80073C2C(arg0->unk48, &vec, arg0->unk10.unk2, 0, 8, arg0->unk36,
                      10000, -800, 800, -500, 500, &buf) != 0 &&
        (buf.unk16 & 2)) {
        func_80077B78(arg0, 0x17, arg0->unk0->unk1E, arg0->unk0->unk21, D_801C748C, 1, 0, 1, 0, -0x100, arg0->unk48);
        func_80077B78(arg0, 0x17, arg0->unk0->unk1E, arg0->unk0->unk21, D_801C748C, 1, 2, 3, 0, 0x100, arg0->unk48);
        arg0->unk15C = 0x200;
    }
    if (arg0->unk3F != 0) {
        arg0->unk3F--;
        return;
    }
    if (func_801C50C8((Obj801C50C8 *)arg0) == 0) {
        return;
    }
    if (arg0->unk3E == 0) {
        if (rand() < 0x290) {
            arg0->unk3E = 1;
        }
        return;
    }
    func_80077B78(arg0, 0x27, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C74AC, 1, 0, 1);
    arg0->unk148 = 0xF;
    arg0->unk14A = 0xB4;
    arg0->unk14B = 0xA0;
    arg0->unk14C = 0x8C;
    arg0->unk15C = 0x100;
    if (arg0->unk3E-- == 0) {
        arg0->unk3F = 10;
    }
}

void func_801C5418(s32 arg0, s32 arg1) {
    Sub801C6C1C vec;

    vec.unk0 = func_80014D78(100) - 50;
    vec.unk4 = func_80014D78(100) - 50;
    vec.unk2 = 0;
    func_800759A4(arg0, arg1, &vec);
}

s32 func_801C547C(Obj801C50C8 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 next;

    dist = func_80073714((Obj801C53A0 *)arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        arg0->unkCC.unk0 = arg0->unkCC.unk2 = arg0->unkCC.unk4 = 0;
        switch (arg0->unk41) {
        case 1:
            next = 6;
            break;
        case 2:
            next = 5;
            break;
        case 3:
            next = 4;
            break;
        case 6:
            next = 1;
            break;
        case 4:
            next = 3;
            break;
        case 5:
            next = 2;
            break;
        default:
            return 0;
        }
        arg0->unk41 = next;
        break;
    case 1:
    case 2:
        if (rand() < 0x2A3E) {
            if (rand() < 0x4000) {
                func_801C5418((s32)arg0, 1);
            } else {
                func_801C5418((s32)arg0, 6);
            }
        }
        break;
    default:
        if (arg0->unk42 != 1) {
            return 0;
        }
        if (dist > 6000) {
            if (rand() < 0x199A) {
                func_801C5418((s32)arg0, 1);
                break;
            }
        } else if (dist < 3000) {
            if (rand() < 0x199A) {
                func_801C5418((s32)arg0, 6);
                break;
            }
        }
        switch (func_80014D78(30)) {
        case 0:
        case 1:
            func_801C5418((s32)arg0, 1);
            break;
        case 2:
        case 3:
            func_801C5418((s32)arg0, 2);
            break;
        case 4:
        case 5:
            func_801C5418((s32)arg0, 3);
            break;
        case 6:
        case 7:
            func_801C5418((s32)arg0, 6);
            break;
        case 8:
        case 9:
            func_801C5418((s32)arg0, 4);
            break;
        case 10:
        case 11:
            func_801C5418((s32)arg0, 5);
            break;
        }
        break;
    }
    return 0;
}

void func_801C5688(Obj801C50C8 *arg0, Sub801C5688 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub801C6C1C unused;

    if (arg0->unk160 == 0) {
        func_80075418(arg0, (s32)arg1, arg4, 0x28, 0x100);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
    if (arg1->unk4 != 0) {
        func_80075798(arg0, arg1, arg2, arg3, 0xCCC, &arg0->unkCC);
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk2 <<= 6;
        arg0->unkCC.unk4 <<= 6;
        arg0->unkCC.unk6 = func_80075750(arg0, arg4);
        arg0->unk64 = 0;
    }
}

void func_801C5770(Obj801C50C8 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C4FD0;
    arg0->unk54 = func_801C547C;
    arg0->unk58 = func_801C51B8;
    arg0->unk5C = func_801C5688;
    arg0->unk64 = 0;
    arg0->unk42 = 1;
    arg0->unk164 *= 4;
    arg0->unk44 = func_80073904();
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
    arg0->unk76 = D_80039C78;
}

void func_801C5848(Obj801C5848 *arg0) {
    Sub801C6C1C vec;
    s16 angle;

    if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
        func_80078250(arg0, 0, 2, 0, 0x8C, (rand() & 0x7F) + 0xFA, 0x42, D_801A5DC0->unk1F00);
    }
    angle = func_80075EB4(arg0);
    switch (arg0->unk3C) {
    case 1:
    turn:
        arg0->unk10.unk2 = func_800132CC(arg0->unk10.unk2, angle, arg0->unk4->unk8);
        func_80014728(arg0->unk10.unk2, &vec);
        func_80014338(&vec, 0xFA0, &arg0->unkCC);
        break;
    case 2:
        angle += 0x200;
        goto turn;
    case 3:
        angle -= 0x200;
        goto turn;
    default:
        func_800143B8(&arg0->unkCC, 0x7D0, 0xFA0, &arg0->unkCC);
        break;
    }
    func_8004C98C(0x5C, D_801A5DC0->unk1300, &arg0->unk8, &arg0->unkCC, 0x64, 0x1B58, 0x1F40, 0, 0x50);
    if (func_8004F080(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_801C5A0C(Obj801C53A0 *arg0, u8 arg1) {
    Obj801C50C8 *obj;
    Sub801C6C1C box[2];
    Sub801C6C1C vec;

    obj = (Obj801C50C8 *)arg0;
    func_80014338(&obj->unkCC, 500, &vec);
    vec.unk0 += obj->unk8;
    vec.unk4 += obj->unkC;
    box[0].unk0 = vec.unk0 - 50;
    box[1].unk0 = vec.unk0 + 50;
    box[0].unk4 = vec.unk4 - 50;
    box[1].unk4 = vec.unk4 + 50;
    box[0].unk2 = obj->unkA - obj->unk2A;
    box[1].unk2 = obj->unkA + 100;
    if (func_80071DC4(box, obj->unk3A) == 0) {
        func_801C5E40(arg0, 5);
        arg1 = obj->unk41;
    }
    obj->unk3C = arg1;
    func_80078598(arg0);
    func_8007732C(arg0, 0, 0, 0, &obj->unkCC, func_801C5848);
}

s32 func_801C5B10(Obj801C53A0 *arg0) {
    Obj801C50C8 *obj;
    Buf801C50C8 buf;
    Sub801C6C1C vec;

    obj = (Obj801C50C8 *)arg0;
    if (func_800745D0(obj, &vec, 1, 1, 1, 1) != 0 &&
        func_80073C2C(obj->unk48, &vec, obj->unk10.unk2, 0, 0, obj->unk36,
                      10000, -600, 200, -512, 512, &buf) != 0 &&
        (buf.unk16 & 2)) {
        obj->unk76.unk0 = buf.unk18;
        obj->unk76.unk2 = -buf.unk1A;
        obj->unk76.unk4 = 0;
        return 1;
    }
    obj->unk76.unk0 = obj->unk76.unk2 = obj->unk76.unk4 = 0;
    return 0;
}

void func_801C5C00(Obj801C53A0 *arg0) {
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    if (arg0->unk40 != 0xFF) {
        if (func_800754D0(arg0, D_801C74CC) != 0) {
            func_80078E1C(arg0);
        }
        return;
    }
    if (func_80073714(arg0, 0x7FFFFFFF) == -1 || arg0->unk64.unk18 != 0 || func_801C5B10(arg0) == 0) {
        return;
    }
    if (rand() < 0x148 && (!(arg0->unk48->unk38 & 8) || rand() >= 0x4000)) {
        func_80077B78(arg0, 0x17, arg0->unk0->unk1E, arg0->unk0->unk21, D_801C74F0, 1, 0, 1, 0, 0x100, arg0->unk48);
        func_80077B78(arg0, 0x17, arg0->unk0->unk1E, arg0->unk0->unk21, D_801C74F0, 1, 2, 3, 0, -0x100, arg0->unk48);
        arg0->unk148 = 0xF0;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xA0;
        arg0->unk14C = 0x8C;
        arg0->unk15C = 1;
    }
    if (arg0->unk3E == 0) {
        if (rand() >= 0x290) {
            return;
        }
        arg0->unk3E = 8;
    }
    if (!(arg0->unk3E & 1)) {
        func_80077B78(arg0, 0x17, arg0->unk0->unk1C, arg0->unk0->unk20, D_801C7510, 1, 0, 1);
        arg0->unk148 = 0xF;
        arg0->unk14A = 0xB4;
        arg0->unk14B = 0xA0;
        arg0->unk14C = 0x8C;
        arg0->unk15C = 2;
    }
    arg0->unk3E--;
}

s32 func_801C5E40(Obj801C53A0 *arg0, s32 arg1, ...) {
    s32 dist;
    s32 r;

    dist = func_80073714(arg0, 0x7FFFFFFF);
    switch (arg1) {
    case 0x8100:
        return 0;
    case 5:
        return 0;
    case 0:
        if (dist > 5000) {
            func_800759A4((s32)arg0, 1, &D_80039C78);
        } else {
            r = func_80014DFC(4, D_801C7530, 1);
            if (r != 0) {
                func_800759A4((s32)arg0, D_801C7534[r], &D_80039C78);
            }
        }
        break;
    }
    return 0;
}

void func_801C5EF8(Obj801C53A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0x28, 0x100);
    }
}

void func_801C5F30(Obj801C53A0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk50 = func_801C5A0C;
    arg0->unk54 = func_801C5E40;
    arg0->unk58 = func_801C5C00;
    arg0->unk5C = func_801C5EF8;
    arg0->unk41 = 1;
    arg0->unk64.unk18 = 0;
    arg0->unk164 *= 4;
    if (arg0->unk54 != NULL) {
        arg0->unk54(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

void func_801C5FD0(Obj801C53A0 *arg0) {
    if (D_801D0B94[arg0->unkFC].unk0 == 0) {
        func_80078E1C(arg0);
    }
}

void func_801C6014(Obj801C5C4C *arg0) {
    if (arg0->unkFE != 0) {
        arg0->unk36 = 1;
    } else {
        arg0->unk36 = 2;
    }
    arg0->unk32 = 5;
    arg0->unk58 = func_801C5FD0;
}

Obj801C53A0 *func_801C6044(u8 *arg0) {
    Obj801C53A0 *obj;

    if (arg0 >= D_8019FB68) {
        obj = func_80078A2C();
        if (obj != NULL) {
            func_80078B14(obj, arg0);
            obj->unk36 = 2;
            return obj;
        }
    }
    return NULL;
}

void func_801C60B0(Obj801C60B0 *arg0) {
    Elem801C60B0 *e;
    Sub801C60B0 *obj;
    Elem801C7538 *p;
    Sub8006D4BC *t;
    Obj801C53A0 *child;
    s32 n;
    s32 speed;
    Sub801C6C1C vec;

    if (arg0->unkFC != 0) {
        arg0->unkFC--;
        return;
    }
    e = &D_8019FAB8[arg0->unkFE];
    n = arg0->unkFF;
    while (--n != -1) {
        if (e->unk0 == 1) {
            obj = &D_801A26B8[e->unk1];
            if (obj->unk58 == 0) {
                obj->unkA += obj->unkCE >> 6;
                if (obj->unkA >= arg0->unk108) {
                    if (obj->unk100 == 0) {
                        obj->unkA = arg0->unk108;
                    }
                    D_8019F51C->unk20[obj->unkE](obj);
                    arg0->unk10B++;
                } else {
                    obj->unkCE += 0x100;
                }
            }
        }
        e++;
    }
    if (arg0->unk40 != 0xFF) {
        t = func_8006D4BC(1);
        if (t != NULL) {
            arg0->unk2E = t->unkE;
        } else {
            arg0->unk2E = 0x7FFF;
        }
        arg0->unk8.unk2 += 0x32;
        if (arg0->unk8.unk2 >= arg0->unk2C) {
            arg0->unk40 = 0;
        }
        if (func_800754D0((Obj801C53A0 *)arg0, D_801C75F0) != 0) {
            func_80078E1C((Obj801C53A0 *)arg0);
        }
        return;
    }
    if (arg0->unk44 == 0) {
        arg0->unk42++;
        p = &D_801C7538[arg0->unk42];
        arg0->unk44 = p->unk8;
    } else {
        p = &D_801C7538[arg0->unk42];
    }
    func_80014728(arg0->unk10.unk2, &vec);
    speed = ((p[-1].unk4 - p->unk4) * arg0->unk44) / p->unk8 + p->unk4;
    arg0->unk8.unk0 += (vec.unk0 * speed) >> 12;
    arg0->unk8.unk4 += (vec.unk4 * speed) >> 12;
    arg0->unk8.unk2 += ((p[-1].unk2 - p->unk2) * arg0->unk44) / p->unk8 + p->unk2;
    arg0->unk10.unk6 = func_8006E6B4(arg0->unk10.unk6, &arg0->unk8);
    func_8004CC30(0x85, D_801A5DC0->unk1000, &arg0->unk8,
                  ((p[-1].unkB - p->unkB) * arg0->unk44) / p->unk8 + p->unkB, 0x32C8, 0x36B0,
                  ((p[-1].unkC - p->unkC) * arg0->unk44) / p->unk8 + p->unkC);
    D_801A5DC8 = 1;
    t = func_80075030(arg0, 0x1800);
    if (t != NULL) {
        arg0->unk2C = t->unkE;
        arg0->unk30 = t->unk4 - D_801D0B68;
    } else {
        arg0->unk2C = 0x7FFF;
        arg0->unk30 = -1;
    }
    D_801A5DC8 = 0;
    switch (p->unkD) {
    case 0:
        func_8004E98C(&arg0->unk64, 0, 0, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 1:
        func_8004E98C(&arg0->unk64, 1, 1, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 2:
        func_8004E98C(&arg0->unk64, 1, -1, 0);
        func_8004ECA8(&arg0->unk64);
        break;
    case 3:
        func_8004E98C(&arg0->unk64, 2, 1, 0);
        func_8004ECA8(&arg0->unk64);
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_8004CC30(0x86, D_801A5DC0->unk1100, &arg0->unk8, 0x7F, 0x32C8, 0x36B0, 0);
        }
        break;
    case 4:
        func_8004E98C(&arg0->unk64, 2, -1, 0);
        func_8004ECA8(&arg0->unk64);
        if (func_8004EBF8(&arg0->unk64) == 0) {
            func_8004CC30(0x86, D_801A5DC0->unk1100, &arg0->unk8, 0x7F, 0x32C8, 0x36B0, 0);
        }
        break;
    }
    switch (p->unkA) {
    case 1:
        if (arg0->unk10A != arg0->unkFF && arg0->unk44 == 2) {
            arg0->unk108 = arg0->unk2C;
            if (child->unk100 == 1) {
                arg0->unk108 -= 2000;
            }
            child = func_801C6044((u8 *)&D_8019FAB8[arg0->unkFE + arg0->unk10A]);
            child->unk8 = arg0->unk8.unk0;
            child->unkA = arg0->unk8.unk2;
            child->unkC = arg0->unk8.unk4;
            child->unk10.unk6 = arg0->unk10.unk6;
            child->unkCE = 0;
            arg0->unk44 = 20;
            arg0->unk10A++;
        }
        break;
    case 9:
        if ((u16)(arg0->unk8.unk0 + 0x7D00) > 0xFA00 || (u16)(arg0->unk8.unk4 + 0x7D00) > 0xFA00) {
            func_80078E1C((Obj801C53A0 *)arg0);
        }
        break;
    }
    arg0->unk44--;
}

void func_801C66C4(Obj801C60B0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_801C7538[arg0->unk42].unkA == 9 && arg0->unk10A == arg0->unk10B && arg0->unk160 == 0) {
        func_80075418(arg0, arg1, arg4, 0xC8, -1);
        arg0->unk3C = 0;
        arg0->unk36 |= 0x10;
    }
}

void func_801C6758(Obj801C53A0 *arg0) {
    arg0->unk36 = 2;
    arg0->unk58 = func_801C60B0;
    arg0->unk50 = NULL;
    arg0->unk54 = NULL;
    arg0->unk5C = func_801C66C4;
    arg0->unk42 = 0;
    arg0->unk44 = 0;
    func_8004E98C(&arg0->unk64, 0, 0, 0);
    arg0->unk10B = 0;
    arg0->unk10A = 0;
}

s32 func_801C67C8(Obj801C67C8 *arg0, s32 arg1, Sub801C67C8Arg *arg2, ...) {
    Sub801C6C1C pos;
    Sub801C67C8Info info;
    Sub801C67C8 *data;
    s32 hp;

    if (arg1 == 0x8000) {
        data = arg0->unk38;
        hp = data->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= (&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18.unk0 + arg0->unk20.unk0) >> 1;
            pos.unk2 = (arg0->unk18.unk2 + arg0->unk20.unk2) >> 1;
            pos.unk4 = (arg0->unk18.unk4 + arg0->unk20.unk4) >> 1;
            data->unk0 = 0xFFFF;
            if (data->unk4 != 0) {
                func_8004CE44(data->unk4, &arg0->unk10, data->unk5, 0);
            }
            if (data->unk3 != 0) {
                D_801C7614.unk17 = D_801C7618.unk17 = data->unk3 * 100;
                func_800869F0(0, &pos, D_801C7614.unk17, data->unk3 * 2 - 1, &D_801C7614);
            }
            if (data->unk2 != 0) {
                func_800873F8(arg0, &arg0->unk10, 0x1E, 0x14, data->unk2, 0);
            }
            if (data->unkC != 0 && data->unkC != 99) {
                info.unk0 = 0x17;
                info.unk2 = data->unkE;
                info.unk4 = data->unkD;
                func_80087798(0, &pos, &info, data->unkC, 1);
            }
            if (func_8006D45C(arg0) != 0) {
                if (data->unkC != 99) {
                    func_8006D39C((Obj801C53A0 *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_8008A0B0(data->unk6, data->unk7, data->unk8, data->unkA, data->unkB);
            } else {
                if (data->unkC != 99) {
                    func_8006D39C((Obj801C53A0 *)arg0);
                } else {
                    arg0->unk2C = NULL;
                }
            }
        } else {
            data->unk0 = hp;
        }
    }
    return 0;
}

void func_801C6A20(Obj801C53A0 *arg0) {
    Sub801C6060 *task;

    task = func_80072120(0);
    arg0->unk2C = task;
    task->unk4 = func_801C67C8;
}

void func_801C6A5C(Obj801C53A0 *arg0) {
    Sub801C6060 *task;
    Sub801C6A5C *data;
    s32 timer;

    if (arg0->unk38->unk0 == 1) {
        task = arg0->unk2C;
        timer = task->unk10;
        if (timer == 0) {
            if (func_8006D45C() != 0) {
                func_8006D39C(arg0);
                data = arg0->unk38;
                func_8008A0B0(data->unk4, data->unk5, data->unk6, data->unk8, data->unk9);
            }
        } else {
            task->unk10 = timer - 1;
        }
    }
}

s32 func_801C6AF8(Obj801C730C *arg0, s32 arg1, s32 arg2, ...) {
    if (arg1 == 0x8200) {
        arg0->unk38->unk0 = 1;
    }
    return 0;
}

void func_801C6B1C(Obj801C53A0 *arg0) {
    u8 unused[0x90];
    Sub801C6060 *task;

    task = func_80072120(4);
    arg0->unk2C = task;
    task->unk10 = arg0->unk38->unk2 * 22;
    arg0->unk2C->unk0 = func_801C6A5C;
    arg0->unk2C->unk4 = func_801C6AF8;
}

void func_801C6B90(Obj801C6720 *arg0) {
    arg0->unkA += 0x20;
}

void func_801C6BA4(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6B90;
}

void func_801C6BE0(Obj801C6BE0 *arg0) {
    Sub801C6C1C min;
    Sub801C6C1C max;

    min.unk0 = arg0->unk0.unk0 + (arg0->unk22 << 8);
    min.unk2 = arg0->unk0.unk2 + (arg0->unk23 << 8);
    min.unk4 = arg0->unk0.unk4 + (arg0->unk24 << 8);
    max.unk0 = arg0->unk0.unk0 + (arg0->unk25 << 8);
    max.unk2 = arg0->unk0.unk2 + (arg0->unk26 << 8);
    max.unk4 = arg0->unk0.unk4 + (arg0->unk27 << 8);
    func_8004D610(&min, &max, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801C6CC0(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6BE0;
}

void func_801C6CFC(Obj801C6CFC *arg0) {
    Box801C6CFC box;
    Elem801C6CFC *p;
    s32 i;

    box.unk0.unk0 = arg0->unk0.unk0 + (arg0->unk22 << 8);
    box.unk8.unk0 = arg0->unk0.unk0 + (arg0->unk25 << 8);
    box.unk0.unk2 = arg0->unk0.unk2 + (arg0->unk23 << 8);
    box.unk8.unk2 = arg0->unk0.unk2 + (arg0->unk26 << 8);
    box.unk0.unk4 = arg0->unk0.unk4 + (arg0->unk24 << 8);
    box.unk8.unk4 = arg0->unk0.unk4 + (arg0->unk27 << 8);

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
        p = D_801A2828;
        for (i = 15; i != 0; p++, i--) {
            if (p->unk0 != NULL && (p->unk36 & 0x100) &&
                (p->unk8 < box.unk0.unk0 || p->unk8 > box.unk8.unk0 ||
                 p->unkA < box.unk0.unk2 || p->unkA > box.unk8.unk2 ||
                 p->unkC < box.unk0.unk4 || p->unkC > box.unk8.unk4)) {
                if (p->unk54 != NULL) {
                    p->unk54(p, 8, &box);
                }
            }
        }
    }
}

void func_801C7018(Obj801C6360 *arg0) {
    Sub801C6360 *task;

    task = func_80073674(0);
    arg0->unk14 = task;
    task->unk0 = func_801C6CFC;
}

void func_801C7054(void) {
}

void func_801C705C(void) {
    func_800529F0(0, 0, 0x1B);
    func_800529F0(0, 0, 0x1C);
    D_801C761C = 3;
}

void func_801C70A0(void) {
    Sub801C67C8Info info;
    Sub801C6C1C pos;
    s32 i;
    s32 count;

    func_8008A80C();
    if (D_8019F528 != 0) {
        return;
    }

    if (D_801C761C == 0) {
        for (i = 0, count = 0; i < 6; i++) {
            if (D_8019FAB8[i + 7].unkA != -1 && D_8019FAB8[i + 7].unk0 == 3) {
                count++;
            }
        }
        if (count >= 3) {
            func_80078CFC(&D_8019FAB8[16]);
            D_801C761C = 1;
        }
    } else if (D_801C761C == 1) {
        if (D_8019FAB8[15].unk0 == 1) {
            func_800529F0(0, 0, 0x48);
            D_801C761C = 2;
        }
    } else if (D_801C761C == 2) {
        for (i = 0, count = 0; i < 9; i++) {
            if (D_8019FAB8[i + 7].unkA != -1 && D_8019FAB8[i + 7].unk0 == 3) {
                count++;
            }
        }
        if (count >= 7) {
            func_801C705C();
        }
    } else if (func_80052338() != 0) {
        if (D_801C761C == 0x42) {
            info.unk0 = 0x17;
            info.unk2 = 0x7530;
            info.unk4 = 0x40;
            pos.unk0 = (D_801D5880.unk0 + D_801D5888.unk0) >> 1;
            pos.unk2 = (D_801D5880.unk2 + D_801D5888.unk2) >> 1;
            pos.unk4 = (D_801D5880.unk4 + D_801D5888.unk4) >> 1;
            func_8004CC30(7, NULL, &pos, 0x7F, 0x7530, 0x88B8, -0x14);
            func_800873F8(&D_801D5868, &D_801D5868.unk10, 0x32, 0x14, 0x3C, 0);
            func_80087798(0, &pos, &info, 0x10, 1);
            func_8006D39C((Obj801C53A0 *)&D_801D5868);
        } else if (D_801C761C >= 0x85) {
            if (D_801A2818 != 0) {
                if (D_801C7620 == 10) {
                    func_800529F0(0, 0, 0x68);
                    func_8004C318(0x80);
                }
                D_801C7620++;
            }
        }
        D_801C761C++;
    }
}

s32 func_801C73A4(s32 arg0) {
    if (D_8019F528 == 0 && arg0 == 0 && D_801C761C != 3) {
        func_801C705C();
    }
}

void func_801C73EC(Obj801C53A0 *arg0) {
    if (arg0->unk160 == 0 && D_8019F51C->unk20[arg0->unk0->unkA] == func_801C6758) {
        D_801C7624 += 0x1388;
    }
}

void func_801C744C(s32 *arg0) {
    *arg0 += D_801C7624;
}
