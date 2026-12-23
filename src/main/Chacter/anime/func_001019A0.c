/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; } V4; typedef struct { f32 m[4][4]; } M4;
typedef struct Sk { struct Sk *next; s32 type; s32 p8[2]; M4 m10; V4 pos; M4 m60; V4 pos2; s8 pB0[0x34]; s32 xE4; } Sk;
typedef struct { u16 x0, x2; s16 x4; u16 x6, x8; u8 xA; } Inf;
typedef struct { Sk *x0; s32 x4; void *x8; s8 pC[0xC]; s32 x18, x1C; s8 p20[4]; s16 x24, x26, x28, x2A; u16 x2C, x2E; s8 x30, x31; Inf *x34, *x38; } An;
extern s32 D_01144FB8; s32 func_00206950(void); void func_00100B20(An *, s32, s32, s32); void *func_001002D0(void *, Sk *, s32, s32 *); void func_001017C0(An *);
s32 func_001019A0(An *ap) {
    s32 result;
    s32 dt;
    s32 inter;
    s32 frame;
    s16 des_frame;
    void *adr;
    Sk *stp;

    dt = func_00206950();
    result = 0;
    inter = 0;
    switch (ap->x31) {
    case -1:
        inter = ap->x2E - ap->x2C;
        inter = inter ? inter : 1;
        func_00100B20(ap, 1, 0, inter);
        break;
    case 0:
        adr = ap->x8;
        func_001002D0(adr, ap->x0, 0, &result);
        func_001002D0(adr, ap->x0, 1, &result);
        ap->x31 = -1;
        break;
    case 1:
{ u16 src = ap->x2C; u16 d = ap->x2E; des_frame = d; frame = src == d ? 1 : 0; }
        ap->x28 = dt * (ap->x38->x4 + ap->x24);
        ap->x1C += ap->x28;
        inter = ap->x2E - ap->x2C;
        inter = inter ? inter : 1;
        while (ap->x1C >= inter << 12) {
            ap->x2C += (u16)inter;
            ap->x1C -= inter << 12;
            frame = 1;
        }
        ap->x18 += ap->x28;
        if (ap->x2C >= ap->x38->x8) {
            ap->x2C = ap->x38->x8;
            ap->x18 = ap->x2C << 12;
            ap->x1C = 0;
            ap->x31 = -1;
        }
        if ((D_01144FB8 >> 6) & 1) {
            ap->x2C = ap->x38->x8;
            frame = 1;
        }
        if (ap->x38->xA == 1) {
            ap->x18 %= ap->x38->x2 << 12;
        } else {
            ap->x18 = ap->x18 > ap->x38->x8 << 12 ? ap->x38->x8 << 12 : ap->x18;
            if (ap->x18 == ap->x38->x8 << 12) {
                ap->x1C = 0;
                ap->x2C = ap->x38->x8;
            }
        }
        if (frame) {
            ap->x2C %= (u32)ap->x38->x2;
            if (des_frame != ap->x2C) {
                for (stp = ap->x0; stp != 0; stp = stp->next) {
                    if (stp->xE4 == 0) {
                        stp->m10 = stp->m60;
                        stp->pos = stp->pos2;
                    }
                }
                adr = ap->x8;
                while (ap->x2E != ap->x2C) {
                    adr = func_001002D0(adr, ap->x0, 0, &result);
                    ap->x2E++;
                }
                ap->x8 = adr;
                for (stp = ap->x0; stp != 0; stp = stp->next) {
                    if (stp->xE4 == 0) {
                        stp->m60 = stp->m10;
                        stp->pos2 = stp->pos;
                    }
                }
            } else {
                for (stp = ap->x0; stp != 0; stp = stp->next) {
                    if (stp->xE4 == 0) {
                        stp->m10 = stp->m60;
                        stp->pos = stp->pos2;
                    }
                }
            }
            adr = ap->x8;
            result = 0;
            inter = 0;
            while (result == 0) {
                if (ap->x2E >= ap->x38->x8) {
                    break;
                }
                adr = func_001002D0(adr, ap->x0, 1, &result);
                ap->x2E++;
                inter++;
            }
            if (ap->x38->xA == 1) {
                ap->x2E %= (u32)ap->x38->x2;
            } else {
                if (ap->x2C == ap->x34->x2 - 1) {
                    ap->x31 = -1;
                }
                if (ap->x2E == ap->x38->x2) {
                    ap->x2E--;
                }
            }
            ap->x8 = adr;
            func_001017C0(ap);
        }
        func_00100B20(ap, 1, 0, inter);
        break;
    case 2:
        adr = ap->x8;
        ap->x8 = func_001002D0(adr, ap->x0, 0, &result);
        result = 0;
        while (result == 0) {
            adr = func_001002D0(adr, ap->x0, 1, &result);
            inter++;
            if (ap->x38->x8 == inter) {
                break;
            }
        }
        ap->x8 = adr;
        ap->x2E += (u16)inter;
        ap->x31 = 1;
        func_001017C0(ap);
        func_00100B20(ap, 1, 0, inter);
        if ((D_01144FB8 >> 6) & 1) {
            func_001019A0(ap);
        }
        break;
    }
    return 0;
}
