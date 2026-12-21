#ifndef FDAT070_H
#define FDAT070_H

#include "common.h"

/* @types */
typedef struct Sub801C5638 {
    void (*unk0)();
    s32 (*unk4)();
} Sub801C5638;

typedef struct Sub801C53E0 {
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
} Sub801C53E0;

typedef struct Arg801C53E0 {
    u16 unk0;
    u16 unk2;
} Arg801C53E0;

typedef struct Dmg801C53E0 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5;
} Dmg801C53E0;

typedef struct Elem801C587C {
    u32 unk0 : 17;
    u32 unk17 : 10;
    u32 unk27 : 5;
} Elem801C587C;

typedef struct Sub801C5674 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C5674;

typedef struct Elem801C5674 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x8];
    s16 unkA;
    u8 _padC[0x20];
} Elem801C5674;

typedef struct Ent801C5674 {
    u8 _pad0[0x40];
    u8 unk40;
    u8 _pad41[0x11F];
    u16 unk160;
    u8 _pad162[0xE];
} Ent801C5674;

typedef struct Global8019FAB8 {
    Elem801C5674 unk0[0x100];
    Ent801C5674 unk2C00[1];
} Global8019FAB8;

typedef struct Sub801C4DD8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C4DD8;

typedef struct Box801C4DD8 {
    Sub801C4DD8 unk0;
    Sub801C4DD8 unk8;
} Box801C4DD8;

typedef struct Buf801C4EDC {
    u8 _pad0[0x16];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Buf801C4EDC;

typedef struct Obj801C5638 {
    u8 _pad0[0x10];
    Sub801C4DD8 unk10;
    Sub801C4DD8 unk18;
    Sub801C4DD8 unk20;
    u8 _pad28[0x4];
    Sub801C5638 *unk2C;
    u8 _pad30[0x8];
    Sub801C5674 *unk38;
} Obj801C5638;

typedef struct Elem801C4FD0 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u16 unk1E;
    u8 unk20;
    u8 unk21;
} Elem801C4FD0;

typedef struct Sub801C4CA0 {
    u8 _pad0[0x8];
    s16 unk8;
} Sub801C4CA0;

typedef struct Obj801C4FD0 {
    Elem801C4FD0 *unk0;
    Sub801C4CA0 *unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x4];
    s16 unk12;
    u8 _pad14[0x16];
    s16 unk2A;
    u8 _pad2C[0xA];
    u16 unk36;
    u8 _pad38[0x2];
    u8 unk3A;
    u8 _pad3B[0x1];
    u8 unk3C;
    u8 _pad3D[0x1];
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 _pad42[0x6];
    s32 unk48;
    u8 _pad4C[0x4];
    void (*unk50)(struct Obj801C4FD0 *, s32);
    s32 (*unk54)(struct Obj801C4FD0 *, s32, ...);
    void (*unk58)(struct Obj801C4FD0 *);
    void (*unk5C)(struct Obj801C4FD0 *, s32, s32, s32, s32);
    u8 _pad60[0x4];
    s32 unk64;
    u8 _pad68[0xE];
    s16 unk76;
    s16 unk78;
    s16 unk7A;
    s16 unk7C;
    u8 _pad7E[0x4E];
    Sub801C4DD8 unkCC;
    u8 _padD4[0x74];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u16 unk160;
    u8 _pad162[0x2];
    u16 unk164;
} Obj801C4FD0;

/* @externs */
Sub801C5638 *func_80072120(s32 arg0);
void func_801C4CA0(Obj801C4FD0 *arg0);
void func_801C4DD8(Obj801C4FD0 *arg0, s32 arg1);
s32 func_801C51A8(Obj801C4FD0 *arg0, s32 arg1, ...);
s32 func_801C53E0(Obj801C5638 *arg0, s32 arg1, s32 arg2, ...);
void func_801C5674(Obj801C5638 *arg0);
void func_8008A80C();
extern Global8019FAB8 D_8019FAB8;
extern s32 D_801C5800;
extern u8 D_801C5824[];
extern u8 D_801C5844[];
void func_80014338(Sub801C4DD8 *arg0, s32 arg1, Sub801C4DD8 *arg2);
s32 func_80071DC4(Box801C4DD8 *arg0, s32 arg1);
void func_80078598(Obj801C4FD0 *arg0);
void func_8007732C(Obj801C4FD0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C4DD8 *arg4, void (*arg5)());
s32 func_800745D0(Obj801C4FD0 *arg0, Sub801C4DD8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_80073C2C(s32 arg0, Sub801C4DD8 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C4EDC *arg11);
s32 func_8006D45C(Obj801C5638 *arg0);
void func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, u8 arg4);
void func_80075418(Obj801C4FD0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80077B78(Obj801C4FD0 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, ...);
s32 rand(void);
s32 func_800754D0(Obj801C4FD0 *arg0, s32 *arg1);
void func_80078E1C(Obj801C4FD0 *arg0);
s32 func_800781E8(Obj801C4FD0 *arg0);
s32 func_801C4EDC(Obj801C4FD0 *arg0);
extern Elem801C587C D_801C587C;
extern Elem801C587C D_801C5880;
void func_8004CE44(s32 arg0, Sub801C4DD8 *arg1, s32 arg2, s32 arg3);
void func_800869F0(s32 arg0, Sub801C4DD8 *arg1, s32 arg2, s32 arg3, Elem801C587C *arg4);
void func_800873F8(Obj801C5638 *arg0, Sub801C4DD8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub801C4DD8 *arg1, Dmg801C53E0 *arg2, s32 arg3, s32 arg4);
void func_8006D39C(Obj801C5638 *arg0);
s16 func_80075EB4(void);
s16 func_800132CC(s16 arg0, s16 arg1, s16 arg2);
void func_80014728(s32 arg0, Sub801C4DD8 *arg1);
void func_800143B8(Sub801C4DD8 *arg0, s32 arg1, s32 arg2, Sub801C4DD8 *arg3);
s32 func_8004F080(s32 *arg0, s16 *arg1);
s32 func_80073714(Obj801C4FD0 *arg0, s32 arg1);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
void func_800759A4(Obj801C4FD0 *arg0, s32 arg1, Sub801C4DD8 *arg2);
extern u8 D_801C5864[];
extern u8 D_801C5870[];
extern Sub801C4DD8 D_80039C78;

#endif /* FDAT070_H */
