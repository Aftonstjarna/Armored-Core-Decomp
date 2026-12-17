#include "common.h"
#include "fdat180.h"

void func_801B81E8(Elem801C40F0 *arg0) {
    s32 idx;
    Sub801B81E8 *sub;

    idx = arg0 - D_801C40F0;
    if (D_801A3DE8[idx >> 5] & (1 << (idx & 0x1F))) {
        sub = arg0->unk38;
        func_8004D82C(
            arg0->unk18,
            arg0->unk20,
            sub->unk0,
            sub->unk2,
            sub->unk3,
            sub->unk4,
            sub->unk5,
            sub->unk6
        );
    }
}

void func_801B8280(Obj801B8280 *arg0) {
    s32 unused[0x24];
    Sub801C5550 *task;

    task = func_800714A4(0);
    arg0->unk2C = task;
    task->unk0 = func_801B81E8;
    arg0->unk2C->unk4 = NULL;
}

void func_801B82C8(Obj801C6720 *arg0) {
    arg0->unkA += 0x20;
}

void func_801B82DC(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_800729F8(0);
    arg0->unk14 = task;
    task->unk0 = func_801B82C8;
}

void func_801B8318(Obj801B8318 *arg0) {
    s16 sp20[4];
    s16 sp28[4];

    sp20[0] = arg0->unk0 + (arg0->unk22 << 8);
    sp20[1] = arg0->unk2 + (arg0->unk23 << 8);
    sp20[2] = arg0->unk4 + (arg0->unk24 << 8);
    sp28[0] = arg0->unk0 + (arg0->unk25 << 8);
    sp28[1] = arg0->unk2 + (arg0->unk26 << 8);
    sp28[2] = arg0->unk4 + (arg0->unk27 << 8);
    func_8004D82C(
        sp20,
        sp28,
        arg0->unk28,
        arg0->unk2A,
        arg0->unk2B,
        arg0->unk2C,
        arg0->unk2D,
        arg0->unk2E
    );
}

void func_801B83F8(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_800729F8(0);
    arg0->unk14 = task;
    task->unk0 = func_801B8318;
}

void func_801B8434(Obj801B8434 *arg0, Sub801B8434 *arg1, s32 arg2) {
    if (arg0->unk394->unk8 >= arg1->unk0 && arg0->unk394->unk8 <= arg1->unk8 &&
        arg0->unk394->unkA >= arg1->unk2 && arg0->unk394->unkA <= arg1->unkA &&
        arg0->unk394->unkC >= arg1->unk4 && arg0->unk394->unkC <= arg1->unkC) {
        arg0->unk10 |= 1 << arg2;
    }
    switch (arg2) {
        case 1:
            arg0->unk226 = *arg1;
            break;
        case 2:
            arg0->unk236 = *arg1;
            break;
    }
}

void func_801B8580(Obj801B8580 *arg0) {
    s16 sp10[2][4];

    sp10[0][0] = arg0->unk0 + (arg0->unk22 << 8);
    sp10[1][0] = arg0->unk0 + (arg0->unk25 << 8);
    sp10[0][1] = arg0->unk2 + (arg0->unk23 << 8);
    sp10[1][1] = arg0->unk2 + (arg0->unk26 << 8);
    sp10[0][2] = arg0->unk4 + (arg0->unk24 << 8);
    sp10[1][2] = arg0->unk4 + (arg0->unk27 << 8);
    if (D_8019B492 != 0xFFFF) {
        func_801B8434(D_80039D30, sp10, arg0->unk28);
        func_801B8434(D_80039D34, sp10, arg0->unk28);
    }
}

void func_801B8670(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_800729F8(0);
    arg0->unk14 = task;
    task->unk0 = func_801B8580;
}

void func_801B86AC(void) {
}

void func_801B86B4(void) {
    func_80056668(1, 0x1FB, 1, 1, 2, 0xD, 1);
}

INCLUDE_RODATA("asm/USA/fdat180/nonmatchings/fdat180", D_801B80C8);
