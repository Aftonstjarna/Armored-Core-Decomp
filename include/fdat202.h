#ifndef FDAT202_H
#define FDAT202_H

#include "common.h"
#include "gte.h"

/* @types */
typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Sub8004EFB8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004EFB8;

typedef struct Elem8004ECA8 {
    u8 _pad0[0x10];
    s16 unk10;
} Elem8004ECA8;

typedef struct Sub8004ECA8 {
    u8 _pad0[0x8];
    s32 unk8;
    u16 unkC[1];
} Sub8004ECA8;

typedef struct Sub8004E98C {
    u16 unk0;
    u16 unk2;
} Sub8004E98C;

typedef struct Sub8004EA3C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    s8 unk3;
} Sub8004EA3C;

typedef struct Sub8004CF7C {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Sub8004CF7C;

typedef struct Sub8007618C {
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
    Sub8004DE88 unk12;
    u8 _pad1A[0x2];
    Sub8004ECA8 *unk1C;
    Sub8004EFB8 unk20;
    Sub8004EFB8 unk28;
    Sub8004EFB8 unk30;
    Sub8004EFB8 unk38;
    Sub8004EFB8 unk40;
    Sub8004EFB8 unk48;
    u8 _pad50[0x4];
    u8 unk54;
    u8 unk55;
    Sub8004EA3C unk56[4];
    u8 _pad66[0x2];
} Sub8007618C;

typedef struct Sub80075350 {
    u8 _pad0[0xC];
    s32 unkC;
    u8 _pad10[0x4];
    u16 unk14;
} Sub80075350;

typedef struct Sub80076548 {
    u8 unk0;
    u8 _pad1[0x3];
    struct Obj8007618C *unk4;
    Sub8004DE88 unk8;
} Sub80076548;

typedef struct Sub80075FC0 {
    u8 _pad0[0x8];
    s16 unk8;
} Sub80075FC0;

typedef struct Obj8007618C {
    Sub80075350 *unk0;
    Sub80075FC0 *unk4;
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x2];
    Sub8004DE88 unk20;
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
    struct Obj8007618C *unk48;
    s32 unk4C;
    void (*unk50)(struct Obj8007618C *, u8);
    void (*unk54)(struct Obj8007618C *, s32, s32);
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    Sub8007618C unk64;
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
} Obj8007618C;

typedef struct Hit800736CC {
    s32 unk0;
    Obj8007618C *unk4;
} Hit800736CC;

typedef struct Sub80078B14 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
} Sub80078B14;

typedef struct Elem80078B14 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x22];
    Sub8004ECA8 *unk28;
} Elem80078B14;

typedef struct Obj80078CFC {
    Sub80075350 *unk0;
    Elem80078B14 *unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    Sub8004DE88 unk10;
    u8 _pad18[0x6];
    s16 unk1E;
    u8 _pad20[0x8];
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    u16 unk32;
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
    struct Obj80078CFC *unk48;
    s32 unk4C;
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Obj800558A8 *unk60;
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
    s16 unk74;
    Sub8004DE88 unk76;
    u8 _pad7E[0x2];
    Sub8004ECA8 *unk80;
    u8 _pad84[0x78];
    Sub80078B14 unkFC;
    u8 _pad106[0x42];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0xA];
} Obj80078CFC;

struct Elem800730DC;
struct Elem800736AC;

typedef struct Sub80078CFC {
    void (*unk0)(void);
    void (*unk4)(void);
    s32 (*unk8)(s32);
    void (*unkC)(s32 *, s32 *);
    void (*unk10)(Obj80078CFC *);
    void (*unk14)(void);
    u8 _pad18[0x8];
    void (*unk20[0x10])(Obj80078CFC *);
    void (*unk60[0x10])(struct Elem800730DC *);
    void (*unkA0[1])(struct Elem800736AC *);
} Sub80078CFC;

typedef struct Sub8004C340Vol {
    u8 unk0;
    u8 _pad1[0x4];
} Sub8004C340Vol;

typedef struct Obj8004C340 {
    u8 unk0;
    u8 _pad1[0x3];
    Sub80078CFC *unk4;
    u8 *unk8;
    s32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} Obj8004C340;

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
    u16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 unk22;
    u8 unk23;
    Sub8004DE88 unk24;
} Obj8007A108;

typedef struct Obj8007A19C {
    u8 _pad0[0x1000];
    u8 unk1000[0x200];
    u8 unk1200[0x100];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj8007A19C;

typedef struct Obj80083928 {
    u8 _pad0[0x6];
    s16 unk6;
    s32 unk8;
    u8 _padC[0x6];
    s16 unk12;
    void (*unk14)(struct Obj80083928 *);
    s16 unk18[3];
    u8 unk1E;
    u8 unk1F;
    u8 unk20;
    u8 unk21;
} Obj80083928;

typedef struct Obj80085394 {
    Sub8004DE88 unk0;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    s8 unk10;
    u8 unk11;
    s16 unk12;
    void (*unk14)();
    u16 unk18;
    u16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x6];
    Sub8004DE88 unk24;
    u8 _pad2C[0x8C];
    s16 unkB8;
    u16 unkBA;
    s16 unkBC;
    u8 _padBE[0x2];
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
} Obj80087A24;

typedef union Sub800899E8 {
    s16 unk0;
    u8 unk0_u8[3];
} Sub800899E8;

typedef struct Obj800895B0 {
    s16 unk0[3];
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
    s16 unk22;
    s16 unk24[3];
    s16 unk2A;
    s16 unk2C;
    u8 _pad2E[0x2];
    s32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    Sub800899E8 unkB8;
    u16 unkBC;
    u16 unkBE;
} Obj800895B0;

typedef struct Sub8008B320 {
    u8 _pad0[0x10];
    u8 unk10[0x54];
    u8 unk64[1];
} Sub8008B320;

typedef struct Obj8008B320 {
    u8 _pad0[0x4];
    Sub8008B320 *unk4;
} Obj8008B320;

typedef struct Elem80052338 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    s32 unk10;
} Elem80052338;

typedef struct Elem8005460C {
    s16 unk0[3];
    s16 unk6[3];
    s16 unkC[3];
    s16 unk12;
    s16 unk14[3][3];
    u16 unk26;
    s32 unk28[3];
    u8 _pad34[0x14];
    struct Elem8005460C *unk48;
    s16 unk4C[3];
    s16 unk52[3];
    s16 unk58[3];
    s16 unk5E[3];
    s16 unk64[3];
    u8 _pad6A[0x12];
} Elem8005460C;

typedef struct Obj80053908 {
    u32 unk0;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x2];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Obj80053908;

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
    Obj80053908 *unk1C;
    struct Elem8005460C *unk20;
    struct Obj800558A8 **unk24;
} Obj800558A8;

typedef struct Obj80055E20 {
    u8 _pad0[0x20];
    Elem8005460C *unk20;
} Obj80055E20;

typedef struct Elem80057134 {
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
} Elem80057134;

typedef struct Obj80070A00 {
    u8 _pad0[0x4];
    s32 unk4[8];
    s32 unk24[8];
    s32 unk44[8];
} Obj80070A00;

typedef struct Obj800718B4 {
    s32 unk0;
    u8 _pad4[0x4];
    s32 unk8;
    s32 unkC;
    u8 _pad10[0x4];
    s32 unk14;
} Obj800718B4;

typedef struct Obj80075750 {
    u8 _pad0[0x164];
    u16 unk164;
} Obj80075750;

typedef struct Sub8006F234 {
    s16 unk0[3][3];
    u8 _pad12[0x2];
    s32 unk14[3];
} Sub8006F234;

typedef struct Obj8006F234 {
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
    s16 unk9E[3];
    s32 unkA4;
    u8 _padA8[0x28];
    s32 unkD0;
    u8 _padD4[0x10];
    Sub8006F234 unkE4;
} Obj8006F234;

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

typedef struct Obj8008AE44 {
    s32 unk0[7];
    s32 unk1C[7];
} Obj8008AE44;

typedef struct {
    u8 flags;
    u8 pad1;
    u16 val;
} Obj80075280;

typedef struct Elem8004C7A8 {
    s16 unk0;
    u8 _pad2[0x2];
    u32 *unk4;
} Elem8004C7A8;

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

typedef struct Elem8004D178 {
    u16 unk0;
    s8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    s16 unk6;
    s16 unk8;
} Elem8004D178;

typedef struct Obj8004DCF8 {
    u8 _pad0[0x30];
    u32 unk30_0 : 18;
    u32 unk30_18 : 6;
    u32 unk30_24 : 8;
} Obj8004DCF8;

typedef struct Elem8004DCF8 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} Elem8004DCF8;

typedef struct Elem80051CDC {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    u16 unk6;
    s16 unk8;
} Elem80051CDC;

typedef struct Obj80052F90 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x4];
    u8 unkC;
    u8 _padD[0x1];
    u8 unkE;
    u8 _padF[0x1];
} Obj80052F90;

typedef struct Sub80052F90 {
    u8 _pad0[0x4];
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
} Sub80052F90;

typedef struct Sub80056A54 {
    u8 _pad0[0x14];
} Sub80056A54;

typedef struct Sub80056958_12 {
    s16 unk0[3][3];
} Sub80056958_12;

typedef struct Sub80056958_4 {
    u8 unk0[4];
} Sub80056958_4;

typedef struct Elem80056958 {
    Sub80056A54 unk0;
    Sub80056958_12 unk14;
    Sub80056958_4 unk26;
    u16 unk2A;
} Elem80056958;

typedef struct Elem80056A54 {
    Sub80056A54 unk0;
    Sub80056A54 unk14;
    Sub80056A54 unk28;
    Sub80056A54 unk3C;
    Sub80056958_12 unk50;
    Sub80056958_4 unk62;
    u16 unk66;
} Elem80056A54;

typedef struct Elem80057360 {
    u8 unk0[0x5C];
    u8 unk5C[0x24];
} Elem80057360;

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

typedef struct Elem80071DC4 {
    s32 unk0;
    u8 _pad4[0xA];
    s16 unkE;
} Elem80071DC4;

typedef struct Sub80073104 {
    void (*unk0)();
    void (*unk4)();
} Sub80073104;

typedef struct Elem800730DC {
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
    Sub80073104 *unk2C;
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
    u32 unk30_18 : 6;
    u32 unk30_24 : 4;
    u32 unk30_28 : 4;
    u32 unk34_0 : 12;
    u32 unk34_12 : 12;
    u32 unk34_24 : 1;
    u32 unk34_25 : 7;
    u16 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x2];
} Elem800730DC;

typedef struct Sub8004F1D4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub8004F1D4;

typedef struct Pair8006131C {
    s16 unk0;
    s16 unk2;
} Pair8006131C;

typedef struct Elem800736AC {
    Sub8004F1D4 unk0;
    s16 unk6;
    Sub8004F1D4 unk8;
    s16 unkE;
    Pair8006131C unk10;
    Sub80073104 *unk14;
    s8 unk18;
    u8 unk19;
    s16 unk1A;
    u16 unk1C;
    u8 _pad1E[0x4];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
    u8 unk29[0xB];
} Elem800736AC;

typedef struct Elem80074728 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    u8 _pad10[0x22];
    u16 unk32;
    u8 _pad34[0x36];
    u16 unk6A;
    u16 unk6C;
    u8 _pad6E[0x102];
} Elem80074728;

typedef struct Sub80073AD8 {
    u8 _pad0[0x4];
    u16 unk4;
    u16 unk6;
} Sub80073AD8;

typedef struct Ptr80073AD8 {
    s32 *unk0;
} Ptr80073AD8;

typedef struct Obj80073AD8 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u8 _pad6[0x22];
    Sub80073AD8 *unk28;
} Obj80073AD8;

typedef struct Elem80073B74 {
    u8 unk0;
    u8 _pad1[0x1];
    u16 unk2;
    u16 unk4[0x14];
} Elem80073B74;

typedef struct Sub800781E8 {
    u8 _pad0[0x6];
    s16 unk6;
} Sub800781E8;

typedef struct Elem800781E8 {
    u8 _pad0[0x4];
    Sub800781E8 *unk4;
} Elem800781E8;

typedef struct Sub8007BA2C {
    s16 unk0;
    s16 unk2;
} Sub8007BA2C;

typedef struct Elem8007BA2C {
    s32 unk0;
    u8 _pad4[0x8];
    Sub8007BA2C unkC;
    s32 unk10[6];
    s32 unk28[2];
} Elem8007BA2C;

typedef struct PrmA8006131C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    u16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    Sub8004DE88 unk10;
    u8 _pad18[0xC];
    Pair8006131C unk24;
} PrmA8006131C;

typedef struct PrmB8006131C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    Pair8006131C unk8;
    u16 unkC;
    s16 unkE;
} PrmB8006131C;

typedef struct PrmC8006131C {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} PrmC8006131C;

typedef struct PrmD8006131C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x8];
    Sub8004F1D4 unkE;
    u8 _pad14[0x2];
    s16 unk16;
} PrmD8006131C;

typedef struct PrmE8006131C {
    u16 unk0;
    u16 unk2;
    Sub8004DE88 unk4;
    Sub8004DE88 unkC;
    Sub8004DE88 unk14;
} PrmE8006131C;

typedef struct PrmG8006131C {
    Pair8006131C unk0;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} PrmG8006131C;

typedef union Prm8006131C {
    PrmA8006131C p0;
    PrmB8006131C p1;
    PrmC8006131C p2;
    PrmD8006131C p3;
    PrmE8006131C p4;
    PrmG8006131C p6;
} Prm8006131C;

typedef struct Elem800835A0 {
    Sub8004F1D4 unk0;
    s16 unk6;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 _pad18[0xA0];
    Prm8006131C unkB8;
} Elem800835A0;

typedef struct Elem8008523C {
    u8 unk0[3];
    u8 unk3;
} Elem8008523C;

typedef struct Elem80085580 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u8 _padA[0x2];
    u8 unkC[4];
    u8 unk10[4];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u8 unk1A[3];
    u8 unk1D;
    u8 unk1E[3];
    u8 _pad21[0x1];
    Elem8008523C unk22;
    u8 unk26;
    u8 unk27;
    u8 unk28;
    u8 _pad29[0x3];
    s32 unk2C;
} Elem80085580;

typedef struct Sub80085580 {
    u8 _pad0[0x12];
    s16 unk12;
} Sub80085580;

typedef struct Obj80085580 {
    Sub8004DE88 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    u8 unk18;
    u8 _pad19[0x7];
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
} Obj80085580;

typedef struct Sub8005715C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Sub8005715C;

typedef struct Elem8005715C {
    u32 *unk0;
    u8 unk4[0x5C];
    u8 unk60[0x14];
    Sub8005715C unk74;
} Elem8005715C;

typedef struct Obj8005715C {
    s32 unk0;
    Elem8005715C unk4[2];
} Obj8005715C;

