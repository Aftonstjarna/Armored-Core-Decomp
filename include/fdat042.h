#ifndef FDAT042_H
#define FDAT042_H

#include "common.h"

/* @types */

typedef struct Obj801C5624 {
    u8 _pad0[0x12];
    u16 unk12;
    u8 _pad14[0xB8];
    s16 unkCC;
} Obj801C5624;

typedef struct Sub801C9918_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C9918_50;

typedef struct Sub801C9918_E {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801C9918_E;

typedef struct Sub801C9918_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C9918_E unkE[2];
    u8 _pad56[0x2];
} Sub801C9918_D8;

typedef struct Elem801C659C {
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
    u8 _pad34[0x4];
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    u8 unk3C[0x6];
    u16 unk42;
    u16 unk44;
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u16 unk4C;
    u8 unk4E[0x2];
    Sub801C9918_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[0x8];
    u8 _padD7;
    Sub801C9918_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[0xC][0x21];
} Elem801C659C;

typedef struct Sub801C8AA8 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C8AA8;

typedef struct Sub801C7910 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C7910;

typedef struct Seg801C7DA8 {
    Sub801C7910 unk0;
    Sub801C7910 unk8;
} Seg801C7DA8;

typedef struct Sub801C70F0 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u8 unk10;
    u8 _pad11;
    s16 unk12;
    u16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
} Sub801C70F0;

typedef struct Sub801C6E3C {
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
} Sub801C6E3C;

typedef struct Sub801C5680 {
    u16 unk0;
    u8 _pad2[0x5];
    s8 unk7;
} Sub801C5680;

typedef struct Obj801C6554 {
    u8 _pad0[0x8];
    Sub801C7910 unk8;
    Sub801C7910 unk10;
    u8 _pad18[0x14];
    Sub801C70F0 *unk2C;
    u8 _pad30[0x6];
    u16 unk36;
    Sub801C5680 *unk38;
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
    struct Obj801C6554 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C7DA8 *unk60;
    Sub801C6E3C unk64;
    Sub801C7910 unkCC;
    u8 _padD4[0x2A];
    u8 unkFE;
    u8 _padFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C659C *unk108;
    Sub801C7910 unk10C;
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
} Obj801C6554;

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

typedef struct Sub801C7394 {
    void (*unk0)();
} Sub801C7394;

typedef struct Obj801C7394 {
    u8 _pad0[0x14];
    Sub801C7394 *unk14;
} Obj801C7394;

typedef struct Obj801C7910 {
    u8 _pad0[0x1000];
    u8 unk1000[1];
    u8 _pad1001[0xFF];
    u8 unk1100[1];
    u8 _pad1101[0x1FF];
    u8 unk1300[1];
    u8 _pad1301[0xBFF];
    u8 unk1F00[1];
} Obj801C7910;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5550;

