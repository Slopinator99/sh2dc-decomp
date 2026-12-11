/* CFLAGS: -O2,p */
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
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 m[4]; } M4;
extern M4 D_002D4950;
extern V4 D_010F6CD0;
extern V4 D_0064DD70;
extern V4 D_0064DD50;
extern V4 D_0064DD60;
extern s8 *D_003FF780;
void func_002BDE48(M4 *, V4 *);
void func_002BDCD0(M4 *, M4 *);
void func_002BDB88(V4 *, M4 *, void *);
void func_001A61B0(V4 *);
void func_002BDDC0(V4 *, void *, V4 *);
void func_002BDEB0(M4 *);
void func_002BE0A0(M4 *, M4 *, f32);
void func_0017B610(void) {
    M4 m;
    M4 t = D_002D4950;

    func_002BDE48(&m, &D_010F6CD0);
    func_002BDCD0(&m, &m);
    func_002BDB88(&D_0064DD70, &m, &t);
    func_001A61B0(&D_0064DD50);
    func_002BDDC0(&D_0064DD50, D_003FF780 + 0x20, &D_0064DD50);
    func_002BDEB0(&m);
    func_002BE0A0(&m, &m, M2C_FIELD(D_003FF780, f32 *, 0x34));
    func_002BDB88(&D_0064DD60, &m, &t);
}
