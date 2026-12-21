#ifndef FDAT026_H
#define FDAT026_H

#include "common.h"

/* @types */

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Seg801C7D98 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Seg801C7D98;

typedef struct Sub8004EFB8 {
    s16 unk0;
    u8 _pad2[0x6];
} Sub8004EFB8;

typedef struct Sub8004ECA8 {
    u8 _pad0[0xC];
    u16 unkC[1];
} Sub8004ECA8;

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
    u8 _pad10[0x2];
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 _pad1A[0x2];
    Sub8004ECA8 *unk1C;
    Sub8004EFB8 unk20;
    Sub8004EFB8 unk28;
    Sub8004EFB8 unk30;
    u8 _pad38[0x30];
} Sub8007618C;

typedef struct Sub801C4DE4 {
    u8 _pad0[0xA];
    s16 unkA;
    u8 _padC[0x10];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C4DE4;

typedef struct Elem801C75AC_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Elem801C75AC_50;

typedef struct Elem801C75AC_E {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Elem801C75AC_E;

typedef struct Elem801C75AC_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Elem801C75AC_E unkE[2];
    u8 _pad56[0x2];
} Elem801C75AC_D8;

typedef struct Sub801C52C0 {
    u8 unk0;
    u8 unk1[0x8];
    u8 unk9[0x4];
    u8 unkD[0x9];
    u16 unk16;
    u8 _pad18[0x6];
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u8 _pad26[0xA];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 _pad34[0x6];
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0xF];
    u8 unk4B;
    u16 unk4C;
    u8 _pad4E[0x2];
    Elem801C75AC_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7;
    Elem801C75AC_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Sub801C52C0;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5550;

typedef struct Sub801C52F0 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 _pad5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C52F0;

typedef struct Elem801C52F0 {
    u8 _pad0[0x40];
    u8 unk40;
    u8 _pad41[0x11F];
    u16 unk160;
    u8 _pad162[0xE];
} Elem801C52F0;

typedef struct Obj8007618C {
    Sub801C4DE4 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    u8 _pad18[0x14];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C52F0 *unk38;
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
    struct Obj8007618C *unk48;
    u8 _pad4C[0x4];
    void (*unk50)(struct Obj8007618C *, u8);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    Sub8007618C unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x18];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 unkFE;
    u8 unkFF;
    u8 unk100;
    u8 _pad101[0x7];
    Sub801C52C0 *unk108;
    Seg801C7D98 unk10C;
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
    u8 unk14A[4];
    u8 unk14E;
    u8 unk14F;
    u8 unk150;
    u8 _pad151[0xB];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0x2];
} Obj8007618C;

typedef struct Elem801C5418 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 _padA[0x22];
} Elem801C5418;

typedef struct Obj8007A19C {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj8007A19C;

typedef struct Pair801C59DC {
    u8 unk0;
    u8 unk1;
} Pair801C59DC;

typedef struct Sub801C59DC {
    u8 _pad0[0x1E];
    u16 unk1E;
    u16 unk20;
    u8 _pad22[0xD];
    u8 unk2F;
    Pair801C59DC unk30[1];
} Sub801C59DC;

typedef struct Sub801C6298 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub801C6298;

typedef struct Sub801C6298Color {
    u32 unk0;
} Sub801C6298Color;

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
    u8 _pad1E[0xE];
    u8 unk2C;
    u8 unk2D;
    u8 _pad2E[0xA];
    u16 unk38;
    u8 _pad3A[0x2];
    Sub801C6298 unk3C[1];
    u16 unk42;
    u8 _pad44[0x2];
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} Sub801C5634;

typedef struct Elem801C7254 {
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
} Elem801C7254;

typedef struct Elem801C6EC8 {
    u8 _pad0[0x40];
} Elem801C6EC8;

typedef struct Elem801C6D00 {
    s16 unk0;
    u8 _pad2[0x16];
} Elem801C6D00;

typedef struct Obj801C95A8 {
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
    Sub8007618C unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x34];
    Sub801C52C0 *unk108;
    u8 _pad10C[0x16];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
} Obj801C95A8;

