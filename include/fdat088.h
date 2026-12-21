#ifndef FDAT088_H
#define FDAT088_H

#include "common.h"

/* @types */

typedef struct Obj801C68EC {
    u8 _pad0[0x160];
    u16 unk160;
} Obj801C68EC;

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

typedef struct Obj8007A19C {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj8007A19C;

typedef struct Sub801C55D0 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 _pad5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C55D0;

typedef struct Elem801C55D0 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2A];
} Elem801C55D0;

typedef struct Unit801C55D0 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    u8 _pad10[0x26];
    u16 unk36;
    u8 _pad38[0x8];
    u8 unk40;
    u8 _pad41[0x13];
    void (*unk54)();
    u8 _pad58[0x14];
    u16 unk6C;
    u8 _pad6E[0xF2];
    u16 unk160;
    u8 _pad162[0xE];
} Unit801C55D0;

typedef struct Table8019FAB8 {
    Elem801C55D0 unk0[0x100];
    Unit801C55D0 unk2C00[16];
} Table8019FAB8;

typedef struct Sub801C58EC {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA9];
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
} Sub801C58EC;

typedef struct Sub801C8940_50 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C8940_50;

typedef struct Sub801C8940_E {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Sub801C8940_E;

typedef struct Sub801C8940_D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C8940_E unkE[2];
    u8 _pad56[0x2];
} Sub801C8940_D8;

typedef struct Elem801C52DC {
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
    u8 _pad3C[0x10];
    u16 unk4C;
    u8 _pad4E[0x2];
    Sub801C8940_50 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[0x9];
    Sub801C8940_D8 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[12][0x21];
} Elem801C52DC;

typedef struct Sub801C6B1C {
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
} Sub801C6B1C;

typedef struct Sub801C5594 {
    void (*unk0)();
    s32 (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5594;

typedef struct Sub801C533C {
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
} Sub801C533C;

typedef struct Obj801C533C {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x2];
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x6];
    Sub801C5594 *unk2C;
    u8 _pad30[0x8];
    Sub801C533C *unk38;
} Obj801C533C;

typedef struct Arg801C533C {
    u16 unk0;
    u16 unk2;
} Arg801C533C;

typedef struct Desc801C533C {
    u32 unk0_0 : 17;
    u32 unk0_17 : 10;
    u32 unk0_27 : 5;
} Desc801C533C;

typedef struct Sub801C5878 {
    void (*unk0)();
    s32 (*unk4)();
    s32 unk8;
} Sub801C5878;

typedef struct Obj801C52DC {
    u8 _pad0[0x8];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    u8 _pad18[0x14];
    Sub801C5594 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Sub801C55D0 *unk38;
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
    struct Obj801C52DC *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    s32 (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C7DA8 *unk60;
    Sub801C6B1C unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x18];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 unkFE;
    u8 unkFF;
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52DC *unk108;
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
    u8 _pad166[0x2];
} Obj801C52DC;

typedef struct Obj801C5878 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C5878 *unk14;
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
} Obj801C5878;

typedef struct Obj801C656C {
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
} Obj801C656C;

typedef struct Sub801C7AD0 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C7AD0;

typedef struct Sub801CA040 {
    u16 unk0;
    u8 _pad2[0x26];
} Sub801CA040;

typedef struct Pair801C6D70 {
    u8 unk0;
    u8 unk1;
} Pair801C6D70;

typedef struct Sub801C5634 {
    u8 unk0;
    u8 _pad1[0x5];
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
    Pair801C6D70 unk30[4];
    u16 unk38;
    u8 _pad3A[0x2];
    Sub801C7AD0 unk3C;
    u16 unk42;
    u16 unk44;
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u16 unk4C;
    Sub801CA040 unk4E[3];
} Sub801C5634;

typedef struct Obj801C6870 {
    u8 _pad0[0xA];
    u16 unkA;
} Obj801C6870;