typedef struct Obj801C52C0_fdat000 {
    u8 _pad0[0x8];
    Sub801C7910 unk8;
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
    Sub801C6E3C unk64;
    Sub801C7910 unkCC;
    u8 _padD4[0x2A];
    u8 unkFE;
    u8 _padFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C659C *unk108;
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

typedef struct Elem801C95C0 {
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
} Elem801C95C0;

typedef struct Ent8019880E {
    s16 unk0;
    u8 _pad2[0x16];
} Ent8019880E;

typedef struct Sub801A2828 {
    u8 _pad0[0xE];
    s16 unkE;
} Sub801A2828;

typedef struct Obj8019FB68 {
    u8 _pad0[0x2CC0];
    Sub801A2828 unk2CC0;
} Obj8019FB68;

typedef struct Obj8019F51C {
    u8 _pad0[0x20];
    void (*unk20[1])(Sub801A2828 *);
} Obj8019F51C;

typedef struct Task801C712C {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
} Task801C712C;

typedef struct Sub801C712C {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C712C;

typedef struct Obj801C712C {
    u8 _pad0[0x2C];
    Task801C712C *unk2C;
    u8 _pad30[0x8];
    Sub801C712C *unk38;
    u8 _pad3C[0x4];
} Obj801C712C;

typedef struct Elem801C712C {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C712C;

typedef struct Obj801C95A8 {
    u8 _pad0[0x8];
    Sub801C7910 unk8;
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
    Sub801C6E3C unk64;
    Sub801C7910 unkCC;
    u8 _padD4[0x28];
    u8 unkFC;
    u8 _padFD[0xB];
    Elem801C659C *unk108;
    Seg801C7DA8 unk10C;
    u8 _pad11C[0x6];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801C95A8;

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

typedef struct Sub801C5C74 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
} Sub801C5C74;

typedef struct Obj801C6480 {
    u8 _pad0[0x41];
    u8 unk41;
    u8 unk42;
    u8 _pad43;
    u16 unk44;
    u8 _pad46[0xA];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    u8 unk64;
    u8 _pad65[0x11];
    Sub801C7910 unk76;
    u8 _pad7E[0x8A];
    u8 unk108;
    u8 _pad109[0x5B];
    u16 unk164;
} Obj801C6480;

typedef struct Obj801C5D08 {
    Sub801C5D08 *unk0;
    u8 _pad4[0x4];
    Sub801C7910 unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x18];
    s16 unk2C;
    u8 _pad2E[0x2];
    s16 unk30;
    u8 _pad32[0x4];
    u16 unk36;
    u8 _pad38[0x6];
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 _pad41[0x7];
    s32 unk48;
    u8 _pad4C[0x2A];
    s16 unk76;
    s16 unk78;
    u8 _pad7A[0x82];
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
} Obj801C5D08;

typedef struct Sub8006D4BC {
    u8 _pad0[0x4];
    Obj801C712C *unk4;
    u8 _pad8[0x6];
    u16 unkE;
} Sub8006D4BC;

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
    Sub801C7910 unk22;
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

typedef struct View801C65CC {
    void *unk0;
    u8 _pad4[0x4];
    Sub801C7910 unk8;
    Sub801C7910 unk10;
    u8 _pad18[0x14];
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    u8 _pad34[0x2];
    u16 unk36;
    u8 _pad38[0x8];
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    u16 unk44;
    u8 _pad46[0xE];
    void (*unk54)();
    u8 _pad58[0xC];
    Sub801C6E3C unk64;
    Sub801C7910 unkCC;
    u8 _padD4[0x34];
    s16 unk108;
    u8 _pad10A[0x66];
} View801C65CC;

typedef struct Elem801C65CC {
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
} Elem801C65CC;

typedef struct Sub801C7240 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 _pad5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C7240;

typedef struct Obj801C7240 {
    u8 _pad0[0x2C];
    Sub801C70F0 *unk2C;
    u8 _pad30[0x8];
    Sub801C7240 *unk38;
} Obj801C7240;

typedef struct Elem8019FAB8 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2A];
} Elem8019FAB8;

typedef struct Ent8019FAB8 {
    u8 _pad0[0x40];
    u8 unk40;
    u8 _pad41[0x11F];
    u16 unk160;
    u8 _pad162[0xE];
} Ent8019FAB8;

typedef struct Obj8019FAB8 {
    Elem8019FAB8 unk0[0x100];
    Ent8019FAB8 unk2C00[1];
} Obj8019FAB8;

typedef struct Obj801C73D0 {
    Sub801C7910 unk0;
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
} Obj801C73D0;

typedef struct Obj801C74EC {
    Sub801C7910 unk0;
    u8 _pad8[0x1A];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
} Obj801C74EC;

typedef struct Sub801C62F0 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C62F0;

typedef struct Sub801C6E98 {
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
} Sub801C6E98;

typedef struct Obj801C6E98 {
    u8 _pad0[0x10];
    Sub801C7910 unk10;
    Sub801C7910 unk18;
    Sub801C7910 unk20;
    u8 _pad28[0x4];
    Sub801C70F0 *unk2C;
    u8 _pad30[0x8];
    Sub801C6E98 *unk38;
} Obj801C6E98;

typedef struct Arg801C6E98 {
    u8 _pad0[0x2];
    u16 unk2;
} Arg801C6E98;

typedef struct Cfg801C6E98 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[3];
} Cfg801C6E98;

typedef struct Bit801CD65C {
    u32 unk0 : 17;
    u32 unk17 : 10;
    u32 unk27 : 5;
} Bit801CD65C;

