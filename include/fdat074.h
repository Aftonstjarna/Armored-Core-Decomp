#ifndef FDAT074_H
#define FDAT074_H

#include "common.h"

/* @types */
typedef struct Sub801C68D8 {
    void (*unk0)();
    s32 (*unk4)();
} Sub801C68D8;

typedef struct Sub801C60A8 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C60A8;

typedef struct Sub801C4C94 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C4C94;

typedef struct Buf801C5390 {
    u8 _pad0[0x16];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Buf801C5390;

typedef struct Sub801C6914 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6914;

typedef struct Sub801C596C {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C596C;

typedef struct Obj801C5AF0 {
    Sub801C60A8 *unk0;
    u8 _pad4[0x4];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x2];
    s16 unk10;
    s16 unk12;
    u8 _pad14[0x2];
    s16 unk16;
    Sub801C4C94 unk18;
    Sub801C4C94 unk20;
    u8 _pad28[0x4];
    Sub801C68D8 *unk2C;
    u8 _pad30[0x6];
    u16 unk36;
    Sub801C6914 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    u8 unk64;
    u8 _pad65[0x9];
    s16 unk6E;
    u8 _pad70[0x2];
    s16 unk72;
    u8 _pad74[0x2];
    Sub801C4C94 unk76;
    u8 _pad7E[0x4E];
    Sub801C4C94 unkCC;
    u8 _padD4[0x28];
    u16 unkFC;
    u8 unkFE;
    u8 _padFF[0x49];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0x1];
    u8 unk14E[4];
    u8 _pad152[0xA];
    s32 unk15C;
    u16 unk160;
    u8 _pad162[0x2];
    u16 unk164;
    u8 _pad166[0xA];
} Obj801C5AF0;

typedef struct Elem8019FAB8 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x8];
    s16 unkA;
    u8 _padC[0x20];
} Elem8019FAB8;

typedef struct Ctx8019FAB8 {
    Elem8019FAB8 unk0[0x100];
    Obj801C5AF0 unk2C00[0x10];
} Ctx8019FAB8;

typedef struct Sub801C6B58 {
    void (*unk0)();
    void (*unk4)();
} Sub801C6B58;

typedef struct Obj801C6B58 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0xE];
    Sub801C6B58 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    u16 unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    s8 unk2D;
    u8 unk2E;
} Obj801C6B58;

typedef struct Elem801C5F00 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0x16];
    s16 unk1E;
    u8 _pad20[0xC];
    s32 unk2C;
    u8 _pad30[0x10];
} Elem801C5F00;

typedef struct Obj801C56A4 {
    u8 _pad0[0x2C];
    u16 unk2C;
} Obj801C56A4;

typedef struct Sub801A5DC0 {
    u8 _pad0[0x1000];
    u8 unk1000;
} Sub801A5DC0;

typedef struct Sub801C6680 {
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
} Sub801C6680;

typedef struct Sub801C6680Hit {
    u8 _pad0[0x2];
    u16 unk2;
} Sub801C6680Hit;

