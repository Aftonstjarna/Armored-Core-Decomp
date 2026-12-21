#ifndef FDAT098_H
#define FDAT098_H

#include "common.h"

/* @types */
typedef struct Sub801C6A5C {
    void (*unk0)();
    s32 (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C6A5C;

typedef struct Obj801C6BAC {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Obj801C6BAC;

typedef struct Sub801C981C_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C981C_50;

typedef struct Sub801C981C_0E {
    u8 unk0[12];
    u16 unkC[12];
} Sub801C981C_0E;

typedef struct Sub801C981C_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C981C_0E unkE[2];
    u8 _pad56[0x2];
} Sub801C981C_D8;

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
    Sub801C981C_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7;
    Sub801C981C_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Elem801C52C0;

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Sub801C605C {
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
} Sub801C605C;

typedef struct Sub801C7788 {
    u8 _pad0[0xA];
    s16 unkA;
} Sub801C7788;

typedef struct Obj801C52C0 {
    Sub801C7788 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    u8 _pad18[0x14];
    Sub801C6A5C *unk2C;
    u8 _pad30[0x6];
    u16 unk36;
    Obj801C6BAC *unk38;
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
    s32 (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C7DA8 *unk60;
    Sub801C605C unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0 *unk108;
    Sub8004DE88 unk10C;
    u8 _pad114[0x12];
    s16 unk126;
    u8 _pad128[0x6];
    u16 unk12E;
    u8 _pad130[0x1];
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
    u16 unk160;
    u8 _pad162[0x2];
} Obj801C52C0;

typedef struct Sub801C75A4 {
    void (*unk0)();
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u32 unkC;
} Sub801C75A4;

typedef struct Obj801C75A4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    u8 _pad10[0x4];
    Sub801C75A4 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 unk23;
    u16 unk24;
    u8 _pad26[0x2];
    u16 unk28;
    u8 unk2A;
    u8 _pad2B[0x1];
    u16 unk2C;
    u8 _pad2E[0x2];
} Obj801C75A4;

typedef struct Obj801C7788 {
    u8 _pad0[0x20];
    void (*unk20[1])();
} Obj801C7788;

typedef struct Obj801C53D0 {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj801C53D0;

typedef struct Obj801C52C0_fdat000 {
    u8 _pad0[0x8];
    Sub8004DE88 unk8;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x14];
    Sub801C6A5C *unk2C;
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
    void (*unk50)();
    s32 (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C605C unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x2A];
    u8 unkFE;
    u8 _padFF[0x1];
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
    u8 _pad135[0x1];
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
    u8 _pad166[0x2];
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
    Sub801C6A5C *unk2C;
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
    u32 unk30;
    u8 _pad34[0x4];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5F00;

typedef struct Sub801C5CD0 {
    void (*unk0)();
    void (*unk4)();
} Sub801C5CD0;

typedef struct Obj801C6710 {
    u8 _pad0[0x2C];
    Sub801C5CD0 *unk2C;
} Obj801C6710;

typedef struct Obj801C6870 {
    u8 _pad0[0xA];
    u16 unkA;
} Obj801C6870;

typedef struct Obj801C55F8 {
    u8 _pad0[0x2C];
    s16 unk2C;
    u8 _pad2E[0x8];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 _pad3D[0x13];
    void (*unk50)();
    s32 (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C605C unk64;
    u8 _padCC[0x30];
    u16 unkFC;
    u8 _padFE[0x62];
    u16 unk160;
} Obj801C55F8;

typedef struct Elem801C7308 {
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
            u8 unk0;
            u8 unk1;
        } b;
        u16 h;
    } unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C7308;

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

typedef struct Task801C6A98 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
} Task801C6A98;

typedef struct Sub801C6A98 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C6A98;

typedef struct Obj801C6A98 {
    u8 _pad0[0x2C];
    Task801C6A98 *unk2C;
    u8 _pad30[0x8];
    Sub801C6A98 *unk38;
} Obj801C6A98;

typedef struct Elem801C6A98 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C6A98;

typedef struct Seg801C7DA8 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Seg801C7DA8;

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
    Sub801C605C unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x34];
    Elem801C52C0 *unk108;
    Seg801C7DA8 unk10C;
    u8 _pad11C[0x6];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801C93D4;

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
    Sub8004DE88 unk22;
} Sub801C7DA8;

typedef struct Sub801CA7DC_22 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
} Sub801CA7DC_22;

typedef struct Color801CA7DC {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Color801CA7DC;

typedef struct Buf801CA7DC {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Color801CA7DC unk12;
    u8 _pad16[0x2];
    s32 unk18;
    s32 unk1C;
} Buf801CA7DC;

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
    Color801CA7DC unk18;
} Elem8008E530;

