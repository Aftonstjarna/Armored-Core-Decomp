#ifndef FDAT120_H
#define FDAT120_H

#include "common.h"

/* @types */
typedef struct Sub801C73D8_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C73D8_50;

typedef struct Sub801C73D8_E {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801C73D8_E;

typedef struct Sub801C73D8_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C73D8_E unkE[2];
    u8 _pad56[0x2];
} Sub801C73D8_D8;

typedef struct Elem801C52C0 {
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
    Sub801C73D8_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7[0x1];
    Sub801C73D8_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Elem801C52C0;

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Seg801C7DA8 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Seg801C7DA8;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5550;

typedef struct Sub801C5798 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3;
    u8 unk4;
    u8 _pad5;
    u16 unk6;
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
} Sub801C5798;

typedef struct Sub801C7788 {
    u8 _pad0[0xA];
    s16 unkA;
} Sub801C7788;

typedef struct Obj801C52C0 {
    Sub801C7788 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    u8 _pad18[0x12];
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    u8 _pad30[0x6];
    s16 unk36;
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
    Sub801C5798 unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x18];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 unkFE;
    u8 unkFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0 *unk108;
    Seg801C7DA8 unk10C;
    u8 _pad11C[0x6];
    s16 unk122;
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
    u8 _pad14D[0x1];
    u8 unk14E;
    u8 unk14F;
    u8 unk150;
    u8 _pad151[0xB];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0xA];
} Obj801C52C0;

typedef struct Obj801C53D0 {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj801C53D0;

typedef struct Sub801C60C4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub801C60C4;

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
    u8 _pad2E[0x1];
    u8 unk2F;
    u8 unk30[4][2];
    u16 unk38;
    u8 _pad3A[0x2];
    Sub801C60C4 unk3C[1];
    u16 unk42;
    u8 _pad44[0x2];
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} Sub801C5634;

typedef struct Elem8019FB68 {
    u8 unk0;
    u8 _pad1[0x9];
    s16 unkA;
    u8 _padC[0x20];
} Elem8019FB68;

typedef struct Elem8019880E {
    s16 unk0;
    u8 _pad2[0x16];
} Elem8019880E;

typedef struct Elem801C7080 {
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
        u16 half;
        struct {
            u8 unk0;
            u8 unk1;
        } bytes;
    } unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C7080;

typedef struct Elem801C6CF4 {
    u8 _pad0[0x40];
} Elem801C6CF4;

typedef struct Obj801C93D4 {
    u8 _pad0[0x8];
    Sub8004DE88 unk8;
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
    Sub801C5798 unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x34];
    Elem801C52C0 *unk108;
    u8 _pad10C[0x29];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
} Obj801C93D4;

typedef struct Sub801C8FE8 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C8FE8;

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
    u8 _pad21[0x1];
    Sub8004DE88 unk22;
} Sub801C7DA8;

typedef struct Buf801C7938 {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    u8 _pad20[0x10];
} Buf801C7938;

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

typedef struct Color801C8398 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Color801C8398;

typedef struct Buf801C8398 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    Color801C8398 unk12;
    s32 unk18;
    s32 unk1C;
} Buf801C8398;

typedef struct Dmg801C8398 {
    u8 unk0;
    u8 _pad1[0x1];
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Dmg801C8398;

typedef struct Tbl8008FC48 {
    s16 unk0;
    u8 _pad2[0x26];
} Tbl8008FC48;

typedef struct Tbl8008FEE8 {
    s16 unk0;
    u8 _pad2[0x22];
} Tbl8008FEE8;

typedef struct Tbl8008FB58 {
    s16 unk0;
    u8 _pad2[0x16];
} Tbl8008FB58;

typedef struct Tbl8008E530 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    u8 _pad14[0x4];
    Color801C8398 unk18;
} Tbl8008E530;

typedef struct Tbl8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Tbl8008E610;

typedef struct Sub801C8AD8_30 {
    u8 _pad0[0x4];
    Sub8004DE88 unk4;
    u8 _padC[0x14];
} Sub801C8AD8_30;

typedef struct Task801C8AD8 {
    u8 _pad0[0x12];
    s16 unk12;
} Task801C8AD8;

typedef struct Sub801C8AD8_4E {
    u16 unk0;
    u8 _pad2[0x26];
} Sub801C8AD8_4E;

typedef struct Tbl801CAF18 {
    u8 unk0[0x24];
} Tbl801CAF18;

