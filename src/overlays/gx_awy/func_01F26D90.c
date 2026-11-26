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
#pragma opt_common_subs off

typedef struct { __int128 v; } Q16;
typedef union { __int128 q; struct { f32 x, y, z, w; } f; } V;
typedef struct { s32 n; s32 pad[7]; } SL;
typedef struct { u8 pad[0x20]; f32 x, y, z; u8 pad2[8]; f32 rot; } Pl;
extern volatile s32 D_3FF780;
#define PLP ((Pl *)D_3FF780)
extern volatile u32 D_11377BC;
extern volatile u32 D_11377F4;
extern f32 D_01F27980;
extern f32 D_01F27988;
extern s32 D_01F27990;
extern Q16 D_01F27940;
s32 func_1B8E10(void);
void func_1B7130(SL *, s32, s32);
void func_1B71B0(SL *);
f32 func_1757A0(void);
f32 func_206960(void);
int func_198B10(int sd_no, float volume, void *pos, int status);
s32 func_1995F0(s32);
f32 func_1751B0(f32);
f32 func_175440(f32);
f32 func_1754F0(f32);
void func_19A530(s32, f32, V *);

void func_01F26D90(void) {
    V q;
    SL st;
    Q16 q2;
    s32 n;
    f32 t;
    Pl *p;
    u32 f;
    V *pq;
    Q16 *p2;
    Q16 *s;

    st.n = 0;
    n = func_1B8E10();
    if (n == 0x27) {
        func_1B7130(&st, 0x41, -1);
        if ((D_11377BC >> 6) & 1) {
            func_1B7130(&st, 0x41, 0);
        }
        if ((D_11377BC >> 12) & 1) {
            func_1B7130(&st, 0x43, 0);
        } else {
            func_1B7130(&st, 0x43, 1);
        }
    }
    func_1B71B0(&st);
    if (n == 0x28) {
        if (!((D_11377F4 >> 3) & 1) && PLP->x < D_01F27980) {
            D_01F27988 = 1.5707964f + 3.1415927f * func_1757A0() / 4.0f;
            *(__int128 *)(pq = &q) = 0;
            func_198B10(0x9C70, 1.0f, pq, 6);
            D_11377F4 |= 8;
        }
        if (func_1995F0(0x9C70) != 0) {
            D_01F27988 = D_01F27988 + 3.1415927f * func_206960() / 8.0f;
            D_01F27988 = func_1751B0(D_01F27988);
            t = 2500.0f * func_175440(PLP->rot + D_01F27988);
            p = PLP;
            q.f.x = p->x + t;
            q.f.y = p->y;
            t = 2500.0f * func_1754F0(p->rot + D_01F27988);
            p = PLP;
            q.f.z = p->z + t;
            func_19A530(0x9C70, 1.0f, &q);
        }
    } else if (n == 0x26) {
        if (D_01F27990 != 0) {
            if (PLP->z < -6800.0f) {
                f = D_11377F4;
                if (!((f >> 9) & 1) && !((D_11377BC >> 18) & 1)) {
                    D_11377F4 = f | 0x200;
                    s = &D_01F27940;
                    *(p2 = &q2) = *s;
                    func_198B10(0x9C6C, 1.0f, p2, 2);
                }
            }
        } else if (!(PLP->z <= -6500.0f)) {
            D_01F27990 = 1;
        }
    }
}
