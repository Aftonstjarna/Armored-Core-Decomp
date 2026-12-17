#include "common.h"
#include "fdat186.h"

INCLUDE_ASM("asm/USA/fdat186/nonmatchings/fdat186", func_801B81E8);

void func_801B8440(Obj801B8280 *arg0) {
    Sub801C5550 *task;

    task = func_800714A4(0);
    arg0->unk2C = task;
    task->unk4 = func_801B81E8;
}

void func_801B847C(Obj801B847C *arg0) {
    Sub801B847C sp20;
    Sub801B847C sp28;

    sp20.unk0 = arg0->unk0 + (arg0->unk22 << 8);
    sp20.unk2 = arg0->unk2 + (arg0->unk23 << 8);
    sp20.unk4 = arg0->unk4 + (arg0->unk24 << 8);
    sp28.unk0 = arg0->unk0 + (arg0->unk25 << 8);
    sp28.unk2 = arg0->unk2 + (arg0->unk26 << 8);
    sp28.unk4 = arg0->unk4 + (arg0->unk27 << 8);
    func_8004D82C(&sp20, &sp28, arg0->unk28, arg0->unk2A, arg0->unk2B, arg0->unk2C, arg0->unk2D, arg0->unk2E);
}

void func_801B855C(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_800729F8(0);
    arg0->unk14 = task;
    task->unk0 = func_801B847C;
}

void func_801B8598(Obj801B8598 *arg0, Sub801B847C *arg1, s32 arg2) {
    Sub801B8598Pos *pos;

    pos = arg0->unk394;
    if (pos->unk8 >= arg1[0].unk0 && pos->unk8 <= arg1[1].unk0 &&
        pos->unkA >= arg1[0].unk2 && pos->unkA <= arg1[1].unk2 &&
        pos->unkC >= arg1[0].unk4 && pos->unkC <= arg1[1].unk4) {
        arg0->unk10 |= 1 << arg2;
    }

    switch (arg2) {
    case 1:
        arg0->unk226 = *(Sub801B8598Box *)arg1;
        break;
    case 2:
        arg0->unk236 = *(Sub801B8598Box *)arg1;
        break;
    }
}

void func_801B86E4(Obj801B86E4 *arg0) {
    Sub801B847C sp10[2];

    sp10[0].unk0 = arg0->unk0 + (arg0->unk22 << 8);
    sp10[1].unk0 = arg0->unk0 + (arg0->unk25 << 8);
    sp10[0].unk2 = arg0->unk2 + (arg0->unk23 << 8);
    sp10[1].unk2 = arg0->unk2 + (arg0->unk26 << 8);
    sp10[0].unk4 = arg0->unk4 + (arg0->unk24 << 8);
    sp10[1].unk4 = arg0->unk4 + (arg0->unk27 << 8);
    if (D_8019B492 != 0xFFFF) {
        func_801B8598(D_80039D30, sp10, arg0->unk28);
        func_801B8598(D_80039D34, sp10, arg0->unk28);
    }
}

void func_801B87D4(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_800729F8(0);
    arg0->unk14 = task;
    task->unk0 = func_801B86E4;
}

void func_801B8810(void) {
}

INCLUDE_RODATA("asm/USA/fdat186/nonmatchings/fdat186", D_801B80C8);
