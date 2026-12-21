#ifndef FDAT092_H
#define FDAT092_H

#include "common.h"

/* @types */
typedef struct Sub801C5F80 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C5F80;

typedef struct Sub801C8AE4_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C8AE4_50;

typedef struct Sub801C8AE4_E {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801C8AE4_E;

typedef struct Sub801C8AE4_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C8AE4_E unkE[2];
    u8 _pad56[0x2];
} Sub801C8AE4_D8;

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
    u8 _pad34[0x4];
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    Sub801C5F80 unk3C[1];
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
    Sub801C8AE4_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[0x9];
    Sub801C8AE4_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Elem801C52C0;

typedef struct Sub801C55B4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C55B4;

typedef struct Seg801C7DA8 {
    Sub801C55B4 unk0;
    Sub801C55B4 unk8;
} Seg801C7DA8;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C5550;

typedef struct Sub801C6440 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6440;

typedef struct Sub801C5798 {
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
} Sub801C5798;

typedef struct Sub801C53B8 {
    u8 _pad0[0x8];
    s16 unk8;
} Sub801C53B8;

typedef struct Sub801C56E4 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C56E4;

typedef struct Obj801C52C0 {
    Sub801C56E4 *unk0;
    Sub801C53B8 *unk4;
    Sub801C55B4 unk8;
    s16 unk10;
    s16 unk12;
    u8 _pad14[0x16];
    u16 unk2A;
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C6440 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj801C52C0 *unk48;
    s32 unk4C;
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C7DA8 *unk60;
    Sub801C5798 unk64;
    Sub801C55B4 unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0 *unk108;
    Sub801C55B4 unk10C;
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
    u16 unk160;
    u8 _pad162[0x2];
    u16 unk164;
    u8 _pad166[0xA];
} Obj801C52C0;

typedef struct Sub801C6730 {
    void (*unk0)();
    u8 _pad4[0x4];
    s32 unk8;
} Sub801C6730;

typedef struct Obj801C6730 {
    u8 _pad0[0x14];
    Sub801C6730 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 _pad23[0x5];
    u8 unk28;
} Obj801C6730;

typedef struct Obj801C6A20 {
    u8 _pad0[0x10];
    u8 unk10;
} Obj801C6A20;

typedef struct Obj801C75B4 {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj801C75B4;

typedef struct Obj801C52C0_fdat000 {
    u8 _pad0[0x8];
    Sub801C55B4 unk8;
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
    Sub801C5798 unk64;
    Sub801C55B4 unkCC;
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
    u8 _pad14D;
    u8 unk14E;
    u8 unk14F;
    u8 unk150;
    u8 _pad151[0xB];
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
    void (*unk4)();
    Sub801C55B4 unk8;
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
    Sub801C55B4 unk22;
    u8 _pad2A[0x2];
} Sub801C5EA8;

typedef struct Sub801C6050 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    s8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
} Sub801C6050;

typedef struct Elem801C5F00 {
    u8 _pad0[0x16];
    s16 unk16;
    Sub801C55B4 unk18;
    s16 unk20[3];
    s16 unk26;
    u16 *unk28;
    Sub801C5EA8 *unk2C;
    s32 unk30;
    u8 _pad34[0x4];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5F00;

typedef struct Elem801C67A4 {
    u8 unk0;
    u8 _pad1[0x2B];
} Elem801C67A4;

typedef struct Obj801C7788 {
    u8 _pad0[0x20];
    void (*unk20[1])();
} Obj801C7788;

typedef struct Elem801C878C {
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
        u16 unk28;
        struct {
            u8 unk28;
            u8 unk29;
        } b;
    } u28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C878C;

typedef struct Elem801C8238 {
    s16 unk0;
    u8 _pad2[0x16];
} Elem801C8238;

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

typedef struct Obj801C93D4 {
    u8 _pad0[0x8];
    Sub801C55B4 unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x14];
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x2];
    u8 unk3A;
    u8 _pad3B;
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C5798 unk64;
    Sub801C55B4 unkCC;
    u8 _padD4[0x34];
    Elem801C52C0 *unk108;
    Seg801C7DA8 unk10C[1];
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
    Sub801C55B4 unk22;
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

typedef struct Elem801C6064 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C6064;

