#ifndef FDAT160_H
#define FDAT160_H

#include "common.h"

/* @types */
typedef struct Sub801C5550 {
    void (*unk0)();
    s32 (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u32 unkC;
} Sub801C5550;

typedef struct Obj801B82DC {
    u8 _pad0[0x14];
    Sub801C5550 *unk14;
    u8 _pad18[0xB];
    u8 unk23;
    u8 _pad24[0x4];
    u16 unk28;
    u8 _pad2A[0x2];
} Obj801B82DC;

typedef struct Obj801C6870 {
    u8 _pad0[0xA];
    u16 unkA;
} Obj801C6870;

typedef struct Elem801C8BA8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u16 unk6;
    u8 _pad8[0x20];
    u8 unk28;
    u8 _pad29[0xB];
} Elem801C8BA8;

typedef struct Obj801C86B8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x4];
    Sub801C5550 *unk14;
    u8 _pad18[0x10];
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
} Obj801C86B8;

typedef struct Obj801C8580 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x8];
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C5550 *unk14;
} Obj801C8580;

typedef struct Sub801C8580 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA9];
    u16 unkBA;
    u16 unkBC;
    u16 unkBE;
} Sub801C8580;

typedef struct Elem801C88E4 {
    u32 unk0;
    u8 _pad4[0x4];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x162];
} Elem801C88E4;

typedef struct Sub801C88E4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C88E4;

typedef struct Obj801C8E08 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x1C];
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    u8 unk28;
    u8 _pad29[0x3];
} Obj801C8E08;

typedef struct Sub801C8CBC {
    Sub801C88E4 unk0;
    Sub801C88E4 unk8;
} Sub801C8CBC;

typedef struct Sub801C89F0 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
    Sub801C88E4 unk8;
} Sub801C89F0;

typedef struct Obj801C89F0 {
    Sub801C88E4 unk0;
    u8 _pad8[0x6];
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C5550 *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
    u8 _pad1E[0x2];
    u16 unk20;
    u8 unk22;
    u8 _pad23;
    u8 unk24;
    u8 unk25;
    u16 unk26;
} Obj801C89F0;

typedef struct Elem801C8E08 {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    Sub801C8CBC unk226;
    Sub801C8CBC unk236;
    u8 _pad246[0x14E];
    Elem801C88E4 *unk394;
    u8 _pad398[0x4];
} Elem801C8E08;

/* @externs */
s16 func_800132CC(s16 arg0, s16 arg1, s16 arg2);
void func_80014338(Sub801C88E4 *arg0, s32 arg1, Sub801C88E4 *arg2);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C88E4 *arg3);
s16 func_8006D990(s16 arg0, Obj801C86B8 *arg1);
void func_80072330(void);
Sub801C5550 *func_80072834(s32 arg0);
Sub801C8580 *func_800852B0(s32 arg0, Obj801C8580 *arg1, void *arg2);
void func_80085E54(Obj801C89F0 *arg0, Sub801C88E4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800861F4(s32 arg0, Obj801C89F0 *arg1, Sub801C89F0 *arg2, u8 arg3, s32 arg4);
s32 SquareRoot0(s32 arg0);
void func_801C8CBC(Elem801C8E08 *arg0, Sub801C88E4 *arg1, s32 arg2);
void func_801C8E08();
s32 rand(void);
extern Elem801C8BA8 D_801A4C68[];
extern Elem801C8E08 D_80040FA0[];
extern u16 D_801AB68A;
extern Elem801C88E4 D_801AB748[];
extern s16 D_801AB750;
extern s16 D_801AB752;
extern s16 D_801AB754;
extern u32 D_801B4158[];
extern u32 D_801C8F44;
extern u32 D_801C8F48;
void func_801C86A4();
void func_801C86B8();
void func_801C88E4();
s32 func_801C89F0();

#endif /* FDAT160_H */
