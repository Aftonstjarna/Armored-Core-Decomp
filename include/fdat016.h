#ifndef FDAT016_H
#define FDAT016_H

#include "common.h"

/* @types */
typedef struct Half801C69BC {
    s16 unk0;
    s16 unk2;
} Half801C69BC;

typedef union Un801C6A60 {
    u8 *ptr;
    Half801C69BC h;
} Un801C6A60;

typedef struct Sub801C563C {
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
    u8 _pad1A[0x1E];
} Sub801C563C;

typedef struct Sub801C52D0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C52D0;

typedef struct Sub801C5B7C {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x1A];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
    u8 _pad21[0xB];
} Sub801C5B7C;

typedef union Sub801C52A0 {
    s32 unk0;
    u8 unk0_b[4];
} Sub801C52A0;

typedef struct Obj801C6A60 {
    Sub801C5B7C *unk0;
    u8 _pad4[0x4];
    Sub801C52D0 unk8;
    Sub801C52D0 unk10;
    u8 _pad18[0x14];
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    u16 unk32;
    u8 _pad34[0x2];
    u16 unk36;
    u8 _pad38[0x4];
    Sub801C52A0 unk3C;
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    u16 unk44;
    u8 _pad46[0xA];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C563C unk64;
    u8 _pad9C[0x30];
    Sub801C52D0 unkCC;
    u8 _padD4[0x28];
    u16 unkFC;
    u8 unkFE;
    u8 unkFF;
    u16 unk100;
    u8 _pad102[0x6];
    Un801C6A60 unk108;
    s16 unk10C;
    s16 unk10E;
    u8 _pad110[0x38];
    s16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0xA];
} Obj801C6A60;

typedef struct Sub801CBD44_4E {
    u16 unk0;
    u8 _pad2[0x26];
} Sub801CBD44_4E;

typedef struct Buf801CBD44 {
    u8 _pad0[0x4];
    Sub801C52D0 unk4;
    u8 _padC[0x14];
} Buf801CBD44;

typedef struct Sub801C52C0 {
    u8 unk0;
    u8 _pad1[0x23];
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
    Sub801CBD44_4E unk4E[3];
    u8 _padC6[0x47E];
} Sub801C52C0;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5550;

typedef struct Obj801C52C0 {
    Sub801C5B7C *unk0;
    u8 _pad4[0x4];
    Sub801C52D0 unk8;
    Sub801C52D0 unk10;
    u8 _pad18[0x12];
    u16 unk2A;
    s16 unk2C;
    u8 _pad2E[0x8];
    s16 unk36;
    u16 unk38;
    u8 _pad3A[0x2];
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj801C52C0 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C7DA8 *unk60;
    Sub801C563C unk64;
    u8 _pad9C[0x30];
    Sub801C52D0 unkCC;
    u8 _padD4[0x18];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 _padFE;
    u8 unkFF;
    u8 _pad100[0x8];
    Sub801C52C0 *unk108;
    Sub801C52D0 unk10C;
    u8 _pad114[0x12];
    s16 unk126;
    u8 _pad128[0x6];
    u16 unk12E;
    u8 unk130;
    u8 unk131;
    u8 unk132;
    u8 unk133;
    u8 unk134;
    u8 unk135;
    u8 _pad136[0x12];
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
} Obj801C52C0;

typedef struct Task801C6D58 {
    void (*unk0)();
    void (*unk4)();
    Sub801C52D0 unk8;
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
    u8 _pad0[0x10];
    Sub801C52D0 unk10;
    Sub801C52D0 unk18;
    Sub801C52D0 unk20;
    u8 _pad28[0x4];
    Task801C6D58 *unk2C;
    u8 _pad30[0x8];
    Sub801C7624 *unk38;
} Obj801C730C;

typedef struct Sub801C7390 {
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
} Sub801C7390;

typedef struct Arg801C7390 {
    u16 unk0;
    u16 unk2;
} Arg801C7390;

typedef struct Sub801C7390_20 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[3];
} Sub801C7390_20;

typedef struct Bit801CE2DC {
    u32 unk0 : 17;
    u32 unk1 : 10;
    u32 unk2 : 5;
} Bit801CE2DC;

