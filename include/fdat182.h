#ifndef FDAT182_H
#define FDAT182_H

#include "common.h"

/* @types */
typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
} Sub801C5550;

typedef struct Sub801B847C {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 _pad5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801B847C;

typedef struct Elem801B847C {
    u8 unk0;
    u8 unk1;
    u8 _pad2[0x2A];
} Elem801B847C;

typedef struct Elem801B8500 {
    u8 _pad0[0x40];
    u8 unk40;
    u8 _pad41[0x11F];
    u16 unk160;
    u8 _pad162[0xE];
} Elem801B8500;

typedef struct Obj8019B4F8 {
    Elem801B847C unk0[2];
    Elem801B8500 unk58[1];
} Obj8019B4F8;

typedef struct Sub801B81E8 {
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
} Sub801B81E8;

typedef struct Sub801B81E8Hit {
    u16 unk0;
    u16 unk2;
} Sub801B81E8Hit;

typedef struct Sub801B81E8Fx {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
} Sub801B81E8Fx;

typedef struct Obj801B89A8 {
    u32 unk0 : 17;
    u32 unk17 : 10;
    u32 unk27 : 5;
} Obj801B89A8;

typedef struct Sub801B860C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801B860C;

typedef struct Obj801B8280 {
    u8 _pad0[0x10];
    Sub801B860C unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x6];
    Sub801C5550 *unk2C;
    u8 _pad30[0x8];
    void *unk38;
} Obj801B8280;

typedef struct Obj801B82DC {
    u8 _pad0[0x14];
    Sub801C5550 *unk14;
} Obj801B82DC;

typedef struct Obj801C7360 {
    u8 _pad0[0x8];
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u8 _padE[0x14];
    u16 unk22;
    u16 unk24;
    u16 unk26;
} Obj801C7360;

typedef struct Obj801B860C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x1C];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u16 unk28;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    s8 unk2D;
    u8 unk2E;
} Obj801B860C;

typedef struct Obj801B8874 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x1C];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
} Obj801B8874;

typedef struct Sub801B8728 {
    Sub801B860C unk0[2];
} Sub801B8728;

typedef struct Elem801B8728 {
    u8 _pad0[0x8];
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Elem801B8728;

typedef struct Obj801B8728 {
    u8 _pad0[0x10];
    u16 unk10;
    u8 _pad12[0x214];
    Sub801B8728 unk226;
    Sub801B8728 unk236;
    u8 _pad246[0x14E];
    Elem801B8728 *unk394;
} Obj801B8728;

/* @externs */
extern Obj801B89A8 D_801B89A8;
extern Obj801B89A8 D_801B89AC;
extern Obj8019B4F8 D_8019B4F8;
extern u16 D_8019B492;
extern void *D_80039D30;
extern void *D_80039D34;
Sub801C5550 *func_800714A4(s32 arg0);
void func_8004D04C(s32 arg0, Sub801B860C *arg1, s32 arg2, s32 arg3);
void func_8008569C(s32 arg0, Sub801B860C *arg1, s32 arg2, s32 arg3, Obj801B89A8 *arg4);
void func_800860A4(Obj801B8280 *arg0, Sub801B860C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80086444(s32 arg0, Sub801B860C *arg1, Sub801B81E8Fx *arg2, s32 arg3, s32 arg4);
void func_8006C83C(Obj801B8280 *arg0);
s32 func_8006C8FC(Obj801B8280 *arg0);
void func_80088D2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8004D82C(Sub801B860C *arg0, Sub801B860C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_801B8728(Obj801B8728 *arg0, Sub801B860C *arg1, s32 arg2);
s32 func_801B81E8(Obj801B8280 *arg0, s32 arg1, s32 arg2, ...);
void func_801B847C(Obj801B8280 *arg0);
Sub801C5550 *func_800729F8(s32 arg0);
void func_801B859C(Obj801C7360 *arg0);
void func_801B860C(Obj801B860C *arg0);
void func_801B8874(Obj801B8874 *arg0);

#endif /* FDAT182_H */
