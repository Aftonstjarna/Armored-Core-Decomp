#ifndef FDAT204_H
#define FDAT204_H

#include "common.h"
#include "gte.h"

/* @types */
typedef struct Vs8004BF3C {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
} Vs8004BF3C;

typedef struct Elem8004EDA8 {
    u8 _pad0[0x10];
    s16 unk10;
} Elem8004EDA8;

typedef struct Elem8004EE5C {
    u16 unk0;
} Elem8004EE5C;

typedef struct Sub8004EDA8 {
    u8 _pad0[0x8];
    s32 unk8;
    u16 unkC[1];
} Sub8004EDA8;

typedef struct Sub8004F0B8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004F0B8;

typedef struct Obj8004F0B8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Obj8004F0B8;

typedef struct Sub8004EA8C {
    u16 unk0;
    u16 unk2;
} Sub8004EA8C;

typedef struct Sub8004EB3C {
    s16 unk0;
    s16 unk2;
} Sub8004EB3C;

typedef struct Sub8004EEAC {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    s8 unk3;
} Sub8004EEAC;

typedef struct Obj8004EDA8 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 _pad5[0x1];
    u16 unk6;
    u16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    Obj8004F0B8 unk12;
    u8 _pad1A[0x2];
    Sub8004EDA8 *unk1C;
    Sub8004F0B8 unk20;
    Sub8004F0B8 unk28;
    Sub8004F0B8 unk30;
    Sub8004F0B8 unk38;
    Sub8004F0B8 unk40;
    Sub8004F0B8 unk48;
    u8 _pad50[0x4];
    u8 unk54;
    u8 unk55;
    Sub8004EB3C unk56[4];
    u8 _pad66[0x2];
} Obj8004EDA8;

typedef struct Sub8004D004 {
    Obj8004F0B8 unk0;
    Obj8004F0B8 unk8;
} Sub8004D004;

typedef struct Elem8004D004 {
    Obj8004F0B8 unk0;
    Obj8004F0B8 unk8;
    s32 unk10;
} Elem8004D004;

typedef struct Elem80053658 {
    s16 unk0[3];
    s16 unk6[3];
    s16 unkC[3];
    s16 unk12;
    s16 unk14[3][3];
    u16 unk26;
    s32 unk28[3];
    u8 _pad34[0x14];
    struct Elem80053658 *unk48;
    s16 unk4C[3];
    s16 unk52[3];
    s16 unk58[3];
    s16 unk5E[3];
    s16 unk64[3];
    u8 _pad6A[0x12];
} Elem80053658;

typedef struct Rect80055E20 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Rect80055E20;

typedef struct Elem80056180 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    s8 unk3;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x2];
    u32 *unk10;
    u32 *unk14;
} Elem80056180;

typedef struct Elem8006E698 {
    u32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
} Elem8006E698;

typedef struct Obj8006FBC0 {
    u16 unk0;
    u8 _pad2[0x2];
    s32 unk4[8];
    s32 unk24[8];
    s32 unk44[8];
    Elem8006E698 unk64[1];
} Obj8006FBC0;

typedef struct Obj80073138 {
    s32 unk0;
    struct Elem800776B4 *unk4;
    Obj8004F0B8 unk8;
    Obj8004F0B8 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x2];
    Obj8004F0B8 unk20;
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    u8 _pad32[0x4];
    u16 unk36;
    u16 unk38;
    u8 unk3A;
    u8 _pad3B[0x1];
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj80073138 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)(struct Obj80073138 *, u8);
    void (*unk54)(struct Obj80073138 *, s32, s32);
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    Obj8004EDA8 unk64;
    s16 unkCC;
    s16 unkCE;
    s16 unkD0;
    s16 unkD2;
    u8 _padD4[0x8];
    u8 unkDC;
    u8 _padDD[0x3];
    struct Obj80073138 *unkE0;
    Obj8004F0B8 unkE4;
    u8 unkEC;
    u8 _padED[0x3];
    struct Obj80073138 *unkF0;
    Obj8004F0B8 unkF4;
    u8 _padFC[0xC];
    s16 unk108;
    s16 unk10A;
    s16 unk10C;
    s16 unk10E;
    s32 unk110;
    u8 _pad114[0x34];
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
} Obj80073138;

typedef struct Obj80074314 {
    u8 _pad0[0x164];
    u16 unk164;
} Obj80074314;

typedef struct Sub80077EAC {
    u8 _pad0[0x4];
} Sub80077EAC;

typedef struct Obj80077CD8 {
    s32 unk0;
    u8 _pad4[0x4];
    Obj8004F0B8 unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x2];
    s16 unk16;
    u8 _pad18[0x8];
    Obj8004F0B8 unk20;
    u8 _pad28[0x14];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x2];
    u8 unk40;
    u8 _pad41[0xB];
    void (*unk4C)(struct Obj80077CD8 *);
    u8 _pad50[0x4];
    void (*unk54)(struct Obj80077CD8 *, s32);
    void (*unk58)(struct Obj80077CD8 *);
    u8 _pad5C[0x10];
    u16 unk6C;
    u8 _pad6E[0xF2];
    u16 unk160;
    u16 unk162;
} Obj80077CD8;

typedef struct Sub80078460 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u8 unk4;
    u8 _pad5[0x3];
    s32 unk8;
    s32 unkC;
    u8 _pad10[0x1];
    u8 unk11;
} Sub80078460;

typedef struct Elem8007A240 {
    s32 unk0;
    u8 _pad4[0x8];
    s16 unkC;
    s16 unkE;
    s32 unk10[2];
    s16 unk18;
    s16 unk1A;
    s32 unk1C[3];
    s32 unk28[2];
} Elem8007A240;

typedef struct Obj8008166C {
    s32 unk0;
    u8 _pad4[0x12];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
} Obj8008166C;

typedef struct Sub8008166C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3[0x1];
    Sub80077EAC *unk4;
    u16 unk8;
    u16 unkA;
    s16 unkC;
    u16 unkE;
    u16 unk10;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
    Obj8004F0B8 unk1C;
    Obj8004F0B8 unk24;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    s32 unk34;
} Sub8008166C;

typedef struct Obj80050490 {
    Obj8004F0B8 unk0;
    Obj8004F0B8 unk8;
} Obj80050490;

typedef struct Elem8007C7B4 {
    u8 unk0;
    u8 _pad1[0x6];
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u8 unkC;
    u8 _padD[0x1];
    u16 unkE;
    u16 unk10;
    u8 _pad12[0xA];
    s16 unk1C;
    s16 unk1E;
    u8 _pad20[0xA];
    u8 unk2A[0x12];
} Elem8007C7B4;

typedef struct Sub80082384 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub80082384;

typedef struct Obj80077EAC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u16 unk10;
    s16 unk12;
    u8 _pad14[0x4];
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 _pad1B[0x3];
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    s32 unk24;
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30[4];
    Obj8004F0B8 unk38[2];
    u8 unk48;
    u8 _pad49[0x3];
    Sub80078460 *unk4C;
    u8 _pad50[0x30];
    Obj8008166C *unk80;
    Elem8007A240 unk84[8];
    s32 unk204;
    u16 unk208;
    u16 unk20A;
    u16 unk20C;
    u16 unk20E;
    u16 unk210;
    u16 unk212;
    u16 unk214;
    u16 unk216;
    u16 unk218;
    u16 unk21A;
    u16 unk21C;
    u16 unk21E;
    s16 unk220;
    s16 unk222;
    s16 unk224;
    Obj80050490 unk226;
    Obj80050490 unk236;
    s16 unk246;
    s16 unk248;
    s16 unk24A;
    s16 unk24C;
    s16 unk24E;
    s16 unk250;
    u8 _pad252[0x2];
    s32 unk254;
    u8 unk258;
    u8 unk259;
    u8 unk25A;
    u8 unk25B;
    u8 unk25C;
    u8 unk25D;
    u8 unk25E;
    u8 unk25F;
    u8 unk260;
    u8 unk261;
    u8 unk262;
    u8 unk263;
    u16 unk264;
    u16 unk266;
    u16 unk268;
    u16 unk26A;
    u16 unk26C;
    u16 unk26E;
    u16 unk270;
    u16 unk272;
    u8 unk274;
    u8 unk275;
    u8 unk276;
    u8 unk277;
    u8 _pad278[0x1];
    u8 unk279;
    u8 unk27A;
    u8 unk27B;
    u8 _pad27C[0x1];
    u8 unk27D;
    u8 unk27E;
    u8 unk27F;
    u8 unk280;
    u8 unk281;
    u8 unk282;
    u8 unk283;
    u8 unk284;
    u8 unk285;
    u16 unk286;
    u16 unk288;
    u16 unk28A;
    u16 unk28C;
    u16 unk28E;
    u16 unk290;
    u16 unk292;
    u16 unk294;
    u16 unk296;
    u16 unk298;
    u16 unk29A;
    u16 unk29C;
    u16 unk29E;
    u16 unk2A0;
    u16 unk2A2;
    u16 unk2A4;
    u16 unk2A6;
    u8 unk2A8;
    u8 unk2A9;
    u8 unk2AA;
    u8 unk2AB;
    u8 unk2AC;
    u8 unk2AD;
    u8 unk2AE;
    u8 unk2AF;
    u8 unk2B0;
    u8 unk2B1;
    u8 unk2B2;
    u8 unk2B3;
    u8 _pad2B4[0x4];
    Sub80082384 unk2B8;
    u16 unk2BE;
    Sub80077EAC unk2C0;
    u8 _pad2C4[0x14];
    u8 unk2D8;
    u8 _pad2D9[0x1];
    Elem8007C7B4 unk2DA[3];
    u8 _pad38E[0x2];
    u8 unk390;
    u8 _pad391[0x3];
    Obj80077CD8 *unk394;
    Sub8008166C *unk398;
} Obj80077EAC;

typedef struct Obj80082384 {
    u8 _pad0[0x6];
    s16 unk6;
    s32 unk8;
    u8 _padC[0x6];
    s16 unk12;
    void (*unk14)(struct Obj80082384 *);
    Sub80082384 unk18;
    u8 unk1E;
    u8 unk1F;
    u8 unk20;
    u8 unk21;
} Obj80082384;

typedef struct Sub8008800C {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub8008800C;

typedef struct Obj8008800C {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x2];
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u16 unk22;
    Sub8008800C unk24;
    s16 unk2A;
    u8 _pad2C[0x4];
    s32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    union { u8 b[4]; s16 h; } unkB8;
    u16 unkBC;
    u16 unkBE;
} Obj8008800C;

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Sub8004EFB8 {
    s16 unk0;
    u8 _pad2[0x6];
} Sub8004EFB8;

typedef struct Elem8004ECA8 {
    u8 _pad0[0x10];
    s16 unk10;
} Elem8004ECA8;

typedef struct Sub8004ECA8 {
    u8 _pad0[0xC];
    u16 unkC[1];
} Sub8004ECA8;

typedef struct Obj8004DE88 {
    u8 unk0;
    u8 _pad1;
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x6];
    s16 unkA;
    s16 unkC;
    u8 _padE[0xE];
    Sub8004ECA8 *unk1C;
    Sub8004EFB8 unk20;
    Sub8004EFB8 unk28;
    Sub8004EFB8 unk30;
} Obj8004DE88;

typedef struct Obj80052658 {
    u32 unk0;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x2];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Obj80052658;

typedef struct Obj800558A8 {
    s16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u16 unk10;
    u16 unk12;
    u16 *unk14;
    u16 *unk18;
    Obj80052658 *unk1C;
    struct Elem80053658 *unk20;
    struct Obj800558A8 **unk24;
} Obj800558A8;

typedef struct Elem8005460C {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x68];
} Elem8005460C;

typedef struct Obj80055E20 {
    u8 _pad0[0x1C];
    Obj80052658 *unk1C;
    Elem8005460C *unk20;
} Obj80055E20;

typedef struct Obj800718B4 {
    s32 unk0;
    u8 _pad4[0x4];
    s32 unk8;
    s32 unkC;
    u8 _pad10[0x4];
    s32 unk14;
} Obj800718B4;

typedef struct Sub8007618C {
    u8 _pad0[0x2];
    u8 unk2;
} Sub8007618C;

typedef struct Obj8007618C {
    u8 _pad0[0x8];
    u8 unk8[0x39];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)(struct Obj8007618C *, u8);
    u8 _pad54[0x10];
    Sub8007618C unk64;
    u8 _pad67[0xE1];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj8007618C;

typedef struct Obj8007A108 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 _pad7[0x2];
    u8 unk9;
    s8 unkA;
    u8 unkB;
    u8 unkC;
    u8 _padD[0x3];
    u16 unk10;
    u8 _pad12[0x2];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 unk22;
    u8 unk23;
    Obj8004F0B8 unk24;
} Obj8007A108;

typedef struct Obj8007AF2C {
    u8 _pad0[0x12];
    u16 unk12;
    u8 _pad14[0x10];
    u8 unk24;
} Obj8007AF2C;

typedef struct Obj80085394 {
    Obj8004F0B8 unk0;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    s8 unk10;
    u8 unk11;
    s16 unk12;
    void (*unk14)(struct Obj80085394 *);
    u16 unk18;
    u16 unk1A;
    s16 unk1C;
    u16 unk1E;
    s16 unk20;
    u8 _pad22[0x96];
    s16 unkB8;
    u16 unkBA;
    u16 unkBC;
    s16 unkBE;
} Obj80085394;

typedef struct Obj80085510 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x12];
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u8 _pad1E[0x2];
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u8 _pad26[0xA0];
    u16 unkC6;
    u16 unkC8;
    u16 unkCA;
} Obj80085510;

typedef struct Obj80087A24 {
    u8 _pad0[0x1E];
    u16 unk1E;
    u8 _pad20[0x8];
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 _pad2B[0x8D];
    u8 unkB8;
    u8 unkB9;
    u8 unkBA;
    u8 _padBB[0x3];
    u16 unkBE;
} Obj80087A24;

typedef struct Elem8004C840 {
    s16 unk0;
    u8 _pad2[0x2];
    u32 *unk4;
} Elem8004C840;

typedef struct Obj8006C810 {
    u8 _pad0[0x6];
    s16 unk6;
} Obj8006C810;

typedef struct Obj8006CF18 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x2];
    u16 unk8;
    u16 unkA;
    u16 unkC;
} Obj8006CF18;

typedef struct Obj8006E3F4 {
    u8 _pad0[0x50];
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u8 _pad56[0x2];
    u16 unk58;
    u16 unk5A;
    u16 unk5C;
    u8 _pad5E[0x2];
    s32 unk60;
    u8 _pad64[0x3A];
    s16 unk9E;
    s16 unkA0;
    s16 unkA2;
    s32 unkA4;
    u8 _padA8[0x28];
    s32 unkD0;
    u8 _padD4[0x10];
    s32 unkE4;
} Obj8006E3F4;

typedef struct Sub800776B4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
} Sub800776B4;

typedef struct Elem800776B4 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x2];
    s16 unk8;
    s16 unkA;
    u8 _padC[0x1C];
    Sub8004EDA8 *unk28;
} Elem800776B4;

