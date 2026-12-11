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


void func_00125A90(s32 *, s8 *, s32, s32);
extern s32 D_00406690;
typedef struct { s8 *chr; f32 dist; u8 fl; } Ent;
extern Ent D_00406790[];
extern s8 D_00406794[];

s8 *func_001269F0(s8 *self) {
    s32 res[16];
    s32 i;
    Ent *e;
    s32 o;

    if (D_00406690 == 0x14) {
        return NULL;
    }
    for (i = 0; i < 0x14 - D_00406690; i++) {
        o = i * 12;
        e = (Ent *)((s8 *)D_00406790 + o);
        if ((M2C_FIELD(e->chr, s16 *, 0x10) >> 8) != 2) {
            continue;
        }
        if (!(e->fl & 3)) {
            continue;
        }
        if (M2C_FIELD(e->chr, s32 *, 0x170) & 2) {
            continue;
        }
        if (!(M2C_FIELD(e->chr, s32 *, 0x170) & 4)) {
            continue;
        }
        func_00125A90(res, self, i, 0);
        if (res[0] == 3 && (s8 *)res[4] == e->chr && *(f32 *)(D_00406794 + o) <= 600.0f) {
            return e->chr;
        }
    }
    return NULL;
}
