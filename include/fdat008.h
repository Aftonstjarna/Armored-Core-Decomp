#ifndef FDAT008_H
#define FDAT008_H

#include "common.h"

/* @types */

typedef struct Sub801C4C94 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C4C94;

typedef struct Sub801C4D98 {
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
} Sub801C4D98;

typedef struct Sub801C4E00 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u16 unk1E;
    u8 unk20;
    u8 unk21;
    u8 _pad22[0x2];
    u8 unk24;
} Sub801C4E00;

typedef struct Sub801C8FBC_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C8FBC_50;

typedef struct Sub801C8FBC_E {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801C8FBC_E;

typedef struct Sub801C8FBC_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C8FBC_E unkE[2];
    u8 _pad56[0x2];
} Sub801C8FBC_D8;

typedef struct Elem801C52C0 {
    u8 unk0;
    u8 _pad1[0x8];
    u8 unk9[0x4];
    u8 unkD[0x15];
    u16 unk22;
    u16 unk24;
    u8 _pad26[0x14];
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0x10];
    u16 unk4C;
    u8 _pad4E[0x2];
    Sub801C8FBC_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7;
    Sub801C8FBC_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[0xC][0x21];
} Elem801C52C0;

typedef union Un801C52C0_108 {
    Elem801C52C0 *p;
    struct Sub801C5634 *s;
    struct Sub801CA6BC *c;
    u8 b;
} Un801C52C0_108;

typedef struct Obj801C4C94 {
    Sub801C4E00 *unk0;
    u8 _pad4[0x4];
    Sub801C4C94 unk8;
    s16 unk10;
    s16 unk12;
    u8 _pad14[0x2];
    s16 unk16;
    u8 _pad18[0x12];
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    u8 _pad30[0x6];
    u16 unk36;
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
    struct Obj801C4C94 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)(struct Obj801C4C94 *, u8);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C97A8 *unk60;
    Sub801C4D98 unk64;
    Sub801C4C94 unkCC;
    u8 _padD4[0x28];
    u8 unkFC;
    u8 _padFD;
    u8 unkFE;
    u8 _padFF;
    u8 unk100;
    u8 _pad101[0x7];
    Un801C52C0_108 unk108;
    Sub801C4C94 unk10C;
    Sub801C4C94 unk114;
    u8 _pad11C[0x6];
    u16 unk122;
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
} Obj801C4C94;

typedef struct Sub801C5418 {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
} Sub801C5418;

typedef struct Obj801C5418 {
    u8 _pad0[0x8];
    Sub801C4C94 unk8;
    u8 _pad10[0x2];
    u16 unk12;
    u8 _pad14[0x22];
    s16 unk36;
    u8 _pad38[0x94];
    s16 unkCC;
    u8 _padCE[0x3A];
    Sub801C5418 *unk108;
    u8 _pad10C[0x3C];
    u16 unk148;
} Obj801C5418;

typedef struct Sub801C5CD0 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5CD0;

typedef struct Obj801C6710 {
    u8 _pad0[0x2C];
    Sub801C5CD0 *unk2C;
} Obj801C6710;

typedef struct Obj801C6870 {
    u8 _pad0[0xA];
    u16 unkA;
} Obj801C6870;

typedef struct Obj8007A19C {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj8007A19C;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5550;

typedef struct Buf801C5D08 {
    u8 _pad0[0x16];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Buf801C5D08;

typedef struct Sub801C73EC {
    u8 unk0;
    u8 unk1;
} Sub801C73EC;

typedef struct Sub801C5634 {
    u8 _pad0[0x6];
    u8 unk6;
    u8 _pad7[0x2];
    u8 unk9;
    u8 _padA[0xC];
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u8 _pad22[0xA];
    u8 unk2C;
    u8 unk2D;
    u8 _pad2E;
    u8 unk2F;
    Sub801C73EC unk30[4];
    u16 unk38;
    u8 _pad3A[0x2];
    u8 unk3C[0x6];
    u16 unk42;
    u8 _pad44[0x2];
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} Sub801C5634;

typedef struct Sub801C814C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub801C814C;

typedef struct Sub801C7CA8 {
    u32 unk0;
} Sub801C7CA8;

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

typedef struct Sub801C6D74 {
    void (*unk0)();
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u32 unkC;
} Sub801C6D74;

typedef struct Obj801C6D74 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C6D74 *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
    u8 _pad1E[0x2];
    u16 unk20;
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
} Obj801C6D74;

typedef struct Sub801C674C {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0xA9];
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
} Sub801C674C;

