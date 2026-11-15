/* shCdReadW (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, fill) */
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

extern char D_003C3EA0[];
extern char D_003C3ED0[];
extern s32 D_0116A5E0;
extern s32 D_003663B0;
void func_001D1B60(s32, char *, ...);
void func_001C71E0(void);
void func_001C7220(void);
void func_002A9918(s32, s32);
void func_002A9A58(s32, s32);
s32 func_001C7A60(s32, s32, s32, s32);
void func_002A9060(s32);
s32 func_001C81F0(void);
s32 func_001C80E0(s32);

s32 func_001C7B40(s32 lsn, s32 nsec, s32 buf, s32 mode) {
    s32 r;
    u16 t;
    s32 end;

    t = *(volatile u16 *)0x10001800;
    func_001D1B60(2, D_003C3EA0);
    D_0116A5E0 = 1;
    func_001C71E0();
    D_0116A5E0 = 2;
    end = buf + (nsec << 11);
    func_002A9918(buf, end);
    func_002A9A58(buf, end);
    D_0116A5E0 = 3;
    do {
        D_0116A5E0 = 4;
        r = func_001C7A60(lsn, nsec, buf, mode);
        if (r != 0) {
            D_0116A5E0 = 5;
            func_002A9060(D_003663B0);
            D_0116A5E0 = 6;
            r = func_001C81F0();
            break;
        }
        D_0116A5E0 = 7;
        r = 0x31;
    } while (func_001C80E0(1) == 2);
    D_0116A5E0 = 8;
    func_002A9A58(buf, end);
    func_002A9918(buf, end);
    D_0116A5E0 = 9;
    func_001C7220();
    D_0116A5E0 = 10;
    func_001D1B60(2, D_003C3ED0, (u16)(*(volatile u16 *)0x10001800 - t));
    return r;
}