typedef struct Sub801C91BC {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C91BC;

typedef struct Sub801C7D98 {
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
    Sub8004DE88 unk22;
} Sub801C7D98;

typedef struct Buf801C7B0C {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    u8 _pad20[0x10];
} Buf801C7B0C;

typedef struct Tbl801C7D98 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Tbl801C7D98;

typedef struct Elem801C7D98 {
    u8 _pad0[0x26];
    u16 unk26;
    u8 _pad28[0x54];
} Elem801C7D98;

typedef struct Mdl801C7D98 {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x10];
    Elem801C7D98 *unk20;
} Mdl801C7D98;

typedef struct Hdr801C7D98 {
    u8 _pad0[0x14];
    s32 unk14;
} Hdr801C7D98;

typedef struct Slot801C7D98 {
    u16 unk0;
    u8 _pad2[0x12];
} Slot801C7D98;

typedef struct Part801C7D98 {
    u8 _pad0[0x14];
    Slot801C7D98 unk14[1];
} Part801C7D98;

typedef struct Color801C856C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Color801C856C;

typedef struct Info801C856C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5;
} Info801C856C;

typedef struct Param801C856C {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    s16 unk10;
    Color801C856C unk12;
    u8 _pad16[0x2];
    u32 unk18;
    u32 unk1C;
} Param801C856C;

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
    u32 unk0;
    u32 unk4;
    s16 unk8;
    u8 _padA[0x2];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 _pad14[0x4];
    Color801C856C unk18;
} Tbl8008E530;

typedef struct Tbl8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Tbl8008E610;

typedef struct Sub801C88DC {
    u8 _pad0[0x38];
    u16 unk38;
} Sub801C88DC;

typedef struct Elem801C8CAC {
    u16 unk0;
    u8 _pad2[0x26];
} Elem801C8CAC;

typedef struct Sub801C8CAC {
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
    Elem801C8CAC unk4E[3];
} Sub801C8CAC;

typedef struct Buf801C8CAC {
    u8 _pad0[0x4];
    Sub8004DE88 unk4;
    u8 _padC[0x14];
} Buf801C8CAC;

typedef struct Ret80086F20 {
    u8 _pad0[0x12];
    s16 unk12;
} Ret80086F20;

typedef struct Tbl801CB0EC {
    u8 _pad0[0x24];
} Tbl801CB0EC;