typedef struct Obj8007789C {
    u8 *unk0;
    Elem800776B4 *unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    Obj8004F0B8 unk10;
    u8 _pad18[0x6];
    s16 unk1E;
    u8 _pad20[0x8];
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    u8 _pad34[0x2];
    u16 unk36;
    s16 unk38;
    u8 unk3A;
    u8 _pad3B[0x1];
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj8007789C *unk48;
    s32 unk4C;
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    u8 unk64;
    u8 unk65;
    u8 _pad66[0x2];
    u8 unk68;
    u8 _pad69[0x1];
    u16 unk6A;
    u16 unk6C;
    s16 unk6E;
    u8 _pad70[0x2];
    s16 unk72;
    u8 _pad74[0x2];
    Obj8004F0B8 unk76;
    u8 _pad7E[0x2];
    Sub8004EDA8 *unk80;
    u8 _pad84[0x78];
    Sub800776B4 unkFC;
    u8 _pad106[0x42];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0xA];
} Obj8007789C;

typedef struct Sub8007789C {
    void (*unk0)();
    u8 _pad4[0x4];
    s32 (*unk8)(s32);
    u8 _padC[0x4];
    void (*unk10)(Obj8007789C *);
    void (*unk14)(void);
    u8 _pad18[0x8];
    void (*unk20[0x10])(Obj8007789C *);
    void (*unk60[0x10])(struct Elem8007229C *);
    void (*unkA0[1])(struct Elem8007286C *);
} Sub8007789C;

typedef struct Sub8007618C_fdat202 {
    u8 unk0;
    u8 _pad1[0x1];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x6];
    s16 unkA;
    s16 unkC;
    u8 _padE[0xE];
    Sub8004ECA8 *unk1C;
    Sub8004EFB8 unk20;
    Sub8004EFB8 unk28;
    Sub8004EFB8 unk30;
    Sub8004EFB8 unk38;
    Sub8004EFB8 unk40;
    Sub8004EFB8 unk48;
} Sub8007618C_fdat202;

typedef struct Obj80072180 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    Sub8004DE88 unk20;
    u8 _pad28[0x4];
    struct Obj80072180 *unk2C;
} Obj80072180;

typedef struct Obj800851A8 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x12];
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 _pad1B;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u8 _pad22[0x2];
    u16 unk24;
    u16 unk26;
    u16 unk28;
    u8 _pad2A[0x8E];
    u16 unkB8;
    u16 unkBA;
    u16 unkBC;
    u8 _padBE[0x2];
    u8 unkC0;
    u8 unkC1;
    u8 unkC2;
} Obj800851A8;

typedef struct Obj80087A24_fdat202 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x12];
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x2];
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 _pad2B[0x8D];
    u8 unkB8;
    u8 unkB9;
    u8 unkBA;
    u8 _padBB[0x3];
    u16 unkBE;
} Obj80087A24_fdat202;

typedef struct Obj80077854 {
    u8 _pad0[0xE];
    s16 unkE;
} Obj80077854;

typedef struct Sub800507B8 {
    s16 unk0;
    s16 unk2;
} Sub800507B8;

typedef struct Sub8004F1D4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub8004F1D4;

typedef struct Elem80073290 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004F1D4 unk10;
    s16 unk16;
    u8 _pad18[0x14];
    s16 unk2C;
    u8 _pad2E[0x2];
    s16 unk30;
    u16 unk32;
    u8 _pad34[0x2];
    u16 unk36;
    u16 unk38;
    u8 _pad3A[0x12];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 _pad64[0x6];
    u16 unk6A;
    u16 unk6C;
    u8 _pad6E[0xDA];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u8 _pad160[0x10];
} Elem80073290;

typedef struct Sub80076D7C {
    u8 _pad0[0x6];
    s16 unk6;
} Sub80076D7C;

typedef struct Obj80076D7C {
    u8 _pad0[0x4];
    Sub80076D7C *unk4;
} Obj80076D7C;

typedef struct Pair800602C8 {
    s16 unk0;
    s16 unk2;
} Pair800602C8;

typedef struct PrmA800602C8 {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    u16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    Sub8004DE88 unk10;
    u8 _pad18[0xC];
    Pair800602C8 unk24;
} PrmA800602C8;

typedef struct PrmB800602C8 {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    Pair800602C8 unk8;
    u16 unkC;
    s16 unkE;
} PrmB800602C8;

typedef struct PrmC800602C8 {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} PrmC800602C8;

typedef struct PrmD800602C8 {
    Sub8004F1D4 unk0;
    u8 _pad6[0x8];
    Sub8004F1D4 unkE;
    u8 _pad14[0x2];
    s16 unk16;
} PrmD800602C8;

typedef struct PrmE800602C8 {
    u16 unk0;
    u16 unk2;
    Sub8004DE88 unk4;
    Sub8004DE88 unkC;
    Sub8004DE88 unk14;
} PrmE800602C8;

typedef struct PrmG800602C8 {
    Pair800602C8 unk0;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} PrmG800602C8;

typedef union Prm800602C8 {
    PrmA800602C8 p0;
    PrmB800602C8 p1;
    PrmC800602C8 p2;
    PrmD800602C8 p3;
    PrmE800602C8 p4;
    PrmG800602C8 p6;
} Prm800602C8;

typedef struct Elem80081FD0 {
    Sub8004F1D4 unk0;
    s16 unk6;
    u32 unk8;
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 _pad18[0xA0];
    Prm800602C8 unkB8;
} Elem80081FD0;

typedef struct Sub80083FDC {
    u8 unk0;
    u8 _pad1[0x1];
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Sub80083FDC;

typedef struct Obj80083FDC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    Sub80083FDC unk18;
    s32 unk20;
    u16 unk24;
    s16 unk26;
    u16 unk28;
    u16 unk2A;
    u8 unk2C;
    u8 unk2D;
    u8 _pad2E[0x96];
    u16 unkC4;
    u16 unkC6;
    u16 unkC8;
    u8 _padCA[0x2];
    u8 unkCC;
    u8 unkCD;
    u8 unkCE;
} Obj80083FDC;

typedef struct Col80083FDC {
    u8 unk0[4];
} Col80083FDC;

typedef struct Elem80083FDC {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u8 _padA[0x2];
    s32 unkC;
    s32 unk10;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u8 unk1A[4];
    u8 unk1E[4];
    Col80083FDC unk22;
    u8 unk26;
    u8 unk27;
    u8 unk28;
    u8 _pad29[0x3];
    s32 unk2C;
} Elem80083FDC;

typedef struct Obj800842F8 {
    u8 _pad0[0x12];
    s16 unk12;
} Obj800842F8;

typedef struct Sub8007229C {
    void (*unk0)();
    void (*unk4)();
} Sub8007229C;

typedef struct Elem8007229C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    u16 *unk28;
    Sub8007229C *unk2C;
    u32 unk30_0 : 8;
    u32 unk30_8 : 1;
    u32 unk30_9 : 1;
    u32 unk30_10 : 2;
    u32 unk30_12 : 1;
    u32 unk30_13 : 1;
    u32 unk30_14 : 1;
    u32 unk30_15 : 1;
    u32 unk30_16 : 1;
    u32 unk30_17 : 1;
    u32 unk30_18 : 10;
    u32 unk30_28 : 4;
    u32 unk34_0 : 12;
    u32 unk34_12 : 12;
    u32 unk34_24 : 1;
    u32 unk34_25 : 7;
    u16 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x2];
} Elem8007229C;

typedef struct Obj80088DA0 {
    u8 _pad0[0x2C];
    Sub8007229C *unk2C;
    u8 _pad30[0x24];
    void (*unk54)();
} Obj80088DA0;

typedef struct Elem80016D64 {
    u16 unk0;
    s8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    s16 unk6;
    s16 unk8;
} Elem80016D64;

typedef struct Elem80051FF8 {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    u16 unk6;
    s16 unk8;
} Elem80051FF8;

typedef struct Sub80055AA0 {
    s16 m[3][3];
    s16 pad;
} Sub80055AA0;

typedef struct Mat33_800559A4 {
    s16 m[3][3];
} Mat33_800559A4;

typedef struct Col800559A4 {
    u8 r;
    u8 g;
    u8 b;
    u8 cd;
} Col800559A4;

typedef struct Elem800559A4 {
    Sub80055AA0 unk0;
    Mat33_800559A4 unk14;
    Col800559A4 unk26;
    u16 unk2A;
} Elem800559A4;

typedef struct Elem80055AA0 {
    Sub80055AA0 unk0;
    Sub80055AA0 unk14;
    Sub80055AA0 unk28;
    Sub80055AA0 unk3C;
    Mat33_800559A4 unk50;
    Col800559A4 unk62;
    u16 unk66;
} Elem80055AA0;

typedef struct Elem80056434 {
    u8 _pad0[0x16];
    u8 unk16;
    u8 _pad17[0x1];
    u8 unk18;
    u8 _pad19[0x43];
} Elem80056434;

typedef struct Sub80056434 {
    u8 _pad0[0x14];
} Sub80056434;

typedef struct Obj80056434 {
    Elem80056434 unk0[3];
    Sub80056434 unk114;
    u8 _pad128[0x14];
} Obj80056434;

typedef struct Sub8007286C {
    void (*unk0)();
    void (*unk4)();
} Sub8007286C;

typedef struct Elem8007286C {
    Sub8004F1D4 unk0;
    s16 unk6;
    Sub8004F1D4 unk8;
    s16 unkE;
    Pair800602C8 unk10;
    Sub8007286C *unk14;
    s8 unk18;
    u8 unk19;
    s16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
    u8 unk29[0xB];
} Elem8007286C;

typedef struct Sub80071188 {
    u32 unk0;
    u8 _pad4[0x8];
    u16 unkC[4];
} Sub80071188;

typedef struct Sub80071188_unk4 {
    u8 _pad0[0x12];
    u16 unk12;
} Sub80071188_unk4;

typedef struct Elem80071188 {
    u8 _pad0[0x2];
    u16 unk2;
} Elem80071188;

typedef struct Obj80071188 {
    Sub80071188 *unk0;
    Sub80071188_unk4 *unk4;
    s32 *unk8;
} Obj80071188;

typedef struct Elem8004CF0C {
    u16 unk0;
    s8 unk2;
    u8 _pad3[0x3];
    u8 unk6;
    u8 _pad7[0x3];
} Elem8004CF0C;

typedef struct Sub8004CF0C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
} Sub8004CF0C;

typedef struct Sub800707D0 {
    u16 unk0_0 : 3;
    u16 unk0_3 : 12;
    u16 unk0_15 : 1;
} Sub800707D0;

typedef struct Elem8006CCB8 {
    s32 unk0;
    s32 unk4;
} Elem8006CCB8;

typedef struct Sub80070684 {
    s16 unk0;
    s16 unk2;
} Sub80070684;

typedef struct Obj800707D0 {
    s32 unk0[0x12];
    s32 *unk48;
    s32 unk4C;
    u8 _pad50[0xC];
    s32 unk5C[3];
    s32 unk68[3];
    s16 unk74;
    s16 unk76;
    s16 unk78;
    u8 _pad7A[0x2];
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
    u8 _pad82[0x2];
    Elem8006CCB8 *unk84;
    s32 unk88;
    s32 unk8C;
    Elem8007229C *unk90;
    s32 *unk94;
    Obj8006FBC0 *unk98;
    u32 unk9C;
    s16 unkA0;
    s16 unkA2;
    s32 unkA4;
    Sub800707D0 unkA8[4];
    Elem8006E698 *unkB0;
    Elem8006E698 *unkB4;
    Elem8006E698 *unkB8;
    u32 unkBC;
    Sub8004DE88 *unkC0[4];
    u8 _padD0[0x4];
    s32 unkD4[4];
    Sub8004DE88 unkE4;
    s32 unkEC[3];
    u8 _padF8[0x4];
    Sub80070684 unkFC[4];
    s16 unk10C;
    s16 unk10E;
    s16 unk110;
    s16 unk112;
    s16 unk114;
    u8 _pad116[0x2];
} Obj800707D0;

typedef struct Obj8006FB14 {
    s16 unk0;
    u8 _pad2[0x2];
    s16 unk4;
    u8 _pad6[0x2];
    s16 unk8;
    u8 _padA[0x2];
    s16 unkC;
} Obj8006FB14;

typedef struct Sub80076548 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Sub80076548;

typedef struct Sub80075350 {
    u8 _pad0[0x14];
    u16 unk14;
} Sub80075350;

typedef struct Obj8007618C_fdat202 {
    Sub80075350 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0xC];
    u16 unk2A;
    u8 _pad2C[0xA];
    u16 unk36;
    u8 _pad38[0x4];
    s8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x2];
    u8 unk40;
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj8007618C_fdat202 *unk48;
    s32 unk4C;
    void (*unk50)(struct Obj8007618C_fdat202 *, u8);
    void (*unk54)(struct Obj8007618C_fdat202 *, s32, s32);
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    Sub8007618C_fdat202 unk64;
    u8 _padB4[0x18];
    Sub8004DE88 unkCC;
    u8 _padD4[0x8];
    Sub80076548 unkDC;
    Sub80076548 unkEC;
    u8 _padFC[0xC];
    s16 unk108;
    s16 unk10A;
    s16 unk10C;
    s16 unk10E;
    s32 unk110;
    u8 _pad114[0x34];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
} Obj8007618C_fdat202;

typedef struct Obj800852B0 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 _pad1D[0x9B];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj800852B0;

typedef struct Elem800852B0 {
    u16 unk0;
    u8 _pad2[0x2];
    s16 unk4;
    s16 unk6;
} Elem800852B0;

typedef struct Sub800852B0 {
    u8 unk0;
    u8 _pad1[0x3];
    u16 *unk4;
} Sub800852B0;

typedef struct Obj80072330 {
    Elem8007286C unk0[0x200];
    Elem8007286C *unk6800[0x80];
    u16 unk6A00;
} Obj80072330;

typedef struct Sub80054F04 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub80054F04;

typedef struct Obj80054F04 {
    u8 _pad0[0x5C];
    u8 *unk5C;
    Sub80054F04 unk60[4];
} Obj80054F04;

typedef struct Elem8004DB1C {
    u16 unk0[16];
    u8 unk20[4];
} Elem8004DB1C;

typedef struct Snd8004DC18 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    volatile u8 unk4;
} Snd8004DC18;

typedef struct Buf8005C910 {
    u8 *unk0;
    u8 *unk4;
    u8 *unk8;
} Buf8005C910;

typedef struct Rgbc8005C910 {
    u8 r;
    u8 g;
    u8 b;
    u8 code;
} Rgbc8005C910;

typedef union Col8005C910 {
    s32 w;
    Rgbc8005C910 c;
} Col8005C910;

typedef struct Cv8005C910 {
    u8 r;
    u8 g;
    u8 b;
    u8 cd;
} Cv8005C910;

typedef union CvWord8005C910 {
    s32 w;
    Cv8005C910 c;
} CvWord8005C910;

typedef struct Sv80060B08 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv80060B08;

typedef struct Elem80060C54 {
    Sv80060B08 unk0;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
} Elem80060C54;

typedef struct Rot8005BAA8 {
    s16 m[3][3];
    s16 pad;
} Rot8005BAA8;

