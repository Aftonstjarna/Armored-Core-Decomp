#ifndef FDAT048_H
#define FDAT048_H

#include "common.h"

/* @types */

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Seg801C7DA8 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Seg801C7DA8;

typedef struct Sub801C67AC {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C67AC;

typedef struct Sub801C694C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C694C;

typedef struct Sub801C6124 {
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
} Sub801C6124;

typedef struct Sub801C7F48A {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C7F48A;

typedef struct Sub801C7F48C {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801C7F48C;

typedef struct Sub801C7F48B {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C7F48C unkE[2];
    u8 _pad56[0x2];
} Sub801C7F48B;

typedef struct Sub801C6378 {
    u8 unk0;
    u8 unk1;
} Sub801C6378;

typedef struct Elem801C5454 {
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
    Sub801C7F48A unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[0x8];
    u8 _padD7;
    Sub801C7F48B unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[0xC][0x21];
} Elem801C5454;

typedef struct Obj801C5454 {
    u8 _pad0[0x8];
    Sub8004DE88 unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x2];
    s16 unk16;
    u8 _pad18[0x14];
    s16 unk2C;
    u8 _pad2E[0x2];
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C694C *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x2];
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    u16 unk44;
    u8 _pad46[0x2];
    struct Obj801C5454 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C6124 unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x18];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 unkFE;
    u8 unkFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C5454 *unk108;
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
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0x2];
} Obj801C5454;

typedef struct Sub801C5578 {
    void (*unk0)();
    s32 (*unk4)();
    u8 _pad8[0x2];
    s16 unkA;
    u8 _padC[0x4];
    u8 unk10;
    u8 _pad11;
    s16 unk12;
    s16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} Sub801C5578;

typedef struct Sub801C5680 {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6;
    s8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
} Sub801C5680;

typedef struct Obj801C5340 {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    u8 _pad18[0x14];
    Sub801C5578 *unk2C;
    u8 _pad30[0x8];
    Sub801C5680 *unk38;
    u8 _pad3C[0x4];
} Obj801C5340;

typedef struct Sub801C53E0 {
    u8 _pad0[0xC];
    s32 unkC;
} Sub801C53E0;

typedef struct Obj801C5444 {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    u8 _pad18[0x10];
    u16 *unk28;
    u8 _pad2C[0xC];
    u8 *unk38;
} Obj801C5444;

typedef struct Obj801C52C0 {
    u8 _pad0[0x8];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    u8 _pad18[0x14];
    Sub801C5578 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C5680 *unk38;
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
    Sub801C6124 unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C5454 *unk108;
    Sub8004DE88 unk10C;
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
} Obj801C52C0;

typedef struct Sub801C5B54 {
    void (*unk0)();
    s32 (*unk4)();
    s32 unk8;
} Sub801C5B54;

typedef struct Obj801C572C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C5B54 *unk14;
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
} Obj801C572C;

typedef struct Obj801C5B54 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0xC];
    Sub801C5B54 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u8 _pad26[0x2];
    u8 unk28;
    u8 _pad29;
    u8 unk2A;
    u8 _pad2B;
    u16 unk2C;
} Obj801C5B54;

typedef struct Obj8007A19C {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj8007A19C;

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

typedef struct Elem801C7BF0 {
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
        } bytes;
        u16 half;
    } unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C7BF0;

typedef struct Elem8019880E {
    s16 unk0;
    u8 _pad2[0x16];
} Elem8019880E;

typedef struct Obj801C9F44 {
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
    Sub801C6124 unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x34];
    Elem801C5454 *unk108;
    u8 _pad10C[0x16];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
} Obj801C9F44;

typedef struct Sub801C8F08 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x1];
} Sub801C8F08;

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
    Sub801C8F08 unk22;
} Sub801C7DA8;

typedef struct Color801C8F08 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Color801C8F08;

typedef struct Elem8008FC48 {
    s16 unk0;
    u8 _pad2[0x26];
} Elem8008FC48;

typedef struct Elem8008FEE8 {
    s16 unk0;
    u8 _pad2[0x22];
} Elem8008FEE8;

typedef struct Elem8008FB58 {
    s16 unk0;
    u8 _pad2[0x16];
} Elem8008FB58;

typedef struct Elem8008E530 {
    u32 unk0;
    u32 unk4;
    s16 unk8;
    u8 _padA[0x2];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 _pad14[0x4];
    Color801C8F08 unk18;
} Elem8008E530;

typedef struct Elem8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Elem8008E610;

typedef struct Target801C9278 {
    u8 _pad0[0x38];
    u16 unk38;
} Target801C9278;

typedef struct Shot801C8F08 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Color801C8F08 unk12;
    u32 unk18;
    u32 unk1C;
} Shot801C8F08;

