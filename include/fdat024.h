#ifndef FDAT024_H
#define FDAT024_H

#include "common.h"

/* @types */
typedef struct Sub801C73EC {
    u8 _pad0[0xA];
    s16 unkA;
    u8 _padC[0x10];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
    u8 _pad21[0x1];
} Sub801C73EC;

typedef struct Sub801C6C1C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C6C1C;

typedef struct Sub801C6060 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C6060;

typedef struct Sub801C6A5C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6A5C;

typedef struct Sub801C53A0 {
    u8 unk0;
    u8 _pad1;
    u8 unk2;
    u8 _pad3[0xF];
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 _pad1A[0x1E];
} Sub801C53A0;

typedef struct Obj801C53A0 {
    Sub801C73EC *unk0;
    u8 _pad4[0xC];
    Sub801C6C1C unk10;
    u8 _pad18[0x14];
    Sub801C6060 *unk2C;
    s32 unk30;
    u8 _pad34[0x2];
    u16 unk36;
    Sub801C6A5C *unk38;
    u8 unk3C;
    u8 _pad3D[0x1];
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    s8 unk42;
    u8 _pad43[0x1];
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    u8 _pad4C[0x4];
    void (*unk50)(struct Obj801C53A0 *, s32);
    void (*unk54)(struct Obj801C53A0 *, s32);
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C53A0 unk64;
    u8 _pad9C[0x32];
    s16 unkCE;
    s16 unkD0;
    u8 _padD2[0x2A];
    u16 unkFC;
    u8 _padFE[0xC];
    s8 unk10A;
    s8 unk10B;
    u8 _pad10C[0x3C];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u16 unk160;
    u8 _pad162[0x2];
} Obj801C53A0;

typedef struct Sub801C6360 {
    void (*unk0)();
    u8 _pad4[0x4];
    s32 unk8;
} Sub801C6360;

typedef struct Obj801C6360 {
    u8 _pad0[0x14];
    Sub801C6360 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 _pad23[0x5];
    u8 unk28;
} Obj801C6360;

typedef struct Obj801C63CC {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x12];
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    s16 unk26;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 _pad2B[0x8D];
    u8 unkB8;
    u8 unkB9;
    u8 unkBA;
    u8 _padBB;
    u16 unkBC;
    s16 unkBE;
} Obj801C63CC;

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

typedef struct Sub801C5FDC {
    void (*unk0)();
} Sub801C5FDC;

typedef struct Obj801C5F00 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0xC];
    Sub801C5FDC *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
    u8 _pad1E[0x4];
    u8 unk22;
    u8 unk23;
    u16 unk24;
} Obj801C5F00;

typedef struct Sub801C5EA8 {
    void (*unk0)();
    void (*unk4)();
    Sub801C6C1C unk8;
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
    Sub801C6C1C unk22;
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

typedef struct Elem801C5F00 {
    u8 _pad0[0x16];
    s16 unk16;
    u8 _pad18[0xE];
    s16 unk26;
    u16 *unk28;
    Sub801C5EA8 *unk2C;
    s32 unk30;
    u8 _pad34[0x4];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5F00;

typedef struct Obj801C572C {
    u8 _pad0[0x2C];
    s16 unk2C;
    u8 _pad2E[0x8];
    s16 unk36;
    u8 _pad38[0x18];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C53A0 unk64;
} Obj801C572C;

typedef struct Elem801C6E14 {
    u8 _pad0[0x10];
    Sub801C6C1C unk10;
    u8 _pad18[0x18];
    s32 unk30;
    u8 _pad34[0xC];
} Elem801C6E14;

typedef struct Elem801C52C0 {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0x508];
} Elem801C52C0;

typedef struct Sub801C5798 {
    u8 unk0;
    u8 _pad1[0x67];
} Sub801C5798;

typedef struct Obj801C52C0 {
    u8 _pad0[0x8];
    Sub801C6C1C unk8;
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
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C5798 unk64;
    Sub801C6C1C unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0 *unk108;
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

typedef struct Elem801C5F64 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    u8 _pad8[0x2C];
} Elem801C5F64;

typedef struct Task801C6CCC {
    u8 _pad0[0x12];
    s16 unk12;
    void (*unk14)();
    u8 _pad18[0xE];
    s16 unk26;
    u8 _pad28[0x96];
    u16 unkBE;
    s16 unkC0;
} Task801C6CCC;

typedef struct Sub801C4C94 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C4C94;

typedef struct Elem801C5968 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C5968;

typedef struct Elem801C61B0 {
    u8 _pad0[0xC];
    s32 unkC;
} Elem801C61B0;

typedef struct Sub801C61B0 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} Sub801C61B0;

typedef struct Obj801C61B0 {
    u8 _pad0[0x2C];
    Sub801C6060 *unk2C;
    u8 _pad30[0x8];
    Sub801C61B0 *unk38;
} Obj801C61B0;