typedef struct Light8005BAA8 {
    Rot8005BAA8 unk0[4];
    s16 unk50[3][3];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 _pad65;
    u16 unk66;
} Light8005BAA8;

typedef struct Mat8005BAA8 {
    s16 m[3][3];
    s16 pad;
    s32 t[3];
} Mat8005BAA8;

typedef struct Obj800611D0 {
    s32 unk0;
    u8 _pad4[0xE94];
    Mat8005BAA8 unkE98;
    s32 unkEB8[3];
} Obj800611D0;

typedef struct Vtx8005C910 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s32 unkC;
} Vtx8005C910;

typedef struct Draw8005C910 {
    u32 *unk0;
    u8 _pad4[0x4];
    u8 *unk8;
    Obj80052658 *unkC[0x184];
    s32 unk61C;
    u8 _pad620[0x50];
    Vtx8005C910 unk670[0x5DD];
    u8 _pad6440[0x8];
    u32 unk6448[16];
    u32 unk6488[16];
    u8 _pad64C8[0xC4];
    Light8005BAA8 unk658C[32];
    s32 unk728C;
    u8 _pad7290[0x28];
    Elem8007229C *unk72B8;
    u8 _pad72BC[0x10];
    Rot8005BAA8 unk72CC;
    s32 unk72E0[3];
    s32 unk72EC[3];
    u8 _pad72F8[0x4];
    Rot8005BAA8 unk72FC;
    u8 _pad7310[0xC];
    Mat8005BAA8 unk731C[4];
    Mat8005BAA8 unk739C[4];
    Rot8005BAA8 unk741C;
    u8 _pad7430[0xC];
    Rot8005BAA8 unk743C;
    u8 _pad7450[0x2C];
    Elem80060C54 unk747C[256];
    u8 _pad847C[0x300];
    struct Elem80064B94 *unk877C;
    s32 unk8780;
} Draw8005C910;

typedef struct Tag8005C910 {
    u32 addr : 24;
    u32 len : 8;
} Tag8005C910;

typedef struct Ft38005C910 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
} Ft38005C910;

typedef struct Ft48005C910 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Ft48005C910;

typedef struct Xy8005DEE4 {
    s16 x;
    s16 y;
} Xy8005DEE4;

typedef union Sxy8005DEE4 {
    s32 w;
    Xy8005DEE4 h;
} Sxy8005DEE4;

typedef struct Gt48005E588 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    Sxy8005DEE4 unk8;
    u8 unkC;
    u8 unkD;
    u16 unkE;
    Sxy8005DEE4 unk10;
    u8 unk14;
    u8 unk15;
    u16 unk16;
    Sxy8005DEE4 unk18;
    u8 unk1C;
    u8 unk1D;
    u16 unk1E;
    Sxy8005DEE4 unk20;
    u8 unk24;
    u8 unk25;
    u16 unk26;
} Gt48005E588;

typedef struct Line8005DEE4 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s32 unk8;
    s32 unkC;
} Line8005DEE4;

typedef struct G48005D5B0 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s32 unk14;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
    s16 unk20;
    s16 unk22;
} G48005D5B0;

typedef struct Mode8005DEE4 {
    Tag8005C910 tag;
    u8 _pad4[0x8];
} Mode8005DEE4;

typedef struct Sv8005DEE4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv8005DEE4;

typedef struct Node8005DEE4 {
    Sv8005DEE4 unk0;
    Sv8005DEE4 unk8;
    u8 unk10;
    u8 unk11;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
} Node8005DEE4;

typedef struct Obj8006E698 {
    s32 unk0[0x12];
    s32 *unk48;
    s32 unk4C;
    Sub8004DE88 unk50;
    s32 unk58;
    u8 _pad5C[0x4];
    s32 *unk60;
    s16 unk64;
    s16 unk66;
    s16 unk68;
    u8 _pad6A[0x2];
    s16 unk6C;
    s16 unk6E;
    s16 unk70;
    u8 _pad72[0x2];
    s16 unk74;
    s16 unk76;
    s16 unk78;
    u8 _pad7A[0x2];
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
    u8 _pad82[0x2];
    Elem8006CCB8 *unk84;
    s32 unk88;
    s32 unk8C;
    Elem8007229C *unk90;
    Elem8006CCB8 *unk94;
    Obj8006FBC0 *unk98;
    union {
        Elem8006E698 raw;
        struct {
            u32 unk0;
            s16 unk4;
            s16 unk6;
            s32 unk8;
            Sub800707D0 unkC[4];
        } f;
        struct {
            u16 unk0;
            s16 unk2;
            s16 unk4;
            s16 unk6;
        } n;
    } unk9C;
    Elem8006E698 *unkB0;
    Elem8006E698 *unkB4;
    Elem8006E698 *unkB8;
    u32 unkBC;
    Sub8004DE88 *unkC0[4];
    s32 unkD0;
    s32 unkD4[4];
    Sub8004DE88 unkE4;
    s32 unkEC[4];
    s16 unkFC;
    s16 unkFE;
    s16 unk100;
    s16 unk102;
    s16 unk104;
} Obj8006E698;

typedef struct Sub80073508_unk0 {
    u8 _pad0[0xC];
    s32 unkC;
} Sub80073508_unk0;

typedef struct Obj80073508 {
    Sub80073508_unk0 *unk0;
} Obj80073508;

typedef struct Part8005C910 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 *unk8;
    u8 _padC[0x2];
    u16 unkE;
    u32 *unk10;
    u16 unk14;
    u16 unk16;
    u8 *unk18;
} Part8005C910;

typedef struct Pk8005C910 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
} Pk8005C910;

typedef struct PkHdr8005C910 {
    u8 unk0;
    u8 len;
    u8 unk2;
    u8 mode;
} PkHdr8005C910;

typedef union PkWord8005C910 {
    u32 w;
    PkHdr8005C910 b;
} PkWord8005C910;

typedef struct Spad8005C910 {
    u8 _pad0[0x4];
    u8 *unk4;
    u8 *unk8;
    PkWord8005C910 unkC;
    Part8005C910 *unk10;
    u8 _pad14[0x4];
    s32 unk18;
    u32 *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    CvWord8005C910 unk2C;
} Spad8005C910;

typedef struct Spad8005DEE4 {
    u32 *unk0;
    u16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
    s32 unk10;
    Node8005DEE4 unk14[3];
    Sxy8005DEE4 unk68;
    Sxy8005DEE4 unk6C;
    s32 unk70;
    s32 unk74;
    Gt48005E588 *unk78;
    s32 unk7C;
} Spad8005DEE4;

typedef struct Sub80073508_unk14 {
    u8 _pad0[0x4];
    void (*unk4)();
} Sub80073508_unk14;

typedef struct Sub80073508 {
    u8 _pad0[0x14];
    Sub80073508_unk14 *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
} Sub80073508;

typedef struct Tmd8005C910 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    Part8005C910 unkC[1];
} Tmd8005C910;

typedef struct Rec8005BAA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    Elem8007229C *unk10;
    Light8005BAA8 *unk14;
} Rec8005BAA8;

typedef struct Vec8005BFE0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Vec8005BFE0;

typedef struct Arg8005E278 {
    u8 _pad0[0x2];
    u16 unk2;
} Arg8005E278;

typedef struct Vec80060B08 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Vec80060B08;

typedef struct Gt380063960 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Gt380063960;

typedef struct Gt480063960 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
    s32 unk28;
    s32 unk2C;
    u16 unk30;
    u16 unk32;
} Gt480063960;

typedef struct Spad80063960 {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    PkWord8005C910 unkC;
    Part8005C910 *unk10;
    u8 *unk14;
    s32 unk18;
    s32 unk1C;
    u32 *unk20;
    s32 unk24;
    s32 unk28;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
} Spad80063960;

typedef struct Sub8006EF2C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Sub8006EF2C;

typedef struct Sub8006F328 {
    u16 unk0_0 : 2;
    u16 unk0_2 : 2;
    u16 unk0_4 : 12;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    Sub800707D0 unkC[4];
} Sub8006F328;

typedef union Pt8006F328 {
    s32 w;
    struct {
        s16 unk0;
        s16 unk2;
    } s;
} Pt8006F328;

typedef struct Obj8006F798 {
    s32 unk0[0x11];
    s32 unk44[4];
    s32 unk54[3];
    s32 unk60[3];
    Sub8004DE88 unk6C;
    Sub8004DE88 unk74;
    Elem8006CCB8 *unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    Elem8007229C *unk8C;
    Elem8007229C *unk90;
    Elem8006CCB8 *unk94;
    Elem8006CCB8 *unk98;
    Obj8006FBC0 *unk9C;
    Elem8006E698 *unkA0;
    Elem8006E698 *unkA4;
    Elem8006E698 *unkA8;
    Elem8006E698 *unkAC;
    u32 unkB0;
    Sub8004DE88 unkB4;
    s32 unkBC[3];
} Obj8006F798;

typedef struct Fr80060C54 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    u16 unkE;
    Sv80060B08 unk10;
    Sv80060B08 unk18;
    Sv80060B08 unk20;
    Sv80060B08 unk28;
} Fr80060C54;

typedef struct Spad80060C54 {
    u8 *unk0;
    u8 *unk4;
    u32 *unk8;
    Sv80060B08 unkC;
    Sv80060B08 unk14;
    Mat8005BAA8 unk1C;
    Mat8005BAA8 unk3C;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s16 unk68;
    s16 unk6A;
    s16 unk6C;
} Spad80060C54;

typedef struct Sv8006678C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv8006678C;

typedef struct Box8006678C {
    Sv8006678C unk0;
    Sv8006678C unk8;
} Box8006678C;

typedef struct Obj8006678C {
    u8 _pad0[0x10];
    Sv8006678C unk10;
    Box8006678C unk18;
    u8 _pad28[0x8];
    u32 unk30;
} Obj8006678C;

typedef struct Elem80064B94 {
    Obj8006678C *unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 _pad12[0x2];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 _pad1A[0x2];
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 _pad22[0x2];
    s32 unk24;
    u8 _pad28[0x2];
    u16 unk2A;
    s16 unk2C;
    u8 _pad2E[0x2];
} Elem80064B94;

typedef struct Tbl80064B94 {
    Elem80064B94 unk0[16];
    s32 unk300;
    s32 unk304;
} Tbl80064B94;

typedef struct Mat80064B94 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x2];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 _pad16[0x2];
    s32 unk18;
    s16 unk1C;
    u8 _pad1E[0x2];
} Mat80064B94;

typedef struct Spad80064B94 {
    u8 _pad0[0x5C];
    Mat80064B94 unk5C[4];
    s32 unkDC;
    u8 _padE0[0xC];
    Mat8005BAA8 unkEC;
    Mat8005BAA8 unk10C;
    s32 unk12C[3];
} Spad80064B94;

typedef struct Elem80064CC8 {
    u8 _pad0[0xC];
    s32 unkC;
    u8 _pad10[0xC];
} Elem80064CC8;

typedef struct Joint80064CC8 {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x14];
    Mat8005BAA8 unk28;
    u8 _pad48[0x34];
} Joint80064CC8;

typedef struct Obj80064CC8 {
    u8 _pad0[0x20];
    Joint80064CC8 *unk20;
} Obj80064CC8;

typedef struct Mdl80064CC8 {
    u8 _pad0[0x5];
    u8 unk5;
} Mdl80064CC8;

typedef struct Elem8007712C {
    Elem8006E698 *unk0;
    Elem8007229C *unk4;
    u8 _pad8[0x6];
    u16 unkE;
    u8 _pad10[0xC];
} Elem8007712C;

typedef struct Desc800776B4 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    s16 unkA;
    Obj8004F0B8 unkC;
    u16 unk14;
    u8 _pad16[0x4];
    u16 unk1A;
    u8 _pad1C[0x6];
    Sub800776B4 unk22;
} Desc800776B4;

typedef struct Tbl800776B4 {
    Elem800776B4 unk0[4];
    Obj8007789C unkB0[2];
} Tbl800776B4;

typedef struct Elem80086624 {
    u8 _pad0[0xE];
    u16 unkE;
} Elem80086624;

typedef struct Seg80086624 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Seg80086624;

typedef struct Obj80086624 {
    Sub8004DE88 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    s16 unk18;
    u8 _pad1A[0x4];
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    u8 _pad24[0x2];
    Sub8008800C unk26;
    s16 unk2C;
    u8 _pad2E[0x2];
    u32 unk30;
    u32 unk34;
} Obj80086624;

typedef struct PkF3800640A4 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    s32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
} PkF3800640A4;

typedef struct PkF4800640A4 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    s32 unk10;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} PkF4800640A4;

typedef union Prim800640A4 {
    Ft38005C910 *f3;
    Ft48005C910 *f4;
    Gt380063960 *g3;
    Gt480063960 *g4;
} Prim800640A4;

typedef struct Spad800640A4 {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    PkWord8005C910 unkC;
    Part8005C910 *unk10;
    u8 *unk14;
    s32 unk18;
    u32 *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 _pad2C[0xB4];
    s32 unkE0;
    Sv8006678C unkE4;
} Spad800640A4;

typedef union Col8006678C {
    s32 w;
    u8 c[4];
} Col8006678C;

typedef struct Elem8006678C {
    s32 unk0;
    s16 unk4;
    u8 unk6;
    u8 _pad7;
    Col8006678C unk8;
    s32 unkC;
} Elem8006678C;

typedef struct Spad8006678C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Elem80064B94 *unkC;
    Sv8006678C unk10;
    Box8006678C unk18;
    Sv8006678C unk28;
    s32 unk30[3];
    u8 _pad3C[0x4];
    Elem8006678C *unk40;
    s32 unk44[3];
    u8 _pad50[0x4];
    s32 unk54[3];
    u8 _pad60[0x4];
    Mat8005BAA8 unk64;
    u8 *unk84;
} Spad8006678C;

typedef struct Seg8007BB04 {
    Obj8004F0B8 unk0;
    Obj8004F0B8 unk8;
} Seg8007BB04;

typedef struct Tbl8007BB04 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x1];
} Tbl8007BB04;

typedef struct Elem8007BB04 {
    u8 _pad0[0x26];
    u16 unk26;
    u8 _pad28[0x54];
} Elem8007BB04;

typedef struct Sub8007BB04 {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x10];
    Elem8007BB04 *unk20;
} Sub8007BB04;

typedef struct Hdr8007BB04 {
    u8 _pad0[0x8];
    s32 unk8;
    u8 _padC[0x8];
    s32 unk14;
} Hdr8007BB04;

typedef struct Part8007BB04 {
    u8 _pad0[0x3C];
    u16 unk3C;
} Part8007BB04;

typedef struct Tag80069A5C {
    u32 unk0_0 : 24;
    u32 unk0_24 : 8;
} Tag80069A5C;

typedef struct Col80069A5C {
    u32 unk0_0 : 8;
    u32 unk0_8 : 8;
    u32 unk0_16 : 8;
    u32 unk0_24 : 8;
} Col80069A5C;

typedef struct Prim80069A5C {
    Tag80069A5C unk0;
    Col80069A5C unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u8 _pad1E[0x2];
} Prim80069A5C;

