#ifndef FDAT046_H
#define FDAT046_H

#include "common.h"

/* @types */

typedef struct Sub801C7C0C_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C7C0C_50;

typedef struct Sub801C7C0C_E {
    u8 unk0[12];
    u16 unkC[12];
} Sub801C7C0C_E;

typedef struct Sub801C7C0C_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C7C0C_E unkE[2];
    u8 _pad56[0x2];
} Sub801C7C0C_D8;

typedef struct Elem801C52C0 {
    u8 unk0;
    u8 unk1[0x8];
    u8 unk9[0x4];
    u8 unkD[0x9];
    u16 unk16;
    u8 _pad18[0xA];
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
    Sub801C7C0C_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7;
    Sub801C7C0C_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][33];
} Elem801C52C0;

typedef struct Sub801C5C04 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C5C04;

typedef struct Seg801C7DA8 {
    Sub801C5C04 unk0;
    Sub801C5C04 unk8;
} Seg801C7DA8;

typedef struct Sub801C52C0 {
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
} Sub801C52C0;

typedef struct Sub801C5578 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u8 unk10;
    u8 _pad11;
    s16 unk12;
    u16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
} Sub801C5578;

typedef struct Sub801C5680 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C5680;

typedef struct Elem801C55B4 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x8];
    s16 unkA;
    u8 _padC[0x20];
} Elem801C55B4;

typedef struct Obj801C55B4 {
    u8 _pad0[0x40];
    u8 unk40;
    u8 _pad41[0x11F];
    u16 unk160;
    u8 _pad162[0xE];
} Obj801C55B4;

typedef struct Obj8019FAB8 {
    Elem801C55B4 unk0[0x100];
    Obj801C55B4 unk2C00[1];
} Obj8019FAB8;

typedef struct Sub801C5320 {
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
} Sub801C5320;

typedef struct Arg801C5320 {
    u8 _pad0[0x2];
    u16 unk2;
} Arg801C5320;

typedef struct Elem801C5320 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5;
} Elem801C5320;

typedef struct Bits801CBC70 {
    u32 unk0 : 17;
    u32 unk1 : 10;
    u32 unk2 : 5;
} Bits801CBC70;

typedef struct Obj801C52C0 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub801C5C04 unk8;
    Sub801C5C04 unk10;
    Sub801C5C04 unk18;
    Sub801C5C04 unk20;
    u8 _pad28[0x4];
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
    u8 unk42;
    u8 _pad43[0x1];
    s16 unk44;
    u8 _pad46[0x2];
    struct Obj801C52C0 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C7DA8 *unk60;
    Sub801C52C0 unk64;
    Sub801C5C04 unkCC;
    u8 _padD4[0x2A];
    u8 unkFE;
    u8 _padFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0 *unk108;
    Seg801C7DA8 unk10C;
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
} Obj801C52C0;

typedef struct Sub801C572C {
    void (*unk0)();
    void (*unk4)();
} Sub801C572C;

typedef struct Obj801C572C {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0xC];
    Sub801C572C *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u8 _pad26[0x4];
    u8 unk2A;
    u8 _pad2B;
    u16 unk2C;
} Obj801C572C;

typedef struct Obj801C5768 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x1C];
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
} Obj801C5768;

typedef struct Flag801C5884 {
    u16 unk0;
} Flag801C5884;

typedef struct Obj801C5884 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x1C];
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    u8 unk28;
} Obj801C5884;

typedef struct Obj801C5C04 {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj801C5C04;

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
    u8 unk30[4][2];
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
} Sub801C5634;

typedef struct Sub801C6D9C {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C6D9C;

typedef struct Obj801C6720 {
    u8 _pad0[0xA];
    u16 unkA;
} Obj801C6720;

typedef struct Elem801C78B4 {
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
            u8 unk28;
            u8 unk29;
        } b;
        u16 unk28_16;
    } u;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C78B4;

typedef struct Elem801C7528 {
    u8 _pad0[0x40];
} Elem801C7528;

typedef struct Elem801C7360 {
    s16 unk0;
    u8 _pad2[0x16];
} Elem801C7360;

typedef struct Obj801C9C08 {
    u8 _pad0[0x8];
    Sub801C5C04 unk8;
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
    struct Obj801C9C08 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C52C0 unk64;
    Sub801C5C04 unkCC;
    u8 _padD4[0x18];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 unkFE;
    u8 unkFF;
    u8 _pad100[0x8];
    Elem801C52C0 *unk108;
    u8 _pad10C[0x16];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
} Obj801C9C08;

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
    Sub801C5C04 unk22;
} Sub801C7DA8;

typedef struct Buf801C816C {
    u8 _pad0[0x10];
    Sub801C5C04 unk10;
    Sub801C5C04 unk18;
    u8 _pad20[0x10];
} Buf801C816C;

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

typedef struct Col801C8BCC {
    u8 unk0[4];
} Col801C8BCC;

typedef struct Wep801C8BCC {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Col801C8BCC unk12;
    s32 unk18;
    s32 unk1C;
} Wep801C8BCC;

