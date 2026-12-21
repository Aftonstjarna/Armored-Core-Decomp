#ifndef FDAT044_H
#define FDAT044_H

#include "common.h"

/* @types */

typedef struct Sub801C8ED4_0 {
    u8 _pad0[0xB];
    u8 unkB;
    u8 unkC;
    u8 _padD[0x1B];
} Sub801C8ED4_0;

typedef struct Sub801C8ED4_2 {
    u8 unk0[12];
    u16 unkC[12];
} Sub801C8ED4_2;

typedef struct Sub801C8ED4_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    Sub801C8ED4_2 unkE[2];
    u8 _pad56[2];
} Sub801C8ED4_1;

typedef struct Elem801C52C0 {
    u8 unk0;
    u8 unk1[0x8];
    u8 unk9[0x4];
    u8 unkD[0x9];
    u16 unk16;
    u8 _pad18[0xA];
    u16 unk22;
    u16 unk24;
    u8 _pad26[0x7];
    u8 unk2D;
    u8 _pad2E[0x2];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 _pad34[0x4];
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0x2];
    u16 unk3E;
    u8 _pad40[0x2];
    u16 unk42;
    u16 unk44;
    u8 _pad46[0x5];
    u8 unk4B;
    u16 unk4C;
    u8 unk4E[0x2];
    Sub801C8ED4_0 unk50[3];
    u16 unkC8;
    u16 unkCA;
    u16 unkCC;
    u8 unkCE;
    u8 unkCF[8];
    u8 _padD7;
    Sub801C8ED4_1 unkD8[8];
    u8 unk398[32];
    u8 unk3B8[12][33];
} Elem801C52C0;

typedef struct Sub801C5C04 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C5C04;

typedef struct Sub801C52C0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3;
    u8 unk4;
    u8 _pad5;
    s16 unk6;
    s16 unk8;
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
    u8 _pad2[0x5];
    s8 unk7;
} Sub801C5680;

typedef struct Sub801C4DE4 {
    u8 _pad0[0xA];
    s16 unkA;
    u8 _padC[0x10];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C4DE4;

typedef struct Obj801C52C0 {
    Sub801C4DE4 *unk0;
    u8 _pad4[0x4];
    Sub801C5C04 unk8;
    s16 unk10;
    s16 unk12;
    u8 _pad14[0x2];
    s16 unk16;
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
    u8 unk42;
    u8 _pad43[0x1];
    s16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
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
    Sub801C5C04 unk10C[3];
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
    u8 unk14E[4];
    u8 _pad152[0xA];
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

typedef struct Obj801C6718 {
    s16 unk0;
    u8 _pad2[0x2];
    u16 unk4;
    u8 _pad6[0x8];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    void (*unk14)();
    u16 unk18;
    u16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x8];
    u16 unk26;
    u8 _pad28[0x92];
    s16 unkBA;
} Obj801C6718;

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

typedef struct Sub801C8064 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub801C8064;

typedef struct Sub801CAAE4 {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801CAAE4;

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

typedef struct Elem801C5F00 {
    u8 _pad0[0x2C];
    s32 unk2C;
    u8 _pad30[0x10];
} Elem801C5F00;

typedef struct Elem801C8B7C {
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
        } b;
        u16 h;
    } unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    u8 _pad30[0x4];
} Elem801C8B7C;

typedef struct Elem801C8628 {
    s16 unk0;
    u8 _pad2[0x16];
} Elem801C8628;

typedef struct Buf801C575C {
    u8 _pad0[0x16];
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u8 _pad1C[0x14];
} Buf801C575C;

typedef struct Buf801C9434 {
    u8 _pad0[0x10];
    Sub801C5C04 unk10;
    Sub801C5C04 unk18;
    u8 _pad20[0x10];
} Buf801C9434;

typedef struct Task801C60BC {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
} Task801C60BC;