typedef struct Sub801C96D8 {
    u8 _pad0[0xA];
    u16 unkA;
} Sub801C96D8;

typedef struct Obj801C96D8 {
    u8 _pad0[0x2C];
    u16 unk2C;
    u8 _pad2E[0xF];
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0x6];
    Sub801C96D8 *unk48;
    u8 _pad4C[0x18];
    u8 unk64;
    u8 _pad65[0x87];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 _padFE;
    u8 unkFF;
} Obj801C96D8;

typedef struct Buf801C9E78 {
    u8 _pad0[0x10];
    Sub801C7910 unk10;
    Sub801C7910 unk18;
    u8 _pad20[0x10];
} Buf801C9E78;

typedef struct Color801CA8D8 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Color801CA8D8;

typedef struct Desc801CA8D8 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Color801CA8D8 unk12;
    u8 _pad16[0x2];
    u32 unk18;
    u32 unk1C;
} Desc801CA8D8;

typedef struct Info801CA8D8 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
} Info801CA8D8;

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
    Color801CA8D8 unk18;
} Tbl8008E530;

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

typedef struct Tbl8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Tbl8008E610;

typedef struct Sub801CB018 {
    u8 _pad0[0x4];
    Sub801C7910 unk4;
    u8 _padC[0x14];
} Sub801CB018;

typedef struct Task801CB018 {
    u8 _pad0[0x12];
    s16 unk12;
} Task801CB018;

typedef struct Elem801CB018_4E {
    u16 unk0;
    u8 _pad2[0x26];
} Elem801CB018_4E;

