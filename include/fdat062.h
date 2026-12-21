#ifndef FDAT062_H
#define FDAT062_H

#include "common.h"

/* @types */

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Sub801C667C {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C667C;

typedef struct Sub801C66B8 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C66B8;

typedef struct Sub801C69F8 {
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
} Sub801C69F8;

typedef struct Sub801C97DC {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 _pad9[0x2];
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    u8 unk20;
    u8 _pad21;
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u8 unk26;
} Sub801C97DC;

typedef struct Sub801C881C {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801C881C;

typedef struct Elem801C881C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C881C unkE[2];
} Elem801C881C;

typedef struct Elem801C6814 {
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
    Sub801C97DC unk4E[3];
    u8 _padC6[0x2];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7;
    Elem801C881C unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Elem801C6814;

typedef struct Obj801C4F4C {
    u8 _pad0[0x8];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    u8 _pad18[0x14];
    Sub801C667C *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C66B8 *unk38;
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
    struct Obj801C4F4C *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C7DA8 *unk60;
    Sub801C69F8 unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x28];
    u8 unkFC;
    u8 _padFD;
    u8 unkFE;
    u8 _padFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C6814 *unk108;
    Sub8004DE88 unk10C;
    Sub8004DE88 unk114;
    u8 _pad11C[0x8];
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
    u8 _pad166[0xA];
} Obj801C4F4C;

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

typedef struct Elem801C84C4 {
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
        u16 h;
        u8 b[2];
    } unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C84C4;

typedef struct Elem801D0B68 {
    u8 _pad0[0x40];
} Elem801D0B68;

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

typedef struct Obj801CA818 {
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
    u8 _pad42[0x6];
    struct Obj801CA818 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C69F8 unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x18];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 _padFE;
    u8 unkFF;
    u8 _pad100[0x8];
    Elem801C6814 *unk108;
    u8 _pad10C[0x16];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
} Obj801CA818;

typedef struct Sub801C625C {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C625C;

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

typedef struct Buf801C8D7C {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    u8 _pad20[0x10];
} Buf801C8D7C;

typedef struct Sub801C5BE0 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
} Sub801C5BE0;

typedef struct Obj801C5D08 {
    Sub801C5D08 *unk0;
    u8 _pad4[0xE];
    s16 unk12;
    u8 _pad14[0x22];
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
    u8 _pad14D;
    u8 unk14E;
    u8 unk14F;
    u8 unk150;
    u8 _pad151[0xB];
    s32 unk15C;
} Obj801C5D08;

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
    u8 _pad20[0x2];
    Sub8004DE88 unk22;
} Sub801C7DA8;

typedef struct Tbl801C7DA8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Tbl801C7DA8;

typedef struct Seg801C7DA8 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Seg801C7DA8;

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

typedef struct Obj801C63EC {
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
    Sub8004DE88 unk76;
    u8 _pad7E[0x8A];
    u8 unk108;
    u8 _pad109[0x5B];
    u16 unk164;
} Obj801C63EC;

typedef struct Sub801C6554 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6554;

typedef struct Elem801C6554A {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x8];
    s16 unkA;
    u8 _padC[0x20];
} Elem801C6554A;

typedef struct Elem801C6554B {
    u8 _pad0[0x40];
    u8 unk40;
    u8 _pad41[0x11F];
    u16 unk160;
    u8 _pad162[0xE];
} Elem801C6554B;

typedef struct Global8019FAB8 {
    Elem801C6554A unk0[0x100];
    Elem801C6554B unk2C00[1];
} Global8019FAB8;

