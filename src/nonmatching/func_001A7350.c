/* CFLAGS: -O1,p */
/* NON_MATCHING: auto_fix score 147 -> 88 (ffirst:func_001788B0) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
M2C_UNK func_001788B0(f32, f32, f32, f32, f32, f32, f32, f32, void *, void *, void *, void *);
M2C_UNK func_0017B610();
M2C_UNK func_0017C390();
M2C_UNK func_0017C510();
M2C_UNK func_00184410();
M2C_UNK func_00186BA0();
M2C_UNK func_0018A730();
M2C_UNK func_002BDBB8();
M2C_UNK func_002BDE38();
M2C_UNK func_002BDE48();
extern M2C_UNK D_002D4AA0;
extern M2C_UNK D_00E824C0;
extern M2C_UNK D_00E82500;
extern M2C_UNK D_00E82540;
extern M2C_UNK D_00E82950;
extern M2C_UNK D_00E82960;
extern M2C_UNK D_00E829A0;
extern M2C_UNK D_00E829E0;
extern M2C_UNK D_00E82A20;
extern M2C_UNK D_00E82A60;
extern M2C_UNK D_00E82AA0;
extern f32 D_010F6C10;
extern f32 D_010F6C14;
extern f32 D_010F6C18;
extern f32 D_010F6C1C;
extern f32 D_010F6C20;
extern f32 D_010F6C24;
extern f32 D_010F6C28;
extern f32 D_010F6C2C;
extern f32 D_010F6C30;
extern M2C_UNK D_010F6CD0;
extern M2C_UNK D_010F6D50;
extern M2C_UNK D_01101C00;
extern M2C_UNK D_01101C10;
extern M2C_UNK D_01101C50;
extern M2C_UNK D_01101C90;
extern M2C_UNK D_01101CD0;
extern M2C_UNK D_01101D10;
extern M2C_UNK D_01101D50;

void func_001A7350(void) {
    func_002BDE48(&D_00E82960, &D_010F6CD0);
    func_0017B610();
    asm { nop }
    asm { nop }
    asm { nop }
    func_001788B0(D_010F6C10, D_010F6C14 / 587.2727f, D_010F6C18 / 484.0f, D_010F6C1C, D_010F6C20, D_010F6C24, D_010F6C28, D_010F6C2C, &D_00E829A0, &D_00E829E0, &D_00E82AA0, &D_00E82950);
    func_002BDBB8(&D_00E82A60, &D_00E829E0, &D_010F6CD0);
    asm { nop }
    func_0018A730();
    func_002BDE48(&D_00E82A20, &D_010F6D50);
    func_002BDE48(&D_00E824C0, &D_00E82A20);
    func_002BDE48(&D_00E82500, &D_00E82A60);
    func_002BDE48(&D_00E82540, &D_00E82AA0);
    func_0017C390();
    func_0017C510();
    func_002BDE38(0x1101C00, 0xE82950);
    func_002BDE48(&D_01101C10, &D_010F6CD0);
    func_001788B0(D_010F6C10, (0.75f * D_010F6C14) / 587.2727f, (0.75f * D_010F6C18) / 484.0f, D_010F6C1C, D_010F6C20, D_010F6C24, D_010F6C28, D_010F6C2C, &D_01101C50, &D_01101C90, &D_01101D50, &D_01101C00);
    func_002BDBB8(&D_01101CD0, &D_01101C50, &D_01101C10);
    func_002BDBB8(&D_01101D10, &D_01101C90, &D_010F6CD0);
    func_00184410();
    func_00186BA0(0xE824C0, 0x2D4AA0);
}
