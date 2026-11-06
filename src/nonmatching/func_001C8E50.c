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

s32 func_001C8E50(u8 *p) {
    s32 btn;
    s32 type;
    s32 d;
    s32 v;

    if (p == NULL) {
        return 0;
    }
    if (p[0] == 0) {
        type = p[1];
        btn = (u16)((p[3] << 8) | p[2]);
    } else {
        type = 0;
        btn = 0;
    }
    if (type == 0x79) {
        if (p[0xC] == 0) {
            p[0xC] = ((u16)btn & 0x1000) != 0;
        }
        if (p[0xD] == 0) {
            p[0xD] = ((u16)btn & 0x2000) != 0;
        }
        if (p[0xE] == 0) {
            p[0xE] = ((u16)btn & 0x4000) != 0;
        }
        if (p[0xF] == 0) {
            p[0xF] = ((u16)btn & 0x8000) != 0;
        }
        if (p[0x10] == 0) {
            p[0x10] = ((u16)btn & 0x400) != 0;
        }
        if (p[0x11] == 0) {
            p[0x11] = ((u16)btn & 0x800) != 0;
        }
        if (p[0x12] == 0) {
            p[0x12] = ((u16)btn & 0x100) != 0;
        }
        if (p[0x13] == 0) {
            p[0x13] = ((u16)btn & 0x200) != 0;
        }
        if (p[0x8] == 0) {
            p[0x8] = ((u16)btn & 0x20) != 0;
        }
        if (p[0x9] == 0) {
            p[0x9] = ((u16)btn & 0x80) != 0;
        }
        if (p[0xA] == 0) {
            p[0xA] = ((u16)btn & 0x10) != 0;
        }
        if (p[0xB] == 0) {
            p[0xB] = ((u16)btn & 0x40) != 0;
        }
    } else {
        p[0xC] = -(((u16)btn & 0x1000) != 0);
        p[0xD] = -(((u16)btn & 0x2000) != 0);
        p[0xE] = -(((u16)btn & 0x4000) != 0);
        p[0xF] = -(((u16)btn & 0x8000) != 0);
        p[0x10] = -(((u16)btn & 0x400) != 0);
        p[0x11] = -(((u16)btn & 0x800) != 0);
        p[0x12] = -(((u16)btn & 0x100) != 0);
        p[0x13] = -(((u16)btn & 0x200) != 0);
        p[0x8] = -(((u16)btn & 0x20) != 0);
        p[0x9] = -(((u16)btn & 0x80) != 0);
        p[0xA] = -(((u16)btn & 0x10) != 0);
        p[0xB] = -(((u16)btn & 0x40) != 0);
    }
    switch (type >> 4) {
    case 0:
    case 1:
    case 3:
    case 4:
        p[4] = 0x80;
        p[5] = 0x80;
        p[6] = 0x80;
        p[7] = 0x80;
        p[0x18] = 0x80;
        p[0x19] = 0x80;
        break;
    }
    d = p[8] - p[9];
    v = d >> 1;
    if (v == 0 && d != 0) {
        if (d > 0) {
            v = 1;
        }
        if (d < 0) {
            v = 0;
        }
    }
    p[0x18] = v + 0x80;
    d = p[0xB] - p[0xA];
    v = d >> 1;
    if (v == 0 && d != 0) {
        if (d > 0) {
            v = 1;
        }
        if (d < 0) {
            v = 0;
        }
    }
    p[0x19] = v + 0x80;
    p[0x14] = -(((u16)btn & 2) != 0);
    p[0x15] = -(((u16)btn & 4) != 0);
    p[0x16] = -(((u16)btn & 8) != 0);
    p[0x17] = -(((u16)btn & 1) != 0);
    return 1;
}
