#include "common.h"
#include "fdat160.h"

void func_801C8580(Obj801C8580 *arg0) {
    Sub801C5550 *sub;
    s32 hit;
    Sub801C8580 *task;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = arg0->unk14;
    if (!(sub->unk8 & 7)) {
        hit = D_801B4158[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F));
        if (hit != 0) {
            dx = D_801AB750 - arg0->unk0;
            dy = D_801AB752 - arg0->unk2;
            dz = D_801AB754 - arg0->unk4;
            if (SquareRoot0(dx * dx + dy * dy + dz * dz) < 0x1770) {
                task = func_800852B0(0, arg0, &D_801C8F44);
                task->unk10 = 5;
                task->unkBC = 0xC8;
                task->unkBA = 0xC8;
                task->unkBE = 0x64;
            }
        }
    }
    sub->unk8++;
}

void func_801C86A4(Obj801C6870 *arg0) {
    arg0->unkA += 0x80;
}

void func_801C86B8(Obj801C86B8 *arg0) {
    Sub801C88E4 sp10;
    Sub801C88E4 sp18;
    Sub801C5550 *sub;
    Elem801C8BA8 *wp;

    sub = arg0->unk14;
    wp = (Elem801C8BA8 *)sub->unkC;
    sp10.unk0 = wp->unk0 - arg0->unk0;
    sp10.unk2 = wp->unk2 - arg0->unk2;
    sp10.unk4 = wp->unk4 - arg0->unk4;
    func_80014AE4(sp10.unk0, sp10.unk2, sp10.unk4, &sp18);
    arg0->unk8 = func_800132CC(arg0->unk8, sp18.unk0, arg0->unk2C);
    arg0->unkA = func_800132CC(arg0->unkA, sp18.unk2 - 0x400, arg0->unk2C);
    arg0->unkC = func_800132CC(arg0->unkC, sp18.unk4, arg0->unk2C);
    func_80014338(&sp10, arg0->unk2A, &sp10);
    arg0->unk0 += sp10.unk0;
    arg0->unk2 += sp10.unk2;
    arg0->unk4 += sp10.unk4;
    if (arg0->unk0 >= wp->unk0 - 0x20 && arg0->unk0 <= wp->unk0 + 0x20 &&
        arg0->unk2 >= wp->unk2 - 0x28 && arg0->unk2 <= wp->unk2 + 0x20 &&
        arg0->unk4 >= wp->unk4 - 0x20 && arg0->unk4 <= wp->unk4 + 0x20) {
        if (wp->unk28 != 0) {
            sub->unkC = (u32)&D_801A4C68[wp->unk28];
        } else {
            wp = &D_801A4C68[arg0->unk28];
            sub->unkC = (u32)wp;
            arg0->unk0 = wp->unk0;
            arg0->unk2 = wp->unk2;
            arg0->unk4 = wp->unk4;
        }
    }
    arg0->unkE = func_8006D990(arg0->unkE, arg0);
}

void func_801C88E4(Obj801C8580 *arg0) {
    Sub801C5550 *sub;
    Elem801C88E4 *p;
    Sub801C88E4 sp18;
    Sub801C88E4 sp20;
    s32 i;
    s32 dx;
    s32 dy;
    s32 dz;

    sub = arg0->unk14;
    sub->unk8++;
    if (!(sub->unk8 & 7)) {
        p = D_801AB748;
        for (i = 2; i != 0; p++, i--) {
            if (p->unk0 != 0) {
                dx = (p->unk8 - arg0->unk0) >> 2;
                dy = (p->unkA - arg0->unk2) >> 2;
                dz = (p->unkC - arg0->unk4) >> 2;
                if ((u32)(dx * dx + dy * dy + dz * dz) < sub->unkC) {
                    func_801C89F0(arg0, &sp20, &sp18, &sp18, 0);
                }
            }
        }
    }
}

