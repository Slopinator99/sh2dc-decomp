/* CFLAGS: -O2,p */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef double f64; typedef int u128 __attribute__((mode(TI)));
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
static void func_0012B2C0(void *arg0) {
    M2C_FIELD(arg0, s64 *, 0) = 0x2000000C;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x5000000C;
    M2C_FIELD(arg0, s64 *, 0x10) = 0xB03DC00000008001ULL;
    M2C_FIELD(arg0, s64 *, 0x18) = 0x0412412412EEULL;
    M2C_FIELD(arg0, s64 *, 0x28) = 6;
    M2C_FIELD(arg0, s64 *, 0x38) = 8;
}

static void func_0012B320(u64 *p) {
    f32 q;

    p[0] = 0x20000016;
    ((s32 *)p)[2] = 0;
    ((s32 *)p)[3] = 0x50000016;
    p[2] = 0xB03DC00000008001ULL;
    p[3] = 0x0412412412EEULL;
    p[5] = 6;
    p[7] = 8;
    p[0x1A] = 0x9039C00000008001ULL;
    p[0x1B] = 0x000424242EEEULL;
    p[0x1D] = 6;
    p[0x1E] = 4;
    p[0x1F] = 8;
    q = 1.0f;
    p[0x20] = ((u64)*(u32 *)&q << 32) | 0x80808080ULL;
    p[0x21] = 1;
    *(f32 *)((s8 *)p + 0x158) = 1.0f;
    *(f32 *)((s8 *)p + 0x138) = 1.0f;
    *(f32 *)((s8 *)p + 0x118) = 1.0f;
}

typedef struct { s8 pad[0xE2A0]; u64 tex; } Big;
extern Big *D_0046FE80;
static void func_0012B400(u64 *p) {
    p[0] = 0x2000001A;
    ((s32 *)p)[2] = 0;
    ((s32 *)p)[3] = 0x5000001A;
    p[2] = 0xB03DC00000008001ULL;
    p[3] = 0x0412412412EEULL;
    p[5] = 6;
    p[7] = 8;
    p[0x1A] = 0xD039C00000008001ULL;
    p[0x1B] = 0x000EE4242421EEEEULL;
    p[0x1C] = D_0046FE80->tex;
    p[0x1D] = 6;
    p[0x1E] = 5;
    p[0x1F] = 8;
    p[0x20] = 0x48;
    p[0x21] = 0x42;
    p[0x22] = 0;
    p[0x23] = 0x3D;
    *(f32 *)((s8 *)p + 0x178) = 1.0f;
    *(f32 *)((s8 *)p + 0x158) = 1.0f;
    *(f32 *)((s8 *)p + 0x138) = 1.0f;
    p[0x32] = 0x44;
    p[0x33] = 0x42;
    p[0x35] = 0x3D;
}

static void func_0012B500(u64 *p) {
    f32 q;

    p[0] = 0x20000024;
    ((s32 *)p)[2] = 0;
    ((s32 *)p)[3] = 0x50000024;
    p[2] = 0xB03DC00000008001ULL;
    p[3] = 0x0412412412EEULL;
    p[5] = 6;
    p[7] = 8;
    p[0x1A] = 0x9039C00000008001ULL;
    p[0x1B] = 0x000424242EEEULL;
    p[0x1D] = 6;
    p[0x1E] = 4;
    p[0x1F] = 8;
    q = 1.0f;
    p[0x20] = ((u64)*(u32 *)&q << 32) | 0x80808080ULL;
    p[0x21] = 1;
    *(f32 *)((s8 *)p + 0x158) = 1.0f;
    *(f32 *)((s8 *)p + 0x138) = 1.0f;
    *(f32 *)((s8 *)p + 0x118) = 1.0f;
    p[0x2E] = 0xD039C00000008001ULL;
    p[0x2F] = 0x000EE4242421EEEEULL;
    p[0x30] = D_0046FE80->tex;
    p[0x31] = 6;
    p[0x32] = 5;
    p[0x33] = 8;
    p[0x34] = 0x48;
    p[0x35] = 0x42;
    p[0x36] = 0;
    p[0x37] = 0x3D;
    *(f32 *)((s8 *)p + 0x218) = 1.0f;
    *(f32 *)((s8 *)p + 0x1F8) = 1.0f;
    *(f32 *)((s8 *)p + 0x1D8) = 1.0f;
    p[0x46] = 0x44;
    p[0x47] = 0x42;
    p[0x49] = 0x3D;
}

static void func_0012B670(u64 *p) {
    p[0] = 0x2000001A;
    ((s32 *)p)[2] = 0;
    ((s32 *)p)[3] = 0x5000001A;
    p[2] = 0xD039C00000008001ULL;
    p[3] = 0x000EE4242421EEEEULL;
    p[4] = D_0046FE80->tex;
    p[5] = 6;
    p[6] = 5;
    p[7] = 8;
    p[8] = 0x48;
    p[9] = 0x42;
    p[10] = 0;
    p[11] = 0x3D;
    *(f32 *)((s8 *)p + 0xB8) = 1.0f;
    *(f32 *)((s8 *)p + 0x98) = 1.0f;
    *(f32 *)((s8 *)p + 0x78) = 1.0f;
    p[0x1A] = 0x44;
    p[0x1B] = 0x42;
    p[0x1D] = 0x3D;
    p[0x1E] = 0xB03DC00000008001ULL;
    p[0x1F] = 0x0412412412EEULL;
    p[0x21] = 6;
    p[0x23] = 8;
}

void func_0012B770(s8 *p) {
    func_0012B2C0((void *)p);
    func_0012B2C0((void *)(p + 0xD0));
    func_0012B320((u64 *)(p + 0x1A0));
    func_0012B320((u64 *)(p + 0x310));
    func_0012B400((u64 *)(p + 0x480));
    func_0012B400((u64 *)(p + 0x630));
    func_0012B500((u64 *)(p + 0x7E0));
    func_0012B500((u64 *)(p + 0xA30));
    func_0012B670((u64 *)(p + 0xC80));
    func_0012B670((u64 *)(p + 0xE30));
}
