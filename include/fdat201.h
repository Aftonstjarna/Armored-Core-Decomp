#ifndef FDAT201_H
#define FDAT201_H

#include "common.h"
#include "gte.h"

/* @types */
typedef struct Elem80078D84 {
    s32 unk0;
    u8 unk4;
    u8 _pad5[0x27];
} Elem80078D84;

typedef struct MATRIX {
    s16 m[3][3];
    s32 t[3];
} MATRIX;

typedef struct Sub800501BC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    MATRIX unk18;
} Sub800501BC;

typedef struct Obj8004DEB0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 _pad7[0x1];
    u16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u32 *unk18;
    u32 *unk1C;
    MATRIX unk20;
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x4];
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 _pad64[0x4];
    Sub800501BC *unk68;
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    struct Obj8004DEB0 *unk7C;
    void (*unk80)();
    u8 unk84;
    u8 unk85;
    u8 _pad86[0x2];
    u8 unk88;
    u8 unk89;
    u8 unk8A;
    u8 unk8B[6];
    u8 unk91;
    u8 _pad92[0x5];
    u8 unk97;
    struct Obj8004DEB0 *unk98;
    struct Obj8004DEB0 *unk9C;
    u8 _padA0[0x3];
    u8 unkA3;
    u8 unkA4;
    u8 _padA5[0x1];
    u16 unkA6;
    u16 unkA8;
    u8 unkAA;
    u8 unkAB;
    u8 _padAC[0x2];
    s8 unkAE;
    u8 _padAF[0x2];
    u8 unkB1;
    u8 _padB2[0xE];
    s32 unkC0;
    s32 unkC4;
    u8 _padC8[0x8];
} Obj8004DEB0;

typedef struct Sub8004E044 {
    u8 _pad0[0x7E];
    u8 unk7E;
} Sub8004E044;

typedef struct Obj8004E044 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x8];
    Sub8004E044 *unk80;
    u8 _pad84[0x14];
    Obj8004DEB0 *unk98;
} Obj8004E044;

typedef struct Obj8004EC24 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x8];
    Obj8004DEB0 *unk80[6];
    Obj8004DEB0 *unk98;
    u8 _pad9C[0x12];
    s8 unkAE;
} Obj8004EC24;

typedef struct Elem8004E894 {
    u8 _pad0[0x40];
    s16 unk40;
} Elem8004E894;

typedef struct Sub8004E894 {
    u8 _pad0[0x42];
    u16 unk42;
    u8 _pad44[0x3C];
    Elem8004E894 *unk80;
} Sub8004E894;

typedef struct Obj8004E894 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x8];
    Sub8004E894 *unk80[6];
    u8 _pad98[0x16];
    s8 unkAE;
    s8 unkAF;
    u8 unkB0;
} Obj8004E894;

typedef struct Obj8004F9D8 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x3];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 _padC[0x8];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    s16 unk7C;
} Obj8004F9D8;

typedef struct Obj8004FF14 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x72];
    void (*unk74)();
    u8 _pad78[0x4];
    u8 unk7C[4];
} Obj8004FF14;

typedef struct Obj800514AC {
    u8 unk0;
    u8 _pad1[0x3];
    s16 unk4[2];
    s16 unk8[2];
    u32 *unkC[2];
    u32 *unk14[2];
    u32 *unk1C[2];
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    u8 unk28;
} Obj800514AC;

typedef struct Obj800513F0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Obj800513F0;

typedef struct Obj80051C20 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    s8 *unk7C;
    s8 *unk80;
} Obj80051C20;

typedef struct Sub8005552C {
    u8 _pad0[0x70];
    void (*unk70)();
    void (*unk74)();
    u8 _pad78[0x5];
    u8 unk7D;
    u8 _pad7E[0x1E];
    u8 unk9C;
} Sub8005552C;

typedef struct Obj8005552C {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x7A];
    Sub8005552C *unk7C;
    void (*unk80)();
} Obj8005552C;

typedef struct Obj80056FC4 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 *unk7C;
    u8 *unk80;
} Obj80056FC4;

typedef struct Obj8005DCDC {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x8E];
    u8 *unk90;
    u8 _pad94[0x2];
    u8 unk96;
} Obj8005DCDC;

typedef struct Obj8006AB34 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    u8 unk7C[0xC];
    u32 *unk88;
    u8 _pad8C[0x1C];
    Obj8004DEB0 *unkA8;
    struct Obj80056EF4 *unkAC;
    struct Obj80056EF4 *unkB0;
    struct Obj80056EF4 *unkB4;
    struct Obj80056EF4 *unkB8;
    struct Obj80056EF4 *unkBC;
    struct Obj80056EF4 *unkC0;
    u8 unkC4;
    u8 unkC5;
    s8 unkC6;
    s8 unkC7;
    u16 unkC8;
} Obj8006AB34;

typedef struct Obj8006B1E8 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x7A];
    Obj8004DEB0 *unk7C;
    void (*unk80)();
    u8 _pad84[0x4];
    u32 *unk88;
} Obj8006B1E8;

typedef struct Elem8006FE38 {
    u8 _pad0[0xC];
} Elem8006FE38;

typedef struct Sub8006DCEC {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    Elem8006FE38 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u32 *unk18[2];
    u8 _pad20[0x20];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 _pad7C[0x2];
    u16 unk7E;
    u16 unk80;
    u8 _pad82[0x2];
    struct Obj80068A20 *unk84;
} Sub8006DCEC;

typedef struct Obj8006DCEC {
    u8 _pad0[0x98];
    Sub8006DCEC *unk98;
} Obj8006DCEC;

typedef struct Sub8006FE38 {
    u8 _pad0[0x86];
    u8 unk86;
    u8 _pad87[0x5];
    u8 unk8C;
} Sub8006FE38;

typedef struct Obj8006FE38 {
    u8 _pad0[0xC];
    Elem8006FE38 *unkC;
    u8 _pad10[0x38];
    s32 unk48;
    u8 _pad4C[0x30];
    Sub8006FE38 *unk7C;
} Obj8006FE38;

typedef struct Obj800702A8 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 *unk7C;
    s16 unk80;
    s16 unk82;
    s16 unk84;
} Obj800702A8;

typedef struct Obj80056EF4 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 unk2;
    u8 _pad3[0x2];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    s8 unk10;
    u8 _pad11[0x3];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 *unk7C;
    u8 *unk80;
} Obj80056EF4;

typedef struct Obj800709D4 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    s32 unk7C;
    Obj80056EF4 *unk80;
    struct Obj800709D4 *unk84;
    u8 unk88;
    u8 unk89;
    u8 _pad8A[0x2];
} Obj800709D4;

typedef struct Sub8007250C {
    u32 unk0;
} Sub8007250C;

typedef struct Obj8007281C {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 unk7C;
    u8 _pad7D[0x3];
} Obj8007281C;

typedef struct Sub80080080 {
    u8 _pad0[0x80];
    s8 unk80;
    u8 _pad81[0xB];
    u8 unk8C;
    u8 unk8D;
} Sub80080080;

typedef struct Obj80080080 {
    u8 _pad0[0x4C];
    s32 unk4C;
    u8 _pad50[0x2C];
    Sub80080080 *unk7C;
} Obj80080080;

typedef struct Elem80081260 {
    u8 unk0;
    u8 unk1;
} Elem80081260;

typedef struct Obj80081BEC {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x22];
    u8 unk9A;
    u8 unk9B;
} Obj80081BEC;

typedef struct Obj80090CEC {
    u8 _pad0[0x3];
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 _padC[0x8];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    struct Obj80090CEC *(*unk70)();
    void (*unk74)();
    void (*unk78)();
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
    s16 unk82;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    s16 unk8A;
    s16 unk8C;
    s16 unk8E;
    s16 unk90;
} Obj80090CEC;

typedef struct Obj800A2EB0 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0xC];
    u16 unk84;
} Obj800A2EB0;

typedef struct Obj800A3D30 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x27];
    u8 unk9F;
} Obj800A3D30;

typedef struct Obj800A5318 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x8];
    Obj8004DEB0 *unk80;
} Obj800A5318;

typedef struct Sub800A7A44 {
    u8 _pad0[0x8A];
    s8 unk8A;
} Sub800A7A44;

typedef struct Obj800A7A44 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Sub800A7A44 *unk7C;
} Obj800A7A44;

typedef struct Obj800A8974 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 unk7C;
    u8 _pad7D[0x3];
    u8 unk80;
    u8 unk81;
} Obj800A8974;

typedef struct Obj800A89C0 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x14];
    Obj80056EF4 *unk8C;
} Obj800A89C0;

typedef struct Sub800AE644 {
    void (*unk0)();
} Sub800AE644;

typedef struct Obj800B1924 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 unk7C;
    u8 unk7D;
    u8 _pad7E[0x2];
    Obj8004DEB0 *unk80;
    void (*unk84)();
} Obj800B1924;

typedef struct Sub80068A20 {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    u8 _pad9[0x1];
    u8 unkA;
    u8 _padB[0x1];
    s32 unkC;
    u8 unk10;
    u8 _pad11[0x1];
    u8 unk12;
    s8 unk13;
} Sub80068A20;

typedef struct Obj80068A20 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Sub80068A20 unk7C;
    u8 unk90;
    u8 _pad91[0x1];
    s16 unk92;
    s16 unk94;
    u8 unk96;
    u8 _pad97[0x1];
    struct Sub8006DCEC *unk98;
    struct Obj8006FC84 *unk9C;
    s32 unkA0;
    s32 unkA4;
    u8 _padA8[0x22];
    u8 unkCA;
    u8 _padCB[0x1];
} Obj80068A20;

typedef struct Obj8006FC84 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    Elem8006FE38 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u16 unk7C;
    u16 unk7E;
    struct Obj80068A20 *unk80;
} Obj8006FC84;

typedef struct Sub8006FD24 {
    s16 unk0;
    s16 unk2;
} Sub8006FD24;

typedef struct Obj8006FD24 {
    u8 _pad0[0xC];
    Elem8006FE38 *unkC;
    u8 _pad10[0x38];
    s32 unk48;
    s32 unk4C;
    u8 _pad50[0x2C];
    Sub8006FD24 unk7C;
    struct Obj80068A20 *unk80;
} Obj8006FD24;

typedef struct Obj8004DF10 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x8];
    void (*unk80)();
    void (*unk84)();
    void (*unk88)();
    void (*unk8C)();
    void (*unk90)();
    void (*unk94)();
    u8 _pad98[0x8];
    Obj8004DEB0 *unkA0;
    Obj8004DEB0 *unkA4;
    u8 _padA8[0x6];
    s8 unkAE;
} Obj8004DF10;

typedef struct Obj80052334 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x8];
    s32 unk80;
    u8 _pad84[0x4];
    Obj8004DEB0 *unk88;
    Obj8004DEB0 *unk8C;
    u8 _pad90[0x8];
    s32 unk98;
    s32 unk9C;
    s8 unkA0;
    s8 unkA1;
} Obj80052334;

typedef struct Obj80053C98 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x2B];
    u8 unkA3;
    u8 unkA4;
    u8 _padA5[0x2];
    u8 unkA7;
} Obj80053C98;

typedef struct Obj80056034 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x2D];
    u8 unkA5;
    u8 _padA6[0x2];
    u8 unkA8;
    u8 unkA9;
} Obj80056034;

typedef struct Sub80054D44 {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    u8 _pad8[0x14];
    s32 unk1C[2];
    u8 _pad24[0x2];
    s8 unk26;
    u8 _pad27[0x1];
    u8 unk28;
    u8 _pad29[0x1];
    u8 unk2A;
} Sub80054D44;

typedef struct Obj80054D44 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub80054D44 unk7C;
} Obj80054D44;

typedef struct Sub800557CC {
    u8 _pad0[0x1C];
    s32 unk1C[2];
} Sub800557CC;

typedef struct Obj8005D15C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Obj8005D15C;

typedef struct Obj8005E23C {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Obj8004DEB0 *unk7C;
    void (*unk80)();
    s16 unk84;
    u8 _pad86[0x2];
    u8 *unk88;
    s16 unk8C;
    u8 _pad8E[0x2];
    Obj80056EF4 *unk90;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} Obj8005E23C;

typedef struct Obj8005EAF8 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x3];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    Elem8006FE38 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    struct Obj80068A20 *unk7C;
    s16 unk80;
    u8 _pad82[0x2];
} Obj8005EAF8;

typedef struct Obj8007437C {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    s32 unk7C;
    s32 unk80;
} Obj8007437C;

typedef struct Obj8007F598 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x14];
    Obj8004DEB0 *unk8C[9];
} Obj8007F598;

typedef struct Obj8007FED0 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Obj8004DEB0 *unk7C;
} Obj8007FED0;

typedef struct Obj80081010 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    void *unk7C;
} Obj80081010;

typedef struct Obj80082688 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x72];
    void (*unk74)();
    u8 _pad78[0x4];
    Obj800709D4 *unk7C;
    void (*unk80)();
    u8 _pad84[0x4];
    u8 unk88;
} Obj80082688;

typedef struct Sub80082688 {
    u8 _pad0[0x7C];
    u8 unk7C;
} Sub80082688;

typedef struct Obj80083894 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 *unk7C;
    u8 *unk80;
} Obj80083894;

typedef struct Sub80088334 {
    u8 unk0[0x50];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} Sub80088334;

typedef struct Obj80088334 {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    s8 unk3;
    s8 unk4;
    s8 unk5;
    s8 unk6;
    s8 unk7;
    s8 unk8;
    volatile u8 unk9;
    volatile s8 unkA;
    u8 unkB;
    s8 unkC;
    u8 unkD;
    u8 unkE;
    u8 _padF[0x1];
    u16 unk10[10];
    s16 unk24;
    s16 unk26;
    Obj80056EF4 *unk28[5];
    Obj80056EF4 *unk3C[5];
    Obj8004DEB0 *unk50[3];
    Sub80088334 unk5C[5];
    u8 unk23C[3];
    u8 unk23F[5][0x22];
    u8 _pad2E9[0x7];
    u8 unk2F0[0x10];
} Obj80088334;

typedef struct Obj8008AF0C {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
} Obj8008AF0C;

typedef struct Obj80095094 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 _pad3[0x2];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
} Obj80095094;

typedef struct Obj800A3088 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Obj8004DEB0 *unk7C;
    Obj8004DEB0 *unk80;
    s16 unk84;
    s16 unk86;
    u8 _pad88[0x4];
    Obj8004DEB0 *unk8C;
    u8 _pad90[0xF];
    u8 unk9F;
} Obj800A3088;

typedef struct Obj800A3564 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x72];
    void (*unk74)();
    u8 _pad78[0x18];
    Obj80056EF4 *unk90;
    u8 _pad94[0xA];
    u8 unk9E;
} Obj800A3564;

typedef struct Obj800A3814 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    s32 unk7C;
} Obj800A3814;

typedef struct Obj800A7244 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0xC];
    s32 unk84;
} Obj800A7244;

typedef struct Obj800ACCC0 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    u8 unk7C;
    u8 unk7D;
    u8 _pad7E[0x5];
    u8 unk83;
} Obj800ACCC0;

typedef struct Obj800B26C8 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x10];
    Obj8004DEB0 *unk88;
    Obj8004DEB0 *unk8C;
    u8 _pad90[0x4];
    Obj80056FC4 *unk94;
    u8 unk98;
    u8 unk99;
    u8 _pad9A[0x2];
} Obj800B26C8;

typedef struct Sub800B2AC4 {
    u8 _pad0[0x1C];
    u8 unk1C;
    u8 unk1D;
    u8 _pad1E[0x2];
    s32 unk20;
} Sub800B2AC4;

typedef struct Obj800B2AC4 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Obj8004DEB0 *unk7C;
    Obj8004DEB0 *unk80;
    Obj8004DEB0 *unk84;
    Obj8004DEB0 *unk88;
    Obj8004DEB0 *unk8C;
    Obj8004DEB0 *unk90;
    Obj80056FC4 *unk94;
    u8 unk98;
    u8 unk99;
    u8 _pad9A[0x2];
    s32 unk9C;
} Obj800B2AC4;

typedef struct Obj800828BC {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    u8 unk7C[0x8];
    Obj8004DEB0 *unk84;
    Obj8004DEB0 *unk88;
    Obj8004DEB0 *unk8C;
    Obj8004DEB0 *unk90;
    u8 _pad94[0x8];
    u8 unk9C;
    u8 unk9D;
} Obj800828BC;

typedef struct Obj8008E70C {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 _pad7C[0x10];
    Obj8004DEB0 *unk8C;
    Obj8004DEB0 *unk90;
} Obj8008E70C;

typedef struct Obj800B2584 {
    u8 _pad0[0x7C];
    Obj8004DEB0 *unk7C;
    Obj8004DEB0 *unk80;
    Obj8004DEB0 *unk84;
    Obj8004DEB0 *unk88;
    Obj8004DEB0 *unk8C;
} Obj800B2584;

typedef struct Elem8009795C {
    u8 unk0[0x50];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} Elem8009795C;

typedef struct Elem80098A58 {
    s16 unk0[8];
    s16 unk10[8];
} Elem80098A58;

typedef struct Obj8009A658 {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    s8 unk3;
    s8 unk4;
    s8 unk5;
    s8 unk6;
    s8 unk7;
    s8 unk8;
    s8 unk9;
    u8 unkA;
    volatile s8 unkB;
    u8 unkC;
    s8 unkD;
    u8 unkE;
    u8 unkF;
    s16 unk10[10];
    s16 unk24;
    s16 unk26;
    Obj80056EF4 *unk28[5];
    Obj8004DEB0 *unk3C[5];
    Obj80056EF4 *unk50[5];
    Obj80056EF4 *unk64[5];
    s32 unk78[3];
    Elem8009795C unk84[5];
    Elem8009795C unk264[5];
    u8 unk444[3];
    u8 unk447[5][0x22];
    u8 _pad4F1[0x2F];
    u8 unk520[0x4C];
    u8 unk56C[0x100];
} Obj8009A658;

typedef struct Elem800963A0 {
    s8 unk0;
    s8 unk1;
} Elem800963A0;

typedef struct Obj800963A0 {
    Elem800963A0 unk0[0x40];
    u8 _pad80[0x5];
    s8 unk85;
    u8 _pad86[0x4A];
    Elem800963A0 unkD0[0x40];
    u8 unk150[0x40][0x20];
    Elem80098A58 unk950[0x40];
    Obj8009A658 *unk1150;
} Obj800963A0;

typedef struct Obj800A2D0C {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x6A];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 _pad7C[0x21];
    u8 unk9D;
    u8 _pad9E[0x1];
    u8 unk9F;
} Obj800A2D0C;

