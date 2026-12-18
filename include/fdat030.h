#ifndef FDAT030_H
#define FDAT030_H

#include "common.h"

/* @types */

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Sub8004EFB8 {
    s16 unk0;
    u8 _pad2[0x6];
} Sub8004EFB8;

typedef struct Sub8004ECA8 {
    u8 _pad0[0xC];
    u16 unkC[1];
} Sub8004ECA8;

typedef struct Sub8007618C {
    u8 unk0;
    u8 _pad1[0x1];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x2];
    u16 unk6;
    u16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x4];
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x4];
    Sub8004ECA8 *unk1C;
    Sub8004EFB8 unk20;
    Sub8004EFB8 unk28;
    Sub8004EFB8 unk30;
    u8 _pad38[0x30];
} Sub8007618C;

typedef struct Sub801C4DE4 {
    u8 _pad0[0xA];
    s16 unkA;
    u8 _padC[0x10];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C4DE4;

typedef struct Sub801C52C0 {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0x508];
} Sub801C52C0;

typedef struct Obj8007618C {
    Sub801C4DE4 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    u8 _pad18[0x12];
    u16 unk2A;
    u8 _pad2C[0x2];
    s16 unk2E;
    u8 _pad30[0x2];
    u16 unk32;
    u8 _pad34[0x2];
    u16 unk36;
    u16 unk38;
    u8 _pad3A[0x2];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x2];
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    u8 _pad4C[0x4];
    void (*unk50)(struct Obj8007618C *, u8);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    Sub8007618C unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x34];
    Sub801C52C0 *unk108;
    u8 _pad10C[0x3C];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u16 unk160;
    u8 _pad162[0x2];
    u16 unk164;
    u8 _pad166[0x2];
} Obj8007618C;

typedef struct Obj80078CFC {
    u8 _pad0[0xE];
    s16 unkE;
} Obj80078CFC;

typedef struct Sub80078CFC {
    u8 _pad0[0x20];
    void (*unk20[1])(Obj80078CFC *);
} Sub80078CFC;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5550;

typedef struct Sub801C4EB8 {
    u8 unk0;
    u8 _pad1;
    u8 unk2;
} Sub801C4EB8;

typedef struct Sub801C6C20 {
    u8 _pad0[0xA];
    s16 unkA;
} Sub801C6C20;

typedef struct Obj801C4EB8 {
    Sub801C6C20 *unk0;
    u8 _pad4[0xE];
    u16 unk12;
    u8 _pad14[0x2];
    u16 unk16;
    u16 unk18;
    u8 _pad1A[0x8];
    s16 unk22;
    u8 _pad24[0x8];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x9];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C4EB8 unk64;
    u8 _pad67[0x65];
    s16 unkCC;
    s16 unkCE;
    u8 _padD0[0x90];
    u16 unk160;
} Obj801C4EB8;

typedef struct Obj801C6870 {
    u8 _pad0[0xA];
    u16 unkA;
} Obj801C6870;

typedef struct Sub801C4D98 {
    u8 unk0;
    u8 _pad1[0x1];
    u8 unk2;
    u8 _pad3[0x7];
    s16 unkA;
    u8 _padC[0x2];
} Sub801C4D98;

typedef struct Obj801C4C94 {
    Sub801C4DE4 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    u8 _pad10[0x26];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)(struct Obj801C4C94 *, u8);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C4D98 unk64;
    u8 _pad70[0x5C];
    Sub8004DE88 unkCC;
    u8 _padD4[0x88];
    s32 unk15C;
} Obj801C4C94;

typedef struct Sub801C4EE0 {
    u8 _pad0[0x1000];
    u8 unk1000[1];
} Sub801C4EE0;

typedef struct Obj801C504C {
    u8 _pad0[0x8];
    Sub8004DE88 unk8;
    u8 _pad10[0x2];
    u16 unk12;
    u8 _pad14[0x22];
    u16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 _pad3D[0x4];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)(struct Obj801C504C *, u8);
    u8 _pad54[0x10];
    Sub801C4D98 unk64;
    s16 unk72;
    u8 _pad74[0x58];
    s16 unkCC;
    u8 _padCE[0x92];
    u16 unk160;
} Obj801C504C;

typedef struct Sub801C787C {
    void (*unk0)();
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u32 unkC;
} Sub801C787C;

typedef struct Obj801C787C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C787C *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
    u8 _pad1E[0x2];
    u16 unk20;
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
} Obj801C787C;

typedef struct Elem801C787C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u16 unk6;
    Sub8004DE88 unk8;
    s32 unk10;
    u8 _pad14[0x14];
    u8 unk28;
    u8 _pad29[0xB];
} Elem801C787C;

typedef struct Buf801C76C4 {
    u8 unk0;
    u8 _pad1[0x1];
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
    Sub8004DE88 unk8;
} Buf801C76C4;

