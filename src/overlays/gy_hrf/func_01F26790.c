/* CFLAGS: -O1,p */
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

typedef struct { __int128 v; } Q16;
void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_198B10(s32, Q16 *, s32, f32);
extern Q16 D_01F27470;

s32 func_01F26790(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(*(volatile s32 *)0x3FF780, 1);
        func_2794A0(0x65);
        src = &D_01F27470;
        pq = &q;
        *pq = *src;
        func_198B10(0x4A4B, pq, 0, 1.0f);
        *(volatile s32 *)0x01137720 = 0xA;
        *(volatile s32 *)0x01137718 = 0;
    case 0xA:
        if (func_1B57F0(4) != 0) {
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xD:
        func_11FF20(*(volatile s32 *)0x3FF780, 0);
        return 1;
    }
    return 0;
}