typedef struct Obj8006FB14 {
    s16 unk0;
    u8 _pad2[0x2];
    s16 unk4;
    u8 _pad6[0x2];
    s16 unk8;
    u8 _padA[0x2];
    s16 unkC;
} Obj8006FB14;

typedef struct Sub80071610 {
    Sub8004DE88 *unk0;
} Sub80071610;

typedef struct Obj80071610 {
    u8 _pad0[0x5C];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    u8 _pad74[0x20];
    Sub80071610 *unk94;
    u8 _pad98[0x4];
    u32 unk9C;
    u8 _padA0[0x8];
    u32 unkA8_0 : 3;
    u32 unkA8_3 : 12;
    u32 unkA8_15 : 4;
    u32 unkA8_19 : 12;
    u32 unkA8_31 : 1;
    u32 unkAC_0 : 3;
    u32 unkAC_3 : 12;
    u32 unkAC_15 : 4;
    u32 unkAC_19 : 12;
    u32 unkAC_31 : 1;
    u8 _padB0[0x10];
    Sub8004DE88 *unkC0[4];
    u8 _padD0[0x2C];
    s16 unkFC;
    s16 unkFE;
    s16 unk100;
    s16 unk102;
    s16 unk104;
    s16 unk106;
    s16 unk108;
    s16 unk10A;
    s16 unk10C;
    s16 unk10E;
    s16 unk110;
    s16 unk112;
    s16 unk114;
} Obj80071610;

typedef struct Obj8006EE8C {
    u8 _pad0[0x64];
    Sub8004DE88 unk64;
    Sub8004DE88 unk6C;
    u8 _pad74[0x20];
    Sub80071610 *unk94;
    u8 _pad98[0x4];
    u32 unk9C;
    u8 _padA0[0x4];
    s32 unkA4;
    u32 unkA8_0 : 3;
    u32 unkA8_3 : 12;
    u32 unkA8_15 : 4;
    u32 unkA8_19 : 12;
    u32 unkA8_31 : 1;
    u32 unkAC_0 : 3;
    u32 unkAC_3 : 12;
    u32 unkAC_15 : 4;
    u32 unkAC_19 : 12;
    u32 unkAC_31 : 1;
    u8 _padB0[0x10];
    Sub8004DE88 *unkC0[4];
    u8 _padD0[0x4];
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    s32 unkE0;
    u8 _padE4[0x8];
    u32 unkEC;
    u32 unkF0;
    u32 unkF4;
    u32 unkF8;
    s16 unkFC;
    s16 unkFE;
    s16 unk100;
    s16 unk102;
    s16 unk104;
} Obj8006EE8C;

typedef struct Obj8006EB10 {
    u8 _pad0[0x58];
    Sub8004DE88 unk58;
    s32 unk60;
    Sub8004DE88 unk64;
    Sub8004DE88 unk6C;
    u8 _pad74[0x28];
    u32 unk9C_0 : 2;
    u32 unk9C_2 : 2;
    u32 unk9C_4 : 12;
    s16 unk9E[3];
    s32 unkA4;
    u32 unkA8;
    u32 unkAC_0 : 3;
    u32 unkAC_3 : 12;
    u32 unkAC_15 : 4;
    u32 unkAC_19 : 12;
    u32 unkAC_31 : 1;
    u8 _padB0[0x10];
    Sub8004DE88 *unkC0[4];
    s32 unkD0;
    u8 _padD4[0x18];
    s16 unkEC;
    s16 unkEE;
    s16 unkF0;
    s16 unkF2;
    s16 unkF4;
    s16 unkF6;
    s16 unkF8;
    s16 unkFA;
    s16 unkFC;
    s16 unkFE;
    s16 unk100;
    s16 unk102;
    s16 unk104;
} Obj8006EB10;

typedef struct Obj80073170 {
    Elem800736AC unk0[0x200];
    Elem800736AC *unk6800[0x80];
    u16 unk6A00;
} Obj80073170;

typedef struct Sub80079CDC {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u8 unk4;
    u8 _pad5[0x3];
    s32 unk8;
    s32 unkC;
    u8 _pad10[0x1];
    u8 unk11;
} Sub80079CDC;

typedef struct Obj80086854 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 _pad1D[0x9B];
    u16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj80086854;

typedef struct Elem80086854 {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Elem80086854;

typedef struct Sub80086854 {
    u8 unk0;
    u8 _pad1[0x3];
    u16 *unk4;
} Sub80086854;

typedef struct Obj80073598 {
    Sub8004DE88 unk0;
    u8 _pad8[0x14];
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
} Obj80073598;

typedef struct Elem8007DF08 {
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
    u8 _pad20[0x1C];
} Elem8007DF08;

typedef struct Elem8007BA98 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    Sub8004DE88 unk20;
    Sub8004DE88 unk28;
} Elem8007BA98;

typedef struct Sub8007BA98 {
    Elem8007BA98 *unk0;
    Elem8007BA98 unk4[8];
} Sub8007BA98;

typedef struct Obj8007DF08 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x4];
    u16 unk6;
    u16 unk8;
    u8 _padA[0x62];
    Elem8007BA2C unk6C[8];
    u8 _pad1EC[0x1C];
    u16 unk208;
    u8 _pad20A[0x32];
    s32 unk23C;
    u8 _pad240[0x1A];
    u16 unk25A;
    u8 _pad25C[0x2];
    u8 unk25E;
    u8 _pad25F[0x3];
    u8 unk262;
    u8 _pad263[0xB];
    u16 unk26E;
    u8 _pad270[0x50];
    u8 unk2C0;
    u8 _pad2C1[0x1];
    Elem8007DF08 unk2C2[1];
} Obj8007DF08;

typedef struct Sub80055EB8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
} Sub80055EB8;

typedef struct Obj80055EB8 {
    u8 _pad0[0x5C];
    u8 *unk5C;
    Sub80055EB8 unk60;
    Sub80055EB8 unk68;
    Sub80055EB8 unk70;
    Sub80055EB8 unk78;
} Obj80055EB8;

typedef struct Obj80082D04 {
    s32 unk0;
    u8 _pad4[0x12];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
} Obj80082D04;

typedef union Hdr800574D8 {
    u32 w;
    u8 b[4];
} Hdr800574D8;

typedef struct SVECTOR {
    s16 vx;
    s16 vy;
    s16 vz;
    s16 pad;
} SVECTOR;

typedef struct Vtx80055A24 {
    SVECTOR v[2];
} Vtx80055A24;

typedef struct Elem80055A24 {
    u8 *unk0;
    u16 unk4;
    u16 unk6;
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
    u32 unk4;
    s32 unk8;
    Elem80055A24 unkC[1];
} Blk80055A24;

typedef struct Elem8004DA1C {
    u16 unk0[16];
    u8 unk20[4];
} Elem8004DA1C;

typedef union Un8008C95C {
    s32 w;
    Sub8007BA2C h;
} Un8008C95C;

typedef struct Elem8008C95C {
    Un8008C95C unk0;
    s16 unk4;
    s16 unk6;
} Elem8008C95C;

typedef struct Part80055A24 {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x14];
    Sub8006F234 unk28;
    u8 _pad48[0x34];
} Part80055A24;

typedef struct Obj80055A24 {
    u8 _pad0[0x20];
    Part80055A24 *unk20;
} Obj80055A24;

typedef struct Sub8008C95C {
    u32 unk0_0 : 24;
    u32 unk0_24 : 8;
} Sub8008C95C;

typedef struct Obj8008C6FC {
    Sub8006F234 unk0;
    u8 _pad20[0xFC];
    s32 unk11C;
    Sub8004DE88 unk120;
    Sub8004DE88 unk128;
    s32 unk130[3];
    u8 _pad13C[0x4];
    Sub8008C95C *unk140;
    u8 *unk144;
    Sub8006F234 unk148;
    s32 unk168;
    u8 _pad16C[0x4];
    Elem8008C95C unk170[3];
} Obj8008C6FC;

typedef struct Sub8004C98C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub8004C98C;

typedef struct VECTOR {
    s32 vx;
    s32 vy;
    s32 vz;
    s32 pad;
} VECTOR;

typedef struct Vec8004C98C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Vec8004C98C;

typedef struct Snd8004DB18 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    volatile u8 unk4;
} Snd8004DB18;

typedef union Un800564AC {
    Blk80055A24 *blk;
    Elem80055A24 *elem;
} Un800564AC;

typedef struct Scr800564AC {
    Sub8006F234 unk0;
    Sub8006F234 unk20;
    VECTOR unk40;
    Obj80053908 *unk50;
    Un800564AC unk54;
    Hdr800574D8 unk58;
    u8 *unk5C;
    u8 _pad60[0x20];
    s32 unk80;
    s32 unk84;
    s32 unk88;
} Scr800564AC;

typedef struct Sub80087BC8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Sub80087BC8;

typedef struct Elem80087BC8 {
    u8 _pad0[0xE];
    u16 unkE;
} Elem80087BC8;

typedef struct Obj80087BC8 {
    Elem80087BC8 *unk0;
    s32 unk4;
} Obj80087BC8;

typedef struct Sub8008C178 {
    u8 _pad0[0x10];
    u16 unk10;
    s16 unk12[0x100];
} Sub8008C178;

typedef struct Sub8008B380 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
} Sub8008B380;

typedef struct Elem8008C178 {
    u8 *unk0;
    Obj8007618C *unk4;
    u32 unk8;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u8 _pad12[0x2];
    void *unk14;
} Elem8008C178;

typedef struct Obj8008C178 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    void (*unk4)(void);
    u8 _pad8[0x4];
    u8 *unkC;
    u8 _pad10[0x4];
    u16 *unk14;
} Obj8008C178;

typedef struct Sub8008C178b {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6[1];
} Sub8008C178b;

typedef struct Sub8008C178c {
    u16 unk0;
    u8 unk2[1];
} Sub8008C178c;