typedef struct Elem8008E610 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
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

typedef struct Elem801C6064 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C6064;

typedef struct Buf801C5314 {
    u8 _pad0[0x16];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Buf801C5314;

typedef struct Buf801C9D7C {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    u8 _pad20[0x10];
} Buf801C9D7C;

typedef struct Sub801C53F0 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C53F0;

typedef struct Obj801C5314 {
    Sub801C53F0 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x22];
    u16 unk36;
    u8 _pad38[0x7];
    u8 unk3F;
    u8 unk40;
    u8 _pad41[0x7];
    struct Obj801C5314 *unk48;
    u8 _pad4C[0x2A];
    Sub8004DE88 unk76;
    u8 _pad7E[0x7E];
    u16 unkFC;
    u8 _padFE[0x4A];
    s16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
} Obj801C5314;

typedef struct Task801C64BC {
    void (*unk0)();
    s32 (*unk4)();
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
} Task801C64BC;

typedef struct Sub801C64BC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u16 unkC;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u16 unk14;
} Sub801C64BC;

typedef struct Sub801CDDC4 {
    u8 unk0[0x24];
    u8 unk24[0x6];
    u16 unk2A;
} Sub801CDDC4;

typedef struct Obj801C64BC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x2];
    Sub8004DE88 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x2];
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x6];
    Task801C64BC *unk2C;
    u8 _pad30[0x8];
    Sub801C64BC *unk38;
} Obj801C64BC;

typedef struct Sub801C5A5C {
    u8 _pad0[0xC];
    u32 unkC;
} Sub801C5A5C;

typedef struct Obj801C5F5C {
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
} Obj801C5F5C;

typedef struct Sub801C6CE0 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA9];
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
} Sub801C6CE0;

typedef struct Elem801C7044 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    u8 _pad10[0x54];
    Sub801C605C unk64;
    u8 _padCC[0xA4];
} Elem801C7044;

typedef struct Sub801C89AC {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C89AC;

typedef struct Sub801C8508 {
    u32 unk0;
} Sub801C8508;

typedef struct Sub801C62DC_Arg {
    u8 _pad0[0x2];
    u16 unk2;
} Sub801C62DC_Arg;

typedef struct Sub801C62DC {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
} Sub801C62DC;

typedef struct Sub801CE398 {
    u32 unk0 : 17;
    u32 unk17 : 10;
    u32 unk27 : 5;
} Sub801CE398;

typedef struct Sub801C662C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
} Sub801C662C;

typedef struct Obj801C662C {
    u8 _pad0[0x28];
    u16 *unk28;
    u8 _pad2C[0xC];
    Sub801C662C *unk38;
} Obj801C662C;

typedef struct Elem801C662C {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    Sub8004DE88 unk4;
    u8 _padC[0x6];
    s16 unk12;
    u8 _pad14[0x18];
} Elem801C662C;

typedef struct Sub801C7150 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
    Sub8004DE88 unk8;
} Sub801C7150;

typedef struct Obj801C7150 {
    Sub8004DE88 unk0;
    u8 _pad8[0x6];
    s16 unkE;
    u8 _pad10[0x4];
    Sub801C75A4 *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
    u8 _pad1E[0x2];
    u16 unk20;
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u16 unk26;
} Obj801C7150;

typedef struct Obj801C741C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    u8 _pad10[0x4];
    Sub801C75A4 *unk14;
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
} Obj801C741C;

typedef struct Sub801C6804 {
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
} Sub801C6804;

typedef struct Obj801C6804 {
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
    Sub801C6A5C *unk2C;
    u8 _pad30[0x8];
    Sub801C6804 *unk38;
} Obj801C6804;

typedef struct Sub801C6E18 {
    u8 _pad0[0xC];
    Elem801C7308 *unkC;
} Sub801C6E18;

typedef struct Obj801C6E18 {
    Sub8004DE88 unk0;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x4];
    Sub801C6E18 *unk14;
    u8 _pad18[0x10];
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    u8 _pad2E[0x2];
} Obj801C6E18;

typedef struct Obj801C95DC {
    u8 _pad0[0x8];
    Sub8004DE88 unk8;
    u8 _pad10[0x1C];
    s16 unk2C;
    u8 _pad2E[0xF];
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj801C95DC *unk48;
    u8 _pad4C[0x18];
    Sub801C605C unk64;
    u8 _padCC[0x20];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 _padFE[0x1];
    u8 unkFF;
} Obj801C95DC;

