#ifndef FDAT040_H
#define FDAT040_H

#include "common.h"

/* @types */

typedef struct Sub801C8AA8_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C8AA8_50;

typedef struct Sub801C8AA8_E {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801C8AA8_E;

typedef struct Sub801C8AA8_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C8AA8_E unkE[2];
    u8 _pad56[0x2];
} Sub801C8AA8_D8;

typedef struct Elem801C52F0 {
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
    Sub801C8AA8_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7;
    Sub801C8AA8_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Elem801C52F0;

typedef struct Sub801C6A24 {
    u8 _pad0[0xA];
    s16 unkA;
    u8 _padC[0x10];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C6A24;

typedef struct Sub801C6AA0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C6AA0;

typedef struct Seg801C7DA8 {
    Sub801C6AA0 unk0;
    Sub801C6AA0 unk8;
} Seg801C7DA8;

typedef struct Sub801C6020 {
    void (*unk0)();
    void (*unk4)();
    Sub801C6AA0 unk8;
    u8 unk10;
    u8 _pad11;
    s16 unk12;
    s16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} Sub801C6020;

typedef struct Obj801C6020 {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x1];
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 _padB[0x1];
} Obj801C6020;

typedef struct Sub801C6C84 {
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
} Sub801C6C84;

typedef struct Obj801C52F0 {
    Sub801C6A24 *unk0;
    u8 _pad4[0x4];
    Sub801C6AA0 unk8;
    Sub801C6AA0 unk10;
    u8 _pad18[0x14];
    Sub801C6020 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Obj801C6020 *unk38;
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
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C6C84 unk64;
    Sub801C6AA0 unkCC;
    u8 _padD4[0x2A];
    u8 unkFE;
    u8 _padFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52F0 *unk108;
    Seg801C7DA8 unk10C;
    u8 _pad11C[0x8];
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
    u8 _pad135[0x1];
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 unk14A[4];
    u8 _pad14E[0xE];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
} Obj801C52F0;

typedef struct Task801C6254 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Task801C6254;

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
    u8 _pad0[0x18];
    s16 unk18;
    u8 _pad1A[0x1E];
} Sub801C5458;

typedef struct Obj801C52C0 {
    u8 _pad0[0x8];
    Sub801C6AA0 unk8;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x14];
    Task801C6254 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C6254 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 unk42;
    u8 _pad43;
    s16 unk44;
    u8 _pad46[0xA];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C5458 unk64;
    u8 _pad9C[0x30];
    Sub801C6AA0 unkCC;
    u8 _padD4[0x28];
    u16 unkFC;
    u16 unkFE;
    u8 _pad100[0x8];
    Elem801C52F0 *unk108;
    u8 _pad10C[0x3C];
    u16 unk148;
    u8 unk14A[4];
    u8 _pad14E[0xE];
    s32 unk15C;
    u16 unk160;
} Obj801C52C0;

typedef struct Sub801C665C {
    void (*unk0)();
} Sub801C665C;

typedef struct Obj801C665C {
    u8 _pad0[0x14];
    Sub801C665C *unk14;
    u8 _pad18[0xA];
    u8 unk22;
} Obj801C665C;

typedef struct Obj801C6A24 {
    u8 _pad0[0x20];
    void (*unk20[1])();
} Obj801C6A24;

typedef struct Obj801C6AA0 {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj801C6AA0;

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
    Sub801C6020 *unk2C;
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
    s32 (*unk4)();
    Sub801C6AA0 unk8;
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
    Sub801C6AA0 unk22;
    u8 _pad2A[0x2];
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

typedef struct Sub801C4D98 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 _pad3[0x7];
    s16 unkA;
} Sub801C4D98;

typedef struct Obj801C4C94 {
    Sub801C6A24 *unk0;
    u8 _pad4[0x4];
    Sub801C6AA0 unk8;
    u8 _pad10[0x1C];
    s16 unk2C;
    u8 _pad2E[0x8];
    s16 unk36;
    s16 unk38;
    u8 _pad3A[0x2];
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
    Sub801C6AA0 unkCC;
    u8 _padD4[0x88];
    s32 unk15C;
} Obj801C4C94;

