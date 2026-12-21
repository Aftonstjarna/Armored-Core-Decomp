#ifndef FDAT066_H
#define FDAT066_H

#include "common.h"

/* @types */

typedef struct Sub801C5548 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C5548;

typedef struct Sub801C8518Unk50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C8518Unk50;

typedef struct Sub801C8518Sub {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801C8518Sub;

typedef struct Sub801C8518UnkD8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C8518Sub unkE[2];
    u8 _pad56[0x2];
} Sub801C8518UnkD8;

typedef struct Sub801C52C0 {
    u8 unk0;
    u8 unk1[0x8];
    u8 unk9[0x4];
    u8 unkD[0x9];
    u16 unk16;
    u8 _pad18[0xA];
    u16 unk22;
    u16 unk24;
    u8 _pad26[0xA];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 _pad34[0x6];
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0xF];
    u8 unk4B;
    u16 unk4C;
    u8 _pad4E[0x2];
    Sub801C8518Unk50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7;
    Sub801C8518UnkD8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Sub801C52C0;

typedef struct Sub801C6510 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C6510;

typedef struct Seg801C7DA8 {
    Sub801C6510 unk0;
    Sub801C6510 unk8;
} Seg801C7DA8;

typedef struct Sub801C66F4 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3;
    u8 unk4;
    u8 _pad5;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 _pad1A[0x4E];
} Sub801C66F4;

typedef struct Obj801C52C0 {
    u8 _pad0[0x8];
    Sub801C6510 unk8;
    Sub801C6510 unk10;
    u8 _pad18[0x14];
    Sub801C5548 *unk2C;
    u8 _pad30[0x6];
    u16 unk36;
    u16 unk38;
    u8 _pad3A[0x2];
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
    struct Obj801C52C0 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C7DA8 *unk60;
    Sub801C66F4 unk64;
    Sub801C6510 unkCC;
    u8 _padD4[0x18];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 unkFE;
    u8 unkFF;
    u8 unk100;
    u8 _pad101[0x7];
    Sub801C52C0 *unk108;
    Seg801C7DA8 unk10C;
    u8 _pad11C[0x8];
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
    u8 _pad166[0x2];
} Obj801C52C0;

typedef struct Sub801C5584 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C5584;

typedef struct Obj801C5584 {
    u8 _pad0[0x2C];
    Sub801C5548 *unk2C;
    u8 _pad30[0x8];
    Sub801C5584 *unk38;
} Obj801C5584;

typedef struct Elem8019FAB8 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x8];
    s16 unkA;
    u8 _padC[0x20];
} Elem8019FAB8;

typedef struct Elem801A26B8 {
    s32 unk0;
    u8 _pad4[0x4];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x28];
    u16 unk36;
    u8 _pad38[0x8];
    u8 unk40;
    u8 _pad41[0x13];
    void (*unk54)();
    u8 _pad58[0x14];
    u16 unk6C;
    u8 _pad6E[0xF2];
    u16 unk160;
    u8 _pad162[0xE];
} Elem801A26B8;

typedef struct Obj8019FAB8 {
    Elem8019FAB8 unk0[0x100];
    Elem801A26B8 unk2C00[0x10];
} Obj8019FAB8;

typedef struct Sub801C5808 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C5808;

typedef struct Obj801C5808 {
    u8 _pad0[0x2C];
    Sub801C5548 *unk2C;
    u8 _pad30[0x8];
    Sub801C5808 *unk38;
} Obj801C5808;

typedef struct Sub801C6394 {
    void (*unk0)();
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u32 unkC;
} Sub801C6394;

typedef struct Obj801C6394 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C6394 *unk14;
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
} Obj801C6394;

typedef struct Obj801C6078 {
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
} Obj801C6078;

typedef struct Sub801C52F0 {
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
} Sub801C52F0;

typedef struct Obj801C52F0 {
    u8 _pad0[0x10];
    Sub801C6510 unk10;
    Sub801C6510 unk18;
    Sub801C6510 unk20;
    u8 _pad28[0x4];
    Sub801C5548 *unk2C;
    u8 _pad30[0x8];
    Sub801C52F0 *unk38;
} Obj801C52F0;

