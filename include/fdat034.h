#ifndef FDAT034_H
#define FDAT034_H

#include "common.h"

/* @types */

typedef struct Sub801C4DE4 {
    u8 _pad0[0xA];
    s16 unkA;
    u8 _padC[0x10];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C4DE4;

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Sub801C60B4 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C60B4;

typedef struct Sub801C6254 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6254;

typedef struct Sub801C5458 {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 _pad1A[0x1E];
} Sub801C5458;

typedef struct Sub801C8F10_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C8F10_50;

typedef struct Sub801C8F10_E {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801C8F10_E;

typedef struct Sub801C8F10_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C8F10_E unkE[2];
    u8 _pad56[0x2];
} Sub801C8F10_D8;

typedef struct Elem801C52C0 {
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
    Sub801C8F10_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[0x8];
    u8 _padD7;
    Sub801C8F10_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Elem801C52C0;

typedef struct Obj801C52C0 {
    Sub801C4DE4 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    u8 _pad18[0x14];
    Sub801C60B4 *unk2C;
    u8 _pad30[0x6];
    u16 unk36;
    Sub801C6254 *unk38;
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
    s32 unk60;
    Sub801C5458 unk64;
    u8 _pad9C[0x30];
    Sub8004DE88 unkCC;
    u8 _padD4[0x28];
    u16 unkFC;
    u16 unkFE;
    u8 _pad100[0x8];
    Elem801C52C0 *unk108;
    u8 _pad10C[0x3C];
    u16 unk148;
    u8 unk14A[4];
    u8 _pad14E[0xE];
    s32 unk15C;
    u16 unk160;
    u8 _pad162[0x2];
} Obj801C52C0;

typedef struct Sub801C6434 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6434;

typedef struct Obj801C60B4 {
    u8 _pad0[0x2C];
    Sub801C60B4 *unk2C;
    u8 _pad30[0x8];
    Sub801C6434 *unk38;
} Obj801C60B4;

typedef struct Sub801C61D0 {
    void (*unk0)();
    void (*unk4)();
} Sub801C61D0;

typedef struct Obj801C61D0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C61D0 *unk14;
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
} Obj801C61D0;

typedef struct Sub801C6AE0 {
    u8 _pad0[0x4];
    s16 unk4;
    s16 unk6;
    s16 unk8;
} Sub801C6AE0;

typedef struct Obj8007A19C {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj8007A19C;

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

typedef struct Obj801C52C0_fdat000 {
    u8 _pad0[0x8];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    u8 _pad18[0x14];
    s16 unk2C;
    s16 unk2E;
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
    struct Obj801C52C0_fdat000 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C96FC *unk60;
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
    Sub8004DE88 unk10C;
    u8 _pad114[0x10];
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
    u8 _pad14A[0x4];
    u8 unk14E;
    u8 unk14F;
    u8 unk150;
    u8 _pad151[0xB];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
} Obj801C52C0_fdat000;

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

typedef struct Elem801C6C5C {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x8];
    s16 unkA;
    u8 _padC[0x20];
} Elem801C6C5C;

typedef struct Elem801C8BB8 {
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
        u8 bytes[2];
    } unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C8BB8;

typedef struct Elem8019880E {
    s16 unk0;
    u8 _pad2[0x16];
} Elem8019880E;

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

typedef struct Obj801C95A8 {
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
    Sub8004DE88 unk10C[2];
    u8 _pad11C[0x6];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x4];
    u8 unk14E;
    u8 unk14F;
    u8 unk150;
    u8 _pad151[0xB];
    s32 unk15C;
    u16 unk160;
    u8 _pad162[0xE];
} Obj801C95A8;

typedef struct Sub801C96FC {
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
    u8 _pad20[0x2];
    Sub8004DE88 unk22;
} Sub801C96FC;

typedef struct Tbl801C96FC {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Tbl801C96FC;

typedef struct Seg801C96FC {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Seg801C96FC;

typedef struct Elem801C96FC {
    u8 _pad0[0x26];
    u16 unk26;
    u8 _pad28[0x54];
} Elem801C96FC;

typedef struct Mdl801C96FC {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x10];
    Elem801C96FC *unk20;
} Mdl801C96FC;

typedef struct Hdr801C96FC {
    u8 _pad0[0x14];
    s32 unk14;
} Hdr801C96FC;

typedef struct Slot801C96FC {
    u16 unk0;
    u8 _pad2[0x12];
} Slot801C96FC;

typedef struct Sub801C6388 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    s8 unk5;
    u8 unk6;
} Sub801C6388;

