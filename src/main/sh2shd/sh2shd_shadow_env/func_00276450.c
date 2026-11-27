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
int func_001BA7B0(int* ret, int glb_crd, float pos_x, float pos_z);
void func_00276450();
extern int D_003FF780;

void func_00276450(s32 *glb_coord, s32 *map_id) {
    s32 sp30 __attribute__((aligned(16)));

    func_001BA7B0(&sp30, 0, M2C_FIELD(D_003FF780, f32 *, 0x20), M2C_FIELD(D_003FF780, f32 *, 0x28));
    *glb_coord = (sp30 >> 0x10) & 0xFFFF;
    *map_id = sp30 & 0xFFFF;
}
