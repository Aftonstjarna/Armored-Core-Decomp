#ifndef FDAT164_H
#define FDAT164_H

#include "common.h"

/* @types */
typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
} Sub801C5550;

typedef struct Obj801B82DC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0xE];
    Sub801C5550 *unk14;
    u8 _pad18[0xA];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
} Obj801B82DC;

typedef struct Sub801C8C90 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C8C90;

typedef struct Obj80040FA0 {
    u8 _pad0[0x39C];
} Obj80040FA0;

typedef struct Sub801C8DCC {
    u8 _pad0[0x8];
    u16 unk8;
} Sub801C8DCC;

/* @externs */
Sub801C5550 *func_80072834(s32 arg0);
void func_801C8B44(Obj80040FA0 *arg0, Sub801C8C90 *arg1, s32 arg2);
void func_801C8C90(Obj801B82DC *arg0);
extern Obj80040FA0 D_80040FA0[];
extern u16 D_80040FB0;
extern Sub801C8DCC *D_80041338;
extern u16 D_8004134C;
extern Sub801C8DCC *D_800416D4;
extern u16 D_801AB68A;

#endif /* FDAT164_H */