typedef struct Obj8005D9E8 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Obj80056EF4 *unk7C;
    Obj80056EF4 *unk80;
    Obj80056EF4 *unk84;
    s16 unk88;
    u8 _pad8A[0x2];
    u8 *unk8C;
    u8 *unk90;
    s16 unk94;
} Obj8005D9E8;

typedef struct Obj80080EB0 {
    u8 _pad0[0x8D];
    u8 unk8D;
} Obj80080EB0;

typedef struct Elem800B3010 {
    s32 unk0;
    u8 _pad4[0xC];
} Elem800B3010;

typedef struct Elem800B3168 {
    u8 *unk0;
    u8 _pad4[0xC];
} Elem800B3168;

typedef struct Obj800B4EBC {
    s32 unk0[16];
    s32 unk40[16];
    s32 unk80[32];
} Obj800B4EBC;

typedef struct Obj80051F24 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Obj8004DEB0 *unk7C;
    void (*unk80)();
    u8 *unk84;
    s16 unk88;
    u8 _pad8A[0x2];
    Obj80056EF4 *unk8C;
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
} Obj80051F24;

typedef struct Sub80053AB4 {
    u8 _pad0[0x26];
    u8 unk26;
    u8 _pad27[0x1];
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
} Sub80053AB4;

typedef struct Obj80053AB4 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub80053AB4 unk7C;
} Obj80053AB4;

typedef struct Sub80066994 {
    s32 unk0;
    char unk4[0x40];
} Sub80066994;

typedef struct Elem80053AB4 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    Sub80066994 unkC[16];
    Sub80066994 unk44C[16];
} Elem80053AB4;

typedef struct Sub8005E040 {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    s16 unk8;
    u8 _padA[0x2];
    u8 *unkC;
    s16 unk10;
    u8 _pad12[0x2];
    Obj80056EF4 *unk14;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
} Sub8005E040;

typedef struct Elem8006F708 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Elem8006F708;

typedef struct Obj800701D4 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 *unk7C;
    s16 unk80;
} Obj800701D4;

typedef struct Obj800703D0 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 _pad3[0x2];
    u8 unk5;
    u8 _pad6[0xE];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Obj80068A20 *unk7C;
} Obj800703D0;

typedef struct Obj800A3EBC {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x72];
    void (*unk74)();
    u8 _pad78[0x24];
    u8 unk9C;
} Obj800A3EBC;

typedef struct Obj800ADC4C {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 _pad7C[0xC];
    s16 unk88;
    u8 _pad8A[0x2];
    s32 unk8C;
    u8 *unk90;
    s16 unk94;
    u8 _pad96[0x1];
    u8 unk97;
} Obj800ADC4C;

typedef struct Sub800A46AC {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Sub800A46AC;

typedef struct Obj80051138 {
    Sub800A46AC unk0;
    s32 unk4;
    u8 unk8[0x10];
} Obj80051138;

typedef struct Obj80068E14 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x14];
    u8 unk8C;
    u8 unk8D;
    u8 _pad8E[0x2];
    u8 unk90[1];
} Obj80068E14;

typedef struct Obj800B1B08 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x11];
    u8 unk89;
} Obj800B1B08;

typedef struct Elem8008F08C_2C {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 _pad8[0x24];
} Elem8008F08C_2C;

typedef struct Elem8008F08C_30 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u8 _padC[0x24];
} Elem8008F08C_30;

typedef struct Elem8008F08C_34 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u8 _padE[0x26];
} Elem8008F08C_34;

typedef struct Elem800BA418 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 _pad9;
    u16 unkA;
    u8 _padC;
    u8 unkD;
    u8 _padE[0x26];
} Elem800BA418;

typedef struct Elem8008F08C_38 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 _pad13[0x25];
} Elem8008F08C_38;

typedef struct Elem8008F08C_3C {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 _pad13;
    u16 unk14;
    u8 _pad16;
    u8 unk17;
    u8 _pad18[0x24];
} Elem8008F08C_3C;

typedef struct Elem8008F08C_48 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x2];
    u16 unk12;
    u16 unk14;
    u8 _pad16[0x6];
    u16 unk1C;
    u8 unk1E;
    u8 _pad1F[0x29];
} Elem8008F08C_48;

typedef struct Sub800BACF0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
} Sub800BACF0;

typedef struct Elem8008F08C_60 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    u16 unkA;
    Sub800BACF0 unkC[4];
    u8 _pad3C[0x24];
} Elem8008F08C_60;

typedef struct Sub8007C240 {
    u8 _pad0[0x8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 _padC[0x8];
    u16 unk14;
    u16 unk16;
    s16 unk18;
    u8 unk1A;
    u8 _pad1B[0x5];
    struct Obj8007C240 *unk20;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
    u8 _pad2E[0x1];
    u8 unk2F;
    u16 unk30;
    u8 unk32;
    u8 _pad33[0x1];
    u16 unk34;
} Sub8007C240;

typedef struct Owner8007C240 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub8007C240 unk7C;
} Owner8007C240;

typedef struct Elem8007C240 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x6];
    s32 unkC;
} Elem8007C240;

typedef struct Vec80072C80 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x2];
} Vec80072C80;

typedef struct Tbl8007C240 {
    Elem8007C240 *unk0;
    Vec80072C80 *unk4;
    u8 _pad8[0x8];
} Tbl8007C240;

typedef struct Obj8007C240 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x40];
    u16 unk42;
    u8 _pad44[0x4];
    s32 unk48;
    u8 _pad4C[0x28];
    void (*unk74)();
    u8 _pad78[0x4];
    s16 unk7C;
    u8 _pad7E[0x2];
    u16 unk80;
    u8 _pad82[0x2];
    Owner8007C240 *unk84;
    u16 unk88;
} Obj8007C240;

typedef struct Obj801A2550 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
} Obj801A2550;

typedef struct Elem800505F0 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x14];
    s16 unk16;
    u8 _pad18[0xB8];
} Elem800505F0;

typedef struct SVECTOR {
    s16 vx;
    s16 vy;
    s16 vz;
    s16 pad;
} SVECTOR;

typedef struct Elem80057190 {
    SVECTOR *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 *unk10;
    u32 unk14;
    s32 unk18;
} Elem80057190;

typedef struct Obj80057190 {
    u8 _pad0[0xC];
    Elem80057190 unkC[1];
} Obj80057190;

typedef struct Rect800ABB10 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Rect800ABB10;

typedef struct Obj800A4BE8 {
    u32 *unk0[2];
    s32 unk8;
    u32 *unkC[2];
    volatile s32 unk14;
    Rect800ABB10 unk18[2];
    s32 unk28;
    Rect800ABB10 unk2C;
    s32 unk34;
} Obj800A4BE8;

typedef struct Blk800AAC20 {
    u8 unk0[0xA0];
} Blk800AAC20;

typedef struct Rgb800AAC20 {
    s8 unk0;
    s8 unk1;
    s8 unk2;
} Rgb800AAC20;

typedef struct Sub800AAC20 {
    u8 _pad0[0x5];
    u8 unk5;
} Sub800AAC20;

typedef struct Obj800AAC20 {
    u8 _pad0[0x7C];
    Sub800AAC20 unk7C;
} Obj800AAC20;

typedef struct Sub800AEF2C {
    Obj8004DEB0 *unk0;
    u8 _pad4[0x8];
    u8 unkC;
} Sub800AEF2C;

typedef struct Sub800AF740 {
    u8 _pad0[0xD];
    u8 unkD;
} Sub800AF740;

typedef struct Sub800B0048 {
    u8 _pad0[0x8];
    u8 unk8;
    u8 unk9;
} Sub800B0048;

typedef union Sub800A86D0 {
    u8 b[8];
    u16 h[4];
} Sub800A86D0;

typedef struct Obj80049F90 {
    u8 _pad0[0x2F4];
    s32 unk2F4;
    s32 unk2F8;
    volatile Sub800A86D0 unk2FC;
    u8 _pad304[0x4];
    volatile Sub800A86D0 unk308;
} Obj80049F90;

typedef struct Elem800B597C {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} Elem800B597C;

typedef struct Sub800ABB10 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x5];
    u8 unk7;
} Sub800ABB10;

typedef struct Obj80070A44 {
    u8 _pad0[0x7C];
    u8 unk7C;
} Obj80070A44;

typedef struct Sub80070A44 {
    s32 unk0;
    Obj80056EF4 *unk4;
    struct Obj800709D4 *unk8;
    u8 unkC;
    u8 unkD;
} Sub80070A44;

typedef struct Sub800A57F0 {
    u8 _pad0[0xE];
    s8 unkE;
    u8 unkF;
} Sub800A57F0;

typedef struct Obj80071A18 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
} Obj80071A18;

typedef struct Arr80071A18 {
    u16 unk0[12];
} Arr80071A18;

typedef struct Sub80072C80 {
    u16 unk0;
    u8 _pad2[0x2];
    struct Obj80072C80 *unk4;
    struct Obj80072C80 *unk8;
} Sub80072C80;

typedef struct Obj80072C80 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 _pad3[0x3];
    u8 unk6;
    u8 _pad7[0x3];
    s16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x18];
    struct Obj80072C80 *unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Sub80072C80 unk7C;
} Obj80072C80;

typedef struct Sub800744A8 {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    Obj80072C80 *unkC;
    Obj80072C80 *unk10;
    s16 unk14;
    s16 unk16;
    u16 unk18;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 _pad1F[0x1];
    Obj8004DEB0 *unk20;
    u8 unk24;
    u8 unk25;
    s16 unk26;
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    u8 _pad2E[0x1];
    u8 unk2F;
    s16 unk30;
    u8 unk32;
    u8 _pad33[0x1];
    s16 unk34;
} Sub800744A8;

typedef struct Obj800744A8 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Sub800744A8 unk7C;
} Obj800744A8;

typedef struct Sub8007BE0C {
    u16 unk0;
    s16 unk2;
    u16 unk4;
    u8 _pad6[0x2];
    struct Obj80078AAC *unk8;
    u16 unkC;
} Sub8007BE0C;

typedef struct Task80078AAC {
    u8 _pad0[0x4];
    u8 unk4;
    u8 _pad5[0x5];
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    u16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x4];
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 _pad64[0xC];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u16 unk7C;
    s16 unk7E;
    u16 unk80;
    u8 _pad82[0x2];
    struct Obj80078AAC *unk84;
    u16 unk88;
} Task80078AAC;

typedef struct Sub80078AAC {
    u8 _pad0[0x14];
    u16 unk14;
    u16 unk16;
    u8 _pad18[0x8];
    Task80078AAC *unk20;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    u8 _pad2C[0x6];
    u8 unk32;
} Sub80078AAC;

typedef struct Obj80078AAC {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub80078AAC unk7C;
} Obj80078AAC;

typedef struct Sub8007C7D8 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub8007C7D8;

typedef struct Obj8007C7D8 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub8007C7D8 unk7C;
} Obj8007C7D8;

typedef struct Pal8007D934 {
    Rgb800AAC20 e[4][4];
} Pal8007D934;

typedef struct Sub8007D934 {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    u8 unk8;
    u8 unk9;
} Sub8007D934;

typedef struct Obj8007F9C4 {
    u8 _pad0[0x85];
    u8 unk85;
    u8 unk86;
    u8 unk87;
} Obj8007F9C4;

typedef struct Sub8007F9C4 {
    Obj8007F9C4 *unk0;
    u8 unk4;
} Sub8007F9C4;

typedef struct Sub80082E90 {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    Obj8004DEB0 *unk8;
    Obj8004DEB0 *unkC;
    Obj8004DEB0 *unk10;
    Obj8004DEB0 *unk14;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 unk1F;
    u8 unk20;
    u8 unk21;
} Sub80082E90;

typedef struct Elem800B8628 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
} Elem800B8628;

typedef struct Obj80082E90 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Sub80082E90 unk7C;
} Obj80082E90;

typedef struct U8x10 {
    u8 b[10];
} U8x10;

typedef struct S16x10 {
    s16 h[10];
} S16x10;

typedef struct Blk800AE7A4 {
    u32 unk0[12];
} Blk800AE7A4;

typedef struct Obj800960C0 {
    u8 unk0[0xC4];
} Obj800960C0;

typedef struct Ptr80078D84 {
    s32 unk0;
    s32 unk4;
} Ptr80078D84;

typedef struct Tbl80078D84 {
    u8 _pad0[0xA];
    u16 unkA;
    Ptr80078D84 *unkC;
} Tbl80078D84;

typedef struct Obj80084364 {
    u8 _pad0[0xC4];
    u8 unkC4;
    u8 _padC5[0x1];
    u8 unkC6;
} Obj80084364;

typedef struct Obj80086654 {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    s8 unk3;
    s8 unk4;
    s8 unk5;
    u16 unk6;
    u16 unk8;
    u16 unkA[15];
    s32 unk28;
    s32 unk2C;
    u32 unk30;
    u32 unk34;
    u8 unk38[0x40];
} Obj80086654;

typedef struct Obj80048610 {
    s32 unk0;
    s32 unk4;
} Obj80048610;

typedef struct Elem800517C8 {
    u8 unk0;
} Elem800517C8;

typedef struct Elem80051628 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0xA];
    u32 *unkC;
    u8 _pad10[0x18];
} Elem80051628;

typedef struct Obj80049FE0 {
    Elem80051628 unk0[16];
    Elem80051628 *unk280;
    Elem80051628 *unk284;
} Obj80049FE0;

typedef struct Elem800B203C {
    u8 unk0;
    u8 _pad1[0xF];
} Elem800B203C;

typedef struct Sub800728F8 {
    u8 _pad0[0x40];
    SVECTOR unk40;
} Sub800728F8;

typedef struct Obj8007440C {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x7A];
    u8 *unk7C;
    u8 *unk80;
} Obj8007440C;

typedef struct Sub800845F8 {
    u8 _pad0[0x14];
    Obj8004DEB0 *unk14[5];
    u8 _pad28[0x4];
    Obj8004DEB0 *unk2C[5];
    u8 _pad40[0xA];
    u8 unk4A;
} Sub800845F8;

typedef struct Obj800845F8 {
    u8 _pad0[0x7C];
    Sub800845F8 unk7C;
} Obj800845F8;

typedef struct Sub8004EDC0 {
    u8 _pad0[0x20];
    Obj8004DEB0 *unk20;
    u8 _pad24[0xC];
    s16 unk30;
    s8 unk32;
} Sub8004EDC0;

typedef struct Obj8004EDC0 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub8004EDC0 unk7C;
} Obj8004EDC0;

typedef struct Obj8004F4A4 {
    u8 _pad0[0x42];
    u16 unk42;
    u8 _pad44[0x4];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x20];
    void (*unk74)();
    u8 _pad78[0x6];
    u8 unk7E;
} Obj8004F4A4;

typedef struct Obj8004F6DC {
    u8 _pad0[0x6];
    u8 unk6;
    u8 _pad7[0x3];
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x18];
    struct Obj8004F6DC *unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
} Obj8004F6DC;

typedef struct Obj8004F810 {
    u8 _pad0[0xA];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
} Obj8004F810;

typedef struct Elem8004FB28 {
    u8 unk0[0xC];
} Elem8004FB28;

typedef struct Obj8004FB28 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    Elem8004FB28 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    s16 unk7C;
} Obj8004FB28;

typedef struct Obj8004FDF4 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 _pad7C[0x1];
    u8 unk7D;
} Obj8004FDF4;

typedef struct Rect8004FDF4 {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect8004FDF4;

typedef struct Sub8006A2C4 {
    u8 _pad0[0x4C];
    u16 unk4C;
} Sub8006A2C4;

typedef struct Obj8007BCE8 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
} Obj8007BCE8;

typedef struct Obj8007C15C {
    u8 _pad0[0x42];
    u16 unk42;
    u8 _pad44[0x4];
    s32 unk48;
    u8 _pad4C[0x28];
    void (*unk74)();
    u8 _pad78[0x6];
    s16 unk7E;
} Obj8007C15C;

typedef struct Sub800804F0 {
    Obj8004DEB0 *unk0;
    s32 unk4;
    Obj80056EF4 *unk8;
    Obj80056EF4 *unkC;
    u8 unk10;
    u8 unk11;
    u8 unk12;
} Sub800804F0;

typedef struct Obj800804F0 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Sub800804F0 unk7C;
} Obj800804F0;

typedef struct Obj8008240C {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x1C];
    u8 unk94;
} Obj8008240C;

typedef struct Sub80084670 {
    u8 _pad0[0x44];
    Obj8004DEB0 *unk44;
    u8 _pad48[0x3];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 unk50;
} Sub80084670;

typedef struct Obj80084670 {
    u8 _pad0[0x7C];
    Sub80084670 unk7C;
} Obj80084670;

typedef struct Sub80083A58 {
    u32 unk0;
    u32 unk4;
} Sub80083A58;

typedef struct Sub8008405C {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    Obj80056EF4 *unk8;
    Obj80056EF4 *unkC;
    u8 _pad10[0x4];
    Obj8004DEB0 *unk14[5];
    u8 _pad28[0x4];
    Obj8004DEB0 *unk2C[5];
    u8 _pad40[0x8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} Sub8008405C;

typedef struct Obj8008405C {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Sub8008405C unk7C;
} Obj8008405C;

typedef struct Obj800AD868 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x72];
    void (*unk74)();
    u8 _pad78[0x6];
    u8 unk7E;
    u8 _pad7F[0x2];
    u8 unk81;
} Obj800AD868;

typedef struct Sub80052134 {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    Obj80056EF4 *unk8;
    u8 _padC[0x18];
    u8 unk24;
    s8 unk25;
    u8 unk26;
    u8 _pad27[0x2];
    u8 unk29;
    u8 _pad2A[0x4];
    u8 unk2E;
    u8 unk2F;
} Sub80052134;

typedef struct Obj80052134 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Sub80052134 unk7C;
} Obj80052134;

typedef struct Sub8005DAB0 {
    Obj80056EF4 *unk0;
    Obj80056EF4 *unk4;
    Obj80056EF4 *unk8;
    s16 unkC;
    u8 _padE[0xA];
    s16 unk18;
    u8 unk1A;
    u8 unk1B;
} Sub8005DAB0;

