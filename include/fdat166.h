#ifndef FDAT166_H
#define FDAT166_H

#include "common.h"

/* @types */
typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
} Sub801C5550;

typedef struct Obj801B82DC {
    u8 _pad0[0x14];
    Sub801C5550 *unk14;
} Obj801B82DC;

typedef struct Elem801C86CC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Elem801C86CC;

typedef struct Sub801C86CC {
    Elem801C86CC unk0;
    Elem801C86CC unk8;
} Sub801C86CC;

typedef struct Sub801C8580 {
    u8 _pad0[0x8];
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Sub801C8580;

typedef struct Obj80040FA0 {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    Sub801C86CC unk226;
    Sub801C86CC unk236;
    u8 _pad246[0x14E];
    Sub801C8580 *unk394;
    u8 _pad398[0x4];
} Obj80040FA0;

typedef struct Obj801C86CC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x1C];
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    u8 unk28;
} Obj801C86CC;

/* @externs */
extern Obj80040FA0 D_80040FA0[];
extern u16 D_801AB68A;
Sub801C5550 *func_80072834(s32 arg0);
void func_801C8580(Obj80040FA0 *arg0, Sub801C86CC *arg1, s32 arg2);
void func_801C86CC(Obj801C86CC *arg0);

#endif /* FDAT166_H */