typedef struct Sub801C79AC {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C79AC;

typedef struct Color801C7508 {
    u32 unk0;
} Color801C7508;

typedef struct Color801C97DC {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Color801C97DC;

typedef struct Buf801C97DC {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Color801C97DC unk12;
    u8 _pad16[0x2];
    s32 unk18;
    s32 unk1C;
    u8 _pad20[0x4];
} Buf801C97DC;

typedef struct Tbl8008FC48 {
    s16 unk0;
    u8 _pad2[0x26];
} Tbl8008FC48;

typedef struct Tbl8008FEE8 {
    s16 unk0;
    u8 _pad2[0x22];
} Tbl8008FEE8;

typedef struct Tbl8008FB58 {
    s16 unk0;
    u8 _pad2[0x16];
} Tbl8008FB58;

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
    Color801C97DC unk18;
} Tbl8008E530;

typedef struct Buf801C9B4C {
    u16 unk0;
    u16 unk2;
    u8 _pad4[0x6];
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x10];
} Buf801C9B4C;

typedef struct Tbl8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Tbl8008E610;

typedef struct Buf801C9F1C {
    u8 _pad0[0x4];
    Sub8004DE88 unk4;
    u8 _padC[0x14];
} Buf801C9F1C;

typedef struct Sub801C9F1C {
    u8 _pad0[0x12];
    s16 unk12;
} Sub801C9F1C;