/* @externs */
extern Obj8004DEB0 D_801BC4F8;
Obj8004DEB0 *func_80050078(void (*arg0)());
Obj8004F9D8 *func_8004F924(void);
void func_8004ECAC(Obj8004EC24 *arg0);
void func_8004EE7C(Obj8004DEB0 *arg0);
void func_8004EEEC(Obj8004DEB0 *arg0);
void func_8004F9D8(Obj8004F9D8 *arg0);
Obj8004DEB0 *func_8005D39C(s32 arg0);
extern u16 D_800B6DEC[];
extern u8 D_80039D20;
void func_8004DF10(Obj8004DF10 *arg0);
void func_8004F294(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_8004DCC0(void);
Obj8004FB28 *func_8004FB28(s8 arg0);
void func_8004E0B4(Obj8004E044 *arg0);
Obj80090CEC *func_8005C2D0(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
void func_8004E2BC(Obj8004DEB0 *arg0);
s16 func_800517C8(void);
extern Elem800517C8 * volatile D_8004A260;
extern Elem800517C8 * volatile D_8004A264;
extern Obj80049FE0 D_80049FE0;
void func_8004FA44(Obj8004F9D8 *arg0);
extern u8 D_8004AE88[];
Obj8005D9E8 *func_8005D8D4(u8 *arg0, u8 *arg1, s16 arg2, u8 arg3);
void func_8004FF5C(Obj8004FF14 *arg0);
void func_8004FFC4(Obj8004FF14 *arg0);
void func_8004FF14(Obj8004FF14 *arg0);
void func_8004FFF4(Obj8004FF14 *arg0);
u32 *func_80051248(s16 arg0, s16 arg1);
void func_80050944(u32 *arg0);
void DrawSync(s32 arg0);
void func_80051078(u32 *arg0);
void func_800B597C(u32 *arg0);
extern s16 D_801A2318;
s16 SsVabOpenHead(u32 *arg0, s32 arg1);
void SsVabTransBody(u32 *arg0, s16 arg1);
s16 SsVabTransCompleted(s32 arg0);
void func_8005D500(Obj8004DEB0 *arg0);
void func_8005D544(Obj8004DEB0 *arg0);
extern Obj801A2550 D_801A2550;
extern u8 D_801A2570;
extern s32 D_801A2574;
extern u8 D_801A2578;
extern s8 D_801A2579;
void EnterCriticalSection(void);
void ExitCriticalSection(void);
void free2(u32 *arg0);
extern u8 D_800CF37C[];
void InitHeap2(u8 *arg0, s32 arg1);
s32 func_80015C9C(s32 arg0, s32 arg1, Obj800513F0 *arg2);
s32 func_80050FC4(s32 arg0);
void func_80015B78(s32 arg0, Obj800513F0 *arg1, s32 arg2, s32 arg3, void (*arg4)());
void func_80051830(u32 *arg0);
s32 func_800309A8();
Obj8004DEB0 *func_8005015C(s32 arg0);
void func_800506EC(s16 arg0);
void func_80053988(Obj8004DEB0 *arg0);
extern u8 D_8004B0B0[];
Obj80090CEC *func_8005BA2C(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6);
Obj80056EF4 *func_8005CB94(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80053A84(Obj8004DEB0 *arg0);
void func_80053AB4(Obj8004DEB0 *arg0);
void func_80055CE0(Obj8004DEB0 *arg0);
extern u8 D_8004B0FC[];
Obj8005E23C *func_8005DED8(Obj8004DEB0 *arg0, void (*arg1)(), u8 *arg2, s16 arg3);
void func_80054258(Obj80052334 *arg0);
void func_800507FC(void);
extern u8 D_8004B120[];
void func_800542F0(Obj8004DEB0 *arg0);
extern u8 D_8004B1BC[];
void func_80054D34(Obj8004DEB0 *arg0);
extern u8 D_8004B22C[];
void func_800551A0(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_800A2D0C(u8 arg0);
Obj8004FDF4 *func_8004FDF4(void);
extern u8 D_8004B27C[];
s32 func_800685A8(u8 arg0);
void func_800531B8(Obj8004DEB0 *arg0);
void func_800557CC(Obj8004DEB0 *arg0);
extern u8 D_8004B298[];
void func_80055940(Obj8004DEB0 *arg0);
extern u8 D_8004B2D0[];
extern u8 D_8004B310[];
typedef struct Sub8005616C {
    u8 _pad0[0x4];
    void (*unk4)();
    u8 _pad8[0x1F];
    u8 unk27;
    u8 unk28;
    u8 unk29;
    u8 _pad2A[0x2];
    u8 unk2C;
    u8 unk2D;
} Sub8005616C;

typedef struct Obj8005616C {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub8005616C unk7C;
} Obj8005616C;

void func_8005616C(Obj8005616C *arg0);
void func_800569D8(Obj8004DEB0 *arg0);
void func_80056D48(Obj8004DEB0 *arg0);
void func_80057108(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_800AEB30(Obj8004DEB0 *arg0, void (*arg1)());
void exit(s32 arg0);
void *func_800501BC(s16 arg0);
void func_8005B4B8(Obj8004DEB0 *arg0);
void func_800507F4(void);
extern u8 D_800B7418[];
void ClearImage(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8005EAE0(Obj8004DEB0 *arg0);
void func_800685E8(void);
void StartCARD(void);
void _bu_init(void);
void StopCARD(void);
void func_80068930(void);
void func_80016EE8(s32 arg0);
s32 func_80068828(void);
s32 func_800688AC(void);
extern s32 D_8017E5B4;
extern s32 D_8017E5B8;
extern s32 D_8017E5BC;
extern s32 D_8017E5C0;
s32 TestEvent(s32 arg0);
extern s32 D_8017E5C4;
extern s32 D_8017E5C8;
extern s32 D_8017E5CC;
extern s32 D_8017E5D0;
extern u8 D_800B7FC4[];
void func_8006C1B4(Obj8004DEB0 *arg0);
void func_8006BA08();
void func_80068C08(Obj80068A20 *arg0);
void func_800695E8(Obj80068A20 *arg0);
void func_800700D8(void);
void func_800701D4(s16 arg0, u8 *arg1, s16 arg2, s16 arg3);
void func_80068FBC();
void func_80070154(void);
void func_80069D40();
void func_8006A2C4(Obj8006AB34 *arg0);
void func_8006A3EC();
void func_8006C324();
void MoveImage(u8 *, s32, s32);
extern u8 D_800B8134[];
void StoreImage(u8 *arg0, u32 *arg1);
extern u8 D_800B813C[];
extern Elem8006FE38 D_800B7E5C[];
s32 func_80072788(u8 arg0);
Obj800709D4 *func_80072838(void);
void func_8008651C(void);
void func_80070A44(Obj800709D4 *arg0);
void func_8007092C(void);
void func_800709D4(Obj800709D4 *arg0);
Obj800A8974 *func_8007C68C(void);
void func_8004EFE8(void);
s32 func_800728D8(Obj800709D4 *arg0);
void func_800728A8(Obj8004DEB0 *arg0);
void func_800728F8();
s32 func_80072958(Obj800709D4 *arg0);
void func_80073740(void);
void func_80073904(void);
void func_80075898();
void func_80078AAC(Obj80078AAC *arg0);
Obj8004DEB0 *func_800804F0(Obj8004DEB0 *, s32);
Obj8004DEB0 *func_8007D738(Obj8004DEB0 *arg0, s32 arg1);
Obj8004DEB0 *func_8007CFC0(Obj8004DEB0 *arg0, s32 arg1);
void func_8007D07C(Obj8004DEB0 *arg0);
void func_8007D640(Obj8004DEB0 *arg0);
void func_8007D690(Obj8004DEB0 *arg0);
void func_8007D6E8(Obj8004DEB0 *arg0);
void func_8007D254(Obj8004DEB0 *arg0);
void func_8007C6FC(Obj8004DEB0 *arg0);
void func_8007C7D8(Obj8007C7D8 *arg0);
void func_8007F30C(Obj8004DEB0 *);
void func_8007D840(Obj8004DEB0 *arg0);
void func_8007D934(Obj8004DEB0 *arg0);
extern u8 D_8004C6C4[];
void func_80080BE4(Obj8004DEB0 *arg0);
void func_80080C58(Obj8004DEB0 *arg0);
void func_800807CC(Obj8004DEB0 *);
void func_80080B80(Obj8004DEB0 *arg0);
void func_80080CA8(Obj8004DEB0 *arg0);
void func_80080F40(void);
void func_8008131C(void);
u8 func_80081260(Elem80081260 *arg0);
void func_80083894(u8 *arg0, u8 *arg1, s32 arg2);
void func_80083984(Obj8005DCDC *arg0);
extern u8 D_8004C878[];
void func_80081C5C(Obj80082E90 *arg0);
void func_8008240C(Obj8008240C *arg0);
void func_800824D0(Obj8008240C *arg0);
void func_80082820(Obj8004DEB0 *arg0);
void func_80081290(void);
void func_800813A8(Obj80082E90 *arg0);
Obj8008405C *func_8008405C(Obj8004DEB0 *arg0, void (*arg1)());
void func_80084758(Obj8004DEB0 *arg0);
void func_800851FC(Obj8004DEB0 *arg0);
void func_80083FA0(s32 *arg0);
u8 func_80084290(void);
typedef struct Elem80085258 {
    u8 _pad0[0x4];
    s16 unk4;
    u8 _pad6[0x6];
    s32 unkC;
} Elem80085258;
typedef struct Data800BCB50 {
    Elem80085258 *unk0;
    u8 _pad4[0x14];
} Data800BCB50;
extern Data800BCB50 D_800BCB50;
s32 func_80085258(s16);
void func_8008530C(Obj8004DEB0 *arg0);
void func_80084AE4(Obj8004DEB0 *);
Obj8004DEB0 *func_800855CC(Obj8004DEB0 *arg0, void (*arg1)());
void func_80085640(Obj8004DEB0 *);
Obj8004DEB0 *func_80088DE4(void);
void func_800891BC(Obj8004DEB0 *arg0);
void func_80015538(void *arg0, s32 arg1, s32 arg2);
void func_80089250(Obj8004DEB0 *arg0);
void func_800513F0(u16 arg0, u16 arg1, void (*arg2)());
void func_80086E34(u32 *arg0);
extern volatile u8 D_801F37C8;
void func_8008AF0C(void);
void func_8009C964(s32);
void func_8005E92C(void);
extern Obj80088334 *D_801F5094[];
Obj8004DEB0 *func_8008B574(void);
void func_800897D0(Obj8004DEB0 *);
void func_80088AC4(Sub80088334 *arg0, u8 *arg1, s32 arg2);
void func_8008A2F0(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_8008A338(void);
void func_8008B604(Obj8004DEB0 *arg0);
void func_8008B8D0(Obj8004DEB0 *arg0);
void func_8008BA70(Obj8004DEB0 *arg0);
void func_8008BC10(Obj8004DEB0 *arg0);
extern u8 D_800B8AB0[];
void func_8008A388(Obj8004DEB0 *arg0);
void func_8008B7C8(Obj8004DEB0 *arg0);
extern u8 D_800B8AE0[];
Obj80056EF4 *func_8005CAE0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8008B8C8(void);
void func_8008B968(Obj8004DEB0 *arg0);
extern u8 D_800B8AEC[];
void func_8008BA68(void);
void func_8008BB08(Obj8004DEB0 *arg0);
void func_8008BC08(void);
extern u8 D_800B8AF8[];
void func_8005D15C(u8 *arg0, s32 arg1, s32 arg2);
extern u8 D_8004CC08[];
void func_8008BD94(void);
extern u8 D_8004CC10[];
void func_8008BEE4(void);
extern volatile s8 D_8019C090;
extern u8 D_8019C360[];
void func_8008C348(u32 *arg0);
void func_8008DDA0(Obj8004DEB0 *arg0);
void func_8008EC30(s32 arg0, u8 *arg1);
s32 func_8008F08C(u8 arg0, u8 arg1);
extern u8 D_8004CD18[];
void func_8008EE88(u8 *arg0, u8 *arg1);
u8 *func_8008EED4(u8 arg0, u8 arg1);
extern u8 D_8004CD20[];
void func_8009033C(Obj8004DEB0 *arg0);
void func_800903A8(Obj8004DEB0 *arg0);
void func_800903F8(void);
void func_80090BFC(Obj8004DEB0 *arg0);
void func_80090668(void);
void func_800908F8(void);
void func_80090C38(Obj8004DEB0 *arg0);
void func_80051628(void);
void func_80090CEC(Obj8004DEB0 *arg0);
Obj80090CEC *func_8005B648(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6);
void func_80093A20(Obj8004DEB0 *arg0);
void func_80093BA8(Obj8004DEB0 *arg0);
void func_80093C3C(Obj8004DEB0 *arg0);
void func_80093F38(Obj8004DEB0 *arg0);
void func_8008E880(s32 arg0, u8 *arg1);
extern s32 D_80039CA4;
void func_80094E58(Obj8004DEB0 *arg0);
void func_80094EC0(Obj8004DEB0 *arg0);
extern s8 D_8017F794;
void func_800963A0(u32 *arg0);
extern Obj8009A658 *D_80180860[];
void func_80097D24(Obj8004DEB0 *arg0);
void func_80098A58(Obj8004DEB0 *arg0);
Obj80095094 *func_80099E3C(void);
void func_80099F28(Obj8004DEB0 *arg0);
extern u8 D_800B8D00[];
void func_8009A028(void);
void func_8009A0C8(Obj8004DEB0 *arg0);
extern u8 D_800B8D0C[];
void func_8009A1C8(void);
void func_8009A268(Obj8004DEB0 *arg0);
extern u8 D_800B8D18[];
void func_8009A368(void);
extern u8 D_8004CE70[];
void func_8009A4F4(void);
extern u8 D_8004CE78[];
void func_8009A644(void);
extern u8 D_8018E468;
extern u8 D_8018E469;
extern u8 D_8018E46A;
void SetBackColor(s32 arg0, s32 arg1, s32 arg2);
void SetGeomOffset(s32 arg0, s32 arg1);
void SetGeomScreen(s32 arg0);
extern s32 D_80039D14;
void func_800A2F14(Obj800A3088 *arg0);
extern u8 D_800BDBBC;
void func_800A448C(s16 arg0, u8 arg1);
void func_800A304C(Obj8004DEB0 *arg0);
void func_80051450(u16 arg0, u16 arg1);
void func_800A3088(Obj800A3088 *arg0);
void func_80050804(s16 arg0, s16 arg1);
Obj80052134 *func_80052134(Obj8004DEB0 *arg0, void (*arg1)());
void func_800A3EBC(Obj800A3EBC *arg0);
struct Obj8005CC48 *func_8005CC48(void);
void func_800810F0(Obj8004DEB0 *arg0, void (*arg1)(), u8 arg2);
void func_800A3FFC(Obj8004DEB0 *arg0);
extern s32 D_8017F434;
void StSetRing(s32 arg0, s32 arg1);
void StSetStream(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_800A4E38(u8 *arg0);
void func_800B4E84(s32 arg0);
void func_800B5128(s32 arg0);
s32 CdControl(s32 arg0, u8 *arg1, s32 arg2);
s32 CdRead2(s32 arg0);
void VSync(s32 arg0);
s32 func_800A4EAC(void);
void func_800A5118(Obj8004DEB0 *arg0);
void func_8005EB80(u8 arg0);
void func_80074A18(void);
void func_800A5170(Obj8004DEB0 *arg0);
void func_800A51B8(Obj8004DEB0 *arg0);
extern u8 D_80039CAC;
extern u8 D_80039CAD;
void func_800A5368(void);
void func_800A5414(Obj8004DEB0 *arg0);
void func_800A546C(Obj8004DEB0 *arg0);
void func_800A57F0(Obj8004DEB0 *arg0);
Obj800744A8 *func_800744A8(Obj8004DEB0 *arg0, void (*arg1)(), u8 arg2);
void func_800A6DA4(Obj8004DEB0 *arg0);
void func_800505F0(s16 arg0, s16 arg1);
void func_800A6580(Obj8004DEB0 *arg0);
void func_800A69AC(Obj8004DEB0 *arg0);
void func_800A6AC4(Obj8004DEB0 *arg0);
void func_800A6B24(Obj8004DEB0 *arg0);
void func_800A6520(Obj8004DEB0 *arg0);
void func_800A6DFC();
extern s32 D_800BDCCC;
extern u8 D_8017F4B1;
extern u8 D_8017F4B2;
extern u8 D_8017F4B8;
extern u8 D_8017F4B9;
extern u8 D_8017F4BA;
extern u8 D_8017F4BB;
extern u8 D_8017F4BC;
extern u8 D_8017F4BD;
extern u8 D_8017F4BE;
extern u8 D_8017F4BF;
void func_800A737C();
void func_800A75A0();
Obj80056EF4 *func_8005D754(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern u8 D_800BDCFC[];
void func_800A7808(Obj8004DEB0 *arg0);
extern u8 D_8004D388[];
void func_800A7880(Obj8004DEB0 *arg0);
void func_800A6EA0(Obj8004DEB0 *arg0);
void func_800A7908(Obj8004DEB0 *arg0);
void func_800A7990(Obj8004DEB0 *arg0);
u8 func_800A86D0(s32 arg0, s32 arg1, s32 arg2);
extern u32 *D_801BC448;
extern u32 *D_801F07E8;
void func_800A8974(Obj800A8974 *arg0);
void func_800A89C0(Obj800A89C0 *arg0);
void func_800A8FFC(Obj8004DEB0 *arg0);
extern u8 D_800BDD70[];
void func_80050AF4(s32 arg0, s32 arg1);
extern u8 D_80039CAE;
void func_800A9070(Obj8004DEB0 *arg0);
void func_800A9068(void);
void func_800A90D0(Obj8004DEB0 *arg0);
void func_800A9118(Obj8004DEB0 *arg0);
void func_800A94F4(Obj8004DEB0 *arg0);
void func_800A953C(Obj8008E70C *arg0);
void func_800A9740(Obj800ACCC0 *arg0);
void func_800A9AFC();
void func_800AB99C(Obj800ACCC0 *arg0);
void func_800ABB10(Obj8004DEB0 *arg0);
void func_800AD780(Obj8004DEB0 *arg0);
void SsUtKeyOn(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_800ACCC0(Obj800ACCC0 *arg0);
void func_800AD198();
void func_800ACC44(Obj8004DEB0 *arg0);
void func_800AD3B4(Obj8004DEB0 *arg0);
void func_800A9614(void);
void func_800AD7FC(Obj8004DEB0 *arg0);
extern s8 D_801A2308;
extern u8 D_801A230B;
void func_800AE370(Obj8004DEB0 *arg0);
Obj800B1924 *func_800B04BC(Obj8004DEB0 *arg0, void (*arg1)());
void func_800AF470(Obj8004DEB0 *arg0);
void func_800AEBF4(Obj8004DEB0 *arg0);
void func_800AEC84(Obj8004DEB0 *arg0);
void func_800AEF2C(Obj8004DEB0 *arg0);
extern u8 D_800BDE00;
void func_800B0400(u8 *arg0);
void func_800B0048(Obj8004DEB0 *arg0);
void func_800B02D0(Obj8004DEB0 *arg0);
void func_800AE838(void);
void func_800B2584(Obj800B2584 *arg0);
void func_800B26C8(Obj800B26C8 *arg0);
void ResetCallback(void);
void func_800B514C(s32 arg0);
void func_800B52DC(void);
s32 func_800B536C(void);
u32 func_800B549C(void);
s32 func_800B5404(void);
void DMACallback(s32 arg0, s32 arg1);
extern u32 *D_800BE350;
extern u8 D_800B91C4[];
extern u8 D_800B91D0[];
void (*func_8004F2CC(s16 arg0, s16 arg1, s8 arg2))();
void func_8004E044();
extern u8 D_80039CB0;
extern u8 D_8004ADC4[];
u8 func_80096550(void);
Obj8005E23C *func_8005E23C(Obj8004DEB0 *arg0, void (*arg1)(), u8 *arg2, s16 arg3);
void func_8004E13C();
extern u8 D_800B6EA0[];
extern u16 D_800B6EAC[];
void func_8004F024(Obj8004EC24 *arg0);
void func_8004E18C(Obj8004F9D8 *arg0);
extern s16 D_800B8E64[];
extern s16 D_800B8E66;
extern s16 D_800B8E68;
extern s16 D_800B8E6A;
extern s16 D_800B8E6C;
extern s16 D_800B8E6E;
extern s16 D_800B8E70;
extern s16 D_800B8E72;
extern s16 D_800B8E74;
void func_8004F1C8(Obj8004DEB0 *arg0);
void func_8004FAC4();
void func_8004FD4C(Obj8004DEB0 *arg0);
extern Obj8004DEB0 D_801A25E8[];
extern s32 D_801A2654;
extern u8 D_80048661;
extern s16 D_801BC454;
extern s16 D_801BC456;
extern s32 D_801BC458;
extern s32 D_801BC45C;
extern s32 D_801BC460;
extern s32 D_801BC464;
extern s32 D_801BC468;
extern s32 D_801BC46C;
extern s8 D_801BC470;
extern s8 D_801BC471;
extern s8 D_801BC472;
extern s8 D_801BC473;
extern s8 D_801BC474;
void SsSetMVol(s32 arg0, s32 arg1);
void SsUtSetReverbType(s32 arg0);
void SsUtSetReverbDepth(s32 arg0, s32 arg1);
void SsSetRVol(s32 arg0, s32 arg1);
void func_800228E4(void);
void func_80015A48();
s32 CdRead(s32 arg0, u32 *arg1, s32 arg2);
s32 CdReadSync(s32 arg0, u8 *arg1);
extern u8 D_800B6F1C[];
void func_80051C20();
extern u8 D_800B6F04[];
void func_80051DCC();
extern u8 D_8004AF88[];
extern u8 D_8004AF94[];
extern u8 D_8004AFA0[];
extern u8 D_8004AFAC[];
extern u8 D_8004AFB8[];
extern u8 D_800B6EEC[];
extern u8 D_800B6EF8[];
Obj8004DEB0 *func_8005D80C(s16 arg0, u8 *arg1, s8 arg2, s16 arg3, s32 arg4, s16 arg5);
void func_80051D38(s8 *arg0);
void func_8005252C(Obj80052334 *arg0);
void func_80052BD0(Obj80052134 *arg0);
void func_80052F68(Obj80052334 *arg0);
void func_80055C2C(Obj8004DEB0 *arg0);
void func_8005700C(Obj8004DEB0 *arg0);
void func_80053008(Obj80052334 *arg0);
void func_800530A0(Obj80052334 *arg0);
extern u8 D_8004B02C[];
extern u8 D_8004B034[];
extern u8 D_800B6F10[];
void func_80051B8C(s8 *arg0);
void func_800531A8(Obj80052334 *arg0);
void func_80052334(Obj80052334 *arg0);
void func_800A38CC();
s32 func_800684A0(u8 arg0);
void func_80053A20(Obj8004DEB0 *arg0);
extern u16 D_801A257C;
void func_80053DB4();
void func_80054CD0();
void func_80054D44();
void func_8005513C();
void func_800551B0();
void func_80055950(Obj8004DEB0 *arg0);
Obj80051F24 *func_80051DF0(Obj8004DEB0 *arg0, void (*arg1)(), u8 *arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7);
extern u8 D_8004B2E8[];
void func_80056034();
void func_800549D0(Obj80052334 *arg0);
void func_80056974();
void func_800569E8(Obj8004DEB0 *arg0);
void func_80056CE4();
void func_80056D58(Obj8004DEB0 *arg0);
extern u8 D_800B6FB8[];
void func_80056FC4();
void func_800570A8();
extern Obj8005D15C D_800B7400;
void func_800514AC(s32 arg0);
void func_8005D430();
extern u8 D_800B7420[];
extern u8 D_800B7428[];
extern u8 D_800B7430[];
extern u8 D_800B7438[];
extern u8 D_800B7440[];
extern u8 D_800B7448[];
void func_8005E318(Obj8005E23C *arg0);
extern Elem8006FE38 D_800B70B8[];
extern u8 D_80031A59;
s32 func_8007AA04(s32 arg0);
s32 OpenEvent(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 EnableEvent(s32 arg0);
s32 func_80029AD0(s32 arg0);
void func_80068BC0();
Sub8006DCEC *func_8006FA74(struct Obj80068A20 *arg0);
Obj8006FC84 *func_8006FC84(struct Obj80068A20 *arg0);
void func_8006F964(void);
void func_8006F9EC(void);
void func_8006FC04(void);
void func_8006FDA0(struct Obj80068A20 *arg0);
void func_800703D0(Obj80068A20 *arg0);
void func_8006FF90(struct Obj80068A20 *arg0);
extern Elem8006F708 D_800B7E48;
void func_8005DD38(s16 arg0, s16 arg1, s16 arg2);
void func_8005DE08(s16 arg0, s16 arg1, s16 arg2);
extern u8 D_800B7FCC[];
extern u8 D_800B7FD4[];
void func_8006BF84(s32 arg0);
void func_80069528();
void func_8006AF58();
extern Elem8006FE38 D_800B7FA0[];
s32 func_8006C4C0(Sub80068A20 *arg0, s32 arg1, s32 arg2);
u8 *func_8006F2CC(Obj80068A20 *arg0, u8 *arg1, u8 arg2);
extern Elem8006FE38 D_800B8144[];
void func_8006F708(Obj8005EAF8 *arg0);
extern Elem8006FE38 D_800B8150[];
extern Elem8006FE38 D_800B8168[];
extern Elem8006FE38 D_800B8174[];
void func_8006FB20(Sub8006DCEC *arg0);
extern Elem8006FE38 D_800B7EBC[];
extern Elem8006FE38 D_800B7EB0[];
extern Elem8006FE38 D_800B7EC8[];
extern Elem8006FE38 D_800B7ED4[];
extern Elem8006FE38 D_800B8180[];
void func_8006FD24(Obj8006FD24 *arg0);
extern Elem8006FE38 D_800B818C[];
extern Elem8006FE38 D_800B8198[];
extern Elem8006FE38 D_800B81A4[];
void func_8006FE38();
extern Elem8006FE38 D_800B81B0[];
extern Elem8006FE38 D_800B81BC[];
extern Elem8006FE38 D_800B81C8[];
void func_8007002C();
extern Elem8006FE38 D_800B81EC[];
void func_800703A4();
extern Elem8006FE38 D_800B7FB8[];
void func_8005D71C(void);
void func_80070834(void);
void func_80086654(void);
void func_800866FC(void);
void func_80096230(void);
extern Obj80086654 D_80041B10;
extern Obj80086654 D_801F3750;
void func_800866A8(void);
extern s8 D_801F37D4[];
void func_80086FD4(void);
void func_80086FFC(void);
void func_80088040();
extern s8 D_8017F7A0[];
void func_800968C4(void);
extern u8 D_800411F8[];
extern u8 D_80039C5D;
extern u8 D_80039CAA;
void func_80072398(Obj8004DEB0 *arg0);
void func_8007250C(Obj8004DEB0 *arg0);
void func_800726D8(Obj8004DEB0 *arg0);
extern u8 D_800B83AC[];
void func_8007281C(Obj8007281C *arg0);
extern u8 D_80031A5C;
extern u8 D_80031A5E;
extern u8 D_80031A5F;
extern u8 D_80031A60;
extern u8 D_80031A61;
void func_8007440C();
extern s16 D_800B9088;
extern s16 D_800B908E;
extern s16 D_800B9094;
void func_8007437C(s32 arg0, s32 arg1);
void func_8007AD64();
void func_8007B850(Obj800744A8 *arg0);
void func_8007BC58(Obj8004DEB0 *arg0);
extern u8 D_800B840C[];
extern u8 D_800B8418[];
extern u8 D_800B8424[];
extern u8 D_800B8430[];
extern u8 D_800B91F4[][0x3C];
extern u8 D_800B944C[][0x38];
extern u8 D_800B94F4[][0x48];
extern u8 D_800B9DF4[][0x34];
extern u8 D_800BA134[][0x2C];
extern u8 D_800BA3F4[][0x34];
extern u8 D_800BAADC[][0x34];
extern u8 D_800BABAC[][0x30];
extern u8 D_800BACCC[][0x60];
extern u8 D_800BAFCC[][0x30];
Obj800709D4 *func_80070890(u8 arg0);
void func_8007FFEC(Obj8004DEB0 *arg0);
extern u8 D_8004C498[];
extern u8 D_8004C4A8[];
extern u8 D_800B8454[];
extern u8 D_800B8460[];
void func_8007CC58(Obj8004DEB0 *arg0);
void func_8007CD7C(Obj8004DEB0 *arg0);
void func_8007CE70(Obj8004DEB0 *arg0);
void func_8007CF64(Obj8004DEB0 *arg0);
void func_8007FED0(Obj8004DEB0 *arg0);
extern u8 D_800B8478[];
void func_8007DEB4(Obj8004DEB0 *arg0);
void func_8007DFF0(Obj8004DEB0 *arg0);
void func_8005D2DC(u8 *arg0, s32 arg1, s32 arg2);
extern u8 D_8004C4B4[];
extern u8 D_8004C63C[];
void func_8007F6C0(Obj8004DEB0 *arg0);
void func_8007F758(Obj8004DEB0 *arg0);
extern u8 D_800B846C[];
void func_8007FF64(Obj8007FED0 *arg0);
void func_80080080();
void func_800800A4(s16 arg0, s16 arg1, s16 arg2);
Obj8004DEB0 *func_80080224(u16 arg0, Obj8004DEB0 *arg1, s16 arg2);
void func_800804DC(Obj8004DEB0 *arg0);
void func_80081010(Sub80080080 *arg0);
extern u8 D_800B84F0[];
extern u8 D_800B84FC[];
extern u8 D_800B8508[];
extern u8 D_800B8514[];
extern u8 D_800B8520[];
extern u8 D_800B852C[];
extern u8 D_800B8538[];
extern u8 D_800B8544[];
void func_80080D60(Obj8004DEB0 *arg0);
void func_80080DF8(Obj8004DEB0 *arg0);
extern u8 D_8004C6DC[];
extern u8 D_80031A58[];
extern u8 D_80031A5A;
extern u8 D_80031A5B;
extern u8 D_80031A63;
extern u8 D_80039CA2;
extern u8 D_80039CA3;
void func_800810C0();
void func_80081BEC();
void func_80082688(Obj80082688 *arg0);
void func_800827B0();
void func_800828BC(Obj800828BC *arg0);
void func_8008382C();
void func_80083958();
extern u8 D_800B8550[];
void func_80083A28(Obj80081010 *arg0);
u8 func_800841E8(s32 arg0);
u8 func_8008423C(s32 arg0);
s32 func_800842D4();
u8 func_80084314(s32 arg0);
void func_80083D48(Obj8004DEB0 *arg0);
void func_80083DF0(Obj8004DEB0 *arg0);
void func_800843A8(void);
void func_80083E98(Obj8004DEB0 *arg0);
void func_80083F40();
void func_80084038();
extern u8 D_800B8580[];
void func_8008556C();
void func_800863F4(Obj8004DEB0 *arg0);
void func_8008648C(Obj80082688 *arg0);
extern u8 D_8004CB60[];
extern u8 D_8004CB6C[];
extern u8 D_8004CB7C[];
extern u8 D_8004CB88[];
extern u8 D_8004CB98[];
extern u8 D_8004CBA4[];
extern u8 D_8004CBB4[];
extern u8 D_800B83C4[];
void func_800885DC(Obj8004DEB0 *arg0);
void func_8008AFA8(void);
void func_8008B568(Obj8004DEB0 *arg0);
Obj80056EF4 *func_8008BC58(void);
void func_8008BD9C(Obj8004DEB0 *arg0);
Obj80056EF4 *func_8008BDA8(void);
void func_8008BEEC(Obj8004DEB0 *arg0);
void func_8008BEF8(void);
void func_8008BFA8(Obj8004DEB0 *arg0);
void func_8008BFB4(void);
void func_8008C07C(Obj8004DEB0 *arg0);
void func_8008AF9C(Obj8004DEB0 *arg0);
void func_80088730(Obj8004DEB0 *arg0);
void func_8008A418(Obj8004DEB0 *arg0);
void func_8008B610(void);
extern u8 D_8004CBD4[];
extern u8 D_8004CBE4[];
extern u8 D_800B8A98[];
extern s8 D_801F3751;
void func_8008A4BC();
void func_8008AF94();
extern u8 D_800B8AD4[];
void func_8008B094(Obj8008AF0C *arg0);
extern s32 D_800B8A6C;
extern s32 D_800B8A70;
extern u8 D_800B8A80[];
extern s8 D_801F37C9[];
extern s8 D_801F37CA;
void func_8008B5FC();
extern u8 D_800B8A8C[];
void func_8008B698(Obj8008AF0C *arg0);
extern u8 D_800B8AA4[];
void func_8008B85C();
void func_8008B9FC();
void func_8008BB9C();
void func_8008BFA0();
void func_8008C074();
Obj8004DEB0 *func_8008C3EC(void);
void func_8008CCA8(Obj8004DEB0 *arg0);
void func_8008DD48(void);
void func_8008D560(Obj8004DEB0 *arg0);
void func_80095130(void);
void func_800951B0(Obj80095094 *arg0);
extern Obj8004DEB0 *D_8019C14C[];
extern Obj8004DEB0 *D_8019C150[];
extern Obj8004DEB0 *D_8019C170[];
extern Obj8004DEB0 *D_8019C174[];
void func_8008DD50();
void func_8008E260();
void func_800953AC(void);
void func_8009544C(Obj80056EF4 *arg0);
extern Obj8004DEB0 *D_8019C154[];
extern Obj8004DEB0 *D_8019C158[];
extern Obj8004DEB0 *D_8019C15C[];
extern Obj8004DEB0 *D_8019C160[];
extern Obj8004DEB0 *D_8019C178[];
extern Obj8004DEB0 *D_8019C17C[];
extern Obj8004DEB0 *D_8019C180[];
extern Obj8004DEB0 *D_8019C184[];
void func_8008CD38();
void func_8005B12C();
void func_8008D8AC();
void func_80095094(void);
void func_80095124(Obj8004DEB0 *arg0);
void func_8008DF6C();
extern s8 D_8019C094;
void func_8008F3B4();
extern u8 D_801A2309;
extern u8 D_801A230A;
extern u8 D_801A230C;
extern u8 D_801A230D;
extern s8 D_801A230E;
extern u8 *D_801A2310;
extern void (*D_801A2314)();
extern u8 D_800B8C98[];
void func_8008C1F8(void);
void func_800AE30C();
void func_80093FC8(Obj8004DEB0 *arg0);
void func_80095F58(void);
extern u8 D_8004CE18[];
extern u8 D_8004CE24[];
extern u8 D_800B8BCC[];
extern s8 D_8019C091;
void func_800940A4();
extern u8 D_800B8CBC[];
void func_8009511C();
extern u8 D_800B8B84[];
extern s16 D_8019C0EA[];
extern s16 D_8019C0EE;
extern s16 D_8019C104[];
extern s16 D_8019C106;
extern u8 D_800B8BC0[];
void func_80095824(Obj80095094 *arg0);
extern u8 D_800B8BD8[];
void func_80095FE0(Obj8008AF0C *arg0);
void func_8009972C(void);
void func_800997BC(Obj8004DEB0 *arg0);
void func_80097CD4();
void func_800989FC();
extern u8 D_800B8CF4[];
void func_800997B4();
extern s8 D_8017F795[];
extern s8 D_8017F796[];
extern u8 D_800B8CDC[];
extern s32 D_800B8CC8;
extern s32 D_800B8CCC;
void func_800998B4(Obj80095094 *arg0);
extern u8 D_800B8CE8[];
void func_80099EC4();
void func_80099FBC();
void func_8009A15C();
void func_8009A2FC();
void func_8009A700();
void func_8009A7D4();
void func_800A2EB0();
void func_800A2FE0();
void func_800A310C();
Obj8004DEB0 *func_800A4340(s32 arg0);
Obj8004DEB0 *func_800A4408(void);
void func_800A3564(Obj800A3564 *arg0);
extern u8 D_800BDC50[];
void func_800A38A8();
void func_800689E0(void);
void func_800A3F90();
void func_800A407C(Obj8004DEB0 *arg0);
extern u8 D_800BDC5C[];
void func_800A40FC(Obj8004DEB0 *arg0);
void func_800A4198(Obj8004DEB0 *arg0);
void func_80086EC8(void);
void func_8008C3DC(void);
void func_8009646C(void);
extern u8 D_80039CAF;
extern s32 D_80048608;
extern s32 D_8004860C;
extern Obj80048610 D_80048610;
void func_8005AE8C(void);
void func_8005B2CC(void);
void func_800A4FFC(Obj8004DEB0 *arg0);
void func_800AE7A4(void);
extern s16 D_80039CA0;
void func_800A503C();
void func_800A88F8();
void func_800A5F90();
void func_800A6174(Obj8004DEB0 *arg0);
void func_800A621C(Obj8004DEB0 *arg0);
void func_800A62C4(Obj8004DEB0 *arg0);
void func_800A636C();
void func_800A6494(Obj8004DEB0 *arg0);
void func_800A6D24(Obj8004DEB0 *arg0);
void func_800A6664(Obj8004DEB0 *arg0);
void func_800A6948(Obj8004DEB0 *arg0);
void func_800A6A04(Obj8004DEB0 *arg0);
void func_800A6A64(Obj8004DEB0 *arg0);
void func_800A8560(u8 *arg0);
extern u8 D_8004D344[];
extern u8 D_8004D350[];
extern u8 D_800BDCD8[];
void func_800A7244(Obj800A7244 *arg0);
Obj8004DEB0 *func_800500EC(void (*arg0)(), Obj8004DEB0 *arg1);
Obj80072C80 *func_80072C80(Obj800744A8 *arg0, u16 arg1, Obj80072C80 *arg2, Obj80072C80 *arg3, u16 arg4);
extern u8 D_8004D358[];
void func_800A730C();
void func_800A74B4(Obj8004DEB0 *arg0);
extern u8 D_8004D370[];
void func_800A7550();
void func_800A779C(Obj8004DEB0 *arg0);
void func_800A7A68(Obj8004DEB0 *arg0);
void func_800A7A44(Obj800A7A44 *arg0);
extern u8 D_800BDCE4[];
void func_800A85F4(Obj80056FC4 *arg0);
extern u8 D_80039D2A;
extern u8 D_80041594;
void func_800AC874(Obj8004DEB0 *arg0);
void func_800AC7E8(Obj8004DEB0 *arg0);
void func_800AC9E4(Obj8004DEB0 *arg0);
void func_800ACA8C(Obj8004DEB0 *arg0);
void func_800ACB34(Obj8004DEB0 *arg0);
void func_800ACBDC(Obj8004DEB0 *arg0);
void func_800ADB40(u8 *arg0, s16 arg1, s16 arg2, s16 arg3);
extern u8 D_8004D51C[];
extern u8 D_8004D528[];
extern u8 D_800BDD34[];
void func_800ACDBC(Obj800ACCC0 *arg0);
void func_800AD0D8(Obj8004DEB0 *arg0);
void func_800AD138(Obj8004DEB0 *arg0);
void func_800AD350(Obj8004DEB0 *arg0);
void func_800AD4F8(Obj8004DEB0 *arg0);
void func_800AD730(Obj8004DEB0 *arg0);
void func_800AE418(Obj8004DEB0 *arg0);
void func_800AE644(Obj8004DEB0 *arg0);
void func_800AEA40(Obj80056FC4 *arg0);
extern u8 D_800BDDE8[];
void func_800AEB0C(Obj80056FC4 *arg0);
void func_800AE99C(u8 *arg0);
void func_800AEEDC(Obj8004DEB0 *arg0);
extern u8 D_8004D844[];
extern u8 D_8004D854[];
extern u8 D_8004D860[];
extern u8 D_8004D870[];
extern u8 D_8004D87C[];
extern u8 D_8004D88C[];
extern u8 D_800BDDDC[];
void func_800AF410(Obj8004DEB0 *arg0);
void func_800AF548(Obj8004DEB0 *arg0);
extern u8 D_80048660;
void func_800AF658(Obj8004DEB0 *arg0);
void func_800AEA64(u8 *arg0, s16 arg1);
extern u8 D_8004D8B8[];
extern u8 D_8004D8C0[];
void func_800AF740(Obj8004DEB0 *arg0);
void func_800AFA00(Obj8004DEB0 *arg0);
extern u8 D_80048663[];
void func_800AFAD8(Obj8004DEB0 *arg0);
extern u8 D_8004D8C8[];
extern u8 D_8004D8D4[];
extern u8 D_8004D8E0[];
void func_800AFBFC(Obj8004DEB0 *arg0);
void SsSeqSetVol(s16 arg0, s32 arg1, s32 arg2);
extern u8 D_80048662;
void func_800B03A4(Obj8004DEB0 *arg0);
void func_800B04A0(Obj800702A8 *arg0);
extern u8 D_800BDE0C[];
void func_800B1A44(Obj80056FC4 *arg0);
extern u8 D_800BDDF4[];
extern u8 D_80048664;
void func_800B1B08(Obj800B1B08 *arg0);
void func_800B2018(Obj80056FC4 *arg0);
extern u8 D_800BDEF0[];
Obj80056FC4 * func_800B1F74(u8 *arg0);
void func_800B27A0(Obj800B26C8 *arg0);
extern u8 D_800BDEE4[];
void func_800B2AC4(Obj800B2AC4 *arg0);
void func_800B2EC4(Obj8004DEB0 *arg0);
s32 func_800B2F18(u16 arg0);
void func_800B2F74(Obj8004DEB0 *arg0);
void func_800B3010(Obj800B26C8 *arg0);
extern u8 D_800B73E8[];
extern u8 D_800B73F4[];
void func_800829F4(Obj800828BC *arg0);
extern u8 D_800B91AC[];
extern u8 D_800B91B8[];
extern u8 D_800B91DC[];
extern u8 D_800B91E8[];
void func_80082E90(Obj80082E90 *arg0);
void func_8008E7E0(Obj8004DEB0 *arg0);
extern u8 D_8004DB68[];
extern u8 D_8004DB70[];
extern u8 D_8004DB78[];
extern u8 D_800BDEC0[];
extern u8 D_800BDECC[];
extern u8 D_800BDBF0[];
void func_8006F55C();
void func_8006F220(Obj80068A20 *arg0);
extern u8 D_800B8D3C[];
void func_8009A6F0(Obj8004DEB0 *arg0);
extern u8 D_800B8B58[];
void func_8008BF90(Obj8008AF0C *arg0);
extern s32 D_801BC478[];
extern s32 D_801F36D0[];
void func_80050B9C();
extern u8 D_8004B1E8[];
extern u8 D_8004B258[];
extern u8 D_8004B26C[];
void func_800537E0(Obj80052334 *arg0);
void func_8005552C();
s32 func_800B498C(u8 arg0, s16 arg1);
extern Obj8005D15C D_800B7408;
extern Obj8005D15C D_800B7410;
extern u8 D_800B70A0[];
extern u8 D_800B70AC[];
void func_8005DAB0(Obj8005D9E8 *arg0);
void func_8005DCDC(Obj8005DCDC *arg0);
s32 func_800895D4(void);
extern u8 *D_800B827C[];
extern u8 *D_800B82BC[][4];
extern u8 *D_800B8A30[];
s32 func_80084364(s32 arg0);
extern u8 D_800B8B64[];
void func_8008C064(Obj8004DEB0 *arg0);
extern s8 D_8019C092[];
extern s8 D_8019C093;
extern u8 D_800B8B9C[];
extern u16 D_80039D08;
extern u16 D_80039D0A;
extern u8 D_8004D23C[];
extern u8 D_8004D248[];
extern u8 D_8004D254[];
extern u8 D_8004D264[];
extern u8 D_8004D274[];
extern u8 D_8004D280[];
extern u8 D_8004D288[];
extern u8 D_8004D290[];
extern u8 D_8017F450[];
void func_800A56A8(u8 *arg0, u16 arg1);
void func_800A79B0(Sub800A7A44 *arg0);
void func_800A96E8();
extern u8 D_80039CAB;
extern s16 D_80041894[];
extern s32 D_80041A88[];
extern u8 D_800BDD7C[];
extern u8 D_800BDD64[];
extern u8 D_8004D3A0[];
extern u8 D_8004D3AC[];
extern u8 D_8004D3B8[];
extern u8 D_8004D3C4[];
extern u8 D_8004D3D4[];
extern u8 D_8004D3D8[];
extern u8 D_8004D3DC[];
extern u8 D_8004D3E0[];
extern u8 D_8017F4C8[][4];
extern u16 D_80039D0C;
extern u16 D_80039D0E;
void func_800A9A38(u8 *arg0, u16 arg1);
extern u8 D_8004D464[];
extern u8 D_8004D470[];
extern u8 D_8004D480[];
extern u8 D_8004D490[];
extern u8 D_8004D49C[];
extern u8 *D_800BDEA8[];
extern s32 D_80049E70;
extern s32 D_80049E74[];
extern s32 D_800BE0C8[];
void func_800518D4(u8 *arg0, s32 arg1);
void func_800B29AC(u8 *arg0, s32 arg1);
void func_800B3168(Obj800B26C8 *arg0);
extern u8 D_8017F578[];
extern u8 D_8017F57C[];
extern Elem800B3010 D_8017F590[];
void func_800B32D4();
extern u8 D_8004DB80[];
extern Elem800B3168 D_8017F584[];
extern Elem800B3168 D_8017F588[];
extern s32 D_800BE218[];
extern s32 D_800BE258[];
extern s32 D_800BE29C[];
extern u32 *D_800BE31C;
extern u32 *D_800BE320;
extern u32 *D_800BE324;
extern u32 *D_800BE34C;
extern u32 *D_800BE354;
extern u8 D_800B91A8;
Obj8004DEB0 *func_8008729C(void);
Obj8004DEB0 *func_80096944(void);
extern u8 D_80039CA9;
s32 func_80015D80(s32 arg0, s32 arg1);
extern u8 D_800B6F40[];
extern u8 D_800B6F4C[];
void func_80051D14(Obj80051C20 *arg0);
void func_80051F24(Obj80051F24 *arg0);
void func_80051FB0(Obj80051F24 *arg0);
void func_800520E0(Obj8004DEB0 *arg0);
extern Elem80053AB4 D_801EF6D0[];
extern Elem80053AB4 D_801EF6D8[];
void func_80066994(u8 arg0);
void func_80066CB0(u8 arg0);
void func_80053C98(Obj80053C98 *arg0);
void func_80054188(Obj8004DEB0 *arg0);
void func_800541F0(Obj8004DEB0 *arg0);
extern u8 D_8004B208[];
extern u8 D_8004B21C[];
u8 func_800B4398(u8 arg0, s16 arg1);
void func_8005DFB4(Obj8005E23C *arg0);
void func_8005E040(Obj8005E23C *arg0);
void func_8005E1E8();
void func_8005E3A4();
void func_8005E684(Obj8005E23C *arg0);
void func_8005E710(Obj8005E23C *arg0);
void func_8005E8D8(Obj8004DEB0 *arg0);
extern Elem8006F708 D_8017E5D8[];
extern Elem8006F708 D_8017E5D9[];
extern Elem8006F708 D_8017E5DA[];
extern u8 D_800B81D4[];
extern u8 D_800B81E0[];
extern u8 D_800B81F8[];
void func_800702A8();
void func_8007046C(Obj800703D0 *arg0);
extern u8 D_800B83B8[];
extern s8 D_800B8A24[];
extern u8 D_80042AA8[];
s16 func_8008CFD4(s8 arg0, s8 arg1);
extern u8 D_800B855C[];
extern u8 D_800B8574[];
void func_800154D8(u8 *arg0, u8 *arg1, s32 arg2);
extern u8 D_801F3814[];
extern u8 D_800B8B4C[];
extern s16 D_800B8F84[];
extern s16 D_800B8F86[];
extern s16 D_800B8F88[];
extern s16 D_800B8F8A[];
extern s16 D_800B8F8C[];
extern s16 D_800B8F8E[];
extern s16 D_800B8F90[];
extern s16 D_800B8F92[];
extern s16 D_800B8F94[];
void func_8008BE98();
extern u8 D_800B8D24[];
extern s16 D_800B9024[];
extern s16 D_800B9026[];
extern s16 D_800B9028[];
extern s16 D_800B902A[];
extern s16 D_800B902C[];
extern s16 D_800B902E[];
extern s16 D_800B9030[];
extern s16 D_800B9032[];
extern s16 D_800B9034[];
void func_8009A4A8();
extern u8 D_800B8D48[];
void func_8009A7C4();
void func_800ADD70(Obj8005D9E8 *arg0);
extern u8 D_800BDD88[];
extern u8 D_800BDD94[];
void func_800ADE38(Obj8005D9E8 *arg0);
void func_800AE128(Obj8005DCDC *arg0);
s32 CdSearchFile(Obj80051138 *arg0, s32 arg1);
void func_800511A4(u8 *arg0, u32 *arg1, s32 arg2);
Obj8008E70C *func_8008E70C(void);
void func_8008FA94();
void func_80090C9C();
void func_80093AE8();
void func_80093B58();
void func_80093E3C();
void func_80095784();
extern Obj8004DEB0 *D_8019C164[];
extern Obj8004DEB0 *D_8019C168[];
extern Obj8004DEB0 *D_8019C16C[];
extern Obj8004DEB0 *D_8019C188[];
extern Obj8004DEB0 *D_8019C18C[];
extern Obj8004DEB0 *D_8019C190[];
extern Obj8004DEB0 *D_8019C194[];
extern Obj8004DEB0 *D_8019C198[];
extern Obj8004DEB0 *D_8019C19C[];
void func_800702C8(s16 arg0, u8 *arg1, s16 arg2, s16 arg3);
extern u8 D_800B7FAC[];
extern u8 D_8004B728[];
extern u8 D_8004B730[];
extern u8 D_8004B738[];
extern u8 D_8004B740[];
extern u8 D_8004B748[];
extern u8 D_8004B750[];
extern u8 D_8004C4C8[];
extern u8 D_8004C4D0[];
extern u8 D_8004C4D8[];
extern u8 D_8004C4E0[];
extern u8 D_8004C4E8[];
extern u8 D_8004C4F0[];
extern u8 D_8004D9A8[];
extern u8 D_8004D9B8[];
extern u8 D_8004D9C8[];
void func_800B1C18(Obj8004DEB0 *arg0);
extern u32 D_800485A0[];
extern u32 D_800485A8[];
extern u32 D_800485B0[];
extern u32 D_800485C8[];
extern u32 D_800485D0[];
extern u32 D_800485E8[];
extern u32 D_800485F8[];
extern Elem8008F08C_3C D_800B9218[];
extern Elem8008F08C_38 D_800B9470[];
extern Elem8008F08C_48 D_800B9518[];
extern Elem8008F08C_34 D_800B9E18[];
extern Elem8008F08C_2C D_800BA158[];
extern Elem800BA418 D_800BA418[];
extern Elem8008F08C_34 D_800BAB00[];
extern Elem8008F08C_30 D_800BABD0[];
extern Elem8008F08C_60 D_800BACF0[];
extern Elem8008F08C_30 D_800BAFF0[];
extern Elem80078D84 D_800BB140[];
Obj8004F810 *func_8004F810(Obj8004F810 *arg0, s16 arg1);
void func_8004FDEC(void);
u32 *malloc2(s32 arg0);
extern volatile s32 D_800CF378;
void func_800165E4(u16 arg0, u16 arg1, u32 *arg2);
typedef struct Sub8007053C {
    u8 _pad0[0x8];
    u8 unk8;
    u8 _pad9[0x13];
    Sub8006DCEC *unk1C;
    Obj8006FC84 *unk20;
} Sub8007053C;
void func_8007053C(Sub80068A20 *arg0, s16 arg1, s16 arg2, s16 arg3, s32 *arg4, s16 arg5);
extern s32 D_800B7E54;
extern u8 D_800B8B40[];
void func_8008BD48();
extern u8 D_800B8D30[];
void func_8009A5F8();
extern u8 D_800BDBC0[];
extern u8 D_800BDBCC[];
extern u8 D_800BDBD8[];
extern u8 D_800BDBE4[];
s32 func_800162A0(s32 arg0);
extern volatile s32 D_800BDCD0;
extern volatile u8 D_800BDCD4;
typedef struct Obj8006E148 {
    u8 _pad0[0x88];
    u8 *unk88;
} Obj8006E148;

void func_8006E148(s32 arg0, s32 arg1);
extern Tbl8007C240 D_800BCAC0[];
extern u32 D_800BE214[];
extern u32 D_800BE298[];
void func_800B5248(u32 *arg0, u32 arg1);
extern s32 D_8019F424[];
extern Elem800505F0 D_801A36F8[];
extern Elem800505F0 D_801A48D8[];
extern Elem800505F0 D_801A7318[];
extern Elem800505F0 D_801A9D58[];
extern Elem800505F0 D_801AD7D8[];
extern Elem800505F0 D_801B1258[];
extern Elem800505F0 D_801B4CD8[];
extern Elem800505F0 D_801B7718[];
extern Elem800505F0 D_801B9118[];
extern Elem800505F0 D_801BAB18[];
extern s32 D_801F07EC[];
void SetRotMatrix(MATRIX *m);
void SetTransMatrix(MATRIX *m);
extern u8 *D_8017E500;
extern void (*D_800B6FDC[])(s32, s32);
extern u8 *D_8017E508;
extern void (*D_800B7048[])(s32, s32);
void func_8006C408(Sub80068A20 *arg0, s32 x, s32 y);
u32 *func_800A4C70(Obj800A4BE8 *arg0);
void func_800B5618(u32 *arg0, u32 *arg1);
s32 StFreeRing(u32 *base);
extern Blk800AAC20 D_80031A94;
extern Blk800AAC20 D_80040E60[];
extern Rgb800AAC20 D_80031A64[4][4];
extern Rgb800AAC20 D_8004AC60[][4][4];
extern u8 D_80040830[][12];
extern u16 D_80039D1C[];
extern s32 D_80041A10[][30];
extern u16 D_80041858[][30];
extern u8 D_80039D28[];
extern u8 D_80039D12[];
void func_800AAF20(void);
Obj8004DEB0 *func_800AFEB4(u8 arg0, Obj8004DEB0 *arg1, void (*arg2)());
void func_800AF374(Obj8004DEB0 *arg0);
void func_800AF4AC(Obj8004DEB0 *arg0);
void func_800AF5CC(Obj8004DEB0 *arg0);
void func_800AFA50(Obj8004DEB0 *arg0);
void func_800B1A80(Obj8004DEB0 *arg0);
extern u32 D_800485A4;
extern u32 D_800485F0;
extern u32 D_800485F4;
extern u8 D_8004D4A4[];
extern u8 D_8004D4C4[];
extern u8 D_8004D4E8[];
void func_80083A58(void);
void func_800AC4A8(void);
void func_800AD40C();
void func_800AC8F4();
void func_800AC728();
void func_800AC58C();
void func_800AC0B8();
extern u8 D_8004BD00[];
extern u8 D_8004BD20[];
extern u8 D_8004BD40[];
extern u8 D_8004BD5C[];
extern u8 D_800B858C[];
extern u8 D_800B8594[];
void func_80071328();
void func_80072134();
void func_800722D4();
void func_80072448();
void func_80072640();
void func_80072730();
void func_800854A8();
void func_80083C58();
extern u8 D_8004D29C[];
extern u8 D_8004D2BC[];
extern Rect800ABB10 D_8004D2E0;
extern Rect800ABB10 D_8004D2E8;
extern u8 D_8004D2F0[];
extern u8 D_8004D310[];
extern u8 D_80048510[];
extern u8 D_80031BD4[];
u8 func_800714FC(u8 *arg0, u8 *arg1);
void func_80071A18(void);
void func_800A576C(void);
void func_800A5EA4();
void func_800A6084();
void func_800A63D4();
void func_800A6B88(Obj8004DEB0 *arg0);
void func_800A7028();
void func_800A6E54(Obj8004DEB0 *arg0);
s16 func_800B1ED0(void);
extern Elem800B203C D_8017F58C[];
u8 func_800B203C(void);
void func_800B2398(void);
extern Obj80071A18 D_8004AC38;
extern Arr80071A18 D_8004BDC0;
u8 func_80083C00();
extern Vec80072C80 D_800BC428[];
extern Vec80072C80 D_800BC440[][5];
extern Vec80072C80 D_800BC638[];
extern Vec80072C80 D_800BC6B8[];
extern Vec80072C80 D_800BC968[];
void func_800736F0(Obj8004DEB0 *arg0);
extern Obj80056EF4 *D_8017EF98[];
extern u8 D_800B8448[];
Task80078AAC *func_8007BE0C(u16 arg0, Obj80078AAC *arg1, u8 arg2);
void func_8007C15C(Obj8007C15C *arg0);
void func_8007509C(Obj80078AAC *arg0);
void func_800740AC(Obj80078AAC *arg0);
void func_80075520(void);
void func_80078D84(Owner8007C240 *arg0);
void func_8007CBC0(Obj8004DEB0 *arg0);
void func_8007CCE4(Obj8004DEB0 *arg0);
void func_8007CDD8(Obj8004DEB0 *arg0);
void func_8007CECC(Obj8004DEB0 *arg0);
extern Pal8007D934 D_8004C4F8;
void func_80073DDC(void);
void func_8007DE1C(Obj8004DEB0 *arg0);
void func_8007DF2C(Obj8004DEB0 *arg0);
extern u8 D_8017EF9C[][0x26];
extern u8 D_80031BE2[];
extern u8 D_80031BE6[];
extern u8 D_80031BF4[];
void func_80083790(Obj8004DEB0 *arg0);
extern U8x10 D_8004CD30;
extern u8 D_800B83D0[];
extern u8 D_800B843C[];
extern u8 D_8004BEA8[];
extern u8 D_8004BEAC[];
extern u8 D_8004BEB4[];
extern u8 D_8004BEBC[];
extern u8 D_8004BEC0[];
extern u8 D_8004BEC8[];
extern u8 D_8004BECC[];
extern u8 D_8004BED4[];
extern u8 *D_800B824C[];
extern u8 *D_800B8250;
extern Obj8004DEB0 *D_8017EF80;
extern Obj8004DEB0 *D_8017EF84;
extern Obj8004DEB0 *D_8017EF88;
extern Obj8004DEB0 *D_8017EF8C;
extern Obj8004DEB0 *D_8017EF90;
extern Obj8004DEB0 *D_8017EF94;
extern u32 *D_801F36D4;
extern s32 D_801BC47C;
extern u32 *D_801F36D8;
extern s32 D_801BC480;
void func_80078A38(Obj8004DEB0 *arg0);
Obj8007BCE8 *func_8007BCE8(u8 arg0);
void func_800788C8(s16 arg0, s16 arg1);
extern u8 D_80031A5D;
extern u8 D_800B8204[];
extern u8 D_800B8210[];
extern u8 D_800B821C[];
extern u16 D_800B8228[];
extern u8 D_800B8240[];
extern Tbl80078D84 D_800BCAB0[];
extern u8 D_8004C060[];
extern u8 D_8004C084[];
extern u8 D_8004C0A8[];
extern u8 D_8004C0CC[];
extern u8 D_8004C0EC[];
extern u8 D_8004C100[];
extern u8 D_8004C11C[];
extern u8 D_8004C140[];
extern u8 D_8004C164[];
extern u8 D_8004C180[];
extern u8 D_8004C19C[];
extern u8 D_8004C1B4[];
extern u8 D_8004C1D8[];
extern u8 D_8004C1F8[];
extern u8 D_8004C20C[];
u16 func_8007C2F0(Owner8007C240 *arg0, u8 arg1);
void func_8007AAF0();
void func_8007AC74(Obj8004DEB0 *arg0);
void func_8007BA10();
void func_8007BB48();
void func_8007BBC0(Obj8004DEB0 *arg0);
void func_8007C22C(Obj8004DEB0 *arg0);
void func_8007C240(Obj8007C240 *arg0);
extern u8 *D_800B85F4[];
extern u8 *D_800B8608[];
extern Elem800B8628 D_800B8628[];
void func_80084474(Obj800845F8 *arg0);
void func_800845F8(Obj800845F8 *arg0);
extern u8 D_801F3788[];
s32 func_80086750(void);
s32 func_800867C4(void);
void func_80086838(void);
extern s32 D_801F4114[2][0x40];
void func_80087C94(s32 arg0, u8 *arg1);
void func_80087EB8(u8 arg0, u8 arg1);
void func_800887B8(u8 *arg0);
void func_80088A18(s32 arg0);
s32 func_800892AC(void);
extern S16x10 D_8004CC2C;
extern u8 D_8019C24C[];
s32 func_8008F914(void);
extern u8 D_8017F6D0[];
void func_800971AC(u8 arg0, u8 arg1);
extern Obj800963A0 D_8017F710;
void func_8009720C(u8 arg0, u8 arg1);
void func_8009795C(s32 arg0);
void func_8007F9C4(Obj8004DEB0 *arg0);
void func_8007FD48(Obj8004DEB0 *arg0);
s32 printf(const char *fmt, ...);
void func_80097F30(u8 *arg0);
void func_800981BC(s32 arg0);
Obj8004DEB0 *func_80098550(void);
void func_80098968(Obj8004DEB0 *arg0);
void func_800A2DBC(Obj800A3088 *arg0);
extern u8 D_800BDBBD;
extern u32 *D_8017F438;
extern u32 *D_8017F43C;
extern u32 *D_8017F440;
extern u32 *D_8017F444;
void func_800A499C(Obj800A4BE8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_800A4DA0(Obj800A4BE8 *arg0, s32 arg1);
extern u8 D_800BDCF0[];
void func_800A50C4(Obj8004DEB0 *arg0);
extern s32 D_8004A288;
s32 func_80029B80(s32 arg0, u8 *arg1, s32 arg2);
extern Blk800AE7A4 D_80048630;
extern Blk800AE7A4 D_800BDDA0;
extern u8 D_80041BB8;
extern u8 D_80041BBA;
void func_8004FC2C(void);
void func_8004FC34(void);
Obj8004FB28 *func_8004FC3C(s16 arg0);
void func_80050854(u32 *arg0);
void LoadImage(Rect8004FDF4 *rect, void *p);
extern Elem8004FB28 D_800B6E4C[];
extern Elem8004FB28 D_800B6DF8[];
extern u8 D_80041B14;
extern u8 D_80039D21;
extern Rect8004FDF4 D_8004ADA4;
extern Rect8004FDF4 D_8004ADAC;
extern u32 D_8004AC18[];
extern u32 D_80042B70[];
extern Rect8004FDF4 D_800CF368;
extern Rect8004FDF4 D_800CF370;
u8 *func_800512D4(u32 *arg0);
void func_800519A4(u8 *arg0, s16 arg1);
void func_80051A74(u8 *arg0, s32 arg1);
void func_800556A8(Obj8005552C *arg0);
void func_800558DC(Obj8004DEB0 *arg0);
void func_80056C48(Obj8004DEB0 *arg0);
void func_800568D8(Obj8004DEB0 *arg0);
extern Rect8004FDF4 D_8017E510;
extern u8 D_800B7364[];
extern u8 D_800B736C[];
void func_8005D9E8(Obj8005D9E8 *arg0);
void func_80068988(void);
void _card_clear(s32 chan);
void func_80016EF8(s32 chan);
extern Elem8006FE38 D_800B7EE0[];
void func_8006B1E8(Obj8006B1E8 *arg0);
extern u8 D_800B80EC[];
extern u8 D_800B80F4[];
extern Elem8006FE38 D_800B815C[];
void func_8006F8C0(Obj8005EAF8 *arg0);
extern u8 D_800B83F4[];
extern u8 D_800B8400[];
void func_80080618(Obj8004DEB0 *arg0);
void func_80080EB0(Obj80080EB0 *arg0);
void func_80082594(Obj8004DEB0 *arg0);
void func_80084884(Obj80084670 *arg0);
void func_80084A8C(s32 arg0);
void func_80090E88(s8 arg0, s16 arg1);
extern u8 D_8019C1AC[];
extern Obj800960C0 D_80049EC8;
void func_80088940(u32 *arg0);
void func_800960C0(void);
void func_80096178(void);
void func_800962E8(void);
extern s8 D_8017F790;
extern s8 D_8017F791;
Obj8004DEB0 *func_80097B4C(void);
void func_80097C40(Obj8004DEB0 *arg0);
void func_80097FDC(u32 *arg0, u16 arg1, u16 arg2, u16 arg3, u16 arg4);
void func_800980E4(u32 *arg0);
s8 func_8009C5C0(s8 arg0);
void func_8009C6DC(void);
void func_8009C928(void);
void func_800B1F20(void);
extern MATRIX D_800B8E44;
extern MATRIX D_800B8F24;
Obj8004DEB0 *func_800A4274(s32 arg0);
void func_800A2EA0(Obj8004DEB0 *arg0);
void func_800A2FD0(Obj8004DEB0 *arg0);
void func_800A6C68(Obj8004DEB0 *arg0);
extern s32 D_8004A278;
extern s32 D_8004A284;
extern u8 D_8017F4B0[];
s32 func_80029B70(s32 arg0, u8 *arg1, s32 arg2);
void func_800A74A4(Obj8004DEB0 *arg0);
void func_800A7818(Obj8004DEB0 *arg0);
void func_800AC66C(Obj8004DEB0 *arg0);
void func_80050E94(void);
extern Obj800514AC D_801BC44C;
void func_800515F8(void);
void func_80051608(void);
void func_80051618(void);
void func_800AD96C(Obj800AD868 *arg0);
extern u8 D_800BDD40[];
void func_800ADC20(Obj800702A8 *arg0);
void func_800AE75C(Obj8004DEB0 *arg0);
void func_800AFFD4(Obj8004DEB0 *arg0);
void func_800B0598(Obj800B1924 *arg0);
void func_80054C34(Obj8004DEB0 *arg0);
u8 func_80066F90(u8 arg0, s16 arg1);
void func_800550A0(Obj8004DEB0 *arg0);
void func_80056EF4(u8 *arg0, u8 *arg1);
extern u8 D_800B6F58[][12];
extern u8 D_800B70C4[];
extern u16 D_800B70D0;
extern Blk800AAC20 D_800B70D4;
extern Blk800AAC20 D_80031B34;
extern Blk800AAC20 D_800B7174;
extern u8 D_800B7214[];
extern u16 D_800B7220;
extern Blk800AAC20 D_800B7224;
extern Blk800AAC20 D_800B72C4;
extern Rect8004FDF4 D_8017E518;
extern u8 D_800B7374[];
extern u8 D_800B737C[];
typedef struct Blk8005B2CC {
    u8 unk0[0x24];
} Blk8005B2CC;
extern Blk8005B2CC D_800B7384;
extern Rgb800AAC20 D_800B73A8[4][4];
extern u8 D_800B73D8[];
extern u8 D_800B73E0[];
s32 func_80016A84(s32 arg0);
void func_8005E4D4(Obj8004DEB0 *arg0);
typedef struct Obj8005CC48 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    s16 unk7C;
} Obj8005CC48;
void func_8005CDEC(Obj8005CC48 *arg0);
extern MATRIX D_800B8FA4;
typedef struct Sub8005D544 {
    u8 unk0;
} Sub8005D544;
void SsSeqStop(s16 arg0);
void SsSeqClose(s16 arg0);
void SsVabClose(s16 arg0);
s16 SsSeqOpen(u32 *arg0, s16 arg1);
void SsSeqPlay(s16 arg0, s8 arg1, s16 arg2);
void func_8005EAA0(Obj8004DEB0 *arg0);
extern u8 D_800B7450[];
extern u8 D_800B7458[];
extern u8 D_800B7460[];
extern u8 D_800B7468[];
void func_8005EE90(u8 arg0);
extern u32 D_8017E520[];
Obj80051C20 *func_8006AE88(s8 *arg0, s8 *arg1);
typedef struct Obj80066454 {
    u8 _pad0[0x8];
    u16 unk8;
    u8 _padA[0x2];
    u8 *unkC;
    u8 unk10;
    u8 _pad11[0x3];
    u16 unk14;
    u16 unk16;
    u32 *unk18[2];
    u8 _pad20[0x28];
    s16 unk48;
    u8 _pad4A[0x2];
    s16 unk4C;
} Obj80066454;
typedef struct Elem8006599C {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Elem8006599C;
extern Elem8006599C D_800B75B8[16];
void func_8006599C(Obj80066454 *arg0);
void func_80065DBC(Obj80066454 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6);
void func_800660C4(Obj80066454 *arg0, u8 arg1, s16 arg2, s16 arg3, u8 arg4, u8 arg5);
void func_80066614(Obj80066454 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6);
void func_80066898(Obj80066454 *arg0);
extern Elem8006F708 D_800B7E08[];
extern Rect8004FDF4 D_800B811C;
extern Rect8004FDF4 D_800B8124;
void func_8007145C(Obj8004DEB0 *arg0);
void func_80072298(Obj8004DEB0 *arg0);
typedef struct Sub80072134 {
    Rect8004FDF4 clip;
    s16 ofs[2];
    u8 _padC[0xC];
    u8 isbg;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 _pad1C[0x40];
    u32 *ot;
    s32 ot_len;
} Sub80072134;
extern Sub80072134 D_801BCE88[];
extern Sub80072134 D_801BCEEC;
extern Sub80072134 D_801D62E0[];
extern Sub80072134 D_801D6344;
void SetDefDrawEnv(Sub80072134 *env, s32 x, s32 y, s32 w, s32 h);
typedef struct Obj800788C8 {
    u8 _pad0[0x8];
    s32 unk8;
    u32 unkC[1];
} Obj800788C8;
extern Sub80083A58 *D_800B89E8[];
extern s16 D_800B8A10[];
extern Sub80083A58 D_800485B8[];
extern u8 D_800B8568[];
extern u8 D_800BB11C[][0x2C];
void func_80085320(u8 arg0, u8 *arg1, s32 arg2);
void func_80096684(void);
void func_800968EC(void);
void func_800972A0();
void func_8009A658(void);
void func_8009A708(Obj8004DEB0 *arg0);
void func_8009A714(void);
void func_8009A7DC(Obj8004DEB0 *arg0);
void func_80097A08(Elem8009795C *arg0, u8 *arg1, s32 arg2);
void func_80097EE8(Obj8004DEB0 *arg0);
extern s32 D_800417CC;
void StCdInterrupt(void);
extern Obj800A4BE8 D_8017F3FC;
void func_800B506C();
typedef struct Sub800A4C70 {
    u8 _pad0[0x8];
    u32 unk8;
    u8 _padC[0x4];
    u16 unk10;
    u16 unk12;
} Sub800A4C70;
s32 StGetNext(u32 **addr, Sub800A4C70 **header);
extern s16 D_8017F44C;
extern s32 D_8017F448;
extern s32 D_800BDCBC;
extern s32 D_800BDCC0;
extern u8 D_800BDD08[];
typedef struct Sub800A51B8 {
    u16 unk0;
    u16 unk2;
} Sub800A51B8;
void func_800A5318(Obj800A5318 *arg0);
s32 func_800A8618(void);
void func_800A771C(Obj8004DEB0 *arg0);
void func_800A78A0(Obj8004DEB0 *arg0);
extern s32 D_8017F478[];
extern s32 D_8017F458[];
typedef struct Obj800AD198 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x9];
    u8 unk81;
} Obj800AD198;
typedef struct Elem800AD198 {
    u8 unk0[7];
} Elem800AD198;
extern Elem800AD198 D_80040E38[];
extern Blk800AE7A4 D_80048538[];
void func_800AD2D8(Obj8004DEB0 *arg0);
typedef struct Blk800AE184 {
    u8 _pad0[0x38];
    u16 unk38[12];
} Blk800AE184;
extern u8 D_80039D10;
typedef struct Sub800B32D4 {
    u8 _pad0[0x20];
    u8 *unk20;
} Sub800B32D4;
typedef struct Obj800B32D4 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    u8 unk7C[0x1C];
    u8 unk98;
    u8 unk99;
    u8 _pad9A[0x2];
    u32 *unk9C;
} Obj800B32D4;
extern u8 D_800BDEFC[];
extern u8 D_800BDF08[][12];
typedef struct Obj800B3748 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 _pad3[0x7];
    s16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x6];
    s16 unk16;
    u8 _pad18[0x28];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x18];
    void *unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u16 unk7C;
    u8 _pad7E[0x2];
    void *unk80;
} Obj800B3748;

void func_800B3414(void);
Obj800B3748 *func_800B3748(u16 arg0, void *arg1, void *arg2, u16 arg3, s16 arg4);
void func_800B3E7C(Obj8004DEB0 *arg0);
void func_800B3E98(Obj800B32D4 *arg0);
void func_800B3FFC(Obj8004DEB0 *arg0);

typedef struct Elem8005F260 {
    u16 unk0;
    s16 unk2;
    s16 unk4;
} Elem8005F260;

extern Elem8005F260 D_800B7470[];
extern u32 D_800B74D0[];
void func_8005F49C(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5);

extern Elem8006F708 D_8017E618;
extern u8 D_800B7FDC[];
extern u8 D_800B7FE4[];
typedef struct Sub8006D1D8 {
    u8 _pad0[0x8];
    u8 unk8;
    u8 _pad9[0x7];
    u8 unk10;
    u8 _pad11[0xB];
    Sub8006DCEC *unk1C;
    Obj8006FC84 *unk20;
    Obj8005EAF8 *unk24;
    Obj8005EAF8 *unk28;
} Sub8006D1D8;

extern u8 D_800B812C;
extern s32 D_800B8130;
void func_8006D1D8(Obj80068A20 *arg0);
void func_8006DCEC(Obj8006DCEC *arg0);
void func_8006DF7C(Obj80068A20 *arg0);
void func_8006E0A8(s32 arg0);
Obj8005EAF8 *func_8006FE58(s16 arg0);
void func_80068E14(Obj80068E14 *arg0);
void func_8006F5E8(void);
void func_8006F670(struct Obj80068A20 *arg0);
Obj8005EAF8 *func_8006F79C(Obj80068A20 *arg0, s16 arg1);
void func_8006CC78(Obj80068A20 *arg0);
void func_8006B250();
void func_8006ADE0(Obj8004DEB0 *arg0);
extern Rect8004FDF4 D_800B7FEC[];
extern Rect8004FDF4 D_800B806C[];
extern Rect8004FDF4 D_800B8104;
extern Rect8004FDF4 D_800B810C;
extern Rect8004FDF4 D_800B8114;

extern u16 D_8017E620[4][256];
extern u8 D_8017EE20[];
extern u8 D_8017EE2C[4][7];
extern u8 D_8017EE48[8][7];
extern u8 D_8017EE80[][10];
extern u8 D_800BB870[];
extern Rect8004FDF4 D_800B859C[4];
extern u32 D_8004DBEC[];
extern u32 D_8004DC00[];
extern Rect8004FDF4 D_800BE104;
extern Rect8004FDF4 D_800BE10C;
extern char D_800BE114[];
extern u32 D_800BE154[];
extern u32 D_800BE174[];
extern Rect8004FDF4 D_800BE1F4;
extern Rect8004FDF4 D_800BE1FC;
extern Rect8004FDF4 D_800BE204;
extern Rect8004FDF4 D_800BE20C;
s32 open(char *path, s32 flags);
s32 func_80029B90(s32 fd);
char *func_8002A470(char *dst, char *src);
char *strcat(char *dst, char *src);
void func_800B4054(u8 arg0);
s32 func_800B4370(u8 *arg0);

typedef struct Elem800B498C {
    u8 unk0[0x20];
    u8 unk20[0x800];
} Elem800B498C;

typedef struct Obj800B498C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    char unk4[0x40];
    u8 unk44[0x1C];
    u32 unk60[8];
    u32 unk80[0x20];
    u32 unk100[0x20];
    u32 unk180[0x20];
    s32 unk200;
    Elem800B498C unk204[7];
} Obj800B498C;

u8 func_80067CF0(u8 arg0, s16 arg1);
void func_80073718(void);
void func_80073B7C(void);
extern u8 D_800B6FCC[];
extern u8 D_800B6FD4[];

typedef struct Sub8005BF0C {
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
} Sub8005BF0C;

typedef struct Obj8005BF0C {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x6];
    s16 unk8;
    u8 _padA[0x72];
    Sub8005BF0C unk7C;
} Obj8005BF0C;

void func_8005BF0C(Obj8005BF0C *arg0);
void func_8005C6CC(Obj8005BF0C *arg0);

typedef struct PTag8006C554 {
    u32 addr : 24;
    u32 len : 8;
} PTag8006C554;

typedef struct Tile8006C554 {
    PTag8006C554 tag;
    Elem8006F708 rgb;
    s16 x0;
    s16 y0;
    s16 w;
    s16 h;
} Tile8006C554;

typedef struct DrawEnv8009A83C {
    Rect8004FDF4 clip;
    s16 ofs[2];
    u8 _padC[0xC];
    u8 isbg;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 _pad1C[0x40];
} DrawEnv8009A83C;

typedef struct DispEnv800A46AC {
    Rect8004FDF4 disp;
    Rect8004FDF4 screen;
    u8 isinter;
    u8 isrgb24;
    u8 pad0;
    u8 pad1;
} DispEnv800A46AC;

typedef struct Db8006C554 {
    DrawEnv8009A83C main_draw;
    DispEnv800A46AC disp;
    Sub80072134 sub0;
    Sub80072134 draw;
    Sub80072134 sub2[8];
    u8 _pad458[0x19000];
} Db8006C554;

typedef struct PrimBuf8006C554 {
    u8 cur;
    u8 _pad1[3];
    u8 *next;
} PrimBuf8006C554;

extern Db8006C554 D_801BCE18[];
extern PrimBuf8006C554 D_801EF6C8;
extern SVECTOR D_800B8D78;
void SetColorMatrix(MATRIX *m);
void func_8006C554(Obj80068A20 *arg0);

extern u8 D_800B8A74[];
extern u8 D_800B8B04[][0xC];
extern u8 D_800B8B90[];
extern u8 D_800B8BE4[][0xC];
extern s16 D_800B8F44[];
extern s16 D_800B9044[];
void func_80088334(Obj8004DEB0 *arg0);
void func_8008DE30(u8 arg0, u8 arg1);

typedef struct DrawEnv800A46AC {
    u8 _pad0[0x5C];
} DrawEnv800A46AC;

s32 func_800A46AC(s32 arg0, u8 arg1);
void func_800A4A04(u8 *arg0, s32 arg1);
void func_800A4A74(void);
s32 func_800A4BE8(Obj800A4BE8 *arg0);
void func_800B4FF0(u32 *arg0, s32 arg1);
s32 StGetBackloc(Sub800A46AC *arg0);
void SetDefDispEnv(DispEnv800A46AC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void PutDispEnv(DispEnv800A46AC *arg0);
void PutDrawEnv(DrawEnv800A46AC *arg0);
void SetDispMask(s32 arg0);
void SsSetSerialVol(s32 arg0, s16 arg1, s16 arg2);
void StUnSetRing(void);

typedef struct Sub800A9118 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} Sub800A9118;

extern Rect8004FDF4 D_8017F4C0;

typedef struct PolyG480064EB0 {
    PTag8006C554 tag;
    Elem8006F708 rgb0;
    s32 xy0;
    Elem8006F708 rgb1;
    s32 xy1;
    Elem8006F708 rgb2;
    s32 xy2;
    Elem8006F708 rgb3;
    s32 xy3;
} PolyG480064EB0;

typedef struct Obj80064EB0 {
    u8 _pad0[0x8];
    u16 unk8;
    u8 _padA[0xA];
    s16 unk14;
    u8 _pad16[0x2];
    u32 *unk18[2];
    MATRIX unk20;
    u8 _pad40[0x3C];
    s16 unk7C;
    u8 _pad7E[0x6];
    s16 unk84;
    u8 _pad86[0x4];
    s16 unk8A;
} Obj80064EB0;

typedef struct LineF280064874 {
    PTag8006C554 tag;
    Elem8006F708 rgb0;
    s32 xy0;
    s32 xy1;
} LineF280064874;

typedef struct LineF480064874 {
    PTag8006C554 tag;
    Elem8006F708 rgb0;
    s32 xy0;
    s32 xy1;
    s32 xy2;
    s32 xy3;
    u32 pad;
} LineF480064874;

extern Elem8006F708 D_800B7594;
extern Elem8006F708 D_800B7598;
extern Elem8006F708 D_800B759C;
extern Elem8006F708 D_800B75B0;
extern Elem8006F708 D_800B75B4;
void func_80064874(Obj80064EB0 *arg0);
void func_80064EB0(Obj80064EB0 *arg0);

typedef struct Sub8006BA08Cursor {
    u8 _pad0[0x2];
    u16 unk2;
    u16 unk4;
} Sub8006BA08Cursor;

typedef struct Sub8006D6E8Cursor {
    u8 _pad0[0x2];
    s16 unk2;
    s16 unk4;
} Sub8006D6E8Cursor;

void func_8006D6E8(Obj80068A20 *arg0);

typedef struct Sub8006BA08Grid {
    u16 unk0;
    u16 unk2;
} Sub8006BA08Grid;

extern Rect8004FDF4 D_800B80FC;
extern Rect8004FDF4 D_800B7E4C;
extern Elem8006F708 D_800B7E58;
extern MATRIX D_800B8DC4[];
void func_8006C934(Obj80068A20 *arg0);

typedef struct Sprt8006CC78 {
    PTag8006C554 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 w;
    s16 h;
} Sprt8006CC78;

typedef struct Mode8006CC78 {
    PTag8006C554 tag;
    u32 code[2];
} Mode8006CC78;

void SetDrawMode(Mode8006CC78 *p, s32 dfe, s32 dtd, s32 tpage, void *tw);

typedef struct Obj8008F3B4 {
    u8 _pad0[0x2C21];
    s8 unk1;
    s8 unk2;
    s8 unk3;
    s8 unk4;
    u8 _pad5[0x53];
    s16 unk58;
    s16 unk5A;
    s16 unk5C;
    s16 unk5E;
    s16 unk60[10];
    s16 unk74;
    s16 unk76;
    s16 unk78[10];
    u8 unk8C[10];
    u16 unk96[10];
    u8 _padAA[0x2A];
    Obj80056EF4 *unkD4[3];
    u8 _padE0[0x18];
    Obj80056EF4 *unkF8[3];
    Obj80056EF4 *unk104[3];
} Obj8008F3B4;

extern u8 D_800B8BB4[];
extern u8 D_800B8C2C[][0xC];
extern u8 D_800B8C50[][0xC];

typedef struct Sub80067CF0 {
    u8 unk0;
    u8 _pad1[0x43];
} Sub80067CF0;

typedef struct Elem80067CF0 {
    Sub80067CF0 unk0[16];
    u8 _pad440[0x44C];
} Elem80067CF0;

typedef struct Blk80067CF0_C {
    u8 unk0[0xC];
} Blk80067CF0_C;

typedef struct Blk80067CF0_60 {
    u32 unk0[0x18];
} Blk80067CF0_60;

typedef struct Blk80067CF0_30 {
    u8 unk0[0x30];
} Blk80067CF0_30;

typedef struct Blk80067CF0_38 {
    u32 unk0[0xE];
} Blk80067CF0_38;

typedef struct Blk80067CF0_40 {
    u32 unk0[0x10];
} Blk80067CF0_40;

typedef struct Obj800B7668 {
    u32 unk0[8];
    u32 unk20[15][0x20];
} Obj800B7668;

typedef struct Obj80067CF0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    char unk4[0x40];
    u8 unk44[0x1C];
    u32 unk60[8];
    u32 unk80[0x20];
    u32 unk100[0x20];
    u32 unk180[0x20];
    s32 unk200;
    Blk8005B2CC unk204;
    s16 unk228;
    u8 _pad22A[2];
    s32 unk22C;
    Blk80067CF0_C unk230;
    u8 unk23C;
    u8 unk23D;
    s16 unk23E;
    s32 unk240;
    Blk8005B2CC unk244;
    Blk80067CF0_60 unk268;
    Blk80067CF0_30 unk2C8;
    Blk800AAC20 unk2F8;
    Blk800AAC20 unk398;
    u8 unk438[0x800];
    u8 unkC38[0x20];
    Obj80086654 unkC58;
    Blk80067CF0_38 unkCD0;
    Blk80067CF0_40 unkD08;
    Elem800AD198 unkD48;
    Obj800960C0 unkD4F;
} Obj80067CF0;

extern Elem80067CF0 D_801EFB2C[];
extern u32 D_8004B700[];
extern u32 D_8004B714[];
extern Rect8004FDF4 D_800B7618;
extern Rect8004FDF4 D_800B7620;
extern char D_800B7628[];
extern Obj800B7668 D_800B7668;
extern u8 D_8017E5A0[];

extern u32 D_80180868[2][0x580];
extern u32 D_80183468[2][0x580];
extern u32 D_80186068[2][0x580];
extern u32 D_80188C68[2][0x580];
extern u32 D_8018B868[2][0x580];
extern u32 D_8018E470[2][0x580];
extern u32 D_80191070[2][0x580];
extern u32 D_80193C70[2][0x580];
extern u32 D_80196870[2][0x580];
void func_8009A83C(Db8006C554 *arg0);
extern Rect8004FDF4 D_800BDD14;
extern Rect8004FDF4 D_800BDD1C;
extern Rect8004FDF4 D_800BDD24;
extern Rect8004FDF4 D_800BDD2C;
extern u8 D_8017F498[];
extern u8 D_8017F4A4[];
u8 func_800A869C(s32 arg0);
void func_8004DEB0(Obj8004DEB0 *arg0);
Obj8004DEB0 *func_8004F098(s16 arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, s16 arg6);
void func_80055F08(Obj8004DEB0 *arg0);
void func_80055F70(Obj8004DEB0 *arg0);
s32 func_800B4BD4(u8 arg0);

typedef struct DVec80064C18 {
    s16 vx;
    s16 vy;
} DVec80064C18;

typedef struct SprtUV80064C18 {
    u8 u0;
    u8 v0;
    u16 clut;
    s16 w;
    s16 h;
} SprtUV80064C18;

typedef struct Arg80064C18 {
    SprtUV80064C18 unk0;
    s32 unk8;
} Arg80064C18;

typedef struct ModeSprt80064C18 {
    Mode8006CC78 mode;
    PTag8006C554 tag;
    Elem8006F708 rgb;
    s16 x0;
    s16 y0;
    SprtUV80064C18 uv;
} ModeSprt80064C18;

extern Rect8004FDF4 D_800B75A0[];
extern Elem8006F708 D_800B91A4;
void MargePrim(void *p0, void *p1);
void SetDrawArea(Mode8006CC78 *p, Rect8004FDF4 *r);

extern u8 D_800B8B78[];
extern s16 D_800B8FC4[];
void func_80094E08(void);

void func_800A6034(Obj8004DEB0 *arg0);

typedef struct Sub800A448C {
    s32 unk0;
    u16 unk4;
    u16 unk6;
} Sub800A448C;

void func_8002A490(void *arg0, s32 arg1, s32 arg2);
void func_8009406C(void);
void func_80095044(void);
extern u8 D_800B8BA8[];
extern u8 D_800B8C74[][0xC];
typedef struct Str8_80094EC0 {
    s8 b[8];
} Str8_80094EC0;

typedef struct Str2_80094EC0 {
    s8 b[2];
} Str2_80094EC0;

extern Obj80056EF4 *volatile D_8019C1A0;
extern Obj80056EF4 *D_8019C1A4;
extern Obj80056EF4 *D_8019C1A8;
extern Sub800A448C D_800BDC68[];
extern u8 D_800BDCB8[];
extern u8 D_800BDCC4[];
extern DispEnv800A46AC D_8017F3E8;
void SsSetSerialAttr(s16 arg0, s16 arg1, s16 arg2);
void CdMix(u8 *arg0);
extern s32 D_800B8B70;
extern s32 D_800B8B74;

extern u8 D_80039D22;
void func_80087AEC(Obj8004DEB0 *arg0);
void func_8008878C(void);
void func_80096FFC(Obj8004DEB0 *arg0);
void func_80097930(void);

typedef struct Obj800AA710 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x7];
    u8 unk7F;
    u8 _pad80[0x1];
    u8 unk81;
} Obj800AA710;

void func_800AAB98(Obj8004DEB0 *arg0);

typedef struct Sub80084AE4 {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    Obj80056EF4 *unk8;
    Obj80056EF4 *unkC;
    u8 _pad10[0x34];
    s32 unk44;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 unk50;
} Sub80084AE4;

typedef struct Obj80084AE4 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x72];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub80084AE4 unk7C;
} Obj80084AE4;