typedef struct Prim8006A13C {
    Tag80069A5C unk0;
    Col80069A5C unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u8 _pad1E[0x2];
    s32 unk20;
    u16 unk24;
    u8 _pad26[0x2];
} Prim8006A13C;

typedef struct Prim8006AAC8 {
    Tag80069A5C unk0;
    Col80069A5C unk4;
    s32 unk8;
    s32 unkC;
    Col80069A5C unk10;
    s32 unk14;
    s32 unk18;
    Col80069A5C unk1C;
    s32 unk20;
    u16 unk24;
    u8 _pad26[0x2];
} Prim8006AAC8;

typedef struct Prim8006B384 {
    Tag80069A5C unk0;
    Col80069A5C unk4;
    s32 unk8;
    s32 unkC;
    Col80069A5C unk10;
    s32 unk14;
    s32 unk18;
    Col80069A5C unk1C;
    s32 unk20;
    u16 unk24;
    u8 _pad26[0x2];
    Col80069A5C unk28;
    s32 unk2C;
    u16 unk30;
    u8 _pad32[0x2];
} Prim8006B384;

typedef union Uv80069A5C {
    u16 unk0;
    struct {
        u8 unk0;
        u8 unk1;
    } b;
} Uv80069A5C;

typedef union Rgb80069A5C {
    Col80069A5C unk0;
    struct {
        u8 unk0;
        u8 unk1;
        u8 unk2;
        u8 unk3;
    } b;
} Rgb80069A5C;

typedef struct Vtx80069A5C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    Uv80069A5C unk8;
    u8 _padA[0x2];
    Rgb80069A5C unkC;
    s32 unk10;
    u32 unk14;
} Vtx80069A5C;

typedef struct Obj80069A5C {
    Vtx80069A5C unk0[3];
    Vtx80069A5C *unk48;
    Vtx80069A5C *unk4C;
    Vtx80069A5C *unk50;
    u8 _pad54[0x4];
} Obj80069A5C;

typedef struct Obj8006A13C {
    Vtx80069A5C unk0[5];
    Vtx80069A5C *unk78;
    Vtx80069A5C *unk7C;
    Vtx80069A5C *unk80;
    Vtx80069A5C *unk84;
    u8 _pad88[0x4];
} Obj8006A13C;

typedef union Un80069A5C {
    Prim80069A5C *ft3;
    Prim8006A13C *ft4;
    Prim8006AAC8 *gt3;
    Prim8006B384 *gt4;
} Un80069A5C;

typedef struct Cv80067EBC {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Cv80067EBC;

typedef struct Vtx80067EBC {
    s32 unk0;
    s16 unk4;
    u8 unk6;
    u8 unk7;
    Cv80067EBC unk8;
} Vtx80067EBC;

typedef struct Poly80067EBC {
    u32 unk0;
    u32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
} Poly80067EBC;

typedef struct Model80067EBC {
    u8 _pad0[0x4];
    u16 unk4;
    u8 _pad6[0x2];
    u8 *unk8;
    u8 _padC[0x4];
    u32 *unk10;
    u16 unk14;
    u8 _pad16[0x6];
} Model80067EBC;

typedef struct Bank80067EBC {
    u8 _pad0[0xC];
    Model80067EBC unkC[1];
} Bank80067EBC;

typedef struct Obj80067EBC {
    Bank80067EBC *unk0;
    u8 _pad4[0xB14];
    u8 unkB18[1];
} Obj80067EBC;

typedef struct Obj80068D18 {
    u32 *unk0;
    u8 _pad4[0xB1C];
    u8 unkB20[1];
} Obj80068D18;

typedef union Hdr80067EBC {
    u32 w;
    struct {
        u8 unk0;
        u8 unk1;
        u8 unk2;
        u8 unk3;
    } b;
} Hdr80067EBC;

typedef struct Ent80067EBC {
    u32 *unk0;
    u32 unk4;
} Ent80067EBC;

typedef struct Nrm80068D18 {
    u8 _pad0[0x6];
    s16 unk6;
} Nrm80068D18;

typedef struct Scr80069A5C {
    u8 _pad0[0x4];
    Un80069A5C unk4;
    s32 unk8;
    u8 _padC[0x20];
    Col80069A5C unk2C;
    u8 _pad30[0x320];
    Hdr80067EBC unk350;
    Model80067EBC *unk354;
    u8 *unk358;
    u8 *unk35C;
    s32 unk360;
    s32 unk364;
    s32 unk368;
    Tag80069A5C *unk36C;
    Tag80069A5C *unk370;
    u8 *unk374;
    s32 unk378;
    s32 unk37C;
    Ent80067EBC *unk380;
    Ent80067EBC *unk384;
    Ent80067EBC *unk388;
    Ent80067EBC *unk38C;
    Cv80067EBC unk390;
} Scr80069A5C;

typedef struct Obj80067198 {
    Bank80067EBC *unk0;
    u8 _pad4[0x664];
    u8 unk668[1];
} Obj80067198;

typedef struct Vec80055420 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Vec80055420;

typedef struct Pair80055420 {
    Sub8004DE88 unk0[2];
} Pair80055420;

typedef struct Part80055420 {
    u8 _pad0[0x14];
    u16 unk14;
    u8 _pad16[0x2];
    Pair80055420 *unk18;
} Part80055420;

typedef struct Mdl80055420 {
    s32 unk0;
    u8 _pad4[0x8];
    Part80055420 unkC[1];
} Mdl80055420;

typedef union Un80055EA8 {
    Mdl80055420 *hdr;
    Part80055420 *parts;
} Un80055EA8;

typedef struct Scr80055EA8 {
    Mat8005BAA8 unk0;
    Mat8005BAA8 unk20;
    Vec80055420 unk40;
    u8 _pad4C[0x4];
    Obj80052658 *unk50;
    Un80055EA8 unk54;
    u8 _pad58[0x28];
    s32 unk80;
    s32 unk84;
    s32 unk88;
} Scr80055EA8;

typedef union Hdr80056688 {
    u32 w;
    u8 b[4];
} Hdr80056688;

typedef union Col800573FC {
    u32 w;
    u8 b[4];
} Col800573FC;

typedef struct Rec800573FC {
    u8 _pad0[0x6];
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
} Rec800573FC;

typedef struct Tag800573FC {
    u32 addr : 24;
    u32 len : 8;
} Tag800573FC;

typedef struct Poly800573FC {
    Tag800573FC unk0;
    Col800573FC unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Poly800573FC;

typedef struct Sv800584F4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv800584F4;

typedef struct Mdl800573FC {
    Sv800584F4 *unk0;
    u16 unk4;
    u16 unk6;
    u8 *unk8;
    u8 _padC[0x2];
    u16 unkE;
    Col800573FC *unk10;
    u16 unk14;
} Mdl800573FC;

typedef struct Scr800573FC {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    Col800573FC unkC;
    Mdl800573FC *unk10;
    u8 *unk14;
    s32 unk18;
    Tag800573FC *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    Col800573FC unk2C;
    Sub8004F1D4 unk30;
} Scr800573FC;

typedef struct Ft380057A3C {
    Tag800573FC tag;
    Col800573FC unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
} Ft380057A3C;

typedef struct Ft480057A3C {
    Tag800573FC tag;
    Col800573FC unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Ft480057A3C;

typedef struct Gt380057A3C {
    Tag800573FC tag;
    Col800573FC unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Gt380057A3C;

typedef struct Gt480057A3C {
    Tag800573FC tag;
    Col800573FC unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
    s32 unk28;
    s32 unk2C;
    u16 unk30;
    u16 unk32;
} Gt480057A3C;

typedef struct Pk80057A3C {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
} Pk80057A3C;

typedef struct PkF380057A3C {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    s32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
} PkF380057A3C;

typedef struct PkF480057A3C {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    s32 unk10;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} PkF480057A3C;

typedef union Prim80057A3C {
    Ft380057A3C *f3;
    Ft480057A3C *f4;
    Gt380057A3C *g3;
    Gt480057A3C *g4;
} Prim80057A3C;

typedef union Rot800584F4 {
    s16 m[3][3];
    s32 w[5];
} Rot800584F4;

typedef struct Mat800584F4 {
    Rot800584F4 r;
    s32 t[3];
} Mat800584F4;

typedef struct Spad800584F4 {
    u8 _pad0[0x38];
    Mat800584F4 unk38;
    Mat800584F4 unk58;
    u8 _pad78[0xC];
    Mat800584F4 unk84;
} Spad800584F4;

typedef struct PkFt380058B88 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
} PkFt380058B88;

typedef struct PkFt480058B88 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u32 unk10;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} PkFt480058B88;

typedef union Pk80058B88 {
    Pk80057A3C h;
    PkFt380058B88 ft3;
    PkFt480058B88 ft4;
} Pk80058B88;

typedef struct Spad80059508 {
    u8 _pad0[0xC];
    Sxy8005DEE4 unkC;
    s32 unk10;
    s32 unk14;
} Spad80059508;

typedef struct Scr80059720 {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    u8 _padC[0xC];
    Col800573FC unk18;
    Mdl800573FC *unk1C;
    u8 *unk20;
    s32 unk24;
    Tag800573FC *unk28;
    s32 unk2C;
    s32 unk30;
    Col800573FC unk34;
} Scr80059720;

typedef struct Res8004BF3C {
    s32 unk0[4];
} Res8004BF3C;

typedef struct Elem800602C8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    Pair800602C8 unk8;
} Elem800602C8;

typedef struct Obj80015E48 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    s32 *unk8;
    s32 unkC;
} Obj80015E48;

typedef struct Copy8005379C {
    s32 unk0[4];
    s16 unk10;
    u8 _pad12[0x3A];
    s32 unk4C[4];
    s16 unk5C;
    u8 _pad5E[0x1E];
} Copy8005379C;

typedef struct Elem8005379C {
    u16 unk0;
    s16 unk2[3];
    s16 unk8[3];
    s16 unkE[3];
} Elem8005379C;

typedef struct SVECTOR {
    s16 vx;
    s16 vy;
    s16 vz;
    s16 pad;
} SVECTOR;

typedef struct VECTOR {
    s32 vx;
    s32 vy;
    s32 vz;
    s32 pad;
} VECTOR;

typedef struct Vtx80055A24 {
    SVECTOR v[2];
} Vtx80055A24;

typedef union Hdr800574D8 {
    u32 w;
    u8 b[4];
} Hdr800574D8;

typedef struct Elem80055A24 {
    u8 *unk0;
    u8 _pad4[0x4];
    u8 *unk8;
    u8 _padC[0x2];
    u16 unkE;
    Hdr800574D8 *unk10;
    u16 unk14;
    u16 unk16;
    Vtx80055A24 *unk18;
} Elem80055A24;

typedef struct Blk80055A24 {
    s32 unk0;
    u8 _pad4[0x4];
    s32 unk8;
    Elem80055A24 unkC[1];
} Blk80055A24;

typedef struct Part80055A24 {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x14];
    Mat8005BAA8 unk28;
    u8 _pad48[0x34];
} Part80055A24;

typedef struct Obj80055A24 {
    u8 _pad0[0x20];
    Part80055A24 *unk20;
} Obj80055A24;

typedef struct Sub80055B1C {
    u8 unk0[8];
} Sub80055B1C;

typedef struct Elem80055B1C {
    Sub80055B1C unk0;
    u16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 _padE[2];
} Elem80055B1C;

typedef struct Sub800561A8 {
    u32 *unk0;
    u32 *unk4;
    Elem80056434 unk8[3];
    Sub80056434 unk11C;
    Buf8005C910 unk130;
} Sub800561A8;

typedef struct Obj800561A8 {
    s32 unk0;
    Sub800561A8 unk4[2];
} Obj800561A8;

typedef struct Scr8006D130 {
    u8 _pad0[0x40];
    s32 unk40;
    s32 unk44;
} Scr8006D130;

typedef struct Elem8006CD74 {
    Elem8006E698 *unk0;
    Elem8007229C *unk4;
    Elem8006CCB8 *unk8;
    Sub8004DE88 unkC;
    Sub8004DE88 unk14;
} Elem8006CD74;

typedef struct Obj8006D1D0 {
    u32 unk0[0x10];
    s32 unk40;
    s32 unk44;
    u8 _pad48[0x38];
    u32 unk80[0x10];
    u32 unkC0[0x10];
} Obj8006D1D0;

typedef struct Tbl8006D1D0 {
    s32 unk0;
    u8 _pad4[0x1C1C];
    u32 unk1C20[3][0x400];
} Tbl8006D1D0;

typedef struct Obj800712E0 {
    s32 unk0;
    s32 unk4;
    Obj8004F0B8 unk8;
} Obj800712E0;

typedef struct Obj8007250C {
    s32 unk0;
    u16 unk4[1];
} Obj8007250C;

typedef struct Elem8007250C {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8[8];
} Elem8007250C;

typedef struct Obj80072834 {
    s32 unk0;
    s32 unk4;
} Obj80072834;

typedef struct Sub8007297C {
    u8 _pad0[0x4];
    u16 unk4;
    u16 unk6;
} Sub8007297C;

typedef struct Sub8007297C_Ptr {
    u32 *unk0;
} Sub8007297C_Ptr;

typedef struct Obj8007297C {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x22];
    Sub8007297C *unk28;
} Obj8007297C;

typedef struct Obj80072A18 {
    u8 _pad0[0x28];
    u16 unk28[1];
} Obj80072A18;

typedef struct Elem80072A18 {
    u8 unk0;
    u8 _pad1[0x1];
    u16 unk2;
    u16 unk4[0x14];
} Elem80072A18;

typedef struct Obj80073DE8 {
    u8 unk0;
    u8 _pad1[0x1];
    u16 unk2;
} Obj80073DE8;

typedef struct Obj80072F08 {
    s32 unk0;
    s32 unk4;
    u8 _pad8[0xE];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
} Obj80072F08;

typedef struct Obj80073EC8 {
    Sub80075350 *unk0;
    u8 _pad4[0x58];
    void (*unk5C)();
    u8 _pad60[0x100];
    u16 unk160;
    u8 _pad162[0xE];
} Obj80073EC8;

typedef struct Obj80083D84 {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x5];
    u8 unk19;
    s16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u8 _pad20[0x9A];
    s16 unkBA;
} Obj80083D84;

typedef struct Elem80083D84 {
    u16 unk0;
    u8 _pad2[0x6];
} Elem80083D84;

typedef struct Obj80084248 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA7];
    Obj8004F0B8 unkB8;
    s16 unkC0;
    s16 unkC2;
    s16 unkC4;
    s16 unkC6;
    s16 unkC8;
    u8 _padCA[0x12];
    s32 unkDC;
} Obj80084248;

typedef struct Sub80084288 {
    u8 unk0[4];
} Sub80084288;

typedef struct Obj80084288 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA7];
    s16 unkB8;
    s16 unkBA;
    Obj8004F0B8 unkBC;
    Obj8004F0B8 unkC4;
    Sub80084288 unkCC;
} Obj80084288;

typedef struct Elem8004D658 {
    s16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    s8 unk6;
    u8 _pad7;
} Elem8004D658;

typedef struct Elem8004EBDC {
    u16 unk0;
    u8 _pad2[0x6];
} Elem8004EBDC;

