/* NON_MATCHING (register rotation only): t1/t2/t3 hold i/dir/file in the original, t2/t3/t0 here. */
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
typedef struct {
    u8 dir;       /* 0x00 */
    u8 file;      /* 0x01 */
    u8 pad2[4];
    u16 x06;      /* 0x06 */
    u8 pad8[0x14];
} McEntry;        /* 0x1C */
typedef struct {
    McEntry ent[0xA26C / 0x1C];
    u8 pad[0xA26C % 0x1C];
} McPort;         /* 0xA26C */
typedef struct {
    u8 pad0[0xCB6C];
    McPort port[2];           /* 0xCB6C */
    u8 pad1[0x2B3A8 - 0x21044];
    s16 count[2];             /* 0x2B3A8 */
    u8 pad2[0x2B3B1 - 0x2B3AC];
    s8 kind[2][99];           /* 0x2B3B1 */
} MCWork;
extern MCWork *D_011F3300;
extern s32 D_011F3310;
void func_00225270(s32, s32, s32);

/* mcDeleteData (src/MC/mc.c) */
void func_0022C110(s32 port, s32 dir, s32 file) {
    MCWork *w;
    s32 i;

    D_011F3310 &= ~3;
    if ((s8)port == 2) {
        return;
    }
    w = D_011F3300;
    if (w->kind[(s8)port][(s8)dir] != 7) {
        for (i = 0; i < w->count[(s8)port]; i++) {
            if (w->port[(s8)port].ent[i].dir == (s8)dir && w->port[(s8)port].ent[i].file != (s8)file && w->port[(s8)port].ent[i].x06 != 0) {
                func_00225270(14, port, (s16)((s8)dir * 15 + (s8)file));
                return;
            }
        }
    }
    func_00225270(15, port, (s16)(s8)dir);
}
