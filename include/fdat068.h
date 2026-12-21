#ifndef FDAT068_H
#define FDAT068_H

#include "common.h"

/* @types */

typedef struct Sub801C5B78 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5B78;

typedef struct Elem801C8404A {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Elem801C8404A;

typedef struct Sub801C8404B {
    u8 unk0[12];
    u16 unkC[12];
} Sub801C8404B;

typedef struct Elem801C8404B {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C8404B unkE[2];
} Elem801C8404B;

typedef struct Sub801C58D4 {
    u8 unk0;
    u8 unk1[0x8];
    u8 unk9[0x4];
    u8 unkD[0x9];
    u16 unk16;
    u8 _pad18[0xA];
    u16 unk22;
    u16 unk24;
    u8 _pad26[0x7];
    u8 unk2D;
    u8 _pad2E[0x2];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 _pad34[0x4];
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0x2];
    u16 unk3E;
    u8 _pad40[0x2];
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x5];
    u8 unk4B;
    u16 unk4C;
    u8 unk4E[0x2];
    Elem801C8404A unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[0x8];
    u8 _padD7;
    Elem801C8404B unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Sub801C58D4;

typedef struct Sub801C63FC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C63FC;

typedef struct Sub801C65E0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3;
    u8 unk4;
    u8 _pad5;
    s16 unk6;
    u16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 _pad1A[0x4E];
} Sub801C65E0;

typedef struct Buf801C5494 {
    u8 _pad0[0x10];
    Sub801C63FC unk10;
    Sub801C63FC unk18;
    u8 _pad20[0x10];
} Buf801C5494;

typedef struct Sub801C5BB4 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C5BB4;

typedef struct Elem8019FAB8 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x8];
    s16 unkA;
    u8 _padC[0x20];
} Elem8019FAB8;

typedef struct Ent8019FAB8 {
    u8 _pad0[0x40];
    u8 unk40;
    u8 _pad41[0x11F];
    u16 unk160;
    u8 _pad162[0xE];
} Ent8019FAB8;

typedef struct Tbl8019FAB8 {
    Elem8019FAB8 unk0[0x100];
    Ent8019FAB8 unk2C00[1];
} Tbl8019FAB8;

typedef struct Obj801C5F14 {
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
    u16 unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    s8 unk2D;
    u8 unk2E;
} Obj801C5F14;

typedef struct Obj801C6030 {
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
} Obj801C6030;

typedef struct Sub801C55A0 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C55A0;

typedef struct Sub801C52E0 {
    u8 _pad0[0x8];
    s16 unk8;
} Sub801C52E0;

typedef struct Obj801CB994 {
    Sub801C55A0 *unk0;
    Sub801C52E0 *unk4;
    Sub801C63FC unk8;
    s16 unk10;
    s16 unk12;
    u8 _pad14[0x2];
    s16 unk16;
    u8 _pad18[0x14];
    Sub801C5B78 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C5BB4 *unk38;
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
    struct Obj801CB994 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C7DA8 *unk60;
    Sub801C65E0 unk64;
    Sub801C63FC unkCC;
    u8 _padD4[0x2A];
    u8 unkFE;
    u8 _padFF;
    u8 unk100;
    u8 _pad101[0x7];
    Sub801C58D4 *unk108;
    Sub801C63FC unk10C[3];
    s16 unk124;
    s16 unk126;
    s16 unk128;
    s16 unk12A;
    s16 unk12C;
    u16 unk12E;
    u8 unk130;
    u8 unk131;
    u8 unk132;
    u8 unk133;
    u8 unk134;
    u8 unk135;
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D;
    u8 unk14E;
    u8 unk14F;
    u8 unk150;
    u8 _pad151[0xB];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0xA];
} Obj801CB994;

typedef struct Sub801C5EA0 {
    void (*unk0)();
    void (*unk4)();
} Sub801C5EA0;

typedef struct Obj801C5EA0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C5EA0 *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
    u8 _pad1E[0x2];
    u16 unk20;
    u8 unk22;
    u8 unk23;
    u16 unk24;
    u8 unk26;
    u8 unk27;
    u8 unk28;
    u8 _pad29;
    u8 unk2A;
    u8 unk2B;
    u16 unk2C;
    u8 unk2E;
    u8 unk2F;
} Obj801C5EA0;

