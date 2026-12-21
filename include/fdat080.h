#ifndef FDAT080_H
#define FDAT080_H

#include "common.h"

/* @types */

typedef struct Elem801C4E64 {
    u8 _pad0[0xA];
    s16 unkA;
    u8 _padC[0x10];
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
    u8 _pad3[0x1];
    u8 unk4;
    u8 _pad5[0x1];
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
} Sub801C4E64;

typedef struct Sub801C8B70A {
    u16 unk0;
    u8 _pad2[0xB];
    u8 unkD;
    u8 unkE;
    u8 _padF[0x19];
} Sub801C8B70A;

typedef struct Sub801C8B70B {
    u8 unk0[12];
    u16 unkC[12];
} Sub801C8B70B;

typedef struct Sub801C8B70C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C8B70B unkE[2];
    u8 _pad56[2];
} Sub801C8B70C;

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
    u8 _pad34[0x4];
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    u8 unk3C;
    u8 _pad3D[0x1];
    u16 unk3E;
    u8 _pad40[0x2];
    u16 unk42;
    u16 unk44;
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u16 unk4C;
    Sub801C8B70A unk4E[3];
    u8 _padC6[2];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7[1];
    Sub801C8B70C unkD8[8];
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
    s16 unk10;
    u16 unk12;
    u8 _pad14[0x2];
    s16 unk16;
    u8 _pad18[0x12];
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    u8 _pad30[0x2];
    s16 unk32;
    u8 _pad34[0x2];
    s16 unk36;
    u16 unk38;
    u8 _pad3A[0x2];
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
    struct Obj801C4E64 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)(struct Obj801C4E64 *, s32);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C935C *unk60;
    Sub801C4E64 unk64;
    Sub801C50B0 unkCC;
    u8 _padD4[0x18];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 unkFE;
    u8 unkFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C6B68 *unk108;
    Sub801C50B0 unk10C[2];
    u8 _pad11C[0x6];
    s16 unk122;
    s16 unk124;
    s16 unk126;
    s16 unk128;
    s16 unk12A;
    s16 unk12C;
    u16 unk12E;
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
} Obj801C4E64;

typedef struct Sub801C6128 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C6128;

typedef struct Sub801C639C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C639C;

typedef struct Sub801C5E2C {
    u8 unk0;
} Sub801C5E2C;

typedef struct Obj801C5E2C {
    u8 _pad0[0x2C];
    Sub801C6128 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C639C *unk38;
    u8 _pad3C[0xCC];
    Sub801C5E2C *unk108;
} Obj801C5E2C;

typedef struct Sub801C6B04 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C6B04;

typedef struct Obj801C6658 {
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
} Obj801C6658;

typedef struct Obj801C6B04 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0xC];
    Sub801C6B04 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u8 _pad26[0x4];
    u8 unk2A;
    u8 _pad2B;
    u16 unk2C;
} Obj801C6B04;

