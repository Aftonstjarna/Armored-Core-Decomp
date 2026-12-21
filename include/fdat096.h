#ifndef FDAT096_H
#define FDAT096_H

#include "common.h"

/* @types */
typedef struct Sub801C5D10 {
    void (*unk0)();
    void (*unk4)();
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
} Sub801C5D10;

typedef struct Obj801C5D10 {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
} Obj801C5D10;

typedef struct Elem801C8ABC_28 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Elem801C8ABC_28;

typedef struct Elem801C8ABC_24 {
    u8 unk0[0xC];
    u16 unkC[0xC];
} Elem801C8ABC_24;

typedef struct Elem801C8ABC_58 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Elem801C8ABC_24 unkE[2];
    u8 _pad56[0x2];
} Elem801C8ABC_58;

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
    u8 unk4E[0x2];
    Elem801C8ABC_28 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7;
    Elem801C8ABC_58 unkD8[8];
    u8 unk398[0x20];
    u8 unk3B8[0xC][0x21];
} Elem801C52C0;

typedef struct Sub801C5E78 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C5E78;

typedef struct Seg801C7DA8 {
    Sub801C5E78 unk0;
    Sub801C5E78 unk8;
} Seg801C7DA8;

typedef struct Sub801C605C {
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
} Sub801C605C;

typedef struct Obj801C52C0 {
    u8 _pad0[0x8];
    Sub801C5E78 unk8;
    Sub801C5E78 unk10;
    u8 _pad18[0x14];
    Sub801C5D10 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    Obj801C5D10 *unk38;
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    u16 unk44;
    u8 _pad46[0x2];
    struct Obj801C52C0 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Mdl801C7DA8 *unk60;
    Sub801C605C unk64;
    Sub801C5E78 unkCC;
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
    u16 unk12A;
    u16 unk12C;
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

typedef struct Obj801C5E78 {
    u8 _pad0[0x1000];
    u8 unk1000[0x300];
    u8 unk1300[0xC00];
    u8 unk1F00[1];
} Obj801C5E78;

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
    Sub801C5D10 *unk2C;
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

typedef struct Sub801C5EA8 {
    void (*unk0)();
    s32 (*unk4)();
    Sub801C5E78 unk8;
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
    Sub801C5E78 unk22;
    u8 _pad2A[0x2];
} Sub801C5EA8;

typedef struct Sub801C6050 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
} Sub801C6050;

typedef struct Elem801C5EA8 {
    u8 _pad0[0x16];
    s16 unk16;
    u8 _pad18[0xE];
    s16 unk26;
    u16 *unk28;
    Sub801C5EA8 *unk2C;
    u32 unk30;
    u8 _pad34[0x4];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5EA8;

typedef struct Elem801C8764 {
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
        u16 asU16;
        struct {
            u8 unk0;
            u8 unk1;
        } asU8;
    } unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C8764;

typedef struct Elem801C8210 {
    s16 unk0;
    u8 _pad2[0x16];
} Elem801C8210;

typedef struct Obj801C93D4 {
    u8 _pad0[0x8];
    Sub801C5E78 unk8;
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
    struct Obj801C93D4 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C605C unk64;
    Sub801C5E78 unkCC;
    u8 _padD4[0x18];
    u8 unkEC;
    u8 _padED[0xF];
    u16 unkFC;
    u8 _padFE;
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
} Obj801C93D4;

typedef struct Sub801CA6CC {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801CA6CC;

typedef struct Elem801C67AC {
    u8 _pad0[0x2C];
} Elem801C67AC;

typedef struct Obj801C67AC {
    u8 _pad0[0x10];
    u8 unk10;
} Obj801C67AC;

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
    Sub801C5E78 unk22;
} Sub801C7DA8;

typedef struct Buf801C901C {
    u8 _pad0[0x10];
    Sub801C5E78 unk10;
    Sub801C5E78 unk18;
    u8 _pad20[0x10];
} Buf801C901C;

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

typedef struct Sub801C5A70 {
    u8 _pad0[0xC];
    s32 unkC;
} Sub801C5A70;

typedef struct Sub801C5AD4 {
    u8 unk0;
} Sub801C5AD4;

typedef struct Obj801C5AD4 {
    u8 _pad0[0x10];
    Sub801C5E78 unk10;
    u8 _pad18[0x10];
    u16 *unk28;
    u8 _pad2C[0xC];
    Sub801C5AD4 *unk38;
} Obj801C5AD4;

typedef struct Elem801C69E4 {
    s32 unk0[0xE7];
} Elem801C69E4;

typedef struct Obj801C58C4 {
    u8 _pad0[0x10];
    Sub801C5E78 unk10;
    Sub801C5E78 unk18;
    Sub801C5E78 unk20;
    u8 _pad28[0x4];
    Sub801C5EA8 *unk2C;
    u8 _pad30[0x8];
    Sub801C6050 *unk38;
} Obj801C58C4;

typedef struct Sub801C6640 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6640;

typedef struct Obj801C6640 {
    u8 _pad0[0x2C];
    Sub801C5D10 *unk2C;
    u8 _pad30[0x8];
    Sub801C6640 *unk38;
} Obj801C6640;

typedef struct Elem801C6640A {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x8];
    s16 unkA;
    u8 _padC[0x20];
} Elem801C6640A;