typedef struct Sub80084AE4_S32 {
    s32 unk0;
} Sub80084AE4_S32;

extern u8 D_800B8A5C[];
extern u8 D_800B8A64[];
extern u32 *D_801F3704;
extern s32 D_801BC4AC;
void func_8006DD54(Obj80068A20 *arg0);
s32 SquareRoot0(s32 arg0);
void func_8006E490(Obj80068A20 *arg0, s16 arg1);
void func_8006E924(Obj80068A20 *arg0, s16 arg1);
void func_8006EC38(Obj80068A20 *arg0, s16 arg1);
void func_8006EF54(Obj80068A20 *arg0, s16 arg1);

s32 func_8008935C(void);

typedef struct Obj8008D060 {
    u8 unk0[0xA];
    u8 _padA[0x86];
    u8 unk90[0xA0];
    u8 unk130[0xA0];
} Obj8008D060;

typedef struct Obj8008D060_B {
    s16 unk0;
    u8 _pad2[0x38];
    s16 unk3A[0xA];
} Obj8008D060_B;

extern Obj8008D060_B D_8019C0EC;
extern Obj8008D060 D_8019C11C;
extern u8 D_8019C097[];

void func_8008D060(void);
void func_8008D2E0(void);

typedef struct Obj80031BD4 {
    u8 unk0[0x12];
    u8 unk12[0x12];
} Obj80031BD4;

