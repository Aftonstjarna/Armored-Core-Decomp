#ifndef MAIN_H
#define MAIN_H

#include "common.h"
#include "gte.h"

/* @types */
typedef struct Obj800138F0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Obj800138F0;

typedef struct Obj80013A88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 _pad12[0xE];
} Obj80013A88;

typedef struct Elem80015580 {
    u8 unk0;
    u8 unk1;
    u8 unk2[4];
    u8 unk6[4];
    u8 _padA[0x2];
    u32 *unkC;
    s32 unk10;
    void (*unk14)();
    u8 _pad18[0x10];
} Elem80015580;

typedef struct Obj800158C8 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Obj800158C8;

typedef struct Obj80015E48 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    s32 *unk8;
    s32 unkC;
} Obj80015E48;

typedef struct Obj8001654C {
    Obj800158C8 unk0;
    s32 unk4;
} Obj8001654C;

typedef struct Obj80016A3C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 _pad4[4];
} Obj80016A3C;

typedef struct Obj80077854 {
    u8 _pad0[0xE];
    s16 unkE;
} Obj80077854;

typedef struct Obj80013430 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Obj80013430;

typedef struct Elem80015D80 {
    u16 *unk0;
    Obj800158C8 unk4;
    u8 _pad8[4];
} Elem80015D80;

typedef struct Elem80016D64 {
    s16 unk0;
    s8 unk2;
    u8 _pad3[7];
} Elem80016D64;

typedef struct Elem8004C840 {
    s16 unk0;
    u8 _pad2[0x2];
    u32 *unk4;
} Elem8004C840;

typedef struct Obj800121AC {
    u8 _pad0[0x14];
} Obj800121AC;

typedef struct Sub800121AC {
    u8 _pad0[0x5C];
} Sub800121AC;

typedef struct Obj800131D0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Obj800131D0;

typedef struct Obj80011FD8 {
    u32 unk0;
    u32 *unk4;
    u32 *unk8;
    u32 *unkC;
    u32 *unk10;
} Obj80011FD8;

typedef struct Sub800162E8 {
    u8 unk0[4];
} Sub800162E8;

typedef struct Obj800162E8 {
    Sub800162E8 unk0;
    u8 _pad4[0x14];
} Obj800162E8;

typedef struct Obj800303E8 {
    volatile u8 unk0;
    u8 _pad1[3];
    volatile u16 unk4;
    u8 _pad6[2];
    volatile u16 unk8;
    volatile u16 unkA;
    u8 _padC[2];
    volatile u16 unkE;
} Obj800303E8;

typedef struct Obj80030EBC {
    volatile u32 unk0;
    volatile u32 unk4;
} Obj80030EBC;

typedef struct Obj800314A0 {
    u32 unk0;
    u8 _pad4[4];
    s32 unk8;
    s32 unkC;
    u8 _pad10[8];
    s32 unk18;
} Obj800314A0;

typedef struct Obj8004080C {
    s32 unk0;
    u8 *unk4;
    s32 unk8;
    s32 unkC;
} Obj8004080C;

typedef struct Obj8004081C {
    s32 unk0;
    u8 *unk4;
    s32 unk8;
} Obj8004081C;

typedef struct Sub80012048 {
    u8 _pad0[3];
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    s16 unk8;
    s16 unkA;
    u8 unkC;
    u8 unkD;
    u16 unkE;
    s16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 unk1C;
    u8 unk1D;
    u16 unk1E;
    s16 unk20;
    s16 unk22;
    u8 unk24;
    u8 unk25;
    u16 unk26;
} Sub80012048;

typedef struct Obj80012048 {
    s32 unk0;
    Sub80012048 unk4;
} Obj80012048;

typedef struct Elem80031784 {
    Sub800162E8 unk0;
    u8 _pad4[0x20];
} Elem80031784;

typedef struct Elem80042A86 {
    s16 unk0;
    u8 _pad2[6];
} Elem80042A86;