typedef struct Sub801C4EF4 {
    u8 _pad0[0x16];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Sub801C4EF4;

typedef struct Obj801C5448 {
    u8 _pad0[0x8];
    Sub801C6C1C unk8;
    Sub801C6C1C unk10;
    u8 _pad18[0x1E];
    u16 unk36;
    u8 _pad38[0x10];
    s32 unk48;
    u8 _pad4C[0x2A];
    Sub801C4C94 unk76;
    u8 _pad7E[0x7E];
    u16 unkFC;
} Obj801C5448;

typedef struct Obj801C5CFC {
    u8 _pad0[0x10];
    Sub801C6C1C unk10;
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
} Obj801C5CFC;

typedef struct Obj801C67A0 {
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
} Obj801C67A0;

typedef struct Sub801C708C {
    u8 _pad0[0x6];
    u16 unk6;
    u8 _pad8[0x18];
} Sub801C708C;

typedef struct Sub801C7068 {
    u8 unk0[0x24];
    Sub801C708C unk24;
} Sub801C7068;

typedef struct Sub801C5E08 {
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
} Sub801C5E08;

typedef struct Obj801C5E08 {
    u8 _pad0[0x10];
    Sub801C6C1C unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x2];
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x6];
    void *unk2C;
    u8 _pad30[0x8];
    Sub801C5E08 *unk38;
} Obj801C5E08;

typedef struct Sub801C5E08Arg {
    u8 _pad0[0x2];
    u16 unk2;
} Sub801C5E08Arg;

typedef struct Sub801C5E08Param {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[3];
} Sub801C5E08Param;

typedef struct Sub801C70B4 {
    u32 unk0 : 17;
    u32 unk17 : 10;
    u32 unk27 : 5;
} Sub801C70B4;

typedef struct Obj801C6498 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0xE];
    Sub801C6360 *unk14;
    u8 _pad18[0xA];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
    u8 unk29;
    u16 unk2A;
} Obj801C6498;

typedef struct Sub801C6498Sp48 {
    u32 unk0;
    u32 unk4;
} Sub801C6498Sp48;

typedef struct Sub801C6498Hit {
    u8 _pad0[0x4];
    Sub801C6C1C unk4;
    u8 _padC[0x34];
} Sub801C6498Hit;

typedef struct Sub801C68BC {
    Sub801C6C1C unk0;
    Sub801C6C1C unk8;
} Sub801C68BC;

typedef struct Elem801C68BC {
    void *unk0;
    u8 _pad4[0x4];
    Sub801C6C1C unk8;
    u8 _pad10[0x26];
    u16 unk36;
    u8 _pad38[0x1C];
    void (*unk54)(struct Elem801C68BC *, s32, Sub801C68BC *);
    u8 _pad58[0x118];
} Elem801C68BC;