/* @externs */
extern Elem801C52C0 D_801CA9B4;
void func_801CA968(Obj801C52C0 *arg0);
extern Obj801C53D0 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C5798 *arg0, Sub8004DE88 *arg1);
void func_800775B8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_801C5AD4();
void func_801C9334(Obj801C52C0 *arg0);
s32 func_801C73D8(Obj801C52C0 *arg0, s32 arg1, ...);
void func_801C8AD8(Obj801C52C0 *arg0);
void func_801C8FE8(Obj801C93D4 *arg0, Sub801C8FE8 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801C9638(Obj801C93D4 *arg0, s32 arg1);
u16 func_80073904(void);
s32 func_80073714(Obj801C52C0 *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
extern s32 D_801CAEF8;
extern u16 D_801CAEFC;
extern u8 D_801CAEFE;
extern Elem8019FB68 D_8019FB68[];
void func_8008C2FC(s32 arg0);
void func_8008A80C();
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_8004C318(s32 arg0);
extern Sub8004DE88 D_80039C78;
extern Elem8019880E D_8019880E[];
extern Elem801C7080 D_80198B08[];
void func_800759A4(Obj801C52C0 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075A90(Obj801C52C0 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075B08(Obj801C52C0 *arg0, s32 arg1, Elem801C7080 *arg2);
s32 func_80075FC0(Obj801C93D4 *arg0);
s32 func_8004F024(Sub801C5798 *arg0, Sub8004DE88 *arg1);
s32 func_8004F080(Sub801C5798 *arg0, Sub8004DE88 *arg1);
void func_80078250(Obj801C93D4 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C93D4 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CAF00;
extern s32 D_801CAF04;
extern s32 D_801CAF08;
extern s32 D_801CAF0C;
extern s32 D_801CAF10;
extern s32 D_801CAF14;
s32 rand(void);
s32 func_80014D78(s32 arg0);
s32 SquareRoot0(s32 arg0);
s32 func_801C7938(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C5798 *arg0);
s32 func_800745D0(Obj801C52C0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80073C2C(Obj801C52C0 *arg0, Sub8004DE88 *arg1, s16 arg2, s32 arg3, u16 arg4, u16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, Buf801C7938 *arg11);
void func_80015258(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, s32 arg7);
void VectorNormalSS(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
void func_801C5650(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
void func_80085E98(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801C52C0 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_80086448(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_801C5DC0();
void func_801C63B4();
void func_801C6568();
void func_801C6844();
void func_801C93D4();
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C5798 *arg0);
void func_8004EA3C(Sub801C5798 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C93D4 *arg0, Sub8004DE88 *arg1);
void func_80076578(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80076E20(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80077170(Obj801C93D4 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, void (*arg4)());
void func_8007732C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_800778B8(Obj801C93D4 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)());
void func_801C5450(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_801C55B4(Obj801C52C0 *arg0, s32 arg1);
s32 func_801C9510(Obj801C93D4 *arg0);
void func_801C5808();
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_8004E98C(Sub801C5798 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
void func_8004DFF8(Sub801C5798 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_801C60C4(Obj801C52C0 *arg0, Sub801C5634 *arg1, Sub801C60C4 *arg2);
void func_8007A0E4();
extern Obj801C52C0 D_801A26B8[];
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
Obj801C52C0 *func_8006D5BC(Obj801C52C0 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C52C0 *arg0, Obj801C52C0 *arg1, Sub801C60C4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
void func_800873F8(Obj801C52C0 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800869F0(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, u32 *arg4);
void func_8007A334(Obj801C52C0 *arg0, Seg801C7DA8 *arg1, Sub801C60C4 *arg2);
void func_800784F8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C52C0 *arg0, Sub8004DE88 *arg1);
extern Elem801C6CF4 D_801D0B68[];
void func_8006E780(u32 *arg0, Elem801C6CF4 *arg1);
extern Tbl8008FC48 D_8008FC48[];
extern Tbl8008FEE8 D_8008FEE8[];
extern Tbl8008FB58 D_8008FB58[];
extern Tbl8008E530 D_8008E530[];
extern Tbl8008E610 D_8008E610[];
void func_80077B78(Obj801C52C0 *arg0, s32 arg1, u16 arg2, u8 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
void func_80075418(Obj801C93D4 *arg0, Sub801C8FE8 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075798(Obj801C93D4 *arg0, Sub801C8FE8 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5);
s32 func_80075750(Obj801C93D4 *arg0, s32 arg1);
void func_80078598(Obj801C52C0 *arg0);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, Sub801C8AD8_30 *arg5);
Task801C8AD8 *func_80086F20(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
s32 func_800754D0(Obj801C52C0 *arg0, Tbl801CAF18 *arg1);
void func_80078E1C(Obj801C52C0 *arg0);
void func_8007C790(Obj801C52C0 *arg0);
extern Tbl801CAF18 D_801CAF18[];
extern Sub8004DE88 D_801CAF60;
extern u8 D_8019F52E[];
extern u8 D_801CAF68[];
extern u8 D_801CAF6C[];
extern s32 D_801A5DC4;
s32 func_800143B8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);

#endif /* FDAT120_H */