typedef struct Elem800B2398 {
    u8 *unk0;
    u8 *unk4;
    s32 unk8;
    u32 unkC;
} Elem800B2398;

extern Elem800B2398 D_800BE0B8;
extern Elem800B3010 D_800BDFD4[];

void func_800978A8(Obj8004DEB0 *arg0);
void func_800997C8(void);
void func_80099E30(Obj8004DEB0 *arg0);
Obj80056EF4 *func_8009A3B8(void);
void func_8009A4FC(Obj8004DEB0 *arg0);
Obj80056EF4 *func_8009A508(void);
void func_8009A64C(Obj8004DEB0 *arg0);
void func_800A3334(Obj8004DEB0 *arg0);
void func_800A3554(Obj8004DEB0 *arg0);
void func_800A4F44(void);

extern u8 D_80039C5E;
extern u8 D_80039CA8;
extern u8 D_80039D23;
extern u8 D_80039D24;
extern u8 D_80039D25;
extern u8 D_80039D26;
extern u8 D_800BDBFC[];
extern u8 D_800BDC08[];
extern u8 D_800BDC14[];
extern u8 D_800BDC38[];
extern Obj80049F90 D_80049F90;
s32 GetRCnt(s32 arg0);

typedef struct Sub800A310C {
    Obj8004DEB0 *unk0;
    Obj8004DEB0 *unk4;
    s16 unk8;
    s16 unkA;
    u8 _padC[0x4];
    Obj8004DEB0 *unk10;
    Obj80056EF4 *unk14;
    Obj80056EF4 *unk18;
    Obj80056EF4 *unk1C;
    u8 _pad20[0x2];
    u8 unk22;
    u8 unk23;
} Sub800A310C;