/* @externs */
extern Sub801C52C0 D_801CAB88;
void func_801CAB3C(Obj8007618C *arg0);
Sub801C5550 *func_80072120(s32 arg0);
void func_801C52F0(Obj8007618C *arg0);
s32 func_8006D45C(void);
void func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
extern Elem801C5418 D_8019FAB8[];
extern s16 D_801A26C0;
extern s16 D_801A26C2;
extern s16 D_801A26C4;
void func_8008C2FC(s32 arg0);
void func_8008A80C(void);
extern u16 D_8019F528;
s32 func_80052338(void);
s32 func_801C5418(s32 arg0);
void func_80078CFC(u8 *arg0);
extern u8 D_8019FB94[];
extern u8 D_8019FBC0[];
extern s32 D_801CB0CC;
extern s32 D_801CB0D0;
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
extern Obj8007A19C *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub8007618C *arg0, Sub8004DE88 *arg1);
void func_800775B8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_801C5CA8(Obj8007618C *arg0);
extern s32 D_801A5DC4;
s32 func_800143B8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);
void func_801C980C(Obj801C95A8 *arg0, s32 arg1);
s32 func_801C75AC(Obj8007618C *arg0, s32 arg1, ...);
void func_801C8CAC(Obj8007618C *arg0);
void func_801C91BC(Obj801C95A8 *arg0, Sub801C91BC *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801C9508(Obj8007618C *arg0);
u16 func_80073904(void);
s32 func_80073714(Obj8007618C *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
extern Sub8004DE88 D_80039C78;
extern Elem801C7254 D_80198B08[];
extern Elem801C6D00 D_8019880E[];
void func_801C6D00(Obj8007618C *arg0, s32 arg1, u32 *arg2);
void func_800759A4(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075A90(Obj8007618C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075B08(Obj8007618C *arg0, s32 arg1, Elem801C7254 *arg2);
s32 func_80075FC0(Obj801C95A8 *arg0);
s32 func_8004F080(Sub8007618C *arg0, Sub8004DE88 *arg1);
s32 func_8004F024(Sub8007618C *arg0, Sub8004DE88 *arg1);
void func_80078250(Obj801C95A8 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C95A8 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern Tbl801C7D98 D_8008E658[];
extern Hdr801C7D98 *D_801A6134[];
extern s32 D_801CB0D4;
extern s32 D_801CB0D8;
extern s32 D_801CB0DC;
extern s32 D_801CB0E0;
extern s32 D_801CB0E4;
extern s32 D_801CB0E8;
s32 rand(void);
s32 SquareRoot0(s32 arg0);
s32 func_801C7B0C(Obj8007618C *arg0, Sub801C7D98 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub8007618C *arg0);
s32 func_800745D0(Obj8007618C *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80014D78(s32 arg0);
s32 func_80073C2C(Obj8007618C *arg0, Sub8004DE88 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, Buf801C7B0C *arg11);
s32 func_80015258(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, s32 arg7);
void VectorNormalSS(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
void func_801C5824(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
void func_80085E98(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj8007618C *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_80086448(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_801C5F94(Obj801C95A8 *arg0);
void func_801C6588(Obj8007618C *arg0);
void func_801C673C(Obj8007618C *arg0);
void func_801C6A18(Obj801C95A8 *arg0);
s32 func_801C6B20(Elem801C7254 *arg0, s32 arg1);
s32 func_801C6BF0(Elem801C7254 *arg0, s32 arg1, s32 arg2);
void func_801C95A8(Obj801C95A8 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub8007618C *arg0);
void func_8004EA3C(Sub8007618C *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C95A8 *arg0, Sub8004DE88 *arg1);
void func_80076578(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80076E20(Obj801C95A8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80077170(Obj801C95A8 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, void (*arg4)());
void func_8007732C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_800778B8(Obj801C95A8 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C95A8 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)());
void func_801C5624(struct Obj8007618C *arg0, Sub801C5634 *arg1);
void func_801C5788(Obj8007618C *arg0, s32 arg1);
s32 func_801C96E4(Obj801C95A8 *arg0);
void func_80076548(Obj8007618C *arg0, s32 arg1, void (*arg2)());
void func_8004E98C(Sub8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, u16 arg2, u16 arg3, u8 arg4);
s32 func_80074800(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3);
s32 func_800749A0(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
void func_8004DFF8(Sub8007618C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_801C59DC(Obj801C95A8 *arg0);
void func_801C6298(Obj8007618C *arg0, Sub801C5634 *arg1, Sub801C6298 *arg2);
void func_8007A0E4();
extern Elem801C52F0 D_801A26B8[];
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
Obj8007618C *func_8006D5BC(Obj8007618C *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj8007618C *arg0, Obj8007618C *arg1, Sub801C6298 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
void func_800873F8(Obj8007618C *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800869F0(void *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, Sub801C6298Color *arg4);
void func_8007A334(Obj8007618C *arg0, Seg801C7D98 *arg1, Sub801C6298 *arg2);
void func_800784F8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj8007618C *arg0, Sub8004DE88 *arg1);
void func_801C564C(Obj8007618C *arg0, Sub801C5634 *arg1);
void func_801C56B8(Obj8007618C *arg0, Sub801C5634 *arg1);
extern Elem801C6EC8 D_801D0B68[];
void func_8006E780(u32 *arg0, Elem801C6EC8 *arg1);
s32 func_801C6EC8(Obj8007618C *arg0);
extern Tbl8008FC48 D_8008FC48[];
extern Tbl8008FEE8 D_8008FEE8[];
extern Tbl8008FB58 D_8008FB58[];
extern Tbl8008E530 D_8008E530[];
extern Tbl8008E610 D_8008E610[];
void func_80077B78(Obj8007618C *arg0, s32 arg1, u16 arg2, u8 arg3, Param801C856C *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
void func_80075418(Obj801C95A8 *arg0, Sub801C91BC *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075750(Obj801C95A8 *arg0, s32 arg1);
s32 func_80075798(Obj801C95A8 *arg0, Sub801C91BC *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5);
void func_80078598(Obj8007618C *arg0);
s32 func_800564AC(s32 arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, Buf801C8CAC *arg5);
Ret80086F20 *func_80086F20(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
s32 func_800754D0(Obj8007618C *arg0, Tbl801CB0EC *arg1);
void func_80078E1C(Obj8007618C *arg0);
void func_8007C790(Obj8007618C *arg0);
extern Tbl801CB0EC D_801CB0EC[];
extern u8 D_801CB134[];
extern u8 D_8019F52E[];
extern u8 D_801CB13C[];
extern u8 D_801CB140[];

#endif /* FDAT026_H */
