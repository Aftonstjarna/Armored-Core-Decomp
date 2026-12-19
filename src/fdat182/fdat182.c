#include "common.h"
#include "fdat182.h"

s32 func_801B81E8(Obj801B8280 *arg0, s32 arg1, s32 arg2, ...) {
    Sub801B860C pos;
    Sub801B81E8Fx fx;
    Sub801B81E8 *sub;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= (*(Sub801B81E8Hit **)(&arg2 + 1))->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            pos.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            pos.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            sub->unk0 = 0xFFFF;
            if (sub->unk4 != 0) {
                func_8004D04C(sub->unk4, &arg0->unk10, sub->unk5, 0);
            }
            if (sub->unk3 != 0) {
                D_801B89A8.unk17 = D_801B89AC.unk17 = sub->unk3 * 100;
                func_8008569C(0, &pos, D_801B89A8.unk17, sub->unk3 * 2 - 1, &D_801B89A8);
            }
            if (sub->unk2 != 0) {
                func_800860A4(arg0, &arg0->unk10, 30, 20, sub->unk2, 0);
            }
            if (sub->unkC != 0 && sub->unkC != 99) {
                fx.unk0 = 0x17;
                fx.unk2 = sub->unkE;
                fx.unk4 = sub->unkD;
                func_80086444(0, &pos, &fx, sub->unkC, 1);
            }
            if (func_8006C8FC(arg0) != 0) {
                if (sub->unkC != 99) {
                    func_8006C83C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_80088D2C(sub->unk6, sub->unk7, sub->unk8, sub->unkA, sub->unkB);
            } else {
                if (sub->unkC != 99) {
                    func_8006C83C(arg0);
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

void func_801B8440(Obj801B8280 *arg0) {
    Sub801C5550 *task;

    task = func_800714A4(0);
    arg0->unk2C = task;
    task->unk4 = func_801B81E8;
}

void func_801B847C(Obj801B8280 *arg0) {
    Sub801B847C *sub;
    Elem801B847C *entry;
    Elem801B8500 *unit;
    u8 state;

    sub = arg0->unk38;
    entry = &D_8019B4F8.unk0[sub->unk2];
    state = entry->unk0;
    if (state == 3) {
    trigger:
        arg0->unk2C = NULL;
        if (func_8006C8FC(arg0) != 0) {
            func_80088D2C(sub->unk3, sub->unk4, sub->unk6, sub->unk8, sub->unk9);
        }
    } else if (state == 1) {
        unit = &D_8019B4F8.unk58[entry->unk1];
        if ((sub->unk0 == 1 && unit->unk40 != 0xFF) || unit->unk160 < sub->unk0 - 1) {
            goto trigger;
        }
    }
}

void func_801B8560(Obj801B8280 *arg0) {
    Sub801C5550 *task;

    task = func_800714A4(0);
    arg0->unk2C = task;
    task->unk0 = func_801B847C;
}

void func_801B859C(Obj801C7360 *arg0) {
    arg0->unk8 += arg0->unk22;
    arg0->unkA += arg0->unk24;
    arg0->unkC += arg0->unk26;
}

void func_801B85D0(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_800729F8(0);
    arg0->unk14 = task;
    task->unk0 = func_801B859C;
}

void func_801B860C(Obj801B860C *arg0) {
    Sub801B860C vec[2];

    vec[0].unk0 = arg0->unk0 + (arg0->unk22 << 8);
    vec[0].unk2 = arg0->unk2 + (arg0->unk23 << 8);
    vec[0].unk4 = arg0->unk4 + (arg0->unk24 << 8);
    vec[1].unk0 = arg0->unk0 + (arg0->unk25 << 8);
    vec[1].unk2 = arg0->unk2 + (arg0->unk26 << 8);
    vec[1].unk4 = arg0->unk4 + (arg0->unk27 << 8);
    func_8004D82C(&vec[0], &vec[1], arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801B86EC(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_800729F8(0);
    arg0->unk14 = task;
    task->unk0 = func_801B860C;
}

void func_801B8728(Obj801B8728 *arg0, Sub801B860C *arg1, s32 arg2) {
    Elem801B8728 *pos;

    pos = arg0->unk394;
    if (pos->unk8 >= arg1[0].unk0 && pos->unk8 <= arg1[1].unk0 &&
        pos->unkA >= arg1[0].unk2 && pos->unkA <= arg1[1].unk2 &&
        pos->unkC >= arg1[0].unk4 && pos->unkC <= arg1[1].unk4) {
        arg0->unk10 |= 1 << arg2;
    }
    switch (arg2) {
        case 1:
            arg0->unk226 = *(Sub801B8728 *)arg1;
            break;
        case 2:
            arg0->unk236 = *(Sub801B8728 *)arg1;
            break;
    }
}

void func_801B8874(Obj801B8874 *arg0) {
    Sub801B860C box[2];

    box[0].unk0 = arg0->unk0 + (arg0->unk22 << 8);
    box[1].unk0 = arg0->unk0 + (arg0->unk25 << 8);
    box[0].unk2 = arg0->unk2 + (arg0->unk23 << 8);
    box[1].unk2 = arg0->unk2 + (arg0->unk26 << 8);
    box[0].unk4 = arg0->unk4 + (arg0->unk24 << 8);
    box[1].unk4 = arg0->unk4 + (arg0->unk27 << 8);
    if (D_8019B492 != 0xFFFF) {
        func_801B8728(D_80039D30, box, arg0->unk28);
        func_801B8728(D_80039D34, box, arg0->unk28);
    }
}

void func_801B8964(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_800729F8(0);
    arg0->unk14 = task;
    task->unk0 = func_801B8874;
}

void func_801B89A0(void) {
}

INCLUDE_RODATA("asm/USA/fdat182/nonmatchings/fdat182", D_801B80C8);
