#ifndef FDAT004_H
#define FDAT004_H

#include "common.h"

/* @types */
typedef struct Sub801C4D98 {
    u8 _pad0[0x2];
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

typedef union Sub801C52A0 {
    s32 unk0;
    u8 unk0_b[4];
} Sub801C52A0;

typedef struct Sub801C4C94 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C4C94;

typedef struct Sub801C5B70_20 {
    u8 _pad0[0x274];
    s16 unk274;
    u8 _pad276[0x1C];
    u16 unk292;
} Sub801C5B70_20;

typedef struct Sub801C5B70 {
    u8 _pad0[0x20];
    Sub801C5B70_20 *unk20;
} Sub801C5B70;

typedef struct Elem801C5B70 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0xE];
    u16 unk1C;
    u8 _pad1E[0x16];
} Elem801C5B70;

typedef struct Sub801C70A4 {
    u8 unk0[0x24];
    u8 unk24[0x6];
    u16 unk2A;
} Sub801C70A4;

typedef struct Obj801C59E8 {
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
    u16 unk36;
    u8 _pad38[0x4];
    Sub801C52A0 unk3C;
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
    Sub801C5B70 *unk60;
    Sub801C4D98 unk64;
    u8 _pad70[0x2];
    s16 unk72;
    u8 _pad74[0x2];
    Sub801C4C94 unk76;
    u8 _pad7E[0x4E];
    Sub801C4C94 unkCC;
    u8 _padD4[0x28];
    u16 unkFC;
    u16 unkFE;
    u8 _pad100[0x8];
    s16 unk108;
    u8 _pad10A[0x3E];
    s16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u16 unk160;
    u8 _pad162[0x2];
    u16 unk164;
    u8 _pad166[0xA];
} Obj801C59E8;

typedef struct Sub801C5CD0 {
    void (*unk0)();
    void (*unk4)();
} Sub801C5CD0;

typedef struct Obj801C66D8 {
    u8 _pad0[0x2C];
    Sub801C5CD0 *unk2C;
} Obj801C66D8;

typedef struct Obj801C6720 {
    u8 _pad0[0xA];
    u16 unkA;
} Obj801C6720;

typedef struct Sub801C5FDC {
    void (*unk0)();
    u8 _pad4[0x4];
    u8 unk8;
} Sub801C5FDC;

typedef struct Obj801C6734 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x8];
    u16 unkE;
    u8 _pad10[0x4];
    Sub801C5FDC *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
} Obj801C6734;

typedef struct Sub801C6770 {
    u8 _pad0[0x10];
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    u8 _pad14[0xA6];
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
} Sub801C6770;

typedef struct Sub801A2828 {
    u8 _pad0[0xE];
    s16 unkE;
} Sub801A2828;

typedef struct Obj8019F528 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
} Obj8019F528;

typedef struct Elem8019FB68 {
    u8 unk0;
    u8 _pad1[0x9];
    s16 unkA;
    u8 _padC[0x20];
} Elem8019FB68;

typedef struct Obj8019FB68 {
    Elem8019FB68 unk0[0x100];
    u8 _pad2C00[0xC0];
    Sub801A2828 unk2CC0;
} Obj8019FB68;

typedef struct Obj8019F51C {
    u8 _pad0[0x20];
    void (*unk20[1])(Sub801A2828 *);
} Obj8019F51C;

typedef struct Sub801C6640 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    s8 unk5;
    u8 unk6;
} Sub801C6640;

typedef struct Elem801C5EA8 {
    s32 unk0;
    u8 _pad4[0x14];
    Sub801C4C94 unk18;
    Sub801C4C94 unk20;
    u8 _pad28[0x10];
    Sub801C6640 *unk38;
    u8 _pad3C[0x4];
} Elem801C5EA8;

