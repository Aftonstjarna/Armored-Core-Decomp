#ifndef FDAT180_H
#define FDAT180_H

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

typedef struct Sub801B81E8 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    s8 unk5;
    u8 unk6;
} Sub801B81E8;

typedef struct Elem801C40F0 {
    u8 _pad0[0x18];
    s16 unk18[4];
    s16 unk20[12];
    Sub801B81E8 *unk38;
    u8 _pad3C[4];
} Elem801C40F0;

typedef struct Obj801B8318 {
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
} Obj801B8318;

typedef struct Obj801B8580 {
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
} Obj801B8580;

typedef struct Sub801B8434 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
} Sub801B8434;

typedef struct Sub801B8434_394 {
    u8 _pad0[0x8];
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Sub801B8434_394;

typedef struct Obj801B8434 {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    Sub801B8434 unk226;
    Sub801B8434 unk236;
    u8 _pad246[0x14E];
    Sub801B8434_394 *unk394;
} Obj801B8434;

/* @externs */
extern void *D_80039D30;
extern void *D_80039D34;
extern u16 D_8019B492;
extern u32 D_801A3DE8[];
extern Elem801C40F0 D_801C40F0[];
void func_8004D82C(s16 *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
Sub801C5550 *func_800714A4(s32 arg0);
void func_801B81E8(Elem801C40F0 *arg0);
Sub801C5550 *func_800729F8(s32 arg0);
void func_801B82C8(Obj801C6720 *arg0);
void func_801B8318(Obj801B8318 *arg0);
void func_801B8434(Obj801B8434 *arg0, Sub801B8434 *arg1, s32 arg2);
void func_801B8580(Obj801B8580 *arg0);
void func_80056668(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#endif /* FDAT180_H */
