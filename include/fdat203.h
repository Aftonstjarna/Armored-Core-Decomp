#ifndef FDAT203_H
#define FDAT203_H

#include "common.h"
#include "gte.h"

/* @types */
typedef struct Vs8004BF94 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
} Vs8004BF94;

typedef struct Sub8004EE14 {
    u8 _pad0[0x4];
    u16 unk4;
    u16 unk6;
    s32 unk8;
    u16 unkC[1];
} Sub8004EE14;

typedef struct Sub8004EC58 {
    s16 unk0;
    s16 unk2;
} Sub8004EC58;

typedef struct Sub8004EFC8 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    s8 unk3;
} Sub8004EFC8;

typedef struct Elem8004F1D4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Elem8004F1D4;

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Obj8004EE14 {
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
    Sub8004EE14 *unk1C;
    Elem8004F1D4 unk20[6];
    u8 _pad50[0x4];
    u8 unk54;
    u8 unk55;
    Sub8004EC58 unk56[4];
    u8 _pad66[0x2];
} Obj8004EE14;

typedef struct Elem8004EE14 {
    u8 _pad0[0x10];
    s16 unk10;
} Elem8004EE14;

typedef struct Sub8004F1D4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub8004F1D4;

typedef struct Elem80054008 {
    s16 unk0[3];
    s16 unk6[3];
    s16 unkC[3];
    s16 unk12;
    s16 unk14[3][3];
    u16 unk26;
    s32 unk28[3];
    u8 _pad34[0x14];
    struct Elem80054008 *unk48;
    s16 unk4C[3];
    s16 unk52[3];
    s16 unk58[3];
    s16 unk5E[3];
    s16 unk64[3];
    u8 _pad6A[0x12];
} Elem80054008;

typedef struct Elem80056B30 {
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
} Elem80056B30;

typedef struct Rect800567D0 {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect800567D0;

typedef struct Elem8006E85C {
    u32 unk0;
    s16 unk4;
    u8 _pad6[0x8];
    u16 unkE;
    u32 unk10;
} Elem8006E85C;

typedef struct Obj8006FD84 {
    u16 unk0;
    u8 _pad2[0x2];
    s32 unk4[8];
    s32 unk24[8];
    s32 unk44[8];
    Elem8006E85C unk64[1];
} Obj8006FD84;

typedef struct Obj800732FC {
    struct Sub8007334C *unk0;
    struct Elem80077894 *unk4;
    Sub8004F1D4 unk8;
    s16 unkE;
    Sub8004F1D4 unk10;
    s16 unk16;
    Sub8004F1D4 unk18;
    u8 _pad1E[0x2];
    Sub8004DE88 unk20;
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    u16 unk32;
    u8 _pad34[0x2];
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
    s32 unk48;
    void (*unk4C)(struct Obj800732FC *);
    void (*unk50)(struct Obj800732FC *, u8);
    void (*unk54)(struct Obj800732FC *, s32, s32);
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    Obj8004EE14 unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x8];
    u8 unkDC;
    u8 _padDD[0x3];
    struct Obj800732FC *unkE0;
    Sub8004F1D4 unkE4;
    u8 _padEA[0x2];
    u8 unkEC;
    u8 _padED[0x3];
    s32 unkF0;
    Sub8004DE88 unkF4;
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
    u8 _pad166[0xA];
} Obj800732FC;

typedef struct Hit800736CC {
    s32 unk0;
    Obj800732FC *unk4;
} Hit800736CC;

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

typedef struct Obj8008196C {
    s32 unk0;
    s32 unk4;
    u8 _pad8[0xE];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
} Obj8008196C;

typedef struct Obj800744D0 {
    u8 _pad0[0x164];
    u16 unk164;
} Obj800744D0;

typedef struct Sub80073FAC {
    u8 unk0;
    u8 _pad1[0x1];
    u16 unk2;
    u8 unk4;
} Sub80073FAC;

typedef struct Elem8007A590 {
    s32 unk0;
    u8 _pad4[0x8];
    s16 unkC;
    s16 unkE;
    s32 unk10[6];
    s32 unk28[2];
} Elem8007A590;

typedef struct Sub80050998 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
} Sub80050998;

typedef struct Elem8007CB08 {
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
} Elem8007CB08;

typedef struct Obj800781F0 {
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
    u16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    Sub8004DE88 unk30;
    Sub8004DE88 unk38;
    Sub8004DE88 unk40;
    u8 unk48;
    u8 _pad49[0x3];
    struct Sub800787B0 *unk4C;
    u8 _pad50[0x30];
    Obj8008196C *unk80;
    Elem8007A590 unk84[8];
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
    Sub80050998 unk226;
    Sub80050998 unk236;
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
    u8 _pad262[0x2];
    u16 unk264;
    u16 unk266;
    u16 unk268;
    u16 unk26A;
    u16 unk26C;
    u8 _pad26E[0x2];
    u16 unk270;
    u16 unk272;
    u8 unk274;
    u8 unk275;
    u8 unk276;
    u8 unk277;
    u8 unk278;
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
    u8 _pad298[0x2];
    u16 unk29A;
    u16 unk29C;
    u8 _pad29E[0x2];
    u16 unk2A0;
    u16 unk2A2;
    u16 unk2A4;
    u16 unk2A6;
    u8 _pad2A8[0x2];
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
    Sub80073FAC unk2B8;
    u16 unk2BE;
    s32 unk2C0;
    u8 _pad2C4[0x14];
    u8 unk2D8;
    u8 _pad2D9[0x1];
    Elem8007CB08 unk2DA[3];
    u8 _pad38E[0x2];
    u8 unk390;
    u8 _pad391[0x3];
    struct Obj800732FC *unk394;
    u8 _pad398[0x4];
} Obj800781F0;

typedef struct Obj800825D4 {
    u8 _pad0[0x6];
    s16 unk6;
    s32 unk8;
    u8 _padC[0x6];
    s16 unk12;
    void (*unk14)(struct Obj800825D4 *);
    Sub8004F1D4 unk18;
    u8 unk1E;
    u8 unk1F;
    u8 unk20;
    u8 unk21;
} Obj800825D4;

typedef union Sub80088694 {
    s16 unk0;
    u8 b[3];
} Sub80088694;

typedef struct Obj8008825C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    u8 unk18;
    u8 _pad19[0x1];
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    Sub8004F1D4 unk24;
    s16 unk2A;
    u8 _pad2C[0x4];
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    Sub80088694 unkB8;
    u16 unkBC;
    u16 unkBE;
} Obj8008825C;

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

typedef struct Sub80053304 {
    u32 unk0;
    u8 _pad4;
    u8 unk5;
    u8 _pad6[0x2];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Sub80053304;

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
    Sub80053304 *unk1C;
    struct Elem80054008 *unk20;
    struct Obj800558A8 **unk24;
} Obj800558A8;

typedef struct Elem8005460C {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x68];
} Elem8005460C;

typedef struct Obj80055E20 {
    u8 _pad0[0x20];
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

typedef struct Obj80085394 {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x4];
    u16 unk18;
    u16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x9C];
    u16 unkBA;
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

typedef struct Sub800507B8 {
    s16 unk0;
    s16 unk2;
} Sub800507B8;

typedef struct Buf800573FC {
    u8 *unk0;
    u8 *unk4;
    u8 *unk8;
} Buf800573FC;

typedef struct Obj80056BEC {
    u32 *unk0;
    u8 unk4[0x5C];
    u8 unk60[0x14];
    Buf800573FC unk74;
} Obj80056BEC;

typedef struct Obj80056B58 {
    s32 unk0;
    Obj80056BEC unk4[2];
} Obj80056B58;

typedef struct Ptr80056B58 {
    Obj80056BEC *unk0;
} Ptr80056B58;

typedef struct Obj8006C9D4 {
    u8 _pad0[0x6];
    s16 unk6;
} Obj8006C9D4;

typedef struct Obj8006D0DC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Obj8006D0DC;

typedef struct Sub8006D560 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Sub8006D560;

typedef struct Obj8006E5B8 {
    u8 _pad0[0x50];
    Sub8004F1D4 unk50;
    u8 _pad56[0x2];
    Sub8004F1D4 unk58;
    u8 _pad5E[0x2];
    s32 unk60;
    u8 _pad64[0x3A];
    Sub8004F1D4 unk9E;
    s32 unkA4;
    u8 _padA8[0x28];
    s32 unkD0;
    u8 _padD4[0x10];
    s32 unkE4;
} Obj8006E5B8;

typedef struct Obj80077248 {
    u8 _pad0[0x8];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x1C];
    u16 unk2A;
    u8 _pad2C[0x2];
    s16 unk2E;
} Obj80077248;

typedef struct Sub80077894 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
} Sub80077894;

typedef struct Elem80077894 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x2];
    s16 unk8;
    u8 _padA[0x1E];
    Sub8004EE14 *unk28;
} Elem80077894;

typedef struct Obj80077854 {
    u8 *unk0;
    Elem80077894 *unk4;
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
    struct Obj80077854 *unk48;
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
    Sub8004DE88 unk76;
    u8 _pad7E[0x2];
    Sub8004EE14 *unk80;
    u8 _pad84[0x78];
    Sub80077894 unkFC;
    u8 _pad106[0x42];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0xA];
} Obj80077854;

struct Elem8006DC20;
struct Elem80072A30;

typedef struct Obj80077A7C {
    void (*unk0)();
    u8 _pad4[0x4];
    s32 (*unk8)(s32);
    u8 _padC[0x4];
    void (*unk10)(Obj80077854 *);
    void (*unk14)();
    u8 _pad18[0x8];
    void (*unk20[0x10])(Obj80077854 *);
    void (*unk60[0x10])(struct Elem8006DC20 *);
    void (*unkA0[1])(struct Elem80072A30 *);
} Obj80077A7C;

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

typedef struct Elem8004C840 {
    s16 unk0;
    u8 _pad2[0x2];
    u32 *unk4;
} Elem8004C840;

typedef struct Elem8004D6E4 {
    u16 unk0;
    s8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    s16 unk6;
    s16 unk8;
} Elem8004D6E4;

typedef struct Elem800529A8 {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    u16 unk6;
    s16 unk8;
} Elem800529A8;

typedef struct Sub80056450 {
    u8 _pad0[0x14];
} Sub80056450;

typedef struct Sub80056354A {
    s16 unk0[9];
} Sub80056354A;

typedef struct Sub80056354B {
    u8 unk0[4];
} Sub80056354B;

typedef struct Elem80056354 {
    Sub80056450 unk0;
    Sub80056354A unk14;
    Sub80056354B unk26;
    u16 unk2A;
} Elem80056354;

typedef struct Elem80056450 {
    Sub80056450 unk0;
    Sub80056450 unk14;
    Sub80056450 unk28;
    Sub80056450 unk3C;
    Sub80056354A unk50;
    Sub80056354B unk62;
    u16 unk66;
} Elem80056450;

typedef struct Elem80056D5C {
    u8 unk0[0x5C];
    u8 unk5C[0x24];
} Elem80056D5C;

typedef struct Sub80072488 {
    void (*unk0)(struct Elem8006DC20 *);
    void (*unk4)();
    Sub8004DE88 unk8;
} Sub80072488;

typedef struct Sub800718CC {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Sub800718CC;

typedef struct Sub80071D84 {
    Obj800732FC *unk0;
    Sub8004DE88 unk4;
} Sub80071D84;

typedef struct Obj800718CC {
    Obj8006D0DC unk0;
    s16 unkE;
    Sub8004DE88 unk10;
    Sub800718CC unk18;
    u16 *unk28;
    Sub80072488 *unk2C;
    u8 _pad30[0x10];
} Obj800718CC;

typedef struct Elem8006DC20 {
    Obj8006D0DC unk0;
    s16 unkE;
    Obj8006D0DC unk10;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    u16 *unk28;
    Sub80072488 *unk2C;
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
    u8 _pad3E[2];
} Elem8006DC20;

typedef struct Sub80071148 {
    u8 _pad0[0xE];
    u16 unkE;
} Sub80071148;

typedef struct Elem80071148 {
    Sub80071148 *unk0;
    u8 _pad4[0xA];
    s16 unkE;
    u8 _pad10[0xC];
} Elem80071148;

typedef struct Sub80072A30 {
    void (*unk0)(struct Elem80072A30 *);
    void (*unk4)();
} Sub80072A30;

typedef struct Pair80060B3C {
    s16 unk0;
    s16 unk2;
} Pair80060B3C;

typedef struct Elem80072A30 {
    Sub8004F1D4 unk0;
    s16 unk6;
    Sub8004F1D4 unk8;
    s16 unkE;
    Pair80060B3C unk10;
    Sub80072A30 *unk14;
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
} Elem80072A30;

typedef struct Obj80076F38 {
    s32 unk0;
    u8 _pad4[0x4];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x1C];
    u16 unk2A;
    u8 _pad2C[0x1C];
    struct Obj80076F38 *unk48;
} Obj80076F38;