typedef struct Task801C788C {
    void (*unk0)();
    void (*unk4)();
    u8 unk8;
} Task801C788C;

typedef struct Obj801C78F4 {
    Sub801C52D0 unk0;
    u8 _pad8[0x6];
    u16 unkE;
    u8 _pad10[0x4];
    Task801C788C *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
} Obj801C78F4;

typedef struct Sub801C7AB8 {
    void (*unk0)();
    void (*unk4)();
} Sub801C7AB8;

typedef struct Obj801C7AB8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C7AB8 *unk14;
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
} Obj801C7AB8;

typedef struct Obj801C5458 {
    u8 _pad0[0x1000];
    u8 unk1000[0x100];
    u8 unk1100[0x200];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj801C5458;

typedef struct Sub801CA644_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801CA644_50;

typedef struct Sub801CA644_D8_E {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801CA644_D8_E;

typedef struct Sub801CA644_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801CA644_D8_E unkE[2];
} Sub801CA644_D8;

typedef struct Elem801C52C0 {
    u8 unk0;
    u8 unk1[0x8];
    u8 unk9[0x4];
    u8 unkD[0x9];
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u8 _pad26[0x6];
    u8 unk2C;
    u8 unk2D;
    u8 _pad2E;
    u8 unk2F;
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 _pad34[0x6];
    u8 unk3A;
    u8 unk3B;
    u8 unk3C[0x6];
    u16 unk42;
    u8 _pad44[0x2];
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u16 unk4C;
    u8 _pad4E[0x2];
    Sub801CA644_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[0x8];
    u8 _padD7;
    Sub801CA644_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Elem801C52C0;

typedef struct Sub801C5798 {
    u8 unk0;
    u8 _pad1;
    u8 unk2;
    u8 _pad3[0x3];
    s16 unk6;
    u16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x58];
} Sub801C5798;

typedef struct Obj801C52C0_fdat000 {
    u8 _pad0[0x8];
    Sub801C52D0 unk8;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x14];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x2];
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 _pad43;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C5798 unk64;
    Sub801C52D0 unkCC;
    u8 _padD4[0x2A];
    u8 unkFE;
    u8 _padFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0 *unk108;
    u8 _pad10C[0x18];
    s16 unk124;
    s16 unk126;
    s16 unk128;
    u16 unk12A;
    u16 unk12C;
    s16 unk12E;
    u8 unk130;
    u8 unk131;
    u8 unk132;
    u8 unk133;
    u8 unk134;
    u8 _pad135;
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 _pad14A[0x12];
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
    u8 _padA[0x23];
    u8 unk2D;
    u8 _pad2E[0xA];
    u16 unk38;
} Sub801C5634;

typedef struct Sub801C5BDC {
    u8 _pad0[0x12];
    s16 unk12;
} Sub801C5BDC;

typedef struct Elem801C85FC {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 _pad4[0x6];
    s16 unkA;
    u8 _padC[0x16];
    u16 unk22;
    u8 _pad24[0x8];
} Elem801C85FC;

typedef struct Obj8019FAB8 {
    Elem801C85FC unk0[0x100];
    Obj801C6A60 unk2C00[0x10];
} Obj8019FAB8;

typedef union Un801C9BB8 {
    u16 unk0;
    u8 unk0_b[2];
} Un801C9BB8;

typedef struct Elem801CA2EC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x2];
    s16 unkA;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0xC];
    u16 unk1C;
    u8 _pad1E[0x4];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    Un801C9BB8 unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801CA2EC;

typedef struct Ent801C9D98 {
    s16 unk0;
    u8 _pad2[0x16];
} Ent801C9D98;

typedef struct Obj801CC640 {
    u8 _pad0[0x8];
    Sub801C52D0 unk8;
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
    Sub801C52D0 unkCC;
    u8 _padD4[0x34];
    Elem801C52C0 *unk108;
    Sub801C52D0 unk10C[2];
    u8 _pad11C[0x6];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
} Obj801CC640;

typedef struct Sub801C97D4 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C97D4;

