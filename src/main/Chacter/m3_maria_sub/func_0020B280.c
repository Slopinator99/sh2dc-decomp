/* mar_main_close_to (src/Chacter/m3_maria_sub.c, beta debug symbols) */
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
int mar_sub_flg_on();
int mar_sub_flg_check();
int mar_muteki_set();
extern s8 D_011C1900[];
extern u8 D_011C1C93;

void mar_main_close_to(void) {
    s8 *p = D_011C1900;

    if (mar_sub_flg_on(4)) {
        mar_sub_flg_check(2);
        return;
    }
    if (mar_sub_flg_on(0x80) && !(*(f32 *)(p + 0x358) < 2000.0f)) {
        mar_sub_flg_check(7);
        return;
    }
    if (mar_sub_flg_on(0x40) && (!(*(f32 *)(p + 0x358) < 1000.0f) || D_011C1C93 == 0)) {
        mar_sub_flg_check(6);
        return;
    }
    if (mar_sub_flg_on(1)) {
        mar_sub_flg_check(0);
        mar_muteki_set();
    }
}