typedef struct Elem80076F38 {
    u8 _pad0[0x6];
    s16 unk6;
} Elem80076F38;

typedef struct Sub80076F38 {
    u8 _pad0[0x4];
    Elem80076F38 *unk4;
} Sub80076F38;

typedef struct Obj800771CC {
    u8 _pad0[0x8];
    u16 unk8;
    u8 _padA[0x2];
    u16 unkC;
    u8 _padE[0x20];
    u16 unk2E;
} Obj800771CC;

typedef struct Sub800771CC {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub800771CC;

typedef struct PrmA80060B3C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    u16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    Sub8004DE88 unk10;
    u8 _pad18[0xC];
    Pair80060B3C unk24;
} PrmA80060B3C;

typedef struct PrmB80060B3C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    Pair80060B3C unk8;
    u16 unkC;
    s16 unkE;
} PrmB80060B3C;

typedef struct PrmC80060B3C {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} PrmC80060B3C;

typedef struct PrmD80060B3C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x8];
    Sub8004F1D4 unkE;
    u8 _pad14[0x2];
    s16 unk16;
} PrmD80060B3C;

typedef struct PrmE80060B3C {
    u16 unk0;
    u16 unk2;
    Sub8004DE88 unk4;
    Sub8004DE88 unkC;
    Sub8004DE88 unk14;
} PrmE80060B3C;

typedef struct PrmG80060B3C {
    Pair80060B3C unk0;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} PrmG80060B3C;

typedef union Prm80060B3C {
    PrmA80060B3C p0;
    PrmB80060B3C p1;
    PrmC80060B3C p2;
    PrmD80060B3C p3;
    PrmE80060B3C p4;
    PrmG80060B3C p6;
} Prm80060B3C;

typedef struct Elem8008223C {
    Sub8004F1D4 unk0;
    s16 unk6;
    u32 unk8;
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 _pad11;
    s16 unk12;
    void (*unk14)();
    u8 _pad18[0xA0];
    Prm80060B3C unkB8;
} Elem8008223C;

typedef struct Sub800844D8 {
    u8 unk0[4];
} Sub800844D8;

typedef struct Elem8008422C {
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
    Sub800844D8 unk22;
    u8 unk26;
    u8 unk27;
    u8 unk28;
    u8 _pad29[0x3];
    s32 unk2C;
} Elem8008422C;

typedef struct Sub8008422C {
    u8 _pad0[0x12];
    s16 unk12;
} Sub8008422C;

typedef struct Obj8008422C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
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
} Obj8008422C;

typedef struct Obj80085500 {
    u8 _pad0[0x6];
    s16 unk6;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 unk11;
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
} Obj80085500;

typedef struct Elem80085500 {
    u16 unk0;
    u8 _pad2[0x2];
    s16 unk4;
    s16 unk6;
} Elem80085500;

typedef struct Sub80085500 {
    u8 unk0;
    u8 _pad1[0x3];
    u16 *unk4;
} Sub80085500;

typedef struct Obj80088FF0 {
    u8 _pad0[0x54];
    void (*unk54)(struct Obj80088FF0 *, s32);
} Obj80088FF0;

typedef struct Elem80083FD4 {
    u16 unk0;
    u8 _pad2[0x6];
} Elem80083FD4;

typedef struct Obj80083FD4 {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x5];
    u8 unk19;
    s16 unk1A;
    s16 unk1C;
    u16 unk1E;
    u8 _pad20[0x9A];
    s16 unkBA;
} Obj80083FD4;

typedef struct Obj80084080 {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x4];
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 _pad22[0x98];
    s16 unkBA;
    s16 unkBC;
} Obj80084080;

typedef struct Obj80085948 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x3];
    void (*unk14)();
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
} Obj80085948;

typedef struct Obj80084498 {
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
} Obj80084498;

typedef struct Obj80085BCC {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x3];
    void (*unk14)();
    Sub8004DE88 unk18;
    Sub8004DE88 unk20;
    Sub800844D8 unk28;
    u8 _pad2C[0x8C];
    Sub800844D8 unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj80085BCC;

typedef struct Sub80085D1C {
    s16 unk0[7];
} Sub80085D1C;

typedef struct Obj80085D1C {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x3];
    void (*unk14)();
    Sub8004DE88 unk18;
    Sub8004DE88 unk20;
    u8 _pad28[0x90];
    Sub80085D1C unkB8;
    Sub8004DE88 unkC6;
    s16 unkCE;
} Obj80085D1C;

typedef union Sub80086444 {
    Sub8004F1D4 unk0;
    u8 b;
} Sub80086444;

typedef struct Obj80086444 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0x8];
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    Sub80086444 unk18;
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
    Sub800844D8 unkCC;
} Obj80086444;

typedef struct Obj80086714 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0xA];
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 _pad18[0x6];
    s16 unk1E;
    u8 _pad20[0x8];
    Sub800844D8 unk28;
    u8 _pad2C[0x8C];
    Sub800844D8 unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj80086714;

typedef struct Obj800844D8 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA7];
    s16 unkB8;
    s16 unkBA;
    Sub8004DE88 unkBC;
    Sub8004DE88 unkC4;
    Sub800844D8 unkCC;
} Obj800844D8;

typedef struct Obj80088C28 {
    u8 _pad0[0x54];
    void (*unk54)(struct Obj80088C28 *, s32, s32);
} Obj80088C28;

typedef struct Obj80088C8C {
    u8 _pad0[0x54];
    void (*unk54)(struct Obj80088C8C *, s32, s32, s32);
} Obj80088C8C;

typedef struct Obj800894B4 {
    s32 unk0;
} Obj800894B4;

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

typedef struct Sub8007334C {
    u8 _pad0[0xC];
    s32 unkC;
    u8 _pad10[0x4];
    u16 unk14;
} Sub8007334C;

typedef struct Sub800787B0 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u8 unk4;
    u8 _pad5[0x3];
    s32 unk8;
    s32 unkC;
    u8 _pad10[0x1];
    u8 unk11;
} Sub800787B0;

typedef struct Elem8006CE7C {
    s32 unk0;
    Obj8006FD84 *unk4;
} Elem8006CE7C;

typedef struct Sub80070848 {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    u32 unkC;
    u32 unk10;
} Sub80070848;

typedef struct Sub8006F00C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Sub8006F00C;

typedef struct Obj80070994 {
    s32 unk0[16];
    u8 _pad40[0x8];
    Elem8006E85C **unk48;
    s32 unk4C;
    u8 _pad50[0xC];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    Sub8004DE88 unk74;
    Sub8004DE88 unk7C;
    Elem8006CE7C *unk84;
    s32 unk88;
    s32 unk8C;
    Elem8006DC20 *unk90;
    s32 *unk94;
    Obj8006FD84 *unk98;
    u32 unk9C;
    u8 _padA0[0x4];
    s32 unkA4;
    u32 unkA8;
    u32 unkAC;
    Elem8006E85C *unkB0;
    Elem8006E85C *unkB4;
    Elem8006E85C *unkB8;
    u32 unkBC;
    Sub8004DE88 *unkC0[4];
    u8 _padD0[0x4];
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    s32 unkE0;
    Sub8004F1D4 unkE4;
    u8 _padEA[0x2];
    Sub8006F00C unkEC;
    u8 _padF8[0x4];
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
} Obj80070994;

typedef struct Obj8006FB14 {
    s16 unk0;
    u8 _pad2[0x2];
    s16 unk4;
    s16 unk6;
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
    u8 _pad110[0x38];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
} Obj8007618C_fdat202;

typedef struct Sub8005218C {
    s16 unk0;
    s16 unk2;
} Sub8005218C;

typedef struct Sub800558B4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[2];
} Sub800558B4;

typedef struct Obj800558B4 {
    u8 _pad0[0x5C];
    u8 *unk5C;
    Sub800558B4 unk60;
    Sub800558B4 unk68;
    Sub800558B4 unk70;
    Sub800558B4 unk78;
} Obj800558B4;

typedef struct Obj80013A88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Obj80013A88;

typedef struct Rot8005C2F4 {
    s16 m[3][3];
    s16 pad;
} Rot8005C2F4;

typedef struct Light8005C2F4 {
    Rot8005C2F4 unk0[4];
    s16 unk50[3][3];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 _pad65;
    u16 unk66;
} Light8005C2F4;

typedef struct Sv800584F4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv800584F4;

typedef union Col800573FC {
    u32 w;
    u8 b[4];
} Col800573FC;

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

typedef struct Lod800584F4 {
    s32 unk0;
    s32 unk4;
    u32 unk8;
    Mdl800573FC unkC[1];
} Lod800584F4;

typedef union Rot800584F4 {
    s16 m[3][3];
    s32 w[5];
} Rot800584F4;

typedef struct Mat800584F4 {
    Rot800584F4 r;
    s32 t[3];
} Mat800584F4;

typedef struct Ent800614C8 {
    Sub8004F1D4 unk0;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
} Ent800614C8;

typedef struct Obj800573FC {
    u32 *unk0;
    u8 _pad4[0x4];
    Lod800584F4 *unk8;
    Sub80053304 *unkC[0x184];
    Sv800584F4 *unk61C;
    u8 _pad620[0x50];
    u8 unk670[1];
    u8 _pad671[0x5DD7];
    u32 unk6448[16];
    u32 unk6488[16];
    u8 unk64C8[3];
    u8 unk64CB;
    u8 _pad64CC[0xC0];
    Light8005C2F4 unk658C[32];
    s32 unk728C;
    Elem8006DC20 *unk7290;
    u8 _pad7294[0x10];
    Obj80013A88 unk72A4;
    s32 unk72C4[3];
    u8 _pad72D0[0x4];
    Obj80013A88 unk72D4;
    Obj80013A88 unk72F4[4];
    Obj80013A88 unk7374[4];
    Mat800584F4 unk73F4;
    Mat800584F4 unk7414;
    u8 _pad7434[0x20];
    Ent800614C8 unk7454[0x100];
} Obj800573FC;

typedef struct Elem8004DB1C {
    u16 unk0[16];
    u8 unk20[4];
} Elem8004DB1C;

typedef struct Joint80055420 {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x14];
    Obj80013A88 unk28;
    u8 _pad48[0x34];
} Joint80055420;

typedef struct Pair80055420 {
    Sub8004DE88 unk0[2];
} Pair80055420;

typedef struct Part80055420 {
    u8 *unk0;
    u8 _pad4[0xC];
    u32 *unk10;
    u16 unk14;
    u8 _pad16[0x2];
    Pair80055420 *unk18;
} Part80055420;

typedef struct Mdl80055420 {
    s32 unk0;
    u8 _pad4[0x8];
    Part80055420 unkC[1];
} Mdl80055420;

typedef struct Obj80055420 {
    u8 _pad0[0x20];
    Joint80055420 *unk20;
} Obj80055420;

typedef struct Vec8004CE38 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Vec8004CE38;

typedef struct Vec80055420 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Vec80055420;

typedef struct Snd8004DC18 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    volatile u8 unk4;
} Snd8004DC18;

typedef union Un80055EA8 {
    Mdl80055420 *hdr;
    Part80055420 *parts;
} Un80055EA8;

typedef struct Scr80055EA8 {
    Obj80013A88 unk0;
    Obj80013A88 unk20;
    Vec80055420 unk40;
    u8 _pad4C[0x4];
    Sub80053304 *unk50;
    Un80055EA8 unk54;
    u8 _pad58[0x28];
    s32 unk80;
    s32 unk84;
    s32 unk88;
} Scr80055EA8;

typedef struct Vtx800573FC {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s32 unkC;
} Vtx800573FC;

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

typedef struct Sub8006E210 {
    u32 unk0;
    u32 unk4;
    s32 unk8;
    u32 unkC;
    u32 unk10;
} Sub8006E210;

typedef struct Sub8006E410 {
    Elem8006E85C *unk0;
    Elem8006DC20 *unk4;
    Elem8006CE7C *unk8;
    Sub8004DE88 unkC;
    u8 _pad14[0x8];
} Sub8006E410;