typedef struct Obj801C63FC {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj801C63FC;

typedef struct Sub801C5634 {
    u8 _pad0[0x6];
    u8 unk6;
    u8 _pad7[0x2];
    u8 unk9;
    u8 _padA[0xC];
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u8 _pad22[0xA];
    u8 unk2C;
    u8 unk2D;
    u8 _pad2E;
    u8 unk2F;
    u8 unk30[4][2];
    u16 unk38;
    u8 _pad3A[0x2];
    u8 unk3C[0x6];
    u16 unk42;
    u8 _pad44[0x2];
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} Sub801C5634;

typedef struct Sub801C7594 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C7594;

typedef struct Sub801CA014 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801CA014;

typedef struct Elem801C80AC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    u8 _pad10[0x12];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    union {
        u8 b[2];
        u16 h;
    } unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C80AC;

typedef struct Elem8019880E {
    s16 unk0;
    u8 _pad2[0x16];
} Elem8019880E;

typedef struct Obj801CA400 {
    u8 _pad0[0x8];
    Sub801C63FC unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x16];
    u16 unk2A;
    u8 _pad2C[0x2];
    s16 unk2E;
    u8 _pad30[0xC];
    u8 unk3C;
    u8 _pad3D[0x4];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C65E0 unk64;
    Sub801C63FC unkCC;
    u8 _padD4[0x34];
    Sub801C58D4 *unk108;
    u8 _pad10C[0x16];
    s16 unk122;
} Obj801CA400;

typedef struct Sub801C7DA8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 _pad9[0x2];
    s8 unkB;
    u8 unkC;
    u8 _padD[0x2];
    u8 unkF;
    u8 unk10;
    u8 unk11;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    u8 unk20;
    u8 _pad21;
    Sub801C63FC unk22;
} Sub801C7DA8;

typedef struct Tbl801C7DA8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Tbl801C7DA8;

typedef struct Seg801C7DA8 {
    Sub801C63FC unk0;
    Sub801C63FC unk8;
} Seg801C7DA8;

typedef struct Elem801C7DA8 {
    u8 _pad0[0x26];
    u16 unk26;
    u8 _pad28[0x54];
} Elem801C7DA8;

typedef struct Mdl801C7DA8 {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x10];
    Elem801C7DA8 *unk20;
} Mdl801C7DA8;

typedef struct Hdr801C7DA8 {
    u8 _pad0[0x14];
    s32 unk14;
} Hdr801C7DA8;

typedef struct Slot801C7DA8 {
    u16 unk0;
    u8 _pad2[0x12];
} Slot801C7DA8;

typedef struct Part801C7DA8 {
    u8 _pad0[0x14];
    Slot801C7DA8 unk14[1];
} Part801C7DA8;

typedef struct Obj801C95B8 {
    u8 _pad0[0x8];
    Sub801C63FC unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x14];
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C5BB4 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C65E0 unk64;
    Sub801C63FC unkCC;
    u8 _padD4[0x34];
    Sub801C58D4 *unk108;
    u8 _pad10C[0x29];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801C95B8;

typedef struct Sub801C5920 {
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
} Sub801C5920;

typedef struct Obj801C5920 {
    u8 _pad0[0x10];
    Sub801C63FC unk10;
    Sub801C63FC unk18;
    Sub801C63FC unk20;
    u8 _pad28[0x4];
    Sub801C5B78 *unk2C;
    u8 _pad30[0x8];
    Sub801C5920 *unk38;
} Obj801C5920;

typedef struct Sub801C5920Hit {
    u8 _pad0[0x2];
    u16 unk2;
} Sub801C5920Hit;

