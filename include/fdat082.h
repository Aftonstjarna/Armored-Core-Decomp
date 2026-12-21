#ifndef FDAT082_H
#define FDAT082_H

#include "common.h"

/* @types */

typedef struct Elem801C4E64 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Elem801C4E64;

typedef struct Sub801C50B0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C50B0;

typedef struct Sub801C4E64 {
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
} Sub801C4E64;

typedef struct Sub801C94B0_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C94B0_50;

typedef struct Sub801C94B0_E {
    u8 unk0[12];
    u16 unkC[12];
} Sub801C94B0_E;

typedef struct Sub801C94B0_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C94B0_E unkE[2];
    u8 _pad56[0x2];
} Sub801C94B0_D8;

typedef struct Elem801C6B68 {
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
    Sub801C94B0_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7;
    Sub801C94B0_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Elem801C6B68;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5550;

typedef struct Obj801C4E64 {
    Elem801C4E64 *unk0;
    u8 _pad4[0x4];
    Sub801C50B0 unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x2];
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
    u8 _pad43[0x1];
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    u8 _pad4C[0x4];
    void (*unk50)(struct Obj801C4E64 *, u8);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C4E64 unk64;
    Sub801C50B0 unkCC;
    u8 _padD4[0x2A];
    u8 unkFE;
    u8 _padFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C6B68 *unk108;
    Sub801C50B0 unk10C;
    Sub801C50B0 unk114;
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
    u8 unk135;
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0xA];
} Obj801C4E64;

typedef struct Sub801C8640 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C8640;

typedef struct Sub801C819C {
    u32 unk0;
} Sub801C819C;

typedef struct Obj801C703C {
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
    u8 unk28;
} Obj801C703C;

typedef struct Sub801C6B04 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C6B04;

typedef struct Sub801C6D0C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6D0C;

typedef struct Obj801C6D0C {
    u8 _pad0[0x2C];
    Sub801C6B04 *unk2C;
    u8 _pad30[0x8];
    Sub801C6D0C *unk38;
} Obj801C6D0C;

typedef struct Obj801C6B04 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    u8 _pad10[0x4];
    Sub801C6B04 *unk14;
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
} Obj801C6B04;

typedef struct Obj801C6B68 {
    u8 _pad0[0x1000];
    u8 unk1000[1];
} Obj801C6B68;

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