typedef struct Sub8004EBDC {
    s16 unk0;
    s16 unk2;
    Elem8004EBDC unk4[1];
} Sub8004EBDC;

typedef struct Obj8004EBDC {
    u16 unk0;
    u16 unk2;
    Sub8004EBDC unk4;
} Obj8004EBDC;

typedef struct Elem8004E32C {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Elem8004E32C;

typedef struct Sub8004E32C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub8004E32C;

typedef struct Arr8004E32C {
    Sub8004E32C unk0[1];
} Arr8004E32C;

typedef struct Obj8004E32C {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    Elem8004E32C unk8[1];
} Obj8004E32C;

typedef struct Elem80055350 {
    u8 _pad0[0xC];
    s32 unkC;
    u8 _pad10[0x10];
} Elem80055350;

typedef struct Sub800775B8 {
    s32 unk0;
} Sub800775B8;

typedef struct Obj80082C54 {
    Obj8004F0B8 unk0;
    u8 _pad8[0x6];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x8];
    Obj8004F0B8 unk1C;
    u8 _pad24[0xC];
    struct Obj80082C54 *unk30;
} Obj80082C54;

typedef struct Sub80082C54 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    s16 unk10;
    s16 unk12;
    u16 unk14;
    u16 unk16;
    u8 unk18[3];
    u8 unk1B;
    u8 unk1C[4];
    u32 unk20;
    u32 unk24;
} Sub80082C54;

typedef struct Line380060050 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Line380060050;

typedef struct Vtx800691E0 {
    SVECTOR unk0;
    u32 unk8;
    Rgb80069A5C unkC;
    s32 unk10;
    s32 unk14;
} Vtx800691E0;

typedef struct Scr800691E0 {
    u8 _pad0[0x2C];
    Col80069A5C unk2C;
    u8 _pad30[0x4];
    Vtx800691E0 unk34[3];
    Obj80069A5C unk7C;
    u8 _padD4[0x284];
    u8 *unk358;
    u8 *unk35C;
    u16 unk360;
    u16 unk362;
    u16 unk364;
    u16 unk366;
    s32 unk368;
    Tag80069A5C *unk36C;
    Tag80069A5C *unk370;
    u8 *unk374;
    u8 _pad378[0x18];
    Cv80067EBC unk390;
} Scr800691E0;

typedef struct Scr80069AC8 {
    u8 _pad0[0x2C];
    Col80069A5C unk2C;
    u8 _pad30[0x4];
    Vtx800691E0 unk34[4];
    Obj8006A13C unk94;
    u8 _pad120[0x238];
    u8 *unk358;
    u8 *unk35C;
    u16 unk360;
    u16 unk362;
    u16 unk364;
    u16 unk366;
    s32 unk368;
    Tag80069A5C *unk36C;
    Tag80069A5C *unk370;
    u8 *unk374;
    u8 _pad378[0x18];
    Cv80067EBC unk390;
} Scr80069AC8;

typedef union UvWord800691E0 {
    u32 w;
    struct {
        u16 lo;
        u16 hi;
    } h;
} UvWord800691E0;

typedef struct Poly800691E0 {
    UvWord800691E0 unk0;
    UvWord800691E0 unk4;
    u32 unk8;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
} Poly800691E0;

typedef struct Poly80069AC8 {
    UvWord800691E0 unk0;
    UvWord800691E0 unk4;
    u32 unk8;
    u32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
} Poly80069AC8;

typedef struct Ent800691E0 {
    Poly800691E0 *unk0;
    s8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} Ent800691E0;