typedef struct Sub801C5920Spec {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Sub801C5920Spec;

typedef struct Bit801CBF78 {
    u32 unk0 : 17;
    u32 unk1 : 10;
    u32 unk2 : 5;
} Bit801CBF78;

typedef struct Obj801C81C4 {
    u8 _pad0[0x2C];
    s16 unk2C;
    u8 _pad2E[0xF];
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0x6];
    Obj801CB994 *unk48;
    u8 _pad4C[0x18];
    Sub801C65E0 unk64;
    u8 _padCC[0x20];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 _padFE;
    u8 unkFF;
} Obj801C81C4;

typedef struct Elem801D0B68 {
    u8 _pad0[0x40];
} Elem801D0B68;

typedef struct Sub801C93C4Color {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Sub801C93C4Color;

typedef struct Sub801C93C4Shot {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Sub801C93C4Color unk12;
    s32 unk18;
    s32 unk1C;
} Sub801C93C4Shot;

typedef struct Sub801C93C4Atk {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
} Sub801C93C4Atk;

typedef struct Elem8008FC48 {
    s16 unk0;
    u8 _pad2[0x26];
} Elem8008FC48;

typedef struct Elem8008FEE8 {
    s16 unk0;
    u8 _pad2[0x22];
} Elem8008FEE8;

typedef struct Elem8008FB58 {
    s16 unk0;
    u8 _pad2[0x16];
} Elem8008FB58;

typedef struct Elem8008E530 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    u8 _padA[0x2];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 _pad14[0x4];
    Sub801C93C4Color unk18;
} Elem8008E530;

typedef struct Elem8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Elem8008E610;

typedef struct Obj801C9734Target {
    u8 _pad0[0x38];
    u16 unk38;
} Obj801C9734Target;

typedef struct Sub801C9B04 {
    u8 _pad0[0x4];
    Sub801C63FC unk4;
    u8 _padC[0x14];
} Sub801C9B04;

typedef struct Task801C9B04 {
    u8 _pad0[0x12];
    s16 unk12;
} Task801C9B04;

typedef struct Elem801C9B04 {
    u16 unk0;
    u8 _pad2[0x26];
} Elem801C9B04;