typedef struct Sub801C5F14 {
    void (*unk0)();
    s32 (*unk4)();
    u8 unk8;
    u8 unk9;
    u8 _padA[0x2];
    u32 unkC;
} Sub801C5F14;

typedef struct Obj801C5F14 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C5F14 *unk14;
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
} Obj801C5F14;

typedef struct Sub801C5D5C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
    Sub8004DE88 unk8;
} Sub801C5D5C;

typedef struct Elem801C7308 {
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
        u8 b[2];
        u16 h;
    } unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C7308;

typedef struct Elem801C825C {
    u8 _pad0[0x40];
} Elem801C825C;

typedef struct Ent8019880E {
    s16 unk0;
    u8 _pad2[0x16];
} Ent8019880E;

typedef struct Obj801CA93C {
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
    Sub801C55D0 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C6B1C unk64;
    Sub8004DE88 unkCC;
    u8 _padD4[0x34];
    Elem801C52DC *unk108;
    u8 _pad10C[0x16];
    s16 unk122;
    u8 _pad124[0x11];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801CA93C;

typedef struct Sub801C6A40 {
    void (*unk0)();
    u8 _pad4[0x4];
    s32 unk8;
} Sub801C6A40;

typedef struct Obj801C6A40 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    Sub8004DE88 unk8;
    u8 _pad10[0x4];
    Sub801C6A40 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
    u16 unk2A;
} Obj801C6A40;

typedef struct Sub801C6568 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Sub801C6568;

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
    Sub8004DE88 unk22;
} Sub801C7DA8;

typedef struct Buf801C8EA0 {
    u8 _pad0[0x10];
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    u8 _pad20[0x10];
} Buf801C8EA0;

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

typedef struct Ent8008FC48 {
    s16 unk0;
    u8 _pad2[0x26];
} Ent8008FC48;

typedef struct Ent8008FEE8 {
    s16 unk0;
    u8 _pad2[0x22];
} Ent8008FEE8;

typedef struct Ent8008FB58 {
    s16 unk0;
    u8 _pad2[0x16];
} Ent8008FB58;

typedef struct Color801C9900 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Color801C9900;

typedef struct Ent8008E530 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    u8 _padA[0x2];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 _pad14[0x4];
    Color801C9900 unk18;
} Ent8008E530;

typedef struct Buf801C9900 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Color801C9900 unk12;
    u8 _pad16[0x2];
    s32 unk18;
    s32 unk1C;
    u8 _pad20[0x8];
} Buf801C9900;

typedef struct Target801C9C70 {
    u8 _pad0[0x38];
    u16 unk38;
} Target801C9C70;

typedef struct Ent8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Ent8008E610;

typedef struct Buf801C9C70 {
    u16 unk0;
    u16 unk2;
    u8 _pad4[0x6];
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 _pad10[0x10];
} Buf801C9C70;

typedef struct Elem801CA040 {
    u8 _pad0[0x4];
    Sub8004DE88 unk4;
    u8 _padC[0x14];
} Elem801CA040;

typedef struct Task801CA040 {
    u8 _pad0[0x12];
    s16 unk12;
} Task801CA040;

typedef struct Ent801CC9EC {
    u8 _pad0[0x24];
} Ent801CC9EC;