/* @externs */
s16 func_80073904(void);
void func_801C4D04(Obj801C53A0 *arg0, s32 arg1);
s32 func_801C5150(Obj801C53A0 *arg0, s32 arg1, ...);
void func_801C4FDC(Obj801C53A0 *arg0);
void func_801C534C(Obj801C53A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
Sub801C6060 *func_80072120(s32 arg0);
s32 func_801C5E08(Obj801C5E08 *arg0, s32 arg1, Sub801C5E08Arg *arg2, ...);
s32 func_801C61B0(Obj801C61B0 *arg0, s32 arg1, Elem801C61B0 **arg2, ...);
Sub801C6360 *func_80073674(s32 arg0);
void func_801C6284(Obj801C5F00 *arg0);
void func_801C62E8(Obj801C5F00 *arg0);
s32 func_80014D78(s32 arg0);
void func_801C6498(Obj801C6498 *arg0);
void func_801C67A0(Obj801C67A0 *arg0);
void func_801C68BC(Obj801C6498 *arg0);
void func_8004CE44(s32 arg0, Sub801C6C1C *arg1, s32 arg2, s32 arg3);
extern u16 D_801D0B52;
void func_8004CFC8(s32 arg0, s32 arg1);
void func_801C6CCC(s32 arg0);
extern s32 D_801C70F0;
extern u8 D_801A26C0[];
extern u16 D_801A26E0;
extern u16 D_801A26E2;
s32 func_80012794(s16 *arg0, u16 arg1, u16 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
extern Elem801C5F00 D_801D0B68[];
void func_8004E98C(Sub801C53A0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_801C5688(Obj801C53A0 *arg0, s32 arg1, ...);
void func_801C5524(Obj801C53A0 *arg0);
void func_801C56D8(Obj801C53A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8008A80C();
extern s32 D_801A5DC4;
extern Elem801C6E14 D_801D3368[];
void func_801C6C1C(Obj801C53A0 *arg0);
void func_800759A4(s32 arg0, s32 arg1, Sub801C6C1C *arg2);
extern s16 D_801A26CE;
extern Elem801C5314 D_801D0B94[];
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
extern Elem801C5F64 D_80198B08[];
s32 func_800754D0(Obj801C53A0 *arg0, u8 *arg1);
void func_80078E1C(Obj801C53A0 *arg0);
void func_80077B78(Obj801C53A0 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, ...);
s32 func_801C4EF4(Obj801C53A0 *arg0);
extern u8 D_801C7024[];
extern u8 D_801C7048[];
extern Sub801C7068 D_801C7068;
s16 func_800132CC(s16 arg0, s16 arg1, s32 arg2);
s32 func_800148E4(s16 arg0, s16 arg1, s32 arg2);
extern u8 D_801C70D4[];
extern u8 D_801C70DC[];
extern u8 D_801C70E4[];
extern u8 D_801C70E8[];
void func_801C6C5C(Obj801C63CC *arg0);
Task801C6CCC *func_80086F20(s32 arg0, Sub801C6C1C *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
s32 func_801C5968(Elem801C5F00 *arg0, s32 arg1);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C6C1C *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_801C609C(Obj801C52C0 *arg0);
s32 func_80073714(Obj801C53A0 *arg0, s32 arg1);
s32 rand(void);
void func_801C50EC(s32 arg0, s32 arg1);
void func_80075A18(s32 arg0, s32 arg1, Sub801C4C94 *arg2);
void func_80075A54(s32 arg0, s32 arg1, Sub801C4C94 *arg2);
extern Sub801C4C94 D_80039C78;
extern u16 D_8019F528;
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_8008C2FC(s32 arg0, void (*arg1)());
void func_801C6D94();
extern s32 D_801C70EC;
extern Elem801C5968 D_801D0B98[];
extern Sub801C6C1C D_801C70AC;
extern s16 D_801C70B0;
void func_8001380C(Sub801C6C1C *arg0, Sub801C6C1C *arg1, s32 arg2);
void func_80072180(Elem801C5F00 *arg0);
s32 func_801C5918(Obj801C4EB8 *arg0);
void func_801C57AC(Elem801C5F00 *arg0, s32 arg1);
void func_80075418(Obj801C53A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_800745D0(Obj801C53A0 *arg0, Sub801C6C1C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_80073C2C(s32 arg0, Sub801C6C1C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Sub801C4EF4 *arg11);
void func_801C5C28(Elem801C5F00 *arg0);
s32 func_801C57FC(Elem801C5F00 *arg0, s32 arg1, Elem801C61B0 **arg2, ...);
void func_800131D0(s16 *arg0, s32 arg1, s32 arg2);
void func_8004D610(Sub801C6C1C *arg0, Sub801C6C1C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern Sub801C70B4 D_801C70B4;
extern Sub801C70B4 D_801C70B8;
void func_800869F0(s32 arg0, Sub801C6C1C *arg1, s32 arg2, s32 arg3, Sub801C70B4 *arg4);
void func_800873F8(Obj801C5E08 *arg0, Sub801C6C1C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub801C6C1C *arg1, Sub801C5E08Param *arg2, s32 arg3, s32 arg4);
s32 func_8006D45C(Obj801C5E08 *arg0);
void func_8006D39C(Obj801C5E08 *arg0);
void func_800835E8(s32 arg0, Sub801C6C1C *arg1, Sub801C5E08Param *arg2, Sub801C4C94 *arg3, Sub801C4C94 *arg4);
s32 func_80014DAC(s32 arg0);
void func_80086854(s32 arg0, Sub801C6C1C *arg1, Sub801C6498Sp48 *arg2);
extern s32 D_801A2718;
extern s16 D_801A26C6;
s32 func_800564AC(s32 arg0, s32 arg1, Sub801C6C1C *arg2, Sub801C6C1C *arg3, s32 arg4, Sub801C6498Hit *arg5);
extern u8 D_801C70BC[];
extern u8 D_801C70C4[];
extern u8 D_801C70CC[];
extern u8 D_801C70D0[];
extern u16 D_8019F52A;
extern u16 D_80040FB0[];
extern Sub801C68BC D_800411C6;
extern Sub801C68BC D_800411D6;
extern Elem801C68BC D_801A2828[];
void func_80078598(Obj801C53A0 *arg0);
void func_800767D8(Obj801C53A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076548(Obj801C53A0 *arg0, s32 arg1, void (*arg2)());
void func_80076658(Obj801C53A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)());
void func_80076578(Obj801C53A0 *arg0, s32 arg1, s32 arg2, void (*arg3)());
extern u8 D_801C7020[];
void D_80076014();
void D_800760DC();
void D_800763F4();

#endif /* FDAT024_H */