typedef union Un801C8530 {
    u8 b[2];
    u16 h;
} Un801C8530;

typedef struct Elem801C6D74 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    u8 _pad10[0xC];
    u16 unk1C;
    u8 _pad1E[0x4];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    Un801C8530 unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C6D74;

typedef struct Elem8019880E {
    s16 unk0;
    u8 _pad2[0x16];
} Elem8019880E;

typedef struct Sub801CBDC8 {
    u8 unk0;
    u8 unk1;
} Sub801CBDC8;

typedef struct Obj801C52C0_fdat000 {
    u8 _pad0[0x8];
    Sub801C4C94 unk8;
    u8 _pad10[0x1C];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    u16 unk36;
    struct Sub801C5314 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    s16 unk44;
    u8 _pad46[0xA];
    void (*unk50)(struct Obj801C52C0_fdat000 *, u8);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C4D98 unk64;
    Sub801C4C94 unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0 *unk108;
    u8 _pad10C[0x18];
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
    u8 _pad135[0x1];
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0x2];
} Obj801C52C0_fdat000;

typedef struct Sub801C5314 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C5314;

typedef struct Elem801C5314 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C5314;

typedef struct Elem801C53D4 {
    u8 _pad0[0x2C];
    Sub801C5CD0 *unk2C;
    u8 _pad30[0x10];
} Elem801C53D4;

typedef struct Sub801C97A8 {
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
    Sub801C4C94 unk22;
} Sub801C97A8;

typedef struct Buf801C951C {
    u8 _pad0[0x10];
    Sub801C4C94 unk10;
    Sub801C4C94 unk18;
    u8 _pad20[0x10];
} Buf801C951C;

typedef struct Tbl801C97A8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Tbl801C97A8;

typedef struct Seg801C97A8 {
    Sub801C4C94 unk0;
    Sub801C4C94 unk8;
} Seg801C97A8;

typedef struct Elem801C97A8 {
    u8 _pad0[0x26];
    u16 unk26;
    u8 _pad28[0x54];
} Elem801C97A8;

typedef struct Mdl801C97A8 {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x10];
    Elem801C97A8 *unk20;
} Mdl801C97A8;

typedef struct Hdr801C97A8 {
    u8 _pad0[0x14];
    s32 unk14;
} Hdr801C97A8;

typedef struct Slot801C97A8 {
    u16 unk0;
    u8 _pad2[0x12];
} Slot801C97A8;

typedef struct Part801C97A8 {
    u8 _pad0[0x14];
    Slot801C97A8 unk14[1];
} Part801C97A8;

typedef struct Sub801C5BF0 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
} Sub801C5BF0;

typedef struct Obj801C63FC {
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
    Sub801C4C94 unk76;
    u8 _pad7E[0x8A];
    u8 unk108;
    u8 _pad109[0x5B];
    u16 unk164;
} Obj801C63FC;

typedef struct Sub801C662C {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 _pad5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C662C;

typedef struct Obj801C662C {
    u8 _pad0[0x2C];
    Sub801C5CD0 *unk2C;
    u8 _pad30[0x8];
    Sub801C662C *unk38;
} Obj801C662C;

typedef struct Elem8019FAB8 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2A];
} Elem8019FAB8;

