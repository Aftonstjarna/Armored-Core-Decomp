#ifndef FDAT018_H
#define FDAT018_H

#include "common.h"

/* @types */
typedef struct Sub801C52C0 {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
} Sub801C52C0;

typedef struct Sub801C52D0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C52D0;

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Sub801C563C {
    u8 unk0;
    u8 _pad1;
    u8 unk2;
    u8 _pad3[0x7];
    s16 unkA;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    Sub8004DE88 unk12;
    u8 _pad1A[0x1E];
} Sub801C563C;

typedef struct Obj801C54C8 {
    u8 _pad0[0x64];
    Sub801C563C unk64;
    u8 _pad9C[0x30];
    Sub801C52D0 unkCC;
    u8 _padD4[0x28];
    u8 unkFC;
} Obj801C54C8;

typedef struct Obj801C52C0 {
    struct Sub801C5D08 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub801C52D0 unk10;
    u8 _pad18[0x12];
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    u8 _pad30[0x6];
    u16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 _pad43;
    u16 unk44;
    u8 _pad46[0x2];
    s32 unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C563C unk64;
    u8 _pad9C[0x30];
    Sub801C52D0 unkCC;
    u8 _padD4[0x28];
    u16 unkFC;
    u8 _padFE[0xA];
    u8 unk108;
    u8 _pad109[0x3F];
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

typedef struct Sub801C53D4 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C53D4;

typedef struct Sub801C76D0 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C76D0;

typedef struct Obj801C53D4 {
    u8 _pad0[0x2C];
    Sub801C53D4 *unk2C;
    u8 _pad30[0x8];
    Sub801C76D0 *unk38;
} Obj801C53D4;

typedef struct Sub801C7AB8 {
    void (*unk0)();
    void (*unk4)();
} Sub801C7AB8;

typedef struct Obj801C7AB8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    u8 _pad10[0x4];
    Sub801C7AB8 *unk14;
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
} Obj801C7AB8;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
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

typedef struct Sub801C5EA8 {
    void (*unk0)();
    void (*unk4)();
    Sub801C52D0 unk8;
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
    Sub801C52D0 unk22;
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
    s32 unk30;
    u8 _pad34[0x4];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5EA8;

typedef struct Sub801C6BB8 {
    u8 _pad0[0xC];
    s32 unkC;
} Sub801C6BB8;

typedef struct Obj801C70B8 {
    u8 _pad0[0x10];
    Sub801C52D0 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x2];
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x6];
    Sub801C5EA8 *unk2C;
    u8 _pad30[0x8];
    Sub801C6050 *unk38;
} Obj801C70B8;

typedef struct Elem8019FAB8 {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x8];
    s16 unkA;
    u8 _padC[0x20];
} Elem8019FAB8;

typedef struct Unit8019FAB8 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub801C52D0 unk8;
    u8 _pad10[0x26];
    u16 unk36;
    u16 unk38;
    u8 _pad3A[0x6];
    u8 unk40;
    u8 _pad41[0x13];
    void (*unk54)();
    u8 _pad58[0x108];
    u16 unk160;
    u8 _pad162[0xE];
} Unit8019FAB8;

typedef struct Obj8019FAB8 {
    Elem8019FAB8 unk0[0x100];
    Unit8019FAB8 unk2C00[0x10];
    u8 _pad4300[0x200C];
    s32 unk630C;
} Obj8019FAB8;

typedef struct Sub801C7804 {
    u8 unk0;
    u8 unk1;
} Sub801C7804;

typedef struct Obj801C7804 {
    u8 _pad0[0x38];
    Sub801C7804 *unk38;
} Obj801C7804;

typedef struct Sub801C756C {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C756C;

typedef struct Obj801C756C {
    u8 _pad0[0x2C];
    Sub801C53D4 *unk2C;
    u8 _pad30[0x8];
    Sub801C756C *unk38;
} Obj801C756C;

typedef struct Obj801C7B70 {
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
} Obj801C7B70;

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

typedef struct Task801C7458 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
} Task801C7458;

typedef struct Sub801C7458 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C7458;

typedef struct Obj801C7458 {
    u8 _pad0[0x2C];
    Task801C7458 *unk2C;
    u8 _pad30[0x8];
    Sub801C7458 *unk38;
} Obj801C7458;

typedef struct Elem801C7458 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C7458;

typedef struct Elem801C6064 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C6064;

typedef struct Elem801C67AC {
    u8 _pad0[0x2C];
} Elem801C67AC;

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

typedef struct Sub801C5920 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
} Sub801C5920;

