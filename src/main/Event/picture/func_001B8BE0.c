/* CFLAGS: -O1,p */
/* PictureLoadImage (src/Event/picture.c, beta debug symbols, gap) */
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
void func_00176040(u64, s32, s32, s32);
void func_001760A0(u64);
void func_00176530(s32);
void func_00176580(void *, s16, s16, s16, s32, s32, s16, s16);
void func_00176820(void);
s32 func_00195B70(void);
extern u64 *D_0064D810;

void func_001B8BE0(u8 *data, s32 y, s32 tbp, s32 cbp) {
    u8 *tex;
    u8 *clut;
    s32 w;
    s32 rem;
    s32 i;
    s32 n;
    u8 cw;
    u64 *p;
    u64 v;

    tex = data + *(s32 *)(data + 4);
    clut = data + *(s32 *)(data + 8);
    w = *(u16 *)(tex + 8) >> tex[0x1A];
    rem = *(u32 *)(tex + 0x10) >> 2;
    if (tbp == -1) {
        tbp = func_00195B70();
    }
    if (cbp == -1) {
        cbp = 0x3640;
    }
    func_00176530((u16)(y + 0x10));
    for (i = 0; rem != 0; i++) {
        if (rem > 0x10000) {
            n = 0x10000;
        } else {
            n = rem;
        }
        rem -= n;
        func_00176580(tex + tex[0xD] + (i << 18) + 0x30, tbp + (i << 10), w >> 6, tex[0x18], 0, 0, w, n / w);
    }
    if (tex[0x19] != 0) {
        cw = clut[0xE];
        func_00176580(clut + *(s32 *)(clut + 8) + 0x30, cbp, cw >> 6, 0, 0, 0, cw, clut[0xF]);
    }
    func_00176820();
    func_00176040(0x1000000000008000ULL, 0xE, ((0x100 - y) & 0xFFFF) - 0x10000, (y + 0x10) & 0xFFFF);
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = 0;
    v = 0x3F;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
    func_001760A0(v);
}