typedef struct Obj801C6B68 {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj801C6B68;

typedef struct Pair801C6FA0 {
    u8 unk0;
    u8 unk1;
} Pair801C6FA0;

typedef struct Sub801C6FA0 {
    u8 _pad0[0x1E];
    u16 unk1E;
    u16 unk20;
    u8 _pad22[0xD];
    u8 unk2F;
    Pair801C6FA0 unk30[4];
} Sub801C6FA0;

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

typedef struct Sub801C6060 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C6060;

typedef struct Sub801C6A5C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6A5C;

typedef struct Sub801C53A0 {
    u8 _pad0[0x18];
    s16 unk18;
    u8 _pad1A[0x1E];
} Sub801C53A0;

typedef struct Obj801C53A0 {
    Elem801C4E64 *unk0;
    u8 _pad4[0xC];
    Sub801C50B0 unk10;
    u8 _pad18[0x14];
    Sub801C6060 *unk2C;
    s32 unk30;
    u8 _pad34[0x2];
    s16 unk36;
    Sub801C6A5C *unk38;
    u8 _pad3C[0x5];
    u8 unk41;
    s8 unk42;
    u8 _pad43;
    s16 unk44;
    u8 _pad46[0xA];
    void (*unk50)(struct Obj801C53A0 *, u8);
    void (*unk54)(struct Obj801C53A0 *, s32);
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C53A0 unk64;
    u8 _pad9C[0x60];
    u16 unkFC;
    u8 _padFE[0xC];
    s8 unk10A;
    s8 unk10B;
    u8 _pad10C[0x54];
    u16 unk160;
} Obj801C53A0;

typedef struct Elem801C5FD0 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C5FD0;

typedef union Un801C80E4 {
    u16 h;
    u8 b[2];
} Un801C80E4;

typedef struct Elem801C8818 {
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
    Un801C80E4 unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C8818;

typedef struct Elem801C82C4 {
    s16 unk0;
    u8 _pad2[0x16];
} Elem801C82C4;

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

typedef struct Sub801C6164 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} Sub801C6164;

typedef struct Elem801C6164 {
    u8 _pad0[0xC];
    s32 unkC;
} Elem801C6164;

typedef struct Obj801C6164 {
    u8 _pad0[0x2C];
    Sub801C6128 *unk2C;
    u8 _pad30[0x8];
    Sub801C6164 *unk38;
} Obj801C6164;

typedef struct Obj801CAB6C {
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
    u16 unk38;
    u8 _pad3A[0x2];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C4E64 unk64;
    Sub801C50B0 unkCC;
    u8 _padD4[0x34];
    Elem801C6B68 *unk108;
    u8 _pad10C[0x29];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801CAB6C;

typedef struct Sub801C935C {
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
} Sub801C935C;

typedef struct Tbl801C935C {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Tbl801C935C;

typedef struct Seg801C935C {
    Sub801C50B0 unk0;
    Sub801C50B0 unk8;
} Seg801C935C;

typedef struct Elem801C935C {
    u8 _pad0[0x26];
    u16 unk26;
    u8 _pad28[0x54];
} Elem801C935C;

typedef struct Mdl801C935C {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x10];
    Elem801C935C *unk20;
} Mdl801C935C;

typedef struct Hdr801C935C {
    u8 _pad0[0x14];
    s32 unk14;
} Hdr801C935C;

typedef struct Slot801C935C {
    u16 unk0;
    u8 _pad2[0x12];
} Slot801C935C;

typedef struct Part801C935C {
    u8 _pad0[0x14];
    Slot801C935C unk14[1];
} Part801C935C;

typedef struct Buf801C5708 {
    u8 _pad0[0x16];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Buf801C5708;

typedef struct Buf801C90D0 {
    u8 _pad0[0x10];
    Sub801C50B0 unk10;
    Sub801C50B0 unk18;
    u8 _pad20[0x10];
} Buf801C90D0;

typedef struct Sub801C6238 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6238;

typedef struct Obj801C6238 {
    u8 _pad0[0x2C];
    Sub801C6128 *unk2C;
    u8 _pad30[0x8];
    Sub801C6238 *unk38;
} Obj801C6238;

typedef struct Elem801C6238 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x8];
    s16 unkA;
    u8 _padC[0x20];
} Elem801C6238;

typedef struct Actor801C6238 {
    u8 _pad0[0x40];
    u8 unk40;
    u8 _pad41[0x11F];
    u16 unk160;
    u8 _pad162[0xE];
} Actor801C6238;

typedef struct Tbl8019FAB8 {
    Elem801C6238 unk0[0x100];
    Actor801C6238 unk2C00[1];
} Tbl8019FAB8;

typedef struct Obj801C66CC {
    Sub801C50B0 unk0;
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
} Obj801C66CC;

typedef struct Obj801C67E8 {
    Sub801C50B0 unk0;
    u8 _pad8[0x1A];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
} Obj801C67E8;

typedef struct Sub801C5ED0 {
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
} Sub801C5ED0;

typedef struct Obj801C5ED0 {
    u8 _pad0[0x10];
    Sub801C50B0 unk10;
    Sub801C50B0 unk18;
    Sub801C50B0 unk20;
    u8 _pad28[0x4];
    Sub801C6128 *unk2C;
    u8 _pad30[0x8];
    Sub801C5ED0 *unk38;
} Obj801C5ED0;

typedef struct Elem801C5ED0 {
    u8 _pad0[0x2];
    u16 unk2;
} Elem801C5ED0;

typedef struct Param801C5ED0 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5;
} Param801C5ED0;

typedef struct Bit801CC6D4 {
    u32 unk0 : 17;
    u32 unk17 : 10;
    u32 unk27 : 5;
} Bit801CC6D4;

typedef struct Sub801C7D00 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub801C7D00;

typedef struct Sub801CA780 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801CA780;

typedef struct Sub801C9B30 {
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
    u8 _pad21[0x1];
    u8 unk22;
    u8 _pad23[0x1];
    u16 unk24;
    u8 unk26;
} Sub801C9B30;

typedef struct Color801C9B30 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Color801C9B30;

typedef struct Param801C9B30 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Color801C9B30 unk12;
    u8 _pad16[0x2];
    s32 unk18;
    s32 unk1C;
} Param801C9B30;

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
    Color801C9B30 unk18;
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

typedef struct Elem801CA270 {
    u8 _pad0[0x4];
    Sub801C50B0 unk4;
    u8 _padC[0x14];
} Elem801CA270;

typedef struct Sub801CA270 {
    u8 _pad0[0x12];
    s16 unk12;
} Sub801CA270;

typedef struct Tbl801CC6F8 {
    s32 unk0[9];
} Tbl801CC6F8;

