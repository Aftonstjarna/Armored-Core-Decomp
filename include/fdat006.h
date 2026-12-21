#ifndef FDAT006_H
#define FDAT006_H

#include "common.h"

/* @types */

typedef struct Sub801C5CD0 {
    void (*unk0)();
    s32 (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5CD0;

typedef struct Obj801C5CD0 {
    u8 _pad0[0x2C];
    Sub801C5CD0 *unk2C;
} Obj801C5CD0;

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

typedef struct Sub801C4C94 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C4C94;

typedef struct Sub801C5EA8 {
    void (*unk0)();
    s32 (*unk4)();
    Sub801C4C94 unk8;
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
    Sub801C4C94 unk22;
    u8 _pad2A[0x2];
} Sub801C5EA8;

typedef struct Sub801C6050 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    s8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
} Sub801C6050;

typedef struct Elem801C5F00 {
    u8 _pad0[0x16];
    s16 unk16;
    Sub801C4C94 unk18;
    s16 unk20[3];
    s16 unk26;
    u16 *unk28;
    Sub801C5EA8 *unk2C;
    s32 unk30;
    u8 _pad34[0x4];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5F00;

typedef struct Elem801C6050 {
    Sub801C6050 *unk0;
    u8 _pad4[0x3C];
} Elem801C6050;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5550;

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

typedef struct Sub801C6068 {
    s32 unk0;
} Sub801C6068;

typedef struct Elem801C6068 {
    Sub801C6068 *unk0;
    u8 _pad4[0x3C];
} Elem801C6068;

typedef struct Elem801C5F64 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0x2C];
} Elem801C5F64;

typedef struct Elem801C52C0 {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0x508];
} Elem801C52C0;

typedef struct Sub801C5798 {
    u8 unk0;
    u8 _pad1[0x1];
    u8 unk2;
    u8 _pad3[0xF];
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 _pad1A[0x4E];
} Sub801C5798;

typedef struct Sub801C4FB0 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Sub801C4FB0;

typedef struct Obj801C52C0 {
    Sub801C4FB0 *unk0;
    u8 _pad4[0x4];
    Sub801C4C94 unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x18];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    u16 unk36;
    struct Sub801C5314 *unk38;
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
    u8 _pad60[0x4];
    Sub801C5798 unk64;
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
    s16 unk12E;
    u8 unk130;
    u8 unk131;
    u8 unk132;
    u8 unk133;
    u8 unk134;
    u8 _pad135[0x1];
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u16 unk160;
    u8 _pad162[0x2];
    u16 unk164;
    u8 _pad166[0x2];
} Obj801C52C0;

typedef struct Sub801C5314 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C5314;

typedef struct Elem801C55D8 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C55D8;

typedef struct Buf801C4EC8 {
    u8 _pad0[0x16];
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u8 _pad1C[0x14];
} Buf801C4EC8;

typedef struct Sub801C546C {
    u8 _pad0[0xC];
    s32 unkC;
} Sub801C546C;

typedef struct Sub801C596C {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub801C596C;

typedef struct Obj801C596C {
    u8 _pad0[0x10];
    Sub801C4C94 unk10;
    Sub801C4C94 unk18;
    Sub801C4C94 unk20;
    u8 _pad28[0x4];
    Sub801C5EA8 *unk2C;
    u8 _pad30[0x8];
    Sub801C596C *unk38;
} Obj801C596C;

typedef struct Sub801C5A78 {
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
} Sub801C5A78;

typedef struct Obj801C5A78 {
    u8 _pad0[0x10];
    Sub801C4C94 unk10;
    Sub801C4C94 unk18;
    Sub801C4C94 unk20;
    u8 _pad28[0x4];
    Sub801C5CD0 *unk2C;
    u8 _pad30[0x8];
    Sub801C5A78 *unk38;
} Obj801C5A78;

typedef struct Sub801C5A78Hit {
    u8 _pad0[0x2];
    u16 unk2;
} Sub801C5A78Hit;

typedef struct Sub801C5A78Sp20 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 _pad5;
} Sub801C5A78Sp20;