typedef struct Sub8006DE94 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
} Sub8006DE94;

typedef struct Obj8006E85C {
    s32 unk0[16];
    u8 _pad40[0x8];
    Elem8006E85C **unk48;
    s32 unk4C;
    Sub8004DE88 unk50;
    s32 unk58[2];
    s32 *unk60;
    Sub8004DE88 unk64;
    Sub8004DE88 unk6C;
    Sub8004DE88 unk74;
    Sub8004DE88 unk7C;
    Elem8006CE7C *unk84;
    s32 unk88;
    s32 unk8C;
    Elem8006DC20 *unk90;
    Elem8006CE7C *unk94;
    Obj8006FD84 *unk98;
    union {
        Elem8006E85C elem;
        Sub8006E210 raw;
        Sub80070848 s;
    } unk9C;
    Elem8006E85C *unkB0;
    Elem8006E85C *unkB4;
    Elem8006E85C *unkB8;
    u32 unkBC;
    Sub8004DE88 *unkC0[4];
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    s32 unkE0;
    Sub8004F1D4 unkE4;
    u8 _padEA[0x2];
    s32 unkEC;
    s32 unkF0;
    s32 unkF4;
    s32 unkF8;
    s16 unkFC;
    s16 unkFE;
    s16 unk100;
    s16 unk102;
    s16 unk104;
} Obj8006E85C;

typedef struct Sub8006F95C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
} Sub8006F95C;

typedef union Pair8006F4EC {
    s32 w;
    Sub8004EC58 s;
} Pair8006F4EC;

typedef struct Obj8006F95C {
    s32 unk0[16];
    u8 _pad40[0x4];
    s32 unk44[4];
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    Sub8006F95C unk6C;
    Sub8006F95C unk74;
    Elem8006CE7C *unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    Elem8006DC20 *unk8C;
    Elem8006DC20 *unk90;
    Elem8006CE7C *unk94;
    Elem8006CE7C *unk98;
    Obj8006FD84 *unk9C;
    Elem8006E85C *unkA0;
    Elem8006E85C *unkA4;
    Elem8006E85C *unkA8;
    Elem8006E85C *unkAC;
    u32 unkB0;
    Sub8004F1D4 unkB4;
    u8 _padBA[0x2];
    Sub8006F00C unkBC;
} Obj8006F95C;

typedef struct Vec80086874 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Vec80086874;

typedef struct Obj80086874 {
    Vec80086874 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    u8 unk18;
    u8 _pad19[0x5];
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    u8 _pad24[0x2];
    Sub8004F1D4 unk26;
    s16 unk2C;
    u8 _pad2E[0x2];
    u32 unk30;
    u32 unk34;
} Obj80086874;

typedef struct Spad800584F4 {
    u8 _pad0[0x38];
    Mat800584F4 unk38;
    Mat800584F4 unk58;
    u8 _pad78[0xC];
    Mat800584F4 unk84;
} Spad800584F4;

typedef struct Cnt800584F4 {
    u8 _pad0[0x5];
    u8 unk5;
} Cnt800584F4;

typedef struct Xy80059D54 {
    s16 x;
    s16 y;
} Xy80059D54;

typedef union Sxy80059D54 {
    s32 w;
    Xy80059D54 h;
} Sxy80059D54;

typedef struct Spad80059D54 {
    u8 _pad0[0xC];
    Sxy80059D54 unkC;
    s32 unk10;
    s32 unk14;
} Spad80059D54;

typedef struct Scr80059F6C {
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
} Scr80059F6C;

typedef struct Vtx80059D54 {
    s32 unk0;
    s16 unk4;
    u8 unk6;
    u8 _pad7[0x1];
    Col800573FC unk8;
    s32 unkC;
} Vtx80059D54;

typedef struct Sv8005C2F4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv8005C2F4;

typedef struct Rec8005C2F4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    Elem8006DC20 *unk10;
    Light8005C2F4 *unk14;
} Rec8005C2F4;

typedef struct Elem8008AA58 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    Pair80060B3C unk8;
} Elem8008AA58;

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

typedef struct Sv8005E758 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv8005E758;

typedef struct Node8005E758 {
    Sv8005E758 unk0;
    Sv8005E758 unk8;
    u8 unk10;
    u8 unk11;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
} Node8005E758;

typedef struct Xy8005E758 {
    s16 x;
    s16 y;
} Xy8005E758;

typedef union Sxy8005E758 {
    s32 w;
    Xy8005E758 h;
} Sxy8005E758;

typedef struct Rgbc8005E758 {
    u8 r;
    u8 g;
    u8 b;
    u8 code;
} Rgbc8005E758;

typedef union Col8005E758 {
    s32 w;
    Rgbc8005E758 c;
} Col8005E758;

typedef struct Gt48005EDFC {
    Tag800573FC tag;
    Col8005E758 unk4;
    Sxy8005E758 unk8;
    u8 unkC;
    u8 unkD;
    u16 unkE;
    Sxy8005E758 unk10;
    u8 unk14;
    u8 unk15;
    u16 unk16;
    Sxy8005E758 unk18;
    u8 unk1C;
    u8 unk1D;
    u16 unk1E;
    Sxy8005E758 unk20;
    u8 unk24;
    u8 unk25;
    u16 unk26;
} Gt48005EDFC;

typedef struct Spad8005E758 {
    u32 *unk0;
    u16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
    s32 unk10;
    Node8005E758 unk14[3];
    Sxy8005E758 unk68;
    Sxy8005E758 unk6C;
    s32 unk70;
    s32 unk74;
    Gt48005EDFC *unk78;
    s32 unk7C;
} Spad8005E758;

typedef struct Line8005E758 {
    Tag800573FC tag;
    Col8005E758 unk4;
    s32 unk8;
    s32 unkC;
} Line8005E758;

typedef struct Line800608C4 {
    Tag800573FC tag;
    Col8005E758 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u32 unk14;
} Line800608C4;

typedef struct Mode8005E758 {
    Tag800573FC tag;
    u8 _pad4[0x8];
} Mode8005E758;

typedef struct Arg8005EAEC {
    u8 _pad0[0x2];
    u16 unk2;
} Arg8005EAEC;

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

typedef union Uv800693A4 {
    u32 w;
    struct {
        u16 lo;
        u16 hi;
    } h;
} Uv800693A4;

typedef struct Poly800693A4 {
    Uv800693A4 unk0;
    Uv800693A4 unk4;
    u32 unk8;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
} Poly800693A4;

typedef struct Vtx800693A4 {
    Sv800584F4 unk0;
    u32 unk8;
    u8 _padC[0x4];
    s32 unk10;
    s32 unk14;
} Vtx800693A4;

typedef struct Ent800693A4 {
    Poly800693A4 *unk0;
    s8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} Ent800693A4;

typedef struct Scr800693A4 {
    u8 _pad0[0x2C];
    Col80069A5C unk2C;
    u8 _pad30[0x4];
    Vtx800693A4 unk34[3];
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
} Scr800693A4;

typedef struct Poly80069C8C {
    Uv800693A4 unk0;
    Uv800693A4 unk4;
    u32 unk8;
    u32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
} Poly80069C8C;

typedef struct Scr80069C8C {
    u8 _pad0[0x2C];
    Col80069A5C unk2C;
    u8 _pad30[0x4];
    Vtx800693A4 unk34[4];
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
} Scr80069C8C;

typedef struct Vtx8006A55C {
    Sv800584F4 unk0;
    u32 unk8;
    Cv80067EBC unkC;
    s32 unk10;
    s32 unk14;
} Vtx8006A55C;

typedef struct Scr8006A55C {
    u8 _pad0[0x2C];
    Cv80067EBC unk2C;
    u8 _pad30[0x4];
    Vtx8006A55C unk34[3];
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
} Scr8006A55C;

typedef struct Scr8006C560 {
    u8 _pad0[0x2C];
    Cv80067EBC unk2C;
    u8 _pad30[0x4];
    Vtx8006A55C unk34[4];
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
} Scr8006C560;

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

typedef struct Sub800772E8 {
    u8 _pad0[0x4];
    Elem8006DC20 *unk4;
    u8 _pad8[0x6];
    u16 unkE;
} Sub800772E8;

typedef struct Desc80077894 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    s16 unkA;
    Sub8004DE88 unkC;
    u16 unk14;
    u8 _pad16[0x4];
    u16 unk1A;
    u8 _pad1C[0x6];
    Sub80077894 unk22;
} Desc80077894;

typedef struct Tbl80077894 {
    Elem80077894 unk0[4];
    Obj80077854 unkB0[2];
} Tbl80077894;

typedef struct Seg8007BE54 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Seg8007BE54;

typedef struct Elem8007BE54 {
    u8 _pad0[0x26];
    u16 unk26;
    u8 _pad28[0x54];
} Elem8007BE54;

typedef struct Sub8007BE54 {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x10];
    Elem8007BE54 *unk20;
} Sub8007BE54;

typedef struct Hdr8007BE54 {
    u8 _pad0[0x8];
    s32 unk8;
    u8 _padC[0x8];
    s32 unk14;
} Hdr8007BE54;

typedef struct Part8007BE54 {
    u8 _pad0[0x3C];
    u16 unk3C;
} Part8007BE54;

typedef struct Tbl8007BE54 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x1];
} Tbl8007BE54;

typedef struct Sub80073104 {
    void (*unk0)();
    void (*unk4)();
} Sub80073104;

typedef struct Elem800730DC {
    u8 _pad0[0x10];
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
    u32 unk30_9 : 3;
    u32 unk30_12 : 1;
    u32 unk30_13 : 1;
    u32 unk30_14 : 14;
    u32 unk30_28 : 4;
    u32 unk34_0 : 12;
    u32 unk34_12 : 12;
    u32 unk34_24 : 1;
    u32 unk34_25 : 7;
    u8 _pad38[0x8];
} Elem800730DC;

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

typedef struct Scr8006137C {
    u8 _pad0[0x300];
    s32 unk300[3];
} Scr8006137C;

typedef struct Mdl800614C8 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    u16 unkE;
    Sv800584F4 unk10;
    Sv800584F4 unk18;
    Sv800584F4 unk20;
    Sv800584F4 unk28;
} Mdl800614C8;

typedef struct Ft4800614C8 {
    Tag800573FC tag;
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
} Ft4800614C8;

typedef struct Fog800614C8 {
    u8 unk0;
    u8 _pad1[0x3F];
} Fog800614C8;

typedef struct Scr800614C8 {
    Ft4800614C8 *unk0;
    u8 *unk4;
    Tag800573FC *unk8;
    Sv800584F4 unkC;
    Sv800584F4 unk14;
    Mat800584F4 unk1C;
    Mat800584F4 unk3C;
    u32 unk5C;
    s32 unk60;
    s32 unk64;
    s16 unk68;
    s16 unk6A;
    s16 unk6C;
} Scr800614C8;

typedef struct Pk80063B24 {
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
} Pk80063B24;

typedef struct Part80063B24 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 *unk8;
    u8 _padC[0x2];
    u16 unkE;
    u32 *unk10;
    u16 unk14;
    u8 _pad16[0x6];
} Part80063B24;

typedef struct PkHdr80063B24 {
    u8 unk0;
    u8 len;
    u8 unk2;
    u8 mode;
} PkHdr80063B24;

typedef union PkWord80063B24 {
    u32 w;
    PkHdr80063B24 b;
} PkWord80063B24;

