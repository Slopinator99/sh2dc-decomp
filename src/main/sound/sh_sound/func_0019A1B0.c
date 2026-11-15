/* Se2dManageDataVolumeChange (src/sound/sh_sound.c, beta debug symbols, align) */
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
void func_0019A1B0(int sd, float vol);
void func_0019A640();
typedef struct { s32 id; s8 pad[0x1C]; f32 vol; s8 pad2[0x1C]; } S40;
extern S40 D_010F1A70[];

void func_0019A1B0(s32 sd, f32 vol) {
    s32 var_a2;

    for (var_a2 = 0; var_a2 < 4; var_a2++) {
        if (sd == D_010F1A70[var_a2].id) {
            break;
        }
    }
    if (var_a2 != 4) {
        if (vol < 0.0f) {
            func_0019A640(sd);
            return;
        }
        if (vol > 1.0f) {
            vol = 1.0f;
        }
        D_010F1A70[var_a2].vol = vol;
    }
}
