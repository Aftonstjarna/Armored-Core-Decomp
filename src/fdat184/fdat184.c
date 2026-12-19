#include "common.h"
#include "fdat184.h"

s32 func_801B81E8(Obj801B8280 *arg0, s32 arg1, s32 arg2, ...) {
    SVECTOR pos;
    Sub801B81E8Param sp20;
    Sub801B81E8 *data;
    s32 hp;

    if (arg1 == 0x8000) {
        data = arg0->unk38;
        hp = data->unk0;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= (*(Elem801B81E8 **)(&arg2 + 1))->unk2;
        if (hp <= 0) {
            pos.vx = (arg0->unk18.vx + arg0->unk20.vx) >> 1;
            pos.vy = (arg0->unk18.vy + arg0->unk20.vy) >> 1;
            pos.vz = (arg0->unk18.vz + arg0->unk20.vz) >> 1;
            data->unk0 = 0xFFFF;
            if (data->unk4 != 0) {
                func_8004D04C(data->unk4, &arg0->unk10, data->unk5, 0);
            }
            if (data->unk3 != 0) {
                D_801B874C.unk0_17 = D_801B8750.unk0_17 = data->unk3 * 100;
                func_8008569C(0, &pos, D_801B874C.unk0_17, data->unk3 * 2 - 1, &D_801B874C);
            }
            if (data->unk2 != 0) {
                func_800860A4(arg0, &arg0->unk10, 0x1E, 0x14, data->unk2, 0);
            }
            if (data->unkC != 0 && data->unkC != 0x63) {
                sp20.unk0 = 0x17;
                sp20.unk2 = data->unkE;
                sp20.unk4 = data->unkD;
                func_80086444(0, &pos, &sp20, data->unkC, 1);
            }
            if (func_8006C8FC(arg0) != 0) {
                if (data->unkC != 0x63) {
                    func_8006C83C(arg0);
                } else {
                    arg0->unk2C = NULL;
                }
                func_80088D2C(data->unk6, data->unk7, data->unk8, data->unkA, data->unkB);
            } else if (data->unkC != 0x63) {
                func_8006C83C(arg0);
            } else {
                arg0->unk2C = NULL;
            }
        } else {
            data->unk0 = hp;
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

void func_801B847C(Obj801C6720 *arg0) {
    arg0->unkA += 0x20;
}

void func_801B8490(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_800729F8(0);
    arg0->unk14 = task;
    task->unk0 = func_801B847C;
}

void func_801B84CC(Obj801B84CC *arg0, SVECTOR *arg1, s32 arg2) {
    if (arg0->unk394->unk8 >= arg1[0].vx && arg0->unk394->unk8 <= arg1[1].vx &&
        arg0->unk394->unkA >= arg1[0].vy && arg0->unk394->unkA <= arg1[1].vy &&
        arg0->unk394->unkC >= arg1[0].vz && arg0->unk394->unkC <= arg1[1].vz) {
        arg0->unk10 |= 1 << arg2;
    }

    switch (arg2) {
        case 1:
            arg0->unk226 = *(Elem801B84CC *)arg1;
            break;
        case 2:
            arg0->unk236 = *(Elem801B84CC *)arg1;
            break;
    }
}

void func_801B8618(Obj801B8618 *arg0) {
    SVECTOR box[2];

    box[0].vx = arg0->unk0 + (arg0->unk22 << 8);
    box[1].vx = arg0->unk0 + (arg0->unk25 << 8);
    box[0].vy = arg0->unk2 + (arg0->unk23 << 8);
    box[1].vy = arg0->unk2 + (arg0->unk26 << 8);
    box[0].vz = arg0->unk4 + (arg0->unk24 << 8);
    box[1].vz = arg0->unk4 + (arg0->unk27 << 8);
    if (D_8019B492 != 0xFFFF) {
        func_801B84CC(D_80039D30, box, arg0->unk28);
        func_801B84CC(D_80039D34, box, arg0->unk28);
    }
}

void func_801B8708(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_800729F8(0);
    arg0->unk14 = task;
    task->unk0 = func_801B8618;
}

void func_801B8744(void) {
}

INCLUDE_RODATA("asm/USA/fdat184/nonmatchings/fdat184", D_801B80C8);