typedef struct Obj800A39D8 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub800A310C unk7C;
} Obj800A39D8;

typedef struct Obj8017F684 {
    Obj80056EF4 *unk0[6];
    Obj8004DEB0 *unk18[6];
    Obj8004DEB0 *unk30[6];
} Obj8017F684;

extern u8 D_8017F538[][3];
extern u8 D_8017F54C[][7];
extern Obj8017F684 D_8017F684;

void func_8006035C(Obj80064EB0 *arg0, SVECTOR *arg1);
void func_800646AC(Obj80064EB0 *arg0, SVECTOR *arg1, Rect8004FDF4 *arg2);
Obj8004DEB0 *func_8009A218(void);

typedef struct Obj800B20A4 {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x1];
    u8 unk5;
    u8 _pad6[0x66];
    s32 unk6C;
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 _pad7C[0x14];
    Obj80056EF4 *unk90;
    u8 _pad94[0x4];
    u8 unk98;
    u8 unk99;
    u8 _pad9A[0x2];
} Obj800B20A4;

extern u8 D_800BDED8[];
void func_8008DCB0(Obj8004DEB0 *arg0);
void func_800902EC(void);
void func_80090B90(void);
void func_8009504C(Obj8004DEB0 *arg0);
void func_800953A0(Obj8004DEB0 *arg0);
Obj800B20A4 *func_800B20A4(void);
void func_800A3D30(Obj800A3D30 *arg0);
void func_800A3D90(Obj8004DEB0 *arg0);
void func_800A3E5C(Obj8004DEB0 *arg0);

