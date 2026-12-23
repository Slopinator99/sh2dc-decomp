/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { f32 v[4]; } Vec4; typedef struct { f32 m[4][4]; } Mat4;
typedef struct { s32 enable; s32 p4[3]; s32 step; f32 time, phai, phai_range, x20, theta_range, x28[3], v0, next[2]; u16 count[2]; } Glass;
typedef struct { s8 p[0x10]; f32 pos[4], dir[4]; } Elem;
typedef struct { s32 type, x04, x08, pad0C; f32 pos[4], dir[4], p30[2]; s32 kind, p3C; } Desc;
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
extern f32 D_0039AA18[];
void func_00247C10(Glass *o, f32 *src_location, f32 *src_direction, u32 Kind) {
    Desc d;
    u32 phai_range;
    u32 theta_range;
    f32 v0_range;
    f32 v0_plus;
    f32 ratio;
    f32 phai;
    f32 theta;
    f32 *dst_location;
    f32 *dst_direction;
    Mat4 mat;
    f32 vx0_plus;
    f32 vz0_range;
    f32 vz0_plus;
    f32 vx0_range;

    phai_range = deg(o->phai_range);
    theta_range = 57.295776f * (2.0f * o->theta_range);
    v0_range = o->v0;
    v0_plus = func_0029A248() % (u32)v0_range;
    ratio = o->v0 * func_002A4380(o->phai);
    theta = phai = 0.0f;
    dst_location = d.pos;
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
    func_002BDE38(dst_location, src_location);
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
    d.kind = Kind;
    d.x04 = 0;
    d.x08 = 0;
    d.type = 11;
    func_0025BF20(&d);
    o->count[Kind]++;
    o->next[Kind] += D_0039AA18[Kind];
}