typedef struct Sub801C5EA8 {
    void (*unk0)();
    s32 (*unk4)();
    Sub8004DE88 unk8;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 _pad14[0x2];
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    Sub8004DE88 unk22;
} Sub801C5EA8;

typedef struct Sub801C6050 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
} Sub801C6050;

typedef struct Elem801C5EA8 {
    u8 _pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x6];
    s16 unk1E;
    u8 _pad20[0x6];
    s16 unk26;
    u16 *unk28;
    Sub801C5EA8 *unk2C;
    s32 unk30;
    u8 _pad34[0x4];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5EA8;

typedef struct Obj801C52C0 {
    u8 _pad0[0x8];
    Sub8004DE88 unk8;
    u8 _pad10[0x1C];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    struct Sub801C5314 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    s16 unk44;
    u8 _pad46[0xA];
    void (*unk50)(struct Obj801C52C0 *, u8);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub8007618C unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Sub801C52C0 *unk108;
    u8 _pad10C[0x18];
    s16 unk124;
    s16 unk126;
    s16 unk128;
    s16 unk12A;
    s16 unk12C;
    s16 unk12E;
    u8 unk130;
    u8 unk131;
    u8 unk132;
    u8 unk133;
    u8 unk134;
    u8 _pad135[0x1];
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u8 _pad160[0x4];
    u16 unk164;
    u8 _pad166[0x2];
} Obj801C52C0;

typedef struct Sub801C5314 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C5314;

typedef struct Elem801C5314 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C5314;

typedef struct Elem801C6CA0 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C6CA0;

typedef struct Buf801C4C94 {
    u8 _pad0[0x16];
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u8 _pad1C[0x14];
} Buf801C4C94;

typedef struct Sub801C565C {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C565C;

typedef struct Sub801C6B34 {
    u8 _pad0[0xC];
    u32 unkC;
} Sub801C6B34;

typedef struct Obj801C7034 {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x2];
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x6];
    Sub801C5EA8 *unk2C;
    u8 _pad30[0x8];
    Sub801C6050 *unk38;
} Obj801C7034;

typedef struct Sub801C7254 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA9];
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
} Sub801C7254;

typedef struct Elem801C75B8 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    u8 _pad10[0x160];
} Elem801C75B8;

typedef struct Elem801C7998 {
    u8 unk0;
    u8 _pad1[0x9];
    s16 unkA;
    u8 _padC[0x20];
} Elem801C7998;

typedef struct Sub801C6864 {
    u32 unk0_0 : 17;
    u32 unk0_17 : 10;
    u32 unk0_27 : 5;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 unk12;
    s8 unk13;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 unk1C;
    s8 unk1D;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
} Sub801C6864;

typedef struct Buf801C64CC {
    u8 _pad0[0x4];
    Sub8004DE88 unk4;
    s32 unkC;
    u8 unk10;
    u8 unk11;
    u8 _pad12[0x2];
    u8 unk14;
    u8 unk15;
    u8 _pad16[0x2];
    u8 unk18;
    u8 unk19;
    u16 unk1A;
    u8 unk1C;
    u8 unk1D;
    u8 _pad1E[0x2];
} Buf801C64CC;

typedef struct Sub80087070 {
    u8 _pad0[0x12];
    s16 unk12;
} Sub80087070;

