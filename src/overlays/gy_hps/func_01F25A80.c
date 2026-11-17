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

typedef struct { s32 pad[37]; f32 f94; } Obj;
Obj *func_241150(void);
s32 func_1BDA30(void);

void func_01F25A80(void) {
    Obj *p;
    f32 f;

    p = func_241150();
    switch (func_1BDA30()) {
    case 0x30:
    case 0x31:
    case 0x32:
        *(volatile f32 *)0x002D6B38 = 7500.0f;
        *(volatile f32 *)0x002D6B2C = 1.0f;
        break;
    case 0:
    default:
        f = p->f94;
        if (f != 0.0f) {
            *(volatile f32 *)0x002D6B38 = f;
        } else {
            *(volatile f32 *)0x002D6B38 = 7500.0f;
        }
        *(volatile f32 *)0x002D6B2C = 100.0f;
        break;
    }
}