/* @externs */
extern Elem801C6814 D_801CBEDC;
void func_801CBDAC(Obj801C4F4C *arg0);
Sub801C667C *func_80072120(s32 arg0);
void func_801C6554();
void func_8006D39C(Obj801C4F4C *arg0);
s32 func_8006D45C();
void func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
void func_801C66B8(Obj801C4F4C *arg0);
s32 func_801C6754(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
extern Obj8007A19C *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C69F8 *arg0, Sub8004DE88 *arg1);
void func_800775B8(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_801C6F18();
void func_801CA778(Obj801C4F4C *arg0);
s32 func_801C881C(Obj801C4F4C *arg0, s32 arg1, ...);
void func_801C9F1C();
void func_801CA42C(Obj801CA818 *arg0, Sub801C625C *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801CAA7C(Obj801CA818 *arg0, s32 arg1);
void func_8008A80C();
u16 func_80073904(void);
extern Sub8004DE88 D_80039C78;
extern Elem801C84C4 D_80198B08[];
void func_800759A4(Obj801C4F4C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075B08(Obj801C4F4C *arg0, s32 arg1, Elem801C84C4 *arg2);
s32 func_80075FC0(Obj801CA818 *arg0);
s32 func_8004F024(Sub801C69F8 *arg0, Sub8004DE88 *arg1);
s32 func_8004F080(Sub801C69F8 *arg0, Sub8004DE88 *arg1);
void func_80078250(Obj801CA818 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801CA818 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801CA818 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern u8 D_801CBE18[][0x20];
extern u8 D_801CBE98[];
extern u8 D_801CBEBC[];
s32 rand(void);
s32 func_800754D0(Obj801C5D08 *arg0, u8 *arg1);
void func_80078E1C(Obj801C5D08 *arg0);
s32 func_800745D0(Obj801C5D08 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80073C2C(s32 arg0, Sub8004DE88 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C5D08 *arg11);
s32 func_800781E8(Obj801C5D08 *arg0);
void func_80077B78(Obj801C5D08 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
s32 func_801C5BE0(Obj801C5D08 *arg0, u8 *arg1);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_80076E20(Obj801C4F4C *arg0, s32 arg1, s32 arg2, void (*arg3)());
extern u8 D_801CBDF8[][8];
s32 func_801C5638(Obj801C4F4C *arg0);
void func_801C5788(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801C7204();
void func_801C77F8();
void func_801C79AC();
void func_801C7C88(Obj801CA818 *arg0);
s32 func_801C7D90(Elem801C84C4 *arg0, s32 arg1);
s32 func_801C7E60(Elem801C84C4 *arg0, s32 arg1, s32 arg2);
void func_801CA818(Obj801CA818 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C69F8 *arg0);
s32 func_8004EBF8(Sub801C69F8 *arg0);
void func_8004EA3C(Sub801C69F8 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801CA818 *arg0, Sub8004DE88 *arg1);
void func_80076578(Obj801CA818 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801CA818 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80076658(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)());
void func_800766E0(Obj801CA818 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801CA818 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80077170(Obj801CA818 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, void (*arg4)());
void func_8007732C(Obj801CA818 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_800778B8(Obj801CA818 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801CA818 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)());
void func_801C6894(struct Obj801C4F4C *arg0, Sub801C5634 *arg1);
void func_801C69F8(Obj801C4F4C *arg0, s32 arg1);
s32 func_801CA954(Obj801CA818 *arg0);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CC420;
extern s32 D_801CC424;
extern s32 D_801CC428;
extern s32 D_801CC42C;
extern s32 D_801CC430;
extern s32 D_801CC434;
s32 SquareRoot0(s32 arg0);
s32 func_801C8D7C(Obj801C4F4C *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
void VectorNormalSS(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
void func_801C6A94(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
void func_80085E98(Obj801C4F4C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C4F4C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_80086448(Obj801C4F4C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C4F4C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C4F4C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
void func_8004ECA8(Sub801C69F8 *arg0);
s32 func_80014D78(s32 arg0);
void func_801C63EC(Obj801C4F4C *arg0);
void func_80075A90(Obj801C4F4C *arg0, s32 arg1, Sub8004DE88 *arg2);
s32 func_801C9EC8(Obj801C4F4C *arg0, Sub8004DE88 *arg1);
s16 func_800132CC(s16 arg0, s16 arg1, s16 arg2);
void func_801C58FC(Obj801C4F4C *arg0, s32 arg1);
s32 func_801C603C(Obj801C4F4C *arg0, s32 arg1, ...);
void func_801C625C(Obj801CA818 *arg0, Sub801C625C *arg1, s32 arg2, s32 arg3, s32 arg4);
extern Global8019FAB8 D_8019FAB8;
void func_80075418(Obj801CA818 *arg0, Sub801C625C *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075798(Obj801CA818 *arg0, Sub801C625C *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5);
s32 func_80075750(Obj801CA818 *arg0, s32 arg1);
void func_801C6C4C();
void func_80076548(Obj801C4F4C *arg0, s32 arg1, void (*arg2)());
void func_8004E98C(Sub801C69F8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(Obj801C4F4C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3);
s32 func_800749A0(Obj801C4F4C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
void func_8004DFF8(Sub801C69F8 *arg0, s32 arg1, Sub8004DE88 *arg2);
extern Elem8019880E D_8019880E[];
void func_8007A0E4();
void func_801C7508(Obj801C4F4C *arg0, Elem801C6814 *arg1, u8 *arg2);
s32 func_80015258(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, s32 arg7);
extern Obj801C4F4C D_801A26B8[];
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
Obj801C4F4C *func_8006D5BC(Obj801C4F4C *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C4F4C *arg0, Obj801C4F4C *arg1, u8 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
void func_800873F8(Obj801C4F4C *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800869F0(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, Color801C7508 *arg4);
void func_8007A334(Obj801C4F4C *arg0, Seg801C7DA8 *arg1, u8 *arg2);
void func_800784F8(Obj801C4F4C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C4F4C *arg0, Sub8004DE88 *arg1);
extern Elem801D0B68 D_801D0B68[];
void func_8006E780(u32 *arg0, Elem801D0B68 *arg1);
extern Tbl8008FC48 D_8008FC48[];
extern Tbl8008FEE8 D_8008FEE8[];
extern Tbl8008FB58 D_8008FB58[];
extern Tbl8008E530 D_8008E530[];
extern Tbl8008E610 D_8008E610[];
s32 func_80073714(Obj801C4F4C *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
void func_80078598(Obj801C4F4C *arg0);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, Buf801C9F1C *arg5);
Sub801C9F1C *func_80086F20(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
void func_8007C790(Obj801C4F4C *arg0);
extern u8 D_801CC438[][0x24];
extern u8 D_801CC480[];
extern u8 D_801CC488[];
extern u8 D_801CC48C[];
extern u8 D_8019F52E[];
extern s32 D_801A5DC4;
s32 func_800143B8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);

#endif /* FDAT062_H */