typedef struct Sub801C5EA8 {
    void (*unk0)();
    s32 (*unk4)();
    Sub801C50B0 unk8;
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
    Sub801C50B0 unk22;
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

typedef struct Elem801C5EA8 {
    u8 _pad0[0x16];
    s16 unk16;
    u8 _pad18[0xE];
    s16 unk26;
    u16 *unk28;
    Sub801C5EA8 *unk2C;
    u32 unk30;
    u8 _pad34[0x4];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5EA8;

typedef struct Elem801C9158 {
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
} Elem801C9158;

typedef struct Elem801C8DCC {
    s16 unk0;
    u8 _pad2[0x16];
} Elem801C8DCC;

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

typedef struct Task801C6BF8 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
} Task801C6BF8;

typedef struct Sub801C6BF8 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C6BF8;

typedef struct Obj801C6BF8 {
    u8 _pad0[0x2C];
    Task801C6BF8 *unk2C;
    u8 _pad30[0x8];
    Sub801C6BF8 *unk38;
} Obj801C6BF8;

typedef struct Elem801C6BF8 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C6BF8;

typedef struct Obj801CB4AC {
    u8 _pad0[0x8];
    Sub801C50B0 unk8;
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
    Sub801C4E64 unk64;
    Sub801C50B0 unkCC;
    u8 _padD4[0x28];
    u8 unkFC;
    u8 _padFD[0xB];
    Elem801C6B68 *unk108;
    u8 _pad10C[0x16];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801CB4AC;

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Sub801C5D08 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u16 unk1E;
    u8 unk20;
    u8 unk21;
    u8 _pad22[0x2];
    u8 unk24;
} Sub801C5D08;

typedef struct Buf801C5D08 {
    u8 _pad0[0x16];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Buf801C5D08;

typedef struct Sub801C5C40 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
} Sub801C5C40;

typedef struct Sub801C65EC {
    u8 _pad0[0xC];
    u32 unkC;
} Sub801C65EC;

typedef struct Arg801C65EC {
    Sub801C65EC *unk0;
} Arg801C65EC;

typedef struct Obj801C5D08 {
    Sub801C5D08 *unk0;
    u8 _pad4[0xE];
    s16 unk12;
    u8 _pad14[0x22];
    u16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 _pad3D;
    u8 unk3E;
    u8 unk3F;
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
    u8 unk64;
    u8 _pad65[0x11];
    Sub801C50B0 unk76;
    u8 _pad7E[0x7E];
    u8 unkFC;
    u8 _padFD[0xB];
    u8 unk108;
    u8 _pad109[0x3F];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
} Obj801C5D08;

typedef struct Sub801C62BC {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C62BC;

typedef struct Elem801C6064 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C6064;

typedef struct View801C9C9C {
    u8 _pad0[0x8];
    Sub801C50B0 unk8;
    Sub801C50B0 unk10;
    u8 _pad18[0x14];
    s16 unk2C;
    u8 _pad2E[0x8];
    u16 unk36;
    u16 unk38;
    u8 _pad3A[0x2];
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 _pad42[0x6];
    struct View801C9C9C *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    u8 _pad58[0x8];
    struct Mdl801C7DA8 *unk60;
    Sub801C4E64 unk64;
    Sub801C50B0 unkCC;
    u8 _padD4[0x18];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 _padFE[0x1];
    u8 unkFF;
    u8 _pad100[0x8];
    Elem801C6B68 *unk108;
    Sub801C50B0 unk10C;
    u8 _pad114[0x12];
    s16 unk126;
    u8 _pad128[0x6];
    u16 unk12E;
    u8 _pad130;
    u8 unk131;
    u8 unk132;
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
} View801C9C9C;

typedef struct Buf801C9A10 {
    u8 _pad0[0x10];
    Sub801C50B0 unk10;
    Sub801C50B0 unk18;
    u8 _pad20[0x10];
} Buf801C9A10;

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
    Sub801C50B0 unk22;
} Sub801C7DA8;

typedef struct Tbl801C7DA8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Tbl801C7DA8;

typedef struct View801C9C9C_1 {
    Sub801C50B0 unk0;
    Sub801C50B0 unk8;
} View801C9C9C_1;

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

typedef struct Obj801C6AEC {
    u8 _pad0[0x10];
    Sub801C50B0 unk10;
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
} Obj801C6AEC;

typedef struct Elem801C73BC {
    u8 unk0;
    u8 _pad1[0x9];
    s16 unkA;
    u8 _padC[0x20];
} Elem801C73BC;

typedef struct Obj801C73BC {
    u8 _pad0[0x20];
    void (*unk20[1])();
} Obj801C73BC;

typedef struct Sub801CA470 {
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
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u8 unk26;
} Sub801CA470;

typedef struct Sub801CA470_Color {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Sub801CA470_Color;

typedef struct Buf801CA470 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Sub801CA470_Color unk12;
    s32 unk18;
    s32 unk1C;
} Buf801CA470;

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
    Sub801CA470_Color unk18;
} Elem8008E530;

typedef struct Elem8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Elem8008E610;

typedef struct Elem8008FB58 {
    s16 unk0;
    u8 _pad2[0x16];
} Elem8008FB58;

typedef struct Elem8008FC48 {
    s16 unk0;
    u8 _pad2[0x26];
} Elem8008FC48;

typedef struct Elem8008FEE8 {
    s16 unk0;
    u8 _pad2[0x22];
} Elem8008FEE8;

typedef struct Sub801CABB0 {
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
    Sub801CA470 unk4E[3];
} Sub801CABB0;

typedef struct Buf801CABB0 {
    u8 _pad0[0x4];
    Sub801C50B0 unk4;
    u8 _padC[0x14];
} Buf801CABB0;

typedef struct Task801CABB0 {
    u8 _pad0[0x12];
    s16 unk12;
} Task801CABB0;

