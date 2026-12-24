/* CFLAGS: -O2,p --tu-context */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { f32 v[4]; } Vec4; typedef struct { f32 m[4][4]; } Mat4;
typedef struct { s32 enable; s32 p4[3]; s32 step; f32 time, phai, phai_range, x20, theta_range, x28[3], v0, next; u16 count; } Glass;
typedef struct { s8 p[0x10]; f32 pos[4], dir[4]; } Elem;
typedef struct { s32 type, x04, x08, pad0C; f32 pos[4], dir[4], pad30[4]; } Desc;
void func_002497C0(Glass *, Elem *); u32 func_0029A248(void); f32 func_002A48A8(f32, f32); f32 func_002A4380(f32); u32 func_002C1CF0(f32); f64 func_002C1DF0(f32);
void func_002BDE38(f32 *, f32 *); void func_002BDEB0(Mat4 *); void func_002BE0A0(Mat4 *, Mat4 *, f32); void func_002BDFF8(Mat4 *, Mat4 *, f32); void func_002BDB88(f32 *, Mat4 *, f32 *);
void func_0025BF20(Desc *); void func_001EA410(s8 *, f64); extern s8 D_003C9030[];
static inline f32 deg(f32 x) {
    return 57.295776f * x;
}
static inline f32 deg2(f32 x) {
    return x * 57.295776f;
}
static inline f32 rr(u32 n, f32 w) {
    return 0.017453292f * (func_0029A248() % n) - 0.5f * w;
}
static inline f32 Wrap(f32 rad_omega) {
    f32 rad;

    if (!(rad_omega <= 0.0f)) {
        rad = func_002A48A8(rad_omega, 6.2831855f);
        if (!(rad <= 3.1415927f)) {
            rad -= 6.2831855f;
        }
    } else {
        rad = func_002A48A8(rad_omega, -6.2831855f);
        if (rad < -3.1415927f) {
            rad += 6.2831855f;
        }
    }
    return rad;
}
/* the last double user before this function in the original file; dropped after compiling (mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
u32 func_00249920(void *pBlock, Elem *pE) {
    u32 result = 1;
    Glass *o = pBlock;
    f32 diff;
    u32 n;
    u32 count_i;
    u32 i;
    u32 max;
    u32 free;
    Desc d;
    u32 phai_range;
    u32 theta_range;
    f32 v0_range;
    f32 v0_plus;
    f32 ratio;
    f32 phai;
    f32 theta;
    f32 *src_location;
    f32 *src_direction;
    f32 *dst_direction;
    Mat4 mat;
    f32 vx0_plus;
    f32 vz0_range;
    f32 vz0_plus;
    f32 vx0_range;

    switch (o->step) {
    case 0:
        func_002497C0(o, pE);
        o->step++;
        break;
    case 1:
        if (o->time > o->next) {
            n = (o->time - o->next) / 0.006f;
            count_i = 1;
            free = 50 - o->count;
            if (free == 0) {
                count_i = free;
            } else if (n > 1) {
                count_i *= n;
            }
            for (i = 0; i < count_i; i++) {
                phai_range = deg(o->phai_range);
                theta_range = 57.295776f * (2.0f * o->theta_range);
                v0_range = o->v0;
                v0_plus = func_0029A248() % (u32)v0_range;
                ratio = 0.3f * (o->v0 * func_002A4380(o->phai));
                theta = phai = 0.0f;
                src_location = pE->pos;
                src_direction = pE->dir;
                dst_direction = d.dir;
                if (phai_range != 0.0f) {
                    phai = 0.017453292f * (func_0029A248() % phai_range) - 0.5f * o->phai_range;
                }
                if (theta_range != 0.0f) {
                    theta = 0.017453292f * (func_0029A248() % theta_range) - o->theta_range;
                }
                if (ratio < 0.0f) {
                    ratio *= -1.0f;
                }
                func_002BDE38(d.pos, src_location);
                func_002BDEB0(&mat);
                theta = Wrap(theta);
                phai = Wrap(phai);
                func_002BDFF8(&mat, &mat, theta);
                func_002BE0A0(&mat, &mat, phai);
                func_002BDE38(dst_direction, src_direction);
                dst_direction[0] += ratio;
                dst_direction[2] += ratio;
                vx0_range = dst_direction[0];
                vx0_plus = 0.0f;
                vz0_range = dst_direction[2];
                vz0_plus = 0.0f;
                if (vx0_range != 0.0f) {
                    if (vx0_range < 0.0f) {
                        vx0_range = -vx0_range;
                    }
                    vx0_plus = func_0029A248() % (u32)vx0_range - 0.5f * vx0_range;
                }
                if (vz0_range != 0.0f) {
                    if (dst_direction[2] < 0.0f) {
                        vz0_range = -vz0_range;
                    }
                    vz0_plus = func_0029A248() % (u32)vz0_range - 0.5f * vz0_range;
                }
                dst_direction[0] += vx0_plus;
                dst_direction[2] += vz0_plus;
                func_002BDB88(dst_direction, &mat, dst_direction);
                d.x04 = 0;
                d.x08 = 0;
                d.type = 21;
                func_0025BF20(&d);
                o->count++;
                o->next += 0.006f;
            }
        }
        if (o->time > 0.3f) {
            o->step++;
        }
        break;
    case 2:
    default:
        o->enable = 0;
        result = 0;
        func_001EA410(D_003C9030, o->time);
        break;
    }
    o->time += 0.033333335f;
    return result;
}
