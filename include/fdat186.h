#ifndef FDAT186_H
#define FDAT186_H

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

typedef struct Sub801B847C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801B847C;

typedef struct Sub801B81E8Data {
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
} Sub801B81E8Data;

typedef struct Sub801B81E8Dmg {
    u8 _pad0[0x2];
    u16 unk2;
} Sub801B81E8Dmg;

typedef struct Sub801B81E8Fx {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Sub801B81E8Fx;

typedef struct Sub801B8818 {
    u32 unk0_0 : 17;
    u32 unk0_17 : 10;
    u32 unk0_27 : 5;
} Sub801B8818;

typedef struct Obj801B81E8 {
    u8 _pad0[0x10];
    Sub801B847C unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x6];
    Sub801C5550 *unk2C;
    u8 _pad30[0x8];
    Sub801B81E8Data *unk38;
} Obj801B81E8;

typedef struct Sub801B8598Box {
    Sub801B847C unk0[2];
} Sub801B8598Box;

typedef struct Sub801B8598Pos {
    u8 _pad0[0x8];
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Sub801B8598Pos;

typedef struct Obj801B8598 {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    Sub801B8598Box unk226;
    Sub801B8598Box unk236;
    u8 _pad246[0x14E];
    Sub801B8598Pos *unk394;
} Obj801B8598;

typedef struct Obj801B847C {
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
    u16 unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    s8 unk2D;
    u8 unk2E;
} Obj801B847C;

typedef struct Obj801B86E4 {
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
} Obj801B86E4;

/* @externs */
extern void *D_80039D30;
extern void *D_80039D34;
extern u16 D_8019B492;
extern Sub801B8818 D_801B8818;
extern Sub801B8818 D_801B881C;

void func_8004D04C(s32 arg0, Sub801B847C *arg1, s32 arg2, s32 arg3);
void func_8004D82C(Sub801B847C *arg0, Sub801B847C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8006C83C(Obj801B81E8 *arg0);
s32 func_8006C8FC(Obj801B81E8 *arg0);
Sub801C5550 *func_800714A4(s32 arg0);
void func_8008569C(s32 arg0, Sub801B847C *arg1, s32 arg2, s32 arg3, Sub801B8818 *arg4);
void func_800860A4(Obj801B81E8 *arg0, Sub801B847C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80086444(s32 arg0, Sub801B847C *arg1, Sub801B81E8Fx *arg2, s32 arg3, s32 arg4);
void func_80088D2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_801B81E8(Obj801B81E8 *arg0, s32 arg1, s32 arg2, ...);
Sub801C5550 *func_800729F8(s32 arg0);
void func_801B8598(Obj801B8598 *arg0, Sub801B847C *arg1, s32 arg2);
void func_801B86E4(Obj801B86E4 *arg0);
void func_801B847C(Obj801B847C *arg0);

#endif /* FDAT186_H */