typedef struct Elem801A26B8 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub801C4C94 unk8;
    u8 _pad10[0x30];
    u8 unk40;
    u8 _pad41[0x2B];
    u16 unk6C;
    u8 _pad6E[0xF2];
    u16 unk160;
    u8 _pad162[0xE];
} Elem801A26B8;

typedef struct Struct8019FAB8 {
    Elem8019FAB8 unk0[0x100];
    Elem801A26B8 unk2C00[1];
} Struct8019FAB8;

typedef struct Sub801C626C {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C626C;

typedef struct Sub801C6BBC {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
    Sub801C4C94 unk8;
} Sub801C6BBC;

typedef struct Obj801C8D7C {
    u8 _pad0[0x2C];
    s16 unk2C;
    u8 _pad2E[0xF];
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0x6];
    Obj801C4C94 *unk48;
    u8 _pad4C[0x18];
    Sub801C4D98 unk64;
    u8 _padCC[0x20];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 unkFE;
    u8 unkFF;
} Obj801C8D7C;

typedef struct Sub801C9F7C_4 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Sub801C9F7C_4;

typedef struct Sub801C9F7C_22 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Sub801C9F7C_22;

typedef struct Buf801C9F7C {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Sub801C9F7C_4 unk12;
    u8 _pad16[0x2];
    s32 unk18;
    s32 unk1C;
} Buf801C9F7C;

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
    Sub801C9F7C_4 unk18;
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

typedef struct Sub801CA6BC_4E {
    u16 unk0;
    u8 _pad2[0x26];
} Sub801CA6BC_4E;

typedef struct Sub801CA6BC {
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
    Sub801CA6BC_4E unk4E[3];
} Sub801CA6BC;

typedef struct Buf801CA6BC {
    u8 _pad0[0x4];
    Sub801C4C94 unk4;
    u8 _padC[0x14];
} Buf801CA6BC;

typedef struct Task801CA6BC {
    u8 _pad0[0x12];
    s16 unk12;
} Task801CA6BC;

