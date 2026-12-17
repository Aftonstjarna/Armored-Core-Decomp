#ifndef FDAT070_H
#define FDAT070_H

#include "common.h"

/* @types */
typedef struct Sub801C5638 {
    void (*unk0)();
    void (*unk4)();
} Sub801C5638;

typedef struct Obj801C5638 {
    u8 _pad0[0x2C];
    Sub801C5638 *unk2C;
} Obj801C5638;

typedef struct Elem801C4FD0 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u16 unk1E;
    u8 unk20;
    u8 unk21;
} Elem801C4FD0;

typedef struct Obj801C4FD0 {
    Elem801C4FD0 *unk0;
    u8 _pad4[0x32];
    u16 unk36;
    u8 _pad38[0x4];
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
    void (*unk54)(struct Obj801C4FD0 *, s32);
    void (*unk58)(struct Obj801C4FD0 *);
    void (*unk5C)(struct Obj801C4FD0 *, s32, s32, s32, s32);
    u8 _pad60[0x1C];
    s16 unk7C;
    u8 _pad7E[0xCA];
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
void func_801C4DD8(Obj801C4FD0 *arg0, s32 arg1);
void func_801C51A8(Obj801C4FD0 *arg0, s32 arg1);
void func_801C53E0();
void func_801C5674();
void func_8008A80C();
extern s32 D_801C5800;
extern u8 D_801C5824[];
extern u8 D_801C5844[];
void func_80075418(Obj801C4FD0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80077B78(Obj801C4FD0 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, ...);
s32 rand(void);
s32 func_800754D0(Obj801C4FD0 *arg0, s32 *arg1);
void func_80078E1C(Obj801C4FD0 *arg0);
s32 func_800781E8(Obj801C4FD0 *arg0);
s32 func_801C4EDC(Obj801C4FD0 *arg0);

#endif /* FDAT070_H */
