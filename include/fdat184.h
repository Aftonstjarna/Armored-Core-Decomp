#ifndef FDAT184_H
#define FDAT184_H

#include "common.h"

/* @types */
typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
} Sub801C5550;

typedef struct Obj801B8280 {
    u8 _pad0[0x2C];
    Sub801C5550 *unk2C;
} Obj801B8280;

typedef struct Obj801B82DC {
    u8 _pad0[0x14];
    Sub801C5550 *unk14;
} Obj801B82DC;

typedef struct Obj801C6720 {
    u8 _pad0[0xA];
    u16 unkA;
} Obj801C6720;

typedef struct SVECTOR {
    s16 vx;
    s16 vy;
    s16 vz;
    s16 pad;
} SVECTOR;

typedef struct Obj801B8618 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x1C];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
} Obj801B8618;

/* @externs */
extern void *D_80039D30;
extern void *D_80039D34;
extern u16 D_8019B492;

Sub801C5550 *func_800714A4(s32 arg0);
void func_801B81E8();
Sub801C5550 *func_800729F8(s32 arg0);
void func_801B847C(Obj801C6720 *arg0);
void func_801B84CC(void *arg0, SVECTOR *arg1, u8 arg2);
void func_801B8618(Obj801B8618 *arg0);

#endif /* FDAT184_H */
