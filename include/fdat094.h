#ifndef FDAT094_H
#define FDAT094_H

#include "common.h"

/* @types */
typedef struct Sub801C8E40 {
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
    u8 unkD;
    u8 unkE;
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
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u8 unk26;
} Sub801C8E40;

typedef struct Sub801C7E80B {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801C7E80B;

typedef struct Sub801C7E80A {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C7E80B unkE[2];
} Sub801C7E80A;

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
    Sub801C8E40 unk4E[3];
    u8 _padC6[0x2];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7;
    Sub801C7E80A unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Elem801C52C0;

typedef struct Sub801C55B4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C55B4;

typedef struct Seg801C7DA8 {
    Sub801C55B4 unk0;
    Sub801C55B4 unk8;
} Seg801C7DA8;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C5550;

typedef struct Sub801C6440 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6440;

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
    u8 _padE[0x4];
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 _pad1A[0x4E];
} Sub801C5798;

typedef struct Obj801C52C0 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub801C55B4 unk8;
    Sub801C55B4 unk10;
    u8 _pad18[0x14];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    u16 unk36;
    Sub801C6440 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    u16 unk44;
    u8 _pad46[0x2];
    struct Obj801C52C0 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C7DA8 *unk60;
    Sub801C5798 unk64;
    Sub801C55B4 unkCC;
    u8 _padD4[0x2A];
    u8 unkFE;
    u8 _padFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0 *unk108;
    Seg801C7DA8 unk10C;
    u8 _pad11C[0x8];
    s16 unk124;
    s16 unk126;
    s16 unk128;
    u16 unk12A;
    u16 unk12C;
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
} Obj801C52C0;

typedef struct Sub801C5870 {
    void (*unk0)();
    void (*unk4)();
} Sub801C5870;

typedef struct Obj801C5870 {
    u8 _pad0[0x14];
    Sub801C5870 *unk14;
} Obj801C5870;

typedef struct Obj801C5E78 {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj801C5E78;

typedef struct Sub801C7010 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C7010;

typedef struct Sub801C9A90 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C9A90;

typedef struct Sub801C62B0 {
    u8 unk0;
    u8 unk1;
} Sub801C62B0;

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
    Sub801C62B0 unk30[4];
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

typedef struct Obj801C7360 {
    u8 _pad0[0x8];
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u8 _padE[0x14];
    u16 unk22;
    u16 unk24;
    u16 unk26;
} Obj801C7360;

typedef struct Elem801C7B28 {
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
        struct {
            u8 unk28;
            u8 unk29;
        } b;
        u16 unk28_16;
    } u;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C7B28;

typedef struct Elem801C75D4 {
    s16 unk0;
    u8 _pad2[0x16];
} Elem801C75D4;

typedef struct Sub801C9E7C {
    u8 unk0;
    u8 _pad1[0x5];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x58];
} Sub801C9E7C;

typedef struct Obj801C9E7C {
    u8 _pad0[0x8];
    Sub801C55B4 unk8;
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
    Sub801C9E7C unk64;
    Sub801C55B4 unkCC;
    u8 _padD4[0x34];
    Elem801C52C0 *unk108;
    u8 _pad10C[0x16];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
} Obj801C9E7C;

typedef struct Task801C5608 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
} Task801C5608;

typedef struct Sub801C5608 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C5608;

typedef struct Obj801C5608 {
    u8 _pad0[0x2C];
    Task801C5608 *unk2C;
    u8 _pad30[0x8];
    Sub801C5608 *unk38;
} Obj801C5608;

typedef struct Elem801C5608 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C5608;

typedef struct Sub801C5EA8 {
    u8 _pad0[0x10];
    u8 unk10;
} Sub801C5EA8;

typedef struct Sub801C6050 {
    u8 _pad0[0x6];
    u8 unk6;
} Sub801C6050;

typedef struct Elem801C5F00 {
    u8 _pad0[0x26];
    s16 unk26;
    u16 *unk28;
    Sub801C5EA8 *unk2C;
    u8 _pad30[0x8];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5F00;

typedef struct Elem801C5D48 {
    u16 unk0;
    u8 _pad2[0x20];
    s16 unk22;
    u8 _pad24[0x8];
} Elem801C5D48;

typedef struct Obj801C5D48 {
    u8 _pad0[0x20];
    void (*unk20[1])();
} Obj801C5D48;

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
    u8 _pad20[0x2];
    Sub801C55B4 unk22;
} Sub801C7DA8;