/* @externs */
extern Sub801C5418 D_801CBEAC;
void func_801CBE60(Obj801C4C94 *arg0);
void func_801C5528(Obj801C4EB8 *arg0);
void func_801C63FC();
Sub801C5CD0 *func_80072120(s32 arg0);
void func_801C662C();
extern u16 D_8019F528;
extern u8 D_8019FB94;
void func_8008C2FC(s32 arg0);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_8004C318(s32 arg0);
extern Obj8007A19C *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C4C94 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C4D98 *arg0, Sub801C4C94 *arg1);
void func_800775B8(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C4C94 *arg4, void (*arg5)());
void func_801C76B8();
s32 func_801C8FBC(Obj801C4C94 *arg0, s32 arg1, ...);
void func_801CABCC();
void func_801CAF18(Obj801C4C94 *arg0);
void func_801CB03C(Obj801C4C94 *arg0, s32 arg1);
void func_801CBDC8();
void func_8008A80C();
u16 func_80073904(void);
void func_8004ECA8(Sub801C4EB8 *arg0);
s32 rand(void);
Sub801C6D74 *func_80073674(s32 arg0);
extern Elem801C6D74 D_80198B08[];
void func_801C6870();
void func_801C6884();
void func_801C6AB0();
s32 func_801C6BBC();
extern Sub801C4C94 D_80039C78;
void func_800759A4(Obj801C4C94 *arg0, s32 arg1, Sub801C4C94 *arg2);
void func_80075B08(Obj801C4C94 *arg0, s32 arg1, Elem801C6D74 *arg2);
void func_801C7234(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C4C94 *arg4);
extern s16 D_801A26CE;
extern Elem801C5314 D_801D0B94[];
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
s32 func_80014D78(s32 arg0);
extern Elem801C53D4 D_801D0B68[];
void func_801C6518();
extern Tbl801C97A8 D_8008E658[];
extern Hdr801C97A8 *D_801A6134[];
extern s32 D_801CC4DC;
extern s32 D_801CC4E0;
extern s32 D_801CC4E4;
extern s32 D_801CC4E8;
extern s32 D_801CC4EC;
extern s32 D_801CC4F0;
s32 SquareRoot0(s32 arg0);
s32 func_801C951C(Obj801C4C94 *arg0, Sub801C97A8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C4D98 *arg0);
s32 func_800745D0(Obj801C4C94 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void VectorNormalSS(Sub801C4C94 *arg0, Sub801C4C94 *arg1);
void func_80085E98(Obj801C4C94 *arg0, Sub801C4C94 *arg1, Sub801C4C94 *arg2, Sub801C4C94 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C4C94 *arg0, Sub801C4C94 *arg1, Sub801C4C94 *arg2, Sub801C4C94 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801C4C94 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C4C94 *arg3);
void func_80086448(Obj801C4C94 *arg0, Sub801C4C94 *arg1, Sub801C4C94 *arg2, Sub801C4C94 *arg3, Sub801C4C94 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C4C94 *arg0, Sub801C4C94 *arg1, Sub801C4C94 *arg2, Sub801C4C94 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C4C94 *arg0, Sub801C4C94 *arg1, Sub801C4C94 *arg2, Sub801C4C94 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C4C94 *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_800764C4();
void func_801C7F98();
void func_801C814C();
s32 func_8004EAD0(Sub801C4D98 *arg0);
void func_8004EA3C(Sub801C4D98 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C4C94 *arg0, Sub801C4C94 *arg1);
void func_80076578(Obj801C4C94 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C4C94 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80076658(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)());
void func_800766E0(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_800778B8(Obj801C4C94 *arg0, s32 arg1, s32 arg2, Sub801C4C94 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C4C94 *arg4, s32 arg5, void (*arg6)());
void func_8007847C(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007A02C(Obj801C4C94 *arg0);
void func_801C7034(Obj801C4C94 *arg0, Sub801C5634 *arg1);
void func_801C7198(Obj801C4C94 *arg0, s32 arg1);
s32 func_801CAFB8(Obj801C4C94 *arg0);
extern u8 D_801CC410[][0x20];
extern u8 D_801CC490[];
extern u8 D_801CC4B4[];
s32 func_800754D0(Obj801C4C94 *arg0, u8 *arg1);
void func_80078E1C(Obj801C4C94 *arg0);
s32 func_80073C2C(Obj801C4C94 *arg0, Sub801C4C94 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C5D08 *arg11);
void func_80077B78(Obj801C4C94 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
s32 func_801C5BF0(Obj801C4C94 *arg0, u8 *arg1);
extern Elem8019880E D_8019880E[];
extern Sub801CBDC8 *D_80040FEC;
void func_80075A90(Obj801C4C94 *arg0, s32 arg1, Sub801C4C94 *arg2);
void func_801CA6BC(Obj801C4C94 *arg0);
void func_80078250(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C4C94 *arg0, s32 arg1, s32 arg2);
s32 func_80075FC0(Obj801C4C94 *arg0);
s32 func_8004F024(Sub801C4D98 *arg0, Sub801C4C94 *arg1);
s16 func_800132CC(s16 arg0, s16 arg1, s16 arg2);
void func_801C590C(Obj801C4C94 *arg0, s32 arg1);
s32 func_801C604C(Obj801C4C94 *arg0, s32 arg1, ...);
void func_801C626C();
extern Struct8019FAB8 D_8019FAB8;
s32 func_8006D45C(void);
extern s16 D_801A26C0;
extern s16 D_801A26C2;
extern s16 D_801A26C4;
extern s32 D_801AC860[];
extern s32 D_801CC4D4;
extern Elem801A26B8 D_801A26B8[];
Sub801C674C *func_80086854(s32 arg0, Obj801C6D74 *arg1, s32 *arg2);
s32 func_8004F080(Sub801C4D98 *arg0, Sub801C4C94 *arg1);
s32 abs(s32 arg0);
void func_80075418(Obj801C4C94 *arg0, Sub801C626C *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075798(Obj801C4C94 *arg0, Sub801C626C *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C4C94 *arg5);
s32 func_80075750(Obj801C4C94 *arg0, s32 arg1);
void func_80077170(Obj801C4C94 *arg0, s32 arg1, s32 arg2, Sub801C4C94 *arg3, void (*arg4)());
void func_80073170(void);
extern s32 D_801CC4D8;
void func_800873F8(Obj801C6D74 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Obj801C6D74 *arg1, Sub801C6BBC *arg2, u8 arg3, s32 arg4);
void func_801C73EC();
void func_80076548(Obj801C4C94 *arg0, s32 arg1, void (*arg2)());
void func_8004E98C(Sub801C4D98 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub801C4C94 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(Obj801C4C94 *arg0, Sub801C4C94 *arg1, Sub801C4C94 *arg2, s32 arg3);
s32 func_800749A0(Obj801C4C94 *arg0, Sub801C4C94 *arg1, Sub801C4C94 *arg2, Sub801C4C94 *arg3);
void func_8004DFF8(Sub801C4D98 *arg0, s32 arg1, Sub801C4C94 *arg2);
void func_801C7CA8(Obj801C4C94 *arg0, Sub801C5634 *arg1, u8 *arg2);
void func_8007A0E4();
void func_80014338(Sub801C4C94 *arg0, s32 arg1, Sub801C4C94 *arg2);
s16 func_8006E6B4(s16 arg0, Obj801C6D74 *arg1);
s32 func_80015258(Sub801C4C94 *arg0, s16 *arg1, s32 arg2, Sub801C4C94 *arg3, Sub801C4C94 *arg4, Sub801C4C94 *arg5, Sub801C4C94 *arg6, s32 arg7);
void func_80014728(s32 arg0, Sub801C4C94 *arg1);
Elem801A26B8 *func_8006D5BC(Obj801C4C94 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C4C94 *arg0, Elem801A26B8 *arg1, u8 *arg2, Sub801C4C94 *arg3, Sub801C4C94 *arg4);
void func_800869F0(s32 arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, Sub801C7CA8 *arg4);
void func_8007A334(Obj801C4C94 *arg0, Seg801C97A8 *arg1, u8 *arg2);
void func_800784F8(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C4C94 *arg0, Sub801C4C94 *arg1);
void func_8006E780(u32 *arg0, Elem801C53D4 *arg1);
extern Tbl8008E530 D_8008E530[];
extern Tbl8008FB58 D_8008FB58[];
extern Tbl8008FC48 D_8008FC48[];
extern Tbl8008FEE8 D_8008FEE8[];
extern Tbl8008E610 D_8008E610[];
s32 func_80073714(Obj801C4C94 *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
void func_80078598(Obj801C4C94 *arg0);
s32 func_800564AC(Mdl801C97A8 *arg0, s32 arg1, Sub801C4C94 *arg2, s16 *arg3, s32 arg4, Buf801CA6BC *arg5);
Task801CA6BC *func_80086F20(s32 arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
void func_8007C790(Obj801C4C94 *arg0);
extern u8 D_801CC4F4[][0x24];
extern u8 D_801CC53C[];
extern u8 D_801CC544[];
extern u8 D_801CC548[];
extern u8 D_8019F52E[];
void D_8007618C();
void func_80076E20(Obj801C4C94 *arg0, s32 arg1, s32 arg2, void (*arg3)());
extern u8 D_801CC3F0[][8];
s32 func_801C5648(Obj801C4C94 *arg0);
void func_801C5798(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_801A5DC4;
s32 func_800143B8(Sub801C4C94 *arg0, s32 arg1, s32 arg2, Sub801C4C94 *arg3);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);

#endif /* FDAT008_H */