typedef struct Gt380063B24 {
    Tag800573FC tag;
    Col8005E758 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Gt380063B24;

typedef struct Gt480063B24 {
    Tag800573FC tag;
    Col8005E758 unk4;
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
} Gt480063B24;

typedef struct Spad80063B24 {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    PkWord80063B24 unkC;
    Part80063B24 *unk10;
    u8 *unk14;
    Sv800584F4 *unk18;
    s32 unk1C;
    u32 *unk20;
    s32 unk24;
    s32 unk28;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
} Spad80063B24;

typedef struct Ft380064268 {
    Tag800573FC tag;
    Col8005E758 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
} Ft380064268;

typedef struct Ft480064268 {
    Tag800573FC tag;
    Col8005E758 unk4;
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
} Ft480064268;

typedef union Prim80064268 {
    Ft380064268 *f3;
    Ft480064268 *f4;
    Gt380063B24 *g3;
    Gt480063B24 *g4;
} Prim80064268;

typedef struct Spad80064268 {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    PkWord80063B24 unkC;
    Part80063B24 *unk10;
    u8 *unk14;
    s32 unk18;
    u32 *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 _pad2C[0xB4];
    s32 unkE0;
    Sub8004DE88 unkE4;
} Spad80064268;

typedef struct Tr80064E8C {
    u8 _pad0[0xC];
    Mat800584F4 unkC;
} Tr80064E8C;

typedef union Un80064E8C {
    Mat800584F4 rot;
    Tr80064E8C tr;
} Un80064E8C;

typedef struct Spad80064E8C {
    u8 _pad0[0xEC];
    Mat800584F4 unkEC;
    Un80064E8C unk10C;
} Spad80064E8C;

typedef struct Box80066950 {
    Sv800584F4 unk0;
    Sv800584F4 unk8;
} Box80066950;

typedef struct Scr80066950 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Elem800658B8 *unkC;
    Sv800584F4 unk10;
    Box80066950 unk18;
    Sv800584F4 unk28;
    s32 unk30[3];
    u8 _pad3C[0x4];
    Vtx80059D54 *unk40;
    s32 unk44[3];
    u8 _pad50[0x4];
    s32 unk54[3];
    u8 _pad60[0x4];
    Obj80013A88 unk64;
    u8 *unk84;
} Scr80066950;

typedef struct Obj8006735C {
    Bank80067EBC *unk0;
    u8 _pad4[0x664];
    u8 unk668[1];
} Obj8006735C;

typedef struct Obj80053908 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x2];
    s32 unk8;
} Obj80053908;

typedef struct SVECTOR {
    s16 vx;
    s16 vy;
    s16 vz;
    s16 pad;
} SVECTOR;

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
    u32 unk4;
    s32 unk8;
    Elem80055A24 unkC[1];
} Blk80055A24;

typedef struct Res8004BF94 {
    s32 unk0[4];
} Res8004BF94;

typedef union Sub8004BF94 {
    u8 b[8];
    u16 h[4];
    s32 w[2];
} Sub8004BF94;

typedef struct Obj80049F90 {
    u8 _pad0[0x2F4];
    s32 unk2F4;
    s32 unk2F8;
    volatile Sub8004BF94 unk2FC;
    u8 _pad304[0x4];
    volatile Sub8004BF94 unk308;
} Obj80049F90;

typedef struct Obj8004BF94 {
    s32 unk0;
    volatile Sub8004BF94 unk4;
    volatile s32 unkC;
    volatile Sub8004BF94 unk10;
    volatile s32 unk18;
} Obj8004BF94;

typedef struct Obj80015E48 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    s32 *unk8;
    s32 unkC;
} Obj80015E48;

typedef struct Copy8005414C {
    s32 unk0[4];
    s16 unk10;
    u8 _pad12[0x3A];
    s32 unk4C[4];
    s16 unk5C;
    u8 _pad5E[0x1E];
} Copy8005414C;

typedef struct Elem8005414C {
    u16 unk0;
    s16 unk2[3];
    s16 unk8[3];
    s16 unkE[3];
} Elem8005414C;

typedef struct Vtx8005C910 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s32 unkC;
} Vtx8005C910;

typedef struct Rot8005BAA8 {
    s16 m[3][3];
    s16 pad;
} Rot8005BAA8;

typedef struct Mat8005BAA8 {
    s16 m[3][3];
    s16 pad;
    s32 t[3];
} Mat8005BAA8;

typedef struct Light8005BAA8 {
    Rot8005BAA8 unk0[4];
    s16 unk50[3][3];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 _pad65;
    u16 unk66;
} Light8005BAA8;

typedef struct Sub8007229C {
    void (*unk0)();
    void (*unk4)();
} Sub8007229C;

typedef struct Elem8007229C {
    u8 _pad0[0x10];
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
    u32 unk30_9 : 3;
    u32 unk30_12 : 1;
    u32 unk30_13 : 1;
    u32 unk30_14 : 14;
    u32 unk30_28 : 4;
    u32 unk34_0 : 12;
    u32 unk34_12 : 12;
    u32 unk34_24 : 1;
    u32 unk34_25 : 7;
    u8 _pad38[0x8];
} Elem8007229C;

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

typedef struct Tag8005C910 {
    u32 addr : 24;
    u32 len : 8;
} Tag8005C910;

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
} Pk8005C910;

typedef struct Part8005C910 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 *unk8;
    u8 _padC[0x2];
    u16 unkE;
    u32 *unk10;
    u16 unk14;
    u8 _pad16[0x6];
} Part8005C910;

typedef struct Tmd8005C910 {
    u8 _pad0[0xC];
    Part8005C910 unkC[1];
} Tmd8005C910;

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

typedef struct Sub8004EDA8 {
    u8 _pad0[0xC];
    u16 unkC[1];
} Sub8004EDA8;

typedef struct Sub8004F0B8 {
    s16 unk0;
    u8 _pad2[0x6];
} Sub8004F0B8;

typedef struct View8007DB6C {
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
    Sub8004EDA8 *unk1C;
    Sub8004F0B8 unk20;
    Sub8004F0B8 unk28;
    Sub8004F0B8 unk30;
    Sub8004F0B8 unk38;
    Sub8004F0B8 unk40;
    Sub8004F0B8 unk48;
} View8007DB6C;

typedef struct Obj80073138 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0xA];
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    u8 _pad32[0x4];
    u16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 _pad40[0x1];
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj80073138 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)(struct Obj80073138 *, u8);
    void (*unk54)(struct Obj80073138 *, s32, s32);
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    View8007DB6C unk64;
    u8 _padB4[0x18];
    s16 unkCC;
    s16 unkCE;
    s16 unkD0;
    s16 unkD2;
    u8 _padD4[0x34];
    s16 unk108;
    s16 unk10A;
    s16 unk10C;
    s16 unk10E;
    u8 _pad110[0x38];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj80073138;

typedef struct Sub800564CC {
    u8 unk0[8];
} Sub800564CC;

typedef struct Elem800564CC {
    Sub800564CC unk0;
    u16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 _padE[2];
} Elem800564CC;

typedef struct Scr8006D2F4 {
    u8 _pad0[0x40];
    s32 unk40;
    s32 unk44;
} Scr8006D2F4;

typedef struct Obj800714A4 {
    s32 unk0;
    s32 unk4;
    Sub8004DE88 unk8;
} Obj800714A4;

typedef struct Obj800724F4 {
    Elem80072A30 unk0[0x200];
    Elem80072A30 *unk6800[0x80];
    u16 unk6A00;
} Obj800724F4;

typedef struct Ptr80072B40 {
    s32 *unk0;
} Ptr80072B40;

typedef struct Elem800726D0 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8[8];
} Elem800726D0;

typedef struct Obj800729F8 {
    s32 unk0;
    s32 unk4;
} Obj800729F8;

typedef struct Obj80072BDC {
    u8 _pad0[0x28];
    u16 unk28[1];
} Obj80072BDC;

typedef struct Elem80072BDC {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u16 unk4[0x14];
} Elem80072BDC;

typedef struct Obj800818C0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3[0x1];
    s32 *unk4;
    u16 unk8;
    u16 unkA;
    s16 unkC;
    u16 unkE;
    u16 unk10;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
    Sub8004DE88 unk1C;
    Sub8004DE88 unk24;
    Sub8004DE88 unk2C;
    s32 unk34;
} Obj800818C0;

typedef struct Elem8004D774 {
    s16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    s8 unk6;
    u8 unk7;
} Elem8004D774;

typedef struct Elem8004ECF8 {
    u16 unk0;
    u8 _pad2[0x6];
} Elem8004ECF8;

typedef struct Sub8004ECF8 {
    s16 unk0;
    s16 unk2;
    Elem8004ECF8 unk4[1];
} Sub8004ECF8;

typedef struct Hdr8004ECF8 {
    u16 unk0;
    u16 unk2;
    Sub8004ECF8 unk4;
} Hdr8004ECF8;

typedef struct Elem8004E448 {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Elem8004E448;

typedef struct Hdr8004E448 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    Elem8004E448 unk8[1];
} Hdr8004E448;

/* @externs */
extern volatile u8 D_800895C8;
s32 func_800309A8(s32 arg0, s32 arg1, void (*arg2)(void));
s32 func_8004BE10(void);
extern Vs8004BF94 D_8019B48C;
extern u8 D_80041BC0;
void func_8004DB64(s16 arg0);
void func_8004DB90(void);
s32 func_8004F190(Elem8004F1D4 *arg0, s32 arg1, s32 arg2);
void func_8004EFC8(Obj8004EE14 *arg0, Sub8004F1D4 *arg1);
s32 func_8004EE68(Obj8004EE14 *arg0);
s32 func_8004F1D4(Obj8004EE14 *arg0, Sub8004F1D4 *arg1);
void func_80053DEC(Elem80054008 *arg0);
extern Elem80056B30 D_801A3E2C[8];
extern s32 D_801A3DA4;
s32 rsin(s32 arg0);
void func_80061CA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801DDD18[3][0x400];
void func_80015538(s32 *arg0, s32 arg1, s32 arg2);
void func_8006CEC0(void);
extern s32 D_8019B550[];
extern s32 *D_8019D830;
extern s32 D_8019D83C;
extern s32 D_8019D840;
void func_80072B20(s32 arg0);
void func_80072B30(s32 arg0);
s32 func_80055420(Obj80055420 *arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 *arg8);
void func_8004EEC4(Obj8004EE14 *arg0);
s32 func_80074D40(Obj800732FC *arg0);
s32 func_8004F240(Obj8004EE14 *arg0, Sub8004F1D4 *arg1);
s32 func_8004F2F0(Obj8004EE14 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2);
s32 func_8004F29C(Obj8004EE14 *arg0, Sub8004F1D4 *arg1);
void func_800748BC(Obj800732FC *arg0);
Obj80077854 *func_8007785C(u8 *arg0);
void func_80077AF8(Obj80077854 *arg0, Desc80077894 *arg1);
extern Obj800781F0 *D_80039D18;
extern Obj800781F0 *D_80039D30;
void func_80081914(u16 arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7);
void func_800787B0(Obj800732FC *arg0);
void func_800788C0(Obj800732FC *arg0);
s32 func_8004EF78(Obj8004EE14 *arg0);
void func_8007CB90(void);
extern Obj800818C0 D_80194738;
extern u8 D_80194739;
extern u8 D_8019473A;
extern s32 *D_8019473C;
extern u16 D_80194742;
extern u16 D_80194744;
extern u16 D_80194746;
extern u16 D_80194748;
extern s32 D_8019474C;
Obj80086444 *func_80086444(s32 arg0, Obj800825D4 *arg1, Sub8004F1D4 *arg2, s32 arg3, s32 arg4);
s32 func_8006DB54(s32 arg0, Obj8008825C *arg1);

typedef struct Obj80088130 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x3];
    void (*unk14)();
    u8 _pad18[0x2];
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    u8 _pad20[0x4];
    Sub8004DE88 unk24;
    u8 _pad2C[0x8C];
    Sub800844D8 unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj80088130;