typedef struct Sub801C61FC {
    u32 unk0 : 17;
    u32 unk17 : 10;
    u32 unk27 : 5;
} Sub801C61FC;

/* @externs */
Sub801C5CD0 *func_80072120(s32 arg0);
s32 func_801C5A78(Obj801C5A78 *arg0, s32 arg1, Sub801C5A78Hit *arg2, ...);
void func_801C5E20();
extern Elem801C5F00 D_801D0B68[];
Sub801C5FDC *func_80073674(s32 arg0);
void func_801C5F00(Obj801C5F00 *arg0);
void func_801C5F64(Obj801C5F00 *arg0);
extern Elem801C6050 D_801D0BA0[];
extern s32 D_801C6208;
void func_8008A80C();
extern u8 D_801A26C0[];
extern u16 D_801A26E0;
extern u16 D_801A26E2;
s32 func_80012794(s16 *arg0, u16 arg1, u16 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
s32 func_80014D78(s32 arg0);
void func_800759A4(Obj801C52C0 *arg0, s32 arg1, Sub801C4C94 *arg2);
extern Elem801C6068 D_801D0B94[];
extern Elem801C5F64 D_80198B08[];
extern s16 D_801A26CE;
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
s32 func_800754D0(Obj801C52C0 *arg0, u8 *arg1);
void func_80078E1C(Obj801C52C0 *arg0);
void func_80077B78(Obj801C52C0 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6);
s32 func_801C4EC8(Obj801C52C0 *arg0);
extern u8 D_801C61B0[];
extern u8 D_801C61D4[];
s32 func_801C55D8(Elem801C5F00 *arg0, s32 arg1);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C4C94 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004CE44(s32 arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3);
void func_801C5D0C();
s32 func_80073714(Obj801C52C0 *arg0, s32 arg1);
s32 rand(void);
void func_801C50C0(Obj801C52C0 *arg0, s32 arg1);
void func_80075A18(Obj801C52C0 *arg0, s32 arg1, Sub801C4C94 *arg2);
void func_80075A54(Obj801C52C0 *arg0, s32 arg1, Sub801C4C94 *arg2);
extern Sub801C4C94 D_80039C78;
extern Elem801C55D8 D_801D0B98[];
extern Sub801C4C94 D_801C61F4;
extern s16 D_801C61F8;
void func_8001380C(Sub801C4C94 *arg0, Sub801C4C94 *arg1, s32 arg2);
void func_80072180(Elem801C5F00 *arg0);
s32 func_801C5588(struct Obj801C4EB8 *arg0);
void func_801C541C(Elem801C5F00 *arg0, s32 arg1);
void func_80075418(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
u16 func_80073904(void);
void func_801C4CD8(Obj801C52C0 *arg0, s32 arg1);
void func_80078598(Obj801C52C0 *arg0);
void func_800767D8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_8004E98C(Sub801C5798 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80076658(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)());
void func_80076578(Obj801C52C0 *arg0, s32 arg1, s32 arg2, void (*arg3)());
extern u8 D_801C61AC[];
void D_800760DC();
void D_800763F4();
void D_80076014();
extern s32 D_801AC860[];
void func_8004D610(Sub801C4C94 *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_800745D0(Obj801C52C0 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_80073C2C(s32 arg0, Sub801C4C94 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C4EC8 *arg11);
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_800131D0(s16 *arg0, s32 arg1, s32 arg2);
void func_8004C318(s32 arg0);
extern u16 D_8019F528;
extern s32 D_801C6204;
extern Sub801C61FC D_801C61FC;
extern Sub801C61FC D_801C6200;
void func_800869F0(s32 arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, Sub801C61FC *arg4);
void func_800873F8(Obj801C5A78 *arg0, Sub801C4C94 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80087798(s32 arg0, Sub801C4C94 *arg1, Sub801C5A78Sp20 *arg2, s32 arg3, s32 arg4);
s32 func_8006D45C(Obj801C5A78 *arg0);
void func_8006D39C(Obj801C5A78 *arg0);

#endif /* FDAT006_H */