typedef struct Sub801C69BC {
    u8 _pad0[0x10];
    s8 unk10;
} Sub801C69BC;

typedef struct Elem801C69BC {
    Sub801C69BC *unk0;
    u8 _pad4[0x4];
    s32 unk8;
    u8 _padC[0x34];
} Elem801C69BC;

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
    Sub801C52D0 unk22;
} Sub801C7DA8;

typedef struct Tbl801C7DA8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Tbl801C7DA8;

typedef struct Seg801C7DA8 {
    Sub801C52D0 unk0;
    Sub801C52D0 unk8;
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

typedef struct Elem801C5F00 {
    s32 unk0;
    u8 _pad4[0xC];
    Sub801C52D0 unk10;
    u8 _pad18[0x14];
    Task801C6D58 *unk2C;
    u8 _pad30[0x10];
} Elem801C5F00;

typedef struct Sub8006D4BC {
    u8 _pad0[0x4];
    Elem801C5F00 *unk4;
    u8 _pad8[0x6];
    u16 unkE;
} Sub8006D4BC;

typedef struct Elem801C70E8 {
    u8 _pad0[0x2];
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    u16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
} Elem801C70E8;

typedef struct Task801C72A8 {
    u8 _pad0[0x10];
    u8 unk10;
} Task801C72A8;

typedef struct Obj801C72A8 {
    u8 _pad0[0x2C];
    Task801C72A8 *unk2C;
} Obj801C72A8;

typedef struct Sub801A2828 {
    u8 _pad0[0xE];
    s16 unkE;
} Sub801A2828;

typedef struct Obj8019F51C {
    u8 _pad0[0x20];
    void (*unk20[1])(Sub801A2828 *);
} Obj8019F51C;

typedef struct Obj801987D8 {
    u16 unk0;
    u8 _pad2[0x12];
    Sub801C52D0 unk14;
} Obj801987D8;

typedef struct Obj801C7B2C {
    Sub801C52D0 unk0;
    u8 _pad8[0x1A];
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
} Obj801C7B2C;

typedef struct Obj801C7C48 {
    Sub801C52D0 unk0;
    u8 _pad8[0x1A];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
} Obj801C7C48;

typedef struct Buf801C59F8 {
    u8 _pad0[0x10];
    Sub801C52D0 unk10;
    Sub801C52D0 unk18;
    u8 _pad20[0x10];
} Buf801C59F8;

typedef struct Obj801C59F8 {
    u8 _pad0[0x10];
    Sub801C52D0 unk10;
    u8 _pad18[0x1E];
    u16 unk36;
    u8 _pad38[0x10];
    struct Obj801C52C0 *unk48;
    u8 _pad4C[0x2A];
    Sub801C52D0 unk76;
    u8 _pad7E[0x8A];
    Sub801C52D0 unk108;
} Obj801C59F8;

typedef struct Sub801C6080 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C6080;

typedef struct Sub801C7758 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA9];
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
} Sub801C7758;

typedef struct Sub801CB604_4 {
    u8 unk0[4];
} Sub801CB604_4;

typedef struct Sub801CB604_22 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
} Sub801CB604_22;

typedef struct Buf801CB604 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Sub801CB604_4 unk12;
    s32 unk18;
    s32 unk1C;
} Buf801CB604;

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
    u8 _padA[0x2];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 _pad14[0x4];
    Sub801CB604_4 unk18;
} Tbl8008E530;

typedef struct Tbl8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Tbl8008E610;

typedef struct Sub801C5E88 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Sub801C5E88;