typedef struct Obj8008C95C {
    Sub8008C95C unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Obj8008C95C;

typedef struct Mat8008D3B0 {
    s16 unk0[3][3];
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Mat8008D3B0;

typedef struct Obj8008D3B0 {
    Mat8008D3B0 unk0;
    Mat8008D3B0 unk20;
    Mat8008D3B0 unk40;
    Mat8008D3B0 unk60;
    Mat8008D3B0 unk80;
    Mat8008D3B0 unkA0;
    Mat8008D3B0 unkC0;
    Mat8008D3B0 unkE0;
    Mat8008D3B0 unk100;
    Sub8004DE88 unk120;
    u8 _pad128[0x18];
    u32 *unk140;
    s32 unk144;
} Obj8008D3B0;

typedef struct Rgbc80057A00 {
    u8 r;
    u8 g;
    u8 b;
    u8 code;
} Rgbc80057A00;

typedef union Word80057A00 {
    u32 w;
    u8 b[4];
    Rgbc80057A00 c;
} Word80057A00;

typedef struct Elem8005A364 {
    s32 unk0;
    s16 unk4;
    u8 unk6;
    u8 _pad7[0x1];
    Word80057A00 unk8;
    s32 unkC;
} Elem8005A364;

typedef struct Rot8005C904 {
    s16 unk0[3][3];
    u8 _pad12[0x2];
} Rot8005C904;

typedef struct Light8005C904 {
    Rot8005C904 unk0[4];
    s16 unk50[3][3];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 _pad65;
    u16 unk66;
} Light8005C904;

typedef struct Mat80058B04 {
    s32 unk0[5];
    s32 unk14[3];
} Mat80058B04;

typedef struct Obj80062090 {
    Sub8004DE88 unk0;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
} Obj80062090;

typedef struct Elem800658B8 {
    Elem800730DC *unk0;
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
} Elem800658B8;

typedef struct Obj80057A00 {
    u32 *unk0;
    u8 _pad4[0x4];
    Blk80055A24 *unk8;
    Obj80053908 *unkC[0x184];
    SVECTOR *unk61C;
    u8 _pad620[0x500];
    Elem8005A364 unkB20[1];
    u8 _padB30[0x5DC8];
    u32 unk68F8[16];
    u32 unk6938[16];
    Word80057A00 unk6978;
    u8 _pad697C[0xC0];
    Light8005C904 unk6A3C[32];
    s32 unk773C;
    Elem800730DC *unk7740;
    u8 _pad7744[0x10];
    Sub8006F234 unk7754;
    Vec8004C98C unk7774;
    u8 _pad7780[0x4];
    Sub8006F234 unk7784;
    Sub8006F234 unk77A4[4];
    Sub8006F234 unk7824[4];
    Mat80058B04 unk78A4;
    Mat80058B04 unk78C4;
    u8 _pad78E4[0x20];
    Obj80062090 unk7904[0x100];
    Elem800658B8 unk8904[16];
    Elem800658B8 *unk8C04;
    s32 unk8C08;
} Obj80057A00;

typedef struct Elem80062974 {
    Sub8004F1D4 unk0;
    s16 unk6;
    u16 unk8;
    s16 unkA;
} Elem80062974;

typedef struct Model80067EBC {
    u8 _pad0[0x4];
    u16 unk4;
    u8 _pad6[0x2];
    u8 *unk8;
    u8 _padC[0x4];
    u32 *unk10;
    u16 unk14;
    u8 _pad16[0x2];
    Elem80062974 *unk18;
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

typedef struct Prim80057A00 {
    Sub8008C95C unk0;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Prim80057A00;

typedef struct Pkt80057A00 {
    u8 _pad0[0x6];
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
} Pkt80057A00;

typedef struct Scr80057A00 {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    Hdr800574D8 unkC;
    Elem80055A24 *unk10;
    u8 *unk14;
    s32 unk18;
    Sub8008C95C *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    Word80057A00 unk2C;
    Sub8004C98C unk30;
    u8 _pad36[0xAA];
    Word80057A00 unkE0;
    Sub8004C98C unkE4;
} Scr80057A00;

typedef struct Ft38005804C {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
} Ft38005804C;

typedef struct Ft48005804C {
    Sub8008C95C tag;
    Word80057A00 unk4;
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
} Ft48005804C;

typedef struct Gt38005804C {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    Word80057A00 unk10;
    s32 unk14;
    s32 unk18;
    Word80057A00 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Gt38005804C;

typedef struct Gt48005804C {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    Word80057A00 unk10;
    s32 unk14;
    s32 unk18;
    Word80057A00 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
    Word80057A00 unk28;
    s32 unk2C;
    u16 unk30;
    u16 unk32;
} Gt48005804C;

typedef union Prim8005804C {
    Ft38005804C f3;
    Ft48005804C f4;
    Gt38005804C g3;
    Gt48005804C g4;
} Prim8005804C;

typedef struct PkLf38005804C {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
} PkLf38005804C;

typedef struct PkLf48005804C {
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
} PkLf48005804C;

typedef struct PkLg38005804C {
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
} PkLg38005804C;

typedef struct PkLg48005804C {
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
} PkLg48005804C;

typedef struct PkFt38005804C {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    s32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
} PkFt38005804C;

typedef struct PkFt48005804C {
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
} PkFt48005804C;

typedef union Pk8005804C {
    PkLf38005804C lf3;
    PkLf48005804C lf4;
    PkLg38005804C lg3;
    PkLg48005804C lg4;
    PkFt38005804C ft3;
    PkFt48005804C ft4;
} Pk8005804C;

typedef struct Scr80058B04 {
    u8 _pad0[0x38];
    Mat80058B04 unk38;
    Sub8006F234 unk58;
    u8 _pad78[0xC];
    Sub8006F234 unk84;
} Scr80058B04;

typedef struct Half8005A364 {
    u16 unk0;
    u16 unk2;
} Half8005A364;

typedef union Un8005A364 {
    s32 w;
    Half8005A364 h;
} Un8005A364;

typedef struct Scr8005A364 {
    u8 _pad0[0xC];
    Un8005A364 unkC;
    s32 unk10;
    s32 unk14;
} Scr8005A364;

typedef struct Scr8005A57C {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    u8 _padC[0xC];
    Hdr800574D8 unk18;
    Model80067EBC *unk1C;
    u8 *unk20;
    s32 unk24;
    Sub8008C95C *unk28;
    s32 unk2C;
    s32 unk30;
    Word80057A00 unk34;
} Scr8005A57C;

typedef struct Elem8005C904 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    Elem800730DC *unk10;
    Light8005C904 *unk14;
} Elem8005C904;

typedef struct Pk8005D76C {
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
} Pk8005D76C;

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

typedef struct Poly80069F04 {
    union {
        u32 w;
        struct {
            u16 lo;
            u16 hi;
        } h;
    } unk0;
    union {
        u32 w;
        struct {
            u16 lo;
            u16 hi;
        } h;
    } unk4;
    u32 unk8;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
} Poly80069F04;

typedef struct Vtx80069F04 {
    Sub8004DE88 unk0;
    u32 unk8;
    u32 unkC;
    s32 unk10;
    s32 unk14;
} Vtx80069F04;

typedef struct Ent80069F04 {
    Poly80069F04 *unk0;
    s8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} Ent80069F04;

typedef struct Scr80069F04 {
    u8 _pad0[0x2C];
    Col80069A5C unk2C;
    u8 _pad30[0x4];
    Vtx80069F04 unk34[3];
    Obj80069A5C unk7C;
    u8 _padD4[0x284];
    u8 *unk358;
    u8 *unk35C;
    u16 unk360;
    u16 unk362;
    u16 unk364;
    u16 unk366;
    u8 _pad368[0x4];
    Tag80069A5C *unk36C;
    Tag80069A5C *unk370;
    u8 _pad374[0x1C];
    Cv80067EBC unk390;
} Scr80069F04;

typedef struct Poly8006A7EC {
    union {
        u32 w;
        struct {
            u16 lo;
            u16 hi;
        } h;
    } unk0;
    union {
        u32 w;
        struct {
            u16 lo;
            u16 hi;
        } h;
    } unk4;
    u32 unk8;
    u32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
} Poly8006A7EC;

typedef struct Scr8006A7EC {
    u8 _pad0[0x2C];
    Col80069A5C unk2C;
    u8 _pad30[0x4];
    Vtx80069F04 unk34[4];
    Obj8006A13C unk94;
    u8 _pad120[0x238];
    u8 *unk358;
    u8 *unk35C;
    u16 unk360;
    u16 unk362;
    u16 unk364;
    u16 unk366;
    u8 _pad368[0x4];
    Tag80069A5C *unk36C;
    Tag80069A5C *unk370;
    u8 _pad374[0x1C];
    Cv80067EBC unk390;
} Scr8006A7EC;

typedef struct Sub8006B0BC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u16 unk6;
} Sub8006B0BC;

typedef struct Vtx8006B0BC {
    Sub8006B0BC unk0;
    u32 unk8;
    u32 unkC;
    s32 unk10;
    s32 unk14;
} Vtx8006B0BC;

typedef struct Scr8006B0BC {
    u8 _pad0[0x2C];
    Cv80067EBC unk2C;
    u8 _pad30[0x4];
    Vtx8006B0BC unk34[3];
    Obj80069A5C unk7C;
    u8 _padD4[0x284];
    u8 *unk358;
    u8 *unk35C;
    u16 unk360;
    u16 unk362;
    u16 unk364;
    u16 unk366;
    u8 _pad368[0x4];
    Tag80069A5C *unk36C;
    Tag80069A5C *unk370;
    u8 *unk374;
} Scr8006B0BC;

typedef struct Scr8006D0C0 {
    u8 _pad0[0x2C];
    Cv80067EBC unk2C;
    u8 _pad30[0x4];
    Vtx8006B0BC unk34[4];
    Obj8006A13C unk94;
    u8 _pad120[0x238];
    u8 *unk358;
    u8 *unk35C;
    u16 unk360;
    u16 unk362;
    u16 unk364;
    u16 unk366;
    u8 _pad368[0x4];
    Tag80069A5C *unk36C;
    Tag80069A5C *unk370;
    u8 *unk374;
} Scr8006D0C0;

typedef struct Obj80068D18 {
    u32 *unk0;
    u8 _pad4[0xB1C];
    u8 unkB20[1];
} Obj80068D18;

typedef struct Elem8006F4D8 {
    u32 unk0;
    s16 unk4;
    u8 _pad6[0x8];
    u16 unkE;
    u8 _pad10[0x2];
    u16 unk12;
} Elem8006F4D8;

typedef struct Sub80070168 {
    u32 unk0_0 : 2;
    u32 unk0_2 : 2;
    u32 unk0_4 : 12;
    s16 unk2[3];
    s32 unk8;
    u32 unkC_0 : 3;
    u32 unkC_3 : 12;
    u32 unkC_15 : 4;
    u32 unkC_19 : 12;
    u32 unkC_31 : 1;
    u32 unk10_0 : 3;
    u32 unk10_3 : 12;
    u32 unk10_15 : 4;
    u32 unk10_19 : 12;
    u32 unk10_31 : 1;
} Sub80070168;

typedef struct Obj8006D9DC {
    u16 unk0;
    u8 _pad2[0x2];
    s32 unk4[8];
    s32 unk24[8];
    s32 unk44[8];
    Elem8006F4D8 unk64[1];
} Obj8006D9DC;

typedef struct Elem8006D9DC {
    s32 unk0;
    Obj8006D9DC *unk4;
} Elem8006D9DC;

typedef struct Sub8006F4D8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Sub8006F4D8;

typedef struct Obj8006F4D8 {
    s32 unk0[16];
    s32 unk40;
    s32 unk44;
    Elem8006F4D8 **unk48;
    s32 unk4C;
    u8 _pad50[0x8];
    s32 unk58[2];
    s32 *unk60;
    Sub8004DE88 unk64;
    Sub8004DE88 unk6C;
    Sub8004DE88 unk74;
    Sub8004DE88 unk7C;
    Elem8006D9DC *unk84;
    s32 unk88;
    s32 unk8C;
    Elem800730DC *unk90;
    Elem8006D9DC *unk94;
    Obj8006D9DC *unk98;
    u8 _pad9C[0x14];
    Elem8006F4D8 *unkB0;
    Elem8006F4D8 *unkB4;
    u8 _padB8[0x4];
    s32 unkBC;
    u8 _padC0[0x24];
    Sub8004DE88 unkE4;
} Obj8006F4D8;

typedef struct Node8005EF38 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
    u8 unk10;
    u8 unk11;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
} Node8005EF38;

typedef struct Scr8005EF38 {
    Sub8008C95C *unk0;
    u16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
    s32 unk10;
    Node8005EF38 unk14[3];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    u8 _pad78[0x4];
    s32 unk7C;
} Scr8005EF38;

typedef struct Line8005EF38 {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
} Line8005EF38;

typedef struct Line800610A4 {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Line800610A4;

typedef struct Line8004FF48 {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
} Line8004FF48;

typedef struct Line800501DC {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    u32 unk14;
} Line800501DC;

typedef struct Mode8005EF38 {
    Sub8008C95C tag;
    u8 _pad4[0x8];
} Mode8005EF38;

typedef struct Arg8005F2CC {
    u8 _pad0[0x2];
    u16 unk2;
} Arg8005F2CC;

typedef struct Xy8005F5DC {
    s16 x;
    s16 y;
} Xy8005F5DC;

typedef union Pt8005F5DC {
    s32 w;
    Xy8005F5DC v;
} Pt8005F5DC;

typedef struct Poly8005F5DC {
    Sub8008C95C tag;
    Word80057A00 unk4;
    Pt8005F5DC unk8;
    u8 unkC;
    u8 unkD;
    u16 unkE;
    Pt8005F5DC unk10;
    u8 unk14;
    u8 unk15;
    u16 unk16;
    Pt8005F5DC unk18;
    u8 unk1C;
    u8 unk1D;
    u8 _pad1E[0x2];
    Pt8005F5DC unk20;
    u8 unk24;
    u8 unk25;
    u8 _pad26[0x2];
} Poly8005F5DC;

typedef struct Scr8005F5DC {
    Sub8008C95C *unk0;
    u16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
    s32 unk10;
    Node8005EF38 unk14[3];
    Pt8005F5DC unk68;
    Pt8005F5DC unk6C;
    s32 unk70;
    s32 unk74;
    Poly8005F5DC *unk78;
    s32 unk7C;
} Scr8005F5DC;

typedef struct Scr80061F44 {
    u8 _pad0[0x300];
    s32 unk300[3];
} Scr80061F44;

typedef struct Mdl80062090 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    u16 unkE;
    SVECTOR unk10;
    SVECTOR unk18;
    SVECTOR unk20;
    SVECTOR unk28;
} Mdl80062090;

typedef struct Ft480062090 {
    Sub8008C95C tag;
    u32 unk4;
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
} Ft480062090;

typedef struct Fog80062090 {
    u8 unk0;
    u8 _pad1[0x3F];
} Fog80062090;

typedef struct Scr80062090 {
    Ft480062090 *unk0;
    u8 *unk4;
    Sub8008C95C *unk8;
    SVECTOR unkC;
    SVECTOR unk14;
    Mat80058B04 unk1C;
    Mat80058B04 unk3C;
    u32 unk5C;
    s32 unk60;
    s32 unk64;
    s16 unk68;
    s16 unk6A;
    s16 unk6C;
} Scr80062090;

typedef struct Scr80064684 {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    Hdr800574D8 unkC;
    Elem80055A24 *unk10;
    u8 *unk14;
    u8 *unk18;
    s32 unk1C;
    Sub8008C95C *unk20;
    s32 unk24;
    s32 unk28;
    Word80057A00 unk2C;
} Scr80064684;

typedef struct Pkt80064684 {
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
} Pkt80064684;

typedef struct Gt380064684 {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    Word80057A00 unk10;
    s32 unk14;
    s32 unk18;
    Word80057A00 unk1C;
    s32 unk20;
    u16 unk24;
    u8 _pad26[0x2];
} Gt380064684;

typedef struct Gt480064684 {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    Word80057A00 unk10;
    s32 unk14;
    s32 unk18;
    Word80057A00 unk1C;
    s32 unk20;
    u16 unk24;
    u8 _pad26[0x2];
    Word80057A00 unk28;
    s32 unk2C;
    u16 unk30;
    u8 _pad32[0x2];
} Gt480064684;

typedef union Prim80064684 {
    Gt380064684 g3;
    Gt480064684 g4;
} Prim80064684;

typedef struct Tbl800658B8 {
    Elem800658B8 unk0[16];
    s32 unk300;
    s32 unk304;
} Tbl800658B8;

typedef struct Light800658B8 {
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
} Light800658B8;

typedef struct Scr800658B8 {
    u8 _pad0[0x5C];
    Light800658B8 unk5C[4];
    s32 unkDC;
} Scr800658B8;

typedef struct Tr800659EC {
    u8 _pad0[0xC];
    Sub8006F234 unkC;
} Tr800659EC;

typedef union Un800659EC {
    Sub8006F234 rot;
    Tr800659EC tr;
} Un800659EC;

typedef struct Scr800659EC {
    u8 _pad0[0xEC];
    Mat80058B04 unkEC;
    Un800659EC unk10C;
} Scr800659EC;

typedef struct Sv800674B0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv800674B0;

typedef struct Box800674B0 {
    Sv800674B0 unk0;
    Sv800674B0 unk8;
} Box800674B0;

typedef struct Scr800674B0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Elem800658B8 *unkC;
    Sv800674B0 unk10;
    Box800674B0 unk18;
    Sv800674B0 unk28;
    s32 unk30[3];
    u8 _pad3C[0x4];
    Elem8005A364 *unk40;
    s32 unk44[3];
    u8 _pad50[0x4];
    s32 unk54[3];
    u8 _pad60[0x4];
    Sub8006F234 unk64;
    u8 *unk84;
} Scr800674B0;

typedef struct Scr800705D8 {
    s32 unk0[0x11];
    s32 unk44[4];
    s32 unk54[3];
    s32 unk60[3];
    Sub8004DE88 unk6C;
    Sub8004DE88 unk74;
    Elem8006D9DC *unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    Elem800730DC *unk8C;
    Elem800730DC *unk90;
    Elem8006D9DC *unk94;
    Elem8006D9DC *unk98;
    Obj8006D9DC *unk9C;
    Elem8006F4D8 *unkA0;
    Elem8006F4D8 *unkA4;
    Elem8006F4D8 *unkA8;
    Elem8006F4D8 *unkAC;
    u32 unkB0;
    Sub8004DE88 unkB4;
    Vec8004C98C unkBC;
} Scr800705D8;

typedef struct Scr80071ADC {
    s32 unk0[16];
    u8 _pad40[0x8];
    Elem8006F4D8 **unk48;
    s32 unk4C;
    u8 _pad50[0xC];
    s32 unk5C[3];
    s32 unk68[3];
    Sub8004DE88 unk74;
    Sub8004DE88 unk7C;
    Elem8006D9DC *unk84;
    s32 unk88;
    s32 unk8C;
    Elem800730DC *unk90;
    Elem8006D9DC *unk94;
    Obj8006D9DC *unk98;
    Elem8006F4D8 unk9C;
    Elem8006F4D8 *unkB0;
    Elem8006F4D8 *unkB4;
    Elem8006F4D8 *unkB8;
    u32 unkBC;
    u8 _padC0[0x24];
    Sub8004DE88 unkE4;
    Vec8004C98C unkEC;
} Scr80071ADC;

typedef struct Sub800749A0 {
    u8 _pad0[0xC];
    s32 unkC;
} Sub800749A0;

typedef struct Obj800749A0 {
    Sub800749A0 *unk0;
} Obj800749A0;

typedef struct Elem80078598 {
    u8 _pad0[0x4];
    Elem800730DC *unk4;
    u8 _pad8[0x6];
    u16 unkE;
} Elem80078598;

typedef struct Desc80078B14 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    Sub8004DE88 unkC;
    u16 unk14;
    u16 unk16;
    u8 _pad18[0x2];
    u16 unk1A;
    u8 _pad1C[0x6];
    Sub80078B14 unk22;
} Desc80078B14;