typedef struct Elem801C52F0 {
    u16 unk0;
    u16 unk2;
} Elem801C52F0;

typedef struct Sub801C52F0Sp20 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Sub801C52F0Sp20;

typedef struct Sub801CC038 {
    u32 unk0 : 17;
    u32 unk17 : 10;
    u32 unk27 : 5;
} Sub801CC038;

typedef struct Sub801C5DAC {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
    Sub801C6510 unk8;
} Sub801C5DAC;

typedef struct Sub801C593C {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA9];
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
} Sub801C593C;

typedef struct Obj801C6510 {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj801C6510;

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

typedef struct Obj801C6870 {
    u8 _pad0[0xA];
    u16 unkA;
} Obj801C6870;

typedef struct Elem801C5F64 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    u16 unkE;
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
} Elem801C5F64;

typedef struct Elem801C63F8 {
    s16 unk0;
    u8 _pad2[0x16];
} Elem801C63F8;

typedef struct Obj801CA514 {
    u8 _pad0[0x8];
    Sub801C6510 unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x14];
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C66F4 unk64;
    Sub801C6510 unkCC;
    u8 _padD4[0x34];
    Sub801C52C0 *unk108;
    u8 _pad10C[0x16];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
} Obj801CA514;

typedef struct Sub801C76A8 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C76A8;

typedef struct Sub801CA128 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801CA128;

typedef struct Task801C6D58 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Task801C6D58;

typedef struct Sub801C7624 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C7624;

typedef struct Obj801C730C {
    u8 _pad0[0x2C];
    Task801C6D58 *unk2C;
    u8 _pad30[0x8];
    Sub801C7624 *unk38;
} Obj801C730C;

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
    Sub801C6510 unk22;
} Sub801C7DA8;

typedef struct Buf801C8A78 {
    u8 _pad0[0x10];
    Sub801C6510 unk10;
    Sub801C6510 unk18;
    u8 _pad20[0x10];
} Buf801C8A78;

typedef struct Tbl801C7DA8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Tbl801C7DA8;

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

typedef struct Elem801C7E34 {
    u8 _pad0[0x40];
} Elem801C7E34;

typedef struct Color801C94D8 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Color801C94D8;

typedef struct Sub801C94D8Sp20 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Color801C94D8 unk12;
    s32 unk18;
    s32 unk1C;
} Sub801C94D8Sp20;

typedef struct Elem8008E530 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 _pad14[0x4];
    Color801C94D8 unk18;
} Elem8008E530;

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

typedef struct Sub801C94D8Unk22 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5;
} Sub801C94D8Unk22;

typedef struct Elem8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Elem8008E610;

typedef struct Sub801C9C18Elem {
    u16 unk0;
    u8 _pad2[0x26];
} Sub801C9C18Elem;

typedef struct Sub801C9C18 {
    u8 unk0;
    u8 _pad1[0x2C];
    u8 unk2D;
    u8 _pad2E[0xA];
    u16 unk38;
    u8 _pad3A[0x4];
    u16 unk3E;
    u8 _pad40[0x2];
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x5];
    u8 unk4B;
    u16 unk4C;
    Sub801C9C18Elem unk4E[3];
} Sub801C9C18;

typedef struct Sub801C9C18Sp30 {
    u8 _pad0[0x4];
    Sub801C6510 unk4;
    u8 _padC[0x14];
} Sub801C9C18Sp30;

typedef struct Elem801CC060 {
    u8 _pad0[0x24];
} Elem801CC060;

typedef struct Sub801C9C18Ret {
    u8 _pad0[0x12];
    s16 unk12;
} Sub801C9C18Ret;

