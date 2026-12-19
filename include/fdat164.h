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

typedef struct Sub801C8B44_Box {
    Sub801C8C90 unk0;
    Sub801C8C90 unk8;
} Sub801C8B44_Box;

typedef struct Sub801C8B44_394 {
    u8 _pad0[0x8];
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Sub801C8B44_394;

typedef struct Obj80040FA0 {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    Sub801C8B44_Box unk226;
    Sub801C8B44_Box unk236;
    u8 _pad246[0x14E];
    Sub801C8B44_394 *unk394;
    u8 _pad398[0x4];
} Obj80040FA0;

typedef struct Sub801C8DCC {
    u8 _pad0[0x8];
    u16 unk8;
} Sub801C8DCC;

typedef struct Sub801C87F4_38 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u16 unkC;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u16 unk14;
} Sub801C87F4_38;

typedef struct Sub801C87F4_Arg {
    u8 _pad0[0x2];
    u16 unk2;
} Sub801C87F4_Arg;

typedef struct Sub801C87F4_Cfg {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5;
} Sub801C87F4_Cfg;

typedef struct Sub801C8E3C {
    u32 unk0_0 : 17;
    u32 unk0_17 : 10;
    u32 unk0_27 : 5;
} Sub801C8E3C;

typedef struct Sub801C89D4 {
    void (*unk0)();
    s32 (*unk4)();
    Sub801C8C90 unk8;
    Sub801C8C90 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
} Sub801C89D4;

typedef struct Obj801C87F4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    Sub801C8C90 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x6];
    Sub801C89D4 *unk2C;
    u8 _pad30[0x8];
    Sub801C87F4_38 *unk38;
} Obj801C87F4;

/* @externs */
void func_8004CECC(s32 arg0, Sub801C8C90 *arg1, s32 arg2, s32 arg3);
void func_8006C678(Obj801C87F4 *arg0);
Sub801C89D4 *func_800712E0(s32 arg0);
s32 func_80071BC0(Obj801C87F4 *arg0);
Sub801C5550 *func_80072834(s32 arg0);
void func_8008544C(s32 arg0, Sub801C8C90 *arg1, s32 arg2, s32 arg3, Sub801C8E3C *arg4);
void func_80085E54(Obj801C87F4 *arg0, Sub801C8C90 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800861F4(s32 arg0, Sub801C8C90 *arg1, Sub801C87F4_Cfg *arg2, s32 arg3, s32 arg4);
void func_801C8580(Obj801C87F4 *arg0);
s32 func_801C87F4(Obj801C87F4 *arg0, s32 arg1, Sub801C87F4_Arg *arg2, ...);
void func_801C89D4(Obj801C87F4 *arg0);
void func_801C8B44(Obj80040FA0 *arg0, Sub801C8C90 *arg1, s32 arg2);
void func_801C8C90(Obj801B82DC *arg0);
extern Sub801C8C90 D_80039C78;
extern Obj80040FA0 D_80040FA0[];
extern u16 D_80040FB0;
extern Sub801C8DCC *D_80041338;
extern u16 D_8004134C;
extern Sub801C8DCC *D_800416D4;
extern u16 D_801AB68A;
extern Sub801C8E3C D_801C8E3C;
extern Sub801C8E3C D_801C8E40;

#endif /* FDAT164_H */