/* @externs */
extern Sub801C58D4 D_801CBA34;
void func_801CB994(Obj801CB994 *arg0);
Sub801C5B78 *func_80072120(s32 arg0);
s32 func_801C5920(Obj801C5920 *arg0, s32 arg1, s32 arg2, ...);
void func_801C5BB4(Obj801CB994 *arg0);
Sub801C5EA0 *func_80073674(s32 arg0);
s32 func_801C5E58(s32 arg0, s32 arg1);
s32 func_801C5D18(Obj801C5EA0 *arg0, s32 arg1);
void func_801C5F14(Obj801C5F14 *arg0);
void func_801C6030(Obj801C6030 *arg0);
void func_80056C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
extern Obj801C63FC *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C63FC *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C63FC *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C65E0 *arg0, Sub801C63FC *arg1);
void func_800775B8(Obj801CB994 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C63FC *arg4, void (*arg5)());
void func_801C6B00();
void func_801CA360(Obj801CB994 *arg0);
s32 func_801C8404(Obj801CB994 *arg0, s32 arg1, ...);
void func_801C9B04();
void func_801CA014();
void func_801CA664(Obj801C95B8 *arg0, s32 arg1);
void func_8008A80C();
u16 func_80073904(void);
s32 func_80073924(u16 arg0);
s32 func_800754D0(Obj801CB994 *arg0, u8 *arg1);
void func_80077B78(Obj801CB994 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
void func_80078E1C(Obj801CB994 *arg0);
s32 func_801C5494(Obj801CB994 *arg0);
s32 rand(void);
extern u8 D_801CB9E0[];
extern u8 D_801CBA04[];
void func_801C5440(Obj801CB994 *arg0, u8 arg1);
s32 func_801C56B0(Obj801CB994 *arg0, s32 arg1, ...);
void func_801C55A0(Obj801CB994 *arg0);
void func_801C57E4(Obj801CB994 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80075418(Obj801CB994 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80078598(Obj801CB994 *arg0);
void func_8007732C(Obj801CB994 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C63FC *arg4, void (*arg5)());
void func_801C52E0(Obj801CB994 *arg0);
extern Sub801C63FC D_80039C78;
extern Elem801C80AC D_80198B08[];
void func_800759A4(Obj801CB994 *arg0, s32 arg1, Sub801C63FC *arg2);
void func_80075A90(Obj801CB994 *arg0, s32 arg1, Sub801C63FC *arg2);
void func_80075B08(Obj801CB994 *arg0, s32 arg1, Elem801C80AC *arg2);
extern u8 D_80031A94[];
extern u8 D_80031B34[];
s16 func_80075EB4(void);
s16 func_800132CC(s16 arg0, s16 arg1, s16 arg2);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);
void func_80014728(s32 arg0, Sub801C63FC *arg1);
void func_80014338(Sub801C63FC *arg0, s32 arg1, Sub801C63FC *arg2);
s32 func_800143B8(Sub801C63FC *arg0, s32 arg1, s32 arg2, Sub801C63FC *arg3);
extern s32 D_801A5DC4;
s32 func_8004F080(Sub801C65E0 *arg0, Sub801C63FC *arg1);
s32 func_80075FC0(void *arg0);
s32 func_8004F024(Sub801C65E0 *arg0, Sub801C63FC *arg1);
void func_80078250(Obj801CA400 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C95B8 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801CA400 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CBF84;
extern s32 D_801CBF88;
extern s32 D_801CBF8C;
extern s32 D_801CBF90;
extern s32 D_801CBF94;
extern s32 D_801CBF98;
s32 SquareRoot0(s32 arg0);
s32 func_801C8964(Obj801CB994 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C65E0 *arg0);
s32 func_800745D0(Obj801CB994 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void VectorNormalSS(Sub801C63FC *arg0, Sub801C63FC *arg1);
void func_801C667C(Obj801CB994 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C63FC *arg4);
void func_80085E98(Obj801CB994 *arg0, Sub801C63FC *arg1, Sub801C63FC *arg2, Sub801C63FC *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801CB994 *arg0, Sub801C63FC *arg1, Sub801C63FC *arg2, Sub801C63FC *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801CB994 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C63FC *arg3);
void func_80086448(Obj801CB994 *arg0, Sub801C63FC *arg1, Sub801C63FC *arg2, Sub801C63FC *arg3, Sub801C63FC *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801CB994 *arg0, Sub801C63FC *arg1, Sub801C63FC *arg2, Sub801C63FC *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801CB994 *arg0, Sub801C63FC *arg1, Sub801C63FC *arg2, Sub801C63FC *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C63FC *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_801C6DEC();
void func_801C73E0();
void func_801C7594();
void func_801C7870(Obj801CB994 *arg0);
void func_801CA400(struct Obj801CA400 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C65E0 *arg0);
void func_8004EA3C(Sub801C65E0 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C95B8 *arg0, Sub801C63FC *arg1);
void func_80076578(Obj801C95B8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C95B8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C95B8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C95B8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80076E20(Obj801C95B8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80077170(Obj801C95B8 *arg0, s32 arg1, s32 arg2, Sub801C63FC *arg3, void (*arg4)());
void func_800778B8(Obj801C95B8 *arg0, s32 arg1, s32 arg2, Sub801C63FC *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C95B8 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C63FC *arg4, s32 arg5, void (*arg6)());
void func_801C647C(struct Obj801CB994 *arg0, Sub801C5634 *arg1);
void func_801C65E0(Obj801CB994 *arg0, s32 arg1);
s32 func_801CA53C(Obj801C95B8 *arg0);
extern Tbl8019FAB8 D_8019FAB8;
s32 func_80073C2C(Obj801CB994 *arg0, Sub801C63FC *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C5494 *arg11);
s32 func_8006D45C(void *arg0);
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, u8 arg4);
void func_8004D610(Sub801C63FC *arg0, Sub801C63FC *arg1, u16 arg2, u8 arg3, u8 arg4, u8 arg5, s8 arg6, u8 arg7);
s32 func_80073714(Obj801CB994 *arg0, s32 arg1);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
extern u8 D_801CBA24[];
extern u8 D_801CBA28[];
extern u8 D_801CBA2C[];
extern u8 D_801CBA30[];
extern s32 D_801AC860[];
extern s32 D_801CBF80;
void func_80086854(s32 arg0, Sub801C63FC *arg1, s32 *arg2);
void func_800873F8(void *arg0, Sub801C63FC *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80073170(void);
void func_801C6834();
void func_80076548(Obj801CB994 *arg0, s32 arg1, void (*arg2)());
void func_8004E98C(Sub801C65E0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub801C63FC *arg0, Sub801C63FC *arg1, u16 arg2, u16 arg3, u8 arg4);
s32 func_80074800(Obj801CB994 *arg0, Sub801C63FC *arg1, Sub801C63FC *arg2, s32 arg3);
s32 func_800749A0(Obj801CB994 *arg0, Sub801C63FC *arg1, Sub801C63FC *arg2, Sub801C63FC *arg3);
void func_8004DFF8(Sub801C65E0 *arg0, s32 arg1, Sub801C63FC *arg2);
void func_801C70F0(Obj801CB994 *arg0, Sub801C5634 *arg1, u8 *arg2);
void func_8007A0E4();
void func_800784F8(Obj801CB994 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801CB994 *arg0, Sub801C63FC *arg1);
s32 func_80075798(Obj801CB994 *arg0, Sub801CA014 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C63FC *arg5);
s32 func_80075750(Obj801CB994 *arg0, s32 arg1);
extern Elem8019880E D_8019880E[];
extern Bit801CBF78 D_801CBF78;
extern Bit801CBF78 D_801CBF7C;
void func_800869F0(s32 arg0, Sub801C63FC *arg1, s32 arg2, s32 arg3, Bit801CBF78 *arg4);
void func_80087798(s32 arg0, Sub801C63FC *arg1, Sub801C5920Spec *arg2, s32 arg3, s32 arg4);
void func_8006D39C(void *arg0);
s32 func_80014D78(s32 arg0);
void func_801C80AC(Obj801CB994 *arg0, s32 arg1);
void func_801C810C(Obj801CB994 *arg0, s32 arg1, Sub801C63FC *arg2);
void func_801C8168(Obj801CB994 *arg0, s32 arg1, Sub801C63FC *arg2);
void func_801C81C4(Obj801C81C4 *arg0, s32 arg1);
s32 func_80015258(Sub801C63FC *arg0, s16 *arg1, s32 arg2, Sub801C63FC *arg3, Sub801C63FC *arg4, Sub801C63FC *arg5, Sub801C63FC *arg6, s32 arg7);
extern u16 D_8019F52A;
extern Sub801C63FC D_801A26C0;
extern u16 D_80040FB0[];
extern Seg801C7DA8 D_800411C6;
extern Seg801C7DA8 D_800411D6;
extern Obj801CB994 D_801A26B8[];
extern Obj801CB994 D_801A2828[];
Obj801CB994 *func_8006D5BC(Obj801CB994 *arg0, Sub801C63FC *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801CB994 *arg0, Obj801CB994 *arg1, u8 *arg2, Sub801C63FC *arg3, Sub801C63FC *arg4);
void func_8007A334(Obj801CB994 *arg0, Sub801C63FC *arg1, u8 *arg2);
extern Elem801D0B68 D_801D0B68[];
void func_8006E780(u32 *arg0, Elem801D0B68 *arg1);
extern Elem8008FC48 D_8008FC48[];
extern Elem8008FEE8 D_8008FEE8[];
extern Elem8008FB58 D_8008FB58[];
extern Elem8008E530 D_8008E530[];
extern Elem8008E610 D_8008E610[];
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub801C63FC *arg2, Sub801C63FC *arg3, s32 arg4, Sub801C9B04 *arg5);
Task801C9B04 *func_80086F20(s32 arg0, Sub801C63FC *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
void func_8007C790(Obj801CB994 *arg0);
extern u8 D_801CBF9C[][0x24];
extern u8 D_801CBFE4[];
extern u8 D_8019F52E[];
extern u8 D_801CBFEC[];
extern u8 D_801CBFF0[];

#endif /* FDAT068_H */