typedef struct Sub801C60BC {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C60BC;

typedef struct Obj801C60BC {
    u8 _pad0[0x2C];
    Task801C60BC *unk2C;
    u8 _pad30[0x8];
    Sub801C60BC *unk38;
} Obj801C60BC;

typedef struct Elem801C60BC {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C60BC;

typedef struct Obj801CAED0 {
    u8 _pad0[0x8];
    Sub801C5C04 unk8;
    u8 _pad10[0x1A];
    u16 unk2A;
    u8 _pad2C[0x2];
    s16 unk2E;
    u8 _pad30[0x11];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C52C0 unk64;
    u8 _padCC[0x3C];
    Elem801C52C0 *unk108;
} Obj801CAED0;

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

typedef struct Tbl801C7DA8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Tbl801C7DA8;

typedef struct Seg801C7DA8 {
    Sub801C5C04 unk0;
    Sub801C5C04 unk8;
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

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5550;

typedef struct View801CB134 {
    u8 _pad0[0x8];
    Sub801C5C04 unk8;
    s16 unk10;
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
    Obj801C52C0 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C52C0 unk64;
    Sub801C5C04 unkCC;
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
} View801CB134;

typedef struct Sub801C5E28 {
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
} Sub801C5E28;

typedef struct Obj801C5E28 {
    u8 _pad0[0x10];
    Sub801C5C04 unk10;
    Sub801C5C04 unk18;
    Sub801C5C04 unk20;
    u8 _pad28[0x4];
    Sub801C5578 *unk2C;
    u8 _pad30[0x8];
    Sub801C5E28 *unk38;
} Obj801C5E28;

typedef struct Dmg801C5E28 {
    u8 _pad0[0x2];
    u16 unk2;
} Dmg801C5E28;

typedef struct Buf801C5E28 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x3];
} Buf801C5E28;

typedef struct Bit801CCA38 {
    u32 unk0 : 3;
    u32 unk3 : 2;
    u32 unk5 : 5;
    u32 unkA : 3;
    u32 unkD : 4;
    u32 unk11 : 10;
    u32 unk1B : 5;
} Bit801CCA38;

typedef struct Obj801C6318 {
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
} Obj801C6318;

typedef struct Col801C9E94 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Col801C9E94;

typedef struct Buf801C9E94 {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    Col801C9E94 unk12;
    s32 unk18;
    s32 unk1C;
} Buf801C9E94;

typedef struct Elem8008E530 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 _pad14[0x4];
    Col801C9E94 unk18;
} Elem8008E530;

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

typedef struct Elem8008E610 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2];
    u16 unk4;
    u16 unk6;
} Elem8008E610;

typedef struct Buf801CA5D4 {
    u8 _pad0[0x4];
    Sub801C5C04 unk4;
    u8 _padC[0x14];
} Buf801CA5D4;

typedef struct Sub801CA5D4 {
    u16 unk0;
    u8 _pad2[0x26];
} Sub801CA5D4;