/* @externs */
extern Elem801C6B68 D_801CCA8C;
void func_801CCA40(Obj801C4E64 *arg0);
extern Elem801C6B68 D_801CCFD0;
void func_801C5578(Obj801C4EB8 *arg0);
void func_801C644C(Obj801C5D08 *arg0);
void func_8004E98C(Sub801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006D39C(Obj801C6D0C *arg0);
s32 func_8006D45C();
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
Sub801C6B04 *func_80072120(s32 arg0);
void func_801C6D0C(Obj801C6D0C *arg0);
s32 func_801C6DA8(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
Sub801C6B04 *func_80073674(s32 arg0);
s32 func_801C6F80(s32 arg0, s32 arg1);
s32 func_801C6E40(Obj801C6B04 *arg0, s32 arg1);
void func_801C703C(Obj801C703C *arg0);
extern u8 D_80031A94[];
extern u8 D_80031B34[];
extern Obj801C6B68 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C50B0 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C4E64 *arg0, Sub801C50B0 *arg1);
void func_800775B8(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4, void (*arg5)());
void func_801C7BAC();
s32 func_801C94B0(Obj801C4E64 *arg0, s32 arg1, ...);
void func_801CABB0();
void func_801CB0C0();
void func_801CB40C(Obj801C4E64 *arg0);
void func_801CB710(Obj801CB4AC *arg0, s32 arg1);
void func_8008A80C();
u16 func_80073904(void);
void func_8004ECA8(Sub801C4EB8 *arg0);
extern u8 D_801A26C0[];
extern u16 D_801A26E0;
extern u16 D_801A26E2;
s32 func_80012794(s16 *arg0, u16 arg1, u16 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
extern Elem801C5EA8 D_801D0B68[];
extern Sub801C50B0 D_80039C78;
extern Elem801C9158 D_80198B08[];
void func_800759A4(Obj801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2);
void func_80075A90(Obj801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2);
void func_80075B08(Obj801C4E64 *arg0, s32 arg1, Elem801C9158 *arg2);
s32 func_80014D78(s32 arg0);
extern s16 D_801A26CE;
extern Elem801C6BF8 D_801D0B94[];
s32 func_80075FC0(Obj801CB4AC *arg0);
s32 func_8004F024(Sub801C4E64 *arg0, Sub801C50B0 *arg1);
void func_80078250(Obj801CB4AC *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801CB4AC *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_801C6758(Elem801C5EA8 *arg0, s32 arg1);
void func_801C6BF8(Obj801C6BF8 *arg0);
extern u8 D_801CD534[][0x20];
extern u8 D_801CD5B4[];
extern u8 D_801CD5D8[];
s32 rand(void);
s32 func_800754D0(Obj801C5D08 *arg0, u8 *arg1);
void func_80078E1C(Obj801C5D08 *arg0);
s32 func_800745D0(Obj801C5D08 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80073C2C(s32 arg0, Sub8004DE88 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C5D08 *arg11);
s32 func_800781E8(Obj801C5D08 *arg0);
void func_80077B78(Obj801C5D08 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
s32 func_801C5C40(Obj801C5D08 *arg0, u8 *arg1);
extern Elem801C6064 D_801D0B98[];
extern Sub801C50B0 D_801CD5F8;
extern s16 D_801CD5FC;
void func_8001380C(Sub801C50B0 *arg0, Sub801C50B0 *arg1, s32 arg2);
void func_80072180(Elem801C5EA8 *arg0);
s32 func_801C6708(struct Obj801C4EB8 *arg0);
void func_801C659C(Elem801C5EA8 *arg0, s32 arg1);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_800764C4();
void func_801C7E98();
void func_801C848C();
void func_801C8640();
void func_801C891C();
void func_801CB4AC(Obj801CB4AC *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C4E64 *arg0);
s32 func_8004EBF8(Sub801C4E64 *arg0);
void func_8004EA3C(Sub801C4E64 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801CB4AC *arg0, Sub801C50B0 *arg1);
void func_80076578(Obj801CB4AC *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801CB4AC *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80077170(Obj801CB4AC *arg0, s32 arg1, s32 arg2, Sub801C50B0 *arg3, void (*arg4)());
void func_8007732C(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4, void (*arg5)());
void func_800778B8(Obj801CB4AC *arg0, s32 arg1, s32 arg2, Sub801C50B0 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4, s32 arg5, void (*arg6)());
void func_801C7528(struct Obj801C4E64 *arg0, Sub801C5634 *arg1);
void func_801C768C(Obj801C4E64 *arg0, s32 arg1);
s32 func_801CB5E8(Obj801CB4AC *arg0);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CD604;
extern s32 D_801CD608;
extern s32 D_801CD60C;
extern s32 D_801CD610;
extern s32 D_801CD614;
extern s32 D_801CD618;
s32 SquareRoot0(s32 arg0);
s32 func_80015258(Sub801C50B0 *arg0, Sub801C50B0 *arg1, s32 arg2, Sub801C50B0 *arg3, Sub801C50B0 *arg4, Sub801C50B0 *arg5, Sub801C50B0 *arg6, s32 arg7);
s32 func_801C9A10(View801C9C9C *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
void VectorNormalSS(Sub801C50B0 *arg0, Sub801C50B0 *arg1);
void func_801C7728(View801C9C9C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4);
void func_80085E98(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C50B0 *arg3);
void func_80086448(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, Sub801C50B0 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5);
void func_8008915C(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C50B0 *arg7);
s16 func_800132CC(s16 arg0, s16 arg1, s32 arg2);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_801C595C(View801C9C9C *arg0, s32 arg1);
s32 func_801C609C(Obj801C4E64 *arg0, s32 arg1, ...);
void func_801C62BC(Obj801C5D08 *arg0, Sub801C62BC *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80076658(View801C9C9C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)());
void func_800131D0(s16 *arg0, s32 arg1, s32 arg2);
extern Elem801C73BC D_8019FB68[];
extern Obj801C73BC *D_8019F51C;
s32 func_8004F080(Sub801C4E64 *arg0, Sub801C50B0 *arg1);
void func_80075418(Obj801C5D08 *arg0, Sub801C62BC *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075798(Obj801C5D08 *arg0, Sub801C62BC *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C50B0 *arg5);
s32 func_80075750(Obj801C5D08 *arg0, u8 arg1);
extern s32 D_801AC860[];
extern s32 D_801CD600[];
void func_80086854(s32 arg0, Sub801C50B0 *arg1, s32 *arg2);
void func_800873F8(Obj801C6B04 *arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80073170(void);
void func_80076548(View801C9C9C *arg0, s32 arg1, void (*arg2)());
void func_801C78E0();
s32 func_8004E06C(Sub801C50B0 *arg0, Sub801C50B0 *arg1, u16 arg2, u16 arg3, s32 arg4);
s32 func_80074800(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, s32 arg3);
s32 func_800749A0(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3);
void func_8004DFF8(Sub801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2);
void func_801C819C(Obj801C4E64 *arg0, Elem801C6B68 *arg1, u8 *arg2);
void func_8007A0E4();
void func_800784F8(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C4E64 *arg0, Sub801C50B0 *arg1);
extern u16 D_8019F52A;
extern s16 D_801A26C2;
extern s16 D_801A26C4;
extern u16 D_80040FB0[];
extern View801C9C9C_1 D_800411C6;
extern View801C9C9C_1 D_800411D6;
extern Obj801C4E64 D_801A26B8[];
extern Obj801C4E64 D_801A2828[];
void func_80014728(s32 arg0, Sub801C50B0 *arg1);
Obj801C4E64 *func_8006D5BC(Obj801C4E64 *arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C4E64 *arg0, Obj801C4E64 *arg1, u8 *arg2, Sub801C50B0 *arg3, Sub801C50B0 *arg4);
void func_800869F0(s32 arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3, Sub801C819C *arg4);
void func_8007A334(Obj801C4E64 *arg0, View801C9C9C_1 *arg1, u8 *arg2);
extern Elem801C8DCC D_8019880E[];
void func_8006E780(s32 *arg0, Elem801C5EA8 *arg1);
void func_801C8C04(Obj801C4E64 *arg0, s32 arg1, s32 *arg2);
extern Elem8008E530 D_8008E530[];
extern Elem8008E610 D_8008E610[];
extern Elem8008FB58 D_8008FB58[];
extern Elem8008FC48 D_8008FC48[];
extern Elem8008FEE8 D_8008FEE8[];
s32 func_80073714(Obj801C4E64 *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
void func_80078598(View801C9C9C *arg0);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, Buf801CABB0 *arg5);
Task801CABB0 *func_80086F20(s32 arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
void func_8007C790(View801C9C9C *arg0);
extern u8 D_801CD61C[][0x24];
extern u8 D_801CD664[];
extern u8 D_801CD66C[];
extern u8 D_801CD670[];
extern u8 D_8019F52E[];
void D_8007618C();
void func_80076E20(Obj801CB4AC *arg0, s32 arg1, s32 arg2, void (*arg3)());
extern u8 D_801CD514[][8];
s32 func_801C5698(Obj801CB4AC *arg0);
void func_801C57E8(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_801A5DC4;
s32 func_800143B8(Sub801C50B0 *arg0, s32 arg1, s32 arg2, Sub801C50B0 *arg3);
s16 func_80013390(s16 arg0, s32 arg1, s32 arg2);

#endif /* FDAT082_H */
