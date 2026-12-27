/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; } V4 __attribute__((aligned(16)));
static inline void cpv(register V4 *s, register V4 *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
typedef struct { s32 id; s32 p4[3]; V4 pos; f32 vol; s16 room; u8 on, bank; s16 p28, x2A; f32 time; f32 fade; s32 p34[3]; } Se;
typedef struct { s8 p[0x20]; f32 x, y, z; } Pl;
extern Se D_010F1A70[4]; extern Pl *D_003FF780; extern s32 D_01101B84, D_01101B88; extern V4 D_002E1C60;
s32 func_001B8E10(void); void func_0019A640(s32); f32 func_00206960(void); s32 func_00198FA0(s32, f32, V4 *, s32);
static inline f32 maxf(register f32 a, register f32 b) {
    asm {
        max.s a, a, b
    }
    return a;
}
static inline f32 minf(register f32 a, register f32 b) {
    asm {
        min.s a, a, b
    }
    return a;
}
static inline f32 clampf(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
void func_00199CF0(void) {
    s32 room;
    s32 i;
    f32 volume;
    s32 ret;

    if (D_003FF780) {
        room = func_001B8E10();
    } else {
        room = 0;
    }
    for (i = 0; i < 4; i++) {
        if (D_010F1A70[i].id == 0) {
            continue;
        }
        if (D_01101B84 == 0xF && D_01101B88 == 4 && room && room != D_010F1A70[i].room) {
            func_0019A640(D_010F1A70[i].id);
            continue;
        }
        if (room == 0xA7 && D_010F1A70[i].id == 0x44C6) {
            D_010F1A70[i].vol = 1.0f;
            cpv(&D_002E1C60, &D_010F1A70[i].pos);
            D_010F1A70[i].x2A = 0xC;
            if (D_010F1A70[i].bank > 8) {
                D_010F1A70[i].bank -= 8;
            }
        }
        if (D_010F1A70[i].id == 0x3CF0) {
            if (D_003FF780->z < -1e+04f) {
                D_010F1A70[i].on = 0;
            } else {
                D_010F1A70[i].on = 1;
                D_010F1A70[i].pos.x = D_003FF780->x;
                D_010F1A70[i].pos.y = 2400.0f;
                D_010F1A70[i].pos.z = -1e+04f;
            }
        }
        switch (D_01101B88) {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            volume = 0.5f;
            break;
        default:
            volume = 1.0f;
            break;
        }
        if (D_010F1A70[i].fade > volume) {
            D_010F1A70[i].fade = maxf(D_010F1A70[i].fade - func_00206960() / 2.0f, volume);
        } else if (D_010F1A70[i].fade < volume) {
            D_010F1A70[i].fade = minf(D_010F1A70[i].fade + func_00206960() / 2.0f, volume);
        }
        if (D_010F1A70[i].on) {
            ret = func_00198FA0(D_010F1A70[i].id, D_010F1A70[i].vol * D_010F1A70[i].fade, &D_010F1A70[i].pos, D_010F1A70[i].x2A);
        } else {
            ret = func_00198FA0(D_010F1A70[i].id, D_010F1A70[i].vol * D_010F1A70[i].fade, 0, D_010F1A70[i].x2A);
        }
        if (ret == -1) {
            func_0019A640(D_010F1A70[i].id);
        }
        D_010F1A70[i].time += func_00206960();
    }
}