/* @externs */
extern Sub801C52C0 D_801CBAF4;
void func_801CBAA8(Obj801C52C0 *arg0);
Sub801C5548 *func_80072120(s32 arg0);
s32 func_801C52F0(Obj801C52F0 *arg0, s32 arg1, s32 arg2, ...);
void func_801C5584();
void func_801C56A4();
void func_8006D39C(void *arg0);
s32 func_8006D45C();
void func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
void func_801C5808(Obj801C5808 *arg0);
s32 func_801C58A4(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
Sub801C6394 *func_80073674(s32 arg0);
void func_801C6078();
extern Obj801C6510 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C6510 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C6510 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C66F4 *arg0, Sub801C6510 *arg1);
void func_800775B8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C6510 *arg4, void (*arg5)());
void func_801C6C14();
void func_801CA474(Obj801C52C0 *arg0);
s32 func_801C8518(Obj801C52C0 *arg0, s32 arg1, ...);
void func_801C9C18();
void func_801CA128();
void func_801CA778(Obj801CA514 *arg0, s32 arg1);
void func_8008A80C();
u16 func_80073904(void);
s32 rand(void);
extern Elem801C5F64 D_80198B08[];
void func_801C5A60();
void func_801C5A74(Obj801C6394 *arg0);
void func_801C5CA0();
s32 func_801C5DAC();
extern Sub801C6510 D_80039C78;
void func_800759A4(Obj801C52C0 *arg0, s32 arg1, Sub801C6510 *arg2);
void func_80075B08(Obj801C52C0 *arg0, s32 arg1, Elem801C5F64 *arg2);
s32 func_80075FC0(Obj801CA514 *arg0);
s32 func_8004F024(Sub801C66F4 *arg0, Sub801C6510 *arg1);
s32 func_8004F080(Sub801C66F4 *arg0, Sub801C6510 *arg1);
void func_8007847C(Obj801CA514 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80078250(Obj801CA514 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7);
void func_8007832C(Obj801CA514 *arg0, u8 arg1, u8 arg2);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CC048;
extern s32 D_801CC04C;
extern s32 D_801CC050;
extern s32 D_801CC054;
extern s32 D_801CC058;
extern s32 D_801CC05C;
s32 SquareRoot0(s32 arg0);
s32 func_801C8A78(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C66F4 *arg0);
s32 func_800745D0(Obj801C52C0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80014D78(s32 arg0);
s32 func_80073C2C(Obj801C52C0 *arg0, Sub801C6510 *arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, Buf801C8A78 *arg11);
s32 func_80015258(Sub801C6510 *arg0, Sub801C6510 *arg1, s32 arg2, Sub801C6510 *arg3, Sub801C6510 *arg4, Sub801C6510 *arg5, Sub801C6510 *arg6, s32 arg7);
void VectorNormalSS(Sub801C6510 *arg0, Sub801C6510 *arg1);
void func_801C6790(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C6510 *arg4);
void func_80085E98(Obj801C52C0 *arg0, Sub801C6510 *arg1, Sub801C6510 *arg2, Sub801C6510 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C52C0 *arg0, Sub801C6510 *arg1, Sub801C6510 *arg2, Sub801C6510 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801C52C0 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C6510 *arg3);
void func_80086448(Obj801C52C0 *arg0, Sub801C6510 *arg1, Sub801C6510 *arg2, Sub801C6510 *arg3, Sub801C6510 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C52C0 *arg0, Sub801C6510 *arg1, Sub801C6510 *arg2, Sub801C6510 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C52C0 *arg0, Sub801C6510 *arg1, Sub801C6510 *arg2, Sub801C6510 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C6510 *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_80076E20(Obj801CA514 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_801C6F00();
void func_801C74F4();
void func_801C76A8();
void func_801C7984();
void func_801CA514(Obj801CA514 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C66F4 *arg0);
void func_8004EA3C(Sub801C66F4 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801CA514 *arg0, Sub801C6510 *arg1);
void func_80076578(Obj801CA514 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801CA514 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801CA514 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801CA514 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80077170(Obj801CA514 *arg0, s32 arg1, s32 arg2, Sub801C6510 *arg3, void (*arg4)());
void func_8007732C(Obj801CA514 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C6510 *arg4, void (*arg5)());
void func_800778B8(Obj801CA514 *arg0, s32 arg1, s32 arg2, Sub801C6510 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801CA514 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C6510 *arg4, s32 arg5, void (*arg6)());
void func_801C6590(struct Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_801C66F4(Obj801C52C0 *arg0, s32 arg1);
s32 func_801CA650(Obj801CA514 *arg0);
extern s32 D_801CC0BC;
extern Elem801C63F8 D_8019880E[];
void func_80075A90(Obj801C52C0 *arg0, s32 arg1, Sub801C6510 *arg2);
extern Obj8019FAB8 D_8019FAB8;
extern Elem801A26B8 D_801A26B8[];
extern s32 D_801AC860[];
extern s16 D_801A26C0;
extern s16 D_801A26C2;
extern s16 D_801A26C4;
extern Sub801CC038 D_801CC038;
extern Sub801CC038 D_801CC03C;
extern s32 D_801CC040;
extern s32 D_801CC044;
Sub801C593C *func_80086854(s32 arg0, void *arg1, void *arg2);
void func_800869F0(s32 arg0, Sub801C6510 *arg1, s32 arg2, s32 arg3, Sub801CC038 *arg4);
void func_80073170(void);
void func_800873F8(void *arg0, Sub801C6510 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);
s16 func_800132CC(s16 arg0, s16 arg1, s16 arg2);
void func_80014338(Sub801C6510 *arg0, s32 arg1, Sub801C6510 *arg2);
s16 func_8006E6B4(s16 arg0, void *arg1);
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_801C6948();
void func_8004E98C(Sub801C66F4 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub801C6510 *arg0, Sub801C6510 *arg1, u16 arg2, u16 arg3, s32 arg4);
s32 func_80074800(Obj801C52C0 *arg0, Sub801C6510 *arg1, Sub801C6510 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52C0 *arg0, Sub801C6510 *arg1, Sub801C6510 *arg2, Sub801C6510 *arg3);
void func_8004DFF8(Sub801C66F4 *arg0, s32 arg1, Sub801C6510 *arg2);
void func_801C7204(Obj801C52C0 *arg0, Sub801C5634 *arg1, u8 *arg2);
void func_8007A0E4();
void func_800784F8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C52C0 *arg0, Sub801C6510 *arg1);
void func_80075418(Obj801CA514 *arg0, Sub801CA128 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075798(Obj801CA514 *arg0, Sub801CA128 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C6510 *arg5);
s32 func_80075750(Obj801CA514 *arg0, s32 arg1);
extern u16 D_8019F52A;
extern u16 D_80040FB0[];
extern Seg801C7DA8 D_800411C6;
extern Seg801C7DA8 D_800411D6;
extern Elem801A26B8 D_801A2828[];
void func_80014728(s32 arg0, Sub801C6510 *arg1);
Elem801A26B8 *func_8006D5BC(Obj801C52C0 *arg0, Sub801C6510 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C52C0 *arg0, Elem801A26B8 *arg1, u8 *arg2, Sub801C6510 *arg3, Sub801C6510 *arg4);
void func_8007A334(Obj801C52C0 *arg0, Seg801C7DA8 *arg1, u8 *arg2);
extern Elem801C7E34 D_801D0B68[];
void func_8006E780(s32 *arg0, Elem801C7E34 *arg1);
extern Elem8008E530 D_8008E530[];
extern Elem8008FC48 D_8008FC48[];
extern Elem8008FEE8 D_8008FEE8[];
extern Elem8008FB58 D_8008FB58[];
extern Elem8008E610 D_8008E610[];
void func_80077B78(Obj801C52C0 *arg0, s32 arg1, u16 arg2, u8 arg3, Sub801C94D8Sp20 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
s32 func_80073714(Obj801C52C0 *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
void func_80078598(Obj801C52C0 *arg0);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub801C6510 *arg2, Sub801C6510 *arg3, s32 arg4, Sub801C9C18Sp30 *arg5);
Sub801C9C18Ret *func_80086F20(s32 arg0, Sub801C6510 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
s32 func_800754D0(Obj801C52C0 *arg0, Elem801CC060 *arg1);
void func_80078E1C(Obj801C52C0 *arg0);
void func_8007C790(Obj801C52C0 *arg0);
extern Elem801CC060 D_801CC060[];
extern u8 D_801CC0A8[];
extern u8 D_801CC0B0[];
extern u8 D_801CC0B4[];
extern u8 D_8019F52E[];
extern s32 D_801A5DC4;
s32 func_800143B8(Sub801C6510 *arg0, s32 arg1, s32 arg2, Sub801C6510 *arg3);
s16 func_80013390(s16 arg0, s32 arg1, s32 arg2);

#endif /* FDAT066_H */
