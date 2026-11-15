/* EventMessage_Post (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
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
unsigned int func_0021D560(unsigned int Handle, unsigned int EventID, float Value);


typedef struct { u32 Handle; u32 EventID; f32 Value; } Event;
extern Event D_011F1EC0;
s32 func_0021D5D0(Event *);

u32 func_0021D560(u32 Handle, u32 EventID, f32 Value) {
    Event e;
    u32 r;

    r = 0;
    e = D_011F1EC0;
    e.Handle = Handle;
    e.EventID = EventID;
    e.Value = Value;
    if (func_0021D5D0(&e) != 0) {
        r = 1;
    }
    return r;
}