typedef struct Buf801C83E0 {
    u8 _pad0[0x10];
    Sub801C55B4 unk10;
    Sub801C55B4 unk18;
    u8 _pad20[0x10];
} Buf801C83E0;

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

typedef struct Sub801C571C {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 _pad5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C571C;

typedef struct Obj801C571C {
    u8 _pad0[0x2C];
    Sub801C5550 *unk2C;
    u8 _pad30[0x8];
    Sub801C571C *unk38;
} Obj801C571C;

typedef struct Sub801C571CA {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2A];
} Sub801C571CA;

typedef struct Sub801C571CB {
    u8 _pad0[0x40];
    u8 unk40;
    u8 _pad41[0x11F];
    u16 unk160;
    u8 _pad162[0xE];
} Sub801C571CB;

typedef struct Obj801C571CD {
    Sub801C571CA unk0[0x100];
    Sub801C571CB unk2C00[1];
} Obj801C571CD;

typedef struct Obj801C58AC {
    Sub801C55B4 unk0;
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
} Obj801C58AC;

typedef struct Sub801C5374 {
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
} Sub801C5374;

typedef struct Sub801C5374A {
    u8 _pad0[0x2];
    u16 unk2;
} Sub801C5374A;

typedef struct Sub801C5374B {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Sub801C5374B;

typedef struct Obj801C5374 {
    u8 _pad0[0x10];
    Sub801C55B4 unk10;
    Sub801C55B4 unk18;
    Sub801C55B4 unk20;
    u8 _pad28[0x4];
    Sub801C5550 *unk2C;
    u8 _pad30[0x8];
    Sub801C5374 *unk38;
} Obj801C5374;

typedef struct Bit801CCEB0 {
    u32 unk0 : 17;
    u32 unk17 : 10;
    u32 unk27 : 5;
} Bit801CCEB0;

typedef struct Obj801C59C8 {
    Sub801C55B4 unk0;
    u8 _pad8[0x1A];
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    u8 unk28;
} Obj801C59C8;

typedef struct Obj80040FB0 {
    u16 unk0;
} Obj80040FB0;

typedef struct Obj801C7C40 {
    u8 _pad0[0x8];
    Sub801C55B4 unk8;
    u8 _pad10[0x1C];
    s16 unk2C;
    u8 _pad2E[0xF];
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj801C7C40 *unk48;
    u8 _pad4C[0x18];
    Sub801C5798 unk64;
    u8 _padCC[0x20];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 unkFE;
    u8 unkFF;
} Obj801C7C40;

typedef struct Color801C8E40 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Color801C8E40;

typedef struct Elem801C8E40A {
    s16 unk0;
    u8 _pad2[0x26];
} Elem801C8E40A;

typedef struct Elem801C8E40B {
    s16 unk0;
    u8 _pad2[0x22];
} Elem801C8E40B;

typedef struct Elem801C8E40C {
    s16 unk0;
    u8 _pad2[0x16];
} Elem801C8E40C;

typedef struct Elem801C8E40D {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    u8 _padA[0x2];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 _pad14[0x4];
    Color801C8E40 unk18;
} Elem801C8E40D;

typedef struct Buf801C8E40 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Color801C8E40 unk12;
    u8 _pad16[0x2];
    s32 unk18;
    s32 unk1C;
} Buf801C8E40;

typedef struct Elem801C91B0 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Elem801C91B0;

typedef struct Obj801C91B0 {
    u8 _pad0[0x38];
    u16 unk38;
} Obj801C91B0;

typedef struct Buf801C9580 {
    u8 _pad0[0x4];
    Sub801C55B4 unk4;
    u8 _padC[0x14];
} Buf801C9580;

typedef struct Task801C9580 {
    u8 _pad0[0x12];
    s16 unk12;
} Task801C9580;

