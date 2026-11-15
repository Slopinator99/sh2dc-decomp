/* sh2ScfMakeDateStrByLocalTimeFromJST (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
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
M2C_UNK func_00244070();

typedef struct {
    u8 stat;
    u8 second;
    u8 minute;
    u8 hour;
    u8 pad;
    u8 day;
    u8 month;
    u8 year;
} sceCdCLOCK;

void func_00214360(sceCdCLOCK *);
s32 func_00243DC0(u8);
s32 func_00243E00(s8 *, s32, s32, s32);

s32 func_00243EB0(s8 *datestr, sceCdCLOCK *rtc) {
    sceCdCLOCK t;
    s32 year;
    s32 month;
    s32 day;

    t = *rtc;
    func_00214360(&t);
    year = func_00243DC0(t.year) + 2000;
    month = func_00243DC0(t.month);
    day = func_00243DC0(t.day);
    if (t.year == 0x99 && rtc->year == 0) {
        year -= 100;
    }
    if (t.year == 0 && rtc->year == 0x99) {
        year += 100;
    }
    return func_00243E00(datestr, year, month, day);
}
