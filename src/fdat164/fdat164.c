#include "common.h"
#include "fdat164.h"

void func_801C8580(Obj801C87F4 *arg0) {
    Sub801C89D4 *task;
    Sub801C87F4_38 *sub;

    task = arg0->unk2C;
    sub = arg0->unk38;
    task->unk10.unk0 += sub->unk6;
    if (sub->unk6 > 0) {
        if (task->unk10.unk0 > sub->unk0) {
            task->unk10.unk0 = sub->unk0;
        }
    } else {
        if (task->unk10.unk0 < -sub->unk0) {
            task->unk10.unk0 = -sub->unk0;
        }
    }

    task->unk10.unk2 += sub->unk8;
    if (sub->unk8 > 0) {
        if (task->unk10.unk2 > sub->unk2) {
            task->unk10.unk2 = sub->unk2;
        }
    } else {
        if (task->unk10.unk2 < -sub->unk2) {
            task->unk10.unk2 = -sub->unk2;
        }
    }

    task->unk10.unk4 += sub->unkA;
    if (sub->unkA > 0) {
        if (task->unk10.unk4 > sub->unk4) {
            task->unk10.unk4 = sub->unk4;
        }
    } else {
        if (task->unk10.unk4 < -sub->unk4) {
            task->unk10.unk4 = -sub->unk4;
        }
    }

    task->unk8 = task->unk10;
    if (func_80071BC0(arg0) == 0) {
        task->unk8 = D_80039C78;
    }

    if (sub->unk6 > 0) {
        if (arg0->unk10.unk0 > task->unk1E) {
            sub->unk6 = -sub->unk6;
        }
    } else {
        if (arg0->unk10.unk0 < task->unk18) {
            sub->unk6 = -sub->unk6;
        }
    }

    if (sub->unk8 > 0) {
        if (arg0->unk10.unk2 > task->unk20) {
            sub->unk8 = -sub->unk8;
        }
    } else {
        if (arg0->unk10.unk2 < task->unk1A) {
            sub->unk8 = -sub->unk8;
        }
    }

    if (sub->unkA > 0) {
        if (arg0->unk10.unk4 > task->unk22) {
            sub->unkA = -sub->unkA;
        }
    } else {
        if (arg0->unk10.unk4 < task->unk1C) {
            sub->unkA = -sub->unkA;
        }
    }
}

s32 func_801C87F4(Obj801C87F4 *arg0, s32 arg1, Sub801C87F4_Arg *arg2, ...) {
    Sub801C8C90 pos;
    Sub801C87F4_Cfg cfg;
    Sub801C87F4_38 *sub;
    s32 hp;

    if (arg1 == 0x8000) {
        sub = arg0->unk38;
        hp = sub->unkC;
        if (hp == 0xFFFF) {
            return 0;
        }
        hp -= (&arg2)[1]->unk2;
        if (hp <= 0) {
            pos.unk0 = (arg0->unk18 + arg0->unk20) >> 1;
            pos.unk2 = (arg0->unk1A + arg0->unk22) >> 1;
            pos.unk4 = (arg0->unk1C + arg0->unk24) >> 1;
            sub->unkC = 0xFFFF;
            if (sub->unk10 != 0) {
                func_8004CECC(sub->unk10, &arg0->unk10, sub->unk11, 0);
            }
            if (sub->unkF != 0) {
                D_801C8E3C.unk0_17 = D_801C8E40.unk0_17 = sub->unkF * 100;
                func_8008544C(0, &pos, D_801C8E3C.unk0_17, sub->unkF * 2 - 1, &D_801C8E3C);
            }
            if (sub->unkE != 0) {
                func_80085E54(arg0, &arg0->unk10, 0x1E, 0x14, sub->unkE, 0);
            }
            if (sub->unk12 != 0) {
                cfg.unk0 = 0x17;
                cfg.unk2 = sub->unk14;
                cfg.unk4 = sub->unk13;
                func_800861F4(0, &pos, &cfg, sub->unk12, 1);
            }
            func_8006C678(arg0);
            return 0;
        }
        sub->unkC = hp;
    }
    return 0;
}

void func_801C89D4(Obj801C87F4 *arg0) {
    s32 unused[0x24];
    Sub801C89D4 *task;

    task = func_800712E0(0x14);
    arg0->unk2C = task;
    task->unk0 = func_801C8580;
    task->unk10.unk0 = arg0->unk38->unk0;
    arg0->unk38->unk0 = (arg0->unk38->unk0 < 0) ? -arg0->unk38->unk0 : arg0->unk38->unk0;
    task->unk10.unk2 = arg0->unk38->unk2;
    arg0->unk38->unk2 = (arg0->unk38->unk2 < 0) ? -arg0->unk38->unk2 : arg0->unk38->unk2;
    task->unk10.unk4 = arg0->unk38->unk4;
    arg0->unk38->unk4 = (arg0->unk38->unk4 < 0) ? -arg0->unk38->unk4 : arg0->unk38->unk4;
    task->unk10 = D_80039C78;
    task->unk18 = arg0->unk0;
    task->unk1A = arg0->unk2;
    task->unk1C = arg0->unk4;
    task->unk1E = arg0->unk8;
    task->unk20 = arg0->unkA;
    task->unk22 = arg0->unkC;
    if (arg0->unk38->unkC != 0) {
        arg0->unk2C->unk4 = func_801C87F4;
    }
}

void func_801C8B44(Obj80040FA0 *arg0, Sub801C8C90 *arg1, s32 arg2) {
    Sub801C8B44_394 *sub;

    sub = arg0->unk394;
    if (sub->unk8 >= arg1[0].unk0 && sub->unk8 <= arg1[1].unk0 &&
        sub->unkA >= arg1[0].unk2 && sub->unkA <= arg1[1].unk2 &&
        sub->unkC >= arg1[0].unk4 && sub->unkC <= arg1[1].unk4) {
        arg0->unk10 |= 1 << arg2;
    }

    switch (arg2) {
        case 1:
            arg0->unk226 = *(Sub801C8B44_Box *)arg1;
            break;
        case 2:
            arg0->unk236 = *(Sub801C8B44_Box *)arg1;
            break;
    }
}

void func_801C8C90(Obj801B82DC *arg0) {
    Sub801C8C90 box[2];

    box[0].unk0 = arg0->unk0 + (arg0->unk22 << 8);
    box[1].unk0 = arg0->unk0 + (arg0->unk25 << 8);
    box[0].unk2 = arg0->unk2 + (arg0->unk23 << 8);
    box[1].unk2 = arg0->unk2 + (arg0->unk26 << 8);
    box[0].unk4 = arg0->unk4 + (arg0->unk24 << 8);
    box[1].unk4 = arg0->unk4 + (arg0->unk27 << 8);
    if (D_801AB68A != 0xFFFF) {
        func_801C8B44(&D_80040FA0[0], box, arg0->unk28);
        func_801C8B44(&D_80040FA0[1], box, arg0->unk28);
    }
}

void func_801C8D88(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_80072834(0);
    arg0->unk14 = task;
    task->unk0 = func_801C8C90;
}

void func_801C8DC4(void) {
}

void func_801C8DCC(void) {
    if ((D_80040FB0 & 7) == 1) {
        D_80041338->unk8 |= 1;
    }
    if ((D_8004134C & 7) == 1) {
        D_800416D4->unk8 |= 1;
    }
}

INCLUDE_RODATA("asm/USA/fdat164/nonmatchings/fdat164", D_801C8460);