typedef struct Sub801C6068 {
    s32 unk0;
} Sub801C6068;

typedef struct Elem801C6068 {
    Sub801C6068 *unk0;
    u8 _pad4[0x3C];
} Elem801C6068;

typedef struct Elem801C8750 {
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
} Elem801C8750;

typedef struct Ent801C81FC {
    s16 unk0;
    u8 _pad2[0x16];
} Ent801C81FC;

typedef struct Task801C638C {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
} Task801C638C;

typedef struct Sub801C638C {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C638C;

typedef struct Obj801C638C {
    u8 _pad0[0x2C];
    Task801C638C *unk2C;
    u8 _pad30[0x8];
    Sub801C638C *unk38;
} Obj801C638C;

typedef struct Sub801C5D80 {
    u8 _pad0[0xC];
    s32 unkC;
} Sub801C5D80;

typedef struct Obj801C95A8 {
    u8 _pad0[0x8];
    Sub801C6AA0 unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x14];
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    u8 _pad30[0x6];
    s16 unk36;
    u16 unk38;
    u8 _pad3A[0x2];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C6C84 unk64;
    Sub801C6AA0 unkCC;
    u8 _padD4[0x34];
    Elem801C52F0 *unk108;
    u8 _pad10C[0x16];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
} Obj801C95A8;

typedef struct Elem801C6064 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C6064;

typedef struct View801C9294 {
    u8 _pad0[0x8];
    Sub801C6AA0 unk8;
    Sub801C6AA0 unk10;
    u8 _pad18[0x1E];
    s16 unk36;
    u16 unk38;
    u8 _pad3A[0x2];
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 _pad40[0x1];
    u8 unk41;
    u8 _pad42[0x6];
    struct View801C9294 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    u8 _pad54[0xC];
    struct Mdl801C7DA8 *unk60;
    Sub801C6C84 unk64;
    Sub801C6AA0 unkCC;
    u8 _padD4[0x34];
    Elem801C52F0 *unk108;
    Sub801C6AA0 unk10C;
    u8 _pad114[0x1F];
    u8 unk133;
    u8 unk134;
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x4];
    u8 unk14E;
    u8 unk14F;
    u8 unk150;
    u8 _pad151[0xB];
    s32 unk15C;
} View801C9294;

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
    Sub801C6AA0 unk22;
} Sub801C7DA8;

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

typedef struct Sub801C5DE4 {
    u8 unk0;
} Sub801C5DE4;

typedef struct Obj801C5DE4 {
    u8 _pad0[0x10];
    Sub801C6AA0 unk10;
    u8 _pad18[0x10];
    u16 *unk28;
    u8 _pad2C[0xC];
    Sub801C5DE4 *unk38;
} Obj801C5DE4;

typedef struct Sub801C64A0 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    s8 unk5;
    u8 unk6;
} Sub801C64A0;

typedef struct Obj801C64A0 {
    u8 _pad0[0x18];
    Sub801C6AA0 unk18;
    Sub801C6AA0 unk20;
    u8 _pad28[0x10];
    Sub801C64A0 *unk38;
    u8 _pad3C[0x4];
} Obj801C64A0;

typedef struct Buf801C5320 {
    u8 _pad0[0x16];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Buf801C5320;

typedef struct Obj801C5320 {
    Sub801C6A24 *unk0;
    u8 _pad4[0x4];
    Sub801C6AA0 unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x22];
    u16 unk36;
    u8 _pad38[0x7];
    u8 unk3F;
    u8 unk40;
    u8 _pad41[0x7];
    s32 unk48;
    u8 _pad4C[0x2A];
    Sub801C6AA0 unk76;
    u8 _pad7E[0x7E];
    u16 unkFC;
    u8 _padFE[0x4A];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
} Obj801C5320;

