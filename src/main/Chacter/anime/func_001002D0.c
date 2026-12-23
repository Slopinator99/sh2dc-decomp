/* CFLAGS: -O2,p */
/* RODATA: 0x3BD800 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 v[4]; } V4 __attribute__((aligned(16))); typedef struct { f32 m[4][4]; } M4 __attribute__((aligned(16)));
typedef struct Sk { struct Sk *next; s32 type; s32 p8[2]; M4 m10; f32 pos[4]; M4 m60; f32 pos2[4]; V4 xB0; s8 pC0[0x20]; s8 xE0, xE1, xE2, xE3; s32 xE4; s8 pE8[8]; } Sk;
f32 func_001000D0(u16 *); void func_002BE148(M4 *, M4 *, V4 *); void func_002BDC88(M4 *, M4 *); extern M4 D_002D0990;
static inline f32 getf(u16 *p) {
    union { s32 i; f32 f; } u;

    s32 h = p[1] << 16;
    u.i = p[0] | h;
    return u.f;
}
static inline f32 gets(u16 *p) {
    union { s32 i; f32 f; } u;

    u.i = *(s16 *)p;
    return u.f;
}
static inline void itof12(register V4 *p) {
    asm {
        .set noreorder
        lqc2 vf4, 0(p)
        vitof12.xyzw vf5, vf4
        sqc2 vf5, 0(p)
        .set reorder
    }
}
static inline void itof15(register V4 *p) {
    asm {
        .set noreorder
        lqc2 vf4, 0(p)
        vitof15.xyzw vf5, vf4
        sqc2 vf5, 0(p)
        .set reorder
    }
}
static inline void rotmat(M4 *d, V4 *r) {
    V4 v;
    M4 m;

    v.v[0] = -r->v[0];
    v.v[1] = -r->v[1];
    v.v[2] = -r->v[2];
    func_002BE148(&m, &D_002D0990, &v);
    func_002BDC88(d, &m);
}
void *func_001002D0(void *anime, Sk *stp, s32 inter, s32 *ret) {
    V4 rot;
    V4 axis;
    Sk dummy;
    s32 bits;
    u16 *sp;
    u32 flag;
    s32 type;

    if (anime == 0) {
        return 0;
    }
    sp = anime;
    flag = sp[0] | (sp[1] << 16);
    sp += 2;
    bits = 8;
    while (stp != 0) {
        if (bits-- == 0) {
            flag = sp[0] | (sp[1] << 16);
            sp += 2;
            bits = 7;
        }
        type = flag & 0xF;
        flag >>= 4;
        stp->xE2 = type & 8;
        type &= ~8;
        if (type == 0) {
            stp->xE0 = 0;
        } else {
            stp->xE0 = 1;
            *ret = 1;
            if (stp->xE4 != 0) {
                dummy.next = stp->next;
                dummy.type = stp->type;
                stp = &dummy;
            }
            switch (type) {
            case 2:
                if (inter == 0) {
                    if (stp->type != 0) {
                        stp->pos[0] = func_001000D0(sp);
                        stp->pos[1] = func_001000D0(sp + 1);
                        stp->pos[2] = func_001000D0(sp + 2);
                        stp->pos[3] = 0.0f;
                        sp += 3;
                    } else {
                        stp->pos[0] = getf(sp);
                        stp->pos[1] = getf(sp + 2);
                        stp->pos[2] = getf(sp + 4);
                        stp->pos[3] = 0.0f;
                        sp += 6;
                    }
                } else {
                    if (stp->type != 0) {
                        stp->pos2[0] = func_001000D0(sp);
                        stp->pos2[1] = func_001000D0(sp + 1);
                        stp->pos2[2] = func_001000D0(sp + 2);
                        stp->pos2[3] = 0.0f;
                        sp += 3;
                    } else {
                        stp->pos2[0] = getf(sp);
                        stp->pos2[1] = getf(sp + 2);
                        stp->pos2[2] = getf(sp + 4);
                        stp->pos2[3] = 0.0f;
                        sp += 6;
                    }
                }
            case 1:
                rot.v[0] = gets(sp);
                rot.v[1] = gets(sp + 1);
                rot.v[2] = gets(sp + 2);
                sp += 3;
                itof12(&rot);
                if (inter == 0) {
                    rotmat(&stp->m10, &rot);
                } else {
                    rotmat(&stp->m60, &rot);
                }
                break;
            case 6:
                if (stp->type != 0) {
                    stp->pos[0] = func_001000D0(sp);
                    stp->pos[1] = func_001000D0(sp + 1);
                    stp->pos[2] = func_001000D0(sp + 2);
                    sp += 3;
                } else {
                    stp->pos[0] = getf(sp);
                    stp->pos[1] = getf(sp + 2);
                    stp->pos[2] = getf(sp + 4);
                    sp += 6;
                }
                goto next;
            case 4:
                *(V4 *)stp->pos = *(V4 *)stp->pos2;
            next:
                if (stp->type != 0) {
                    stp->pos2[0] = func_001000D0(sp);
                    stp->pos2[1] = func_001000D0(sp + 1);
                    stp->pos2[2] = func_001000D0(sp + 2);
                    stp->pos2[3] = 0.0f;
                    sp += 3;
                } else {
                    stp->pos2[0] = func_001000D0(sp);
                    stp->pos2[1] = func_001000D0(sp + 2);
                    stp->pos2[2] = func_001000D0(sp + 4);
                    stp->pos2[3] = 0.0f;
                    sp += 6;
                }
            rots:
                rot.v[0] = gets(sp);
                rot.v[1] = gets(sp + 1);
                rot.v[2] = gets(sp + 2);
                sp += 3;
                itof12(&rot);
                if (inter == 0) {
                    rotmat(&stp->m10, &rot);
                } else {
                    rotmat(&stp->m60, &rot);
                }
                axis.v[0] = gets(sp);
                axis.v[1] = gets(sp + 1);
                axis.v[2] = gets(sp + 2);
                sp += 3;
                itof15(&axis);
                stp->xB0 = axis;
                rot.v[0] = gets(sp);
                itof12(&rot);
                stp->xB0.v[3] = rot.v[0];
                sp += 2;
                break;
            case 3:
                if (inter == 0) {
                    *(V4 *)stp->pos = *(V4 *)stp->pos2;
                }
                goto rots;
            case 5:
                if (stp->type != 0) {
                    stp->pos[0] = func_001000D0(sp);
                    stp->pos[1] = func_001000D0(sp + 1);
                    stp->pos[2] = func_001000D0(sp + 2);
                    stp->pos[3] = 0.0f;
                    sp += 3;
                } else {
                    stp->pos[0] = getf(sp);
                    stp->pos[1] = getf(sp + 2);
                    stp->pos[2] = getf(sp + 4);
                    stp->pos[3] = 0.0f;
                    sp += 6;
                }
                *(V4 *)stp->pos2 = *(V4 *)stp->pos;
                goto rots;
            }
        }
        stp = stp->next;
    }
    return sp;
}