/* @externs */
extern Elem801C52C0 D_801CC4B0;
void func_801CC464(Obj801C52C0 *arg0);
Sub801C5578 *func_80072120(s32 arg0);
s32 func_801C5E28(Obj801C5E28 *arg0, s32 arg1, s32 arg2, ...);
Sub801C572C *func_80073674(s32 arg0);
void func_801C61D0(Obj801C5F00 *arg0);
void func_801C6234(Obj801C5F00 *arg0);
void func_801C6318(Obj801C6318 *arg0);
void func_8004C318(s32 arg0);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
extern u16 D_8019F528;
extern u16 D_8019F52C;
extern s32 D_801CCA40;
s16 func_8006E6B4(s16 arg0, Obj801C6718 *arg1);
extern Obj801C5C04 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C5C04 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C52C0 *arg0, Sub801C5C04 *arg1);
void func_800775B8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5C04 *arg4, void (*arg5)());
void func_801C75D0();
void func_801CAE30(Obj801C52C0 *arg0);
s32 func_801C8ED4(Obj801C52C0 *arg0, s32 arg1, ...);
void func_801CA5D4(Obj801C52C0 *arg0);
void func_801CAAE4(Obj801C52C0 *arg0, Sub801CAAE4 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801CB134(View801CB134 *arg0, s32 arg1);
u16 func_80073904(void);
s32 func_80073714(Obj801C52C0 *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
s32 func_80014DFC(s32 arg0, u8 *arg1, s32 arg2);
s32 func_801C8518(Elem801C8B7C *arg0, s32 arg1, s32 arg2);
extern Elem801C5F00 D_801D0B68[];
s32 rand(void);
s32 func_800754D0(Obj801C52C0 *arg0, u8 *arg1);
void func_80077B78(Obj801C52C0 *arg0, s32 arg1, u16 arg2, u8 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
void func_80078598(void);
void func_80078E1C(Obj801C52C0 *arg0);
s32 func_801C575C(Obj801C52C0 *arg0);
extern u8 D_801CC9F4[];
extern u8 D_801CCA18[];
void func_801C561C(Obj801C52C0 *arg0, s32 arg1);
s32 func_801C5AB0(Obj801C52C0 *arg0, s32 arg1, ...);
void func_801C5850(Obj801C52C0 *arg0);
void func_801C5C54(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Sub801C5C04 D_80039C78;
extern Elem801C8B7C D_80198B08[];
void func_800759A4(Obj801C52C0 *arg0, s32 arg1, Sub801C5C04 *arg2);
void func_80075A90(Obj801C52C0 *arg0, s32 arg1, Sub801C5C04 *arg2);
void func_80075B08(Obj801C52C0 *arg0, s32 arg1, Elem801C8B7C *arg2);
s16 func_80014DAC(s32 arg0);
s32 func_80014D30(s32 arg0);
void func_80075A18(s32 arg0, s32 arg1, Sub801C5C04 *arg2);
void func_80075A54(s32 arg0, s32 arg1, Sub801C5C04 *arg2);
extern s16 D_801A26CE;
extern Elem801C60BC D_801D0B94[];
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
s32 func_80075FC0(void *arg0);
s32 func_8004F024(Sub801C52C0 *arg0, Sub801C5C04 *arg1);
void func_80078250(void *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7);
void func_8007832C(void *arg0, u8 arg1, u8 arg2);
void func_8007847C(Obj801CAED0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_80014D78(s32 arg0);
void func_801C60BC(Obj801C60BC *arg0);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CCA64;
extern s32 D_801CCA68;
extern s32 D_801CCA6C;
extern s32 D_801CCA70;
extern s32 D_801CCA74;
extern s32 D_801CCA78;
s32 SquareRoot0(s32 arg0);
s32 func_801C9434(Obj801C52C0 *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
s32 func_8004EBF8(Sub801C52C0 *arg0);
s32 func_800745D0(Obj801C52C0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80073C2C(s32 arg0, Sub801C5C04 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C575C *arg11);
s32 func_8004F080(Sub801C52C0 *arg0, Sub801C5C04 *arg1);
void VectorNormalSS(Sub801C5C04 *arg0, Sub801C5C04 *arg1);
void func_801C714C(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5C04 *arg4);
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
void D_800764C4();
void func_801C78BC();
void func_801C7EB0();
void func_801C8064(Obj801C52C0 *arg0);
void func_801C8340(Obj801C52C0 *arg0);
s32 func_801C8448(Elem801C8B7C *arg0, s32 arg1);
void func_801CAED0(struct Obj801CAED0 *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C52C0 *arg0);
void func_8004EA3C(Sub801C52C0 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(View801CB134 *arg0, Sub801C5C04 *arg1);
void func_80076578(View801CB134 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(View801CB134 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(View801CB134 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(View801CB134 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80077170(View801CB134 *arg0, s32 arg1, s32 arg2, Sub801C5C04 *arg3, void (*arg4)());
void func_8007732C(View801CB134 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5C04 *arg4, void (*arg5)());
void func_800778B8(View801CB134 *arg0, s32 arg1, s32 arg2, Sub801C5C04 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(View801CB134 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C5C04 *arg4, s32 arg5, void (*arg6)());
void func_801C6F4C(Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_801C70B0(struct Obj801C52C0 *arg0, s32 arg1);
s32 func_801CB00C(View801CB134 *arg0);
void func_801C534C(Obj801C52C0 *arg0);
void func_801C7304();
s32 func_80075798(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C5C04 *arg5);
void func_80075418(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80075750(Obj801C52C0 *arg0, s32 arg1);
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_8004E98C(Sub801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8004E06C(Sub801C5C04 *arg0, Sub801C5C04 *arg1, u16 arg2, u16 arg3, u8 arg4);
s32 func_80074800(Obj801C52C0 *arg0, Sub801C5C04 *arg1, Sub801C5C04 *arg2, s32 arg3);
s32 func_800749A0(Obj801C52C0 *arg0, Sub801C5C04 *arg1, Sub801C5C04 *arg2, Sub801C5C04 *arg3);
void func_8004DFF8(Sub801C52C0 *arg0, s32 arg1, Sub801C5C04 *arg2);
void func_801C7BC0(Obj801C52C0 *arg0, Sub801C5634 *arg1, u8 *arg2);
void func_8007A0E4();
extern Elem801C8628 D_8019880E[];
void func_800784F8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C52C0 *arg0, Sub801C5C04 *arg1);
void func_80014728(s32 arg0, Sub801C5C04 *arg1);
s32 func_800143B8(Sub801C5C04 *arg0, s32 arg1, s32 arg2, Sub801C5C04 *arg3);
s32 func_80013390(s32 arg0, s32 arg1, s32 arg2);
extern s32 D_801A5DC4;
void func_8004C98C(s32 arg0, u8 *arg1, Sub801C5C04 *arg2, Sub801C5C04 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
extern Bit801CCA38 D_801CCA38;
extern Bit801CCA38 D_801CCA3C;
void func_800869F0(s32 arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3, Bit801CCA38 *arg4);
void func_800873F8(Obj801C5E28 *arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub801C5C04 *arg1, Buf801C5E28 *arg2, s32 arg3, s32 arg4);
s32 func_8006D45C(Obj801C5E28 *arg0);
void func_8006D39C(Obj801C5E28 *arg0);
void func_80015258(Sub801C5C04 *arg0, s16 *arg1, s32 arg2, Sub801C5C04 *arg3, Sub801C5C04 *arg4, Sub801C5C04 *arg5, Sub801C5C04 *arg6, s32 arg7);
extern u16 D_8019F52A;
extern s16 D_801A26C0;
extern s16 D_801A26C2;
extern s16 D_801A26C4;
extern u16 D_80040FB0[];
extern Seg801C7DA8 D_800411C6;
extern Seg801C7DA8 D_800411D6;
extern Obj801C52C0 D_801A2828[];
extern Obj801C52C0 D_801A26B8[];
Obj801C52C0 *func_8006D5BC(Obj801C52C0 *arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3);
void func_800835E8(Obj801C52C0 *arg0, Obj801C52C0 *arg1, u8 *arg2, Sub801C5C04 *arg3, Sub801C5C04 *arg4);
void func_8007A334(Obj801C52C0 *arg0, Sub801C5C04 *arg1, u8 *arg2);
void func_8006E780(u32 *arg0, Elem801C5F00 *arg1);
extern Elem8008E530 D_8008E530[];
extern Elem8008FC48 D_8008FC48[];
extern Elem8008FEE8 D_8008FEE8[];
extern Elem8008FB58 D_8008FB58[];
extern Elem8008E610 D_8008E610[];
extern u8 D_801CCA7C[][0x24];
extern u8 D_801CCAC4[];
extern u8 D_801CCACC[];
extern u8 D_801CCAD0[];
s32 func_800564AC(Mdl801C7DA8 *arg0, s32 arg1, Sub801C5C04 *arg2, s16 *arg3, s32 arg4, Buf801CA5D4 *arg5);
Sub801C5578 *func_80086F20(s32 arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
void func_8007C790(Obj801C52C0 *arg0);
void D_8007618C();
void func_80076E20(View801CB134 *arg0, s32 arg1, s32 arg2, void (*arg3)());
extern s32 D_801CCA48;
extern u8 D_801AC8A0;
extern u8 D_801AC8A1;
extern u8 D_801AC8A2;
extern u8 D_801AC8A3;
extern u8 D_80041BBB;
extern s32 D_801AC81C;
extern s16 D_80198DAC;
extern s16 D_80198DAE;
extern s16 D_80198DB0;
void func_80056B54(s32 arg0, Obj801C6718 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, s32 arg6);
void SsSetMVol(s32 arg0, s32 arg1);
s32 rsin(s32 arg0);
s32 rcos(s32 arg0);
Obj801C6718 *func_80086BC4(s32 arg0, Sub801C5C04 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8008A80C(void);
s32 func_80052338(void);
void func_8008A778(s32 arg0, s32 arg1, s32 arg2);
void func_8008C2FC(s32 arg0);
void func_80014774(Sub801C5C04 *arg0, Sub801C5C04 *arg1);
Obj801C6718 *func_80085A14(s32 arg0, Sub801C5C04 *arg1, Sub801C5C04 *arg2, s32 arg3, u8 *arg4, s32 arg5);
extern s32 D_801CCA44;
extern s32 D_801CCA4C;
extern s32 D_801CCA50;
extern u8 D_801CCA54[][4];
extern Sub801C5C04 D_801D0E38;
extern s32 D_8019F524;

#endif /* FDAT044_H */
