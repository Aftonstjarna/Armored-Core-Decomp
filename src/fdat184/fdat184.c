#include "common.h"
#include "fdat184.h"

INCLUDE_ASM("asm/USA/fdat184/nonmatchings/fdat184", func_801B81E8);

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