typedef struct Sub801CB42C {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801CB42C;

typedef struct Sub801CAF1C_4E {
    u16 unk0;
    u8 _pad2[0x26];
} Sub801CAF1C_4E;

typedef struct Elem801CAF1C {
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
    Sub801CAF1C_4E unk4E[3];
} Elem801CAF1C;

typedef struct Buf801CAF1C {
    u8 _pad0[0x4];
    Sub8004DE88 unk4;
    u8 _padC[0x14];
} Buf801CAF1C;

typedef struct Sub801CAF1C_Ret {
    u8 _pad0[0x12];
    s16 unk12;
} Sub801CAF1C_Ret;

typedef struct Elem801CE3D0 {
    u8 unk0[0x24];
} Elem801CE3D0;

/* @externs */
extern Elem801C52C0 D_801CCDF8[];
void func_801CCDAC(Obj801C52C0 *arg0);
extern Elem801C52C0 D_801CDE08;
Sub801C6A5C *func_80072120(s32 arg0);
s32 func_801C6804(Obj801C6804 *arg0, s32 arg1, s32 arg2, ...);
void func_8006D39C(Obj801C52C0 *arg0);
s32 func_8006D45C();
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
void func_801C6BAC(Obj801C52C0 *arg0);
s32 func_801C6C48(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
Sub801C75A4 *func_80073674(s32 arg0);
s32 func_801C755C(s32 arg0, s32 arg1);
s32 func_801C741C(Obj801C741C *arg0, s32 arg1);
void func_801C7618(Obj801C5F00 *arg0);
void func_801C767C(Obj801C5F00 *arg0);
extern s32 D_80049E74;
extern Obj801C7788 *D_8019F51C;
extern s32 D_801CE3B4;
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_801C5678(Obj801C52C0 *arg0);
extern Obj801C53D0 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C605C *arg0, Sub8004DE88 *arg1);
void func_800775B8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_801C7F18();
void func_801CB778(Obj801C52C0_fdat000 *arg0);
s32 func_801C981C(Obj801C52C0_fdat000 *arg0, s32 arg1, ...);
void func_801CAF1C(Obj801C52C0 *arg0);
void func_801CB42C(Obj801C52C0 *arg0, Sub801CB42C *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075750(Obj801C52C0 *arg0, s32 arg1);
s32 func_80075798(Obj801C52C0 *arg0, Sub801CB42C *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5);
void func_801CBA7C(Obj801C93D4 *arg0, s32 arg1);
void func_8008A80C();
u16 func_80073904(void);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
extern u8 D_801A26C0[];
extern u16 D_801A26E0;
extern u16 D_801A26E2;
s32 func_80012794(s16 *arg0, u16 arg1, u16 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
extern Elem801C5F00 D_801D0B68[];
void func_801C662C(Obj801C662C *arg0);
void func_8004E98C(Sub801C605C *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_801C5554(Obj801C55F8 *arg0, s32 arg1, ...);
void func_801C53F0(Obj801C5314 *arg0);
void func_801C55A4(Obj801C55F8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_801C58E8(Obj801C55F8 *arg0, s32 arg1, ...);
void func_801C5784(Obj801C5314 *arg0);
void func_801C5938(Obj801C55F8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 rand(void);
extern Elem801C7308 D_80198B08[];
void func_801C6E04();
void func_801C6E18();
void func_801C7044();
s32 func_801C7150();
extern Sub8004DE88 D_80039C78;
void func_800759A4(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075B08(Obj801C52C0_fdat000 *arg0, s32 arg1, Elem801C7308 *arg2);
extern s16 D_801A26CE;
extern Elem801C6A98 D_801D0B94[];
s32 func_80075FC0(Obj801C93D4 *arg0);
s32 func_8004F024(Sub801C605C *arg0, Sub8004DE88 *arg1);
void func_80078250(Obj801C93D4 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C93D4 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_801C5BC8(Elem801C5F00 *arg0, s32 arg1);
void func_801C6A98(Obj801C6A98 *arg0);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CE3B8;
extern s32 D_801CE3BC;
extern s32 D_801CE3C0;
extern s32 D_801CE3C4;
extern s32 D_801CE3C8;
extern s32 D_801CE3CC;
s32 SquareRoot0(s32 arg0);
s32 func_801C9D7C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C605C *arg0);
s32 func_800745D0(Obj801C52C0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void func_80015258(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, s32 arg7);
void VectorNormalSS(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
void func_801C7A94(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
void func_80085E98(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801C52C0 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_80086448(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
extern Elem801C6064 D_801D0B98[];
extern Sub8004DE88 D_801CE390;
extern s16 D_801CE394;
void func_8001380C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2);
void func_80072180(Elem801C5F00 *arg0);
s32 func_801C5B78(struct Obj801C4EB8 *arg0);
void func_801C5A0C(Elem801C5F00 *arg0, s32 arg1);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_80076E20(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_801C8204();
void func_801C87F8();
void func_801C89AC();
void func_801C8C88();
void func_801CB818(Obj801C93D4 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C605C *arg0);
void func_8004EA3C(Sub801C605C *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C93D4 *arg0, Sub8004DE88 *arg1);
void func_80076578(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80077170(Obj801C93D4 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, void (*arg4)());
void func_8007732C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_800778B8(Obj801C93D4 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)());
void func_801C7894(struct Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_801C79F8(Obj801C52C0 *arg0, s32 arg1);
s32 func_801CB954(Obj801C93D4 *arg0);
s32 func_80073714(Obj801C55F8 *arg0, s32 arg1);
void func_80075418(Obj801C55F8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern u8 D_80031A94[];
extern u8 D_80031B34[];
void func_80075A90(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_801C9524(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_801C9580(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub8004DE88 *arg2);
s32 func_801CAEC8(Obj801C52C0 *arg0, Sub8004DE88 *arg1);
s32 func_80073C2C(Obj801C5314 *arg0, Sub8004DE88 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C5314 *arg11);
void func_800131D0(s16 *arg0, s32 arg1, s32 arg2);
extern s32 D_801AC860[];
extern s32 D_801CE3A8;
extern Elem801C7044 D_801A26B8[];
Sub801C6CE0 *func_80086854(s32 arg0, Obj801C75A4 *arg1, s32 *arg2);
s32 func_8004F080(Sub801C605C *arg0, Sub8004DE88 *arg1);
s32 func_801C8D90(Elem801C7308 *arg0, s32 arg1);
s32 func_801C8E60(Elem801C7308 *arg0, s32 arg1, s32 arg2);
extern Sub801CDDC4 D_801CDDC4;
extern Sub801CDDC4 D_801CE34C;
s32 func_800754D0(Obj801C5314 *arg0, u8 *arg1);
void func_80078E1C(Obj801C5314 *arg0);
s16 func_800132CC(s16 arg0, s16 arg1, s32 arg2);
s32 func_800148E4(s16 arg0, s16 arg1, s32 arg2);
void func_80077B78(Obj801C5314 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
void func_801C6068(Obj801C64BC *arg0);
s32 func_80072A00(Obj801C64BC *arg0);
s32 func_801C62DC(Obj801C64BC *arg0, s32 arg1, s32 arg2, ...);
extern Sub801CE398 D_801CE398;
extern Sub801CE398 D_801CE39C;
extern Sub801CE398 D_801CE3A0;
extern Sub801CE398 D_801CE3A4;
extern Elem801C662C D_8019FAB8[];
void func_800869F0(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, Sub801CE398 *arg4);
void func_800873F8(Obj801C64BC *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub8004DE88 *arg1, Sub801C62DC *arg2, s32 arg3, s32 arg4);
s16 func_8006E6B4(s16 arg0, Sub8004DE88 *arg1);
void func_80073170(void);
extern s32 D_801CE3AC;
extern s32 D_801CE3B0;
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_801C7C4C();
s32 func_8004E06C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
void func_8004DFF8(Sub801C605C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_801C8508(Obj801C93D4 *arg0, Elem801C52C0 *arg1, u8 *arg2);
void func_8007A0E4();
extern Elem8019880E D_8019880E[];
void func_80014338(Sub8004DE88 *arg0, s32 arg1, Sub8004DE88 *arg2);
s32 func_80014D78(s32 arg0);
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
Elem801C7044 *func_8006D5BC(Obj801C93D4 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C93D4 *arg0, Elem801C7044 *arg1, u8 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
void func_8007A334(Obj801C93D4 *arg0, Seg801C7DA8 *arg1, u8 *arg2);
void func_800784F8(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C93D4 *arg0, Sub8004DE88 *arg1);
extern s32 D_801A5DC4;
s32 func_800143B8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);
void func_8006E780(u32 *arg0, Elem801C5F00 *arg1);
extern Elem8008E530 D_8008E530[];
extern Elem8008E610 D_8008E610[];
extern Elem8008FB58 D_8008FB58[];
extern Elem8008FC48 D_8008FC48[];
extern Elem8008FEE8 D_8008FEE8[];
void func_80078598(Obj801C52C0 *arg0);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, Buf801CAF1C *arg5);
Sub801CAF1C_Ret *func_80086F20(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
void func_8007C790(Obj801C52C0 *arg0);
void func_801CA008(Obj801C52C0 *arg0, Sub801C7DA8 *arg1);
void func_801CA7DC(Obj801C52C0 *arg0, Sub801C7DA8 *arg1);
void func_801CAB4C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1);
extern u8 D_8019F52E[];
extern u8 D_801CE418[];
extern u8 D_801CE420[];
extern u8 D_801CE424[];
extern Elem801CE3D0 D_801CE3D0[];

#endif /* FDAT098_H */
