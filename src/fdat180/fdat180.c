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

INCLUDE_ASM("asm/USA/fdat180/nonmatchings/fdat180", func_801B8318);

void func_801B83F8(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_800729F8(0);
    arg0->unk14 = task;
    task->unk0 = func_801B8318;
}

INCLUDE_ASM("asm/USA/fdat180/nonmatchings/fdat180", func_801B8434);

INCLUDE_ASM("asm/USA/fdat180/nonmatchings/fdat180", func_801B8580);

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