typedef struct Buf801C55F4 {
    u8 _pad0[0x16];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Buf801C55F4;

typedef struct Buf801C9044 {
    u8 _pad0[0x10];
    Sub801C55B4 unk10;
    Sub801C55B4 unk18;
    u8 _pad20[0x10];
} Buf801C9044;

typedef struct Sub801C5A80 {
    u8 _pad0[0xC];
    s32 unkC;
} Sub801C5A80;

typedef struct Obj801C5F80 {
    u8 _pad0[0x10];
    Sub801C55B4 unk10;
    Sub801C55B4 unk18;
    Sub801C55B4 unk20;
    u8 _pad28[0x4];
    Sub801C5EA8 *unk2C;
    u8 _pad30[0x8];
    Sub801C5F80 *unk38;
} Obj801C5F80;

typedef struct Sub801C6320 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 _pad5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6320;

typedef struct Obj801C6320 {
    u8 _pad0[0x2C];
    Sub801C5550 *unk2C;
    u8 _pad30[0x8];
    Sub801C6320 *unk38;
} Obj801C6320;

typedef struct Elem801C6320 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2A];
} Elem801C6320;

typedef struct Buf801C6320 {
    Elem801C6320 unk0[0x100];
    Obj801C52C0 unk2C00[1];
} Buf801C6320;

typedef struct Bit801CCBAC {
    u32 unk0_0 : 17;
    u32 unk0_17 : 10;
    u32 unk0_27 : 5;
} Bit801CCBAC;

typedef struct Sub801C608C {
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
} Sub801C608C;

typedef struct Obj801C608C {
    u8 _pad0[0x10];
    Sub801C55B4 unk10;
    Sub801C55B4 unk18;
    Sub801C55B4 unk20;
    u8 _pad28[0x4];
    Sub801C5550 *unk2C;
    u8 _pad30[0x8];
    Sub801C608C *unk38;
} Obj801C608C;

typedef struct Sub801C608C_dmg {
    u8 _pad0[0x2];
    u16 unk2;
} Sub801C608C_dmg;

typedef struct Sub801C608C_sp20 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Sub801C608C_sp20;

typedef struct Sub801C88A4 {
    u8 _pad0[0xA];
    u16 unkA;
} Sub801C88A4;

typedef struct Obj801C88A4 {
    u8 _pad0[0x2C];
    u16 unk2C;
    u8 _pad2E[0xF];
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0x6];
    Sub801C88A4 *unk48;
    u8 _pad4C[0x18];
    Sub801C5798 unk64;
    u8 _padCC[0x20];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 _padFE;
    u8 unkFF;
} Obj801C88A4;

typedef struct Clr801C9AA4 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Clr801C9AA4;

typedef struct Buf801C9AA4 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    s16 unk10;
    Clr801C9AA4 unk12;
    s32 unk18;
    s32 unk1C;
} Buf801C9AA4;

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
    s32 unk0;
    s32 unk4;
    s16 unk8;
    u8 _padA[0x2];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u16 unk12;
    u8 _pad14;
    u8 unk15;
    u8 _pad16[0x2];
    Clr801C9AA4 unk18;
} Elem8008E530;

typedef struct Elem8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Elem8008E610;

typedef struct Sub801CA6F4 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801CA6F4;

typedef struct Buf801CA1E4 {
    u8 _pad0[0x4];
    Sub801C55B4 unk4;
    u8 _padC[0x14];
} Buf801CA1E4;

typedef struct Sub801CA1E4_ret {
    u8 _pad0[0x12];
    s16 unk12;
} Sub801CA1E4_ret;

typedef struct Sub801CA1E4_4E {
    u16 unk0;
    u8 _pad2[0x26];
} Sub801CA1E4_4E;