typedef struct View801C5A48 {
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
    u8 _pad14D[0xF];
    s32 unk15C;
} View801C5A48;

typedef struct Sub801C80FC {
    u8 unk0[6];
    u16 unk6;
} Sub801C80FC;

typedef struct Data801C80D8 {
    u8 unk0[0x24];
    Sub801C80FC unk24;
} Data801C80D8;

typedef struct Sub801C71C4 {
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
} Sub801C71C4;

typedef struct Obj801C71C4 {
    u8 _pad0[0x10];
    Sub801C52D0 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x2];
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x6];
    Sub801C53D4 *unk2C;
    u8 _pad30[0x8];
    Sub801C71C4 *unk38;
} Obj801C71C4;

typedef struct Sub801C71C4Arg {
    u8 _pad0[0x2];
    u16 unk2;
} Sub801C71C4Arg;

typedef struct Sub801C71C4Sp {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
} Sub801C71C4Sp;

typedef struct Sub801C822C {
    u32 unk0 : 17;
    u32 unk1 : 10;
    u32 unk2 : 5;
} Sub801C822C;

typedef struct Obj801C7C8C {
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
} Obj801C7C8C;

typedef struct Box801C7C8C {
    Sub801C52D0 unk0;
    Sub801C52D0 unk8;
} Box801C7C8C;

