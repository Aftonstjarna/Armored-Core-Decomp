#ifndef FDAT012_H
#define FDAT012_H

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
    u8 _pad1;
    u8 unk2;
    u8 _pad3[0x7];
    s16 unkA;
} Sub801C4D98;

typedef struct Sub801C4E00 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C4E00;

typedef struct Obj801C52B8 {
    u8 _pad0[0x1F8];
    u16 unk1F8;
    u8 _pad1FA[0x1C];
    u16 unk216;
    u8 _pad218[0x5C];
    u16 unk274;
    u8 _pad276[0x1C];
    u16 unk292;
} Obj801C52B8;

typedef struct Sub801C52B8 {
    u8 _pad0[0x20];
    Obj801C52B8 *unk20;
} Sub801C52B8;

typedef struct Obj801C4C94 {
    Sub801C4E00 *unk0;
    u8 _pad4[0x4];
    Sub801C4C94 unk8;
    Sub801C4C94 unk10;
    u8 _pad18[0x1E];
    u16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 _pad42[0x6];
    s32 unk48;
    u8 _pad4C[0x4];
    void (*unk50)(struct Obj801C4C94 *, u8);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    Sub801C52B8 *unk60;
    Sub801C4D98 unk64;
    u8 _pad70[0x6];
    Sub801C4C94 unk76;
    u8 _pad7E[0x4E];
    Sub801C4C94 unkCC;
    u8 _padD4[0x28];
    u16 unkFC;
    u16 unkFE;
    u8 _pad100[0x48];
    s16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D;
    u8 unk14E[4];
    u8 _pad152[0xA];
    s32 unk15C;
    u16 unk160;
} Obj801C4C94;

typedef struct Sub801C5B1C {
    void (*unk0)();
    void (*unk4)();
} Sub801C5B1C;

typedef struct Sub801C6EB0 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} Sub801C6EB0;

typedef struct Obj801C5B1C {
    u8 _pad0[0x2C];
    Sub801C5B1C *unk2C;
    u8 _pad30[0x8];
    Sub801C6EB0 *unk38;
} Obj801C5B1C;

typedef struct Sub801C5F98 {
    void (*unk0)();
    void (*unk4)();
    u8 unk8;
    u8 _pad9[0x3];
} Sub801C5F98;

typedef struct Obj801C7120 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    u8 _pad10[0x4];
    Sub801C5F98 *unk14;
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
} Obj801C7120;

typedef struct Elem801C7B90 {
    u8 unk0;
    u8 _pad1[0x2B];
} Elem801C7B90;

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
    s32 unk0;
    u8 _pad4[0x28];
    s32 unk2C;
    u8 _pad30[0x10];
} Elem801C5F00;

typedef struct Sub801A2828 {
    u8 _pad0[0xE];
    s16 unkE;
} Sub801A2828;

typedef struct Obj8019FB68 {
    u8 _pad0[0x2CC0];
    Sub801A2828 unk2CC0;
} Obj8019FB68;

typedef struct Obj8019F51C {
    u8 _pad0[0x20];
    void (*unk20[1])(Sub801A2828 *);
} Obj8019F51C;

typedef struct Elem801C52B8 {
    Sub801C4C94 unk0;
    Sub801C4C94 unk8;
    u8 _pad10[0xC];
    u16 unk1C;
    u8 _pad1E[0x16];
} Elem801C52B8;

typedef struct Elem801C6EB0 {
    u8 _pad0[0xC];
    s32 unkC;
} Elem801C6EB0;

typedef union Sub801C52A0 {
    s32 unk0;
    u8 unk0_b[4];
} Sub801C52A0;

typedef struct View801C6454 {
    Sub801C4E00 *unk0;
    u8 _pad4[0x4];
    Sub801C4C94 unk8;
    Sub801C4C94 unk10;
    u8 _pad18[0x14];
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    u8 _pad34[0x2];
    s16 unk36;
    u8 _pad38[0x4];
    Sub801C52A0 unk3C;
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 _pad43[0x1];
    u16 unk44;
    u8 _pad46[0xA];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C4D98 unk64;
    u8 _pad70[0xC];
    s16 unk7C;
    u8 _pad7E[0x4E];
    Sub801C4C94 unkCC;
    u8 _padD4[0x28];
    u16 unkFC;
    u8 unkFE;
    u8 _padFF[0x9];
    s16 unk108;
    u8 _pad10A[0x3E];
    s16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D;
    u8 unk14E[4];
    u8 _pad152[0xA];
    s32 unk15C;
    u16 unk160;
    u8 _pad162[0x2];
    u16 unk164;
    u8 _pad166[0x2];
} View801C6454;

typedef struct Sub8006D4BC {
    u8 _pad0[0x4];
    Elem801C5F00 *unk4;
    u8 _pad8[0x6];
    u16 unkE;
} Sub8006D4BC;

typedef struct Elem801C70E8 {
    u8 _pad0[0x2];
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    u16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
} Elem801C70E8;