/* @externs */
extern Elem801C52C0 D_801CC0C0;
void func_801CC074(Obj801C52C0 *arg0);
extern Elem801C52C0 D_801CC604;
void func_8004E98C(Sub801C5798 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801CA1E4(Obj801C52C0 *arg0);
void func_801CA6F4(Obj801C52C0 *arg0, Sub801CA6F4 *arg1, s32 arg2, s32 arg3, s32 arg4);
Sub801C5550 *func_80072120(s32 arg0);
s32 func_801C608C(Obj801C608C *arg0, s32 arg1, s32 arg2, ...);
void func_801C6320(Obj801C6320 *arg0);
void func_8006D39C(Obj801C52C0 *arg0);
s32 func_8006D45C();
void func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
void func_801C6440(Obj801C52C0 *arg0);
s32 func_801C64DC(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
void func_801C6574(Elem801C5F00 *arg0);
Sub801C6730 *func_80073674(s32 arg0);
void func_801C6654(Obj801C5F00 *arg0);
void func_801C66B8(Obj801C5F00 *arg0);
extern u16 D_8019F528;
extern u8 D_8019FB68[];
extern s32 D_801CCBD8;
extern Obj801C6A20 *D_801D3B94;
void func_80078CFC(u8 *arg0);
void func_8008A80C(void);
void func_8008C2FC(s32 arg0, void (*arg1)());
Obj801C52C0 *func_801C67A4(s32 arg0);
void func_801C6800(s32 arg0);
void func_801C6880(void);
void func_801C69E4(Obj801C52C0 *arg0);
extern Obj801C75B4 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C55B4 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C5798 *arg0, Sub801C55B4 *arg1);
void func_800775B8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4, void (*arg5)());
void func_801C71E0();
s32 func_801C8AE4(Obj801C52C0_fdat000 *arg0, s32 arg1, ...);
void func_801CAA40(Obj801C52C0_fdat000 *arg0);
void func_801CAD44(Obj801C93D4 *arg0, s32 arg1);
u16 func_80073904(void);
s32 func_80073714(Obj801C52C0_fdat000 *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
extern u8 D_801A26C0[];
extern u16 D_801A26E0;
extern u16 D_801A26E2;
s32 func_80012794(s16 *arg0, u16 arg1, u16 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
extern Elem801C5F00 D_801D0B68[];
extern u8 D_801CCB48[];
extern u8 D_801CCB6C[];
void func_80077B78(Obj801C52C0 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
s32 func_800754D0(Obj801C52C0 *arg0, u8 *arg1);
void func_80078E1C(Obj801C52C0 *arg0);
s32 func_800781E8(Obj801C52C0 *arg0);
s32 func_801C55F4(Obj801C52C0 *arg0);
void func_801C54F0();
s32 func_801C5808(Obj801C52C0_fdat000 *arg0, s32 arg1, ...);
void func_801C56E4(Obj801C52C0 *arg0);
void func_801C5940(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Elem801C67A4 D_8019FAB9[];
extern Obj801C52C0 D_801A26B8[];
extern Obj801C7788 *D_8019F51C;
extern u8 D_801CCBB4[];
s16 func_80075EB4();
s16 func_800132CC(s16 arg0, s16 arg1, s16 arg2);
void func_80014728(s32 arg0, Sub801C55B4 *arg1);
void func_80014338(Sub801C55B4 *arg0, s32 arg1, Sub801C55B4 *arg2);
s32 func_800143B8(Sub801C55B4 *arg0, s32 arg1, s32 arg2, Sub801C55B4 *arg3);
s32 func_8004F080(Sub801C5798 *arg0, Sub801C55B4 *arg1);
extern Sub801C55B4 D_80039C78;
extern Elem801C8238 D_8019880E[];
extern Elem801C878C D_80198B08[];
void func_800759A4(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C55B4 *arg2);
void func_80075B08(Obj801C52C0_fdat000 *arg0, s32 arg1, Elem801C878C *arg2);
s32 func_80075FC0(Obj801C93D4 *arg0);
s32 func_8004F024(Sub801C5798 *arg0, Sub801C55B4 *arg1);
void func_80078250(Obj801C93D4 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C93D4 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_801C5BEC(Elem801C5F00 *arg0, s32 arg1);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CCBDC;
extern s32 D_801CCBE0;
extern s32 D_801CCBE4;
extern s32 D_801CCBE8;
extern s32 D_801CCBEC;
extern s32 D_801CCBF0;
s32 rand(void);
s32 SquareRoot0(s32 arg0);
s32 func_801C9044(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C5798 *arg0);
s32 func_800745D0(Obj801C52C0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, ...);
void VectorNormalSS(Sub801C55B4 *arg0, Sub801C55B4 *arg1);
void func_801C6D5C(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4);
void func_80085E98(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3, s32 arg4, s32 arg5);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C55B4 *arg3);
void func_80086448(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3, Sub801C55B4 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C55B4 *arg7);
extern Elem801C6064 D_801D0B98[];
extern Sub801C55B4 D_801CCBA4;
extern s16 D_801CCBA8;
void func_8001380C(Sub801C55B4 *arg0, Sub801C55B4 *arg1, s32 arg2);
void func_80072180(Elem801C5F00 *arg0);
s32 func_801C5B9C(struct Obj801C4EB8 *arg0);
void func_801C5A30(Elem801C5F00 *arg0, s32 arg1);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_800764C4();
void func_801C74CC();
void func_801C7AC0(Obj801C93D4 *arg0);
void func_801C7C74(Obj801C93D4 *arg0);
void func_801C7F50(Obj801C93D4 *arg0);
s32 func_801C8058(Elem801C878C *arg0, s32 arg1);
s32 func_801C8128(Elem801C878C *arg0, s32 arg1, s32 arg2);
void func_801C8238(Obj801C52C0_fdat000 *arg0, s32 arg1, u32 *arg2);
extern Buf801C6320 D_8019FAB8;
void func_801CAAE0(Obj801C93D4 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C5798 *arg0);
void func_8004EA3C(Sub801C5798 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C93D4 *arg0, Sub801C55B4 *arg1);
void func_80076578(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80077170(Obj801C93D4 *arg0, s32 arg1, s32 arg2, Sub801C55B4 *arg3, void (*arg4)());
void func_8007732C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4, void (*arg5)());
void func_800778B8(Obj801C93D4 *arg0, s32 arg1, s32 arg2, Sub801C55B4 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C55B4 *arg4, s32 arg5, void (*arg6)());
void func_801C6B5C(struct Obj801C52C0_fdat000 *arg0, Sub801C5634 *arg1);
void func_801C6CC0(Obj801C52C0 *arg0, s32 arg1);
s32 func_801CAC1C(Obj801C93D4 *arg0);
extern u32 D_801AC860[];
void func_80075418(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8004D610(Sub801C55B4 *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80075A90(Obj801C52C0_fdat000 *arg0, s32 arg1, Sub801C55B4 *arg2);
s32 func_80071DC4(Seg801C7DA8 *arg0, s32 arg1);
void func_80078598(Obj801C93D4 *arg0);
s32 func_80073C2C(Obj801C52C0 *arg0, Sub801C55B4 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, void *arg11);
s32 func_80015258(Sub801C55B4 *arg0, s16 *arg1, s32 arg2, Sub801C55B4 *arg3, Sub801C55B4 *arg4, Sub801C55B4 *arg5, Sub801C55B4 *arg6, s32 arg7);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_800131D0(s16 *arg0, s32 arg1, s32 arg2);
s32 func_801C5A80(Elem801C5F00 *arg0, s32 arg1, Sub801C5A80 **arg2, ...);
void func_801C5EAC(Elem801C5F00 *arg0);
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_801C6F14();
s32 func_8004E06C(Sub801C55B4 *arg0, Sub801C55B4 *arg1, u16 arg2, u16 arg3, s32 arg4);
s32 func_80074800(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52C0 *arg0, Sub801C55B4 *arg1, Sub801C55B4 *arg2, Sub801C55B4 *arg3);
void func_8004DFF8(Sub801C5798 *arg0, s32 arg1, Sub801C55B4 *arg2);
void func_801C77D0(Obj801C93D4 *arg0, Elem801C52C0 *arg1, Sub801C5F80 *arg2);
void func_8007A0E4(Obj801C93D4 *arg0, ...);
Obj801C52C0 *func_8006D5BC(Obj801C93D4 *arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C93D4 *arg0, Obj801C52C0 *arg1, Sub801C5F80 *arg2, Sub801C55B4 *arg3, Sub801C55B4 *arg4);
void func_8007A334(Obj801C93D4 *arg0, Seg801C7DA8 *arg1, Sub801C5F80 *arg2);
void func_800784F8(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C93D4 *arg0, Sub801C55B4 *arg1);
extern Bit801CCBAC D_801CCBAC;
extern Bit801CCBAC D_801CCBB0;
void func_800869F0(s32 arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3, Bit801CCBAC *arg4);
void func_800873F8(Obj801C608C *arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub801C55B4 *arg1, Sub801C608C_sp20 *arg2, s32 arg3, s32 arg4);
s32 func_80014D78(s32 arg0);
void func_8006E780(u32 *arg0, Elem801C5F00 *arg1);
s32 func_801C8400(Obj801C52C0_fdat000 *arg0);
void func_801C88A4(Obj801C88A4 *arg0, s32 arg1);
extern Elem8008FC48 D_8008FC48[];
extern Elem8008FEE8 D_8008FEE8[];
extern Elem8008FB58 D_8008FB58[];
extern Elem8008E530 D_8008E530[];
extern Elem8008E610 D_8008E610[];
s32 func_80075750(Obj801C52C0 *arg0, s32 arg1);
s32 func_80075798(Obj801C52C0 *arg0, Sub801CA6F4 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C55B4 *arg5);
extern u8 D_801CCBF4[][0x24];
extern u8 D_801CCC3C[];
extern u8 D_8019F52E[];
extern u8 D_801CCC44[];
extern u8 D_801CCC48[];
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub801C55B4 *arg2, s16 *arg3, s32 arg4, Buf801CA1E4 *arg5);
Sub801CA1E4_ret *func_80086F20(s32 arg0, Sub801C55B4 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
void func_8007C790(Obj801C52C0 *arg0);
extern u8 D_801CCB8C[];
extern u8 D_801CCB98[];
extern u16 D_801D0B52;
void D_8007618C();
void func_80076E20(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
extern s32 D_801A5DC4;
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);

#endif /* FDAT092_H */