/* @externs */
extern s32 D_801CC9D0;
extern Elem801C52DC D_801CBF1C;
void func_801CBED0(Obj801C52DC *arg0);
extern Elem801C52DC D_801CC460;
Sub801C5594 *func_80072120(s32 arg0);
s32 func_801C533C(Obj801C533C *arg0, s32 arg1, s32 arg2, ...);
void func_801C55D0();
Sub801C5878 *func_80073674(s32 arg0);
s32 func_801C5830(s32 arg0, s32 arg1);
s32 func_801C56F0(Obj801C5878 *arg0, s32 arg1);
s32 func_80014D78(s32 arg0);
void func_801C6028(Obj801C6A40 *arg0);
void func_801C656C(Obj801C656C *arg0);
extern Obj8007A19C *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C6B1C *arg0, Sub8004DE88 *arg1);
void func_800775B8(Obj801C52DC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_801C703C();
void func_801CA89C(Obj801C52DC *arg0);
s32 func_801C8940(Obj801C52DC *arg0, s32 arg1, ...);
void func_801CA040();
void func_801CA550();
void func_801CABA0(Obj801CA93C *arg0, s32 arg1);
void func_8008A80C();
u16 func_80073904(void);
s32 rand(void);
extern Elem801C7308 D_80198B08[];
extern Ent8019880E D_8019880E[];
void func_801C5A10();
void func_801C5A24();
void func_801C5C50();
s32 func_801C5D5C();
extern Sub8004DE88 D_80039C78;
extern u8 D_80031A94[];
extern u8 D_80031B34[];
void func_800759A4(Obj801C52DC *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075A90(Obj801C52DC *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_80075B08(Obj801C52DC *arg0, s32 arg1, Elem801C7308 *arg2);
s32 func_80075FC0(Obj801CA93C *arg0);
s32 func_8004F024(Sub801C6B1C *arg0, Sub8004DE88 *arg1);
void func_80078250(Obj801CA93C *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801CA93C *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801CA93C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern s32 D_801AC860[];
extern u8 D_801CC9B8[];
extern u8 D_801CC9BC[];
extern u8 D_801CC9C0[];
extern u8 D_801CC9C4[];
extern u8 D_801CC9C8[];
extern u8 D_801CC9CC[];
void func_80014774(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
void func_80086598(s32 arg0, Sub801C6568 *arg1, u8 *arg2, u8 *arg3, Obj801C6A40 *arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, s32 arg7, s32 arg8);
void func_800889B4(s32 arg0, Obj801C6A40 *arg1, Sub8004DE88 *arg2, Sub801C6568 *arg3, s32 arg4, s32 arg5);
void func_80089628(Obj801C6A40 *arg0, Sub8004DE88 *arg1, s32 arg2, u8 arg3);
void func_800898A4(Sub801C6568 *arg0, u8 *arg1, u8 *arg2, Obj801C6A40 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6);
void func_80089A80(Obj801C6A40 *arg0, Sub8004DE88 *arg1);
void func_80089C30(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CC9D4;
extern s32 D_801CC9D8;
extern s32 D_801CC9DC;
extern s32 D_801CC9E0;
extern s32 D_801CC9E4;
extern s32 D_801CC9E8;
s32 SquareRoot0(s32 arg0);
s32 func_801C8EA0(Obj801C52DC *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C6B1C *arg0);
s32 func_800745D0(Obj801C52DC *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80073C2C(Obj801C52DC *arg0, Sub8004DE88 *arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, Buf801C8EA0 *arg11);
void func_80015258(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, Sub8004DE88 *arg6, s32 arg7);
void VectorNormalSS(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
void func_801C6BB8(Obj801C52DC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
void func_80085E98(Obj801C52DC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
s32 func_800781E8(Obj801C52DC *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_80086448(Obj801C52DC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C52DC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C52DC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_801C7328();
void func_801C791C();
void func_801C7AD0();
void func_801C7DAC();
void func_801CA93C(Obj801CA93C *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C6B1C *arg0);
void func_8004EA3C(Sub801C6B1C *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801CA93C *arg0, Sub8004DE88 *arg1);
void func_80076578(Obj801CA93C *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801CA93C *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801CA93C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801CA93C *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80076E20(Obj801CA93C *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80077170(Obj801CA93C *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, void (*arg4)());
void func_8007732C(Obj801CA93C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_800778B8(Obj801CA93C *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801CA93C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)());
void func_801C69B8(struct Obj801C52DC *arg0, Sub801C5634 *arg1);
void func_801C6B1C(Obj801C52DC *arg0, s32 arg1);
s32 func_801CAA78(Obj801CA93C *arg0);
extern Table8019FAB8 D_8019FAB8;
extern Unit801C55D0 D_801A26B8[];
extern s16 D_801A26C0;
extern s16 D_801A26C2;
extern s16 D_801A26C4;
extern Desc801C533C D_801CC9A4;
extern Desc801C533C D_801CC9A8;
extern s32 D_801CC9AC;
extern s32 D_801CC9B0;
extern s32 D_801CC9B4;
s32 func_8006D45C();
void func_8006D39C(Obj801C533C *arg0);
void func_800869F0(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, Desc801C533C *arg4);
s16 func_800132CC(s16 arg0, s16 arg1, s16 arg2);
void func_80014338(Sub8004DE88 *arg0, s32 arg1, Sub8004DE88 *arg2);
s16 func_8006E6B4(s16 arg0, Obj801C5F14 *arg1);
void func_80073170(void);
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
Sub801C58EC *func_80086854(s32 arg0, void *arg1, s32 *arg2);
void func_800873F8(void *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Obj801C5F14 *arg1, Sub801C5D5C *arg2, u8 arg3, s32 arg4);
s32 func_8004F080(Sub801C6B1C *arg0, Sub8004DE88 *arg1);
s32 func_801C7EB4(Elem801C7308 *arg0, s32 arg1);
s32 func_801C7F84(Elem801C7308 *arg0, s32 arg1, s32 arg2);
void func_80076548(Obj801C52DC *arg0, s32 arg1, void (*arg2)());
void func_801C6D70();
void func_8004E98C(Sub801C6B1C *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80074800(Obj801C52DC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52DC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
void func_8004DFF8(Sub801C6B1C *arg0, s32 arg1, Sub8004DE88 *arg2);
void func_801C762C(Obj801C52DC *arg0, Sub801C5634 *arg1, Sub801C7AD0 *arg2);
void func_8007A0E4();
void func_800784F8(Obj801C52DC *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C52DC *arg0, Sub8004DE88 *arg1);
void func_80075418(Obj801C52DC *arg0, Sub801C6568 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075798(Obj801C52DC *arg0, Sub801C6568 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub8004DE88 *arg5);
s32 func_80075750(Obj801C52DC *arg0, s32 arg1);
extern u16 D_8019F52A;
extern u16 D_80040FB0[];
extern Seg801C7DA8 D_800411C6;
extern Seg801C7DA8 D_800411D6;
extern Unit801C55D0 D_801A2828[];
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
Unit801C55D0 *func_8006D5BC(Obj801C52DC *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C52DC *arg0, Unit801C55D0 *arg1, Sub801C7AD0 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
void func_8007A334(Obj801C52DC *arg0, Seg801C7DA8 *arg1, Sub801C7AD0 *arg2);
extern Elem801C825C D_801D0B68[];
void func_8006E780(u32 *arg0, Elem801C825C *arg1);
extern Ent8008FC48 D_8008FC48[];
extern Ent8008FEE8 D_8008FEE8[];
extern Ent8008FB58 D_8008FB58[];
extern Ent8008E530 D_8008E530[];
extern Ent8008E610 D_8008E610[];
void func_80077B78(Obj801C52DC *arg0, s32 arg1, u16 arg2, u8 arg3, Buf801C9900 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
s32 func_80073714(Obj801C52DC *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
extern Ent801CC9EC D_801CC9EC[];
extern u8 D_801CCA34[];
extern u8 D_8019F52E[];
extern u8 D_801CCA3C[];
extern u8 D_801CCA40[];
void func_80078598(Obj801C52DC *arg0);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, Elem801CA040 *arg5);
Task801CA040 *func_80086F20(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
s32 func_800754D0(Obj801C52DC *arg0, Ent801CC9EC *arg1);
void func_80078E1C(Obj801C52DC *arg0);
void func_8007C790(Obj801C52DC *arg0);
extern s32 D_801A5DC4;
s32 func_800143B8(Sub8004DE88 *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s16 func_80013390(s16 arg0, s32 arg1, s32 arg2);

#endif /* FDAT088_H */