typedef struct Obj801C5BD4 {
    u8 _pad0[0x10];
    Sub801C6AA0 unk10;
    Sub801C6AA0 unk18;
    Sub801C6AA0 unk20;
    u8 _pad28[0x4];
    Sub801C5EA8 *unk2C;
    u8 _pad30[0x8];
    Sub801C6050 *unk38;
} Obj801C5BD4;

typedef struct Sub801C66F8 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Sub801C66F8;

typedef struct Sub801C53FC {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Sub801C66F8 unk12;
    s32 unk18;
    s32 unk1C;
} Sub801C53FC;

typedef struct Data801CCB0C {
    u8 _pad0[0x24];
    Sub801C53FC unk24;
} Data801CCB0C;

typedef struct Hit801C60F8 {
    u8 _pad0[0x2];
    u16 unk2;
} Hit801C60F8;

typedef struct Sub801C60F8 {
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
} Sub801C60F8;

typedef struct Param801C60F8 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Param801C60F8;

typedef struct Obj801C60F8 {
    u8 _pad0[0x10];
    Sub801C6AA0 unk10;
    Sub801C6AA0 unk18;
    Sub801C6AA0 unk20;
    u8 _pad28[0x4];
    void *unk2C;
    u8 _pad30[0x8];
    Sub801C60F8 *unk38;
} Obj801C60F8;

typedef struct Exp801C60F8 {
    u32 unk0 : 17;
    u32 unk1 : 10;
    u32 unk2 : 5;
} Exp801C60F8;

typedef struct Pos801A26C0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x1C];
    u16 unk22;
} Pos801A26C0;

typedef struct Obj801C8868 {
    u8 _pad0[0x2C];
    s16 unk2C;
    u8 _pad2E[0xF];
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0x6];
    View801C9294 *unk48;
    u8 _pad4C[0x18];
    Sub801C6C84 unk64;
    u8 _padCC[0x20];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 _padFE;
    u8 unkFF;
} Obj801C8868;

typedef struct Buf801C9008 {
    u8 _pad0[0x10];
    Sub801C6AA0 unk10;
    Sub801C6AA0 unk18;
    u8 _pad20[0x10];
} Buf801C9008;

typedef struct Sub801C7C38 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub801C7C38;

typedef struct Sub801C9A68 {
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
    u16 unk12;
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
} Sub801C9A68;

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
    Sub801C66F8 unk18;
} Tbl8008E530;

typedef struct Tbl8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Tbl8008E610;

typedef struct Sub801CA6B8 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801CA6B8;

typedef struct Elem801CA1A8 {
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
    Sub801C9A68 unk4E[3];
} Elem801CA1A8;