/* @externs */
extern Elem801C52C0 D_801CB45C[];
void func_801CB410(Obj801C52C0 *arg0);
extern Elem801C52C0 D_801CC428;
extern Elem801C52C0 D_801CC96C;
Sub801C5550 *func_80072120(s32 arg0);
s32 func_801C5374(Obj801C5374 *arg0, s32 arg1, s32 arg2, ...);
void func_801C571C(Obj801C571C *arg0);
Sub801C5870 *func_80073674(s32 arg0);
void func_801C583C(Obj801C7360 *arg0);
void func_801C58AC(Obj801C58AC *arg0);
void func_801C59C8(Obj801C59C8 *arg0);
extern u16 D_8019F52A;
extern Obj80040FB0 D_80040FB0;
extern Seg801C7DA8 D_800411C6;
extern Seg801C7DA8 D_800411D6;
extern Obj801C52C0 D_801A26B8[];
extern Obj801C52C0 D_801A2828[];
void func_80014728(s32 arg0, Sub801C55B4 *arg1);
Obj801C52C0 *func_8006D5BC(Obj801C52C0 *arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C52C0 *arg0, Obj801C52C0 *arg1, u8 *arg2, Sub801C55B4 *arg3, Sub801C55B4 *arg4);
void func_8007A334(Obj801C52C0 *arg0, Seg801C7DA8 *arg1, u8 *arg2);
extern Obj801C5E78 *D_801A5DC0;
extern s32 D_801A5DC4;
s32 func_800143B8(Sub801C55B4 *arg0, s32 arg1, s32 arg2, Sub801C55B4 *arg3);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);
void func_8004CE44(s32 arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C55B4 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C5798 *arg0, Sub801C55B4 *arg1);
void func_800775B8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4, void (*arg5)());
void func_801C657C();
void func_801CA0E0(Obj801C9E7C *arg0, s32 arg1);
s32 func_801C7E80(Obj801C52C0 *arg0, s32 arg1, ...);
void func_801C9580(Obj801C52C0 *arg0);
void func_801C9A90(Obj801C9E7C *arg0, Sub801C9A90 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801C9DDC(Obj801C52C0 *arg0);
void func_8008A80C();
s32 func_80073714(Obj801C52C0 *arg0, s32 arg1);
u16 func_80073904(void);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
extern Sub801C55B4 D_80039C78;
extern Elem801C7B28 D_80198B08[];
extern Elem801C75D4 D_8019880E[];
void func_800759A4(Obj801C52C0 *arg0, s32 arg1, Sub801C55B4 *arg2);
void func_80075A90(Obj801C52C0 *arg0, s32 arg1, Sub801C55B4 *arg2);
void func_80075B08(Obj801C52C0 *arg0, s32 arg1, Elem801C7B28 *arg2);
void func_8007847C(Obj801C9E7C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80078250(Obj801C9E7C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C9E7C *arg0, s32 arg1, s32 arg2);
s32 func_80075FC0(Obj801C9E7C *arg0);
s32 func_8004F024(Sub801C9E7C *arg0, Sub801C55B4 *arg1);
s32 func_8004F080(Sub801C9E7C *arg0, Sub801C55B4 *arg1);
extern Obj801C571CD D_8019FAB8;
s32 func_8006D45C(Obj801C571C *arg0);
void func_8004D610(Sub801C55B4 *arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern s16 D_801A26CE;
extern Elem801C5608 D_801D0B94[];
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
extern Elem801C5F00 D_801D0B68[];
void func_801C5608(Obj801C5608 *arg0);
extern u16 D_8019F528;
extern s32 D_801CCEB8;
extern Obj801C5D48 *D_8019F51C[];
extern Elem801C5D48 D_8019FB7C[];
extern u8 D_8019FB68[];
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_80078CFC(u8 *arg0);
void func_801C52C0();
void func_801C5314();
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CCEBC;
extern s32 D_801CCEC0;
extern s32 D_801CCEC4;
extern s32 D_801CCEC8;
extern s32 D_801CCECC;
extern s32 D_801CCED0;
s32 rand(void);
s32 SquareRoot0(s32 arg0);
s32 func_801C83E0(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C5798 *arg0);
s32 func_800745D0(Obj801C52C0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80073C2C(Obj801C52C0 *arg0, Sub801C55B4 *arg1, s16 arg2, s32 arg3, u16 arg4, u16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, Buf801C83E0 *arg11);
s32 func_80015258(Sub801C55B4 *arg0, Sub801C55B4 *arg1, s32 arg2, Sub801C55B4 *arg3, Sub801C55B4 *arg4, Sub801C55B4 *arg5, Sub801C55B4 *arg6, s32 arg7);
void VectorNormalSS(Sub801C55B4 *arg0, Sub801C55B4 *arg1);
void func_801C60F8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4);
void func_80085E98(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801C52C0 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C55B4 *arg3);
void func_80086448(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3, Sub801C55B4 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C55B4 *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_801C6868();
void func_801C6E5C(Obj801C52C0 *arg0);
void func_801C7010(Obj801C52C0 *arg0);
void func_801C72EC(Obj801C9E7C *arg0);
s32 func_801C73F4(Elem801C7B28 *arg0, s32 arg1);
s32 func_801C74C4(Elem801C7B28 *arg0, s32 arg1, s32 arg2);
void func_801C75D4(Obj801C52C0 *arg0, s32 arg1, u32 *arg2);
s32 func_801C779C(Obj801C52C0 *arg0);
void func_8006E780(u32 *arg0, Elem801C5F00 *arg1);
void func_801C9E7C(Obj801C9E7C *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C9E7C *arg0);
void func_8004EA3C(Sub801C9E7C *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C9E7C *arg0, Sub801C55B4 *arg1);
void func_80076578(Obj801C9E7C *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C9E7C *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C9E7C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C9E7C *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80076E20(Obj801C9E7C *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80077170(Obj801C9E7C *arg0, s32 arg1, s32 arg2, Sub801C55B4 *arg3, void (*arg4)());
void func_8007732C(Obj801C9E7C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4, void (*arg5)());
void func_800778B8(Obj801C9E7C *arg0, s32 arg1, s32 arg2, Sub801C55B4 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C9E7C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4, s32 arg5, void (*arg6)());
void func_801C5EF8(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_801C605C(Obj801C52C0 *arg0, s32 arg1);
s32 func_801C9FB8(Obj801C9E7C *arg0);
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_801C62B0();
void func_8004E98C(Sub801C5798 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub801C55B4 *arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3);
void func_8004DFF8(Sub801C5798 *arg0, s32 arg1, Sub801C55B4 *arg2);
void func_801C6B6C(Obj801C52C0 *arg0, Sub801C5634 *arg1, u8 *arg2);
void func_8007A0E4();
void func_800784F8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C52C0 *arg0, Sub801C55B4 *arg1);
void func_80075418(Obj801C9E7C *arg0, Sub801C9A90 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075798(Obj801C9E7C *arg0, Sub801C9A90 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C55B4 *arg5);
s32 func_80075750(Obj801C9E7C *arg0, s32 arg1);
extern Bit801CCEB0 D_801CCEB0;
extern Bit801CCEB0 D_801CCEB4;
void func_800869F0(s32 arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3, Bit801CCEB0 *arg4);
void func_800873F8(void *arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub801C55B4 *arg1, Sub801C5374B *arg2, s32 arg3, s32 arg4);
void func_8006D39C(Obj801C5374 *arg0);
s32 func_80014D78(s32 arg0);
void func_801C7B28(Obj801C52C0 *arg0, s32 arg1);
void func_801C7B88(Obj801C52C0 *arg0, s32 arg1, Sub801C55B4 *arg2);
void func_801C7BE4(Obj801C52C0 *arg0, s32 arg1, Sub801C55B4 *arg2);
extern Elem801C8E40A D_8008FC48[];
extern Elem801C8E40B D_8008FEE8[];
extern Elem801C8E40C D_8008FB58[];
extern Elem801C8E40D D_8008E530[];
extern Elem801C91B0 D_8008E610[];
void func_80077B78(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
void func_80078598(Obj801C52C0 *arg0);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3, s32 arg4, Buf801C9580 *arg5);
Task801C9580 *func_80086F20(s32 arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
s32 func_800754D0(Obj801C52C0 *arg0, u8 *arg1);
void func_80078E1C(Obj801C52C0 *arg0);
void func_8007C790(Obj801C52C0 *arg0);
extern u8 D_801CCED4[][0x24];
extern u8 D_801CCF1C[];
extern u8 D_801CCF24[];
extern u8 D_801CCF28[];
extern u8 D_8019F52E[];

#endif /* FDAT094_H */
