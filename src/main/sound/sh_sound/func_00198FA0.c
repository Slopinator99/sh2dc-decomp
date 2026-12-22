/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 no; s8 p4[0x23]; u8 vol; s16 pan; s8 p2A[0x16]; } Se; extern Se D_010F1A70[]; s32 func_001DAA30(s32); s32 func_00199250(f32 *); s32 func_00199350(f32, f32 *); f32 func_00206960(void); s32 func_002875D0(s32, s32, s32, s32);
static inline s32 f2i(register f32 x) {
    register s32 r;
    asm {
        cvt.w.s x, x
        mfc1 r, x
    }
    return r;
}
s32 func_00198FA0(s32 no, f32 vol, f32 *pos, s32 st) {
    s32 dir;
    s32 dist;
    s32 work;
    s32 i;
    s32 ret;
    if (no == 0) {
        return 15;
    }
    if (func_001DAA30(1)) {
        return 16;
    }
    if (pos == 0) {
        dir = 0;
        dist = f2i(255.0f - 255.0f * vol);
    } else {
        dir = func_00199250(pos);
        if (st & 4) {
            dist = 255 - f2i(255.0f * vol);
        } else {
            dist = func_00199350(vol, pos);
        }
    }
    if (st & 8) {
        for (i = 0; i < 4; i++) {
            if (no == D_010F1A70[i].no) {
                break;
            }
        }
        work = f2i(128.0f * func_00206960());
        if (dist < D_010F1A70[i].vol - work) {
            dist = D_010F1A70[i].vol - work;
        } else if (dist > work + D_010F1A70[i].vol) {
            dist = work + D_010F1A70[i].vol;
        }
        D_010F1A70[i].vol = dist;
        if (dir < D_010F1A70[i].pan - work) {
            dir = D_010F1A70[i].pan - work;
        } else if (dir > work + D_010F1A70[i].pan) {
            dir = work + D_010F1A70[i].pan;
        }
        D_010F1A70[i].pan = dir;
    }
    ret = func_002875D0(no, dir, dist, 0);
    if (ret != -1) {
        ret = 16;
    }
    return ret;
}
