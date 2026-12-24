/* CFLAGS: -O2,p */
#pragma opt_propagation off
/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x10]; u16 a, b; } T; typedef struct { s8 p[0x1C]; void *unk1C; } O;
typedef struct { T *p; s32 p4; s16 p8; s8 flag; s8 pB; s32 pC; } Ent;
extern s32 D_004C1280; extern Ent D_004C1284[];
s32 func_00131FB0(s32, f32 *, f32 *, f32 *, T *); void func_001A9F80(T *, void *, s32, s32, s16, f32 *, f32 *, f32 *);
void func_001322E0(s32 f, O *o, T *t) {
    O *p;
    s32 i;
    s32 r;
    f32 a[4], b[4], c[4];
    i = 0;
    p = o;
    if (D_004C1280 == 0) {
        return;
    }
    if (f) {
        while (D_004C1284[i].p != t) {
            i++;
            if (i > D_004C1280) {
                return;
            }
        }
    } else {
        while (D_004C1284[i].p != t) {
            i++;
            if (i >= 32) {
                return;
            }
        }
    }
    if (D_004C1284[i].flag) {
        r = func_00131FB0(i, a, b, c, t);
        if (r >= 0) {
            func_001A9F80(t, p->unk1C, t->a, t->b, r, a, b, c);
        }
    } else {
        do {
            r = func_00131FB0(i, a, b, c, t);
            if (r >= 0) {
                func_001A9F80(t, p->unk1C, t->a, t->b, r, a, b, c);
            }
            if (D_004C1284[i].flag) {
                break;
            }
        } while (D_004C1284[i++].p == t);
    }
}