typedef struct Elem801C6640B {
    u8 _pad0[0x40];
    u8 unk40;
    u8 _pad41[0x11F];
    u16 unk160;
    u8 _pad162[0xE];
} Elem801C6640B;

typedef struct Tbl8019FAB8 {
    Elem801C6640A unk0[0x100];
    Elem801C6640B unk2C00[1];
} Tbl8019FAB8;

typedef struct Cfg801C605C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u16 unkC;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u16 unk14;
} Cfg801C605C;

typedef struct Sub801C623C {
    void (*unk0)();
    s32 (*unk4)();
    Sub801C5E78 unk8;
    Sub801C5E78 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
} Sub801C623C;

typedef struct Obj801C605C {
    Sub801C5E78 unk0;
    Sub801C5E78 unk8;
    Sub801C5E78 unk10;
    Sub801C5E78 unk18;
    Sub801C5E78 unk20;
    u8 _pad28[0x4];
    Sub801C623C *unk2C;
    u8 _pad30[0x8];
    Cfg801C605C *unk38;
} Obj801C605C;

typedef struct Dmg801C605C {
    u8 _pad0[0x2];
    u16 unk2;
} Dmg801C605C;

typedef struct Param801C605C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5;
} Param801C605C;

typedef struct Exp801CDAF4 {
    u32 unk0 : 17;
    u32 unk1 : 10;
    u32 unk2 : 5;
} Exp801CDAF4;

typedef struct Cfg801C63AC {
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
} Cfg801C63AC;

typedef struct Obj801C63AC {
    u8 _pad0[0x10];
    Sub801C5E78 unk10;
    Sub801C5E78 unk18;
    Sub801C5E78 unk20;
    u8 _pad28[0x4];
    void *unk2C;
    u8 _pad30[0x8];
    Cfg801C63AC *unk38;
} Obj801C63AC;

typedef struct Sub801C7C4C {
    s16 unk0;
    u16 unk2;
    s16 unk4;
} Sub801C7C4C;

typedef struct Sub801C9A7C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Sub801C9A7C;

typedef struct Buf801C9A7C {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Sub801C9A7C unk12;
    s32 unk18;
    s32 unk1C;
} Buf801C9A7C;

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
    Sub801C9A7C unk18;
} Tbl8008E530;

typedef struct Tbl8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Tbl8008E610;

typedef struct Sub801CA1BC {
    u8 _pad0[0x4];
    Sub801C5E78 unk4;
    u8 _padC[0x14];
} Sub801CA1BC;

typedef struct Elem801CA1BC_28 {
    u16 unk0;
    u8 _pad2[0x26];
} Elem801CA1BC_28;

typedef struct Elem801CDB20 {
    u8 _pad0[0x24];
} Elem801CDB20;

typedef struct Task801CA1BC {
    u8 _pad0[0x12];
    s16 unk12;
} Task801CA1BC;