/* @externs */
extern Sub801C5E2C D_801CC190;
void func_801CC100(Obj801C4E64 *arg0);
Sub801C6128 *func_80072120(s32 arg0);
s32 func_801C5ED0(Obj801C5ED0 *arg0, s32 arg1, s32 arg2, ...);
void func_801C6238(Obj801C6238 *arg0);
void func_8006D39C(Obj801C5E2C *arg0);
s32 func_8006D45C();
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
void func_801C639C(Obj801C5E2C *arg0);
s32 func_801C6438(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
Sub801C6B04 *func_80073674(s32 arg0);
s32 func_801C6610(s32 arg0, s32 arg1);
s32 func_801C64D0(Obj801C6658 *arg0, s32 arg1);
void func_801C66CC(Obj801C66CC *arg0);
void func_801C67E8(Obj801C67E8 *arg0);
extern Obj801C6B68 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C50B0 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C4E64 *arg0, Sub801C50B0 *arg1);
void func_800775B8(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4, void (*arg5)());
void func_801C726C(Obj801C4E64 *arg0);
s32 func_801C8B70(Obj801C4E64 *arg0, s32 arg1, ...);
void func_801CA270(Obj801C4E64 *arg0);
void func_801CA780(Obj801C4E64 *arg0, Sub801CA780 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801CAACC(Obj801C4E64 *arg0);
void func_801CADD0(Obj801CAB6C *arg0, s32 arg1);
void func_8008A80C();
u16 func_80073904(void);
extern Elem801C5FD0 D_801D0B68[];
extern Elem801C5FD0 D_801D0B94[];
void func_8006E780(u32 *arg0, Elem801C5FD0 *arg1);
void func_80078E1C(Obj801C4E64 *arg0);
s32 func_800754D0(Obj801C4E64 *arg0, s32 *arg1);
void func_80077B78(Obj801C4E64 *arg0, s32 arg1, u16 arg2, u8 arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
void func_80078598();
s32 func_801C5708(Obj801C4E64 *arg0);
s32 rand(void);
extern s32 D_801CC14C;
extern s32 D_801CC170;
void func_801C55C8(Obj801C4E64 *arg0, s32 arg1);
s32 func_801C5AB0(Obj801C4E64 *arg0, s32 arg1, ...);
void func_801C582C(Obj801C4E64 *arg0);
void func_801C5C5C(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801C5E5C();
extern Sub801C50B0 D_80039C78;
extern Elem801C8818 D_80198B08[];
extern Elem801C82C4 D_8019880E[];
void func_800759A4(Obj801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2);
void func_80075B08(Obj801C4E64 *arg0, s32 arg1, Elem801C8818 *arg2);
s32 func_80075FC0(Obj801CAB6C *arg0);
s32 func_8004F024(Sub801C4E64 *arg0, Sub801C50B0 *arg1);
void func_80078250(Obj801CAB6C *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801CAB6C *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801CAB6C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_80073714(Obj801C4E64 *arg0, s32 arg1);
void func_801C5970(s32 arg0, s32 arg1);
void func_801C59E0(s32 arg0, s32 arg1);
void func_801C5A48(s32 arg0, s32 arg1);
extern Tbl801C935C D_8008E658[];
extern Hdr801C935C *D_801A6134[];
extern s32 D_801CC6E0;
extern s32 D_801CC6E4;
extern s32 D_801CC6E8;
extern s32 D_801CC6EC;
extern s32 D_801CC6F0;
extern s32 D_801CC6F4;
s32 SquareRoot0(s32 arg0);
s32 func_801C90D0(Obj801C4E64 *arg0, Sub801C935C *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C4E64 *arg0);
s32 func_800745D0(Obj801C4E64 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void VectorNormalSS(Sub801C50B0 *arg0, Sub801C50B0 *arg1);
void func_801C6DE8(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4);
void func_80085E98(Obj801C4E64 *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C4E64 *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801C4E64 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C50B0 *arg3);
void func_80086448(Obj801C4E64 *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, Sub801C50B0 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C4E64 *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C4E64 *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C50B0 *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_801C7558(Obj801C4E64 *arg0);
void func_801C7B4C(Obj801C4E64 *arg0);
void func_801C7D00(Obj801C4E64 *arg0);
void func_801C7FDC(Obj801CAB6C *arg0);
void func_801CAB6C(Obj801CAB6C *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C4E64 *arg0);
void func_8004EA3C(Sub801C4E64 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801CAB6C *arg0, Sub801C50B0 *arg1);
void func_80076578(Obj801CAB6C *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801CAB6C *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801CAB6C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801CAB6C *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80076E20(Obj801CAB6C *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80077170(Obj801CAB6C *arg0, s32 arg1, s32 arg2, Sub801C50B0 *arg3, void (*arg4)());
void func_8007732C(Obj801CAB6C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4, void (*arg5)());
void func_800778B8(Obj801CAB6C *arg0, s32 arg1, s32 arg2, Sub801C50B0 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801CAB6C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4, s32 arg5, void (*arg6)());
void func_801C6BE8(Obj801C4E64 *arg0, Sub801C5634 *arg1);
void func_801C6D4C(struct Obj801C4E64 *arg0, s32 arg1);
s32 func_801CACA8(Obj801CAB6C *arg0);
s32 func_80014D78(s32 arg0);
s32 func_80014DAC(s32 arg0);
s32 func_80014D30(s32 arg0);
void func_80075A18(Obj801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2);
void func_80075A54(Obj801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2);
void func_80075A90(Obj801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2);
extern u8 D_80031A94[];
extern u8 D_80031B34[];
extern Tbl8019FAB8 D_8019FAB8;
s32 func_80073C2C(Obj801C4E64 *arg0, Sub801C50B0 *arg1, s16 arg2, s32 arg3, s32 arg4, u16 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, void *arg11);
s32 func_80015258(Sub801C50B0 *arg0, s16 *arg1, s32 arg2, Sub801C50B0 *arg3, Sub801C50B0 *arg4, Sub801C50B0 *arg5, Sub801C50B0 *arg6, s32 arg7);
s16 func_800132CC(s16 arg0, s16 arg1, s16 arg2);
void func_8004D610(Sub801C50B0 *arg0, Sub801C50B0 *arg1, u16 arg2, u8 arg3, u8 arg4, u8 arg5, s8 arg6, u8 arg7);
s32 func_8004F080(Sub801C4E64 *arg0, Sub801C50B0 *arg1);
void func_801C52FC(Obj801C4E64 *arg0);
void func_800784F8(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C4E64 *arg0, Sub801C50B0 *arg1);
void func_80014728(s32 arg0, Sub801C50B0 *arg1);
s32 func_800143B8(Sub801C50B0 *arg0, s32 arg1, s32 arg2, Sub801C50B0 *arg3);
s32 func_8004C98C(s32 arg0, u8 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
extern Bit801CC6D4 D_801CC6D4;
extern Bit801CC6D4 D_801CC6D8;
void func_800869F0(s32 arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3, Bit801CC6D4 *arg4);
void func_80087798(s32 arg0, Sub801C50B0 *arg1, Param801C5ED0 *arg2, u8 arg3, s32 arg4);
s32 func_80075798(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C50B0 *arg5);
void func_80075418(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075750(Obj801C4E64 *arg0, s32 arg1);
void func_80086854(s32 arg0, Sub801C50B0 *arg1, s32 *arg2);
void func_800873F8(Obj801C6658 *arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80073170(void);
extern u32 D_801AC860[];
extern s32 D_801CC6DC;
void func_80076548(Obj801C4E64 *arg0, s32 arg1, void (*arg2)());
void func_801C6FA0(Obj801C4E64 *arg0);
extern s32 D_801A5DC4;
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);
void func_8004E98C(Sub801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub801C50B0 *arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(Obj801C4E64 *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, s32 arg3);
s32 func_800749A0(Obj801C4E64 *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3);
void func_8004DFF8(Sub801C4E64 *arg0, s32 arg1, Sub801C50B0 *arg2);
void func_801C785C(Obj801C4E64 *arg0, Elem801C6B68 *arg1, u8 *arg2);
void func_8007A0E4(Obj801C4E64 *arg0, ...);
extern u16 D_8019F52A;
extern u16 D_80040FB0;
extern Seg801C935C D_800411C6;
extern Seg801C935C D_800411D6;
extern Obj801C4E64 D_801A26B8[];
Obj801C4E64 *func_8006D5BC(Obj801C4E64 *arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C4E64 *arg0, Obj801C4E64 *arg1, u8 *arg2, Sub801C50B0 *arg3, Sub801C50B0 *arg4);
void func_8007A334(Obj801C4E64 *arg0, Sub801C50B0 *arg1, u8 *arg2);
extern Tbl8008E530 D_8008E530[];
extern Tbl8008FB58 D_8008FB58[];
extern Tbl8008FC48 D_8008FC48[];
extern Tbl8008FEE8 D_8008FEE8[];
extern Tbl8008E610 D_8008E610[];
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
s32 func_800564AC(Mdl801C935C *arg0, s32 arg1, Sub801C50B0 *arg2, s16 *arg3, s32 arg4, Elem801CA270 *arg5);
Sub801CA270 *func_80086F20(s32 arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
void func_8007C790(Obj801C4E64 *arg0);
extern Tbl801CC6F8 D_801CC6F8[];
extern u8 D_801CC740[];
extern u8 D_801CC748[];
extern u8 D_801CC74C[];
extern u8 D_8019F52E[];

#endif /* FDAT080_H */
