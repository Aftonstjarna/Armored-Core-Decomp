#ifndef FDAT160_H
#define FDAT160_H

#include "common.h"

/* @types */
typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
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
    u8 _pad0[0x34];
} Elem801C8BA8;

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

typedef struct Elem801C8E08 {
    u8 _pad0[0x39C];
} Elem801C8E08;

/* @externs */
Sub801C5550 *func_80072834(s32 arg0);
Sub801C8580 *func_800852B0(s32 arg0, Obj801C8580 *arg1, void *arg2);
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
void func_801C86A4();
void func_801C86B8();
void func_801C88E4();
void func_801C89F0();

#endif /* FDAT160_H */