/* @externs */
void func_801C5844(Obj801C52C0 *arg0, s32 arg1);
s32 func_801C5E88(Obj801C6A60 *arg0, s32 arg1, ...);
void func_801C6080(Obj801C6A60 *arg0, Sub801C6080 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801C62CC();
void func_801C69BC(Obj801C6A60 *arg0);
void func_801C66DC(Obj801C6A60 *arg0);
void func_801C6904(Obj801C6A60 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801C68E4(void);
extern u8 D_801CDC74[];
extern u8 D_801CDC7C[];
void func_801CDBD4(Obj801C52C0 *arg0);
void *func_80072120(s32 arg0);
s32 func_801C72A8(Obj801C72A8 *arg0, s32 arg1, s32 arg2, ...);
void func_801C730C(Obj801C730C *arg0);
s32 func_801C7390(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
void func_8006D39C(Obj801C730C *arg0);
s32 func_8006D45C();
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
void func_801C7624(Obj801C730C *arg0);
s32 func_801C76C0(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
void *func_80073674(s32 arg0);
void func_801C7758(Obj801C78F4 *arg0);
s32 func_801C7A70(s32 arg0, s32 arg1);
s32 func_801C7930(Obj801C7AB8 *arg0, s32 arg1);
void func_801C7B2C(Obj801C7B2C *arg0);
void func_801C7C48(Obj801C7C48 *arg0);
extern Obj801C5458 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C52D0 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C52D0 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C563C *arg0, Sub801C52D0 *arg1);
void func_800775B8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C52D0 *arg4, void (*arg5)());
void func_801C8D40(Obj801CC640 *arg0);
void func_801CC5A0(Obj801C52C0_fdat000 *arg0);
void func_801CC8A4(Obj801CC640 *arg0, s32 arg1);
s32 func_801CA644(Obj801C52C0_fdat000 *arg0, s32 arg1, ...);
void func_801CBD44(Obj801C52C0 *arg0);
void func_801CC254(Obj801CC640 *arg0, Sub801C6080 *arg1, s32 arg2, s32 arg3, s32 arg4);
u16 func_80073904(void);
s32 func_80073714(Obj801C52C0_fdat000 *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
void func_80078598(Obj801C52C0 *arg0);
s32 func_800754D0(Obj801C52C0 *arg0, u8 *arg1);
void func_80078E1C(Obj801C52C0 *arg0);
s32 rand(void);
extern s32 D_801A5DC4;
extern u8 D_801CDC20[];
extern Sub801C52D0 D_80039C78;
extern u8 D_8019F52E[];
extern u8 D_801CDC44[];
extern u8 D_801CDC48[];
extern u8 D_801CDC4C[];
Sub801C5BDC *func_80086F20(s32 arg0, Sub801C52D0 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C52D0 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
s32 func_801C59F8(Obj801C52C0 *arg0);
void func_80077B78(Obj801C52C0 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
extern Elem801C85FC D_8019FB94[];
s16 func_80014DAC(s32 arg0);
s32 func_80014D30(s32 arg0);
void func_80075A18(s32 arg0, s32 arg1, Sub801C52D0 *arg2);
void func_80075A54(s32 arg0, s32 arg1, Sub801C52D0 *arg2);
extern Elem801CA2EC D_80198B08[];
void func_800759A4(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C52D0 *arg2);
void func_80075B08(Obj801C52C0_fdat000 *arg0, s32 arg1, Elem801CA2EC *arg2);
s32 func_80014D78(s32 arg0);
void func_8007847C(Obj801CC640 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80078250(Obj801CC640 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801CC640 *arg0, u8 arg1, u8 arg2);
s32 func_80075FC0(Obj801CC640 *arg0);
s32 func_8004F024(Sub801C5798 *arg0, Sub801C52D0 *arg1);
s32 func_8004F080(Sub801C5798 *arg0, Sub801C52D0 *arg1);
extern Elem801C69BC D_801D0B94[];
extern Obj801C6A60 D_801A26B8[];
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CE324;
extern s32 D_801CE328;
extern s32 D_801CE32C;
extern s32 D_801CE330;
extern s32 D_801CE334;
extern s32 D_801CE338;
s32 SquareRoot0(s32 arg0);
s32 func_801CABA4(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C563C *arg0);
s32 func_800745D0(Obj801C52C0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void VectorNormalSS(Sub801C52D0 *arg0, Sub801C52D0 *arg1);
void func_801C88BC(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C52D0 *arg4);
void func_80085E98(Obj801C52C0 *arg0, Sub801C52D0 *arg1, Sub801C52D0 *arg2, Sub801C52D0 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C52C0 *arg0, Sub801C52D0 *arg1, Sub801C52D0 *arg2, Sub801C52D0 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801C52C0 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C52D0 *arg3);
void func_80086448(Obj801C52C0 *arg0, Sub801C52D0 *arg1, Sub801C52D0 *arg2, Sub801C52D0 *arg3, Sub801C52D0 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C52C0 *arg0, Sub801C52D0 *arg1, Sub801C52D0 *arg2, Sub801C52D0 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C52C0 *arg0, Sub801C52D0 *arg1, Sub801C52D0 *arg2, Sub801C52D0 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C52D0 *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_801C902C(Obj801CC640 *arg0);
void func_801C9620(Obj801CC640 *arg0);
void func_801C97D4(Obj801CC640 *arg0);
void func_801C9AB0(Obj801CC640 *arg0);
void func_801CC640(Obj801CC640 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C5798 *arg0);
void func_8004EA3C(Sub801C5798 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801CC640 *arg0, Sub801C52D0 *arg1);
void func_80076578(Obj801CC640 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801CC640 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801CC640 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801CC640 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80076E20(Obj801CC640 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80077170(Obj801CC640 *arg0, s32 arg1, s32 arg2, Sub801C52D0 *arg3, void (*arg4)());
void func_8007732C(Obj801CC640 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C52D0 *arg4, void (*arg5)());
void func_800778B8(Obj801CC640 *arg0, s32 arg1, s32 arg2, Sub801C52D0 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801CC640 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C52D0 *arg4, s32 arg5, void (*arg6)());
void func_801C86BC(struct Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_801C8820(Obj801C52C0 *arg0, s32 arg1);
s32 func_801CC77C(Obj801CC640 *arg0);
Sub8006D4BC *func_8006D4BC(s32 arg0);
Sub8006D4BC *func_80075030(Obj801C6A60 *arg0, s32 arg1);
void func_80014728(s32 arg0, Sub801C52D0 *arg1);
s16 func_8006E6B4(s16 arg0, Sub801C52D0 *arg1);
void func_8004E98C(Sub801C563C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8004ECA8(Sub801C563C *arg0);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_8004D178(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern u8 D_801CE2A0[];
extern Elem801C70E8 D_801CE1C0[];
extern u8 D_8019F518;
extern u8 D_801CE2C4[];
extern u8 D_801CE2C8[];
extern u8 D_801CE2CC[];
extern u8 D_801CE2D0[];
extern u8 D_801CE2D4[];
extern u8 D_801CE2D8[];
extern Elem801C5F00 D_801D0B68[];
extern s32 D_8019F524[];
extern u16 D_801987D8[];
extern u16 D_8019F52A;
void func_80075418(Obj801C6A60 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80075350(Obj801C6A60 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 D_80031A94[];
extern u8 D_80031B34[];
extern s32 D_801AC80C;
extern Sub801A2828 D_801A2828;
extern Obj8019F51C *D_8019F51C;
void func_80078B14(Sub801A2828 *arg0, u8 *arg1);
void func_80075A90(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C52D0 *arg2);
void func_8004D610(Sub801C52D0 *arg0, Sub801C52D0 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_801C5384(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C52D0 *arg4, void (*arg5)());
void func_801C55C0(Obj801C52C0 *arg0);
void func_80075BC0(Obj801C52C0 *arg0, Sub801C52D0 *arg1);
s32 func_80073C2C(Obj801C52C0 *arg0, Sub801C52D0 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C59F8 *arg11);
s32 func_80015258(Sub801C52D0 *arg0, Sub801C52D0 *arg1, s32 arg2, Sub801C52D0 *arg3, Sub801C52D0 *arg4, Sub801C52D0 *arg5, Sub801C52D0 *arg6, s32 arg7);
s32 func_80075798(Obj801C6A60 *arg0, Sub801C6080 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C52D0 *arg5);
s32 func_80075750(Obj801C6A60 *arg0, s32 arg1);
extern s32 D_801AC860[];
extern s16 D_801A26C0;
extern s16 D_801A26C2;
extern s16 D_801A26C4;
extern Sub801C52D0 D_801CE2E4;
extern u8 D_801CE2EC[];
extern u8 D_801CE2F0[];
extern u8 D_801CE2F4[];
extern u8 D_801CE2F8[];
Sub801C7758 *func_80086854(s32 arg0, Sub801C52D0 *arg1, u8 *arg2);
void func_800873F8(Obj801C7AB8 *arg0, Sub801C52D0 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80073170(void);
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_801C8A74(Obj801CC640 *arg0);
s32 func_800143B8(Sub801C52D0 *arg0, s32 arg1, s32 arg2, Sub801C52D0 *arg3);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);
s32 func_8004E06C(Sub801C52D0 *arg0, Sub801C52D0 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(Obj801C52C0 *arg0, Sub801C52D0 *arg1, Sub801C52D0 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52C0 *arg0, Sub801C52D0 *arg1, Sub801C52D0 *arg2, Sub801C52D0 *arg3);
void func_8004DFF8(Sub801C563C *arg0, s32 arg1, Sub801C52D0 *arg2);
void func_801C9330(Obj801CC640 *arg0, Elem801C52C0 *arg1, u8 *arg2);
void func_8007A0E4();
extern Ent801C9D98 D_8019880E[];
s32 func_80074CA0(Obj801C52C0 *arg0, Sub801C52D0 *arg1, Sub801C52D0 *arg2, Sub801C52D0 *arg3);
void func_800784F8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004C98C(s32 arg0, u8 *arg1, Sub801C52D0 *arg2, Sub801C52D0 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
s32 func_8006D5BC(Obj801C6A60 *arg0, Sub801C52D0 *arg1, s32 arg2, s32 arg3);
Sub801C52D0 *func_80074280(s32 arg0);
void func_800835E8(s32 arg0, s32 arg1, u8 *arg2, Sub801C52D0 *arg3, Sub801C52D0 *arg4);
extern Bit801CE2DC D_801CE2DC;
extern Bit801CE2DC D_801CE2E0;
void func_800869F0(s32 arg0, Sub801C52D0 *arg1, s32 arg2, s32 arg3, Bit801CE2DC *arg4);
void func_80087798(s32 arg0, Sub801C52D0 *arg1, Sub801C7390_20 *arg2, s32 arg3, s32 arg4);
extern Bit801CE2DC D_801CDC6C;
extern u8 D_801CDC70[];
void func_80072548(Elem801C5F00 *arg0);
extern Seg801C7DA8 D_800411C6;
extern Seg801C7DA8 D_800411D6;
void func_8007A334(Obj801CC640 *arg0, Sub801C52D0 *arg1, u8 *arg2);
void func_8006E780(u32 *arg0, Elem801C5F00 *arg1);
extern Tbl8008FC48 D_8008FC48[];
extern Tbl8008FEE8 D_8008FEE8[];
extern Tbl8008FB58 D_8008FB58[];
extern Tbl8008E530 D_8008E530[];
extern Tbl8008E610 D_8008E610[];
extern s16 D_801CE2FC;
extern s16 D_801CE300;
extern s32 D_801CE304;
extern s32 D_801CE30C;
extern s32 D_801CE310;
extern s32 D_801CE314;
extern s32 D_801CE318;
extern s32 D_801CE31C;
extern s32 D_801CE320;
extern u8 D_8019F532[];
extern u16 D_8019F528;
extern Obj8019FAB8 D_8019FAB8;
void func_8008A798(s32 arg0);
void func_80078CFC(Elem801C85FC *arg0);
void func_8004C318(s32 arg0);
void func_8008C2FC(s32 arg0);
s32 func_80052338(void);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub801C52D0 *arg2, Sub801C52D0 *arg3, s32 arg4, Buf801CBD44 *arg5);
void func_8007C790(Obj801C52C0 *arg0);
extern u8 D_801CE33C[][0x24];
extern Sub801C52D0 D_801CE384;
extern u8 D_801CE38C[];
extern u8 D_801CE390[];
s32 func_800705D8(Sub801C5E88 *arg0, Sub801C52D0 *arg1, s32 arg2);

#endif /* FDAT016_H */