typedef struct Elem801C6388 {
    u8 _pad0[0x18];
    Sub8004DE88 unk18;
    Sub8004DE88 unk20;
    u8 _pad28[0x10];
    Sub801C6388 *unk38;
    u8 _pad3C[0x4];
} Elem801C6388;

typedef struct Part801C96FC {
    u8 _pad0[0x14];
    Slot801C96FC unk14[1];
} Part801C96FC;

typedef struct Buf801C5738 {
    u8 _pad0[0x16];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Buf801C5738;

typedef struct Buf801C9470 {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    u8 _pad20[0x10];
} Buf801C9470;

typedef struct Sub801C60F0 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C60F0;

typedef struct Obj801C60F0 {
    u8 _pad0[0x2C];
    Sub801C60B4 *unk2C;
    u8 _pad30[0x8];
    Sub801C60F0 *unk38;
} Obj801C60F0;

typedef struct Elem801C60F0 {
    void *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    u8 _pad10[0x26];
    u16 unk36;
    u8 _pad38[0x8];
    u8 unk40;
    u8 _pad41[0x13];
    void (*unk54)();
    u8 _pad58[0x108];
    u16 unk160;
    u8 _pad162[0xE];
} Elem801C60F0;

typedef struct Obj801C6780 {
    Sub8004DE88 unk0;
    u8 _pad8[0x1A];
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    u8 unk28;
} Obj801C6780;

typedef struct Obj801C6664 {
    Sub8004DE88 unk0;
    u8 _pad8[0x1A];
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
} Obj801C6664;

typedef struct Sub801C5E5C {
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
} Sub801C5E5C;

typedef struct Obj801C5E5C {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    Sub8004DE88 unk20;
    u8 _pad28[0x4];
    Sub801C60B4 *unk2C;
    u8 _pad30[0x8];
    Sub801C5E5C *unk38;
} Obj801C5E5C;

typedef struct Arg801C5E5C {
    u8 _pad0[0x2];
    u16 unk2;
} Arg801C5E5C;

typedef struct Buf801C5E5C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5;
} Buf801C5E5C;

typedef struct Sub801CCA74 {
    u32 unk0_0 : 17;
    u32 unk0_17 : 10;
    u32 unk0_27 : 5;
} Sub801CCA74;

typedef struct Sub801C7BFC {
    u32 unk0;
} Sub801C7BFC;

typedef struct Sub801C80A0 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C80A0;

typedef struct Arg801CAB20 {
    u8 _pad0[0x4];
    u8 unk4;
} Arg801CAB20;

typedef struct Sub801C9ED0 {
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
    u8 _pad14[0x8];
    s16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
    u8 _pad21;
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u8 unk26;
} Sub801C9ED0;

typedef struct Color801C9ED0 {
    u8 unk0[4];
} Color801C9ED0;

typedef struct Buf801C9ED0 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Color801C9ED0 unk12;
    u32 unk18;
    u32 unk1C;
} Buf801C9ED0;

typedef struct Tbl8008FB58 {
    s16 unk0;
    u8 _pad2[0x16];
} Tbl8008FB58;

typedef struct Tbl8008FC48 {
    s16 unk0;
    u8 _pad2[0x26];
} Tbl8008FC48;

typedef struct Tbl8008FEE8 {
    s16 unk0;
    u8 _pad2[0x22];
} Tbl8008FEE8;

typedef struct Tbl8008E530 {
    u32 unk0;
    u32 unk4;
    s16 unk8;
    u8 _padA[0x2];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 _pad14[0x4];
    Color801C9ED0 unk18;
} Tbl8008E530;

typedef struct Tbl8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Tbl8008E610;

typedef struct Sub801CA610 {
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
    Sub801C9ED0 unk4E[3];
} Sub801CA610;

typedef struct Buf801CA610 {
    u8 _pad0[0x4];
    Sub8004DE88 unk4;
    u8 _padC[0x14];
} Buf801CA610;

