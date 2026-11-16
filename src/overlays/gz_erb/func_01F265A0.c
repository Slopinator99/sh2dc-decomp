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

void func_01F26510();
void func_1A61B0();
void func_17B130();
void func_18EF10();
extern s8 D_01F27930[];
extern s8 D_1F28260[];
extern s8 D_1F27C20[];
extern s8 D_1F27BA0[];
typedef struct { s8 *cur; u8 pad[12]; } Pkt;

void func_01F265A0(void) {
    Pkt p1;
    Pkt p2;
    f32 v[4];
    f32 x;
    f32 lim;
    s32 i;
    s32 hi;
    s32 end;

    p1.cur = D_1F28260;
    p2.cur = D_1F27C20;
    func_01F26510();
    hi = 0x10000000;
    *(volatile s32 *)0x01F27BA0 = hi | 4;
    *(volatile s32 *)0x01F27BA4 = 0;
    *(volatile s32 *)0x01F27BA8 = 0;
    *(volatile s32 *)0x01F27BAC = 0x50000004;
    *(volatile s32 *)0x01F27BBC = 0;
    *(volatile s32 *)0x01F27BB8 = 0xE;
    *(volatile s32 *)0x01F27BB4 = hi;
    *(volatile s32 *)0x01F27BB0 = 0x8003;
    *(volatile u64 *)0x01F27BC8 = 0x3D;
    *(volatile u64 *)0x01F27BC0 = 0x505050;
    *(volatile u64 *)0x01F27BD8 = 0x4E;
    *(volatile u64 *)0x01F27BD0 = 0x3A0001C0;
    *(volatile u64 *)0x01F27BE8 = 0x47;
    *(volatile u64 *)0x01F27BE0 = 0x58002;
    *(volatile __int128 *)0x01F27BF0 = 0;
    *(volatile s32 *)0x01F27BF0 = 0x70000000;
    func_1A61B0(v);
    x = *(f32 *)(*(volatile s8 **)0x003FF780 + 0x24);
    if (x < -15500.0f || ((*(volatile u32 *)0x011377EC >> 24) & 1) || v[1] < -16000.0f) {
        lim = -12000.0f;
    } else if (x < -9750.0f) {
        lim = -4000.0f;
    } else {
        return;
    }
    for (i = 0; i < 4; i++) {
        *(f32 *)(D_01F27930 + i * 64 + 4) = lim;
    }
    for (i = 0; i < 1; i++) {
        func_17B130(D_01F27930 + i * 256, &p1, &p2, 0, 0xC, 4);
    }
    *(__int128 *)p1.cur = 0;
    end = 0x70000000;
    *(s32 *)p1.cur = end;
    *(__int128 *)p2.cur = 0;
    *(s32 *)p2.cur = end;
    func_18EF10(D_1F27BA0);
    func_18EF10(D_1F28260);
    func_18EF10(D_1F27C20);
}