typedef struct Buf801C84A8 {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    u8 _pad20[0x10];
} Buf801C84A8;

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

typedef struct Sub801C5758 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 _pad5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C5758;

typedef struct Obj801C5758 {
    u8 _pad0[0x2C];
    Sub801C5578 *unk2C;
    u8 _pad30[0x8];
    Sub801C5758 *unk38;
} Obj801C5758;

typedef struct Elem801C5758A {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2A];
} Elem801C5758A;

typedef struct Elem801C5758B {
    u8 _pad0[0x40];
    u8 unk40;
    u8 _pad41[0x11F];
    u16 unk160;
    u8 _pad162[0xE];
} Elem801C5758B;

typedef struct Obj8019FAB8 {
    Elem801C5758A unk0[0x100];
    Elem801C5758B unk2C00[1];
} Obj8019FAB8;

typedef struct Obj801C5A74 {
    Sub8004DE88 unk0;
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
} Obj801C5A74;

typedef struct Obj801C5B90 {
    Sub8004DE88 unk0;
    u8 _pad8[0x1A];
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    u8 unk28;
} Obj801C5B90;

typedef struct Obj801A26B8 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    u8 _pad10[0x26];
    u16 unk36;
    u8 _pad38[0x1C];
    void (*unk54)();
    u8 _pad58[0x14];
    u16 unk6C;
    u8 _pad6E[0x102];
} Obj801A26B8;

typedef struct Sub801C6C34 {
    u32 unk0;
} Sub801C6C34;

typedef struct Sub801C70D8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub801C70D8;

typedef struct Sub801C9B58 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C9B58;

typedef struct Elem801C9648 {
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
    Sub801C7DA8 unk4E[3];
} Elem801C9648;

typedef struct Sub801C9648 {
    u8 _pad0[0x4];
    Sub8004DE88 unk4;
    u8 _padC[0x14];
} Sub801C9648;

typedef struct Sub801C9648B {
    u8 _pad0[0x12];
    s16 unk12;
} Sub801C9648B;

typedef struct Sub801CBA84 {
    u8 _pad0[0x24];
} Sub801CBA84;

