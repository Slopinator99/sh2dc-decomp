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
typedef struct { s8 pad[0x10]; s16 id; s8 pad12[0x170 - 0x12]; s32 flag; } Chr;
typedef struct { Chr *chara; s32 a; s32 b; } Tgt;
extern s32 D_00406690;
extern Tgt D_00406790[];
void func_00125A90(s32 *, s32, s32, s32);
Chr *func_001263B0(s32 me) {
    s32 i;
    s32 buf[16];
    Chr *found = 0;
    Tgt *t;

    if (D_00406690 == 20) {
        return 0;
    }
    for (i = 0; i < 20 - D_00406690; i++) {
        t = &D_00406790[i];
        if ((t->chara->id >> 8) == 2 && !(t->chara->flag & 2)) {
            func_00125A90(buf, me, i, 1);
            if (buf[0] == 3 && (Chr *)buf[4] == t->chara) {
                if (t->chara->flag & 4) {
                    if (found == 0) {
                        found = t->chara;
                    }
                } else {
                    return t->chara;
                }
            }
        }
    }
    return found;
}