typedef struct Obj8007A19C {
    u8 _pad0[0x1000];
    u8 unk1000[0x100];
    u8 unk1100[1];
} Obj8007A19C;

typedef struct Sub801C4DA0 {
    s32 unk0;
    u8 _pad4[0x12];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Sub801C4DA0;

typedef struct Obj801987D8 {
    u16 unk0;
    u8 _pad2[0x12];
    Sub801C4C94 unk14;
} Obj801987D8;

typedef struct Obj801C74A0 {
    Sub801C4C94 unk0;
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
} Obj801C74A0;

typedef struct Sub801C621C {
    u8 _pad0[0x4];
    u8 unk4;
} Sub801C621C;

typedef struct Sub80086F20 {
    u8 _pad0[0x12];
    s16 unk12;
} Sub80086F20;

typedef struct Sub80086854 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0xA9];
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
} Sub80086854;

typedef struct Sub801C6C1C {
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
} Sub801C6C1C;

typedef struct Obj801C6C1C {
    u8 _pad0[0x10];
    Sub801C4C94 unk10;
    Sub801C4C94 unk18;
    Sub801C4C94 unk20;
    u8 _pad28[0x4];
    Sub801C5B1C *unk2C;
    u8 _pad30[0x8];
    Sub801C6C1C *unk38;
} Obj801C6C1C;

typedef struct Sub801C6C1CArg {
    u8 _pad0[0x2];
    u16 unk2;
} Sub801C6C1CArg;

typedef struct Sub801C6C1CInfo {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5[3];
} Sub801C6C1CInfo;

typedef struct Sub801C7DC4 {
    u32 unk0 : 17;
    u32 unk1 : 10;
    u32 unk2 : 5;
} Sub801C7DC4;

typedef struct Sub801C75BC {
    Sub801C4C94 unk0;
    Sub801C4C94 unk8;
} Sub801C75BC;

typedef struct Obj801C75BC {
    Sub801C4C94 unk0;
    u8 _pad8[0x1A];
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    u8 unk28;
} Obj801C75BC;

typedef struct Elem801A2828 {
    Sub801C4E00 *unk0;
    u8 _pad4[0x4];
    Sub801C4C94 unk8;
    u8 _pad10[0x26];
    u16 unk36;
    u8 _pad38[0x1C];
    void (*unk54)(struct Elem801A2828 *, s32, Sub801C75BC *);
    u8 _pad58[0x118];
} Elem801A2828;

typedef struct Obj80040FB0 {
    u16 unk0;
    u8 _pad2[0x214];
    Sub801C75BC unk216;
    Sub801C75BC unk226;
} Obj80040FB0;

