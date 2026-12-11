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
f32 func_001751B0(f32);
f32 func_00175220(f32, f32);
void func_00125A90(s32 *, s8 *, s32, s32);
extern s32 D_00406690;
typedef struct { s8 *chr; f32 dist; u8 fl; } Ent;
extern Ent D_00406790[];
extern s8 *D_003FFC64;

#define FL(p, o) M2C_FIELD(p, f32 *, o)
s8 *func_001266C0(s8 *self, s32 dir) {
    s32 res[16];
    s32 i;
    f32 a;

    if (D_00406690 == 0x14) {
        return NULL;
    }
    for (i = 0; i < 0x14 - D_00406690; i++) {
        if (D_003FFC64 == D_00406790[i].chr) {
            continue;
        }
        if ((M2C_FIELD(D_00406790[i].chr, s16 *, 0x10) >> 8) != 2) {
            continue;
        }
        if (M2C_FIELD(D_00406790[i].chr, s32 *, 0x170) & 2) {
            continue;
        }
        a = func_001751B0(func_00175220(FL(D_00406790[i].chr, 0x28) - FL(self, 0x28), FL(D_00406790[i].chr, 0x20) - FL(self, 0x20)) - FL(self, 0x34));
        if (((dir == 1) && !(a <= 0.0f)) || ((dir == -1) && (a < 0.0f))) {
            func_00125A90(res, self, i, 1);
            if (res[0] == 3) {
                return D_00406790[i].chr;
            }
        }
    }
    return NULL;
}