typedef struct Sub8006D4BC {
    u8 _pad0[0x4];
    Elem801C5EA8 *unk4;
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

typedef struct Sub801C5A90 {
    u8 _pad0[0x16];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 _pad1C[0x14];
} Sub801C5A90;

typedef struct Obj801C6948 {
    Sub801C4C94 unk0;
    u8 _pad8[0x1A];
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    Sub801C6640 unk28;
} Obj801C6948;

typedef struct Obj801987D8 {
    u16 unk0;
    u8 _pad2[0x12];
    Sub801C4C94 unk14;
} Obj801987D8;

typedef struct Sub801C6A64 {
    Sub801C4C94 unk0;
    Sub801C4C94 unk8;
} Sub801C6A64;

typedef struct Obj801C6A64 {
    Sub801C4C94 unk0;
    u8 _pad8[0x1A];
    u8 unk22;
    u8 unk23;
    u8 unk24;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    u8 unk28;
} Obj801C6A64;

/* @externs */
u16 func_80073904(void);
void func_801C4D30(Obj801C59E8 *arg0);
void func_801C4FFC(Obj801C59E8 *arg0, s32 arg1);
s32 func_801C5534(Obj801C59E8 *arg0, s32 arg1, ...);
void func_801C52A0(Obj801C59E8 *arg0);
void func_801C58AC(Obj801C59E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
Sub801C5CD0 *func_80072120(s32 arg0);
void func_801C6640(Elem801C5EA8 *arg0);
Sub801C5FDC *func_80073674(s32 arg0);
void func_801C6720(Obj801C6720 *arg0);
void func_801C6770(Obj801C6734 *arg0);
void func_801C6948(Obj801C6948 *arg0);
void func_801C6A64(Obj801C6A64 *arg0);
extern s32 D_801AC80C;
extern Obj8019FB68 D_8019FB68;
extern Obj8019F51C *D_8019F51C;
void func_80078B14(Sub801A2828 *arg0, Obj8019FB68 *arg1);
void func_80056C6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_80078598(Obj801C59E8 *arg0);
s32 func_800754D0(Obj801C59E8 *arg0, u8 *arg1);
void func_80078E1C(Obj801C59E8 *arg0);
s32 func_801C513C(Obj801C59E8 *arg0);
s32 rand(void);
void func_80077B78(Obj801C59E8 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7);
extern u8 D_801C7060[];
extern u8 D_801C7084[];
void func_8004E98C(Sub801C4D98 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_801C5D8C(Obj801C59E8 *arg0, s32 arg1, ...);
void func_801C5B70(Obj801C59E8 *arg0);
void func_801C5DDC(Obj801C59E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s16 func_80014DAC(s32 arg0);
s32 func_80014D30(s32 arg0);
void func_80075A18(s32 arg0, s32 arg1, Sub801C4C94 *arg2);
void func_80075A54(s32 arg0, s32 arg1, Sub801C4C94 *arg2);
s32 func_80014D78(s32 arg0);
void func_800759A4(s32 arg0, s32 arg1, Sub801C4C94 *arg2);
s32 func_80073714(Obj801C59E8 *arg0, s32 arg1);
s32 func_80073924(u16 arg0);
extern Obj801C59E8 D_801A2828[];
void func_801C53F4(s32 arg0, s32 arg1);
void func_801C5464(s32 arg0, s32 arg1);
void func_801C54CC(s32 arg0, s32 arg1);
Sub8006D4BC *func_8006D4BC(s32 arg0);
Sub8006D4BC *func_80075030(Obj801C59E8 *arg0, s32 arg1);
void func_80014728(s32 arg0, Sub801C4C94 *arg1);
s16 func_8006E6B4(s16 arg0, Sub801C4C94 *arg1);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C4C94 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004ECA8(Sub801C4D98 *arg0);
s32 func_8004EBF8(Sub801C4D98 *arg0);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_8004D178(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern u8 D_801C71C8[];
extern Elem801C70E8 D_801C70E8[];
extern u8 D_8019F518;
extern u8 D_801C71EC[];
extern u8 D_801C71F0[];
extern u8 D_801C71F4[];
extern u8 D_801C71F8[];
extern u8 D_801C71FC[];
extern u8 D_801C7200[];
extern Obj8007A19C *D_801A5DC0;
extern s32 D_801A5DC8;
extern Elem801C5EA8 D_801D0B68[];
extern Obj801C59E8 D_801A26B8[];
extern s32 D_8019F524[];
extern Obj801987D8 D_801987D8[];
extern u16 D_8019F52A;
extern s32 D_801AC860[];
void func_80075418(Obj801C59E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8004D610(Sub801C4C94 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern Sub801C4C94 D_80039C78;
s32 func_80073C2C(s32 arg0, Sub801C4C94 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Sub801C5A90 *arg11);
void D_80076014();
void func_80076578(Obj801C59E8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800775B8(Obj801C59E8 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C4C94 *arg4, void (*arg5)());
s32 func_800745D0(Obj801C59E8 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s16 func_800132CC(s16 arg0, s16 arg1, s32 arg2);
void func_80075798(Obj801C59E8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C4C94 *arg5);
s16 func_80075750(Obj801C59E8 *arg0, s32 arg1);
s32 SquareRoot0(s32 arg0);
Sub801C6770 *func_80086F20(s32 arg0, Obj801C6734 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 *arg7, u8 *arg8);
Sub801C6770 *func_80086854(s32 arg0, Obj801C6734 *arg1, u8 *arg2);
extern u8 D_8019F52E[];
extern Obj8019F528 D_8019F528;
extern s16 D_801C7218;
extern s16 D_801C721C;
extern s32 D_801C7220;
extern s32 D_801C7224;
void func_8008A798(s32 arg0);
void func_8004C318(s32 arg0);
extern u8 D_801C7204[];
extern u8 D_801C720C[];
extern u8 D_801C7210[];
extern u8 D_801C7214[];
void func_800784F8(Obj801C59E8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075FC0(Obj801C59E8 *arg0);
void func_80075BC0(Obj801C59E8 *arg0, Sub801C4C94 *arg1);
void func_800143B8(Sub801C4C94 *arg0, s32 arg1, s32 arg2, Sub801C4C94 *arg3);
s32 func_8004C98C(s32 arg0, u8 *arg1, Sub801C4C94 *arg2, Sub801C4C94 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
s32 func_8004F080(Sub801C4D98 *arg0, Sub801C4C94 *arg1);
s32 func_800148E4(s16 arg0, s16 arg1, s32 arg2);
extern Elem801C5B70 D_80198B08[];
extern Sub801C70A4 D_801C70A4;
extern u16 D_80040FB0[];
extern Sub801C6A64 D_800411C6;
extern Sub801C6A64 D_800411D6;

#endif /* FDAT004_H */