/* @externs */
extern Elem801C52C0 D_801CC098;
void func_801CC04C(Obj801C52C0 *arg0);
extern Elem801C52C0 D_801CC5DC[];
extern Elem801C52C0 D_801CD5A8;
Sub801C5D10 *func_80072120(s32 arg0);
void func_801C5B4C();
s32 func_801C5A70(Obj801C52C0 *arg0, s32 arg1, Sub801C5A70 **arg2, ...);
s32 func_801C5AD4(Obj801C5AD4 *arg0, s32 arg1, Sub801C5A70 **arg2, ...);
s32 func_801C63AC(Obj801C63AC *arg0, s32 arg1, s32 arg2, ...);
void func_801C6640();
extern Obj801C5E78 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C5E78 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C5E78 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C605C *arg0, Sub801C5E78 *arg1);
void func_800775B8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5E78 *arg4, void (*arg5)());
void func_801C71B8();
void func_801CAD1C(Obj801C93D4 *arg0, s32 arg1);
s32 func_801C8ABC(Obj801C52C0 *arg0, s32 arg1, ...);
void func_801CA1BC(Obj801C52C0 *arg0);
void func_801CA6CC(Obj801C93D4 *arg0, Sub801CA6CC *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801CAA18(Obj801C52C0 *arg0);
s32 func_80073714(Obj801C52C0 *arg0, s32 arg1);
u16 func_80073904(void);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
extern u8 D_801A26C0[];
extern u16 D_801A26E0;
extern u16 D_801A26E2;
s32 func_80012794(s16 *arg0, u16 arg1, u16 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
extern Elem801C5EA8 D_801D0B68[];
extern Sub801C5E78 D_80039C78;
extern Elem801C8764 D_80198B08[];
void func_800759A4(Obj801C52C0 *arg0, s32 arg1, Sub801C5E78 *arg2);
void func_80075B08(Obj801C52C0 *arg0, s32 arg1, Elem801C8764 *arg2);
s32 func_80075FC0(Obj801C93D4 *arg0);
s32 func_8004F024(Sub801C605C *arg0, Sub801C5E78 *arg1);
s32 func_8004F080(Sub801C605C *arg0, Sub801C5E78 *arg1);
void func_80078250(Obj801C93D4 *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007832C(Obj801C93D4 *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_801C5530(Elem801C5EA8 *arg0, s32 arg1);
extern u16 D_8019F528;
extern s32 D_801CDB04;
extern Obj801C67AC *D_801D3614;
extern Obj801C67AC *D_801D3314;
extern Elem801C67AC D_8019FB68[];
extern Elem801C67AC D_8019FC44[];
void func_8008A80C();
void func_80078CFC(Elem801C67AC *arg0);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CDB08;
extern s32 D_801CDB0C;
extern s32 D_801CDB10;
extern s32 D_801CDB14;
extern s32 D_801CDB18;
extern s32 D_801CDB1C;
s32 rand(void);
s32 SquareRoot0(s32 arg0);
s32 func_801C901C(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C605C *arg0);
s32 func_800745D0(Obj801C52C0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80014D78(s32 arg0);
s32 func_80073C2C(Obj801C52C0 *arg0, Sub801C5E78 *arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10, Buf801C901C *arg11);
s32 func_80015258(Sub801C5E78 *arg0, Sub801C5E78 *arg1, s32 arg2, Sub801C5E78 *arg3, Sub801C5E78 *arg4, Sub801C5E78 *arg5, Sub801C5E78 *arg6, s32 arg7);
void VectorNormalSS(Sub801C5E78 *arg0, Sub801C5E78 *arg1);
void func_801C6D34(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5E78 *arg4);
void func_80085E98(Obj801C52C0 *arg0, Sub801C5E78 *arg1, Sub801C5E78 *arg2, Sub801C5E78 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj801C52C0 *arg0, Sub801C5E78 *arg1, Sub801C5E78 *arg2, Sub801C5E78 *arg3, s32 arg4, s32 arg5);
s32 func_800781E8(Obj801C52C0 *arg0);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C5E78 *arg3);
void func_80086448(Obj801C52C0 *arg0, Sub801C5E78 *arg1, Sub801C5E78 *arg2, Sub801C5E78 *arg3, Sub801C5E78 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj801C52C0 *arg0, Sub801C5E78 *arg1, Sub801C5E78 *arg2, Sub801C5E78 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj801C52C0 *arg0, Sub801C5E78 *arg1, Sub801C5E78 *arg2, Sub801C5E78 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C5E78 *arg7);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_8007618C();
void D_800764C4();
void func_801C74A4();
void func_801C7A98();
void func_801C7C4C();
void func_801C7F28();
void func_801CAAB8();
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C605C *arg0);
void func_8004EA3C(Sub801C605C *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801C93D4 *arg0, Sub801C5E78 *arg1);
void func_80076578(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80076E20(Obj801C93D4 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80077170(Obj801C93D4 *arg0, s32 arg1, s32 arg2, Sub801C5E78 *arg3, void (*arg4)());
void func_8007732C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5E78 *arg4, void (*arg5)());
void func_800778B8(Obj801C93D4 *arg0, s32 arg1, s32 arg2, Sub801C5E78 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801C93D4 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5E78 *arg4, s32 arg5, void (*arg6)());
void func_80075418(Obj801C93D4 *arg0, Sub801CA6CC *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075750(Obj801C93D4 *arg0, s32 arg1);
s32 func_80075798(Obj801C93D4 *arg0, Sub801CA6CC *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C5E78 *arg5);
void func_801C6B34(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_801C6C98(Obj801C52C0 *arg0, s32 arg1);
s32 func_801CABF4(Obj801C93D4 *arg0);
extern Elem801C6064 D_801D0B98[];
extern Sub801C5E78 D_801CDAEC;
extern s16 D_801CDAF0;
void func_8001380C(Sub801C5E78 *arg0, Sub801C5E78 *arg1, s32 arg2);
void func_80072180(Elem801C5EA8 *arg0);
s32 func_801C54E0(struct Obj801C4EB8 *arg0);
void func_801C5374(Elem801C5EA8 *arg0, s32 arg1);
void func_801C68C4();
void func_8008C2FC(s32 arg0, void (*arg1)());
extern Elem801C69E4 D_80040FA0[];
extern u8 D_80039C5D;
extern u8 D_80039D00;
void func_80075A90(Obj801C52C0 *arg0, s32 arg1, Sub801C5E78 *arg2);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_800131D0(s16 *arg0, s32 arg1, u16 arg2);
extern Tbl8019FAB8 D_8019FAB8;
s32 func_8006D45C(Obj801C6640 *arg0);
void func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
extern u16 D_801D0B52;
extern u8 D_801AC8A0;
extern u8 D_801AC8A1;
extern u8 D_801AC8A2;
extern u8 D_801AC8A3;
extern u8 D_80041BBB;
void SsSetMVol(s32 arg0, s32 arg1);
s32 func_80072A00(Obj801C52C0 *arg0);
extern Exp801CDAF4 D_801CDAF4;
extern Exp801CDAF4 D_801CDAF8;
extern Exp801CDAF4 D_801CDAFC;
extern Exp801CDAF4 D_801CDB00;
void func_800869F0(s32 arg0, Sub801C5E78 *arg1, s32 arg2, s32 arg3, Exp801CDAF4 *arg4);
void func_800873F8(Obj801C605C *arg0, Sub801C5E78 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub801C5E78 *arg1, Param801C605C *arg2, s32 arg3, s32 arg4);
void func_8006D39C(Obj801C605C *arg0);
void func_801C5DE8(Obj801C605C *arg0);
void func_801C6EEC();
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_8004E98C(Sub801C605C *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub801C5E78 *arg0, Sub801C5E78 *arg1, u16 arg2, u16 arg3, s32 arg4);
s32 func_80074800(Obj801C52C0 *arg0, Sub801C5E78 *arg1, Sub801C5E78 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52C0 *arg0, Sub801C5E78 *arg1, Sub801C5E78 *arg2, Sub801C5E78 *arg3);
void func_8004DFF8(Sub801C605C *arg0, s32 arg1, Sub801C5E78 *arg2);
void func_801C77A8(Obj801C52C0 *arg0, Elem801C52C0 *arg1, u8 *arg2);
void func_8007A0E4(Obj801C52C0 *arg0, ...);
extern Elem801C8210 D_8019880E[];
extern Obj801C52C0 D_801A26B8[];
void func_80014728(s32 arg0, Sub801C5E78 *arg1);
Obj801C52C0 *func_8006D5BC(Obj801C52C0 *arg0, Sub801C5E78 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C52C0 *arg0, Obj801C52C0 *arg1, u8 *arg2, Sub801C5E78 *arg3, Sub801C5E78 *arg4);
void func_8007A334(Obj801C52C0 *arg0, Seg801C7DA8 *arg1, u8 *arg2);
void func_800784F8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C52C0 *arg0, Sub801C5E78 *arg1);
void func_8006E780(u32 *arg0, Elem801C5EA8 *arg1);
extern Tbl8008FC48 D_8008FC48[];
extern Tbl8008FEE8 D_8008FEE8[];
extern Tbl8008FB58 D_8008FB58[];
extern Tbl8008E530 D_8008E530[];
extern Tbl8008E610 D_8008E610[];
void func_80077B78(Obj801C52C0 *arg0, s32 arg1, u16 arg2, u8 arg3, Buf801C9A7C *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
void func_80078598(Obj801C52C0 *arg0);
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub801C5E78 *arg2, Sub801C5E78 *arg3, s32 arg4, Sub801CA1BC *arg5);
Task801CA1BC *func_80086F20(s32 arg0, Sub801C5E78 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
s32 func_800754D0(Obj801C52C0 *arg0, Elem801CDB20 *arg1);
void func_80078E1C(Obj801C52C0 *arg0);
void func_8007C790(Obj801C52C0 *arg0);
extern Elem801CDB20 D_801CDB20[];
extern u8 D_801CDB68[];
extern u8 D_8019F52E[];
extern u8 D_801CDB70[];
extern u8 D_801CDB74[];
extern s32 D_801A5DC4;
s32 func_800143B8(Sub801C5E78 *arg0, s32 arg1, s32 arg2, Sub801C5E78 *arg3);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);

#endif /* FDAT096_H */