/* @externs */
void func_801C5258(Obj801C4EB8 *arg0);
void func_801C612C(Obj801C52C0 *arg0);
extern u8 D_801C8200[];
s32 func_800754D0(Obj801C52C0 *arg0, u8 *arg1);
void func_80078598(Obj801C52C0 *arg0);
void func_80078E1C(Obj801C52C0 *arg0);
Sub801C53D4 *func_80072120(s32 arg0);
s32 func_801C71C4(Obj801C71C4 *arg0, s32 arg1, s32 arg2, ...);
void func_801C756C(Obj801C756C *arg0);
s32 func_8006D45C();
void func_8006D39C(Obj801C53D4 *arg0);
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
void func_801C76D0(Obj801C53D4 *arg0);
s32 func_801C776C(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
void func_801C7804(Obj801C7804 *arg0);
Sub801C7AB8 *func_80073674(s32 arg0);
s32 func_801C7AB4(s32 arg0, s32 arg1);
s32 func_801C7974(Obj801C7AB8 *arg0, s32 arg1);
void func_801C7B70(Obj801C7B70 *arg0);
void func_801C7C8C(Obj801C7C8C *arg0);
void func_8008A80C();
void func_8004ECA8(Sub801C4EB8 *arg0);
extern u8 D_801A26C0[];
extern u16 D_801A26E0;
extern u16 D_801A26E2;
s32 func_80012794(s16 *arg0, u16 arg1, u16 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
void func_8004E98C(Sub801C563C *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_801C5054(Obj801C52C0 *arg0, s32 arg1, ...);
void func_801C4EF0(Obj801C52C0 *arg0);
void func_801C50A4(Obj801C52C0 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_801C6518(Obj801C52C0 *arg0, s32 arg1);
s32 func_801C67F4(Obj801C52C0 *arg0, s32 arg1, ...);
void func_801C6658();
void func_801C6998(Obj801C52C0 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern Elem801C5EA8 D_801D0B68[];
s32 func_80014D78(s32 arg0);
void func_800759A4(s32 arg0, s32 arg1, Sub801C52D0 *arg2);
s16 func_80014DAC(s32 arg0);
s32 func_80014D30(s32 arg0);
void func_80075A18(s32 arg0, s32 arg1, Sub801C52D0 *arg2);
void func_80075A54(s32 arg0, s32 arg1, Sub801C52D0 *arg2);
extern s16 D_801A26CE;
extern Elem801C7458 D_801D0B94[];
s32 func_801C6D24(Elem801C5EA8 *arg0, s32 arg1);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C52D0 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004CE44(s32 arg0, Sub801C52D0 *arg1, s32 arg2, s32 arg3);
void func_801C7458(Obj801C7458 *arg0);
extern Elem801C6064 D_801D0B98[];
extern Sub801C52D0 D_801C8224;
extern s16 D_801C8228;
void func_8001380C(Sub801C52D0 *arg0, Sub801C52D0 *arg1, s32 arg2);
void func_80072180(Elem801C5EA8 *arg0);
s32 func_801C6CD4(struct Obj801C4EB8 *arg0);
void func_801C6B68(Elem801C5EA8 *arg0, s32 arg1);
extern u16 D_8019F528;
extern u16 D_80041226;
extern Elem801C67AC D_8019FB68[];
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
void func_80078CFC(Elem801C67AC *arg0);
extern u8 D_801C813C[][0x20];
extern u8 D_801C81BC[];
extern u8 D_801C81E0[];
s32 rand(void);
s32 func_800745D0(View801C5A48 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_80073C2C(s32 arg0, Sub8004DE88 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C5D08 *arg11);
s32 func_800781E8(View801C5A48 *arg0);
void func_80077B78(View801C5A48 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
s32 func_801C5920(View801C5A48 *arg0, u8 *arg1);
s32 func_80073714(Obj801C52C0 *arg0, s32 arg1);
void func_80075418(Obj801C52C0 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern u8 D_80031A94[];
extern u8 D_80031B34[];
extern Sub8004DE88 D_80039C78;
s16 func_800132CC(s16 arg0, s16 arg1, s32 arg2);
u16 func_80073904(void);
void func_80078250(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80075FC0(Obj801C52C0 *arg0);
s32 func_8004F024(Sub801C563C *arg0, Sub8004DE88 *arg1);
void func_801C563C(Obj801C52C0 *arg0, s32 arg1);
s32 func_801C5D7C(Obj801C52C0 *arg0, s32 arg1, ...);
void func_801C5F9C(Obj801C52C0 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_801C6BB8(Elem801C5EA8 *arg0, s32 arg1, Sub801C6BB8 **arg2, ...);
void func_801C6FE4(Elem801C5EA8 *arg0);
void func_800131D0(s16 *arg0, s32 arg1, u16 arg2);
extern Obj8019FAB8 D_8019FAB8;
void func_8004D610(Sub801C52D0 *arg0, Sub801C52D0 *arg1, u16 arg2, u8 arg3, u8 arg4, u8 arg5, s8 arg6, u8 arg7);
extern Data801C80D8 D_801C80D8;
s32 func_800148E4(s16 arg0, s16 arg1, s32 arg2);
s32 func_80075798(Obj801C52C0 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, Sub801C52D0 *arg5);
s32 func_80075750(Obj801C52C0 *arg0, s32 arg1);
void D_800764C4();
void func_8007790C(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C52D0 *arg4, s32 arg5, void (*arg6)());
extern s32 D_801A5DC8;
void func_801C6248(Obj801C52C0 *arg0);
void func_800775B8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C52D0 *arg4, void (*arg5)());
void D_80076014();
void func_80076578(Obj801C52C0 *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_80076548(Obj801C52C0 *arg0, s32 arg1, void (*arg2)());
void func_80076658(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)());
extern s32 D_801AC860[];
extern s32 D_801C8234[];
void func_80086854(s32 arg0, Sub801C52D0 *arg1, s32 *arg2);
void func_800873F8(Obj801C7AB8 *arg0, Sub801C52D0 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80073170(void);
void func_800784F8(Obj801C52C0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075BC0(Obj801C52C0 *arg0, Sub801C52D0 *arg1);
void func_80014728(s32 arg0, Sub801C52D0 *arg1);
s32 SquareRoot0(s32 arg0);
void func_800143B8(Sub801C52D0 *arg0, s32 arg1, s32 arg2, Sub801C52D0 *arg3);
extern u8 *D_801A5DC0;
void func_8004C98C(s32 arg0, u8 *arg1, Sub8004DE88 *arg2, Sub801C52D0 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
s32 func_8004F080(Sub801C563C *arg0, Sub8004DE88 *arg1);
extern Sub801C822C D_801C822C;
extern Sub801C822C D_801C8230;
void func_800869F0(s32 arg0, Sub801C52D0 *arg1, s32 arg2, s32 arg3, Sub801C822C *arg4);
void func_80087798(s32 arg0, Sub801C52D0 *arg1, Sub801C71C4Sp *arg2, u8 arg3, s32 arg4);
extern u16 D_8019F52A;
extern u16 D_80040FB0[];
extern Box801C7C8C D_800411C6;
extern Box801C7C8C D_800411D6;
void D_8007618C();
void func_80076E20(Obj801C54C8 *arg0, s32 arg1, s32 arg2, void (*arg3)());
s32 func_8004EBF8(Sub801C563C *arg0);
s32 func_8004EAD0(Sub801C563C *arg0);
void func_800766E0(Obj801C54C8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
extern u8 D_801C811C[][8];
s32 func_801C5378(Obj801C54C8 *arg0);
void func_801C54C8(Obj801C54C8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#endif /* FDAT018_H */