Obj80088130 *func_80088130(Obj8008825C *arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern u16 D_801C40C8[];
extern u16 D_801C40CA[];
extern s8 D_801C40CC;
extern s16 D_801C40CE;
extern u8 D_801C40D8[];
extern u32 D_801C40E0[];
extern u8 D_801A3E28;
extern u8 D_801A3E29;
extern u8 D_801A3E2A;
extern u8 D_801A3E2B;
void func_800893A4(void);
void func_800894B4(void);
void MulRotMatrix(s32 *arg0);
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
void SsSetSerialVol(s32 arg0, s16 arg1, s16 arg2);
extern u16 D_80041BBE;
extern u8 D_80041BC1;
extern s32 D_80041BC4;
void func_8004DD34(s32 arg0);
extern Obj80056BEC *D_8019D954;
extern Obj800573FC D_8019D960;
extern s32 D_801A3D98;
void DrawSync(s32 arg0);
void DrawOTag(u32 *arg0);
void PutDispEnv(u8 *arg0);
void PutDrawEnv(u8 *arg0);
s32 GetRCnt(s32 arg0);
s32 func_800162A0(s32 arg0);
void func_8004D6E4(void);
void func_80056C84(void);
void func_80064268(u16 arg0, s32 arg1, s32 arg2);
void func_80064D58(u32 arg0);
void func_800655BC(u16 arg0, s32 arg1, u16 arg2, s32 arg3);
s32 func_8007291C(s32 arg0, s32 arg1, s32 arg2, Obj8006C9D4 *arg3);
s32 func_80073454(s32 arg0, s32 arg1, s32 arg2, Obj8006C9D4 *arg3);
void func_8006D030(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006D084(u32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006E3D0(s32 *arg0, Sub8004F1D4 *arg1, s32 *arg2);
extern s32 D_8019D844;
extern Hit800736CC D_8019D848;
void func_8004E0C8(Sub8007618C_fdat202 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
s32 func_8004E448(Obj8004EE14 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
void func_8004EBA8(Obj8004EE14 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8004EC58(Obj8004EE14 *arg0, s32 arg1, s32 arg2);
void func_8004ECB4(Obj8004EE14 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80073E34(Obj800732FC *arg0, Sub8004DE88 *arg1);
void func_800752C8(Obj8007618C_fdat202 *arg0, s32 arg1, s32 arg2);
s32 func_800736CC(Obj800732FC *arg0, Sub8004F1D4 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
extern s32 D_8019D838;
s32 func_80014D78(s32 arg0);
void func_80077148(Obj80077248 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Obj80077A7C *D_8019B484;
extern u8 D_8019B5A8[];
Obj80077854 *func_80077854(void);
void func_80077894(Obj80077854 *arg0, u8 *arg1);
s32 func_8004CE38(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004D04C(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3);
void func_8004E0A4(Obj8004DE88 *arg0, Sub8004DE88 *arg1);
void func_80076338(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_8007A09C(Obj800732FC *arg0);
s32 func_800143B8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
extern u8 D_80039C5D;
void func_800131D0(Sub8004EFB8 *arg0, s32 arg1, s16 arg2);
extern Elem8004C840 D_80041BD0[];
s16 SsVabOpenHead(u32 *arg0, s32 arg1);
s16 SsVabTransBodyPartly(u8 *arg0, s32 arg1, s16 arg2);
void SsVabTransCompleted(s32 arg0);
void func_8004D394(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Elem8004D6E4 D_80041DE0[];
void func_8004D090(void);
void func_8004D114(Elem8004CF0C *arg0);
extern Elem800529A8 D_80089834[];
void func_800520B8(s32 arg0, s32 arg1, s32 arg2, Elem800529A8 *arg3);
extern Sub80053304 *D_8019D96C[];
extern s32 D_8019D968;

typedef struct Elem80061DBC {
    Sub8004DE88 unk0;
    u16 unk8;
    s16 unkA;
} Elem80061DBC;

typedef struct Hdr80061DBC {
    u8 _pad0[0x24];
    Elem80061DBC *unk24;
} Hdr80061DBC;

extern s32 D_8008A190[][4];
void func_80056ED4(Obj80053908 *arg0);
extern Obj800558A8 D_8019DF80[];
void func_800552A4(Obj800558A8 *arg0);
extern Elem80056450 D_801A3EEC[];
void func_800135E8(Elem80056450 *arg0, Sub80056450 *arg1, s32 arg2);
extern Elem80056D5C D_8019D858[];
extern s8 D_8019D871;
extern s8 D_8019D872;
extern s8 D_8019D873;
extern s8 D_8019D8F1;
extern s8 D_8019D8F2;
extern s8 D_8019D8F3;
extern s32 D_8019D850;
extern Elem8006DC20 *D_801A4BF0;
extern s32 D_801A3D94;
extern u8 D_8008C990[];
extern u8 D_80089990[];
void SetGeomOffset(s32 arg0, s32 arg1);
void SetGeomScreen(s32 arg0);
void SetDefDrawEnv(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void SetDefDispEnv(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void SetFarColor(s32 arg0, s32 arg1, s32 arg2);
void func_80056CA4(void);
void func_80055238(void);
void func_80056B30(void);
void func_800154D8(u8 *arg0, u8 *arg1, s32 arg2);
extern s32 D_8019D964[];
void func_8006DBB8(s32 *arg0, Elem8006DC20 *arg1);
s32 func_80070E60(Obj8006D0DC *arg0, s32 arg1);
Elem80071148 *func_800710D0(s32 arg0);
extern Elem8006DC20 D_801C40F0[];
extern s32 D_801DC0F4;
extern Elem80072A30 D_80194A70[];
Sub80076F38 *func_80076EBC(Obj80076F38 *arg0, Obj80076F38 *arg1, Sub8004DE88 *arg2);
Obj80085948 *func_80085948(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11);
void func_80085A88(s32, Sub800771CC *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8007C740(Obj800732FC *arg0, Sub80073FAC *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4);
void func_8008001C(Obj800732FC *arg0, s32 arg1);
s32 func_80080FE4(Obj800732FC *arg0, s32 arg1, ...);
void func_80081358(Obj800732FC *arg0);
extern u16 D_8008AC3A;
extern u16 D_8008C3BC[];
extern u8 D_8019B480;
extern u8 D_8019B481;
extern Elem8008223C D_801A60C4[];
extern Elem8008422C D_8008C054[];
void LoadAverageCol(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4);
void func_80056550(s32 arg0, Obj8008422C *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_800823E4(Obj8008422C *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 arg7);
Sub8008422C *func_80084548(s32 arg0, Obj8008422C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern Obj80085500 D_8008A978;
extern Elem80085500 D_8008BE18[];
extern Sub80085500 D_8008BE54[];
void func_80083EE8(Obj80085500 *arg0);
void func_80084410(Obj80085500 *arg0, s32 arg1, Sub8004F1D4 *arg2, s32 arg3);
Obj80085500 *func_80088B78(s32 arg0);
s32 func_8006C9D4(s32 arg0, s32 arg1, s32 arg2, Obj8006C9D4 *arg3);
void func_80082284(s32 arg0, s32 arg1, u8 *arg2, s16 *arg3, Obj8006C9D4 *arg4);
Obj80085500 *func_80085500(s32 arg0, Sub8004F1D4 *arg1, u32 *arg2);
void func_800860A4(s32 arg0, Obj8006C9D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void SsVabClose(s16 arg0);
extern Sub8004CF0C D_80042086[];
void SsUtKeyOffV(s16 arg0);
s16 SsUtKeyOnV(s16 voice, s16 vabId, s16 prog, s16 tone, s16 note, s16 fine, s16 voll, s16 volr);
Obj800736CC *func_8007275C(Obj800732FC *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4);
Obj800732FC *func_8007334C(Obj800732FC *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_801DC0F8;
extern s32 D_801DE518[3][64][16];
s32 func_8006E380(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800705C8(Obj80070994 *arg0, s32 arg1, s32 arg2);
void func_80070848(s32 arg0, Obj80070994 *arg1);
s32 func_80012794(s16 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
extern Obj800781F0 D_80040FA0[];
void func_80077E10(void);
void func_8007738C(void);
void func_80077C80(void);
void func_80077798(Obj800732FC *arg0, s32 arg1);
void func_80078258(Obj800732FC *arg0, s32 arg1, s32 arg2);
void func_800760AC(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_80079C94(Obj800732FC *arg0);
void func_8007DB6C(Obj80073138 *arg0, s32 arg1);
s32 func_8007F414(Obj800732FC *arg0, s32 arg1, ...);
void func_8007F938();
void func_80084040(Obj80085394 *arg0);
void func_8007F9D8(Obj800732FC *arg0);
void func_8007FCCC(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
extern volatile s32 D_800895C4;
s32 func_80016278(s32);
extern s32 D_80089744[];
void func_800608C4(Sub8005218C *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8006F2B8(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
void func_80055880(u8 *arg0, Sub800558B4 *arg1);
void func_8006D1A0(Obj8006D0DC *arg0, s32 arg1);
s32 CdSyncCallback(s32 arg0);
extern Elem8004DB1C D_80031764[];
extern s16 D_80041B90;
extern s16 D_80041B92;
extern s16 D_80041B94;
extern s16 D_80041B9A;
extern volatile s32 D_800895CC;
extern Elem8006CE7C D_8008D190[];
extern Elem8006E85C *D_801DC0FC[];
s32 SquareRoot0(s32 arg0);
void func_80013AFC(s16 arg0, Obj80013A88 *arg1);
void func_8004DC38(u8 arg0);
void func_8006D394(Obj8006D0DC *arg0, s32 *arg1);
s32 func_8006EB24(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8006EEF0(s32 *arg0, ...);
s32 ratan2(s32 arg0, s32 arg1);
s32 rcos(s32 arg0);
s32 CdRead2(s32 arg0);
s32 CdControl(s32 arg0, u8 *arg1, s32 arg2);
void SetRotMatrix(Obj80013A88 *arg0);
void SetTransMatrix(Obj80013A88 *arg0);
void func_80055AF0(s32 arg0);
void func_80055D00(Scr80055EA8 *arg0, s32 arg1);
void func_80055DD8(Scr80055EA8 *arg0, s32 arg1);
extern s32 D_80194734;
extern Buf800573FC *D_8019D95C[];
void func_80057964(s32 arg0);
void func_8006EBC0(Obj8006E85C *arg0, Obj8006D0DC *arg1, s32 arg2);
void func_8006E410(Obj8006E85C *arg0);
extern Elem8006DC20 *D_801DC100;
void func_8006D560(Sub8006D560 *arg0, s32 *arg1);
void func_8006F0F0(Obj8006F95C *arg0, Sub8006D560 *arg1);
u32 func_8006FDDC(Obj8006FD84 *arg0, s32 *arg1, s32 *arg2);
s32 func_8006F4EC(s32 arg0, Elem8006E85C *arg1, s32 *arg2, Sub8006F95C *arg3);
void func_8006EDB4(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, s32 arg2);
void func_80070C88(Obj80070994 *arg0, Obj8006D0DC *arg1);
void func_80070AEC(Obj80070994 *arg0);
Elem8006E85C **func_8006F95C(Sub8006D560 *arg0, Sub8004F1D4 *arg1, s32 arg2);
extern Mat800584F4 D_800AD190;
void func_80057A3C(u16 arg0, s32 arg1, s32 arg2);
void func_80058B88(u16 arg0, s32 arg1, u16 arg2, s32 arg3);
extern Vtx80059D54 D_8019DFD0[];
extern Sv800584F4 *D_8019DF7C;
void func_80059D20(Sv800584F4 *v, Sxy80059D54 *sxy, s32 *p, s32 *z);
extern s32 D_80194730;
void Square0(Vec8004CE38 *v0, Vec8004CE38 *v1);
void func_8005C2F4(Elem8006DC20 *arg0, s32 arg1, Rec8005C2F4 **arg2, Rec8005C2F4 **arg3, Sv8005C2F4 *arg4);
void func_8005A980(Rec8005C2F4 *arg0);
void func_80062E78(Rec8005C2F4 *arg0);
s32 func_8006137C(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3);
void func_8005D8B4(u16 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, s32 arg3, u16 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10);
void func_8005D66C(s32 arg0, u16 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, s32 arg4, s32 arg5, s32 arg6);
extern u8 D_80039C70[];
extern Sub8004DE88 D_8008A1C8;
extern Elem8008AA58 D_8008AA58[];
void func_8005E370(s32 arg0, u8 arg1, u8 *arg2);
void func_8005DCF0(u16 arg0, Elem80072A30 *arg1, Light8005C2F4 *arg2);
void func_8005DC1C(u16 arg0, Sub8004F1D4 *arg1, Light8005C2F4 *arg2);
s32 func_8005CB8C(u16 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Pair80060B3C *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 *arg9, Sub8004DE88 *arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16);
void func_800614C8(s32 arg0);
s32 func_8005C020(Sub8004F1D4 *arg0);
void func_8005F3B0(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, Elem8008AA58 *arg2, Pair80060B3C *arg3, s32 arg4);
void func_8005FA5C(Sub8004F1D4 *arg0, Elem8008AA58 *arg1, Pair80060B3C *arg2, s32 arg3, s32 arg4);
void func_80060020(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, s32 arg3);
void func_8005D500(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7);
void func_8005FCD8(Sub8004F1D4 *arg0, Elem8008AA58 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80057A18(Scr800573FC *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8005E758(Node8005E758 *arg0);
void SetDrawMode(Mode8005E758 *p, s32 dfe, s32 dtd, s32 tpage, void *tw);
void func_8005EDFC(Node8005E758 *arg0);
void func_800587F4(Scr800573FC *arg0, u16 arg1, s32 arg2);
void func_80058AB4(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80058AD8(Sub8004F1D4 *arg0, s32 *arg1, s32 arg2);
void func_80058B0C(Sv800584F4 *arg0, s32 *arg1, s32 arg2);
void func_80058B30(Sv800584F4 *arg0, Sv800584F4 *arg1, Sv800584F4 *arg2, Col800573FC *arg3, s32 arg4);
void func_80058B68(Sub8004F1D4 *arg0);
void SetColorMatrix(Obj80013A88 *m);
void SetBackColor(s32 arg0, s32 arg1, s32 arg2);
void SetLightMatrix(Rot8005C2F4 *m);
void SetFogNearFar(s32 arg0, s32 arg1, s32 arg2);
void ApplyMatrixLV(Obj80013A88 *m, Vec8004CE38 *v0, Vec8004CE38 *v1);
s32 func_8005C100(s16 *arg0, s16 *arg1);
s32 func_80066950(Elem8006DC20 *arg0, s32 arg1);
void func_8006735C(u16 arg0);
void func_800681B8(u16 arg0, s32 arg1);
void func_8005AB14(s32 arg0, u16 arg1);
void func_8005B7AC(Spad80063B24 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8005B7D0(u8 *arg0, void *arg1, s32 arg2);
void func_8005B7F4(void *arg0, s32 arg1);
void func_8005B810(u16 arg0, s32 arg1);
void func_80063B24(u16 arg0, s32 arg1);
extern Sub8004DE88 D_80039C78;
extern Sub8004DE88 D_8008A208;
extern u16 D_8008A20A;
Obj800732FC *func_8007352C(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3);
extern Sub8004DE88 D_8008A210;
extern u16 D_8008A212;
Sub800772E8 *func_80073D5C(Obj800732FC *arg0, s32 arg1);
Sub800772E8 *func_8006C95C(s32 arg0);
extern Tbl80077894 D_8019B4A0;
s32 func_8004ECEC(Sub8007618C_fdat202 *arg0);
s32 func_80073CD0(Obj800732FC *arg0, Sub8004DE88 *arg1);
void func_8007A448(Obj800732FC *arg0, s32 arg1);
s32 func_8007FF5C(Obj800732FC *arg0);
void func_800753D8(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8007888C(Obj800732FC *arg0);
void func_800789A4(Obj800732FC *arg0);
void func_80075804(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_8007843C(Obj800732FC *arg0);
void func_80078B0C(Obj800732FC *arg0);
s32 func_8004EE14(Obj8004EE14 *arg0);
void func_80075368(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800783C0(Obj800732FC *arg0);
void func_800771CC(Obj800771CC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007A590(void);
void func_80075460(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_80079144();
void func_800797D0(Obj800732FC *arg0);
void func_8007668C(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)());
void func_80076638(Obj800732FC *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)());
void func_8007A3C8(Obj800732FC *arg0);
extern s16 D_80194764[];
extern s16 D_80194766;
extern s32 D_8019476C;
s32 func_800132CC(s32 arg0, s32 arg1, s32 arg2);
extern Tbl8007BE54 D_8008A348[];
extern Hdr8007BE54 *D_8019DB6C[];
extern s32 D_8008A914;
extern s32 D_8008A918;
extern s32 D_8008A91C;
void VectorNormalSS(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
s32 func_80015258(Sub8004DE88 *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s32 func_800732FC(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void func_80078BF8(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_80078C30(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_80078C50(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_80078C6C(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007A5EC(Obj800732FC *arg0, Obj8007A108 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8007B27C(Obj8007A108 *arg0);
struct Obj80084B44 *func_80084B44(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
struct Obj80087660 *func_80087660(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
struct Obj80083A58 *func_800850F4(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7);
struct Obj800870B8 *func_800870B8(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
struct Obj8008792C *func_80087E08(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
void func_80088C28(s32 arg0, s32 arg1, ...);
extern Tbl800658B8 D_801A5DB4;
s32 func_80061338(s32 arg0, s32 arg1);
extern Mdl800614C8 *D_80089980[];
extern Fog800614C8 D_801C4120[];
extern s32 D_801A4BEC;
void func_80064088(s32 arg0, u16 arg1);
void func_80063034(s32 arg0, u16 arg1);
void func_80063AC8(Spad80063B24 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80063A88(u8 *arg0, s32 *arg1, s32 arg2);
void func_80063AAC(s32 *arg0, s32 arg1);
void func_8006676C(void);
void func_80064158(s32 arg0);
void func_80064204(Spad80064268 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80065198(Spad80064268 *arg0, u16 arg1, s32 arg2);
void func_800654E8(Spad80064268 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006559C(Sub8004DE88 *arg0);
void func_8006550C(Sub8004DE88 *arg0, s32 *arg1, s32 arg2);
void func_80065540(u8 *arg0, s32 *arg1, s32 arg2);
void func_80065564(u8 *arg0, u8 *arg1, u8 *arg2, s32 *arg3, s32 arg4);
extern u16 D_80031564[];
void func_80067080(u16 arg0);
s32 func_800672F4(s32 arg0, s32 arg1, s32 arg2);
void func_80067324(u8 *arg0, Cv80067EBC *arg1);
void func_80067344(Cv80067EBC *arg0);
void func_800693A4(Ent80067EBC *arg0);
void func_80069C8C(Ent80067EBC *arg0);
void func_8006BA20(Ent80067EBC *arg0);
void func_8006C560(Ent80067EBC *arg0);
void func_80067EE4(u16 arg0);
s32 func_80068158(Scr80069A5C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80068180(u8 *arg0, u8 *arg1);
void func_800681A0(u8 *arg0);
void func_80069F30(u8 *arg0, u8 *arg1);
void func_80069F50(u8 *arg0);
void func_8006A55C(Ent80067EBC *arg0);
void func_8006A7EC(u8 *arg0, u8 *arg1);
void func_8006A80C(u8 *arg0);
void func_8006B0D0(Ent80067EBC *arg0);
void func_8006B3F4(u8 *arg0, u8 *arg1);
void func_8006B414(u8 *arg0);
void func_8006BC7C(u8 *arg0, u8 *arg1);
extern Obj800781F0 D_8008C490;
extern Obj800781F0 *D_80039D34;
extern s32 D_8004A284;
extern Obj8004BF94 D_8004A288;
extern u16 D_80039D08[];
extern u8 D_80039D2A;
extern u8 D_80039CAC;
extern s32 D_801B40C8[];
void VSync(s32 arg0);
void InitHeap2(s32 *arg0, s32 arg1);
void SsUtAllKeyOff(s32 arg0);
void func_80056D5C(void);
void func_8004BE54(void);
void func_8006CF18(void);
void func_80072C34(void);
void func_80016E64(void);
void func_8004FE84(void);
void func_8008223C(void);
void func_80088F84(void);
void func_800818C0(void);
void func_80056668(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void func_8002A4B0(s32 arg0);
void func_8004C938(void);
void func_80029B70(s32 arg0, volatile Sub8004BF94 *arg1, s32 arg2);
void func_80029B80(s32 arg0, volatile Sub8004BF94 *arg1, s32 arg2);
s32 func_8004BEB0(void);
void func_80012298(void);
void func_80089558(void);
void func_80072488(void);
void func_80072A30(void);
void func_800781BC(void);
void func_800865D8(void);
void func_8004D1D0(s32 arg0, s32 arg1);
void func_80062020(Res8004BF94 *arg0);
void func_80081C9C(Res8004BF94 *arg0);
void func_8004D184(Res8004BF94 *arg0);
void func_80016D64(void);
void func_8004BE88(void);
extern Obj80015E48 D_8009D190;
void *func_8001606C(Obj80015E48 *arg0, s32 arg1, void *arg2, s32 arg3);
void func_800552F0(void);
Obj800558A8 *func_800553CC(void);
void func_8005334C(u16 *arg0, Elem80054008 *arg1);
s32 func_800540DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800144FC(s32 *arg0, s16 *arg1);
void func_8005405C(u16 *arg0, s32 arg1, s32 *arg2, s32 *arg3);
u16 *func_80053450(u16 *arg0, Elem80054008 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_800539A8(u16 *arg0, Elem80054008 *arg1, s32 arg2, s32 arg3);
void RotMatrix(s16 *arg0, s16 (*arg1)[3]);
void func_80054008(Elem80054008 *arg0, s32 arg1);
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
void func_800752F8(struct Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075EF0(Obj80073138 *arg0, s32 arg1, s32 arg2, s16 *arg3, void (*arg4)());
void func_80078D08(Obj80073138 *arg0, s32 arg1, void (*arg2)());
void func_8007A4F8(struct Obj800732FC *arg0, s32 arg1, s32 arg2);
s32 func_8007DA1C(Obj80073138 *arg0);
void func_80078344(Obj800732FC *arg0);
void func_800789D8();
void SpuGetAllKeysStatus(u8 *status);
void func_80014B74(Sub8004DE88 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2);
s32 func_80015D80(s32 arg0, s32 arg1);
void func_800165E4(s32 arg0, s32 arg1, Sub80053304 *arg2);
void func_80053084(s32 arg0, s32 arg1);
extern Elem800564CC D_801A4DB4[0x100];
void ClearOTagR(u32 *arg0, s32 arg1);
void func_8004DF14(void);
extern s32 D_801A3DA0[];
extern s32 D_801A3D9C[];
void func_8006BC9C(u8 *arg0);
s32 func_8006C8FC(Elem8006DC20 *arg0);
void func_8006D2F4(s32 *arg0, s16 arg1, s16 arg2, s32 *arg3);
Elem8006DC20 *func_8006D820(Elem8006DC20 *arg0, Obj8008825C *arg1);
extern u8 *D_801DC0F0[];
Obj800714A4 *func_800714A4(s32 arg0);
extern Elem800726D0 D_80194770[];
extern Elem80072BDC D_8019B4F8[];
void func_8002A480(void *arg0, void *arg1, s32 arg2);
void func_800724F4(void);
void func_8007256C(u16 *arg0);
void func_800726D0(s32 *arg0);
Obj800729F8 *func_800729F8(s32 arg0);
void func_80072AEC(void);
void func_80072B40(Elem80077894 *arg0, s32 *arg1, s32 arg2);
void func_80072BDC(Obj80072BDC *arg0);
Sub8004F1D4 *func_80072FAC(void *arg0);
s32 func_80073FAC(Sub80073FAC *arg0);
s32 func_80074030(u16 arg0, Sub80073FAC *arg1);
void func_80074724(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2);
void func_8007475C(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2);
void func_80074798(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2);
void func_800747D4(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2);
void func_80074810(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2);
void func_8007484C(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2);
void func_80074888(Obj800732FC *arg0, u8 arg1, Sub8004DE88 *arg2);
s32 func_80074C34(Obj800732FC *arg0);
void func_80077B9C(Obj80077854 *arg0);
extern s32 D_80048614[];
void func_800138F0(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2);
void func_80078B38(Obj800732FC *arg0);
void func_8007CB08(void);
s32 func_800812B0(Obj800732FC *arg0, Sub8004DE88 *arg1);
extern Elem80083FD4 D_8008C3BA[];
void func_80088038(Obj8008825C *arg0);
u8 *func_8004CA5C(u8 *arg0);
extern Elem8004D774 D_80042A86[];
void func_8004D774(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8004ECF8(Obj8004EE14 *arg0);
void func_80060374(Sub8005218C *arg0, Elem8008AA58 *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5);
extern Obj80049F90 D_80049F90;
extern s32 D_800895DC;
void func_80082FC0();
void func_80050AF0(Sub8004F1D4 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5);
void RotTrans(Sub8004DE88 *arg0, s32 *arg1, s32 *arg2);
extern Elem8008AA58 D_8008ACEC[];
extern s32 D_80089748[];

typedef struct Elem80055D00 {
    u8 _pad0[0xC];
    s32 unkC;
    u8 _pad10[0x10];
} Elem80055D00;

typedef struct Obj80056550 {
    u32 unk0[0x10];
    u8 _pad40[0x22CC];
    Elem800658B8 *unk230C;
    s32 unk2310;
} Obj80056550;

extern Elem80056354 D_800AD1B0[];
extern Obj80056550 D_801A3DA8;
void func_80056354(void);
extern u8 D_80148730[];
extern u32 D_80184730[];
extern u32 D_8018C730[];
extern u32 *D_8019D854;
extern u8 D_8019D86E;
extern u8 D_8019D870;
extern u8 *D_8019D8C8;
extern u8 *D_8019D8CC;
extern u32 *D_8019D8D4;
extern u8 D_8019D8EE;
extern u8 D_8019D8F0;
extern u8 *D_8019D948;
extern u8 *D_8019D94C;
extern u8 *D_8019D958;
void func_8001604C(Obj80015E48 *arg0, s32 arg1);
void func_80013BE8(Sub8004F1D4 *arg0, Obj80013A88 *arg1);
Obj80013A88 *MulMatrix2(Obj80013A88 *arg0, Obj80013A88 *arg1);
void func_80059F6C(u16 arg0, s32 arg1);
void func_80061DBC(Elem8006DC20 *arg0, s32 arg1);
void func_80061F4C(void);

typedef struct Sub8006CF38A {
    u8 _pad0[0xE];
    u16 unkE;
    u8 _pad10[0x2];
    u16 unk12;
} Sub8006CF38A;

typedef struct Sub8006CF38B {
    u8 _pad0[0x16];
    s16 unk16;
} Sub8006CF38B;

typedef struct Elem8006CF38 {
    Sub8006CF38A *unk0;
    Sub8006CF38B *unk4;
    u8 _pad8[0x4];
    Sub8004F1D4 unkC;
    u8 _pad12[0x2];
    Sub8004F1D4 unk14;
    u8 _pad1A[0x2];
} Elem8006CF38;

s32 abs(s32 arg0);
Elem8006CF38 *func_8006CF38(s32 arg0);
void func_80074198(Obj800732FC *arg0, Sub80073FAC *arg1, s32 arg2, s32 arg3, s32 arg4);

typedef struct Obj8007291C {
    Sub8004DE88 unk0;
    u8 _pad8[0x14];
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
} Obj8007291C;

extern u32 *D_8008C848;
extern u32 D_8008C84C;
extern s32 D_8008C850;
extern s32 D_8008C854;
extern s32 D_8008C858;
extern Obj8007291C *D_8019B270[];
extern s16 D_8019B470;
s32 func_80012E5C(s32 arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
extern u32 D_8008A218[];

typedef struct Obj8019D834 {
    Obj800732FC *unk0;
    s32 unk4;
} Obj8019D834;

extern Obj8019D834 D_8019D834;
s32 func_8004E288(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80083744(Sub8004F1D4 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);

typedef struct Elem80083EE8 {
    u8 unk0[3];
    u8 unk3;
} Elem80083EE8;

typedef struct Obj800845F4 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 _pad18[0xA0];
    Sub800844D8 unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj800845F4;

typedef struct Obj800846C0 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x3];
    void (*unk14)();
    u8 _pad18[0xA0];
    Sub8004DE88 unkB8;
    Sub800844D8 unkC0;
    s16 unkC4;
    s16 unkC6;
} Obj800846C0;

typedef struct Obj8008872C {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x3];
    void (*unk14)();
    u8 _pad18[0xC];
    Sub8004DE88 unk24;
    u8 _pad2C[0x8C];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj8008872C;

typedef struct Elem80085784 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} Elem80085784;

extern Elem80083EE8 D_8008B838[];
extern Elem80085784 D_8008C3B4[];

typedef struct Obj80088A90 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 unk11;
    u8 _pad12[0x2];
    void (*unk14)();
    u8 _pad18[0xC];
    Sub8004DE88 unk24;
    u8 _pad2C[0x8C];
    Sub800844D8 unkB8;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
} Obj80088A90;

extern Sub800844D8 D_8008C488;
Elem8006CF38 *func_80070398(Sub8004F1D4 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6);
s32 func_800890A4(s32 arg0, Sub8004DE88 *arg1);

typedef struct Elem8004DF14 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} Elem8004DF14;

typedef struct Sub8004FD18Payload {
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
} Sub8004FD18Payload;

extern Elem8004DF14 D_80041EC6[];
void SsUtSetReverbType(s32 arg0);
void SsUtSetReverbDepth(s32 arg0, s32 arg1);
void SsUtSetReverbFeedback(s32 arg0);
void SsUtSetReverbDelay(s32 arg0);
void SsSetRVol(s32 arg0, s32 arg1);
void func_800228E4(void);

typedef struct Line80050858 {
    Tag800573FC tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
} Line80050858;

s32 func_8005034C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8);
void func_80050858(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_80050998(Sub80050998 *arg0, s32 *arg1, s32 arg2, s32 arg3);
u32 *func_80016190(s32 arg0);
void StoreImage(s16 *arg0, u32 *arg1);
void LoadImage(void *arg0, u32 *arg1);
void ApplyMatrix(Obj80013A88 *arg0, Sub8004DE88 *arg1, s32 *arg2);
void ApplyMatrixSV(Obj80013A88 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2);
void RotMatrixYXZ(Sub8004DE88 *arg0, Obj80013A88 *arg1);
void func_8001462C(Obj80013A88 *arg0, Sub8004DE88 *arg1);

typedef struct Obj8005DE24 {
    Tag800573FC tag;
    Col8005E758 unk4;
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
} Obj8005DE24;

typedef struct Obj8005DFF8 {
    Tag800573FC tag;
    Col8005E758 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
} Obj8005DFF8;

void func_8005DE24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 arg8, s32 arg9);
void func_8005DFF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 arg5, s32 arg6);

typedef struct Sub8005E1C8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} Sub8005E1C8;

void func_8005E1C8(Sub800507B8 *arg0, Sub8005E1C8 *arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
extern Obj80013A88 D_801A4D74;
extern Sub8004DE88 D_8008A1DC;
extern Sub8005E1C8 D_8008A1E4;
extern Sub8005E1C8 D_8008A1F0;
extern s32 D_8008A1FC;
extern u8 D_8008A200[8];
extern Sub8004DE88 D_801A4BF4;
extern Sub8004DE88 D_801A4BFC;

typedef struct Obj800731C8 {
    s32 unk0;
    s32 unk4;
} Obj800731C8;

s32 func_8006DC58(Obj8006E85C *arg0, s32 arg1, s32 arg2);
s32 func_8006DE94(s32 arg0, Obj8006E85C *arg1);
s32 func_8006E210(Obj8006E85C *arg0);
void func_8006E3AC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
void func_8006E684(s32 arg0, Obj8006E85C *arg1);
void func_8006E764(Obj8006E85C *arg0);
void func_8006EE98(Obj8006FB14 *arg0);
s32 func_80074518(Obj800732FC *arg0, Sub80073FAC *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, Sub8004DE88 *arg5);
typedef struct Sub80078E24 {
    u32 unk0;
} Sub80078E24;

s32 func_800731C8(void *a, void *b, Obj800731C8 *arg2);
void func_80014774(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
void func_80078E24(Obj800732FC *arg0, Seg8007BE54 *arg1, u8 *arg2);
void func_80078FE4(Obj800732FC *arg0, u8 *arg1);
void func_80079624(Obj800732FC *arg0, u8 *arg1);
void func_80081AE0(Sub8004F1D4 *arg0, Sub8004DE88 *arg1, Sub8006D560 *arg2, Sub8004DE88 *arg3);
void func_8008569C(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, u32 *arg4);

typedef struct Elem80083A58 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9[5];
} Elem80083A58;

typedef struct Obj80083A58 {
    Sub8004DE88 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    void (*unk14)();
    Sub8004F1D4 unk18;
    Sub8004DE88 unk1E;
    Sub8004DE88 unk26;
    u16 unk2E;
    u8 _pad30[0x96];
    u16 unkC6;
} Obj80083A58;

typedef struct Elem80084F94 {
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
    Sub800844D8 unk18;
    Sub800844D8 unk1C;
    u32 unk20;
    u32 unk24;
} Elem80084F94;

typedef struct Obj80084F94 {
    Sub8004DE88 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    void (*unk14)();
    Sub8004F1D4 unk18;
    Sub8004DE88 unk1E;
    Sub8004DE88 unk26;
    u8 _pad2E[0x2];
    s32 unk30;
    void *unk34;
    u16 unk38;
    u16 unk3A;
    u16 unk3C;
    u16 unk3E;
    u8 _pad40[0x78];
    Sub8004DE88 unkB8;
    u8 _padC0[0x6];
    u16 unkC6;
} Obj80084F94;

extern Elem80083A58 D_8008C044[];
extern Elem80084F94 D_8008BE8C[];
s32 func_80083804(Obj80083A58 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4);

typedef struct Obj80085244 {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    void (*unk14)();
    Sub8004F1D4 unk18;
    Sub8004DE88 unk1E;
    Sub8004DE88 unk26;
    u8 _pad2E[0x2];
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x80];
    u16 unkBC;
    s16 unkBE;
    u8 _padC0[0x6];
    u16 unkC6;
} Obj80085244;

typedef struct Obj80084B44 {
    Sub8004F1D4 unk0;
    s16 unk6;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    Sub8004F1D4 unk18;
    s16 unk1E;
    Sub8004DE88 unk20;
    Sub8004DE88 unk28;
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    Sub8004DE88 unkB8;
    Sub800844D8 unkC0;
    s16 unkC4;
    s16 unkC6;
} Obj80084B44;

typedef struct Sub80083B8C {
    u32 unk0 : 3;
    u32 unk3 : 2;
    u32 unk5 : 5;
    u32 unkA : 3;
    u32 unkD : 4;
    u32 unk11 : 10;
    u32 unk1B : 5;
} Sub80083B8C;

extern u32 D_8008C484;
void func_800826BC(Obj80084B44 *arg0);

typedef struct Obj8008539C {
    Sub8004DE88 unk0;
    u8 _pad8[0x8];
    u8 unk10;
    u8 _pad11;
    s16 unk12;
    void (*unk14)();
    Sub800844D8 unk18;
    Sub8004DE88 unk1C;
    Sub8004DE88 unk24;
    u8 _pad2C[0x8C];
    Sub8004DE88 unkB8;
    Sub800844D8 unkC0;
    s16 unkC4;
    s16 unkC6;
} Obj8008539C;

Obj8008539C *func_8008539C(s32 arg0, Sub8004F1D4 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4,
                           Sub800844D8 *arg5, Sub800844D8 *arg6, Sub8004DE88 *arg7, Sub8004DE88 *arg8, s32 arg9);

void func_80083B8C(Obj80085244 *arg0);
s32 func_800847A8(Obj80085244 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5);

typedef struct Obj800882D4 {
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
} Obj800882D4;

typedef struct Obj80088550 {
    u8 _pad0[0x12];
    s16 unk12;
    void (*unk14)();
    Sub8004F1D4 unk18;
    Sub8004DE88 unk1E;
    u8 _pad26[0xA];
    u32 unk30;
    u32 unk34;
} Obj80088550;

typedef struct Sub800890A4A {
    u8 _pad0[0x2];
    s16 unk2;
    u8 _pad4[0x2];
    s16 unk6;
    u8 _pad8[0x4];
    s32 unkC;
} Sub800890A4A;

typedef struct Sub800890A4Vt {
    u8 _pad0[0x4];
    s32 (*unk4)();
} Sub800890A4Vt;

typedef struct Sub800890A4B {
    u8 _pad0[0x16];
    s16 unk16;
    u8 _pad18[0x14];
    Sub800890A4Vt *unk2C;
} Sub800890A4B;

typedef struct Elem800890A4 {
    Sub800890A4A *unk0;
    Sub800890A4B *unk4;
    u8 _pad8[0x14];
} Elem800890A4;

void func_8001380C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2);
extern u16 D_80194740;
typedef struct Line80050AF0 {
    Tag800573FC tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    u32 unk14;
} Line80050AF0;

typedef struct Snd80041BD0 {
    Elem8004C840 unk0[0x42];
    Elem8004D6E4 unk210[0x17];
    Elem8004DF14 unk2F6[0x40];
    Sub8004CF0C unk4B6[1];
} Snd80041BD0;

Elem8004D6E4 *func_8004D260(s32 arg0, s32 arg1, s32 arg2);
s16 SsUtSetVVol(s16 voice, s16 voll, s16 volr);
s16 SsUtChangePitch(s16 voice, s16 vabId, s16 prog, s16 oldNote, s16 oldFine, s16 newNote, s16 newFine);
void DrawPrim(void *arg0);

typedef struct Obj800526C4 {
    s32 unk0;
    s32 unk4;
    u8 _pad8[0x4];
    s16 unkC;
    s16 unkE;
    Sub8004F1D4 unk10;
    u16 unk16;
    u8 _pad18[0xE];
    s16 unk26;
} Obj800526C4;

extern s8 D_80089764[];
extern u8 D_8004AE08[];
s32 func_800125D0(u8 *arg0, s32 arg1);
s32 func_80051E1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5);

typedef struct Sub80055AF0 {
    s32 unk0;
    u32 unk4;
    u32 unk8;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u8 _pad12[0x2];
} Sub80055AF0;

typedef struct Elem80055AF0 {
    void *unk0;
    Sub800558B4 unk4;
    Sub80055AF0 unkC;
} Elem80055AF0;

typedef struct Pk80055AF0 {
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
} Pk80055AF0;

typedef struct Scr80055AF0 {
    u8 _pad0[0x54];
    Part80055420 *unk54;
    PkWord80063B24 unk58;
    u8 *unk5C;
    u8 _pad60[0x24];
    s32 unk84;
    Elem80055AF0 *unk88;
} Scr80055AF0;

typedef struct Scr8005C100 {
    Sub8004DE88 v[8];
} Scr8005C100;

void func_80050D78(void);
void func_80051B84(void);
void func_80052238(Elem8007CB08 *arg0, Elem8007A590 *arg1);
void func_80052D18(Elem8007A590 *arg0);
void func_80057640(s32 arg0, Sub80053304 *arg1, s32 arg2);

extern Obj800732FC *D_8008C85C;
extern Obj8007291C **D_8008C860;
extern Elem8006DC20 *D_8008C864;
extern s32 D_8008C868;
extern s32 D_8008C86C;
extern s32 D_8008C870;
extern s32 D_8008C874;
extern s32 D_8008C878;
extern s32 D_8008C87C;
extern s32 D_8008C880;
extern Sub8004DE88 D_8008C884;
extern Obj800732FC *D_8008C88C;

s32 func_800126D8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, void *arg3);
void *func_8006CAC8(s32 *arg0);
void func_8006D46C(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);

typedef struct Sub80074250 {
    u32 unk0_0 : 17;
    u32 unk0_17 : 10;
    u32 unk0_27 : 5;
} Sub80074250;

typedef struct Obj80074250 {
    Sub80074250 unk0;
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
} Obj80074250;

void func_800705A4(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_80074250(Obj800732FC *arg0, Obj80074250 *arg1);
Obj80085500 *func_80085784(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80014338(Sub8004DE88 *arg0, s32 arg1, Sub8004DE88 *arg2);

typedef struct Sub8007BBC4 {
    u8 _pad0[0x6];
    s16 unk6;
} Sub8007BBC4;

typedef struct Tbl8007BBC4 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u16 unk4;
    u16 unk6;
} Tbl8007BBC4;

typedef struct Elem8007BBC4 {
    s32 unk0;
    u8 _pad4[0x12];
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u8 _pad1C[0xA];
    s16 unk26;
    u8 _pad28[0x8];
} Elem8007BBC4;

extern u16 D_8008A21C;
extern Tbl8007BBC4 D_8008A300[];
s32 func_80016A84(s32 arg0);
void func_8007AB4C(Obj800732FC *arg0, Obj8007A108 *arg1, Tbl8007BBC4 *arg2);
Elem8007BBC4 *func_8007B8CC(Obj800732FC *arg0, Obj8007A108 *arg1, Tbl8007BBC4 *arg2, s32 arg3, s32 arg4, s32 arg5);

typedef struct Obj800829E4 {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    u8 unk18;
    u8 _pad19[0x5];
    s16 unk1E;
    Sub8004F1D4 unk20;
    u8 _pad26[0x2];
    Sub8004F1D4 unk28;
    s16 unk2E;
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    u16 unkB8;
    u16 unkBA;
} Obj800829E4;

void *func_8006CD98(s32 arg0, Obj8008422C *arg1, s32 arg2, s32 arg3, s32 *arg4);
Obj80085500 *func_80085870(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_800829E4(Obj800829E4 *arg0);
s32 func_80014988(s32 arg0, s32 arg1, s32 arg2);
s32 func_80082C4C(Obj80083A58 *arg0, s32 arg1, s32 arg2, Sub8004F1D4 *arg3, Sub8004DE88 *arg4, Sub8004F1D4 *arg5);

typedef struct Obj80084D98 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x3];
    void (*unk14)();
    Sub8004F1D4 unk18;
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
} Obj80084D98;

typedef struct Sub80086A98 {
    u8 _pad0[0x8];
    Sub8004F1D4 unk8;
    u8 _padE[0x2];
    Sub8004DE88 unk10;
    u8 _pad18[0x8];
    Sub8004DE88 unk20;
} Sub80086A98;

typedef struct Elem80086A98 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 unk6;
    u8 unk7;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u32 unk10;
    u32 unk14;
} Elem80086A98;

typedef struct Obj80086A98 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    Sub8004F1D4 unk18;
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
} Obj80086A98;

extern Elem80086A98 D_8008B908[];

typedef struct Elem800870B8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    Sub800844D8 unkC;
    u32 unk10;
    u32 unk14;
} Elem800870B8;

typedef struct Obj800870B8 {
    Sub8004DE88 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    Sub8004F1D4 unk18;
    Sub8004DE88 unk1E;
    Sub8004DE88 unk26;
    u8 _pad2E[0x2];
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    Sub8004DE88 unkB8;
    Sub800844D8 unkC0;
    u16 unkC4;
    s16 unkC6;
} Obj800870B8;

typedef struct Elem80087660 {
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
    Sub800844D8 unk1C;
    u32 unk20;
    u32 unk24;
} Elem80087660;

typedef struct Sub80087660 {
    s16 unk0;
    s16 unk2;
} Sub80087660;

typedef struct Obj80087660 {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    Sub8004F1D4 unk18;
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
} Obj80087660;

extern Elem800870B8 D_8008B848[];
extern Elem80087660 D_8008B938[];
extern Sub80087660 D_8008BBB8[];

typedef struct Elem8007B318 {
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
} Elem8007B318;

typedef struct Elem8008BBD8 {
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
} Elem8008BBD8;

typedef struct Obj8008792C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 unk10;
    u8 unk11;
    s16 unk12;
    void (*unk14)();
    Sub8004F1D4 unk18;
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
} Obj8008792C;

extern Elem8007B318 D_8008A220[];
extern Elem8008BBD8 D_8008BBD8[];
void func_80086D68(Obj800870B8 *arg0);
void func_80087310(Obj80087660 *arg0);
void func_8008792C(Obj8008792C *arg0);
Obj80088A90 *func_800888DC(Sub8004F1D4 *arg0, Sub8004DE88 *arg1, s32 arg2);
Obj80088A90 *func_80088A90(Sub8004F1D4 *arg0, Sub8004DE88 *arg1);
typedef struct Ptr8019B488 {
    u8 *unk0;
} Ptr8019B488;

extern s32 D_8004A394[];
extern u8 D_800895D1[];
extern u8 *D_8019B488;
void func_80016678(s32 arg0, u8 *arg1);
s32 func_80053008(Sub80053304 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_800531F8(Sub80053304 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
Obj80013A88 *MulMatrix0(Obj80013A88 *arg0, Obj80013A88 *arg1, Obj80013A88 *arg2);
void func_8005CAE0(u16 *arg0);
u32 func_80066F54(Sub8004F1D4 *arg0, s32 arg1, s32 arg2);
void func_80064E8C(Obj80055420 *arg0, Cnt800584F4 *arg1, s32 arg2, u32 arg3, u16 arg4, s32 arg5, s32 arg6);
void func_800640DC(u16 arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4);

typedef struct Rec80071198 {
    u32 unk0[13];
} Rec80071198;

typedef struct Raw80071198 {
    u8 _pad0[0x30];
    u32 unk30;
    u32 unk34;
} Raw80071198;

typedef struct Elem80072C98 {
    Obj800732FC *unk0;
    s32 unk4;
    u8 _pad8[0x8];
    Sub8004F1D4 unk10;
    u16 unk16;
    Sub8004DE88 unk18;
    u8 _pad20[0x10];
} Elem80072C98;

typedef struct Elem8007A5EC {
    Obj800732FC *unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    Sub8004DE88 unk20;
    Sub8004DE88 unk28;
} Elem8007A5EC;

void *func_80015440(void *arg0, s32 arg1, s32 arg2, s32 (*arg3)(void *, void *, s32), s32 arg4);

extern u16 D_801CC0F0[];
extern Sub800787B0 D_8008A374[];
void func_8007D704(Obj800732FC *arg0);
void func_8007F958(Obj800732FC *arg0);
void func_8008182C(Obj800732FC *arg0);
Obj80084F94 *func_80084F94(s32 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3,
                           Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7, void *arg8);
Obj80084D98 *func_80084D98(s32 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3,
                           s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                           u32 *arg10, u32 *arg11, s32 arg12, s32 arg13);
Obj80086A98 *func_80086A98(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, Sub8004F1D4 *arg3,
                           s32 arg4, s32 arg5, Sub8004DE88 *arg6);

typedef struct Sub800768F8 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    Sub8004F1D4 unk12;
    s32 unk18;
    s32 unk1C;
} Sub800768F8;

typedef struct Sub800768F8Info {
    u8 unk0;
    u8 _pad1;
    s16 unk2;
    u8 unk4;
    u8 _pad5;
} Sub800768F8Info;
typedef struct Blk8019B4F8 {
    Elem80072BDC unk0[2];
    Obj80077854 unk58[2];
} Blk8019B4F8;

extern Obj80077A7C D_801B80C8;
extern u8 D_80039D00;
extern u8 D_800AD730[];
extern u8 *D_801C40EC;
extern Sub8004DE88 D_8008A958;
extern Sub8004DE88 D_8008A960;
extern Sub8004DE88 D_8008A968;
extern Sub8004DE88 D_8008A970;
void func_80011FD8(u32 *arg0);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);
void func_80013CC0(s16 *arg0, s16 (*arg1)[3]);
void func_8001467C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
u16 *func_80015508(u16 *arg0, u16 *arg1, s32 arg2);
void func_80053244(u16 arg0, Sub80053304 *arg1);
void func_80056450(void);
void func_800564CC(u8 *arg0);
void func_80057390(u16 arg0, u8 *arg1);
void func_8006CE7C(void);
void func_80071198(Rec80071198 *arg0, u32 arg1);
s32 func_800148E4(s16 arg0, s16 arg1, s32 arg2);
void func_80082EA4(Obj80084F94 *arg0, Elem80084F94 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
void func_80089310(s32 arg0, s32 arg1, s32 arg2);
extern s32 D_800896D0;
extern Elem8008AA58 D_800896D4;
extern Sub8005218C D_800896E0;
extern Sub8005218C D_800896E4;
extern Elem8008AA58 D_800896E8;
extern Sub8005218C D_800896F4;
extern Elem8008AA58 D_800896F8;
extern Elem8008AA58 D_80089704;
extern Sub8005218C D_80089710;
extern Elem8008AA58 D_80089714;
extern Sub8005218C D_80089720;
extern Elem8008AA58 D_80089724;
extern Sub8005218C D_80089730;
extern Elem8008AA58 D_80089734;
extern Sub8005218C D_80089740;
extern s32 D_80089758;
extern s32 D_8008975C;
void func_80012670(u8 *arg0, s32 arg1, s32 arg2);
extern Elem8008AA58 D_800895E0[];
extern Elem8008AA58 D_80089610;
extern Elem8008AA58 D_8008961C;
extern Sub8005218C D_80089628;
extern s32 D_8008962C;
extern Elem8008AA58 D_80089630;
extern Sub8005218C D_8008963C;
extern Elem8008AA58 D_80089640;
extern Sub8005218C D_8008964C;
extern Elem8008AA58 D_80089650;
extern Sub8005218C D_8008965C;
extern Elem8008AA58 D_80089660;
extern Sub8005218C D_8008966C;
extern Elem8008AA58 D_80089670;
extern Sub8005218C D_8008967C;
extern Elem8008AA58 D_80089680;
extern Sub8005218C D_8008968C;
extern Sub8005218C D_80089690;
extern s32 D_80089694;
extern s32 D_80089698;
extern s32 D_8008969C;
extern s32 D_800896A0;
extern s32 D_800896A4;
extern s32 D_800896A8;
extern s32 D_800896AC;
extern s32 D_800896B0;
extern s32 D_800896B4;
extern s32 D_800896B8;
extern u8 D_800896C0;
extern u8 D_800896C2;
extern Sub8005218C D_800896C8;
extern Sub8005218C D_800896CC;
extern s16 D_8008C840;

#endif /* FDAT203_H */