/* @externs */
void DrawPrim(void *arg0);
Obj80013A88 *MulMatrix0(Obj80013A88 *arg0, Obj80013A88 *arg1, Obj80013A88 *arg2);
void free2(u32 *arg0);
extern volatile s32 D_80049F98;
s32 rsin(s32 arg0);
s32 rcos(s32 arg0);
void func_80013A88(s16 arg0, Obj80013A88 *arg1);
void func_80013AFC(s16 arg0, Obj80013A88 *arg1);
void func_80013B74(s16 arg0, Obj80013A88 *arg1);
Obj80013A88 *MulMatrix(Obj80013A88 *arg0, Obj80013A88 *arg1);
Obj80013A88 *MulMatrix2(Obj80013A88 *arg0, Obj80013A88 *arg1);
s32 SquareRoot0(s32 arg0);
s32 func_80014950(s32 arg0, s32 arg1);
s32 ratan2(s32 arg0, s32 arg1);
s32 rand(void);
s32 func_80014F78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6);
s32 CdControl(s32 arg0, u8 *arg1, s32 arg2);
extern Elem80015580 D_80049FE0[];
extern Elem80015580 *D_8004A260;
extern Elem80015580 *D_8004A264;
s32 func_8001586C(u8 arg0);
void EnterCriticalSection(void);
void ExitCriticalSection(void);
void func_800161F8(void);
void func_80015AC8(u8 *arg0);
Elem80015580 *func_80015B78(s32 arg0, u8 *arg1, u32 arg2, u32 *arg3, void (*arg4)());
s32 func_80015C9C(u16 arg0, u16 arg1, u8 *arg2);
void func_80015E48(Obj80015E48 *arg0);
u32 *malloc2(s32 arg0);
void DrawSync(s32 arg0);
void VSync(s32 arg0);
extern volatile s32 D_80049F94;
s32 GetRCnt(s32 arg0);
u32 *func_80016190(s32 arg0);
void func_80016328(Obj8001654C *arg0, u32 *arg1, s32 arg2);
void func_800309A8(s32 arg0, s32 arg1, s32 arg2);
s32 func_80016A3C(Obj80016A3C *arg0);
extern Obj80016A3C D_8004A268[];
void AddDrv(s32 *arg0);
extern s32 D_80039C0C;
void DelDrv(s32 *arg0);
void FlushCache(void);
extern s32 D_80011E14;
s32 func_80014988(s32 arg0, s32 arg1, s32 arg2);
void VectorNormalSS(void *arg0, Obj800138F0 *arg1);
void func_80013BE8(Obj800138F0 *arg0, Obj80013A88 *arg1);
void ApplyMatrixSV(Obj80013A88 *arg0, Obj800138F0 *arg1, Obj800138F0 *arg2);
s32 func_8001588C(u8 arg0);
s32 func_800158C8(Obj800158C8 *arg0);
void func_8001594C(Obj800158C8 *arg0, u32 arg1);
extern Elem80015D80 D_8004A2A4[];
void func_80015A08(Obj800158C8 *arg0, s32 arg1, Obj800158C8 *arg2);
s32 func_80015B24(u32 *arg0, s32 arg1);
void SsUtAllKeyOff(s32 arg0);
extern Elem80016D64 D_80041DE0[];
void SsVabClose(s16 arg0);
extern Elem8004C840 D_80041BD0[];
s32 CdRead(s32 arg0, u32 *arg1, s32 arg2);
s32 CdReadSync(s32 arg0, u8 *arg1);
void func_80015A48();
void func_80015DC0(s32 arg0);
void SetDispMask(s32 arg0);
void ClearImage(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800165E4(u16 arg0, u16 arg1, u32 *arg2);
void func_80011FD8(u32 *arg0);
s32 OpenTIM(u32 *arg0);
s32 ReadTIM(Obj80011FD8 *arg0);
s32 LoadImage(u32 *arg0, u32 *arg1);
void SetDefDispEnv(Obj800121AC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void SetDefDrawEnv(Sub800121AC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void PutDispEnv(Obj800121AC *arg0);
void PutDrawEnv(Sub800121AC *arg0);
void func_80012048();
extern u32 *D_800112C8;
extern u8 D_80039C60[];
extern Obj80012048 D_80049FA0;
s32 abs(s32 arg0);
Obj80015E48 *func_80015E68(Obj80015E48 *arg0, u32 arg1);
void __main(void);
s32 *func_80015538(s32 *arg0, s32 arg1, s32 arg2);
u16 *func_8001555C(u16 *arg0, u16 arg1, s32 arg2);
void CdInit(void);
void func_8002A490(Obj80016A3C *arg0, s32 arg1, s32 arg2);
void InitPAD(Obj80016A3C *arg0, s32 arg1, Obj80016A3C *arg2, s32 arg3);
void InitCARD(s32 arg0);
void StartCARD(void);
void _bu_init(void);
void StartPAD(void);
void ChangeClearPAD(s32 arg0);
void func_800122A8(void);
extern s32 D_80039CC0[];
void func_800145E4(Obj800138F0 *arg0, s32 arg1);
void func_80015580(Elem80015580 *arg0);
Obj800162E8 *CdSearchFile(Obj800162E8 *arg0, u8 *arg1);
extern Obj800303E8 *D_80039BD4;
extern volatile u32 *D_80039BD8;
extern s32 D_80039BDC[];
s32 SysDeqIntRP(s32 arg0, void *arg1);
s32 SysEnqIntRP(s32 arg0, void *arg1);
extern Obj80030EBC *D_80039BEC;
extern volatile Obj8004080C D_8004080C;
extern volatile s32 D_80040810;
extern volatile s32 D_80040814;
extern volatile s32 D_80040818;
extern volatile Obj8004081C D_8004081C;
extern volatile s32 D_80040820;
extern volatile s32 D_80040824;
s32 func_800148E4(s32 arg0, s32 arg1, s16 arg2);
s32 func_80014920(s32 arg0, s32 arg1);
s32 func_80030448(s32 arg0, s32 arg1);
s32 func_8003072C(s32 arg0, s32 arg1);
s32 func_80012A78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6);
void func_800162E8(Sub800162E8 *arg0, u8 *arg1);
extern Elem80031784 D_80031784[];
extern u8 D_80041720[];
extern Elem80042A86 D_80042A86[];
extern u8 D_80041BB8, D_80041BB9, D_80041BBA, D_80041BBB, D_80041BBC, D_80041BBD, D_80041BC0;
extern u16 D_80041BBE;
void SsInit(void);
void SsSetMVol(s16 arg0, s16 arg1);
s16 SsSetTableSize(void *arg0, s16 arg1, s16 arg2);
void SsSetTickMode(s32 arg0);
void SsStart2(void);
s16 SsUtSetReverbType(s16 arg0);
void func_800228E4(void);
void SsUtSetReverbDepth(s16 arg0, s16 arg1);
void SsSetSerialAttr(s8 arg0, s8 arg1, s8 arg2);
void SsSetSerialVol(s8 arg0, s16 arg1, s16 arg2);
s32 OpenEvent(u32 arg0, s32 arg1, s32 arg2, void (*arg3)());
s32 EnableEvent(s32 arg0);
s32 SetRCnt(u32 arg0, u16 arg1, s32 arg2);
s32 StartRCnt(u32 arg0);
s32 open(u8 *arg0, s32 arg1);
void func_80030368(void);
extern s32 D_80049F90;
extern s32 D_80049FCC;
extern s32 D_80049FD0;
extern s32 D_80049FD4;
extern s32 D_80049FDC;
extern s32 D_8004A278;
extern s32 D_8004A27C;
extern s32 D_8004A284;
extern s32 D_8004A288;
extern u8 D_80039C98[];
extern u8 D_80043508[];
extern u8 *D_8004A394;
void DeliverEvent(u32 arg0, s32 arg1);
extern s16 D_80039C04[];
extern volatile u16 D_80040800;
extern volatile u16 D_80040802;
extern volatile u16 D_80040806;
extern s32 (*D_80040808)(s32, s32);

#endif /* MAIN_H */