/* @externs */
void func_8004E98C(Sub801C4D98 *arg0, s32 arg1, s32 arg2, s32 arg3);
Sub801C5B1C *func_80072120(s32 arg0);
s32 func_801C6C1C(Obj801C6C1C *arg0, s32 arg1, s32 arg2, ...);
Sub801C5F98 *func_80073674(s32 arg0);
void func_801C6F84(Obj801C7120 *arg0);
s32 func_801C729C(s32 arg0, s32 arg1);
s32 func_801C715C(Obj801C7120 *arg0, s32 arg1);
void func_801C7358(Obj801C5F00 *arg0);
void func_801C73BC(Obj801C5F00 *arg0);
void func_801C74A0(Obj801C74A0 *arg0);
void func_801C75BC(Obj801C75BC *arg0);
extern u16 D_8019F528;
extern s32 D_801C7DE4;
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
extern Elem801C7B90 D_8019FB94[];
extern Elem801C5F00 D_801D0B68[];
extern s32 D_801AC80C;
extern Obj8019FB68 D_8019FB68;
extern Obj8019F51C *D_8019F51C;
void func_80078B14(Sub801A2828 *arg0, Obj8019FB68 *arg1);
void func_8008A778(s32 arg0, s32 arg1, s32 arg2);
s32 func_801C509C(Obj801C4C94 *arg0, s32 arg1, ...);
void func_801C4E80(Obj801C4C94 *arg0);
void func_801C50EC(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_801C54E4(Obj801C4C94 *arg0, s32 arg1, ...);
void func_801C52B8(Obj801C4C94 *arg0);
void func_801C5534(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Elem801C52B8 D_80198B08[];
extern s32 D_801C7BD4[];
extern u16 D_801C7BFE[];
extern s32 D_801C7C18[];
extern s32 D_801C7C3C[];
s32 func_800754D0(Obj801C4C94 *arg0, s32 *arg1);
void func_80078E1C(Obj801C4C94 *arg0);
s32 func_801C51B8(Obj801C4C94 *arg0);
s16 func_800132CC(s16 arg0, s16 arg1, s32 arg2);
s32 func_800148E4(s16 arg0, s16 arg1, s32 arg2);
void func_80077B78(Obj801C4C94 *arg0, s32 arg1, u16 arg2, u8 arg3, s32 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
Sub8006D4BC *func_8006D4BC(s32 arg0);
Sub8006D4BC *func_80075030(View801C6454 *arg0, s32 arg1);
void func_80014728(s32 arg0, Sub801C4C94 *arg1);
s16 func_8006E6B4(s16 arg0, Sub801C4C94 *arg1);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C4C94 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004ECA8(Sub801C4D98 *arg0);
s32 func_8004EBF8(Sub801C4D98 *arg0);
void func_8004D178(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern u8 D_801C7D88[];
extern Elem801C70E8 D_801C7CA8[];
extern u8 D_8019F518;
extern u8 D_801C7DAC[];
extern u8 D_801C7DB0[];
extern u8 D_801C7DB4[];
extern u8 D_801C7DB8[];
extern u8 D_801C7DBC[];
extern u8 D_801C7DC0[];
extern Obj8007A19C *D_801A5DC0;
extern s32 D_801A5DC8;
extern View801C6454 D_801A26B8[];
extern s32 D_8019F524[];
extern Obj801987D8 D_801987D8[];
extern u16 D_8019F52A;
s32 func_80073714(Obj801C4C94 *arg0, s32 arg1);
void func_80075418(Obj801C4C94 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_80014D78(s32 arg0);
void func_80075A90(View801C6454 *arg0, s32 arg1, Sub801C4C94 *arg2);
u16 func_80073904(void);
void func_801C59E8(View801C6454 *arg0, s32 arg1);
void func_80078598(View801C6454 *arg0);
void D_80076078();
void func_800765E8(View801C6454 *arg0, s32 arg1, s32 arg2, void (*arg3)());
s32 func_801C5FB4(View801C6454 *arg0, s32 arg1, ...);
void func_801C5D48(View801C6454 *arg0);
void func_801C621C(View801C6454 *arg0, Sub801C621C *arg1, s32 arg2, s32 arg3, s32 arg4);
extern u8 D_80031A94[];
extern u8 D_80031B34[];
extern Sub801C4C94 D_80039C78;
s32 func_80073C2C(s32 arg0, Sub801C4C94 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Sub801C4DA0 *arg11);
s32 func_800745D0(Obj801C4C94 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_8004D610(Sub801C4C94 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_801C5600(View801C6454 *arg0);
void func_800784F8(View801C6454 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075FC0(View801C6454 *arg0);
void func_80075BC0(View801C6454 *arg0, Sub801C4C94 *arg1);
void func_800143B8(Sub801C4C94 *arg0, s32 arg1, s32 arg2, Sub801C4C94 *arg3);
s32 func_8004F080(Sub801C4D98 *arg0, Sub801C4C94 *arg1);
s32 func_80075798(View801C6454 *arg0, Sub801C621C *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C4C94 *arg5);
void func_800775B8(View801C6454 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C4C94 *arg4, void (*arg5)());
s16 func_80075750(View801C6454 *arg0, s32 arg1);
extern s32 D_801AC860[];
s32 SquareRoot0(s32 arg0);
s32 rand(void);
extern u8 D_801C7DCC[];
extern s16 D_8019F52E[];
extern s16 D_8019F532[];
extern u8 D_801C7DD4[];
extern u8 D_801C7DD8[];
extern u8 D_801C7DDC[];
extern u8 D_801C7DE0[];
extern s16 D_801C7DE8;
extern s16 D_801C7DEC;
extern s32 D_801C7DF0;
extern s32 D_801C7DF4;
Sub80086F20 *func_80086F20(s32 arg0, Obj801C7120 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, s16 *arg6, u8 *arg7, u8 *arg8);
Sub80086854 *func_80086854(s32 arg0, void *arg1, u8 *arg2);
void func_800873F8(Obj801C7120 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80073170(void);
void func_8008A798(s32 arg0);
s32 func_80052338(void);
void func_8008C2FC(s32 arg0);
void func_8004C318(s32 arg0);
s32 rsin(s32 arg0);
void LoadAverageCol(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4);
void func_80056B54(View801C6454 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, s32 arg6);
extern u8 D_801C7C5C[];
extern u8 D_801C7C60[];
extern s32 D_801C7C64[];
extern s32 D_801C7C88[];
extern Sub801C7DC4 D_801C7DC4;
extern Sub801C7DC4 D_801C7DC8;
void func_8004CE44(u8 arg0, Sub801C4C94 *arg1, u8 arg2, s32 arg3);
void func_800869F0(s32 arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, Sub801C7DC4 *arg4);
void func_80087798(s32 arg0, Sub801C4C94 *arg1, Sub801C6C1CInfo *arg2, u8 arg3, s32 arg4);
s32 func_8006D45C(Obj801C6C1C *arg0);
void func_8006D39C(Obj801C6C1C *arg0);
extern Obj80040FB0 D_80040FB0;
extern Elem801A2828 D_801A2828[];

#endif /* FDAT012_H */
