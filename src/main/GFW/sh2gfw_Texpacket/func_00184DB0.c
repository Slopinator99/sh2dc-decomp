/* CFLAGS: -O2,p */
#include "version.h"
/* sh2gfw_set_TexToTrasMan (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, gap) */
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
s32 func_001850C0(void);
void func_00185450(s32, s32, s32, s32, s32);
extern volatile s32 D_00E55E70;

s32 func_00184DB0(s16 *cnt, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 ret;
    s32 code;

    D_00E55E70++;
    D_00E55E70;
    ret = func_001850C0();
    func_00185450(ret, arg1, arg2, arg3, arg4);
    cnt[0xC]++;
    (*(s32 *)&cnt[0x520])++;
    code = arg4 & 0xFFFF;
    switch (code & 0xF000) {
    case 0x5000:
    case 0x6000:
    case 0x7000:
        if (code >= 0x7000) {
            cnt[0]++;
        } else if (code < 0x1B58 && code > 0x1770) {
            cnt[1]++;
        } else {
            cnt[2]++;
        }
        cnt[0xD]++;
        break;
    case 0xE000:
        cnt[0xE]++;
        break;
    case 0xD000:
        (*(u16 *)&cnt[0x524])++;
        break;
    default:
        if (code >= 0x100 && code < V2001S(0x12F, 0x12F, 0x12E)) {
            cnt[4]++;
        } else if (code >= 0x200 && code < 0x212) {
            cnt[5]++;
        } else if (code >= 0x300 && code < 0x314) {
            cnt[6]++;
        } else if (code >= 0x700 && code < 0x748) {
            cnt[7]++;
        } else if (code >= 0x800 && code < V2001S(0x82D, 0x82D, 0x82B)) {
            cnt[0xB]++;
        } else if (code >= 0x500 && code < V2001S(0x573, 0x571, 0x562)) {
            cnt[9]++;
        } else if (code >= 0x400 && code < V2001(0x462, 0x446)) {
            cnt[0xA]++;
        } else {
            cnt[3]++;
        }
        cnt[8]++;
        break;
    }
    D_00E55E70--;
    return ret;
}