typedef struct Sub800AB584 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3[0x3];
    u8 unk6;
    u8 _pad7[0x1];
    Obj80056EF4 *unk8;
    Obj80056EF4 *unkC;
} Sub800AB584;

typedef struct Obj800AB584 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub800AB584 unk7C;
} Obj800AB584;

extern u8 D_800BDD4C[];
extern u8 D_800BDD58[];
void func_800AAC20(u8 arg0, Obj800AAC20 *arg1);
void func_800AB584(Obj800AB584 *arg0);
void func_800AB938(Obj8004DEB0 *arg0);
void func_800AD868(Obj800AD868 *arg0);
Obj800ADC4C *func_800ADC4C(s32 arg0, u8 *arg1, s16 arg2, u8 arg3, u8 arg4);
void func_800AB8D8(void);
void func_800AE184(void);
extern Blk8005B2CC D_800419B8[];

typedef struct Sub800695E8 {
    u8 _pad0[0x8];
    u8 unk8;
    u8 unk9;
    u8 _padA[0xB];
    u8 unk15;
} Sub800695E8;

void func_80069C80(Obj8004DEB0 *arg0);
void func_8008E6C4(Obj8004DEB0 *arg0);
void func_80095778(Obj8004DEB0 *arg0);
extern Obj80056EF4 *D_8017F4D8[];
extern Obj80056EF4 *D_8017F508[];
extern u8 D_800BDE18[];
extern u8 D_800BDE24[];
extern u8 D_800BDE30[];
extern u8 D_800BDE3C[];
extern u8 D_800BDE48[];
extern u8 D_800BDE54[];
extern u8 D_800BDE60[];
extern u8 D_800BDE6C[];
extern u8 D_800BDE78[];
extern u8 D_800BDE84[];
extern u8 D_800BDE90[];
extern u8 D_800BDE9C[];
typedef struct Sub800B0CF0 {
    u8 unk0;
    u8 unk1;
} Sub800B0CF0;

