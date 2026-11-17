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

typedef struct Obj {
    u8 pad0[0x10];
    s16 h10;
    s16 h12;
    u8 pad14[0xC];
    f32 f20;
    u8 pad24[4];
    f32 f28;
    u8 pad2C[0x164 - 0x2C];
    f32 f164;
    u8 pad168[0x1DC - 0x168];
    struct Obj *next;
} Obj;
Obj *func_1D1790(void);
s32 func_1B8E60(s32, f32, f32);
void func_1D16A0();
extern s32 D_1137BB0[];

void func_01F25910(void) {
    Obj *p;
    s32 i;

    *(volatile u32 *)0x011377B8 |= 0x10;
    for (p = func_1D1790(); p != NULL; p = p->next) {
        if ((p->h10 >> 8) == 2 && func_1B8E60(0, p->f20, p->f28) == 0x15 && p->f164 <= 0.0f) {
            i = p->h12;
            D_1137BB0[i >> 5] |= 1 << (i & 0x1F);
            func_1D16A0(p, 0, 0);
        }
    }
}