s32 func_801C89F0(Obj801C89F0 *arg0, void *arg1) {
    Sub801C88E4 sp18;
    Sub801C89F0 sp20;
    Sub801C5550 *sub;

    sub = arg0->unk14;
    if (arg1 == NULL) {
        return;
    }
    if (sub->unk9 != 0) {
        return 0;
    }
    sub->unk9 = 1;
    arg0->unk1C |= 0x4000;
    func_80072330();
    if (D_801B4158[(s16)arg0->unkE >> 5] & (1 << (arg0->unkE & 0x1F))) {
        sp18.unk0 = arg0->unk0.unk0;
        sp18.unk4 = arg0->unk0.unk4;
        sp18.unk2 = arg0->unk0.unk2 - (arg0->unk20 >> 1);
        func_800852B0(0, (Obj801C8580 *)&sp18, &D_801C8F48);
        func_80085E54(arg0, &sp18, 0xA, 0x14, 8, 0);
    }
    if (arg0->unk24 != 0) {
        sp20.unk0 = 0x17;
        sp20.unk2 = arg0->unk26;
        sp20.unk4 = arg0->unk25;
        sp20.unk8 = arg0->unk0;
        func_800861F4(0, arg0, &sp20, arg0->unk24, 1);
    }
    if (arg0->unk22 != 0) {
        arg0->unk0.unk6 = D_801A4C68[arg0->unk22].unk6;
        sub->unk0 = func_801C8580;
        sub->unk8 = 0;
    } else {
        arg0->unk0.unk6 = -1;
        arg0->unk14 = NULL;
        arg0->unk1C |= 0x8000;
        func_80072330();
    }
    return 0;
}

void func_801C8BA8(Obj801B82DC *arg0) {
    Sub801C5550 *task;
    u16 n;

    task = func_80072834(8);
    arg0->unk14 = task;
    task->unk4 = func_801C89F0;
    switch (arg0->unk23) {
    case 1:
        arg0->unk14->unk0 = func_801C86A4;
        break;
    case 2:
        arg0->unk14->unk0 = func_801C86B8;
        arg0->unk14->unkC = (u32)&D_801A4C68[arg0->unk28];
        break;
    case 3:
        arg0->unk14->unk0 = func_801C88E4;
        n = arg0->unk28;
        arg0->unk14->unkC = (u32)(n * n) >> 4;
        arg0->unk14->unk8 = rand() & 0x1F;
        break;
    }
    arg0->unk14->unk9 = 0;
}

void func_801C8CBC(Elem801C8E08 *arg0, Sub801C88E4 *arg1, s32 arg2) {
    Elem801C88E4 *p;

    p = arg0->unk394;
    if (p->unk8 >= arg1[0].unk0 && p->unk8 <= arg1[1].unk0 &&
        p->unkA >= arg1[0].unk2 && p->unkA <= arg1[1].unk2 &&
        p->unkC >= arg1[0].unk4 && p->unkC <= arg1[1].unk4) {
        arg0->unk10 |= 1 << arg2;
    }
    switch (arg2) {
    case 1:
        arg0->unk226 = *(Sub801C8CBC *)arg1;
        break;
    case 2:
        arg0->unk236 = *(Sub801C8CBC *)arg1;
        break;
    }
}

void func_801C8E08(Obj801C8E08 *arg0) {
    Sub801C88E4 box[2];

    box[0].unk0 = arg0->unk0 + ((s8)arg0->unk22 << 8);
    box[1].unk0 = arg0->unk0 + ((s8)arg0->unk25 << 8);
    box[0].unk2 = arg0->unk2 + ((s8)arg0->unk23 << 8);
    box[1].unk2 = arg0->unk2 + ((s8)arg0->unk26 << 8);
    box[0].unk4 = arg0->unk4 + ((s8)arg0->unk24 << 8);
    box[1].unk4 = arg0->unk4 + ((s8)arg0->unk27 << 8);
    if (D_801AB68A != 0xFFFF) {
        func_801C8CBC(&D_80040FA0[0], box, arg0->unk28);
        func_801C8CBC(&D_80040FA0[1], box, arg0->unk28);
    }
}

void func_801C8F00(Obj801B82DC *arg0) {
    Sub801C5550 *task;

    task = func_80072834(0);
    arg0->unk14 = task;
    task->unk0 = func_801C8E08;
}

void func_801C8F3C(void) {
}

INCLUDE_RODATA("asm/USA/fdat160/nonmatchings/fdat160", D_801C8460);