typedef struct Tbl80078B14 {
    Elem80078B14 unk0[0x20];
    Desc80078B14 unk580[0x100];
    Obj80078CFC unk3180[0x10];
    u8 _pad4880[0x200C];
    s32 unk688C;
    u8 _pad6890[0x10];
    s32 unk68A0[0x10];
} Tbl80078B14;

typedef union Un8007EF94 {
    u16 h;
    s32 w;
} Un8007EF94;

typedef struct Tbl8007D2F8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x1];
} Tbl8007D2F8;

typedef struct Elem8007D2F8 {
    u8 _pad0[0x26];
    u16 unk26;
    u8 _pad28[0x54];
} Elem8007D2F8;

typedef struct Sub8007D2F8 {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x10];
    Elem8007D2F8 *unk20;
} Sub8007D2F8;

typedef struct Hdr8007D2F8 {
    u8 _pad0[0x14];
    s32 unk14;
} Hdr8007D2F8;

typedef struct Part8007D2F8 {
    u8 _pad0[0x3C];
    u16 unk3C;
} Part8007D2F8;

typedef struct Seg8007D2F8 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Seg8007D2F8;

typedef struct Elem8006131C {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    Pair8006131C unk8;
} Elem8006131C;

typedef struct Ent8006131C {
    Sub8004F1D4 unk0;
    s16 unk6;
    u16 unk8[8];
} Ent8006131C;

typedef struct Elem8006D4BC {
    Elem8006F4D8 *unk0;
    Elem800730DC *unk4;
    u8 _pad8[0x6];
    s16 unkE;
    u8 _pad10[0xC];
} Elem8006D4BC;

typedef struct Sub80072120 {
    s32 unk0;
    s32 unk4;
    Sub8004DE88 unk8;
} Sub80072120;

typedef struct Obj80072548 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    Sub8004CF7C unk18;
    u8 _pad28[0x4];
    Sub80072120 *unk2C;
    u8 _pad30[0x10];
} Obj80072548;

typedef struct Elem80072548 {
    Sub80075350 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    u8 _pad10[0x18];
    u16 unk28;
    u16 unk2A;
    u8 _pad2C[0x144];
} Elem80072548;

typedef struct Elem80072A00 {
    Elem80072548 *unk0;
    Sub8004DE88 unk4;
} Elem80072A00;

typedef struct Sub80073674 {
    s32 unk0;
    s32 unk4;
} Sub80073674;

typedef struct Obj80015E48 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    s32 *unk8;
    s32 unkC;
} Obj80015E48;

typedef struct Copy80054750 {
    s32 unk0[4];
    s16 unk10;
    u8 _pad12[0x3A];
    s32 unk4C[4];
    s16 unk5C;
    u8 _pad5E[0x1E];
} Copy80054750;

typedef struct Elem80054750 {
    u16 unk0;
    s16 unk2[3];
    s16 unk8[3];
    s16 unkE[3];
} Elem80054750;

typedef struct Sub800736CC {
    u8 _pad0[0x4];
    void (*unk4)(struct Obj800736CC *, Sub8004DE88 *, Sub8004DE88 *, Sub8004DE88 *, s32);
} Sub800736CC;

typedef struct Obj800736CC {
    u8 _pad0[0x14];
    Sub800736CC *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
} Obj800736CC;

typedef struct Sub8007816C {
    Sub80087BC8 unk0;
    s32 unk18;
    s32 unk1C;
} Sub8007816C;

typedef struct Obj80082C58 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3[0x1];
    u8 *unk4;
    u16 unk8;
    u16 unkA;
    s16 unkC;
    u16 unkE;
    s16 unk10;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
    Sub8004DE88 unk1C;
    Sub8004DE88 unk24;
    Sub8004DE88 unk2C;
    s32 unk34;
} Obj80082C58;

typedef struct Sub8008399C {
    s16 unk0[3];
} Sub8008399C;

typedef struct Elem80085328 {
    s16 unk0;
    u8 _pad2[0x6];
} Elem80085328;

typedef struct Obj80085328 {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 unk18;
    u8 unk19;
    s16 unk1A;
    s16 unk1C;
    u16 unk1E;
    u8 _pad20[0x98];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj80085328;

typedef struct Obj800853D4 {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)(struct Obj800853D4 *);
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 _pad22[0x96];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
} Obj800853D4;

typedef struct Obj800857EC {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA7];
    Sub8004DE88 unkB8;
    s16 unkC0;
    s16 unkC2;
    s16 unkC4;
    s16 unkC6;
    s16 unkC8;
    u8 _padCA[0x12];
    s32 unkDC;
} Obj800857EC;

typedef struct Obj8008582C {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA7];
    s16 unkB8;
    s16 unkBA;
    Sub8004DE88 unkBC;
    Sub8004DE88 unkC4;
    Pair8006131C unkCC;
} Obj8008582C;

typedef struct Sub80087798 {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    s16 unk4;
} Sub80087798;

typedef struct Obj80087798 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0x8];
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    Sub80087798 unk18;
    u8 _pad1E[0x2];
    s32 unk20;
    u16 unk24;
    s16 unk26;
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
    Elem8008523C unkCC;
} Obj80087798;

typedef struct Obj80087A68 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0xA];
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 _pad18[0x6];
    s16 unk1E;
    u8 _pad20[0x8];
    Elem8008523C unk28;
    u8 _pad2C[0x8C];
    Elem8008523C unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj80087A68;

typedef struct Obj80089628 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0xC];
    void (*unk14)();
    u8 _pad18[0x2];
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 _pad22[0x2];
    Sub8004DE88 unk24;
} Obj80089628;