/* @externs */
void func_8004E98C(Sub801C6124 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801CB4D8(Obj801C5454 *arg0);
extern Elem801C5454 D_801CB524;
void func_801C9648(Obj801C52C0 *arg0);
void func_801C9B58(Obj801C9F44 *arg0, Sub801C9B58 *arg1, s32 arg2, s32 arg3, s32 arg4);
Sub801C5578 *func_80072120(s32 arg0);
s32 func_801C53E0(Obj801C5340 *arg0, s32 arg1, Sub801C53E0 **arg2, ...);
void func_801C54BC(Obj801C5340 *arg0);
s32 func_801C5444(Obj801C5444 *arg0, s32 arg1, Sub801C53E0 **arg2, ...);
extern Obj801C5340 D_801D0B68[];
extern u8 D_80031A94[];
extern u8 D_80031B34[];
void func_8008A80C(void);
extern s32 D_8019F524;
extern u16 D_801987D8[];
void func_80075A90(Obj801C5454 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_801C5758(Obj801C5758 *arg0);
Sub801C5B54 *func_80073674(s32 arg0);
s32 func_801C59B8(s32 arg0, s32 arg1);
s32 func_801C5878(Obj801C572C *arg0, s32 arg1);
void func_801C5A74(Obj801C5A74 *arg0);
void func_801C5B90(Obj801C5B90 *arg0);
extern Obj8007A19C *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C6124 *arg0, Sub8004DE88 *arg1);
void func_800775B8(Obj801C5454 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_801C6644();
void func_801C9EA4(Obj801C5454 *arg0);
s32 func_801C7F48(Obj801C5454 *arg0, s32 arg1, ...);
void func_801CA1A8(Obj801C9F44 *arg0, s32 arg1);
u16 func_80073904(void);
s32 func_80073714(Obj801C5454 *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
extern Sub8004DE88 D_80039C78;
extern Elem8019880E D_8019880E[];
extern Elem801C7BF0 D_80198B08[];
void func_800759A4(Obj801C5454 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075B08(Obj801C5454 *arg0, s32 arg1, Elem801C7BF0 *arg2);
s32 func_80075FC0(Obj801C9F44 *arg0);
s32 func_8004F024(Sub801C6124 *arg0, Sub8004DE88 *arg1);
void func_80078250(Obj801C9F44 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C9F44 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801C9F44 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CBA6C;
extern s32 D_801CBA70;
extern s32 D_801CBA74;
extern s32 D_801CBA78;
extern s32 D_801CBA7C;
extern s32 D_801CBA80;
s32 rand(void);
s32 SquareRoot0(s32 arg0);
s32 func_801C84A8(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C6124 *arg0);
s32 func_800745D0(Obj801C52C0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80014D78(s32 arg0);
s32 func_80073C2C(Obj801C52C0 *arg0, Sub8004DE88 *arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, Buf801C84A8 *arg11);
void func_80015258(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, s32 arg7);
void VectorNormalSS(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
void func_801C61C0(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
void func_80085E98(Obj801C52C0 *arg0, Sub801C8F08 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub801C8F08 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801C52C0 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_80086448(Obj801C52C0 *arg0, Sub801C8F08 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub801C8F08 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub801C8F08 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
extern Elem8008FC48 D_8008FC48[];
extern Elem8008FEE8 D_8008FEE8[];
extern Elem8008FB58 D_8008FB58[];
extern Elem8008E530 D_8008E530[];
extern Elem8008E610 D_8008E610[];
void func_80077B78(Obj801C52C0 *arg0, s32 arg1, u16 arg2, u8 arg3, Shot801C8F08 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_801C6930();
void func_801C6F24(Obj801C5454 *arg0);
void func_801C70D8(Obj801C5454 *arg0);
void func_801C73B4(Obj801C9F44 *arg0);
s32 func_801C74BC(Elem801C7BF0 *arg0, s32 arg1);
s32 func_801C758C(Elem801C7BF0 *arg0, s32 arg1, s32 arg2);
void func_801C9F44(Obj801C9F44 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C6124 *arg0);
void func_8004EA3C(Sub801C6124 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C9F44 *arg0, Sub8004DE88 *arg1);
void func_80076578(Obj801C9F44 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C9F44 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C9F44 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C9F44 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80076E20(Obj801C9F44 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80077170(Obj801C9F44 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, void (*arg4)());
void func_8007732C(Obj801C9F44 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_800778B8(Obj801C9F44 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C9F44 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)());
void func_801C5FC0(struct Obj801C5454 *arg0, Sub801C5634 *arg1);
void func_801C6124(Obj801C5454 *arg0, s32 arg1);
s32 func_801CA080(Obj801C9F44 *arg0);
extern Obj8019FAB8 D_8019FAB8;
s32 func_8006D45C(void);
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
void func_8004D610(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_8004F080(Sub801C6124 *arg0, Sub8004DE88 *arg1);
s32 func_80072A00(Obj801C5340 *arg0);
extern s32 D_801AC860[];
extern s32 D_801CBA68;
void func_80086854(s32 arg0, Sub8004DE88 *arg1, s32 *arg2);
void func_800873F8(Obj801C572C *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80073170(void);
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_801C6378();
s32 func_8004E06C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52C0 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
void func_8004DFF8(Sub801C6124 *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_801C6C34(Obj801C5454 *arg0, Elem801C5454 *arg1, u8 *arg2);
void func_8007A0E4();
extern u16 D_8019F52A;
extern Sub8004DE88 D_801A26C0;
extern u16 D_80040FB0[];
extern Seg801C7DA8 D_800411C6;
extern Seg801C7DA8 D_800411D6;
extern Obj801A26B8 D_801A2828[];
extern Obj801A26B8 D_801A26B8[];
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
Obj801A26B8 *func_8006D5BC(Obj801C5454 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C5454 *arg0, Obj801A26B8 *arg1, u8 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
void func_800869F0(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, Sub801C6C34 *arg4);
void func_8007A334(Obj801C5454 *arg0, Seg801C7DA8 *arg1, u8 *arg2);
void func_800784F8(Obj801C5454 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C5454 *arg0, Sub8004DE88 *arg1);
void func_80075418(Obj801C9F44 *arg0, Sub801C9B58 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075798(Obj801C9F44 *arg0, Sub801C9B58 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5);
void func_8006E780(u32 *arg0, Obj801C5340 *arg1);
s32 func_80075750(Obj801C9F44 *arg0, s32 arg1);
void func_80078598(Obj801C52C0 *arg0);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, Sub801C9648 *arg5);
Sub801C9648B *func_80086F20(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
s32 func_800754D0(Obj801C52C0 *arg0, Sub801CBA84 *arg1);
void func_80078E1C(Obj801C52C0 *arg0);
void func_8007C790(Obj801C52C0 *arg0);
extern Sub801CBA84 D_801CBA84[];
extern u8 D_801CBACC[];
extern u8 D_801CBAD4[];
extern u8 D_801CBAD8[];
extern u8 D_8019F52E[];
extern s32 D_801A5DC4;
s32 func_800143B8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s16 func_80013390(s16 arg0, s32 arg1, s32 arg2);

#endif /* FDAT048_H */