/* @externs */
s32 rand(void);
s32 func_801C4C94(Obj8007618C *arg0);
void func_80077B78(Obj8007618C *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6);
extern u8 D_801C7AE8[];
void func_8004CE44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_80075FC0(Obj8007618C *arg0);
void func_8004ECA8(Sub8007618C *arg0);
void func_801C4FB8(Obj801C4EB8 *arg0);
void func_801C5A50(Obj801C4EB8 *arg0);
extern Sub80078CFC *D_8019F51C;
extern s32 D_801C7B94;
void func_801C5754();
extern u8 D_801A26C0[];
extern u16 D_801A26E0;
extern u16 D_801A26E2;
s32 func_80012794(s16 *arg0, u16 arg1, u16 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
void func_8004EC4C(Sub801C4D98 *arg0);
extern Sub801C4EE0 *D_801A5DC0;
void func_8004CC30(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 func_8004F024(Sub801C4D98 *arg0, Sub8004DE88 *arg1);
s32 func_8004F080(Sub801C4D98 *arg0, Sub8004DE88 *arg1);
extern u8 D_801C7B08[];
s32 func_800754D0(Obj8007618C *arg0, u8 *arg1);
void func_80078E1C(Obj8007618C *arg0);
s32 func_800781E8(Obj8007618C *arg0);
s32 func_801C580C(Obj8007618C *arg0);
s32 func_801C6864(Obj8007618C *arg0, Sub801C6864 *arg1);
extern Sub801C6864 D_801C7B2C[];
extern u8 D_801C7B50[];
Sub801C787C *func_80073674(s32 arg0);
extern Elem801C787C D_80198B08[];
void func_801C7378();
void func_801C738C();
void func_801C75B8();
s32 func_801C76C4(Obj801C787C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4);
extern Elem801C5EA8 D_801D0B68[];
s32 func_80014D78(s32 arg0);
void func_800759A4(s32 arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80078598(Obj801C504C *arg0);
void func_801C5C4C(Obj801C504C *arg0, s32 arg1, s32 arg2);
s32 func_801C5B70(Obj801C504C *arg0);
void func_801C58F4();
void func_80076578(Obj801C504C *arg0, s32 arg1, s32 arg2, void (*arg3)());
extern u8 D_800764C4[];
void func_8007790C(Obj801C504C *arg0, u8 arg1, s32 arg2, s32 arg3, s16 *arg4, s32 arg5, u8 *arg6);
void func_801C51DC(Obj801C504C *arg0, s32 arg1, s32 arg2);
s32 func_801C50D8(Obj801C504C *arg0);
void func_801C4D7C();
void func_801C4DE4();
void func_800765E8(Obj801C504C *arg0, s32 arg1, s32 arg2, void (*arg3)());
s32 func_8004EBF8(Sub801C4D98 *arg0);
void func_801C52CC(s32 arg0, s32 arg1);
extern s16 D_801A26CE;
extern Elem801C5314 D_801D0B94[];
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
s32 func_801C6CA0(Elem801C5EA8 *arg0, s32 arg1);
Sub801C5550 *func_80072120(s32 arg0);
void func_801C7140(Obj801C52C0 *arg0);
extern Elem801C6CA0 D_801D0B98[];
extern Sub8004DE88 D_801C7B80;
extern s16 D_801C7B84;
void func_8001380C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2);
void func_80072180(Elem801C5EA8 *arg0);
s32 func_801C6C50(Obj801C4EB8 *arg0);
void func_801C6AE4(Elem801C5EA8 *arg0, s32 arg1);
s32 func_800745D0(Obj8007618C *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_80073C2C(s32 arg0, Sub8004DE88 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C4C94 *arg11);
s32 func_8004EAD0(Sub801C4D98 *arg0);
void func_800766E0(Obj801C504C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)());
void func_80075418(Obj801C504C *arg0, Sub801C565C *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80075798(Obj801C504C *arg0, Sub801C565C *arg1, s32 arg2, s32 arg3, s32 arg4, s16 *arg5);
s32 func_80075750(Obj801C504C *arg0, u8 arg1);
u16 func_80073904(void);
s32 func_80073924(u16 arg0);
extern Sub8004DE88 D_80039C78;
s32 func_801C5504(Obj8007618C *arg0, s32 arg1, ...);
s32 func_801C5FEC(Obj8007618C *arg0, s32 arg1, ...);
void func_801C60F0(Obj801C504C *arg0, Sub801C565C *arg1, s32 arg2, s32 arg3, s32 arg4);
extern Obj8007618C D_8007618C;
void func_80076E20(Obj801C504C *arg0, s32 arg1, s32 arg2, Obj8007618C *arg3);
s32 func_80073714(Obj8007618C *arg0, s32 arg1);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_800131D0(s16 *arg0, s32 arg1, u16 arg2);
extern s32 D_801AC860[];
extern s32 D_801C7B88;
s32 SquareRoot0(s32 arg0);
Sub801C7254 *func_80086854(s32 arg0, Obj801C787C *arg1, s32 *arg2);
extern Elem801C75B8 D_801A26B8[];
void func_8008A80C(void);
extern u16 D_8019F528;
extern Elem801C7998 D_8019FAB8[];
extern s32 D_801C7B90;
void func_8004C318(s32 arg0);
void func_80073170(void);
extern s32 D_801C7B8C;
void func_800873F8(Obj801C787C *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Obj801C787C *arg1, Buf801C76C4 *arg2, u8 arg3, s32 arg4);
void func_80086AD8(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_800869F0(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, Sub801C6864 *arg4);
void func_801C64CC(Obj8007618C *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80086DDC(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s16 func_800132CC(s16 arg0, s16 arg1, s16 arg2);
void func_80014338(Sub8004DE88 *arg0, s32 arg1, Sub8004DE88 *arg2);
s32 func_8006E6B4(s16 arg0, Obj801C787C *arg1);
extern s32 D_801E8B6C;
extern u8 D_801C7B70[];
s32 func_800564AC(s32 arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, Buf801C64CC *arg5);
s32 func_80014DAC(s32 arg0);
Sub80087070 *func_80087070(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, u8 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7);

#endif /* FDAT030_H */