/* @externs */
extern volatile s8 D_800893C4;
void func_800309A8(s32 arg0, s32 arg1, void (*arg2)(void));
s32 func_8004BDB8(void);
extern Vs8004BF3C D_801AB684;
extern u8 D_80041BC0;
void func_8004DA48(s16 arg0);
void func_8004DA74(void);
s32 func_8004F074(Sub8004F0B8 *arg0, s32 arg1, s32 arg2);
void func_8004EEAC(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1);
void func_8004ED4C(Obj8004EDA8 *arg0);
s32 func_8004F0B8(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1);
void func_8004EDA8(Obj8004EDA8 *arg0);
void func_8005343C(Elem80053658 *arg0);
extern Elem80056180 D_801B419C[8];
extern s32 D_801B4114;
s32 rsin(s32 arg0);
s32 rcos(s32 arg0);
void func_800613F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u32 D_801EE0B0[3][0x400];
void func_80015538(void *arg0, s32 arg1, s32 arg2);
void func_8006CCFC(void);
extern u32 D_801AB748[0xB8];
extern u32 *D_801ADA28;
extern s32 D_801ADA34[];
extern s32 D_801ADA38;
void func_8007295C(s32 arg0);
void func_8007296C(s32 arg0);
s32 func_80054A70(Obj80055A24 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, SVECTOR *arg4, s32 arg5, s32 arg6, s32 arg7, s32 *arg8);
s32 func_8004F1D4(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2);
s32 func_80074A78(Obj80073138 *arg0);
s32 func_80074B84(Obj80073138 *arg0);
s32 func_8004F180(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1);
void func_80074700(Obj80073138 *arg0);
void func_80074784(Obj80073138 *arg0, Obj8004F0B8 *arg1);
s32 func_8007767C(s32 arg0);
void func_80077918(s32 arg0, s32 arg1);
void func_800779BC(Obj8007789C *arg0);
extern s32 D_80048614[];
extern Obj80077EAC *D_80039D18;
void func_800815DC(u16 arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, Sub80077EAC *arg7);
void func_80078460(Obj80073138 *arg0);
void func_80078570(Obj80073138 *arg0);
s32 func_8004EE5C(Obj8004EDA8 *arg0);
void func_8007C83C(Obj80073138 *arg0);
struct Obj800861F4 *func_800861F4(s32 arg0, Obj80082384 *arg1, Sub80082384 *arg2, s32 arg3, s32 arg4);
s32 func_8006D990(s16 arg0, Obj8008800C *arg1);
struct Obj80088840 *func_80087EE0(Obj8008800C *arg0, Sub8008800C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern u16 D_801D4460[];
extern s16 D_801D4462[];
extern s8 D_801D4464;
extern s16 D_801D4466;
extern u8 D_801D4470;
extern u32 D_801D4478;
extern s8 D_801B4198;
extern s8 D_801B4199;
extern s8 D_801B419A;
extern s8 D_801B419B;
void func_80089154(void);
void func_80089264(void);
void func_800892F0(void);
extern s32 D_80041BA0;
extern u8 D_80041BB8;
extern u8 D_80041BBA;
extern u8 D_80041BBB;
extern u8 D_80041BBD;
extern volatile u8 D_80041BC2;
extern s8 D_80041BC8;
extern s8 D_80041BC9;
extern s8 D_80041BCA;
extern s8 D_80041BCB;
extern s8 D_80041BCC;
extern s8 D_80041BCD;
extern s8 D_80041BCE;
void SsSetMVol(s32 arg0, s32 arg1);
void func_80016DA8(void);
void SsEnd(void);
void func_80016114(void *arg0);
s32 func_8001628C(void);
s32 rand(void);
extern u8 D_80031A94[];
void MulRotMatrix(s32 *arg0);
void SsSetSerialVol(s32 arg0, s16 arg1, s16 arg2);
extern Elem8004C840 D_80041BD0[];
s16 SsVabOpenHead(u32 *arg0, s32 arg1);
s16 SsVabTransBodyPartly(u8 *arg0, s32 arg1, s16 arg2);
void SsVabTransCompleted(s32 arg0);
void func_80064B94(s32 arg0);
void func_800640A4(u16 arg0, s32 arg1, s32 arg2);
void func_800653F8(u16 arg0, s32 arg1, u16 arg2, s32 arg3);
s32 func_80072758();
Elem80073290 *func_80073290(Elem80073290 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_8006CE6C(u32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006CEC0(u32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006E20C(s32 *arg0, s16 *arg1, s32 *arg2);
extern s32 D_801ADA3C;
extern s32 D_801ADA40;
s32 func_8004F124(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1);
void func_8004DFAC(Sub8007618C_fdat202 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
s32 func_8004E32C(Obj8004EDA8 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, Obj8004F0B8 *arg4);
void func_8004EA8C(Obj8004EDA8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8004EB3C(Obj8004EDA8 *arg0, s32 arg1, s32 arg2);
void func_8007510C(Obj8007618C_fdat202 *arg0, s32 arg1, s32 arg2);
void func_8004EB98(Obj8004EDA8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80073C70(Obj80073138 *arg0, Obj8004F0B8 *arg1);
s32 func_80073508(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3);
Obj80085394 *func_800856F8(s32 arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11);
void func_80085838(s32 arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
s32 func_80014D78(s32 arg0);
void func_80076F8C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_801ADA30;
extern Sub8007789C *D_801AB67C;
extern u8 D_801AB7A0[];
Obj80077854 *func_80077674(void);
void func_800776B4(Obj8007789C *arg0, u8 *arg1);
s32 func_8004CDE8(s32 arg0, s32 arg1, Obj8004F0B8 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004CECC(s32 arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3);
Obj80085394 *func_80088928(s32 arg0);
void func_800841C0(Obj80085394 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80083DF0(Obj80085394 *arg0);
extern Obj80085394 D_8008A7A4;
extern u8 D_80039C5D;
void func_8004DC18(s32 arg0);
void func_8004DF88(Obj8004DE88 *arg0, Sub8004DE88 *arg1);
void func_8007617C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4, void (*arg5)());
void func_80079D4C(Obj80073138 *arg0);
s32 func_800143B8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_800131D0(Sub8004EFB8 *arg0, s32 arg1, s16 arg2);
s32 func_80012E5C(s32 arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
Obj80076D7C *func_80076D00(Obj80073138 *arg0, Obj80073138 *arg1, Obj8004F0B8 *arg2);
void func_8007D818(Obj80073138 *arg0, s32 arg1);
s32 func_8007F0C0(Obj80073138 *arg0, s32 arg1, ...);
void func_8007C3F0();
void func_8007F5E4();
void func_8007FCC8(Obj80073138 *arg0, s32 arg1);
s32 func_80080C90(Obj80073138 *arg0, s32 arg1, ...);
void func_80081004(Obj80073138 *arg0);
extern Obj8004F0B8 D_8008A784;
extern Obj8004F0B8 D_8008A78C;
extern Obj8004F0B8 D_8008A794;
extern Obj8004F0B8 D_8008A79C;
void func_8001467C(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);
void func_80013CC0(s16 *arg0, s16 (*arg1)[3]);
extern u16 D_8008AA66;
extern u16 D_8008C1E8[];
extern u8 D_801AB678;
extern Elem80081FD0 D_801B645C[];
void LoadAverageCol(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4);
void func_80055BA0(s32 arg0, Obj80083FDC *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, ...);
s32 func_80082194(Obj80083FDC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub80083FDC *arg4, s32 *arg5, s32 *arg6, s32 arg7);
Obj800842F8 *func_800842F8(s32 arg0, Obj80083FDC *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern Elem80083FDC D_8008BE80[];
s32 func_8006C810(s32 arg0, s32 arg1, s32 arg2, Obj8006C810 *arg3);
void func_80082018(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3, u16 *arg4);
void func_80085E54(s32 arg0, u16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern Elem8007229C D_801D4488[];
extern s32 D_801EC48C;
void func_8004D278(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Elem80016D64 D_80041DE0[];
void func_8004CF10(void);
void func_8004CF94(Elem8004CF0C *arg0);
extern u16 D_80041BBE;
extern u8 D_80041BC1;
extern s32 D_80041BC4;
extern Elem80051FF8 D_800895B0[];
void func_800516F8(s32 arg0, s32 arg1, s32 arg2, Elem80051FF8 *arg3);
extern Obj80052658 *D_801ADCDC[];
s32 func_80015D80(u16 arg0, u16 arg1);
void func_800165E4(u16 arg0, u16 arg1, u32 *arg2);
void func_80056688(u8 *arg0);
extern s32 D_801ADCD8;
extern Obj800558A8 D_801AE2F0[];
void func_800548F4(Obj800558A8 *arg0);
extern Elem80055AA0 D_801B425C[];
void func_800135E8(Elem80055AA0 *arg0, Sub80055AA0 *arg1, s32 arg2);
extern Obj80056434 D_801ADA54[2];
extern s32 D_801ADA48;
extern u8 D_801ADA6D;
extern u8 D_801ADA6E;
extern u8 D_801ADA6F;
extern u8 D_801ADAC9;
extern u8 D_801ADACA;
extern u8 D_801ADACB;
extern u8 D_801ADB25;
extern u8 D_801ADB26;
extern u8 D_801ADB27;
extern u8 D_801ADBA9;
extern u8 D_801ADBAA;
extern u8 D_801ADBAB;
extern u8 D_801ADC05;
extern u8 D_801ADC06;
extern u8 D_801ADC07;
extern u8 D_801ADC61;
extern u8 D_801ADC62;
extern u8 D_801ADC63;
extern s32 D_801B4104;
extern s32 D_801B4108;
extern s32 D_801B4F60;
extern s32 D_801B4F74;
extern s32 D_801B4F88;
extern u8 D_8008970C[];
extern u8 D_8008CB48[];
void SetGeomOffset(s32 arg0, s32 arg1);
void SetGeomScreen(s32 arg0);
void SetFarColor(s32 arg0, s32 arg1, s32 arg2);
void SetDefDrawEnv(Elem80056434 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void SetDefDispEnv(Sub80056434 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8005631C(void);
void func_80054888(void);
void func_80056180(void);
void func_800154D8(u8 *arg0, u8 *arg1, s32 arg2);
void func_800562FC(void);
extern s32 D_801ADCD4[];
void func_8006D9F4(s32 *arg0, Elem8007229C *arg1);
void func_8006F0F4(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_80070C9C(Sub8004DE88 *arg0, s32 arg1);
s32 func_80070F0C(s32 arg0);
extern Elem8007286C D_801A4C68[];
void SsVabClose(s16 arg0);
extern Sub8004CF0C D_80042086[];
void SsUtKeyOffV(s16 arg0);
s16 SsUtKeyOnV(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7);
s16 SsUtSetVVol(s16 arg0, s16 arg1, s16 arg2);
s16 SsUtChangePitch(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6);
Elem80016D64 *func_8004D144(s32 arg0, s32 arg1, s32 arg2);
extern s32 D_800894C0[];
void func_80060050(Sub800507B8 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80072598(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
Elem80073290 *func_80073188(Elem80073290 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8006E1BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800703E0(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
void func_80070404(Obj800707D0 *arg0, s32 arg1, s32 arg2);
void func_80070684(s32 arg0, Obj800707D0 *arg1);
void func_8005D5B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 arg8, s32 arg9);
extern Obj80077EAC D_80040FA0[];
extern s32 D_80040FA8;
extern s32 D_80040FAC;
extern s32 D_80041344;
extern s32 D_80041348;
extern u32 D_800411F4;
extern u32 D_80041590;
void func_80077C30(void);
void func_800771D0(void);
void func_80077AA0(void);
void func_800775B8(Obj80077CD8 *arg0, s32 arg1);
void func_80077F08(Obj80073138 *arg0, s32 arg1, s32 arg2);
void func_8007F978(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4);
s32 func_80016A84(s32 arg0);
extern Elem800852B0 D_8008BC44[];
extern Sub800852B0 D_8008BC80[];
void func_80083C98(Obj800852B0 *arg0);
extern volatile s32 D_800893C0;
s32 func_80016278(s32);
s32 func_80052658(Obj80052658 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800526D4(s32 arg0, s32 arg1);
extern s32 D_801EE8B0[3][64][16];
extern s32 D_801EC490;
extern u16 D_801AB668;
s32 func_80012794(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6);
void func_80054ED0(Sub80054F04 *arg0, Sub80054F04 *arg1);
extern Elem8004DB1C D_80031764[];
extern volatile s32 D_800893D0;
s32 CdSyncCallback(s32 arg0);
s32 CdRead2(s32 arg0);
s32 CdControl(s32 arg0, u8 *arg1, s32 arg2);
void func_8004DB1C(u8 arg0);
extern Elem8006CCB8 D_8008D348[];
extern s32 D_801A4964;
extern Buf8005C910 *D_801ADCCC[];
extern Draw8005C910 D_801ADCD0;
extern s32 D_801EC494[];
void SetDrawMode(Mode8005DEE4 *p, s32 dfe, s32 dtd, s32 tpage, void *tw);
void func_8005DEE4(Node8005DEE4 *arg0);
s32 func_80060B08(s32 arg0, Sv80060B08 *arg1, s32 arg2, s32 arg3);
void func_8006D1D0(Sub8004DE88 *arg0, void *arg1);
void func_8006E24C(Obj8006E698 *arg0);
s32 func_8006E960(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006E9FC(Obj8006E698 *arg0, Sub8004DE88 *arg1, s32 arg2);
void func_8006ECD4(Obj8006FB14 *arg0);
s32 func_8006ED2C(s32 *arg0, ...);
extern s32 D_801A4960;
void Square0(Vec8005BFE0 *v0, Vec8005BFE0 *v1);
void func_8005BAA8(Elem8007229C *arg0, s32 arg1, Rec8005BAA8 **arg2, Rec8005BAA8 **arg3, Sv80060B08 *arg4);
void func_8005A134(Rec8005BAA8 *arg0);
void func_80062CB4(Rec8005BAA8 *arg0);
void func_80057118(s32 arg0);
void func_8005E588(Node8005DEE4 *arg0);
s32 SquareRoot0(s32 a);
s32 func_80060AC4(s32 arg0, s32 arg1);
extern s32 D_801AE2EC;
extern s32 D_801B4F5C;
void func_80063EC4(s32 arg0, u16 arg1);
void func_80062E70(s32 arg0, u16 arg1);
void func_80063904(Spad80063960 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800638C4(u8 *arg0, s32 *arg1, s32 arg2);
void func_800638E8(s32 *arg0, s32 arg1);
extern Elem8007229C *D_801EC498;
void func_8006D39C(Sub8004DE88 *arg0, void *arg1);
void func_8006EF2C(Obj8006F798 *arg0, Sub8004DE88 *arg1);
u32 func_8006FC18(Obj8006FBC0 *arg0, s32 *arg1, s32 *arg2);
s32 func_8006F328(s32 arg0, Elem8006E698 *arg1, s32 *arg2, Sub8004DE88 *arg3);
void func_8006EBF0(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2);
void func_80070AC4(Obj800707D0 *arg0, Sub8004DE88 *arg1);
void func_80070928(Obj800707D0 *arg0);
extern Obj8004F0B8 D_80039C78;
extern s16 D_8008A034;
extern u16 D_8008A036;
Obj80073508 *func_80073368(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, s32 arg3);
extern s16 D_8008A03C;
extern u16 D_8008A03E;
extern Fr80060C54 *D_800896FC[];
void SetBackColor(s32 arg0, s32 arg1, s32 arg2);
void SetFogNearFar(s32 arg0, s32 arg1, s32 arg2);
extern Tbl80064B94 D_801B614C;
extern Mat8005BAA8 D_800AD348;
Elem8007712C *func_80073B98(Obj80073138 *arg0, s32 arg1);
Elem8007712C *func_8006C798(s32 arg0);
extern Tbl800776B4 D_801AB698;
s32 func_8004EBD0(Sub8007618C_fdat202 *arg0);
s32 func_80073B0C(Obj80073138 *arg0, Obj8004F0B8 *arg1);
void func_8007A0F8(Obj80073138 *arg0, s32 arg1);
s32 func_8007FC08(Obj80073138 *arg0);
void func_8007521C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8007853C(Obj80073138 *arg0);
void func_80078654(Obj80073138 *arg0);
void func_80075648(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800780EC(Obj80073138 *arg0);
void func_800787BC(Obj80073138 *arg0);
s32 func_8004ECF8(Obj8004EDA8 *arg0);
void func_800751AC(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80078070(Obj80073138 *arg0);
void func_80077010(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007A240(void);
void func_800752A4(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_80078DF4(Obj80073138 *arg0);
void func_80079480(Obj80073138 *arg0);
void func_800764D0(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4, s32 arg5, void (*arg6)());
void func_8007647C(Obj80073138 *arg0, s32 arg1, s32 arg2, s16 *arg3, s32 arg4, void (*arg5)());
void func_8007A078(Obj80073138 *arg0);
s32 func_800132CC(s32 arg0, s32 arg1, s32 arg2);
s32 *func_8006F798(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2);
Obj800852B0 *func_800852B0(s32 arg0, Obj8008800C *arg1, u32 *arg2);
void func_800665A8(void);
void func_80063F94(s32 arg0);
void func_80064040(Spad800640A4 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80064FD4(Spad800640A4 *arg0, u16 arg1, s32 arg2);
void func_80065324(Spad800640A4 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800653D8(Sv8006678C *arg0);
void func_80065348(Sv8006678C *arg0, s32 *arg1, s32 arg2);
void func_8006537C(u8 *arg0, s32 *arg1, s32 arg2);
void func_800653A0(u8 *arg0, u8 *arg1, u8 *arg2, s32 *arg3, s32 arg4);
extern Elem8006678C D_801AE340[];
extern u16 D_80031564[];
void func_80013AFC(s16 arg0, Mat8005BAA8 *arg1);
void SetRotMatrix(Mat8005BAA8 *m);
void SetTransMatrix(Mat8005BAA8 *m);
extern Tbl8007BB04 D_8008A174[];
extern Hdr8007BB04 *D_801ADEDC[];
extern s32 D_8008A740;
extern s32 D_8008A744;
extern s32 D_8008A748;
void func_800788E0(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_800788A8(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_80078900(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007891C(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007A29C(Obj80073138 *arg0, Obj8007A108 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8007AF2C(Obj8007A108 *arg0);
s32 func_80073138(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void VectorNormalSS(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1);
struct Obj800848F4 *func_800848F4(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
struct Obj80087410 *func_80087410(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, s32 arg5);
s32 func_80015258(Obj8004F0B8 *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, Obj8004F0B8 *arg5, s32 arg6, s32 arg7);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Obj8004F0B8 *arg3);
struct Obj80083808 *func_80084EA4(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, Obj8004F0B8 *arg4, s32 arg5, s32 arg6, s32 arg7);
struct Obj80086E68 *func_80086E68(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, s32 arg5);
struct Obj800876DC *func_80087BB8(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, s32 arg5, s32 arg6, Obj8004F0B8 *arg7);
void func_800889D8(s32 arg0, s32 arg1, ...);
void func_80066EBC(u16 arg0);
s32 func_80067130(s32 arg0, s32 arg1, s32 arg2);
void func_80067160(u8 *arg0, Cv80067EBC *arg1);
void func_80067180(Cv80067EBC *arg0);
void func_800691E0(Ent80067EBC *arg0);
void func_80069AC8(Ent80067EBC *arg0);
void func_8006B85C(Ent80067EBC *arg0);
void func_8006C39C(Ent80067EBC *arg0);
void func_80067D20(u16 arg0);
s32 func_80067F94(Scr80069A5C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80067FBC(u8 *arg0, u8 *arg1);
void func_80067FDC(u8 *arg0);
void func_80069D6C(u8 *arg0, u8 *arg1);
void func_80069D8C(u8 *arg0);
void func_8006A398(Ent80067EBC *arg0);
void func_8006A628(u8 *arg0, u8 *arg1);
void func_8006A648(u8 *arg0);
void func_8006AF0C(Ent80067EBC *arg0);
void func_8006B230(u8 *arg0, u8 *arg1);
void func_8006B250(u8 *arg0);
void func_8006BAB8(u8 *arg0, u8 *arg1);
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
s32 ratan2(s32 arg0, s32 arg1);
void func_8007513C(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075D34(Obj80073138 *arg0, s32 arg1, s32 arg2, s16 *arg3, void (*arg4)());
void func_80075EF0(Obj80073138 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4, void (*arg5)());
void func_800789B8(Obj80073138 *arg0, s32 arg1, void (*arg2)());
void func_8007A1A8(Obj80073138 *arg0, s32 arg1, s32 arg2);
s32 func_8007D6C8(Obj80073138 *arg0);
void func_80077FF4(Obj80073138 *arg0);
void func_80078688(Obj80073138 *arg0);
void func_80079944(Obj80073138 *arg0);
void func_80055140(s32 arg0);
void func_80055350(Scr80055EA8 *arg0, s32 arg1);
void func_80055428(Scr80055EA8 *arg0, s32 arg1);
void func_800571CC(Scr800573FC *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800571F0(u16 arg0, s32 arg1, s32 arg2);
void func_8005833C(u16 arg0, s32 arg1, u16 arg2, s32 arg3);
void func_80057FA8(Scr800573FC *arg0, u16 arg1, s32 arg2);
void func_80058268(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8005828C(Sub8004F1D4 *arg0, s32 *arg1, s32 arg2);
void func_800582C0(Sv800584F4 *arg0, s32 *arg1, s32 arg2);
void func_800582E4(Sv800584F4 *arg0, Sv800584F4 *arg1, Sv800584F4 *arg2, Col800573FC *arg3, s32 arg4);
void func_8005831C(Sub8004F1D4 *arg0);
void func_800594D4(Sv8006678C *arg0, Sxy8005DEE4 *arg1, s32 *arg2, s32 *arg3);
extern Obj80077EAC D_8008C2B8[];
extern u16 D_80039D08[];
extern u8 D_80039D2A;
extern u8 D_800893C8[];
extern u8 D_801C4460[];
void DrawSync(s32 arg0);
void VSync(s32 arg0);
void InitHeap2(u8 *arg0, s32 arg1);
void SsUtAllKeyOff(s32 arg0);
void ClearImage(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80056434(void);
void func_8006CD54(void);
void func_80072A70(void);
void func_80016E64(void);
void func_8004F964(void);
void func_80081FD0(void);
void func_80088D34(void);
void func_8008156C(void);
void func_80055CB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8002A4B0(s32 arg0);
void func_8004C7C8(void);
void func_80012298(void);
void func_80089354(void);
void func_800722C4(void);
void func_8007286C(void);
void func_80077E78(void);
void func_80086388(void);
void func_8004D09C(s32 arg0, s32 arg1);
void func_80061AD4(Res8004BF3C *arg0, Res8004BF3C *arg1);
void func_80081A00(Res8004BF3C *arg0);
void func_8004D004(Res8004BF3C *arg0, Res8004BF3C *arg1);
void func_80016D64(void);
extern u8 D_80039C70[];
extern Sub8004DE88 D_80089F44;
extern Elem800602C8 D_8008A884[];
void func_8005D068(u16 arg0, Sub8004DE88 *arg1, Sub8004F1D4 *arg2, s32 arg3, u16 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10);
void func_8005CE20(s32 arg0, u16 arg1, Sv80060B08 *arg2, Sub8004F1D4 *arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8005DAFC(s32 arg0, u8 arg1, u8 *arg2);
void func_8005D47C(u16 arg0, Elem8007286C *arg1, Light8005BAA8 *arg2);
void func_8005D3A8(u16 arg0, Sub8004F1D4 *arg1, Light8005BAA8 *arg2);
s32 func_8005C340(u16 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Pair800602C8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 *arg9, Sub8004DE88 *arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16);
void func_80063F18(u16 arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4);
void func_80060C54(s32 arg0);
s32 func_8005B7D4(Sub8004F1D4 *arg0);
void func_8005EB3C(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, Elem800602C8 *arg2, Pair800602C8 *arg3, s32 arg4);
void func_8005F1E8(Sub8004F1D4 *arg0, Elem800602C8 *arg1, Pair800602C8 *arg2, s32 arg3, s32 arg4);
void func_8005F7AC(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, s32 arg3);
void func_8005CCB4(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7);
void func_8005F464(Sub8004F1D4 *arg0, Elem800602C8 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern Obj80015E48 D_8009D348;
void *func_8001606C(Obj80015E48 *arg0, s32 arg1, void *arg2, s32 arg3);
void func_80054940(void);
Obj800558A8 *func_80054A1C(void);
void func_8005299C(u16 *arg0, Elem80053658 *arg1);
s32 func_8005372C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800144FC(s32 *arg0, s16 *arg1);
void func_800536AC(u16 *arg0, s32 arg1, s32 *arg2, s32 *arg3);
u16 *func_80052AA0(u16 *arg0, Elem80053658 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80052FF8(u16 *arg0, Elem80053658 *arg1, s32 arg2, s32 arg3);
void RotMatrix(s16 *arg0, s16 (*arg1)[3]);
void func_80053658(Elem80053658 *arg0, s32 arg1);
void SpuGetAllKeysStatus(u8 *arg0);
extern Elem8004D004 D_80041B90[2];
void func_80014B74(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2);
void func_8004D0C8(s32 arg0, s32 arg1);
extern s16 D_800894A4[];
extern u8 D_800894A8[];
extern u8 D_800894B4[];
extern u8 D_800894D4[];
extern u8 D_800894D8[];
void func_8005FB00(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5);
extern Elem80055B1C D_801B514C[0x100];
extern Sub800561A8 *D_801ADCC4[];
extern s32 D_801B410C[];
extern s32 D_801B4110[];
void ClearOTagR(u32 *arg0, s32 arg1);
void func_8004DDF8(void);
void func_8004D5C8(void);
s32 func_800162A0(s32 arg0);
void PutDispEnv(Sub80056434 *arg0);
void PutDrawEnv(Elem80056434 *arg0);
void DrawPrim(void *arg0);
void DrawOTag(u32 *arg0);
s32 GetRCnt(s32 arg0);
void func_8006BAD8(u8 *arg0);
s32 func_8006C738(Elem8007229C *arg0);
void func_8006D130(u32 *arg0, s16 arg1, s16 arg2, u32 *arg3);
extern u8 *D_801EC488[];
Obj800712E0 *func_800712E0(s32 arg0);
extern Elem8007250C D_801A4968[];
extern Elem80072A18 D_801AB6F0[2];
void func_8002A480(void *arg0, void *arg1, s32 arg2);
void func_800138F0(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1, s32 arg2);
extern Elem80083D84 D_8008C1E6[];
extern volatile u8 D_8004A28C[];
extern Elem8004D658 D_80042A86[4];
s32 func_8004CCC0(Obj8004F0B8 *arg0, Elem8004D004 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_800893E0[];
extern Elem800602C8 D_8008AB18[];
extern s32 D_800894C4[];
struct Obj80084D44;
void func_80082D70(struct Obj80084D44 *arg0);
extern Sub80082C54 D_8008BCB8[];
s32 func_800148E4(s16 arg0, s16 arg1, s32 arg2);
void func_800505E8(Elem80081FD0 *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s32 arg5);
void RotTrans(s16 *arg0, VECTOR *arg1, s32 *arg2);
void func_8006CFDC(Obj8006CF18 *arg0, s32 arg1);
extern Elem800559A4 D_800AD3D8[];
extern u8 D_8013E960[];
extern u32 D_80184960[];
extern u32 D_8018C960[];
extern u32 D_80194960[];
extern u32 D_8019C960[];
extern u8 *D_801ADCC8;
void func_8001604C(Obj80015E48 *arg0, s32 arg1);
void func_80013BE8(Sub8004F1D4 *arg0, Mat8005BAA8 *arg1);
void MulMatrix0(Rot8005BAA8 *arg0, Mat8005BAA8 *arg1, Mat8005BAA8 *arg2);
void MulMatrix2(Rot8005BAA8 *arg0, Mat8005BAA8 *arg1);
void SetColorMatrix(s16 (*arg0)[3]);
void SetLightMatrix(Rot8005BAA8 *arg0);
void func_8005C294(u16 *arg0);
void func_80064CC8(Obj80064CC8 *arg0, Mdl80064CC8 *arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5, s32 arg6);
s32 func_80066D90(Sub8004DE88 *arg0, s32 arg1, s32 arg2);
void func_80059720(u16 arg0, s32 arg1);
typedef struct Rec80061508 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    s16 unkA;
} Rec80061508;

typedef struct Hdr80061508 {
    u8 _pad0[0x24];
    Rec80061508 *unk24;
} Hdr80061508;

typedef struct Cur80061508 {
    Hdr80061508 *unk0;
} Cur80061508;

extern u8 *D_80089F0C[][4];
void func_80061508(Elem8007229C *arg0, s32 arg1);
void func_80061698(void);
s32 func_80072E44(void *arg0, Sub8004DE88 *arg1);
extern s32 *D_8008CA00;
extern u32 D_8008CA04;
extern s32 D_8008CA08;
extern s32 D_8008CA0C;
extern s32 D_8008CA10;
extern u32 *D_8008CA14;
extern u8 *D_8008CA18;
extern Elem8007229C *D_8008CA1C;
extern s32 D_8008CA20;
extern s32 D_8008CA24;
extern s32 D_8008CA28;
extern s32 D_8008CA2C;
extern s32 D_8008CA30;
extern s32 D_8008CA34;
extern s32 D_8008CA38;
extern Sub8004DE88 D_8008CA3C;
extern s32 D_8008CA44;
extern u8 D_801AB468[];
void *func_8006C904(void *arg0);
s32 abs(s32 arg0);
extern u32 D_8008A044[];
extern Obj80077CD8 *D_801ADA2C[];
s32 func_8004E16C(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3, s32 arg4);
Obj80082C54 *func_8008514C(s32 arg0, Obj80082C54 *arg1, Obj8004F0B8 *arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, Obj8004F0B8 *arg7, Obj8004F0B8 *arg8, s32 arg9);
void func_80082C54(Obj80082C54 *arg0, Sub80082C54 *arg1, Obj8004F0B8 *arg2, void *arg3, Obj8004F0B8 *arg4);
void func_800834F4(Obj8004F0B8 *arg0, s32 arg1, s32 arg2, Obj8004F0B8 *arg3);

typedef struct Sub80083C98 {
    u8 unk0[3];
    u8 unk3;
} Sub80083C98;

typedef struct Obj800843A4 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 _pad18[0xA0];
    Sub80084288 unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj800843A4;

typedef struct Obj80084470 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 _pad18[0xA0];
    Obj8004F0B8 unkB8;
    Sub80084288 unkC0;
    s16 unkC4;
    s16 unkC6;
} Obj80084470;

typedef struct Obj800884DC {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x3];
    void (*unk14)(Obj8008800C *);
    u8 _pad18[0xC];
    Obj8004F0B8 unk24;
    u8 _pad2C[0x8C];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj800884DC;

extern Sub80083C98 D_8008B664[];

typedef struct Obj80085534 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x1];
    u16 unk12;
    void (*unk14)(Obj80083D84 *);
    u8 unk18;
    u8 unk19;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u8 _pad20[0x98];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj80085534;

typedef struct Elem80085534 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} Elem80085534;

extern Elem80085534 D_8008C1E0[];

typedef struct Obj80088840 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 unk11;
    u8 _pad12[0x2];
    void (*unk14)(Obj8008800C *);
    u8 _pad18[0x2];
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    u8 _pad20[0x4];
    Obj8004F0B8 unk24;
    u8 _pad2C[0x8C];
    Sub80084288 unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj80088840;

extern Sub80084288 D_8008C2B4;
Elem8006CD74 *func_800701D4(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6);
s32 func_80088E54(s32 arg0, Sub8004DE88 *arg1);

typedef struct Vec8004CB3C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Vec8004CB3C;

typedef struct Obj8004DDF8 {
    u8 _pad0[0x30];
    u32 unk30_0 : 18;
    u32 unk30_18 : 6;
    u32 unk30_24 : 8;
} Obj8004DDF8;

typedef struct Elem8004DDF8 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} Elem8004DDF8;

extern Elem8004DDF8 D_80041EC6[];
s32 func_8004CA24(Obj8004F0B8 *arg0, Elem8004D004 *arg1, s32 arg2, s32 arg3, s32 arg4, Vec8004CB3C *arg5);
void SsUtSetReverbType(s32 arg0);
void func_800228E4(void);
void SsUtSetReverbDepth(s32 arg0, s32 arg1);
void SsUtSetReverbFeedback(s32 arg0);
void SsUtSetReverbDelay(s32 arg0);
void SsSetRVol(s32 arg0, s32 arg1);

typedef struct Sub8004F7F8 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u16 unkE;
} Sub8004F7F8;

typedef struct Line80050344 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
} Line80050344;

typedef struct Line800505E8 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    u32 unk14;
} Line800505E8;

typedef struct Obj8005D784 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
} Obj8005D784;

typedef struct Obj8005D954 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} Obj8005D954;

void func_8005D784(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 arg5, s32 arg6);
void func_8005D954(Xy8005DEE4 *arg0, Obj8005D954 *arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

extern s32 D_800AD958;
s32 func_8004FE38(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8);
u32 *func_80016190(s32 arg0);
void StoreImage(s16 *arg0, u32 *arg1);
void LoadImage(void *arg0, u32 *arg1);
void ApplyMatrix(Rot8005BAA8 *arg0, Sub8004DE88 *arg1, s32 *arg2);
void ApplyMatrixSV(Mat8005BAA8 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2);
void RotMatrixYXZ(Sub8004DE88 *arg0, Mat8005BAA8 *arg1);
void func_8001462C(Mat8005BAA8 *arg0, Sub8004DE88 *arg1);

void func_80050888(void);
void func_80051878(Elem8007C7B4 *arg0, Elem8007A240 *arg1);
void func_80051D14(Elem8007A240 *arg0);
void func_80052020(Elem8007A240 *arg0);
void func_80052368(Elem8007A240 *arg0);

typedef struct Sub80073004 {
    s32 unk0;
    s32 unk4;
} Sub80073004;

s32 func_8006DA94(Obj8006E698 *arg0, s32 arg1, s32 arg2);
s32 func_8006DCD0(s32 arg0, Obj8006E698 *arg1);
s32 func_8006E04C(Obj8006E698 *arg0);
void func_8006E1E8(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
void func_8006E4C0(s32 arg0, Obj8006E698 *arg1);
void func_8006E5A0(Obj8006E698 *arg0);

typedef struct Obj80083808 {
    Obj8004F0B8 unk0;
    u32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    void (*unk14)(struct Obj80083808 *);
    Sub80082384 unk18;
    Obj8004F0B8 unk1E;
    Obj8004F0B8 unk26;
    u16 unk2E;
    u8 _pad30[0x96];
    u16 unkC6;
} Obj80083808;

typedef struct Elem80083808 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9[3];
    u8 _padC[2];
} Elem80083808;

extern Elem80083808 D_8008BE70[];
s32 func_800835B4(Obj80083808 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, s32 arg3, s32 arg4);

typedef struct Obj80078AD4 {
    u8 _pad0[0x4];
    Obj8008800C *unk4;
} Obj80078AD4;

typedef struct Sub80078AD4 {
    u32 unk0;
} Sub80078AD4;

void func_8008544C(s32 arg0, Obj8008800C *arg1, s32 arg2, s32 arg3, u32 *arg4);

typedef struct Obj80088084 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0xC];
    void (*unk14)(Obj8008800C *);
    u8 _pad18[0x2];
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 _pad22[0x2];
    Obj8004F0B8 unk24;
} Obj80088084;

typedef struct Obj80084D44 {
    Obj8004F0B8 unk0;
    u32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    void (*unk14)(struct Obj80084D44 *);
    Sub80082384 unk18;
    Obj8004F0B8 unk1E;
    Sub8004DE88 unk26;
    u8 _pad2E[0x2];
    s32 unk30;
    void *unk34;
    u16 unk38;
    u16 unk3A;
    u16 unk3C;
    u16 unk3E;
    u8 _pad40[0x78];
    Obj8004F0B8 unkB8;
    u8 _padC0[0x6];
    u16 unkC6;
} Obj80084D44;

typedef struct Elem80084D44 {
    u16 unk0;
    u8 _pad2[0x26];
} Elem80084D44;

extern Elem80084D44 D_8008BCBA[];

typedef struct Obj80084FF4 {
    Obj8004F0B8 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    void (*unk14)(struct Obj80084FF4 *);
    Sub80082384 unk18;
    Obj8004F0B8 unk1E;
    Obj8004F0B8 unk26;
    u8 _pad2E[0x2];
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x80];
    u16 unkBC;
    s16 unkBE;
    u8 _padC0[0x6];
    s16 unkC6;
} Obj80084FF4;

typedef struct Sub8008393C {
    s16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Sub8008393C;

typedef struct Fx8008393C {
    u32 unk0 : 10;
    u32 unkA : 3;
    u32 unkD : 4;
    u32 unk11 : 10;
    u32 unk1B : 5;
} Fx8008393C;

extern u32 D_8008C2B0;

s32 func_80084558(Obj80084FF4 *arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3, s32 arg4, Obj8004F0B8 *arg5);
void func_8008393C(Obj80084FF4 *arg0);

typedef struct Obj8008514C {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x3];
    void (*unk14)(Obj800851A8 *);
    Sub80084288 unk18;
    Obj8004F0B8 unk1C;
    Obj8004F0B8 unk24;
    u8 _pad2C[0x8C];
    Obj8004F0B8 unkB8;
    Sub80084288 unkC0;
    s16 unkC4;
    s16 unkC6;
} Obj8008514C;

typedef struct Obj8008597C {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)(Obj80087A24_fdat202 *);
    Obj8004F0B8 unk18;
    Obj8004F0B8 unk20;
    Sub80084288 unk28;
    u8 _pad2C[0x8C];
    Sub80084288 unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj8008597C;

Obj8008597C *func_8008597C(s32 arg0, Obj8004F0B8 *arg1, s32 arg2, s32 arg3, s32 arg4, Obj8004F0B8 *arg5, Obj8004F0B8 *arg6, Sub80084288 *arg7, Sub80084288 *arg8);

typedef struct Sub80085ACC {
    s16 unk0[7];
} Sub80085ACC;

typedef struct Obj80085ACC {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11;
    s16 unk12;
    void (*unk14)(Obj80085510 *);
    Obj8004F0B8 unk18;
    Obj8004F0B8 unk20;
    u8 _pad28[0x90];
    Sub80085ACC unkB8;
    Obj8004F0B8 unkC6;
    s16 unkCE;
} Obj80085ACC;

typedef struct Obj800861F4 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0x8];
    u8 unk10;
    u8 _pad11;
    s16 unk12;
    void (*unk14)(Obj80083FDC *);
    union {
        Sub80082384 s;
        u8 b;
    } unk18;
    u8 _pad1E[0x2];
    s32 unk20;
    u16 unk24;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    u8 unk2C;
    u8 unk2D;
    u8 _pad2E[0x8A];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
    u8 _padC2[0x2];
    u16 unkC4;
    u16 unkC6;
    u16 unkC8;
    u8 _padCA[0x2];
    Col80083FDC unkCC;
} Obj800861F4;

typedef struct Obj800864C4 {
    Obj8004F0B8 unk0;
    u8 _pad8[0x8];
    u8 unk10;
    u8 _pad11;
    s16 unk12;
    void (*unk14)(Obj80087A24 *);
    u8 _pad18[0x6];
    s16 unk1E;
    u8 _pad20[0x8];
    Sub80084288 unk28;
    u8 _pad2C[0x8C];
    Sub80084288 unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj800864C4;

typedef struct Obj80088300 {
    Obj8004F0B8 unk0;
    u8 _pad8[0xA];
    s16 unk12;
    void (*unk14)(Obj8008800C *);
    Sub80082384 unk18;
    Obj8004F0B8 unk1E;
    u8 _pad26[0xA];
    u32 unk30;
    u32 unk34;
} Obj80088300;

typedef struct Sub80088E54 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    u32 unkC;
} Sub80088E54;

typedef struct Vtbl80088E54 {
    void (*unk0)();
    s32 (*unk4)();
} Vtbl80088E54;

typedef struct Obj80088E54 {
    u8 _pad0[0x16];
    s16 unk16;
    u8 _pad18[0x14];
    Vtbl80088E54 *unk2C;
} Obj80088E54;

typedef struct Elem80088E54 {
    Sub80088E54 *unk0;
    Obj80088E54 *unk4;
    u8 _pad8[0x14];
} Elem80088E54;

void func_8005A2C8(s32 arg0, u16 arg1);
void func_8005AF60(Spad80063960 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8005AF84(u8 *arg0, void *arg1, s32 arg2);
void func_8005AFA8(void *arg0, s32 arg1);
void func_8001380C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2);

extern s8 D_800894E0[];
extern u8 D_8004ADB0[];
s32 func_800125D0(u8 *arg0, s32 arg1);
s32 func_8005145C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5);

typedef struct Obj80051D14 {
    s32 unk0;
    s32 unk4;
    u8 _pad8[0x4];
    s16 unkC;
    s16 unkE;
    s16 unk10[3];
    u16 unk16;
    u8 _pad18[0xE];
    s16 unk26;
} Obj80051D14;

typedef struct Sub80055140 {
    s32 unk0;
    u32 unk4;
    u32 unk8;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
} Sub80055140;

typedef struct Elem80055140 {
    void *unk0;
    Sub80054F04 unk4;
    Sub80055140 unkC;
} Elem80055140;

typedef struct Pkt80055140 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
} Pkt80055140;

typedef struct Part80055140 {
    u8 *unk0;
    u8 _pad4[0xC];
    u8 *unk10;
    u16 unk14;
    u8 _pad16[0x6];
} Part80055140;

typedef struct Scr80055140 {
    u8 _pad0[0x54];
    Part80055140 *unk54;
    Hdr80056688 unk58;
    u8 *unk5C;
    Sub80054F04 unk60[4];
    s32 unk80;
    s32 unk84;
    Elem80055140 *unk88;
} Scr80055140;

typedef struct Scr8005B8B4 {
    Sub80054F04 unk0[8];
} Scr8005B8B4;

s32 func_8005B8B4(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1);
void func_80056DF4(s32 arg0, Obj80052658 *arg1, s32 arg2);
s32 func_800126D8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, void *arg3);

typedef struct Sub80074094 {
    u32 unk0 : 17;
    u32 unk17 : 10;
    u32 unk27 : 5;
} Sub80074094;

typedef struct Obj80074094 {
    Sub80074094 unk0;
    u32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 unk12;
    s8 unk13;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 unk1C;
    s8 unk1D;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
} Obj80074094;

typedef struct Obj8007435C {
    u8 _pad0[0x4];
    u8 unk4;
} Obj8007435C;

Obj80085534 *func_80085534(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80014338(Obj8004F0B8 *arg0, s32 arg1, Obj8004F0B8 *arg2);

typedef struct Tbl8007B874 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u16 unk4;
    u16 unk6;
} Tbl8007B874;

typedef struct Sub8007B874 {
    u8 _pad0[0x6];
    s16 unk6;
} Sub8007B874;

typedef struct Elem8007B874 {
    s32 unk0;
    u8 _pad4[0x12];
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u8 _pad1C[0xA];
    s16 unk26;
    u8 _pad28[0x8];
} Elem8007B874;

extern Tbl8007B874 D_8008A12C[];
void func_8007A7FC(Obj80073138 *arg0, Obj8007A108 *arg1, Tbl8007B874 *arg2);
Elem8007B874 *func_8007B57C(Obj80073138 *arg0, Obj8007A108 *arg1, Tbl8007B874 *arg2, s32 arg3, s32 arg4, s32 arg5);
void func_8007B874(Obj80073138 *arg0, Obj8007A108 *arg1);
typedef struct Sub8007F684 {
    u8 unk0;
    u8 unk1;
} Sub8007F684;

void func_8007F684(Obj80073138 *arg0);

typedef struct Obj8008181C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Obj8008181C;

void func_80014774(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1);

typedef struct Obj80082794 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    s16 unk18;
    u8 _pad1A[0x4];
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x2];
    Sub8008800C unk28;
    s16 unk2E;
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    u16 unkB8;
    u16 unkBA;
} Obj80082794;

Obj80085394 *func_80085620(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_80082794(Obj80082794 *arg0);
s32 func_8006C898(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_800829FC(Obj80083808 *arg0, s32 arg1, s32 arg2, Obj8004F0B8 *arg3, Obj8004F0B8 *arg4, Obj8004F0B8 *arg5);

typedef struct Obj800848F4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)(struct Obj800848F4 *);
    Sub80082384 unk18;
    s16 unk1E;
    Obj8004F0B8 unk20;
    Obj8004F0B8 unk28;
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    Obj8004F0B8 unkB8;
    Sub80084288 unkC0;
    s16 unkC4;
    s16 unkC6;
} Obj800848F4;

void func_8008246C(Obj800848F4 *arg0);

typedef struct Obj80084B48 {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x3];
    void (*unk14)(Obj80082794 *);
    Sub80082384 unk18;
    s16 unk1E;
    Obj8004F0B8 unk20;
    Obj8004F0B8 unk28;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj80084B48;

typedef struct Elem80086848 {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    u8 unk6;
    u8 unk7;
    s16 unk8;
    s16 unkA;
    u16 unkC;
    u16 unkE;
    u32 unk10;
    u32 unk14;
} Elem80086848;

typedef struct Obj80086848 {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x1];
    u16 unk12;
    void (*unk14)(Obj80086624 *);
    Sub80082384 unk18;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    u8 _pad24[0x8];
    s16 unk2C;
    u8 _pad2E[0x2];
    u32 unk30;
    u32 unk34;
    u8 _pad38[0x80];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj80086848;

extern Elem80086848 D_8008B734[];

typedef struct Elem80086E68 {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    u16 unk6;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    Sub80084288 unkC;
    u32 unk10;
    u32 unk14;
} Elem80086E68;

typedef struct Obj80086E68 {
    Obj8004F0B8 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)(struct Obj80086E68 *);
    Sub80082384 unk18;
    Obj8004F0B8 unk1E;
    Obj8004F0B8 unk26;
    u8 _pad2E[0x2];
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    Obj8004F0B8 unkB8;
    Sub80084288 unkC0;
    u16 unkC4;
    u16 unkC6;
} Obj80086E68;

extern Elem80086E68 D_8008B674[];
void func_80086B18(Obj80086E68 *arg0);

typedef struct Elem80087410 {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    u16 unk6;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    u32 unkC : 8;
    u32 unkD : 8;
    u32 unkE : 8;
    u32 unkF_0 : 2;
    u32 unkF_2 : 6;
    s16 unk10;
    s16 unk12;
    u8 _pad14[0x8];
    Sub80084288 unk1C;
    u32 unk20;
    u32 unk24;
} Elem80087410;

typedef struct Obj80087410 {
    Obj8004F0B8 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)(struct Obj80087410 *);
    Sub80082384 unk18;
    s16 unk1E;
    Obj8004F0B8 unk20;
    Obj8004F0B8 unk28;
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    u16 unkB8;
    u16 unkBA;
    s16 unkBC;
} Obj80087410;

typedef struct Sub80087410 {
    s16 unk0;
    s16 unk2;
} Sub80087410;

extern Elem80087410 D_8008B764[];
extern Sub80087410 D_8008B9E4[];
void func_800870C0(Obj80087410 *arg0);

typedef struct Sub8004F2A8 {
    u8 *unk0;
} Sub8004F2A8;

typedef struct Obj8004A394 {
    s32 unk0;
} Obj8004A394;

extern u8 D_800893D5[];
extern u8 D_800893D9;
extern u8 D_800893DA;
extern Obj8004A394 D_8004A394;
extern u8 *D_801AB680;
void func_80016678(s32 arg0, u8 *arg1);
void func_8007297C(Obj8007297C *arg0, s32 *arg1, s32 arg2);
s32 func_80052848(Obj80052658 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8004F2A8(s32 arg0);

extern Sub8004DE88 D_80089F58;
extern Obj8005D954 D_80089F60;
extern Obj8005D954 D_80089F6C;
extern s32 D_80089F78;
extern u8 D_80089F7C[];
extern s16 D_801B4F8C;
extern s16 D_801B4F90;
extern s16 D_801B4F94;
extern s16 D_801B4F98;
extern Rot8005BAA8 D_801B510C;

typedef struct Obj80070FD4 {
    u8 _pad0[0x30];
    u32 unk30;
    u32 unk34;
} Obj80070FD4;

typedef struct Obj80072AD4 {
    Elem80073290 *unk0;
    s32 unk4;
    u8 _pad8[0x8];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u16 unk16;
    Obj8004F0B8 unk18;
    u8 _pad20[0x10];
} Obj80072AD4;

extern u8 D_801DC488[];

typedef struct Obj8007D3B0 {
    u8 _pad0[0x257];
    u8 unk257;
} Obj8007D3B0;

extern Sub80078460 D_8008A1A0[];
Obj80084D44 *func_80084D44(s32 arg0, Sub80082384 *arg1, s32 arg2, Obj8004F0B8 *arg3, Obj8004F0B8 *arg4, s32 arg5, s32 arg6, s32 arg7, void *arg8);
void func_8007F604(Obj80073138 *arg0);
void func_800814D8(Obj80073138 *arg0);
void func_8007D3B0(Obj80073138 *arg0);
s16 func_80014DAC(s32 arg0);

typedef struct Obj80085E54 {
    u8 _pad0[0x8];
    Sub8004F1D4 unk8;
    s16 unkE;
    Sub8004F1D4 unk10;
    u8 _pad16[0x1C];
    u16 unk32;
    u8 _pad34[0x2C];
    Obj80064CC8 *unk60;
    u8 _pad64[0x10C];
} Obj80085E54;

typedef struct Obj80085E54_B {
    Sub8004F1D4 unk0;
    s16 unk6;
    Sub8004F1D4 unk8;
    s16 unkE;
    Obj80064CC8 *unk10;
    u8 _pad14[0x20];
} Obj80085E54_B;

typedef struct Elem80085E54 {
    void *unk0;
    Obj8004F0B8 unk4;
    s32 unkC;
    union {
        Sub80085ACC sub;
        struct {
            u8 unk0;
            u8 unk1;
            u16 unk2;
            u8 unk4;
            u8 unk5;
            u16 unk6;
            u8 unk8;
            u8 unk9;
            u16 unkA;
            u8 unkC;
            u8 unkD;
            u16 unkE;
        } uv;
    } unk10;
} Elem80085E54;

extern u16 D_801AB68E;
extern u16 D_801AB690;
extern u16 D_801AB692;
extern Sub8007789C D_801C8460;
extern Obj80077EAC *D_80039D30;
extern Obj80077EAC *D_80039D34;
extern Sub8008166C D_800AD368[2];
extern u8 D_80039D00;
extern u8 D_800AD960[];
extern u8 *D_801D4484;
void func_80011FD8(u32 *arg0);
u16 *func_80015508(u16 *arg0, u16 *arg1, s32 arg2);
u8 *func_8004C8EC(u8 *arg0);
void func_80052894(u16 arg0, u8 *arg1);
void func_800559A4(void);
void func_80055AA0(void);
void func_80056B44(u16 arg0, u8 *arg1);
void func_8006CCB8(void);
void func_80070FD4(u8 *arg0, u32 arg1);
void func_8007250C(Obj8007250C *arg0);
void func_800723A8(u16 *arg0);
void func_80055B1C(u8 *arg0);
void func_80072A18(Obj80072A18 *arg0);
void func_80012670(u8 *arg0, s32 arg1, s32 arg2);
void ApplyMatrixLV(Mat8005BAA8 *m, Vec8005BFE0 *v0, Vec8005BFE0 *v1);
void func_80063960(u16 arg0, s32 arg1);
s32 func_8006678C(Obj8006678C *arg0, s32 arg1);
void func_80067198(u16 arg0);
void func_80067FF4(u16 arg0, s32 arg1);
extern Elem800602C8 D_800893E4[];
extern Elem800602C8 D_80089414[];
extern Elem800602C8 D_80089420[];
extern s16 D_8008942C[];
extern s32 D_80089430[];
extern Elem800602C8 D_80089434[];
extern s16 D_80089440[];
extern Elem800602C8 D_80089444[];
extern s16 D_80089450[];
extern Elem800602C8 D_80089454[];
extern s16 D_80089460[];
extern Elem800602C8 D_80089464[];
extern s16 D_80089470[];
extern Elem800602C8 D_80089474[];
extern s16 D_80089480[];
extern s16 D_80089484[];
extern s32 D_80089488[];
extern s32 D_8008948C[];
extern s32 D_80089490[];
extern s32 D_80089494[];
extern s32 D_80089498[];
extern s32 D_8008949C[];
extern s32 D_800894A0[];

typedef struct Sub80071708 {
    u8 _pad0[0x8];
    Obj8004F0B8 unk8;
} Sub80071708;

typedef struct Obj80071708 {
    Obj8004F0B8 unk0;
    Obj8004F0B8 unk8;
    Obj8004F0B8 unk10;
    Sub8004D004 unk18;
    u8 _pad28[0x4];
    Sub80071708 *unk2C;
    u8 _pad30[0x10];
} Obj80071708;

typedef struct Elem80071708 {
    Sub80075350 *unk0;
    u8 _pad4[0x4];
    Obj8004F0B8 unk8;
    u8 _pad10[0x18];
    u16 unk28;
    u16 unk2A;
    u8 _pad2C[0x144];
} Elem80071708;

typedef struct Sub80071BC0 {
    Elem80071708 *unk0;
    Obj8004F0B8 unk4;
} Sub80071BC0;

typedef struct Obj8007673C {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12[3];
    s32 unk18;
    s32 unk1C;
} Obj8007673C;

typedef struct Sub8007673C {
    u8 unk0;
    u8 _pad1;
    s16 unk2;
    u8 unk4;
    u8 _pad5[3];
} Sub8007673C;

typedef struct Obj8007A29C {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    Obj8004F0B8 unk10;
    Obj8004F0B8 unk18;
    Obj8004F0B8 unk20;
    Obj8004F0B8 unk28;
} Obj8007A29C;

typedef struct Elem8007AFC8 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 _pad12[0x3];
    u8 unk15;
    u8 _pad16[0x2];
    s32 unk18;
} Elem8007AFC8;

typedef struct Tbl8007AFC8 {
    s16 unk0;
    u16 unk2;
    u8 _pad4[0x2];
    s16 unk6;
    u8 unk8;
    u8 _pad9[0x1];
    u8 unkA;
    u8 unkB;
    s32 unkC;
    u8 unk10[3];
    u8 unk13;
    u8 _pad14[0x3];
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u32 unk1C;
    u32 unk20;
} Tbl8007AFC8;

typedef struct Obj800876DC {
    Obj8004F0B8 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    s8 unk10;
    u8 unk11;
    s16 unk12;
    void (*unk14)(struct Obj800876DC *);
    Sub80082384 unk18;
    s16 unk1E;
    Obj8004F0B8 unk20;
    Obj8004F0B8 unk28;
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x8A];
    u16 unkC6;
    u8 _padC8[0x4];
    Sub80084288 unkCC;
} Obj800876DC;

typedef struct Sub80088ADC {
    u8 _pad0[0x6];
    u8 unk6;
} Sub80088ADC;

extern Elem8007AFC8 D_8008A04C[];
extern Tbl8007AFC8 D_8008BA04[];
void func_8007AFC8(Obj80073138 *arg0, Obj8007A108 *arg1);
void func_800876DC(Obj800876DC *arg0);
Obj80088840 *func_80088840(Obj8004F0B8 *arg0, Obj8004F0B8 *arg1);
void func_800890C0(s32 arg0, s32 arg1, s32 arg2);

void *func_80015440(void *arg0, s32 arg1, s32 arg2, s32 (*arg3)(void *, void *, s32), s32 arg4);
Obj80084B48 *func_80084B48(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Obj8004F0B8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 *arg10, s32 *arg11, s32 arg12, s32 arg13);
Obj80086848 *func_80086848(Obj80073138 *arg0, Obj8004F0B8 *arg1, Obj8004F0B8 *arg2, Sub80082384 *arg3, s32 arg4, s32 arg5, Obj8004F0B8 *arg6);

extern Obj80074094 D_8008A74C;
extern Obj8004F0B8 D_8008A770;
extern Sub80084288 D_8008A778;
extern Sub80084288 D_8008A77C;
Obj80084470 *func_80084470(s32 arg0, s32 arg1, Obj8004F0B8 *arg2, s32 arg3, Sub80084288 *arg4, s32 arg5);
s32 func_80088FBC(Sub8004DE88 *arg0, Sub8004DE88 *arg1);

#endif /* FDAT204_H */
