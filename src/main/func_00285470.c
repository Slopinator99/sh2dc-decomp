/* CFLAGS: -O2,p */
/* func_00285550 with its static helpers func_00285470 and func_002854E0 (a1/a2 kept live across the calls) */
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

typedef struct {
    s32 start;
    s32 end;
    s32 pad[3];
} Ent; /* 0x14 bytes; a table of 100 at D_012246C0 + 0x1020C */

extern s32 D_012348D0[]; /* the `end` field of the first entry */
extern s8 D_012246C0[];
extern s8 *D_0122C6C8;

static Ent *func_00285470(void) {
    s32 i;

    for (i = 0; i < 0x64; i++) {
        if (*(s32 *)((s8 *)D_012348D0 + i * 20) == 0) {
            return (Ent *)(D_012246C0 + i * 20 + 0x1020C);
        }
    }
    return 0;
}

static Ent *func_002854E0(s8 *p) {
    s32 i;

    for (i = 0; i < 0x400; i++) {
        s32 off = i << 13;
        if (D_0122C6C8 + off == p) {
            Ent *e = func_00285470();
            e->start = off;
            return e;
        }
    }
    return 0;
}

void func_00285550(s8 *p, s32 size) {
    Ent *e = func_002854E0(p);
    e->end = e->start + ((size + 0x1FFF) / 0x2000) * 0x2000;
}