typedef struct Obj801CA1A8 {
    u8 _pad0[0x8];
    Sub801C6AA0 unk8;
    Sub801C6AA0 unk10;
    u8 _pad18[0x1E];
    u16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 _pad41[0x7];
    struct Obj801CA1A8 *unk48;
    u8 _pad4C[0x8];
    void (*unk54)(struct Obj801CA1A8 *, s32);
    u8 _pad58[0x8];
    void *unk60;
    Sub801C6C84 unk64;
    u8 _padCC[0x3C];
    Elem801CA1A8 *unk108;
    u8 _pad10C[0x1A];
    s16 unk126;
    u8 _pad128[0x6];
    u16 unk12E;
    u8 _pad130;
    u8 unk131;
    u8 unk132;
    u8 unk133;
    u8 unk134;
    u8 _pad135[0x13];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801CA1A8;

typedef struct Buf801CA1A8 {
    u8 _pad0[0x4];
    Sub801C6AA0 unk4;
    u8 _padC[0x14];
} Buf801CA1A8;

typedef struct Task801CA1A8 {
    u8 _pad0[0x12];
    s16 unk12;
} Task801CA1A8;

typedef struct Data801CCBAC {
    u8 _pad0[0x24];
} Data801CCBAC;

/* @externs */
void func_801CC038(Obj801C52F0 *arg0);
extern Elem801C52F0 D_801CC084;
extern Elem801C52F0 D_801CC5C8;
Sub801C6020 *func_80072120(s32 arg0);
void func_801C5E5C(Obj801C52F0 *arg0);
s32 func_801C5DE4(Obj801C5DE4 *arg0, s32 arg1, Sub801C5D80 **arg2, ...);
s32 func_801C60F8(Obj801C60F8 *arg0, s32 arg1, s32 arg2, ...);
void func_801C64A0(Obj801C64A0 *arg0);
Sub801C665C *func_80073674(s32 arg0);
void func_801C6580(Obj801C5F00 *arg0);
void func_801C65E4(Obj801C5F00 *arg0);
extern Obj801C6A24 *D_8019F51C;
extern s32 D_801CCB90;
void func_801C52C0(Obj801C52C0 *arg0);
extern Obj801C6AA0 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C6AA0 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C6AA0 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C6C84 *arg0, Sub801C6AA0 *arg1);
void func_800775B8(Obj801C52F0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C6AA0 *arg4, void (*arg5)());
void func_801C71A4();
s32 func_801C80EC(Elem801C8750 *arg0, s32 arg1, s32 arg2);
s32 func_801C8AA8(Obj801C52F0 *arg0, s32 arg1, ...);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
s32 func_801CA154(Obj801C52F0 *arg0, Sub801C6AA0 *arg1);
void func_801CA1A8();
void func_801CA6B8(Obj801C95A8 *arg0, Sub801CA6B8 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801CAA04(Obj801C52F0 *arg0);
void func_801CAD08(Obj801C95A8 *arg0, s32 arg1);
u16 func_80073904(void);
extern u8 D_801A26C0[];
extern u16 D_801A26E0;
extern u16 D_801A26E2;
s32 func_80012794(s16 *arg0, u16 arg1, u16 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
extern Elem801C5F00 D_801D0B68[];
void func_8004E98C(Sub801C4D98 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801C53FC(Obj801C5320 *arg0);
s32 func_801C5560(Obj801C52C0 *arg0, s32 arg1, ...);
void func_801C55B0(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Elem801C6068 D_801D0B94[];
extern Sub801C6AA0 D_80039C78;
extern Elem801C8750 D_80198B08[];
void func_800759A4(Obj801C52F0 *arg0, s32 arg1, Sub801C6AA0 *arg2);
void func_80075B08(Obj801C52F0 *arg0, s32 arg1, Elem801C8750 *arg2);
extern s16 D_801A26CE;
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
void func_801C5CE0(Obj801C52F0 *arg0, Sub801C6AA0 *arg1, s32 arg2);
s32 func_80075FC0(Obj801C95A8 *arg0);
s32 func_8004F024(Sub801C6C84 *arg0, Sub801C6AA0 *arg1);
s32 func_8004F080(Sub801C6C84 *arg0, Sub801C6AA0 *arg1);
void func_80078250(Obj801C95A8 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C95A8 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_801C5840(Elem801C5F00 *arg0, s32 arg1);
void func_801C638C(Obj801C638C *arg0);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_80076E20(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_801C7490();
void func_801C7A84();
void func_801C7C38();
void func_801C7F14();
void func_801CAAA4(Obj801C95A8 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C6C84 *arg0);
s32 func_8004EBF8(Sub801C6C84 *arg0);
void func_8004EA3C(Sub801C6C84 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C95A8 *arg0, Sub801C6AA0 *arg1);
void func_80076578(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80077170(Obj801C95A8 *arg0, s32 arg1, s32 arg2, Sub801C6AA0 *arg3, void (*arg4)());
void func_8007732C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C6AA0 *arg4, void (*arg5)());
void func_800778B8(Obj801C95A8 *arg0, s32 arg1, s32 arg2, Sub801C6AA0 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C6AA0 *arg4, s32 arg5, void (*arg6)());
void func_801C6B20(struct Obj801C52F0 *arg0, Sub801C5634 *arg1);
void func_801C6C84(Obj801C52F0 *arg0, s32 arg1);
s32 func_801CABE0(Obj801C95A8 *arg0);
extern Elem801C6064 D_801D0B98[];
extern Sub801C6AA0 D_801CCB50;
extern s16 D_801CCB54;
void func_8001380C(Sub801C6AA0 *arg0, Sub801C6AA0 *arg1, s32 arg2);
void func_80072180(Elem801C5F00 *arg0);
s32 func_801C57F0(struct Obj801C4EB8 *arg0);
void func_801C5684(Elem801C5F00 *arg0, s32 arg1);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CCB94;
extern s32 D_801CCB98;
extern s32 D_801CCB9C;
extern s32 D_801CCBA0;
extern s32 D_801CCBA4;
extern s32 D_801CCBA8;
s32 rand(void);
s32 SquareRoot0(s32 arg0);
s32 func_801C9008(View801C9294 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_800745D0(View801C9294 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void VectorNormalSS(Sub801C6AA0 *arg0, Sub801C6AA0 *arg1);
void func_801C6D20(View801C9294 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C6AA0 *arg4);
void func_80085E98(View801C9294 *arg0, Sub801C6AA0 *arg1, Sub801C6AA0 *arg2, Sub801C6AA0 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(View801C9294 *arg0, Sub801C6AA0 *arg1, Sub801C6AA0 *arg2, Sub801C6AA0 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(View801C9294 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C6AA0 *arg3);
void func_80086448(View801C9294 *arg0, Sub801C6AA0 *arg1, Sub801C6AA0 *arg2, Sub801C6AA0 *arg3, Sub801C6AA0 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(View801C9294 *arg0, Sub801C6AA0 *arg1, Sub801C6AA0 *arg2, Sub801C6AA0 *arg3, s32 arg4, s32 arg5);
void func_8008915C(View801C9294 *arg0, Sub801C6AA0 *arg1, Sub801C6AA0 *arg2, Sub801C6AA0 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C6AA0 *arg7);
s32 func_80073714(Obj801C52C0 *arg0, s32 arg1);
void func_80075418(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_801AC860[];
void func_8004D610(Sub801C6AA0 *arg0, Sub801C6AA0 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80075A90(Obj801C52F0 *arg0, s32 arg1, Sub801C6AA0 *arg2);
s32 func_80073C2C(s32 arg0, Sub801C6AA0 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C5320 *arg11);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_800131D0(s16 *arg0, s32 arg1, s32 arg2);
void func_8008A778(s32 arg0, s32 arg1, s32 arg2);
void func_801C5B00(Elem801C5F00 *arg0);
s32 func_801C56D4(Elem801C5F00 *arg0, s32 arg1, Sub801C5D80 **arg2, ...);
void func_801C66D0(s32 arg0);
extern u16 D_8019F52C[];
extern s32 D_801CCB60;
extern s32 D_801CCB64;
extern Sub801C66F8 D_801CCB6C[];
extern Sub801C66F8 D_8008DCC4[];
extern u8 D_8019FB68;
extern u8 D_8019FB94;
extern u8 D_8019FC9C;
extern u8 D_8019FD78;
extern Data801CCB0C D_801CCB0C;
s32 func_800754D0(Obj801C5320 *arg0, Data801CCB0C *arg1);
void func_80078E1C(Obj801C5320 *arg0);
s16 func_800132CC(s16 arg0, s16 arg1, s32 arg2);
s32 func_800148E4(s16 arg0, s16 arg1, s32 arg2);
void func_80077B78(Obj801C5320 *arg0, s32 arg1, u16 arg2, u8 arg3, Sub801C53FC *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
s32 func_80072A00(Obj801C52F0 *arg0);
void func_801C6ED8();
void func_80076548(View801C9294 *arg0, s32 arg1, void (*arg2)());
s32 func_8004E06C(Sub801C6AA0 *arg0, Sub801C6AA0 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(View801C9294 *arg0, Sub801C6AA0 *arg1, Sub801C6AA0 *arg2, s32 arg3);
s32 func_800749A0(View801C9294 *arg0, Sub801C6AA0 *arg1, Sub801C6AA0 *arg2, Sub801C6AA0 *arg3);
void func_8004DFF8(Sub801C6C84 *arg0, s32 arg1, Sub801C6AA0 *arg2);
void func_801C7794(Obj801C52F0 *arg0, Elem801C52F0 *arg1, u8 *arg2);
void func_8007A0E4(Obj801C52F0 *arg0, ...);
extern Ent801C81FC D_8019880E[];
extern Exp801C60F8 D_801CCB58;
extern Exp801C60F8 D_801CCB5C;
void func_800869F0(s32 arg0, Sub801C6AA0 *arg1, s32 arg2, s32 arg3, Exp801C60F8 *arg4);
void func_800873F8(Obj801C60F8 *arg0, Sub801C6AA0 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub801C6AA0 *arg1, Param801C60F8 *arg2, s32 arg3, s32 arg4);
s32 func_8006D45C(Obj801C60F8 *arg0);
void func_8006D39C(Obj801C60F8 *arg0);
void func_8008A80C(void);
extern s32 D_801CCB68;
extern u32 D_800411F4[];
extern u32 D_8019F524[];
s32 func_80014DAC(s32 arg0);
void func_80086854(s32 arg0, Sub801C6AA0 *arg1, s32 *arg2);
s32 func_80052338(void);
extern s32 D_801CCB8C;
void func_8004C318(s32 arg0);
extern s32 D_801AC81C;
s32 rsin(s32 arg0);
void func_80062860(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8004D178(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80014D78(s32 arg0);
s32 func_80015258(Sub801C6AA0 *arg0, Sub801C6AA0 *arg1, s32 arg2, Sub801C6AA0 *arg3, Sub801C6AA0 *arg4, Sub801C6AA0 *arg5, Sub801C6AA0 *arg6, s32 arg7);
extern u8 D_801A26B8[];
void func_80014728(s32 arg0, Sub801C6AA0 *arg1);
Obj801C52F0 *func_8006D5BC(Obj801C52F0 *arg0, Sub801C6AA0 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C52F0 *arg0, Obj801C52F0 *arg1, u8 *arg2, Sub801C6AA0 *arg3, Sub801C6AA0 *arg4);
void func_8007A334(Obj801C52F0 *arg0, Seg801C7DA8 *arg1, u8 *arg2);
void func_800784F8(Obj801C52F0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C52F0 *arg0, Sub801C6AA0 *arg1);
void func_8006E780(s32 *arg0, Elem801C5F00 *arg1);
extern Tbl8008FC48 D_8008FC48[];
extern Tbl8008FEE8 D_8008FEE8[];
extern Tbl8008FB58 D_8008FB58[];
extern Tbl8008E530 D_8008E530[];
extern Tbl8008E610 D_8008E610[];
s32 func_80075750(Obj801C95A8 *arg0, s32 arg1);
s32 func_80075798(Obj801C95A8 *arg0, Sub801CA6B8 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C6AA0 *arg5);
void func_80078598(Obj801CA1A8 *arg0);
s32 func_800564AC(void *arg0, s32 arg1, Sub801C6AA0 *arg2, Sub801C6AA0 *arg3, s32 arg4, Buf801CA1A8 *arg5);
Task801CA1A8 *func_80086F20(s32 arg0, Sub801C6AA0 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
void func_8007C790(Obj801CA1A8 *arg0);
extern Data801CCBAC D_801CCBAC[];
extern u8 D_801CCBF4[];
extern u8 D_8019F52E[];
extern u8 D_801CCBFC[];
extern u8 D_801CCC00[];
extern s32 D_801A5DC4;
s32 func_800143B8(Sub801C6AA0 *arg0, s32 arg1, s32 arg2, Sub801C6AA0 *arg3);
s16 func_80013390(s16 arg0, s32 arg1, s32 arg2);

#endif /* FDAT040_H */