typedef struct Sub801C6680Param {
    u8 unk0;
    u8 _pad1[0x1];
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Sub801C6680Param;

typedef struct Sub801C730C {
    u32 unk0 : 17;
    u32 unk11 : 10;
    u32 unk1B : 5;
} Sub801C730C;

typedef struct Sub801C6FA0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub801C6FA0;

typedef struct Sub800862E8 {
    u8 _pad0[0x12];
    s16 unk12;
} Sub800862E8;

typedef struct Sub80040FB0 {
    u16 unk0;
    u8 _pad2[0x214];
} Sub80040FB0;

typedef struct Sub801C6B94 {
    Sub801C4C94 unk0;
    Sub801C4C94 unk8;
} Sub801C6B94;

typedef struct Obj801C6B94 {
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
} Obj801C6B94;

/* @externs */
s16 func_80073904(void);
void func_801C5138(Obj801C5AF0 *arg0, s32 arg1);
s32 func_801C5704(Obj801C5AF0 *arg0, s32 arg1, ...);
void func_801C5498(Obj801C5AF0 *arg0);
void func_801C596C(Obj801C5AF0 *arg0, Sub801C596C *arg1, s32 arg2, s32 arg3, s32 arg4);
Sub801C68D8 *func_80072120(s32 arg0);
s32 func_801C6680(Obj801C5AF0 *arg0, s32 arg1, s32 arg2, ...);
void func_801C6914(Obj801C5AF0 *arg0);
Sub801C6B58 *func_80073674(s32 arg0);
void func_801C6A78(Obj801C6B58 *arg0);
void func_801C6B94(Obj801C6B94 *arg0);
void func_80056C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 func_800754D0(Obj801C5AF0 *arg0, s32 *arg1);
void func_80077B78(Obj801C5AF0 *arg0, s32 arg1, u16 arg2, u8 arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
void func_80078598();
void func_80078E1C(Obj801C5AF0 *arg0);
s32 func_801C5FB4(Obj801C5AF0 *arg0);
s32 rand();
extern s32 D_801C72C8;
extern s32 D_801C72EC;
void func_801C5E74(Obj801C5AF0 *arg0, s32 arg1);
s32 func_801C6308(Obj801C5AF0 *arg0, s32 arg1, ...);
void func_801C60A8(Obj801C5AF0 *arg0);
void func_801C64AC(Obj801C5AF0 *arg0, Sub801C596C *arg1, s32 arg2, s32 arg3, s32 arg4);
extern Obj801C5AF0 D_801A26B8[];
s32 func_801C71D4(s32 arg0);
extern Elem801C5F00 D_801D0B68[];
s16 func_80014DAC(s32 arg0);
s32 func_80014D30(s32 arg0);
void func_80075A18(s32 arg0, s32 arg1, Sub801C4C94 *arg2);
void func_80075A54(s32 arg0, s32 arg1, Sub801C4C94 *arg2);
s32 func_80014D78(s32 arg0);
void func_800759A4(s32 arg0, s32 arg1, Sub801C4C94 *arg2);
void func_80075A90(Obj801C56A4 *arg0, s32 arg1, Sub801C4C94 *arg2);
s32 func_800745D0(Obj801C5AF0 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_80073C2C(s32 arg0, Sub801C4C94 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C5390 *arg11);
s16 func_800132CC(s16 arg0, s16 arg1, s32 arg2);
extern Sub801C4C94 D_80039C78;
extern Ctx8019FAB8 D_8019FAB8;
s32 func_8006D45C(Obj801C5AF0 *arg0);
void func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
void func_8004D610(Sub801C4C94 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_801C4D50(Obj801C5AF0 *arg0);
void func_801C5BA4(Obj801C5AF0 *arg0);
s32 func_80075798(Obj801C5AF0 *arg0, Sub801C596C *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C4C94 *arg5);
void func_800775B8(Obj801C5AF0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C4C94 *arg4, void (*arg5)());
void func_80075418(Obj801C5AF0 *arg0, Sub801C596C *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075750(Obj801C5AF0 *arg0, s32 arg1);
void func_80076578(Obj801C5AF0 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void D_80076014();
void func_800765E8(Obj801C5AF0 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void D_80076078();
s32 rsin(s32 arg0);
void LoadAverageCol(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4);
void func_80056B54(Obj801C5AF0 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, s32 arg6);
s32 func_80073714(Obj801C5AF0 *arg0, s32 arg1);
extern u8 D_801C727C[];
extern u8 D_801C7280[];
extern s32 D_801C7284;
extern s32 D_801C72A8;
extern s32 D_801A5DC8;
extern Sub801A5DC0 *D_801A5DC0;
extern Sub801C730C D_801C730C;
extern Sub801C730C D_801C7310;
void func_800784F8(Obj801C5AF0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075FC0(Obj801C5AF0 *arg0);
void func_80075BC0(Obj801C5AF0 *arg0, Sub801C4C94 *arg1);
void func_80014728(s32 arg0, Sub801C4C94 *arg1);
s32 SquareRoot0(s32 arg0);
void func_800143B8(Sub801C4C94 *arg0, s32 arg1, s32 arg2, Sub801C4C94 *arg3);
void func_8004C98C(s32 arg0, void *arg1, s16 *arg2, Sub801C4C94 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
void func_8004CC30(s32 arg0, void *arg1, s16 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 func_8004F080(u8 *arg0, s16 *arg1);
void func_8004CE44(s32 arg0, s16 *arg1, s32 arg2, s32 arg3);
void func_800869F0(s32 arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, Sub801C730C *arg4);
void func_800873F8(Obj801C5AF0 *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub801C4C94 *arg1, Sub801C6680Param *arg2, s32 arg3, s32 arg4);
void func_8006D39C(Obj801C5AF0 *arg0);
void func_8008A80C(void);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
s32 func_80052338(void);
Sub800862E8 *func_800862E8(Obj801C5AF0 *arg0, Sub801C6FA0 *arg1, Sub801C4C94 *arg2, Sub801C4C94 *arg3, Sub801C4C94 *arg4, s32 arg5, s32 arg6, s32 arg7, Obj801C5AF0 *arg8);
extern u16 D_8019F528;
extern Sub801C4C94 D_80198C14[];
extern s32 D_801C7314;
extern s32 D_801C7318;
extern s32 D_801C731C;
extern u16 D_8019F52A;
extern Sub801C6B94 D_800411C6;
extern Sub801C6B94 D_800411D6;

#endif /* FDAT074_H */