void func_800B0CF0(Obj800B1924 *arg0);
void func_800B146C(Obj800B1924 *arg0);
void func_800B1924(Obj800B1924 *arg0);
void func_800B1980(u8 *arg0, u8 *arg1);
void func_800902A4(Obj8004DEB0 *arg0);
void func_80090400(Obj8004DEB0 *arg0);
void func_80090C58(Obj8004DEB0 *arg0);
void func_80093B4C(Obj8004DEB0 *arg0);
void func_80093EA0(Obj8004DEB0 *arg0);
void func_80093EE8(void);
void func_80094DC0(Obj8004DEB0 *arg0);
void func_80095F4C(Obj8004DEB0 *arg0);
void func_800960B4(Obj8004DEB0 *arg0);
void func_800996E4(Obj8004DEB0 *arg0);
void func_80099ECC(Obj8004DEB0 *arg0);
void func_8009A030(Obj8004DEB0 *arg0);
void func_8009A1D0(Obj8004DEB0 *arg0);
void func_8009A370(Obj8004DEB0 *arg0);

typedef struct Obj8004F588 {
    u8 _pad0[0x7C];
    s16 unk7C;
} Obj8004F588;

void func_8004EDC0(Obj8004EDC0 *arg0);
void func_8004F588(Obj8004F588 *arg0);
void func_8004F624(Obj8004DEB0 *arg0, s16 arg1, s16 arg2, s16 arg3);
void func_80053E98(Obj80053AB4 *arg0);
void func_80073D20(void);
void func_80074F5C(s32 arg0, u8 *arg1);
void func_80090D60(s32 arg0, u8 *arg1);
extern u8 D_800BDC44[];
void func_800A39D8(Obj800A39D8 *arg0);
extern u8 D_80040850[];
void func_800AA520(Obj800AA710 *arg0);
void func_800AA61C(Obj800AA710 *arg0);
void func_800AA710(Obj800AA710 *arg0);

typedef struct Obj8004F2CC {
    u8 _pad0[0x2];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x3C];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    u8 _pad7C[0x2];
    u8 unk7E;
    u8 unk7F;
    Obj8004F6DC *unk80;
} Obj8004F2CC;

typedef struct Sub80055950 {
    u8 _pad0[0x1C];
    s32 unk1C[2];
    u8 _pad24[0x4];
    u8 unk28;
} Sub80055950;

void func_8004F4A4(Obj8004F4A4 *arg0);
Obj8004F6DC *func_8004F6DC(s16 arg0, s16 arg1, Obj8004F6DC *arg2);
s32 func_80029BA0(const char *arg0);
void func_80055B3C(Obj8004DEB0 *arg0);
void func_80055BA4(Obj8004DEB0 *arg0);

typedef struct Sub8007F30C {
    u8 _pad0[0x9];
    u8 unk9;
    u8 unkA;
    u8 _padB[0x5];
    Sub8006DCEC *unk10;
} Sub8007F30C;

typedef struct Obj8007F7B0 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x4];
    s16 unkA;
    u8 *unkC;
    u8 _pad10[0x4];
    s16 unk14;
    s16 unk16;
    u8 _pad18[0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 _pad54[0x1C];
    void (*unk70)();
    void (*unk74)();
    void (*unk78)();
    Obj8007F9C4 *unk7C;
    u8 unk80;
} Obj8007F7B0;

extern u8 D_800B84D8[];
extern u8 D_800B84E4[];
Obj8007F7B0 *func_8007F7B0(u8 arg0, Obj8007F9C4 *arg1);
Obj8007FED0 *func_8007FB44(Obj8007F9C4 *arg0);

extern MATRIX D_800B6ECC;
extern Sub800501BC D_801A2320[];
extern Sub800501BC D_801A2358;
extern Sub800501BC D_801A2390;
extern Sub800501BC D_801A23C8;
extern Sub800501BC D_801A2400;
extern Sub800501BC D_801A2438;
extern Sub800501BC D_801A2470;
extern Sub800501BC D_801A24A8;
extern Sub800501BC D_801A24E0;
extern Sub800501BC D_801A2518;
extern Obj8004DEB0 D_801A3628[];
extern Obj8004DEB0 D_801A4738[];
extern Obj8004DEB0 D_801A7178[];
extern Obj8004DEB0 D_801A9BB8[];
extern Obj8004DEB0 D_801AD638[];
extern Obj8004DEB0 D_801B10B8[];
extern Obj8004DEB0 D_801B4B38[];
extern Obj8004DEB0 D_801B7578[];
extern Obj8004DEB0 D_801B8F78[];
extern Obj8004DEB0 D_801BA978[];
extern Obj8004DEB0 D_801BC378[];

extern u8 D_800B6F28[];
extern u8 D_800B6F34[];

typedef struct Elem8017E474 {
    u8 unk0[9];
    u8 unk9[9];
    u8 unk12[9];
} Elem8017E474;

typedef struct Elem801F5098 {
    Blk8005B2CC unk0;
    s16 unk24;
    u8 _pad26[0x2];
    s32 unk28;
} Elem801F5098;

extern u8 D_8017E448[];
extern u8 D_8017E454[][4];
extern Elem8017E474 D_8017E474[];
extern Elem801F5098 D_801F5098[];

typedef struct Obj800653D4 {
    u8 _pad0[0x8];
    u16 unk8;
    u8 _padA[0x2];
    Arg80064C18 *unkC;
    u8 _pad10[0x4];
    u16 unk14;
    u16 unk16;
    u32 *unk18[2];
    u8 _pad20[0x28];
    s32 unk48;
    s32 unk4C;
} Obj800653D4;

typedef struct Db800653D4 {
    DispEnv800A46AC disp;
    Sub80072134 sub[10];
    u8 _pad3FC[0x1905C];
} Db800653D4;

extern Db800653D4 D_801BCE74[];
extern Elem8006F708 D_800B8D80;
void func_800653D4(Obj800653D4 *arg0);
void func_800656B8(Obj800653D4 *arg0);

typedef struct DirEntry80066CB0 {
    u8 name[20];
    s32 attr;
    s32 size;
    struct DirEntry80066CB0 *next;
    s32 head;
    u8 system[4];
} DirEntry80066CB0;

DirEntry80066CB0 *func_80029BB0(char *pattern, DirEntry80066CB0 *entry);
DirEntry80066CB0 *func_80029BC0(DirEntry80066CB0 *entry);
extern u32 D_8004B6B8[];
extern u32 D_8004B6CC[];

typedef struct Sub8004E2BC {
    u8 _pad0[0x1];
    u8 unk1;
    u8 _pad2[0x72];
    void (*unk74)();
    u8 _pad78[0x4];
    s16 unk7C;
    u8 _pad7E[0x2];
    Obj8004DEB0 *unk80;
} Sub8004E2BC;

typedef struct Obj8004E2BC {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x8];
    Sub8004E2BC *unk80[6];
    Obj8004DEB0 *unk98;
    u8 _pad9C[0x4];
    Obj8004DEB0 *unkA0;
    Obj8004DEB0 *unkA4;
    u8 _padA8[0x6];
    s8 unkAE;
    s8 unkAF;
    u8 unkB0;
} Obj8004E2BC;

typedef struct Sub800531B8 {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    Obj8004DEB0 *unk8;
    Obj8004DEB0 *unkC;
    Obj8004DEB0 *unk10;
    u8 _pad14[0x8];
    s32 unk1C[2];
    s8 unk24;
    u8 _pad25[0x3];
    u8 unk28;
} Sub800531B8;

typedef struct Obj800531B8 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub800531B8 unk7C;
} Obj800531B8;

typedef struct Sub800542F0 {
    Obj8004DEB0 *unk0;
    void (*unk4)();
    u8 _pad8[0xC];
    Obj80056EF4 *unk14;
    Obj80056EF4 *unk18;
    u8 _pad1C[0xA];
    s8 unk26;
    u8 unk27;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
} Sub800542F0;

typedef struct Obj800542F0 {
    u8 _pad0[0x74];
    void (*unk74)();
    u8 _pad78[0x4];
    Sub800542F0 unk7C;
} Obj800542F0;

extern u8 D_800B6FC8;
extern u8 D_8004B190[];
extern u8 D_8004B1AC[];
void func_8005489C(Obj80053C98 *arg0);
void func_80054AB0(Obj80053C98 *arg0);
void func_80054F1C(Obj80053C98 *arg0);
void func_80055580(Obj80053C98 *arg0);

extern s32 D_800B6FC4;
void func_80053878(Obj8005552C *arg0);
void func_80053924(Obj8004DEB0 *arg0);
void func_8005571C(Obj8004DEB0 *arg0);

void func_8004E894(Obj8004E894 *arg0);
void func_8004EC24(Obj8004EC24 *arg0);
void func_8004F7E8(Obj8004DEB0 *arg0);
void func_8004FD3C(Obj8004DEB0 *arg0);
void func_8005B024(void);
void func_8005F054(u8 arg0);
void func_8005F1DC(u8 arg0);
void func_80086E80(void);
void func_8008C394(void);
void func_80096424(void);

void func_800566AC(Obj8004DEB0 *arg0);
void func_800567B8(Obj8004DEB0 *arg0);
void func_80056B60(Obj8004DEB0 *arg0);

typedef struct Sub80068FBC {
    u8 _pad0[0x8];
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u32 *unkC;
    u8 _pad10[0x4];
    u8 unk14;
    u8 unk15;
    u8 _pad16[0x32];
    u8 unk48;
} Sub80068FBC;

extern u8 D_8004B758[];
extern u8 D_8004B770[];
void func_80069490();
void func_8006957C();
void func_8006A14C();
void func_8006AFA0();
void func_8006B080();
void func_8006B194(Obj8004DEB0 *arg0);
void func_8006F590();

typedef struct Sub8006A3EC {
    u8 _pad0[0x30];
    Obj80056EF4 *unk30;
    Obj80056EF4 *unk34;
    Obj80056EF4 *unk38;
    Obj80056EF4 *unk3C;
    Obj80056EF4 *unk40;
    Obj80056EF4 *unk44;
    u8 unk48;
    u8 unk49;
    s8 unk4A;
    s8 unk4B;
    u16 unk4C;
    u8 unk4E;
} Sub8006A3EC;

void func_8006AAC4(Obj8006AB34 *arg0);
void func_8006AB34(Obj8006AB34 *arg0);
void func_8006ABA4(Obj8006AB34 *arg0);
void func_8006AE34(Obj8004DEB0 *arg0);

typedef struct Sub8007DFF0 {
    u8 _pad0[0x9];
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 _padC[0x4];
    Obj80056EF4 *unk10;
    Obj80056EF4 *unk14;
    Obj80056EF4 *unk18;
    Obj80056EF4 *unk1C;
    Obj8007F7B0 *unk20;
    Obj8007F7B0 *unk24;
    Obj8007F7B0 *unk28;
    Obj8007FED0 *unk2C;
    Obj8004DEB0 *unk30;
} Sub8007DFF0;

extern u8 D_800B83DC[];
extern u8 D_800B83E8[];
extern u8 D_800B8484[];
extern u8 D_800B8490[];
extern u8 D_800B849C[];
extern u8 D_800B84A8[];
extern u8 D_800B84B4[];
extern u8 D_800B84C0[];
extern u8 D_800B84CC[];
extern u8 *D_800B85BC;
extern u8 *D_800B85C0;
extern u8 *D_800B85C4;
extern u8 *D_800B85C8;
extern u8 *D_800B85CC[];
extern u8 *D_800B8254;
extern u8 *D_800B8258;
extern Rgb800AAC20 D_801BCDE8[4][4];
Obj8004DEB0 *func_8007F2A8(void *arg0);
void func_8007E450(Obj8004DEB0 *arg0);
void func_8007F598(Obj8007F598 *arg0);

typedef struct PolyFT48005F5E8 {
    PTag8006C554 tag;
    Elem8006F708 rgb0;
    s32 xy0;
    u8 u0;
    u8 v0;
    u16 clut;
    s32 xy1;
    u8 u1;
    u8 v1;
    u16 tpage;
    s32 xy2;
    u8 u2;
    u8 v2;
    u16 pad1;
    s32 xy3;
    u8 u3;
    u8 v3;
    u16 pad2;
} PolyFT48005F5E8;

typedef union XY8005F5E8 {
    s32 xy;
    struct {
        s16 x;
        s16 y;
    } p;
} XY8005F5E8;

typedef struct PolyG48005F5E8 {
    PTag8006C554 tag;
    Elem8006F708 rgb0;
    XY8005F5E8 v0;
    Elem8006F708 rgb1;
    XY8005F5E8 v1;
    Elem8006F708 rgb2;
    XY8005F5E8 v2;
    Elem8006F708 rgb3;
    XY8005F5E8 v3;
} PolyG48005F5E8;

extern Elem8006F708 D_800B755C;
extern Rect8004FDF4 D_800B7560[];
extern Elem8006F708 D_800B7570;
extern Elem8006F708 D_800B7574;
extern Rect8004FDF4 D_800B7578[];
void SetTexWindow(Mode8006CC78 *p, Rect8004FDF4 *tw);
typedef struct ModeSprt80060168 {
    Mode8006CC78 mode;
    Sprt8006CC78 sprt;
} ModeSprt80060168;

extern u16 D_800B758A[];
extern s32 D_800B7590;
void func_8005F5E8(Obj80064EB0 *arg0);
void func_80060168(Obj80064EB0 *arg0);
void func_80060ABC(Obj80064EB0 *arg0, SVECTOR *arg1);
void func_80060E10(Obj80064EB0 *arg0, SVECTOR *arg1);
void func_80061164(Obj80064EB0 *arg0, SVECTOR *arg1);
void func_800617A8(Obj80064EB0 *arg0, SVECTOR *arg1);
void func_80061B00(Obj80064EB0 *arg0, SVECTOR *arg1);
void func_80061E58(Obj80064EB0 *arg0, SVECTOR *arg1);
void func_80062D58(Obj80064EB0 *arg0, SVECTOR *arg1);
void func_800634C4(Obj80064EB0 *arg0, SVECTOR *arg1);
void func_8006381C(Obj80064EB0 *arg0, SVECTOR *arg1);
void func_80063F64(Obj80064EB0 *arg0, SVECTOR *arg1);

typedef struct Obj800411F4 {
    u8 _pad0[0x1C];
    u16 unk1C;
} Obj800411F4;

typedef struct Elem800BB300 {
    u8 _pad0[0x6];
    u8 unk6;
    u8 _pad7;
    u16 unk8;
    u8 _padA[0x2];
    u16 unkC;
    s16 unkE;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 _pad13;
    u16 unk14;
    u8 _pad16[0x2];
} Elem800BB300;

extern Obj800411F4 D_800411F4;
extern Elem800BB300 D_800BB300[];
extern Elem800BB300 D_800BB3C0[];
extern Elem800BB300 D_800BB540[];
extern u8 D_8017EF0C[][9];
extern u8 D_8017EF20[];
extern u8 D_8017EF30[][7];
void func_8008630C(Obj8004DEB0 *arg0);

typedef struct VECTOR {
    s32 vx;
    s32 vy;
    s32 vz;
    s32 pad;
} VECTOR;

typedef struct DbInit8009B414 {
    DrawEnv8009A83C draw;
    DispEnv800A46AC disp;
} DbInit8009B414;

typedef struct ObjList8009B414 {
    Obj8004DEB0 **end;
    Obj8004DEB0 *ptrs[0x1FE];
} ObjList8009B414;

extern s16 D_801A2560;
extern Rect8004FDF4 D_8017F3E0;
extern Rect8004FDF4 D_800BCB68;
extern Rect8004FDF4 D_800BCB70;
extern Rect8004FDF4 D_800BCB78;
extern Rect8004FDF4 D_800BCB80;
extern Rect8004FDF4 D_800BCB88;
extern Rect8004FDF4 D_800BCB90;
extern Rect8004FDF4 D_800BCB98;
extern MATRIX D_800B8D84[];
extern ObjList8009B414 D_801BC5E8;

void func_80012298(void);
void func_80050D58(void);
void ClearOTagR(u32 *ot, s32 n);
void DrawOTag(u32 *p);
s32 FntFlush(s32 id);
MATRIX *RotMatrix(SVECTOR *r, MATRIX *m);
MATRIX *TransMatrix(MATRIX *m, VECTOR *v);
MATRIX *CompMatrix(MATRIX *m0, MATRIX *m1, MATRIX *m2);
MATRIX *MulMatrix0(MATRIX *m0, MATRIX *m1, MATRIX *m2);
void SetLightMatrix(MATRIX *m);
MATRIX *ScaleMatrix(MATRIX *m, VECTOR *v);

extern u8 *D_800BB898[];
extern u8 *D_800BB8D8[];
extern u8 *D_800BB90C[];
extern u8 *D_800BB940[];
extern u8 *D_800BB964[];
extern u8 *D_800BB97C[];
extern u8 *D_800BB9A0[];
extern u8 *D_800BB9C0[];
extern u8 *D_800BB9E0[];
extern u8 *D_800BBA00[];
extern u8 *D_800BBA20[];
extern u8 *D_800BBA34[];
extern u8 **D_800BBA58[];
extern u8 *D_800BBA84[];
extern u8 *D_800BBA8C[];
extern u8 *D_800BBA9C;
extern u8 *D_800BBAA0;
extern u8 *D_800BBAA4[];
extern u8 *D_800BBAB8[];
extern u8 *D_800BBACC[];
extern u8 *D_800BBAD8[];
extern u8 D_8017F358[][10];

#endif /* FDAT201_H */