typedef struct Tbl8008E530 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    u8 _padA[2];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 _pad14[4];
    Col801C8BCC unk18;
} Tbl8008E530;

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

typedef struct Obj801C8F3C {
    u8 _pad0[0x38];
    u16 unk38;
} Obj801C8F3C;

typedef struct Tbl8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[2];
    u16 unk4;
    u16 unk6;
} Tbl8008E610;

typedef struct Hit801C930C {
    u8 _pad0[0x4];
    Sub801C5C04 unk4;
    u8 _padC[0x14];
} Hit801C930C;

typedef struct Ret80086F20 {
    u8 _pad0[0x12];
    s16 unk12;
} Ret80086F20;

typedef struct Tbl801CBC90 {
    u8 unk0[0x24];
} Tbl801CBC90;

typedef struct Sub801C930C_4E {
    u16 unk0;
    u8 _pad2[0x26];
} Sub801C930C_4E;

typedef struct Info801C930C {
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
    Sub801C930C_4E unk4E[3];
} Info801C930C;

/* @externs */
extern Elem801C52C0 D_801CB1E8;
void func_801CB19C(Obj801C52C0 *arg0);
extern Elem801C52C0 D_801CB72C;
Sub801C5578 *func_80072120(s32 arg0);
s32 func_801C5320(Obj801C52C0 *arg0, s32 arg1, s32 arg2, ...);
void func_801C55B4(Obj801C52C0 *arg0);
extern Obj8019FAB8 D_8019FAB8;
s32 func_8006D45C(Obj801C52C0 *arg0);
void func_8006D39C(Obj801C52C0 *arg0);
void func_800869F0(s32 arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3, Bits801CBC70 *arg4);
void func_800873F8(Obj801C52C0 *arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub801C5C04 *arg1, Elem801C5320 *arg2, s32 arg3, s32 arg4);
extern Bits801CBC70 D_801CBC70;
extern Bits801CBC70 D_801CBC74;
s32 func_80014D78(s32 arg0);
void func_801C78B4(Obj801C52C0 *arg0, s32 arg1);
void func_801C7914(Obj801C52C0 *arg0, s32 arg1, Sub801C5C04 *arg2);
void func_801C7970(Obj801C52C0 *arg0, s32 arg1, Sub801C5C04 *arg2);
void func_801C79CC(Obj801C9C08 *arg0, s32 arg1);
void func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
Sub801C572C *func_80073674(s32 arg0);
void func_801C5718(Obj801C6720 *arg0);
void func_801C5768(Obj801C5768 *arg0);
void func_8004D610(Sub801C5C04 *arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_801C5884(Obj801C5884 *arg0);
extern Obj801C5C04 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C5C04 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C52C0 *arg0, Sub801C5C04 *arg1);
void func_800775B8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5C04 *arg4, void (*arg5)());
void func_801C6308(Obj801C52C0 *arg0);
void func_801C9B68(Obj801C52C0 *arg0);
s32 func_801C7C0C(Obj801C52C0 *arg0, s32 arg1, ...);
s32 func_80073714(Obj801C52C0 *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
void func_801C930C(Obj801C52C0 *arg0);
void func_801C981C(Obj801C9C08 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801C9E6C(Obj801C9C08 *arg0, s32 arg1);
void func_8008A80C();
u16 func_80073904(void);
extern Sub801C5C04 D_80039C78;
extern Elem801C7360 D_8019880E[];
extern Elem801C78B4 D_80198B08[];
void func_800759A4(Obj801C52C0 *arg0, s32 arg1, Sub801C5C04 *arg2);
void func_80075A90(Obj801C52C0 *arg0, s32 arg1, Sub801C5C04 *arg2);
void func_80075B08(Obj801C52C0 *arg0, s32 arg1, Elem801C78B4 *arg2);
s32 func_80075FC0(Obj801C9C08 *arg0);
s32 func_8004F024(Sub801C52C0 *arg0, Sub801C5C04 *arg1);
s32 func_8004F080(Sub801C52C0 *arg0, Sub801C5C04 *arg1);
void func_80078250(Obj801C9C08 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C9C08 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801C9C08 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CBC78;
extern s32 D_801CBC7C;
extern s32 D_801CBC80;
extern s32 D_801CBC84;
extern s32 D_801CBC88;
extern s32 D_801CBC8C;
s32 rand(void);
s32 SquareRoot0(s32 arg0);
s32 func_801C816C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C52C0 *arg0);
s32 func_800745D0(Obj801C52C0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80073C2C(Obj801C52C0 *arg0, Sub801C5C04 *arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, Buf801C816C *arg11);
void func_80015258(Sub801C5C04 *arg0, Sub801C5C04 *arg1, s32 arg2, Sub801C5C04 *arg3, Sub801C5C04 *arg4, Sub801C5C04 *arg5, Sub801C5C04 *arg6, s32 arg7);
void VectorNormalSS(Sub801C5C04 *arg0, Sub801C5C04 *arg1);
void func_801C5E84(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5C04 *arg4);
void func_80085E98(Obj801C52C0 *arg0, Sub801C5C04 *arg1, Sub801C5C04 *arg2, Sub801C5C04 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C52C0 *arg0, Sub801C5C04 *arg1, Sub801C5C04 *arg2, Sub801C5C04 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801C52C0 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C5C04 *arg3);
void func_80086448(Obj801C52C0 *arg0, Sub801C5C04 *arg1, Sub801C5C04 *arg2, Sub801C5C04 *arg3, Sub801C5C04 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C52C0 *arg0, Sub801C5C04 *arg1, Sub801C5C04 *arg2, Sub801C5C04 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C52C0 *arg0, Sub801C5C04 *arg1, Sub801C5C04 *arg2, Sub801C5C04 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C5C04 *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_801C65F4(Obj801C9C08 *arg0);
void func_801C6BE8(Obj801C52C0 *arg0);
void func_801C6D9C(Obj801C52C0 *arg0);
void func_801C7078(Obj801C9C08 *arg0);
s32 func_801C7180(Elem801C78B4 *arg0, s32 arg1);
s32 func_801C7250(Elem801C78B4 *arg0, s32 arg1, s32 arg2);
void func_801C7360(Obj801C52C0 *arg0, s32 arg1, u32 *arg2);
void func_801C9C08(Obj801C9C08 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C52C0 *arg0);
void func_8004EA3C(Sub801C52C0 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C9C08 *arg0, Sub801C5C04 *arg1);
void func_80076578(Obj801C9C08 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C9C08 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C9C08 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C9C08 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80076E20(Obj801C9C08 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80077170(Obj801C9C08 *arg0, s32 arg1, s32 arg2, Sub801C5C04 *arg3, void (*arg4)());
void func_8007732C(Obj801C9C08 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5C04 *arg4, void (*arg5)());
void func_800778B8(Obj801C9C08 *arg0, s32 arg1, s32 arg2, Sub801C5C04 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C9C08 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5C04 *arg4, s32 arg5, void (*arg6)());
void func_801C5C84(struct Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_801C5DE8(Obj801C52C0 *arg0, s32 arg1);
s32 func_801C9D44(Obj801C9C08 *arg0);
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_801C603C(Obj801C9C08 *arg0);
extern s32 D_801A5DC4;
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);
s32 func_800143B8(Sub801C5C04 *arg0, s32 arg1, s32 arg2, Sub801C5C04 *arg3);
void func_801C5C04(Obj801C52C0 *arg0);
void func_801C5CAC(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_8004E98C(Sub801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub801C5C04 *arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(Obj801C52C0 *arg0, Sub801C5C04 *arg1, Sub801C5C04 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52C0 *arg0, Sub801C5C04 *arg1, Sub801C5C04 *arg2, Sub801C5C04 *arg3);
void func_8004DFF8(Sub801C52C0 *arg0, s32 arg1, Sub801C5C04 *arg2);
void func_801C68F8(Obj801C52C0 *arg0, Sub801C5634 *arg1, u8 *arg2);
void func_8007A0E4();
void func_800784F8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C52C0 *arg0, Sub801C5C04 *arg1);
void func_80075418(Obj801C9C08 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075750(Obj801C9C08 *arg0, s32 arg1);
s32 func_80075798(Obj801C9C08 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C5C04 *arg5);
extern u16 D_8019F52A;
extern Flag801C5884 D_80040FB0;
extern Seg801C7DA8 D_800411C6;
extern Seg801C7DA8 D_800411D6;
extern Obj801C52C0 D_801A26B8[];
void func_80014728(s32 arg0, Sub801C5C04 *arg1);
Obj801C52C0 *func_8006D5BC(Obj801C52C0 *arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C52C0 *arg0, Obj801C52C0 *arg1, u8 *arg2, Sub801C5C04 *arg3, Sub801C5C04 *arg4);
void func_8007A334(Obj801C52C0 *arg0, Seg801C7DA8 *arg1, u8 *arg2);
extern Elem801C7528 D_801D0B68[];
void func_8006E780(u32 *arg0, Elem801C7528 *arg1);
s32 func_801C7528(Obj801C52C0 *arg0);
extern Tbl8008E530 D_8008E530[];
extern Tbl8008FC48 D_8008FC48[];
extern Tbl8008FEE8 D_8008FEE8[];
extern Tbl8008FB58 D_8008FB58[];
extern Tbl8008E610 D_8008E610[];
void func_80077B78(Obj801C52C0 *arg0, s32 arg1, u16 arg2, u8 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
void func_80078598(Obj801C52C0 *arg0);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub801C5C04 *arg2, Sub801C5C04 *arg3, s32 arg4, Hit801C930C *arg5);
Ret80086F20 *func_80086F20(s32 arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
s32 func_800754D0(Obj801C52C0 *arg0, Tbl801CBC90 *arg1);
void func_80078E1C(Obj801C52C0 *arg0);
void func_8007C790(Obj801C52C0 *arg0);
extern Tbl801CBC90 D_801CBC90[];
extern u8 D_801CBCD8[];
extern u8 D_8019F52E[];
extern u8 D_801CBCE0[];
extern u8 D_801CBCE4[];

#endif /* FDAT046_H */