/* @externs */
s32 func_80075FC0(Obj8007618C *arg0);
s32 func_8004F080(Sub8007618C *arg0, Sub8004DE88 *arg1);
void func_80075B3C(Obj8007618C *arg0);
void func_8004EC4C(Sub8007618C *arg0);
extern Sub80078CFC *D_8019F51C;
extern u8 D_8019FB68[];
Obj80078CFC *func_80078A2C(Sub80075350 *arg0);
void func_80078B14(Obj80078CFC *arg0, u8 *arg1);
s32 func_80078ADC(s32 arg0);
void func_80078D78(s32 arg0, s32 arg1);
void func_8004EDAC(Sub8007618C *arg0, Sub8004DE88 *arg1);
void func_8004ECA8(Sub8007618C *arg0);
void func_80079CDC(Obj8007618C *arg0);
void func_80079DE4(Obj8007618C *arg0);
extern u16 D_8004125E;
extern u8 D_8004124B;
extern Obj8007A19C *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
s32 func_8004CC30(s32 arg0, s32 arg1, Sub8004C98C *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 func_8004ED5C(Sub8007618C *arg0);
void func_8007DF98(Obj8007618C *arg0);
extern s8 D_801987D1;
extern s8 D_801987D2;
extern s32 D_801987D4;
extern u16 D_801987DA;
extern s16 D_801987DC;
extern s16 D_801987DE;
extern s16 D_801987E0;
extern s32 D_801987E4;
Obj80087798 *func_80087798(s32 arg0, Obj80083928 *arg1, s16 *arg2, s32 arg3, s32 arg4);
s32 rand(void);
s32 func_8006E6B4(s16 arg0, Obj800895B0 *arg1);
struct Obj80089DE4;
struct Obj80089DE4 *func_80089484(Obj800895B0 *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern u16 D_8019F528;
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
extern u8 D_80031A94[];
extern u16 D_8019F52C;
extern s8 D_801D0B44;
extern s16 D_801D0B46;
extern s8 D_801AC8A0;
extern s8 D_801AC8A1;
extern s8 D_801AC8A2;
extern s8 D_801AC8A3;
extern s8 D_80090920;
extern s8 D_80090921;
extern s8 D_80090922;
void func_8004DEAC(Sub8007618C *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
s32 func_8004E22C(Sub8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
typedef struct Obj8008D69C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Obj8008D69C;

extern Obj8008D69C D_801ED790;
extern volatile s8 D_8008D920;
void func_800309A8(s32 arg0, s32 arg1, void (*arg2)(void));
s32 func_8004C1BC(void);
extern s32 D_8019F524;
extern s32 D_80041BA0;
extern u8 D_80041BB8;
extern u8 D_80041BBA;
extern Sub8004C340Vol D_80041BBB;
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
void SsSetSerialVol(s32 arg0, s16 arg1, s16 arg2);
extern u8 D_80041BC0;
void func_8004D948(s16 arg0);
void func_8004D974(void);
s32 func_8004EF74(Sub8004EFB8 *arg0, s32 arg1, s32 arg2);
extern Elem80052338 *D_801ED844;
extern u16 D_801ED848;
extern s16 D_801ED84A;
extern u16 D_801ED84C;
extern Elem80052338 D_801ED840[];
void func_800543F0(Elem8005460C *arg0);
void func_80016114(void *arg0);
extern Elem80057134 D_801AC8A4[];
extern s32 D_801AC81C;
s32 rsin(s32 arg0);
void func_80062860(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u32 D_801EA790[3][0x400];
void func_80015538(void *arg0, s32 arg1, s32 arg2);
void func_8006DA20(void);
s32 func_8001628C(void);
extern s32 D_801A26B8[0x5C0];
extern s32 *D_801A5DB8;
extern s32 D_801A5DC4;
extern s32 D_801A5DC8;
void func_8007398C(s32 arg0);
void func_8007399C(s32 arg0);
s32 func_80055A24(Obj80055A24 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, SVECTOR *arg4, s32 arg5, s32 arg6, s32 arg7, s32 *arg8);
s32 func_8004F0D4(Sub8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2);
s32 func_8004EFB8(Sub8007618C *arg0, Sub8004DE88 *arg1);
s32 func_8004F024(Sub8007618C *arg0, Sub8004DE88 *arg1);
void func_800131D0(Sub8004EFB8 *arg0, s32 arg1, s16 arg2);
extern u16 D_80041210;
void func_800658B8(u32 arg0);
void func_80064DC8(u16 arg0, s32 arg1, s32 arg2);
void func_8006611C(u16 arg0, s32 arg1, u16 arg2, s32 arg3);
s32 func_80073598(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s32 func_80074728(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_8006DB90(u32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006DBE4(u32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006F04C(Sub8006F234 *arg0, s16 *arg1, s32 *arg2);
extern s32 D_801A5DCC;
extern Hit800736CC D_801A5DD0;
void func_80076548(Obj8007618C *arg0, s32 arg1, s32 arg2);
void func_8004E98C(Sub8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8004EA98(Sub8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8004EA3C(Sub8007618C *arg0, s32 arg1, s32 arg2);
void func_80075108(Obj8007618C *arg0, Sub8004DE88 *arg1);
s32 func_800749A0(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
void func_8004DE88(Sub8007618C *arg0, Sub8004DE88 *arg1);
void func_800775B8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_8007B548();
extern Obj80085394 D_8008EC88;
Obj80085394 *func_80089ECC(s32 arg0);
void func_80085764(Obj80085394 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80085394(Obj80085394 *arg0);
void func_8008AD80(s32 arg0, s32 arg1, s32 arg2);
s32 func_80075280(Obj80075280 *p);
s32 func_800752F4(u16 arg0, Obj80075280 *arg1);
extern u16 D_80041228[];
extern u16 D_8004122A;
extern u16 D_8004122C;
extern u16 D_8004122E;
extern u8 D_8004124C;
extern u8 D_8004124D;
void func_80082CAC(u16 arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern Elem8004C7A8 D_80041BD0[];
s16 SsVabOpenHead(u32 *arg0, s32 arg1);
s16 SsVabTransBodyPartly(u8 *arg0, s32 arg1, s16 arg2);
void SsVabTransCompleted(s32 arg0);
void SsVabClose(s16 arg0);
extern Sub8004CF0C D_80042086[];
void SsUtKeyOffV(s16 arg0);
s16 SsUtKeyOnV(s16 voice, s16 vabId, s16 prog, s16 tone, s16 note, s16 fine, s16 voll, s16 volr);
void SpuGetAllKeysStatus(u8 *arg0);
void func_80014B74(Sub8004DE88 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2);
void func_8004CF7C(Sub8004CF7C *arg0);
void func_8004D424(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8004D178(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Elem8004CF0C D_80041DE0[];
void func_8004CE88(void);
void func_8004CF0C(Elem8004CF0C *arg0);
extern u16 D_80041BBE;
extern u8 D_80041BC1;
extern s32 D_80041BC4;
void func_8004DB18(s32 arg0);
extern Elem80051CDC D_8008DB0C[];
void func_800513EC(s32 arg0, s32 arg1, s32 arg2, Elem80051CDC *arg3);
extern u8 D_80039D10;
extern s32 D_801ED854[];
extern Obj80053908 *D_801A5F34[];
s32 func_80015D80(s32 arg0, s32 arg1);
void func_800165E4(s32 arg0, s32 arg1, Obj80053908 *arg2);
void func_800574D8(Obj80053908 *arg0);
extern Obj80067EBC D_801A5F30;
extern Obj800558A8 D_801A6548[];
void func_800558A8(Obj800558A8 *arg0);
extern Elem80056A54 D_801AC964[];
void func_800135E8(Sub80056A54 *arg0, Sub80056A54 *arg1, s32 arg2);
extern Elem80057360 D_801A5E20[];
extern s8 D_801A5E39;
extern s8 D_801A5E3A;
extern s8 D_801A5E3B;
extern s8 D_801A5EB9;
extern s8 D_801A5EBA;
extern s8 D_801A5EBB;
extern s32 D_801A5E18;
extern s32 D_801AD668;
extern s32 D_801AC810;
extern s32 D_801AC80C;
extern u8 D_80090A28[];
extern u8 D_8008DCA0[];
void SetGeomOffset(s32 arg0, s32 arg1);
void SetGeomScreen(s32 arg0);
void SetDefDrawEnv(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void SetDefDispEnv(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void SetFarColor(s32 arg0, s32 arg1, s32 arg2);
void func_800572A8(void);
void func_8005583C(void);
void func_80057134(void);
void func_800154D8(u8 *arg0, u8 *arg1, s32 arg2);
void func_80057288(void);
extern s32 D_801A5F2C[];
void func_8006E718(s32 *arg0, Elem800730DC *arg1);
s32 func_80071ADC(Sub8006F4D8 *arg0, s32 arg1);
Elem80071DC4 *func_80071D4C(s32 arg0);
extern Elem800730DC D_801D0B68[];
extern s32 D_801E8B6C;
extern Elem800736AC D_80198B08[];
s32 func_80012E5C(s32 arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
Elem800781E8 *func_8007816C(Obj8007618C *arg0, Obj8007618C *arg1, Sub8004DE88 *arg2);
extern Obj80078CFC D_801A2828[];
extern s32 D_80040FA8;
extern u16 D_80041234;
extern u16 D_80041236;
extern u8 D_80041201;
extern s32 D_80040FC4;
extern u16 D_80040FC8;
extern s16 D_80040FCA;
extern s16 D_80040FCC;
extern s16 D_80040FCE;
extern Obj80082D04 *D_80041020;
extern Elem8007BA2C D_80041024[8];
extern u16 D_800411C0;
void func_8007EF94(Obj8007618C *arg0, s32 arg1);
void func_8008080C();
void func_80080D00(Obj8007618C *arg0);
void func_800813D8(Obj8007618C *arg0, s32 arg1);
s32 func_8008238C(Obj8007618C *arg0, s32 arg1, ...);
void func_800826FC();
extern u16 D_8008EF4A;
extern u16 D_800906CC[];
extern Obj8004C340 D_8019F518;
extern Elem800835A0 D_801AEB3C[0x100];
extern Elem80085580 D_80090364[];
void LoadAverageCol(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4);
void LoadAverageShort12(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
void func_80056B54(s32 arg0, Obj80085580 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, ...);
s32 func_80083738(Obj80085580 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 arg7);
Sub80085580 *func_8008589C(s32 arg0, Obj80085580 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_8006D534(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_800873F8(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800835E8(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3, Sub8004DE88 *arg4);
void func_80080DA0(Obj8007618C *arg0);
void func_80081088(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
extern u8 D_8008DBC8[];
s32 rcos(s32 arg0);
extern Elem8005715C *D_801A5F1C[];
extern Sub8005715C *D_801A5F24[];
extern Obj80057A00 D_801A5F28;
extern s32 D_801AC814[];
extern s32 D_801AC818[];
void ClearOTagR(u32 *arg0, s32 arg1);
void func_8004DCF8(void);
s32 func_800733D8(Elem80074728 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
Elem80074728 *func_80074620(Elem80074728 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_801E8B70;
extern u32 D_801EAF90[3][0x400];
s32 func_8006EFFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800714C4(Sub8004DE88 *arg0, Obj80071610 *arg1);
extern u16 D_8019F508;
s32 func_80012794(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6);
extern Sub80079CDC *D_80040FEC[];
extern u16 D_800411B6;
void func_8007732C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_8007B160();
Obj800853D4 *func_80086C9C(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, u8 *arg11);
extern Elem80086854 D_80090128[];
extern Sub80086854 D_80090164[];
void func_8008523C(Obj80086854 *arg0);
extern volatile s32 D_8008D91C;
s32 func_80016278(s32 arg0);
extern s32 D_8008DA1C[];
void func_800610A4(Sub8007BA2C *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8005360C(Obj80053908 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80053688(s32 arg0, s32 arg1);
void func_8006FF34(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
extern Obj80073598 *D_8019F308[];
extern u16 D_800411B4;
void func_80079798(Obj8007618C *arg0, s32 arg1, s32 arg2);
extern Obj8007DF08 D_80040FB8;
extern u16 D_800411B8;
extern u16 D_800411BA;
extern u16 D_800411BC;
extern u16 *D_801ED850;
void func_8005277C(s32 arg0, s32 arg1, u8 *arg2);
void func_80055E84(u8 *arg0, Sub80055EB8 *arg1);
s32 CdSyncCallback(s32 arg0);
extern Elem8004DA1C D_80031764[];
extern s16 D_80041B90;
extern s16 D_80041B92;
extern s16 D_80041B94;
extern s16 D_80041B9A;
extern volatile s32 D_8008D924;
s32 SquareRoot0(s32 arg0);
void func_8004DA1C(u8 arg0);
void func_8008CA14(Sub8004DE88 *arg0, s32 arg1, char *arg2);
s32 ratan2(s32 arg0, s32 arg1);
s32 CdRead2(s32 arg0);
s32 CdControl(s32 arg0, u8 *arg1, s32 arg2);
void func_8005239C(s16 arg0);
void func_80013AFC(s16 arg0, Sub8006F234 *arg1);
void SetRotMatrix(Sub8006F234 *m);
void SetTransMatrix(Sub8006F234 *m);
void func_800560F4(s32 arg0);
void func_80056304(Scr800564AC *arg0, s32 arg1);
void func_800563DC(Scr800564AC *arg0, s32 arg1);
extern s32 D_800411F4;
extern Sub8004DE88 D_80039C78;
extern s16 D_801987FC[];
extern s16 D_801987FE;
s32 func_800132CC(s32 arg0, s32 arg1, s32 arg2);
Obj80086854 *func_80086854(s32 arg0, Obj800895B0 *arg1, s32 *arg2);
Obj80087BC8 *func_800705D8(Sub80087BC8 *arg0, Sub8004DE88 *arg1, s32 arg2);
extern u16 D_8019F52A;
void func_8008A8F8();
void func_8008AA90();
extern Obj8008C178 D_801D0B50;
extern u8 D_801D0B51[];
extern u16 D_801D0B52;
extern Elem8008C178 *D_801D0B58;
extern u8 *D_801D0B5C[];
extern Elem8008C178 *D_801D0B60[];
extern u16 *D_801D0B64;
void *func_8008C154(s32 arg0);
s32 func_80051150(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, char *arg5);
extern Sub8004DE88 D_80090824[];
extern Sub8004DE88 D_8009083C;
extern s32 D_80090844[];
void MulRotMatrix(Sub8006F234 *arg0);
void RotTrans(Sub8004DE88 *arg0, s32 *arg1, s32 *arg2);
void func_8008C6FC(Sub8004DE88 *arg0);
void func_8008C7BC(Sub8004DE88 *arg0, Elem8008C95C *arg1, s32 arg2);
void func_8008C890(Sub8007BA2C *arg0, char *arg1, s32 arg2, s32 arg3);
void func_8008C95C(Elem8008C95C *arg0, s32 *arg1, s32 arg2);
extern Mat8008D3B0 D_8009087C;
extern Mat8008D3B0 D_8009089C;
extern Sub8004DE88 D_801A26C0;
extern s16 D_801A26CA;
extern u16 D_801A26E2[];
extern Obj800558A8 *D_801A2718;
extern u16 D_801A2724;
extern u8 D_80041218;
extern char D_8004C1AC[];
void func_8005715C(void);
void func_800571F0(void);
void SetColorMatrix(Mat8008D3B0 *arg0);
void SetBackColor(s32 arg0, s32 arg1, s32 arg2);
void func_80013BE8(s16 *arg0, Mat8008D3B0 *arg1);
void func_8008D288();
void func_8008CB5C();
void func_8008CC88();
extern s32 D_801987CC;
extern s32 D_80198804;
void func_80057F74(s32 arg0);
void func_80058028(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern Mat80058B04 D_800B1228;
void func_8005804C(u16 arg0, s32 arg1, s32 arg2);
void func_80059198(u16 arg0, s32 arg1, u16 arg2, s32 arg3);
void func_8005A330(SVECTOR *arg0, Un8005A364 *arg1, s32 *arg2, s32 *arg3);
extern s32 D_801987C8;
void Square0(Vec8004C98C *v0, Vec8004C98C *v1);
void func_8005C904(Elem800730DC *arg0, s32 arg1, Elem8005C904 **arg2, Elem8005C904 **arg3, Sub8004DE88 *arg4);
void func_8005AF90(Elem8005C904 *arg0);
void func_800639D8(Elem8005C904 *arg0);
extern u8 *D_801A6544;
void func_80067BE0(u16 arg0);
s32 func_80067E54(s32 arg0, s32 arg1, s32 arg2);
void func_80067E84(u8 *arg0, Cv80067EBC *arg1);
void func_80067EA4(Cv80067EBC *arg0);
void func_80069F04(Ent80067EBC *arg0);
void func_8006A7EC(Ent80067EBC *arg0);
void func_8006C580(Ent80067EBC *arg0);
void func_8006D0C0(Ent80067EBC *arg0);
void func_80068A44(u16 arg0);
s32 func_80068CB8(Scr80069A5C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80068CE0(u8 *arg0, u8 *arg1);
void func_80068D00(u8 *arg0);
void func_8006B0BC(Ent80067EBC *arg0);
void func_8006BC30(Ent80067EBC *arg0);
extern Elem8006D9DC D_80091228[];
extern Elem8006F4D8 *D_801E8B74[];
void func_8006DEF4(Sub8006F4D8 *arg0, s32 *arg1);
s32 func_8006FB6C(s32 *arg0, ...);
void func_8006F83C(Obj8006F4D8 *arg0, Sub8006F4D8 *arg1, s32 arg2);
s32 func_8006F7A0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006F08C(Obj8006F4D8 *arg0);
void SetDrawMode(Mode8005EF38 *p, s32 dfe, s32 dtd, s32 tpage, void *tw);
void func_8005EF38(Node8005EF38 *arg0);
void func_80058E04(Scr80057A00 *arg0, u16 arg1, s32 arg2);
void func_800590C4(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800590E8(Sub8004C98C *arg0, Word80057A00 *arg1, s32 arg2);
void func_8005911C(SVECTOR *arg0, Word80057A00 *arg1, s32 arg2);
void func_80059140(SVECTOR *arg0, SVECTOR *arg1, SVECTOR *arg2, Word80057A00 *arg3, s32 arg4);
void func_80059178(Sub8004C98C *arg0);
void SetLightMatrix(Rot8005C904 *m);
void SetFogNearFar(s32 arg0, s32 arg1, s32 arg2);
void ApplyMatrixLV(Sub8006F234 *m, Vec8004C98C *v0, Vec8004C98C *v1);
s32 func_8005C710(s16 *arg0, s16 *arg1);
s32 func_800674B0(Elem800730DC *arg0, s32 arg1);
void func_80067EBC(u16 arg0);
void func_80068D18(u16 arg0, s32 arg1);
void func_8005B124(u8 *arg0, u16 arg1);
void func_8005BDBC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8005BDE0(u8 *arg0, Word80057A00 *arg1, s32 arg2);
void func_8005BE04(Word80057A00 *arg0, s32 arg1);
void func_8005BE20(u16 arg0, s32 arg1);
void func_80064684(u16 arg0, s32 arg1);
void func_8005F5DC(Node8005EF38 *arg0);
s32 func_80061F00(s32 arg0, s32 arg1);
extern Mdl80062090 *D_8008DC90[];
extern Fog80062090 D_801D0B98[];
s32 func_80061F44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
extern s32 D_801AD664;
void func_80063B94(u8 *arg0, u16 arg1);
void func_80064BE8(u8 *arg0, u16 arg1);
void func_800645E8(u8 *arg0, Word80057A00 *arg1, s32 arg2);
void func_8006460C(Word80057A00 *arg0, s32 arg1);
void func_80064628(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800672CC(void);
void func_80064CB8(s32 arg0);
void func_80064D64(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern Tbl800658B8 D_801AE82C;
void func_80065CF8(Scr80057A00 *arg0, u16 arg1, s32 arg2);
void func_80066048(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006606C(Sub8004C98C *arg0, Word80057A00 *arg1, s32 arg2);
void func_800660A0(SVECTOR *arg0, Word80057A00 *arg1, s32 arg2);
void func_800660C4(SVECTOR *arg0, SVECTOR *arg1, SVECTOR *arg2, Word80057A00 *arg3, s32 arg4);
void func_800660FC(Sub8004C98C *arg0);
extern Elem8005A364 D_801A6A48[];
extern u16 D_80031564[];
extern Elem800730DC *D_801E8B78;
void func_8006E0C0(Sub80087BC8 *arg0, Scr800705D8 *arg1);
void func_8006FD6C(Scr800705D8 *arg0, Sub80087BC8 *arg1);
u32 func_80070A58(Obj8006D9DC *arg0, s32 *arg1, s32 *arg2);
s32 func_80070168(s32 arg0, Elem8006F4D8 *arg1, s32 *arg2, Sub8004DE88 *arg3);
void func_8006FA30(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2);
void func_80071904(Scr80071ADC *arg0, Sub8006F4D8 *arg1);
void func_80071768(Scr80071ADC *arg0);
s32 func_800722B4(Elem800730DC *arg0, Sub8006F4D8 *arg1, s32 arg2, s32 arg3);
extern s16 D_8008E518;
extern u16 D_8008E51A;
Obj800749A0 *func_80074800(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3);
Elem80078598 *func_80075030(Obj8007618C *arg0, s32 arg1);
Elem80078598 *func_8006D4BC(s32 arg0);
extern Tbl80078B14 D_8019F538;
extern Un8007EF94 D_80040FC0;
extern u16 D_800411B0;
extern u16 D_8004123A;
extern s16 D_80040FB2;
extern u8 D_80040FBA;
s32 func_8004EAD0(Sub8007618C *arg0);
s32 func_8004EBF8(Sub8007618C *arg0);
s32 func_80074FA4(Obj8007618C *arg0, Sub8004DE88 *arg1);
void func_80076578(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800765E8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80076658(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)());
void func_800766E0(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_80076A84(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80077170(Obj8007618C *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, void (*arg4)());
void func_800778B8(Obj8007618C *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)());
void func_8007847C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
void func_8007A02C(Obj8007618C *arg0);
void func_8007A218(Obj8007618C *arg0, s32 arg1, void (*arg2)());
void func_8007B8E8(Obj8007618C *arg0, s32 arg1);
void func_8007B994(Obj8007618C *arg0, s32 arg1, s8 arg2);
void func_8007BA2C(void);
s32 func_8007EE44(Obj8007618C *arg0);
void func_80079888(Obj8007618C *arg0);
void func_80079904(Obj8007618C *arg0);
void func_80079980(Obj8007618C *arg0);
void func_80079DB0(Obj8007618C *arg0);
void func_80079EC0(Obj8007618C *arg0);
void func_80079EF4(Obj8007618C *arg0);
void func_8007A654();
void func_8007ACC0(Obj8007618C *arg0);
void func_8007B868(Obj8007618C *arg0);
extern u8 D_8004121A;
s32 func_80081318(Obj8007618C *arg0);
extern s32 D_80040FAC;
extern u16 D_80041226;
extern u16 D_80041230;
extern u16 D_80041232;
extern u16 D_8004123C;
extern u16 D_80041240;
extern u16 D_80041244;
extern Tbl8007D2F8 D_8008E658[];
extern Hdr8007D2F8 *D_801A6134[];
extern s32 D_8008EC24;
extern s32 D_8008EC28;
extern s32 D_8008EC2C;
void func_8007A108(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007A140(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007A160(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007A17C(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007BA98(Obj8007618C *arg0, Obj8007A108 *arg1, s32 arg2, s32 arg3, s32 arg4);
void *func_80015440(void *arg0, s32 arg1, s32 arg2, s32 (*arg3)(void *, void *, s32), s32 arg4);
s32 func_8007C730(Obj8007A108 *arg0);
s32 func_800745D0(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void VectorNormalSS(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
struct Obj80085E98;
struct Obj80085E98 *func_80085E98(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
struct Obj800889B4;
struct Obj800889B4 *func_800889B4(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
s32 func_80015258(Sub8004DE88 *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
struct Obj80084DAC;
struct Obj80084DAC *func_80086448(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7);
struct Obj8008840C;
struct Obj8008840C *func_8008840C(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
struct Obj80088C80;
struct Obj80088C80 *func_8008915C(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
void func_80089F7C(s32 arg0, s32 arg1, ...);
extern Ent8006131C D_80198808[];
extern u8 D_80039C70[];
extern Sub8004DE88 D_8008E4D8;
extern Elem8006131C D_8008ED68[];
Obj800558A8 *func_80054750(Obj800558A8 **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
void func_8005DEC4(u16 arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s16 *arg3, u16 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10);
void func_8005DC7C(s8 arg0, u16 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s16 *arg4, s32 arg5, s32 arg6);
typedef struct Obj8005E434 {
    Sub8004F1D4 unk0;
    s16 unk6;
    Sub8004F1D4 unk8;
    s16 unkE;
    u8 _pad10[0x16];
    u16 unk26;
    u16 unk28;
} Obj8005E434;

void func_8005E434(Elem800736AC *arg0);
void func_8005EB50(s32 arg0, u8 arg1, u8 *arg2);
void func_8005E300(u16 arg0, Elem800736AC *arg1, Light8005C904 *arg2);
void func_8005E22C(u16 arg0, Sub8004F1D4 *arg1, Light8005C904 *arg2);
s32 func_8005D19C(u16 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Pair8006131C *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 *arg9, Sub8004DE88 *arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16);
void func_80062090(s32 arg0);
s32 func_8005C630(Sub8004F1D4 *arg0);
void func_8005FB90(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, Elem8006131C *arg2, Pair8006131C *arg3, s32 arg4);
void func_8006023C(Sub8004F1D4 *arg0, Elem8006131C *arg1, Pair8006131C *arg2, s32 arg3, s32 arg4);
void func_80060800(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, s32 arg3);
void func_8005DB10(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7);
void func_800604B8(Sub8004F1D4 *arg0, Elem8006131C *arg1, s32 arg2, s32 arg3, s32 arg4);
extern Obj80015E48 D_800A1228;
void *func_8001606C(Obj80015E48 *arg0, s32 arg1, void *arg2, s32 arg3);
void func_800558F4(void);
Obj800558A8 *func_800559D0(void);
void func_80053950(u16 *arg0, Elem8005460C *arg1);
s32 func_800546E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800144FC(s32 *arg0, s16 *arg1);
void func_80054660(u16 *arg0, s32 arg1, s32 *arg2, s32 *arg3);
u16 *func_80053A54(u16 *arg0, Elem8005460C *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80053FAC(u16 *arg0, Elem8005460C *arg1, s32 arg2, s32 arg3);
void RotMatrix(s16 *arg0, s16 (*arg1)[3]);
void func_8005460C(Elem8005460C *arg0, s32 arg1);
extern Sub8004DE88 D_8008E520;
extern u16 D_8008E522;
void func_8005154C(SVECTOR *arg0, s32 *arg1);
void func_800519B0(s32 arg0, s32 arg1, s32 arg2);
void func_80051C94(s32 arg0, s32 arg1, s32 arg2);
void func_80052010(s32 arg0, s32 arg1, s32 arg2);
s32 func_80052350(u8 **arg0);
extern Obj80062090 D_801AD82C[];
void DrawSync(s32 arg0);
void DrawOTag(u32 *arg0);
void PutDispEnv(u8 *arg0);
void PutDrawEnv(u8 *arg0);
s32 GetRCnt(s32 arg0);
s32 func_800162A0(s32 arg0);
extern u8 *D_801E8B68;
void func_8006DE54(u32 *arg0, s16 arg1, s16 arg2, u32 *arg3);
Sub80072120 *func_80072120(s32 arg0);
void func_8007334C(s32 *arg0);
Sub80073674 *func_80073674(s32 arg0);
void func_8002A480(void *arg0, void *arg1, s32 arg2);
extern Elem80073B74 D_8019FAB8[];
void func_80073958(void);
void func_80073AD8(Obj80073AD8 *arg0, s32 *arg1, s32 arg2);
void func_80073B74(u16 *arg0);
Sub8004DE88 *func_80074280(Obj8007618C *arg0);
void func_800759A4(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_800759DC(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075A18(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075A54(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075A90(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075ACC(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075B08(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2);
s32 func_80075EB4(Obj8007618C *arg0);
void func_80086DDC(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
s32 func_80014D78(s32 arg0);
s16 func_80014DAC(s32 arg0);
void func_800783F8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4);
void func_800784F8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_80048614;
void func_80078E1C(Obj80078CFC *arg0);
void func_8007959C(void);
void func_800796F4(void);
extern u16 D_80040FBE;
void func_800138F0(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2);
extern Obj80082C58 D_801987D0;
extern Elem80085328 D_800906CA[];
void func_8008938C();
extern u16 D_801D0B40;
extern u16 D_801D0B42;

typedef struct Elem8004D558 {
    s16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    s8 unk6;
    u8 _pad7[0x1];
} Elem8004D558;

typedef struct Key8004E22C {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Key8004E22C;

typedef struct RotKey8004E22C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} RotKey8004E22C;

typedef struct Entry8004E22C {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    Key8004E22C unk8[1];
} Entry8004E22C;

typedef struct Key8004EADC {
    u16 unk0;
    u8 _pad2[0x6];
} Key8004EADC;

typedef struct Sub8004EADC {
    s16 unk0;
    s16 unk2;
    Key8004EADC unk4[1];
} Sub8004EADC;

typedef struct Entry8004EADC {
    u16 unk0;
    u16 unk2;
    Sub8004EADC unk4;
} Entry8004EADC;

extern volatile u8 D_8004A28C[];
extern Elem8004D558 D_80042A86[];

s32 func_8004C25C(void);
void func_8004D558(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8004D610(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_8004EADC(Sub8007618C *arg0);
void func_80060B54(Sub8007BA2C *arg0, Elem8006131C *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5);
extern s32 D_8008D934;
extern s32 D_8008DA20;
extern Elem8006131C D_8008EFFC;
s32 func_80016A84(s32 arg0);
void func_800501DC(Elem800835A0 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5);
void func_80052440(Elem80052338 *arg0);
typedef struct Pk800560F4 {
    Hdr800574D8 unk0;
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
} Pk800560F4;

typedef struct Elem80056304 {
    Hdr800574D8 *unk0;
    Sub80055EB8 unk4;
    s32 unkC;
    u32 unk10;
    u32 unk14;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u8 _pad1E[0x2];
} Elem80056304;

void func_80057C44(s16 *arg0, Obj80053908 *arg1, s32 arg2);

extern Elem80056958 D_800B1248[];
extern u8 D_8014C7C8[];
extern u32 D_801887C8[];
extern u32 D_801907C8[];
extern u32 *D_801A5E1C;
extern u8 D_801A5E36;
extern u8 D_801A5E38;
extern u8 *D_801A5E90;
extern u8 *D_801A5E94;
extern u32 *D_801A5E9C;
extern u8 D_801A5EB6;
extern u8 D_801A5EB8;
extern u8 *D_801A5F10;
extern u8 *D_801A5F14;
extern u8 *D_801A5F20;
void func_8001604C(Obj80015E48 *arg0, s32 arg1);
void func_80053848(u16 arg0, Obj80053908 *arg1);
void func_80056958(void);
void func_8005A57C(u16 arg0, s32 arg1);
void MulMatrix2(Sub8006F234 *m0, Sub8006F234 *m1);
void func_80062974(Elem800730DC *arg0, s32 arg1);
void func_80062B04(void);
void func_80062BD8(s32 arg0);
void func_8006D39C(Elem800730DC *arg0);
void func_8006DD00(Sub8004DE88 *arg0, s32 arg1);
void func_80084314();

typedef struct Elem8006DA98 {
    Elem8006F4D8 *unk0;
    Elem800730DC *unk4;
    Elem8006D9DC *unk8;
    Sub8004DE88 unkC;
    Sub8004DE88 unk14;
} Elem8006DA98;

typedef struct Scr8006DFCC {
    u32 unk0[16];
    s32 unk40;
    s32 unk44;
    u8 _pad48[0x38];
    u32 unk80[16];
} Scr8006DFCC;

Elem8006DA98 *func_8006DA98(s32 arg0);
void func_8006DFCC(Scr8006DFCC *arg0, u32 arg1, u32 arg2, u32 arg3);
extern s32 *D_800908D8;
extern u32 D_800908DC;
extern s32 D_800908E0;
extern s32 D_800908E4;
extern s32 D_800908E8;
void func_8006E7D4(s32 *arg0, Elem800730DC *arg1);
void func_8006FC88(Vec8004C98C *arg0, Vec8004C98C *arg1, s32 arg2);
Elem8006DA98 *func_80070F30(Sub8006F4D8 *arg0, s32 arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4);

typedef struct Sub800739AC {
    u8 unk0[0x24];
    u8 unk24[0x4];
    u16 unk28;
    u16 unk2A;
} Sub800739AC;

typedef struct Elem800739AC {
    u16 unk0;
    u16 unk2;
    u8 unk4[0x24];
    s32 *unk28;
} Elem800739AC;

typedef struct Tbl800739AC {
    Elem800739AC unk0[1];
    u8 _pad2C[0x6828];
    s32 *unk6854;
} Tbl800739AC;

typedef struct Obj800743A0 {
    s32 unk0;
    s32 unk4;
    u8 _pad8[0xE];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Obj800743A0;

typedef struct Obj8007449C {
    s32 unk0;
    s32 unk4;
} Obj8007449C;

extern Tbl800739AC D_8019F564;
void func_800739AC(u8 *arg0);
s32 func_800742DC(Obj8007618C *arg0, Sub8004DE88 *arg1);
s32 func_800743A0(void *arg0, void *arg1, s32 arg2);
s32 func_8007449C(void *arg0, void *arg1, Obj8007449C *arg2);
void func_80076E20(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
typedef struct Ptr80078970 {
    void *unk0;
} Ptr80078970;

extern s32 D_8008E528;
extern Obj8007618C *D_801A5DBC;

typedef struct Obj800841F8 {
    Sub8004DE88 unk0;
    u8 _pad8[0x6];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x8];
    Sub8004DE88 unk1C;
    u8 _pad24[0xC];
    struct Obj800841F8 *unk30;
} Obj800841F8;

typedef struct Sub800841F8 {
    u8 _pad0[0x4];
    u16 unk4;
    u16 unk6;
    u8 _pad8[0x10];
    u8 unk18[4];
    u8 unk1C[4];
} Sub800841F8;

s32 func_8004E06C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4);
Obj800841F8 *func_800866F0(s32 arg0, Obj800841F8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, Sub8004DE88 *arg7, Sub8004DE88 *arg8, s32 arg9);
void func_800841F8(Obj800841F8 *arg0, Sub800841F8 *arg1, Sub8004DE88 *arg2, s32 arg3, Sub8004DE88 *arg4);
void func_80084A98(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);

typedef struct Obj80085948 {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 _pad18[0xA0];
    Pair8006131C unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj80085948;

typedef struct Obj80085A14 {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 _pad18[0xA0];
    Sub8004DE88 unkB8;
    Pair8006131C unkC0;
    s16 unkC4;
    s16 unkC6;
} Obj80085A14;

extern Elem8008523C D_8008FB48[];

typedef struct Elem80086AD8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Elem80086AD8;

extern Elem80086AD8 D_800906C4[];

typedef struct Obj80089DE4 {
    u8 _pad0[0x10];
    s8 unk10;
    u8 unk11;
    u8 _pad12[0x2];
    void (*unk14)();
    u8 _pad18[0x2];
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    u8 _pad20[0x4];
    Sub8004DE88 unk24;
    u8 _pad2C[0x8C];
    Elem8008523C unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj80089DE4;

typedef struct Elem8008CB5C {
    u8 _pad0[0x30];
    u32 unk30;
    u32 unk34;
    u8 _pad38[0x8];
} Elem8008CB5C;

extern Elem8008523C D_80090798;
extern s32 D_8009079C;
extern u8 D_80039C5D;
extern s16 D_800411C2;
extern Elem8006131C D_800907A0[];
u16 *func_80015508(u16 *arg0, u16 *arg1, s32 arg2);
extern u32 D_80090850;
extern Elem8006131C D_80090854;
extern Elem8006131C D_80090860;
extern Sub8007BA2C D_8009086C;
extern Sub8007BA2C D_80090870;
extern u8 D_80090874[];
extern u8 D_80090878[];
extern Elem8004DCF8 D_80041EC6[];
void SsUtSetReverbType(s32 arg0);
void func_800228E4(void);
void SsUtSetReverbDepth(s32 arg0, s32 arg1);
void SsUtSetReverbFeedback(s32 arg0);
void SsUtSetReverbDelay(s32 arg0);
void SsSetRVol(s32 arg0, s32 arg1);
s32 func_8004FA44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8);
void func_8004FF48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 *arg4);
u32 *func_80016190(s32 arg0);
void StoreImage(u8 *arg0, u32 *arg1);
void LoadImage(void *arg0, u32 *arg1);

typedef struct Poly8005E604 {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s16 unk8;
    s16 unkA;
    Word80057A00 unkC;
    s16 unk10;
    s16 unk12;
    Word80057A00 unk14;
    s16 unk18;
    s16 unk1A;
    Word80057A00 unk1C;
    s16 unk20;
    s16 unk22;
} Poly8005E604;

typedef struct Poly8005E7D8 {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
} Poly8005E7D8;

typedef struct Sub8005E9A8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} Sub8005E9A8;

typedef struct Poly8005E9A8 {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s16 unk8;
    s16 unkA;
    u8 unkC;
    u8 unkD;
    u16 unkE;
    s16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 unk1C;
    u8 unk1D;
    u16 unk1E;
    s16 unk20;
    s16 unk22;
    u8 unk24;
    u8 unk25;
    u16 unk26;
} Poly8005E9A8;

void ApplyMatrix(Sub8006F234 *m, Sub8004DE88 *v0, s32 *v1);
void ApplyMatrixSV(Sub8006F234 *m, Sub8004DE88 *v0, Sub8004DE88 *v1);
void RotMatrixYXZ(Sub8004DE88 *r, Sub8006F234 *m);
void func_8001462C(Sub8006F234 *arg0, Sub8004DE88 *arg1);
void func_8005E604(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Word80057A00 *arg4, Word80057A00 *arg5, Word80057A00 *arg6, Word80057A00 *arg7, s32 arg8, s32 arg9);
void func_8005E7D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Word80057A00 *arg4, s32 arg5, s32 arg6);
u8 *func_8005E97C(u8 *arg0, u8 *arg1);
void func_8005E9A8(Sub8007BA2C *arg0, Sub8005E9A8 *arg1, Word80057A00 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
extern Sub8006F234 D_801AD7EC;
extern Sub8004DE88 D_801AD66C;
extern Sub8004DE88 D_801AD674;
extern Sub8004DE88 D_8008E4EC;
extern Sub8005E9A8 D_8008E4F4;
extern Sub8005E9A8 D_8008E500;
extern Word80057A00 D_8008E50C;
extern u8 D_8008E510[];
extern u8 *D_8008E4A0[][4];
void func_8001380C(Sub8004F1D4 *arg0, Sub8004DE88 *arg1, s32 arg2);
s32 func_8006E8D4(Obj8006EE8C *arg0, s32 arg1, s32 arg2);
s32 func_8006EB10(Sub8004DE88 *arg0, Obj8006EE8C *arg1);
s32 func_8006EE8C(Obj8006EE8C *arg0);
void func_8006F028(u32 arg0, u32 arg1, u32 arg2, s32 *arg3);
typedef struct Obj80071244 {
    u8 _pad0[0x48];
    Elem8006DA98 *unk48;
    u8 _pad4C[0x44];
    Elem800730DC *unk90;
    Elem8006D9DC *unk94;
    u8 _pad98[0xC];
    s32 unkA4;
    u32 unkA8_0 : 3;
    u32 unkA8_3 : 12;
    u32 unkA8_15 : 4;
    u32 unkA8_19 : 12;
    u32 unkA8_31 : 1;
    u32 unkAC_0 : 3;
    u32 unkAC_3 : 12;
    u32 unkAC_15 : 4;
    u32 unkAC_19 : 12;
    u32 unkAC_31 : 1;
    Elem8006F4D8 *unkB0;
    u8 _padB4[0x20];
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    s32 unkE0;
    u8 _padE4[0x18];
    u32 unkFC;
    u32 unk100;
    u32 unk104;
    u32 unk108;
    s16 unk10C;
    s16 unk10E;
    s16 unk110;
    s16 unk112;
    s16 unk114;
} Obj80071244;

void func_8006FB14(Obj8006FB14 *arg0);
void func_80071220(u32 arg0, u32 arg1, u32 arg2, s32 *arg3);
void func_80071244(Obj80071610 *arg0, s32 arg1, s32 arg2);

typedef struct Obj8006F08C {
    u8 _pad0[0x48];
    Elem8006DA98 *unk48;
    s32 unk4C;
    Sub8004DE88 unk50;
    u8 _pad58[0xC];
    Sub8004DE88 unk64;
    Sub8004DE88 unk6C;
    u8 _pad74[0x18];
    s32 unk8C;
    Elem800730DC *unk90;
    Elem8006D9DC *unk94;
    Obj8006D9DC *unk98;
    Elem8006F4D8 unk9C;
    Elem8006F4D8 *unkB0;
    Elem8006F4D8 *unkB4;
    Elem8006F4D8 *unkB8;
    u32 unkBC;
    u8 _padC0[0x24];
    Sub8004DE88 unkE4;
} Obj8006F08C;

void func_8006F300(s32 arg0, Obj8006F08C *arg1);
void func_8006F3E0(Obj8006F08C *arg0);

typedef struct Elem800731E8 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
    s32 unk10;
    Sub80073104 *unk14;
    s8 unk18;
    u8 unk19;
    s16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22[8];
    u8 _pad32[0x2];
} Elem800731E8;

typedef struct Prim8007863C {
    u8 unk0[3];
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    s16 unk8;
    s16 unkA;
    u8 unkC;
    u8 unkD;
    u16 unkE;
    s16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 unk1C;
    u8 unk1D;
    u16 unk1E;
    s16 unk20;
    s16 unk22;
    u8 unk24;
    u8 unk25;
    u16 unk26;
} Prim8007863C;

typedef struct Obj80040FA8 {
    s32 unk0;
    u8 _pad4[0x248];
    s32 unk24C;
} Obj80040FA8;

extern u16 D_801987D8[];
void DrawPrim(void *arg0);

Elem8006DA98 *func_80071014(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6);
void func_800731E8(u16 *arg0);
void func_8007863C(void);
void func_8007909C(u32 *arg0, Obj80078CFC *arg1);
void func_8007922C(void);
void func_80079370(void);
void func_80079524(void);
void func_8008D69C(void);

typedef struct Sub8007D068 {
    u8 _pad0[0x6];
    s16 unk6;
} Sub8007D068;

typedef struct Elem8007D068 {
    s32 unk0;
    u8 _pad4[0x12];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0xA];
    s16 unk26;
    u8 _pad28[0x8];
} Elem8007D068;

typedef struct Tbl8007D068 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u16 unk4;
    u16 unk6;
} Tbl8007D068;

typedef struct Obj80079370 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    s16 unkE;
    u8 _pad10[0xC];
    u16 unk1C;
    u16 unk1E;
    Sub8007D068 *unk20;
    Sub8004DE88 unk24;
    Sub8004DE88 unk2C;
    Sub8004DE88 unk34;
    Sub8004DE88 unk3C;
    u8 unk44;
    u8 _pad45[0x37];
    Elem8007D068 *unk7C;
    Elem8007D068 unk80[8];
    u8 _pad200[0x12];
    s16 unk212;
    u8 _pad214[0x8];
    s16 unk21C;
    s16 unk21E;
    s16 unk220;
    u8 _pad222[0x31];
    u8 unk253;
    u8 unk254;
    u8 _pad255[0x21];
    u8 unk276;
    u8 _pad277[0xA];
    u8 unk281;
    u8 _pad282[0xA];
    u16 unk28C;
    u16 unk28E;
    u16 unk290;
    u16 unk292;
    u8 _pad294[0x2];
    u16 unk296;
    u8 _pad298[0x4];
    u16 unk29C;
    u16 unk29E;
    u16 unk2A0;
    u16 unk2A2;
    u8 _pad2A4[0x2];
    u8 unk2A6;
    u8 unk2A7;
    u8 _pad2A8[0xC];
    Sub8004F1D4 unk2B4;
} Obj80079370;

typedef struct Elem80084DAC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9[5];
} Elem80084DAC;

typedef struct Obj80084DAC {
    Sub8004DE88 unk0;
    u32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    void (*unk14)(struct Obj80084DAC *);
    Sub8008399C unk18;
    Sub8004DE88 unk1E;
    Sub8004DE88 unk26;
    u16 unk2E;
    u8 _pad30[0x96];
    u16 unkC6;
} Obj80084DAC;

typedef struct Sub8007A334 {
    u8 _pad0[0x30];
    u32 unk30;
} Sub8007A334;

typedef struct Sub8007A334Col {
    s32 unk0;
} Sub8007A334Col;

extern Obj80079370 D_80040FA4;
extern s16 D_80040FD8;
extern s16 D_80040FDA;
extern s16 D_80040FDC;
extern s16 D_80040FE0;
extern s16 D_80040FE2;
extern s16 D_80040FE4;
extern u8 D_8004124A;
extern u8 D_80041250;
extern u8 D_80041251;
extern u8 D_80041252;
extern u8 D_80041253;
extern Elem80084DAC D_80090354[];
void func_80014774(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
s32 func_800148E4(s16 arg0, s16 arg1, s32 arg2);
void func_8007A334(Obj8007618C *arg0, Sub8004CF7C *arg1, s16 *arg2);
void func_8007A4F4(Obj8007618C *arg0, s16 *arg1);
void func_8007AB04(Obj8007618C *arg0, s16 *arg1);
void func_80082E7C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, Sub80087BC8 *arg2, Sub8004DE88 *arg3);
s32 func_80084B58(Obj80084DAC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4);
void func_800869F0(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 *arg4);

typedef struct Elem800862E8 {
    u16 unk0;
    u16 unk2;
    u8 _pad4[0x4];
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    s16 unk10;
    s16 unk12;
    u16 unk14;
    u16 unk16;
    u8 _pad18[0x8];
    u32 unk20;
    u32 unk24;
} Elem800862E8;

typedef struct Obj800862E8 {
    Sub8004DE88 unk0;
    u32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    void (*unk14)();
    Sub8008399C unk18;
    Sub8004DE88 unk1E;
    Sub8004DE88 unk26;
    u8 _pad2E[0x2];
    s32 unk30;
    Obj8007618C *unk34;
    u16 unk38;
    u16 unk3A;
    u16 unk3C;
    u16 unk3E;
    u8 _pad40[0x78];
    Sub8004DE88 unkB8;
    u8 _padC0[0x6];
    u16 unkC6;
} Obj800862E8;

extern s16 D_800411EE;
extern Elem800862E8 D_8009019C[];
Obj800862E8 *func_800862E8(s32 arg0, Sub8008399C *arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7, Obj8007618C *arg8);

typedef struct Obj80086598 {
    Sub8004DE88 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    void (*unk14)(struct Obj80086598 *);
    Sub8008399C unk18;
    Sub8004DE88 unk1E;
    Sub8004DE88 unk26;
    u8 _pad2E[0x2];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    u8 _pad3C[0x80];
    u16 unkBC;
    s16 unkBE;
    u8 _padC0[0x6];
    u16 unkC6;
} Obj80086598;

typedef struct Obj800866F0 {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x3];
    void (*unk14)();
    Elem8008523C unk18;
    Sub8004DE88 unk1C;
    Sub8004DE88 unk24;
    u8 _pad2C[0x8C];
    Sub8004DE88 unkB8;
    Elem8008523C unkC0;
    s16 unkC4;
    s16 unkC6;
} Obj800866F0;

void func_80084EE0(Obj80086598 *arg0);
s32 func_80085AFC(Obj80086598 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5);
Obj80086598 *func_80086598(s32 arg0, Sub8008399C *arg1, s32 *arg2, s32 *arg3, s32 arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, s32 arg7, s32 arg8);

typedef struct Obj80086F20 {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    Sub8004DE88 unk18;
    Sub8004DE88 unk20;
    Elem8008523C unk28;
    u8 _pad2C[0x8C];
    Elem8008523C unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj80086F20;

typedef struct Sub80087070 {
    s16 unk0[7];
} Sub80087070;

typedef struct Obj80087070 {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    Sub8004DE88 unk18;
    Sub8004DE88 unk20;
    u8 _pad28[0x90];
    Sub80087070 unkB8;
    Sub8004DE88 unkC6;
    s16 unkCE;
} Obj80087070;

typedef struct Elem800873F8 {
    s32 unk0;
    Sub8004DE88 unk4;
    s32 unkC;
    u8 unk10;
    u8 unk11;
    u8 _pad12[0x2];
    u8 unk14;
    u8 unk15;
    u8 _pad16[0x2];
    u8 unk18;
    u8 unk19;
    u16 unk1A;
    u8 unk1C;
    u8 unk1D;
    u8 _pad1E[0x2];
} Elem800873F8;

Obj80086F20 *func_80086F20(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, Elem8008523C *arg7, Elem8008523C *arg8);
Obj80087070 *func_80087070(s32 arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub80087070 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7);
Obj80087A68 *func_80087A68(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, Elem8008523C *arg5, Elem8008523C *arg6, s32 arg7);
Obj80089628 *func_80089628(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);

typedef struct Obj800898A4 {
    u8 _pad0[0x12];
    s16 unk12;
    void (*unk14)(Obj800895B0 *);
    Sub8008399C unk18;
    Sub8004DE88 unk1E;
    u8 _pad26[0xA];
    s32 unk30;
    s32 unk34;
} Obj800898A4;

typedef struct Sub8008A464 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x4];
    u32 unkC;
} Sub8008A464;

typedef struct Elem8008A464 {
    Sub8008A464 *unk0;
    Elem800730DC *unk4;
    u8 _pad8[0x14];
} Elem8008A464;

Obj800898A4 *func_800898A4(Sub8008399C *arg0, s32 *arg1, s32 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6);
s32 func_8008A464(s32 arg0, Sub8004DE88 *arg1);
s32 func_8008A5CC(Sub8004DE88 *arg0, Sub8004DE88 *arg1);

extern u8 D_801BCB40[];
extern u8 D_801A26F8;
extern s32 D_80048610;

void InitHeap2(void *arg0, s32 arg1);
void SsUtAllKeyOff(s32 arg0);
void func_80057360(void);
void func_8006DA78(void);
void func_80073BC8(void);
void func_80016E64(void);
void func_8004F508(void);
void func_800835A0(void);
void func_8008A344(void);
void func_800523DC(void);
void func_80082C58(void);
void func_8008D8DC(void);
void func_80056C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void func_8002A4B0(s32 arg0);
void func_8004C730(void);
void func_80012298(void);
void func_8008AB68(void);
void func_80073104(void);
void func_800736AC(void);
void func_8008792C(void);
void func_80083038(Sub8004CF7C *arg0);
void func_80016D64(void);
s32 VSync(s32 arg0);
void func_8008AF2C(void);
extern s32 D_800411A4;
Elem8004D178 *func_8004D044(s32 arg0, s32 arg1, s32 arg2);
s16 SsUtSetVVol(s16 vc, s16 voll, s16 volr);
s16 SsUtChangePitch(s16 vc, s16 vabid, s16 prog, s16 old_note, s16 old_fine, s16 new_note, s16 new_fine);

extern s8 D_8008DA3C[];
extern char D_8004ADC0[];
s32 func_800125D0(char *arg0, s32 arg1);

typedef struct Obj800519F8 {
    s32 unk0;
    s32 unk4;
    u8 _pad8[0x4];
    s16 unkC;
    s16 unkE;
    s16 unk10[3];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0xA];
    s16 unk26;
    u8 _pad28[0x8];
} Obj800519F8;

typedef struct Scr8005C710 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    Sub8004DE88 unk20;
    Sub8004DE88 unk28;
    Sub8004DE88 unk30;
    Sub8004DE88 unk38;
} Scr8005C710;

void func_800519F8(Obj800519F8 *arg0);
void func_80051D04(Obj800519F8 *arg0);
void func_80050468(void);
void func_8005156C(Elem8007DF08 *arg0, Elem8007BA2C *arg1);
void func_80052048(Elem8007BA2C *arg0);
extern u8 D_801A26F4;
extern u8 D_801A26F5;
s32 func_800126D8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
extern Elem80074728 *D_800908EC;
extern Obj80073598 **D_800908F0;
extern Elem800730DC *D_800908F4;
extern s32 D_800908F8;
extern s32 D_800908FC;
extern s32 D_80090900;
extern s32 D_80090904;
extern s32 D_80090908;
extern s32 D_8009090C;
extern s32 D_80090910;
extern Sub8004DE88 D_80090914;
extern Elem80074728 *D_8009091C;

typedef struct Sub800754D0 {
    u32 unk0_0 : 17;
    u32 unk0_17 : 10;
    u32 unk0_27 : 5;
    s32 unk4;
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
} Sub800754D0;

typedef struct Sub80075798 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub80075798;

void func_80014338(Sub8004DE88 *arg0, s32 arg1, Sub8004DE88 *arg2);
Obj80085328 *func_80086AD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern u16 D_80040FC2;
extern Tbl8007D068 D_8008E610[];
void func_8007C02C(Obj8007618C *arg0, Obj8007A108 *arg1, Tbl8007D068 *arg2);
Elem8007D068 *func_8007CD74(Obj8007618C *arg0, Obj8007A108 *arg1, Tbl8007D068 *arg2, s32 arg3, s32 arg4, s32 arg5);
void func_8007D068(Obj8007618C *arg0, Obj8007A108 *arg1);

typedef struct Sub80083738 {
    u8 unk0;
    u8 _pad1[0x1];
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x1];
} Sub80083738;

typedef struct Obj80083D38 {
    Sub8004DE88 unk0;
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
    Sub8004DE88 unk20;
    Sub8004DE88 unk28;
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    u16 unkB8;
    u16 unkBA;
} Obj80083D38;

void *func_8006D8F8(s32 arg0, Obj80085580 *arg1, s32 arg2, s32 arg3, s32 *arg4);
Obj80085394 *func_80086BC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_80083D38(Obj80083D38 *arg0);
s32 func_80014988(s32 arg0, s32 arg1, s32 arg2);
s32 func_8006D5BC(Elem80074728 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80083FA0(Obj80084DAC *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5);

typedef struct Sub80084EE0 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Sub80084EE0;

typedef struct Sub80084EE0Flags {
    u32 unk0_0 : 10;
    u32 unk0_10 : 3;
    u32 unk0_13 : 4;
    u32 unk0_17 : 10;
    u32 unk0_27 : 5;
} Sub80084EE0Flags;

typedef struct Obj80085E98 {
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
    void (*unk14)(struct Obj80085E98 *);
    Sub8008399C unk18;
    s16 unk1E;
    Sub8004DE88 unk20;
    Sub8004DE88 unk28;
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    Sub8004DE88 unkB8;
    Pair8006131C unkC0;
    s16 unkC4;
    s16 unkC6;
} Obj80085E98;

extern s32 D_80090794;
void func_80083A10(Obj80085E98 *arg0);

typedef struct Obj800860EC {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x3];
    void (*unk14)(Obj80083D38 *);
    Sub8008399C unk18;
    s16 unk1E;
    Sub8004DE88 unk20;
    Sub8004DE88 unk28;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj800860EC;

typedef struct Elem8008FC18 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 unk6;
    u8 unk7;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s32 unk10;
    s32 unk14;
} Elem8008FC18;

typedef struct Obj80087DEC {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)(Obj800895B0 *);
    Sub8008399C unk18;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    u8 _pad24[0x8];
    s16 unk2C;
    u8 _pad2E[0x2];
    s32 unk30;
    s32 unk34;
    u8 _pad38[0x80];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj80087DEC;

extern Elem8008FC18 D_8008FC18[];
void func_80087BC8(Obj800895B0 *arg0);

typedef struct Elem8008FB58 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    Pair8006131C unkC;
    s32 unk10;
    s32 unk14;
} Elem8008FB58;

typedef struct Obj8008840C {
    Sub8004DE88 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    s8 unk10;
    u8 _pad11;
    s16 unk12;
    void (*unk14)(struct Obj8008840C *);
    Sub8008399C unk18;
    Sub8004DE88 unk1E;
    Sub8004DE88 unk26;
    u8 _pad2E[0x2];
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    Sub8004DE88 unkB8;
    Pair8006131C unkC0;
    u16 unkC4;
    s16 unkC6;
} Obj8008840C;

typedef struct Elem8008FC48 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    u32 unkC_0 : 8;
    u32 unkC_8 : 8;
    u32 unkC_16 : 8;
    u32 unkC_24 : 2;
    u32 unkC_26 : 6;
    s16 unk10;
    s16 unk12;
    u8 _pad14[0x8];
    Pair8006131C unk1C;
    s32 unk20;
    s32 unk24;
} Elem8008FC48;

typedef struct Obj800889B4 {
    Sub8004DE88 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    s8 unk10;
    u8 _pad11;
    s16 unk12;
    void (*unk14)(struct Obj800889B4 *);
    Sub8008399C unk18;
    s16 unk1E;
    Sub8004DE88 unk20;
    Sub8004DE88 unk28;
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj800889B4;

extern Elem8008FB58 D_8008FB58[];
extern Elem8008FC48 D_8008FC48[];
extern Pair8006131C D_8008FEC8[];
void func_800880BC(Obj8008840C *arg0);
void func_80088664(Obj800889B4 *arg0);
extern u8 D_8004121B;
extern u8 D_8004121D[];
extern u8 D_8004121E;
extern u8 D_8004121F;
extern u8 D_80041220;
extern u8 D_80041221;
extern u8 D_80041222;
extern u8 D_80041223;
extern u8 D_80041224;
extern char D_8008D929;
extern char D_8008D92D;
extern char D_8008D92E;
extern s32 D_8004A394[];
void func_80016678(s32 arg0, char *arg1);
s32 func_800537FC(Obj80053908 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void MulMatrix0(Sub8006F234 *m0, Sub8006F234 *m1, Sub8006F234 *m2);
void func_8005D0F0(u16 *arg0);
u32 func_80067AB4(Sub8004DE88 *arg0, s32 arg1, s32 arg2);
void func_800659EC(Obj80055A24 *arg0, Obj80053908 *arg1, s32 arg2, u32 arg3, u16 arg4, s32 arg5, s32 arg6);
void func_80064C3C(u16 arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4);
extern u8 D_801D8B68[];
void func_80071E14(u8 *arg0, s32 arg1);

typedef struct Obj80073C2C {
    Obj8007618C *unk0;
    s32 unk4;
    u8 _pad8[0x8];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u16 unk16;
    Sub8004DE88 unk18;
} Obj80073C2C;

typedef struct Elem80073F38 {
    Obj80078CFC *unk0;
    s32 unk4;
    u8 _pad8[0x8];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u16 unk16;
    Sub8004DE88 unk18;
    u8 _pad20[0x10];
} Elem80073F38;

extern u32 D_801A5DD8[];
s32 func_80073C2C(Obj8007618C *arg0, Sub8004DE88 *arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, Obj80073C2C *arg11);
s32 func_80073F38(Sub8004DE88 *arg0, s16 arg1, s16 arg2, u16 arg3, s32 arg4, s32 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, Elem80073F38 *arg10);
void func_80075BC0(Obj8007618C *arg0, Sub8004DE88 *arg1);
extern s16 D_800411F0[];
void func_8007DB98(Obj8007618C *arg0, Sub80075798 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4);
extern u16 D_800411A8;
extern u16 D_800411AA;
extern u16 D_800411AC;
extern u16 D_800411AE;
extern u16 D_800411B2;
extern u16 D_800411BE;
extern u8 D_800411F7;
extern u8 D_800411F9;
extern u8 D_800411FA;
extern u8 D_800411FB;
extern u8 D_800411FC;
extern u8 D_800411FD;
extern u8 D_800411FE;
extern u8 D_800411FF;
extern u8 D_80041200;
extern u16 D_80041204;
extern u16 D_80041206;
extern u16 D_80041208;
extern u16 D_8004120C;
extern Sub80079CDC D_8008E684[];
void func_80080D20(Obj8007618C *arg0);
void func_80082BC4(Obj8007618C *arg0);

typedef struct Elem8008AF2C {
    u8 _pad0[0xE];
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 _pad14[0x10];
    u8 unk24;
    u8 _pad25[0x5];
    char unk2A[0x12];
} Elem8008AF2C;

extern s32 D_80039CA4;
extern u16 D_80041212;
extern u8 D_80041278;
extern Elem8008AF2C D_8004127A[];
extern u32 D_80048608;
extern s32 D_8004860C;
extern Obj80053908 D_800B17C8[];
extern u16 D_801A2818;
extern u8 D_800411F8;
extern u8 D_8004121C;
extern Sub80078CFC D_801C4B40;
u8 *func_8004C854(u8 *arg0);
void func_80056A54(void);
void func_80056AD0(u8 *arg0);
void func_80057994(u16 arg0, Obj80053908 *arg1);
void func_8006D9DC(void);
void func_8007EAE8(Obj8007618C *arg0);
void func_80011FD8(void *arg0);
void func_8008ABF4(void);

typedef struct Obj80077B78 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 unk12[6];
    s32 unk18;
    s32 unk1C;
} Obj80077B78;

typedef struct Sub80077B78 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Sub80077B78;

Obj800860EC *func_800860EC(s32 arg0, Sub8008399C *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 *arg10, s32 *arg11, s32 arg12, s32 arg13);
Obj80087DEC *func_80087DEC(s32 arg0, Sub8004DE88 *arg1, s32 arg2, Sub8008399C *arg3, s32 arg4, s32 arg5, Sub8004DE88 *arg6);

typedef struct Tbl8008E530 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    s16 unk16;
    s32 unk18;
} Tbl8008E530;

typedef struct Elem8008FEE8 {
    s16 unk0;
    u16 unk2;
    u8 _pad4[0x2];
    s16 unk6;
    u8 unk8;
    u8 _pad9;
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
} Elem8008FEE8;

typedef struct Obj80088C80 {
    Sub8004DE88 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    s8 unk10;
    s8 unk11;
    s16 unk12;
    void (*unk14)(struct Obj80088C80 *);
    Sub8008399C unk18;
    s16 unk1E;
    Sub8004DE88 unk20;
    Sub8004DE88 unk28;
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x8A];
    u16 unkC6;
    u8 _padC8[0x4];
    u8 unkCC;
    u8 unkCD;
    u8 unkCE;
} Obj80088C80;

extern Tbl8008E530 D_8008E530[];
extern Elem8008FEE8 D_8008FEE8[];
void func_80088C80(Obj80088C80 *arg0);
Obj80089DE4 *func_80089C30(s32 arg0, Sub8004DE88 *arg1, s32 arg2);
Obj80089DE4 *func_80089DE4(s32 arg0, Sub8004DE88 *arg1);
void func_8007C7C8(Obj8007618C *arg0, Obj8007A108 *arg1);

typedef struct Sub80080DA0 {
    u8 unk0;
    u8 unk1;
} Sub80080DA0;

typedef struct Obj80080DA0 {
    u8 unk0;
    Sub80080DA0 unk1[1];
} Obj80080DA0;

extern Obj80080DA0 D_8004124F;
extern Sub8004F1D4 D_80041258;
extern u8 D_8004124E;
extern Sub8004DE88 D_8008EC68;
extern Sub8004DE88 D_8008EC70;
extern Sub8004DE88 D_8008EC78;
extern Sub8004DE88 D_8008EC80;
s32 abs(s32 arg0);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);
void func_80013CC0(s16 *arg0, s16 (*arg1)[3]);
s32 func_800143B8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_8001467C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
void func_8008A778(s32 arg0, s32 arg1, s32 arg2);
void func_8008C2FC(s32 arg0, ...);
extern Elem8006131C D_8008DB98[];
s32 func_80052B28(Elem80052338 *arg0, s32 arg1);

typedef struct Obj80050468 {
    u16 unk0;
    u8 _pad2[0x7];
    u8 unk9;
    u8 _padA[0x4];
    u16 unkE;
    u16 unk10;
    u8 _pad12[0x204];
    Sub8004DE88 unk216[2];
    Sub8004DE88 unk226[2];
    s16 unk236;
    s16 unk238;
    s16 unk23A;
    s16 unk23C;
    s16 unk23E;
    s16 unk240;
    u8 _pad242[0x12];
    u16 unk254;
    u8 _pad256[0x4];
    u16 unk25A;
    u8 _pad25C[0x4];
    u16 unk260;
    u8 _pad262[0x5];
    u8 unk267;
    u8 _pad268[0x1];
    u8 unk269;
    u8 _pad26A[0x5E];
    u8 unk2C8;
    u8 _pad2C9[0x1];
    Elem8008AF2C unk2CA[1];
} Obj80050468;

typedef struct Sub80050468 {
    u32 unk0;
    Word80057A00 unk4;
    Elem8006131C unk8;
} Sub80050468;

extern Obj80050468 D_80040FB0;
extern u8 D_80040FB9;
extern u16 D_801A281A;
extern Elem8006131C D_8008D938[];
extern Elem8006131C D_8008D968;
extern Elem8006131C D_8008D974;
extern Sub8007BA2C D_8008D980;
extern Word80057A00 D_8008D984;
extern Elem8006131C D_8008D988;
extern Sub8007BA2C D_8008D994;
extern Elem8006131C D_8008D998;
extern Sub8007BA2C D_8008D9A4;
extern Elem8006131C D_8008D9A8;
extern Sub8007BA2C D_8008D9B4;
extern Elem8006131C D_8008D9B8;
extern Sub8007BA2C D_8008D9C4;
extern Elem8006131C D_8008D9C8;
extern Sub8007BA2C D_8008D9D4;
extern Sub8007BA2C D_8008D9D8;
extern s32 D_8008D9DC;
extern s32 D_8008D9E0;
extern s32 D_8008D9E4;
extern s32 D_8008D9E8;
extern s32 D_8008D9EC;
extern u32 D_8008D9F0;
extern u32 D_8008D9F4;
extern u32 D_8008D9F8;
extern Sub80050468 D_8008D9FC;
extern Word80057A00 D_8008DA00;
extern Sub8007BA2C D_8008DA10;
extern Sub8007BA2C D_8008DA14;
extern s16 D_800908D0;
void func_80012670(char *arg0, s32 arg1, s32 arg2);
Obj80085A14 *func_80085A14(s32 arg0, s32 arg1, Sub8004DE88 *arg2, s32 arg3, Pair8006131C *arg4, s32 arg5);
extern Sub800754D0 D_8008EC30;
extern Sub8004DE88 D_8008EC54;
extern Elem8008523C D_8008EC5C;
extern Elem8008523C D_8008EC60;
extern Sub8004DE88 D_8019F52E;
extern u8 D_80041202;
extern u8 D_80041203;
extern u16 D_8004120A;
extern u16 D_8004120E;
extern u16 D_80041238;
extern u16 D_8004123E;
extern u8 D_80041248;
extern u8 D_80041249;
extern u16 D_8004125A;

#endif /* FDAT202_H */
