/* CFLAGS: -O1,p */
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
void InitBrokenGlassTexEnv();
void InitBloodTexEnv();
void InitGunFireTexEnv();
void InitGunSmokeTexEnv();
void InitSmokeTexEnv();
void InitFlameTexEnv();
typedef struct { s16 h[3]; } S8290;
extern S8290 D_004D8290[];

void InitEffectTexEnv(u32 arg0) {
    switch (arg0) {
    case 1:
    case 2:
    case 3:
        InitBloodTexEnv(&D_004D8290[arg0]);
        return;
    case 4:
        InitGunFireTexEnv(&D_004D8290[arg0]);
        return;
    case 5:
        InitGunSmokeTexEnv(&D_004D8290[arg0]);
        return;
    case 6:
        InitBrokenGlassTexEnv(&D_004D8290[arg0]);
        return;
    case 7:
        InitFlameTexEnv(&D_004D8290[arg0]);
        return;
    case 8:
        InitSmokeTexEnv(&D_004D8290[arg0]);
        
    default:
        return;
    }
}
