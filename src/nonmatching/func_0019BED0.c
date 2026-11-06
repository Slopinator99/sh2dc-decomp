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
extern s32 D_010F6BD8;
extern s32 D_010F6BE0;


typedef struct Task {
    s32 x0;
    struct Task *next;
    struct Task *prev;
    s32 xC;
    s32 x10;
    u8 pad[0x200 - 0x14];
} Task;
extern Task *D_010F6BF0[8];
extern Task *D_010F6BE8;

void func_0019BED0(Task *top, u32 size) {
    s32 i;
    s32 *p;
    Task **q;
    Task *t;

    D_010F6BD8 = size >> 9;
    p = (s32 *)top;
    for (i = D_010F6BD8 * 0x200 / sizeof(s32) - 1; i >= 0; i--) {
        *p++ = 0;
    }
    for (i = 0; i < 8; i++) {
        q = &D_010F6BF0[i];
        *q = &top[i];
        t = *q;
        t->next = t;
        t = *q;
        t->prev = t;
    }
    top += 8;
    D_010F6BE8 = top;
    for (i = 8; i < D_010F6BD8 - 1; i++) {
        top->next = top + 1;
        top->x10 = 0;
        top++;
    }
    top->next = NULL;
    top->x10 = 0;
    D_010F6BE0 = D_010F6BD8 - 8;
}