/* @externs */
void func_801C55AC(Obj801C4EB8 *arg0);
void func_801C6480(Obj801C6554 *arg0);
extern Elem801C659C D_801CCFD8;
void func_801CCEA8(Obj801C6554 *arg0);
void func_8004E98C(Sub801C6E3C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801C6D64(Obj801C5D08 *arg0);
Sub801C70F0 *func_80072120(s32 arg0);
s32 func_801C6E98(Obj801C6E98 *arg0, s32 arg1, s32 arg2, ...);
void func_801C7240(Obj801C7240 *arg0);
Sub801C7394 *func_80073674(s32 arg0);
void func_801C7360(Obj801C7360 *arg0);
void func_801C73D0(Obj801C73D0 *arg0);
void func_801C74EC(Obj801C74EC *arg0);
extern Obj801C7910 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C7910 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C7910 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C6E3C *arg0, Sub801C7910 *arg1);
void func_800775B8(Obj801C6554 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C7910 *arg4, void (*arg5)());
void func_801C8014();
void func_801CB874(Obj801C52C0_fdat000 *arg0);
s32 func_801C9918(Obj801C52C0_fdat000 *arg0, s32 arg1, ...);
void func_801CB018();
void func_801CB528();
void func_801CBB78(Obj801C95A8 *arg0, s32 arg1);
s32 func_80073714(Obj801C52C0_fdat000 *arg0, s32 arg1);
u16 func_80073904(void);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
void func_8004ECA8(Sub801C4EB8 *arg0);
extern Sub801C7910 D_80039C78;
extern Elem801C95C0 D_80198B08[];
void func_800759A4(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C7910 *arg2);
void func_80075B08(Obj801C52C0_fdat000 *arg0, s32 arg1, Elem801C95C0 *arg2);
extern s32 D_801AC80C;
extern Obj8019FB68 D_8019FB68;
extern Obj8019F51C *D_8019F51C;
void func_80078B14(Sub801A2828 *arg0, Obj8019FB68 *arg1);
s32 func_80014D78(s32 arg0);
extern s16 D_801A26CE;
extern Elem801C712C D_801D0B94[];
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
s32 func_80075FC0(Obj801C95A8 *arg0);
s32 func_8004F024(Sub801C6E3C *arg0, Sub801C7910 *arg1);
void func_80078250(Obj801C95A8 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C95A8 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern Obj801C712C D_801D0B68[];
void func_801C712C(Obj801C712C *arg0);
extern u8 D_801CCF14[][0x20];
extern u8 D_801CCF94[];
extern u8 D_801CCFB8[];
s32 rand(void);
s32 func_800754D0(Obj801C5D08 *arg0, u8 *arg1);
void func_80078E1C(Obj801C5D08 *arg0);
s32 func_800745D0(Obj801C5D08 *arg0, Sub801C7910 *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80073C2C(s32 arg0, Sub801C7910 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C5D08 *arg11);
s32 func_800781E8(Obj801C5D08 *arg0);
void func_80077B78(Obj801C5D08 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
s32 func_801C5C74(Obj801C5D08 *arg0, u8 *arg1);
extern s32 D_801A5DC8;
extern u8 D_801CD638[];
Sub8006D4BC *func_80075030(Obj801C5D08 *arg0, s32 arg1);
void D_80076014();
void D_80076078();
void D_800760DC();
void D_800764C4();
void func_801C8300();
void func_801C88F4();
void func_801C8AA8();
void func_801C8D84(Obj801C95A8 *arg0);
void func_801CB914(Obj801C95A8 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C6E3C *arg0);
s32 func_8004EBF8(Sub801C6E3C *arg0);
void func_8004EA3C(Sub801C6E3C *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C95A8 *arg0, Sub801C7910 *arg1);
void func_80076578(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80077170(Obj801C95A8 *arg0, s32 arg1, s32 arg2, Sub801C7910 *arg3, void (*arg4)());
void func_8007732C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C7910 *arg4, void (*arg5)());
void func_800778B8(Obj801C95A8 *arg0, s32 arg1, s32 arg2, Sub801C7910 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C7910 *arg4, s32 arg5, void (*arg6)());
void func_801C7990(struct Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_801C7AF4(Obj801C6554 *arg0, s32 arg1);
s32 func_801CBA50(Obj801C95A8 *arg0);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CD668;
extern s32 D_801CD66C;
extern s32 D_801CD670;
extern s32 D_801CD674;
extern s32 D_801CD678;
extern s32 D_801CD67C;
s32 SquareRoot0(s32 arg0);
s32 func_801C9E78(Obj801C6554 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
void VectorNormalSS(Sub801C7910 *arg0, Sub801C7910 *arg1);
void func_801C7B90(Obj801C6554 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C7910 *arg4);
void func_80085E98(Obj801C6554 *arg0, Sub801C7910 *arg1, Sub801C7910 *arg2, Sub801C7910 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C6554 *arg0, Sub801C7910 *arg1, Sub801C7910 *arg2, Sub801C7910 *arg3, s32 arg4, s32 arg5);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C7910 *arg3);
void func_80086448(Obj801C6554 *arg0, Sub801C7910 *arg1, Sub801C7910 *arg2, Sub801C7910 *arg3, Sub801C7910 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C6554 *arg0, Sub801C7910 *arg1, Sub801C7910 *arg2, Sub801C7910 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C6554 *arg0, Sub801C7910 *arg1, Sub801C7910 *arg2, Sub801C7910 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C7910 *arg7);
Sub8006D4BC *func_8006D4BC(s32 arg0);
void func_80014728(s32 arg0, Sub801C7910 *arg1);
s16 func_8006E6B4(s16 arg0, Sub801C7910 *arg1);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_8004D178(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern u8 D_801CD5FC[];
extern Elem801C65CC D_801CD51C[];
extern u8 D_8019F518;
extern u8 D_801CD620[];
extern u8 D_801CD624[];
extern u8 D_801CD628[];
extern u8 D_801CD62C[];
extern u8 D_801CD630[];
extern u8 D_801CD634[];
extern View801C65CC D_801A26B8[];
extern s32 D_8019F524[];
extern u16 D_801987D8[];
extern u16 D_8019F52A;
void func_80075418(Obj801C52C0_fdat000 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_801CD664;
void func_8008A798(s32 arg0);
void func_80075A90(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C7910 *arg2);
s16 func_800132CC(s16 arg0, s16 arg1, s16 arg2);
void func_801C5990(Obj801C6554 *arg0, s32 arg1);
s32 func_801C60D0(Obj801C52C0_fdat000 *arg0, s32 arg1, ...);
void func_801C62F0();
void func_80076658(Obj801C6554 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)());
extern Obj8019FAB8 D_8019FAB8;
s32 func_8006D45C();
void func_8004D610(Sub801C7910 *arg0, Sub801C7910 *arg1, u16 arg2, u8 arg3, u8 arg4, u8 arg5, s8 arg6, u8 arg7);
s32 func_8004F080(Sub801C6E3C *arg0, Sub801C7910 *arg1);
s32 func_801C8E8C(Elem801C95C0 *arg0, s32 arg1);
s32 func_801C8F5C(Elem801C95C0 *arg0, s32 arg1, s32 arg2);
s32 func_80075798(Obj801C52C0_fdat000 *arg0, Sub801C62F0 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C7910 *arg5);
s32 func_80075750(Obj801C52C0_fdat000 *arg0, s32 arg1);
void func_801C7D48();
void func_80076548(Obj801C6554 *arg0, s32 arg1, void (*arg2)());
s32 func_8004E06C(Sub801C7910 *arg0, Sub801C7910 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(Obj801C6554 *arg0, Sub801C7910 *arg1, Sub801C7910 *arg2, s32 arg3);
s32 func_800749A0(Obj801C6554 *arg0, Sub801C7910 *arg1, Sub801C7910 *arg2, Sub801C7910 *arg3);
void func_8004DFF8(Sub801C6E3C *arg0, s32 arg1, Sub801C7910 *arg2);
void func_801C8604(Obj801C95A8 *arg0, Elem801C659C *arg1, u8 *arg2);
void func_8007A0E4();
void func_800784F8(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C95A8 *arg0, Sub801C7910 *arg1);
extern Bit801CD65C D_801CD65C;
extern Bit801CD65C D_801CD660;
void func_800869F0(s32 arg0, Sub801C7910 *arg1, s32 arg2, s32 arg3, Bit801CD65C *arg4);
void func_800873F8(Obj801C6E98 *arg0, Sub801C7910 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub801C7910 *arg1, Cfg801C6E98 *arg2, s32 arg3, s32 arg4);
void func_8006D39C(Obj801C6E98 *arg0);
void func_80015258(Sub801C7910 *arg0, Sub801C7910 *arg1, s32 arg2, Sub801C7910 *arg3, Sub801C7910 *arg4, Sub801C7910 *arg5, Sub801C7910 *arg6, s32 arg7);
extern u16 D_80040FB0;
extern Seg801C7DA8 D_800411C6;
extern Seg801C7DA8 D_800411D6;
extern View801C65CC D_801A2828[];
View801C65CC *func_8006D5BC(Obj801C95A8 *arg0, Sub801C7910 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C95A8 *arg0, View801C65CC *arg1, u8 *arg2, Sub801C7910 *arg3, Sub801C7910 *arg4);
void func_8007A334(Obj801C95A8 *arg0, Seg801C7DA8 *arg1, u8 *arg2);
extern Ent8019880E D_8019880E[];
void func_8006E780(s32 *arg0, Obj801C712C *arg1);
void func_801C906C(Obj801C52C0_fdat000 *arg0, s32 arg1, s32 *arg2);
extern Tbl8008E530 D_8008E530[];
extern Tbl8008FB58 D_8008FB58[];
extern Tbl8008FC48 D_8008FC48[];
extern Tbl8008FEE8 D_8008FEE8[];
extern Tbl8008E610 D_8008E610[];
void func_80078598(Obj801C6554 *arg0);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub801C7910 *arg2, Sub801C7910 *arg3, s32 arg4, Sub801CB018 *arg5);
Task801CB018 *func_80086F20(s32 arg0, Sub801C7910 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
void func_8007C790(Obj801C6554 *arg0);
extern u8 D_801CD680[][0x24];
extern u8 D_801CD6C8[];
extern u8 D_8019F52E[];
extern u8 D_801CD6D0[];
extern u8 D_801CD6D4[];

void D_8007618C();
void func_80076E20(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
extern u8 D_801CCEF4[][8];
s32 func_801C56CC(Obj801C95A8 *arg0);
void func_801C581C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_801A5DC4;
s32 func_800143B8(Sub801C7910 *arg0, s32 arg1, s32 arg2, Sub801C7910 *arg3);
s16 func_80013390(s16 arg0, s32 arg1, s32 arg2);

#endif /* FDAT042_H */
