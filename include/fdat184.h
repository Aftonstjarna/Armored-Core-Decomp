#ifndef FDAT184_H
#define FDAT184_H

#include "common.h"

/* @types */
typedef struct SVECTOR {
    s16 vx;
    s16 vy;
    s16 vz;
    s16 pad;
} SVECTOR;

typedef struct Sub801C5550 {
    void (*unk0)();
    s32 (*unk4)();
} Sub801C5550;

typedef struct Sub801B81E8 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u16 unkE;
} Sub801B81E8;

typedef struct Elem801B81E8 {
    u8 _pad0[0x2];
    u16 unk2;
} Elem801B81E8;

typedef struct Sub801B81E8Param {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
} Sub801B81E8Param;

typedef struct Sub801B874C {
    u32 unk0_0 : 17;
    u32 unk0_17 : 10;
    u32 unk0_27 : 5;
} Sub801B874C;

typedef struct Obj801B8280 {
    u8 _pad0[0x10];
    SVECTOR unk10;
    SVECTOR unk18;
    SVECTOR unk20;
    u8 _pad28[0x4];
    Sub801C5550 *unk2C;
    u8 _pad30[0x8];
    Sub801B81E8 *unk38;
} Obj801B8280;

typedef struct Obj801B82DC {
    u8 _pad0[0x14];
    Sub801C5550 *unk14;
} Obj801B82DC;

typedef struct Obj801C6720 {
    u8 _pad0[0xA];
    u16 unkA;
} Obj801C6720;

typedef struct Sub801B84CC {
    u8 _pad0[0x8];
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Sub801B84CC;

typedef struct Elem801B84CC {
    SVECTOR unk0;
    SVECTOR unk8;
} Elem801B84CC;

typedef struct Obj801B84CC {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    Elem801B84CC unk226;
    Elem801B84CC unk236;
    u8 _pad246[0x14E];
    Sub801B84CC *unk394;
} Obj801B84CC;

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
extern Sub801B874C D_801B874C;
extern Sub801B874C D_801B8750;

void func_8004D04C(s32 arg0, SVECTOR *arg1, s32 arg2, s32 arg3);
void func_8006C83C(Obj801B8280 *arg0);
s32 func_8006C8FC(Obj801B8280 *arg0);
Sub801C5550 *func_800714A4(s32 arg0);
void func_8008569C(s32 arg0, SVECTOR *arg1, s32 arg2, s32 arg3, Sub801B874C *arg4);
void func_800860A4(Obj801B8280 *arg0, SVECTOR *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80086444(s32 arg0, SVECTOR *arg1, Sub801B81E8Param *arg2, s32 arg3, s32 arg4);
void func_80088D2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_801B81E8(Obj801B8280 *arg0, s32 arg1, s32 arg2, ...);
Sub801C5550 *func_800729F8(s32 arg0);
void func_801B847C(Obj801C6720 *arg0);
void func_801B84CC(Obj801B84CC *arg0, SVECTOR *arg1, s32 arg2);
void func_801B8618(Obj801B8618 *arg0);

#endif /* FDAT184_H */