typedef struct Ret80086F20 {
    u8 _pad0[0x12];
    s16 unk12;
} Ret80086F20;

/* @externs */
extern Elem801C52C0 D_801CC4EC;
void func_801CC4A0(Obj801C52C0 *arg0);
Sub801C60B4 *func_80072120(s32 arg0);
s32 func_801C5E5C(Obj801C5E5C *arg0, s32 arg1, s32 arg2, ...);
void func_801C60F0();
void func_8006D39C(Obj801C52C0 *arg0);
s32 func_8006D45C();
s32 func_8008A0B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801C6254(Obj801C52C0 *arg0);
s32 func_801C62F0(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
void func_801C6388(Elem801C6388 *arg0);
Sub801C61D0 *func_80073674(s32 arg0);
s32 func_801C65A8(s32 arg0, s32 arg1);
s32 func_801C6468(Obj801C61D0 *arg0, s32 arg1);
void func_801C6664();
void func_801C6780();
extern s16 D_801A26C0;
extern s16 D_801A26C2;
extern s16 D_801A26C4;
void func_8004C318(s32 arg0);
s32 func_80052338(void);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_8008A80C(void);
extern u16 D_8019F528;
extern s32 D_801CCA80;
extern s32 D_801CCA84;
extern Obj8007A19C *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C5458 *arg0, Sub8004DE88 *arg1);
void func_800775B8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_801C760C();
void func_801CAE6C(Obj801C52C0_fdat000 *arg0);
s32 func_801C8F10(Obj801C52C0_fdat000 *arg0, s32 arg1, ...);
void func_801CA610();
void func_801CAB20();
void func_801CB170(Obj801C95A8 *arg0, s32 arg1);
u16 func_80073904(void);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
s32 rand(void);
s32 func_800754D0(Obj801C52C0 *arg0, u8 *arg1);
void func_80077B78(Obj801C52C0 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
void func_80078598(void);
void func_80078E1C(Obj801C52C0 *arg0);
s32 func_801C5738(Obj801C52C0 *arg0);
extern u8 D_801CCA30[];
extern u8 D_801CCA54[];
void func_801C55F8(Obj801C52C0 *arg0, s32 arg1);
void func_801C585C(Obj801C52C0 *arg0);
s32 func_801C5AE0(Obj801C52C0_fdat000 *arg0, s32 arg1, ...);
void func_801C5C8C(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Elem801C6C5C D_8019FAB8[];
void func_801C6B44(s32 arg0, s32 arg1, s32 arg2);
extern Sub8004DE88 D_80039C78;
extern Elem801C8BB8 D_80198B08[];
void func_800759A4(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075A90(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075B08(Obj801C52C0_fdat000 *arg0, s32 arg1, Elem801C8BB8 *arg2);
s16 func_80014DAC(s32 arg0);
s32 func_80014D30(s32 arg0);
void func_80075A18(s32 arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075A54(s32 arg0, s32 arg1, Sub8004DE88 *arg2);
s32 func_80075FC0(Obj801C95A8 *arg0);
s32 func_8004F024(Sub801C5798 *arg0, Sub8004DE88 *arg1);
s32 func_8004F080(Sub801C5798 *arg0, Sub8004DE88 *arg1);
void func_80078250(Obj801C95A8 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C95A8 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_80014D78(s32 arg0);
s32 func_80073714(Obj801C52C0_fdat000 *arg0, s32 arg1);
void func_801C59A0(s32 arg0, s32 arg1);
void func_801C5A10(s32 arg0, s32 arg1);
void func_801C5A78(s32 arg0, s32 arg1);
extern Tbl801C96FC D_8008E658[];
extern Hdr801C96FC *D_801A6134[];
extern s32 D_801CCA88;
extern s32 D_801CCA8C;
extern s32 D_801CCA90;
extern s32 D_801CCA94;
extern s32 D_801CCA98;
extern s32 D_801CCA9C;
s32 SquareRoot0(s32 arg0);
s32 func_801C9470(Obj801C52C0_fdat000 *arg0, Sub801C96FC *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C5798 *arg0);
s32 func_800745D0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void VectorNormalSS(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
void func_801C7188(Obj801C52C0_fdat000 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
void func_80085E98(Obj801C52C0_fdat000 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C52C0_fdat000 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801C52C0_fdat000 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_80086448(Obj801C52C0_fdat000 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C52C0_fdat000 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C52C0_fdat000 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_801C78F8();
void func_801C7EEC();
void func_801C80A0();
void func_801C837C();
void func_801CAF0C(Obj801C95A8 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C5798 *arg0);
void func_8004EA3C(Sub801C5798 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C95A8 *arg0, Sub8004DE88 *arg1);
void func_80076578(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80076E20(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80077170(Obj801C95A8 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, void (*arg4)());
void func_8007732C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_800778B8(Obj801C95A8 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)());
void func_801C6F88(Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_801C70EC(struct Obj801C52C0 *arg0, s32 arg1);
s32 func_801CB048(Obj801C95A8 *arg0);
extern Elem801C6388 D_801D0B68[];
extern s32 D_801AC860[];
void func_8004D610(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern u8 D_80031A94[];
extern u8 D_80031B34[];
s32 func_80073C2C(void *arg0, Sub8004DE88 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, void *arg11);
s16 func_800132CC(s16 arg0, s16 arg1, s32 arg2);
void func_80078CFC(Elem801C6C5C *arg0);
void func_801C532C();
s32 func_80075798(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5);
void func_80075418(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075750(Obj801C52C0 *arg0, s32 arg1);
extern s32 D_801CCA7C[];
void func_80086854(s32 arg0, Sub8004DE88 *arg1, s32 *arg2);
void func_800873F8(Obj801C61D0 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80073170(void);
extern Elem801C60F0 D_801A2828[];
extern Elem801C6C5C D_8019FC44[];
extern Obj801C60B4 D_801D23A8;
extern Sub801C60B4 *D_801D23D4;
void func_80076548(Obj801C52C0_fdat000 *arg0, s32 arg1, void (*arg2)());
void func_801C7340();
void func_8004E98C(Sub801C5798 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, u16 arg2, u16 arg3, s32 arg4);
s32 func_80074800(Obj801C52C0_fdat000 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52C0_fdat000 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
void func_8004DFF8(Sub801C5798 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_801C7BFC(Obj801C95A8 *arg0, Sub801C5634 *arg1, u8 *arg2);
void func_8007A0E4();
extern Elem8019880E D_8019880E[];
void func_800784F8(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C95A8 *arg0, Sub8004DE88 *arg1);
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
s32 func_800143B8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s16 func_80013390(s16 arg0, s32 arg1, s32 arg2);
extern s32 D_801A5DC4;
void func_8004C98C(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
extern Sub801CCA74 D_801CCA74;
extern Sub801CCA74 D_801CCA78;
void func_800869F0(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, Sub801CCA74 *arg4);
void func_80087798(s32 arg0, Sub8004DE88 *arg1, Buf801C5E5C *arg2, s32 arg3, s32 arg4);
s32 func_80015258(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, s32 arg7);
extern u16 D_8019F52A;
extern u16 D_80040FB0[];
extern Seg801C96FC D_800411C6;
extern Seg801C96FC D_800411D6;
extern Obj801C95A8 D_801A26B8[];
Obj801C95A8 *func_8006D5BC(Obj801C95A8 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C95A8 *arg0, Obj801C95A8 *arg1, u8 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
void func_8007A334(Obj801C95A8 *arg0, Sub8004DE88 *arg1, u8 *arg2);
void func_8006E780(u32 *arg0, Elem801C6388 *arg1);
extern Tbl8008E530 D_8008E530[];
extern Tbl8008FB58 D_8008FB58[];
extern Tbl8008FC48 D_8008FC48[];
extern Tbl8008FEE8 D_8008FEE8[];
extern Tbl8008E610 D_8008E610[];
s32 func_800564AC(Mdl801C96FC *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, Buf801CA610 *arg5);
Ret80086F20 *func_80086F20(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
void func_8007C790(Obj801C52C0_fdat000 *arg0);
extern u8 D_801CCAA0[][0x24];
extern u8 D_801CCAE8[];
extern u8 D_8019F52E[];
extern u8 D_801CCAF0[];
extern u8 D_801CCAF4[];

#endif /* FDAT034_H */
