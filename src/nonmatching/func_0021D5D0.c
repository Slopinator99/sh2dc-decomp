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
u32 EventMessageQueue_Length_Get();
extern void *D_00375DC8;
extern M2C_UNK _EventQueue;

s32 EventMessageQueue_enQueue(void *arg0) {
    s32 var_s1;
    u32 temp_a0;
    u32 temp_v0;
    void *temp_v1;

    var_s1 = 0;
    temp_v0 = EventMessageQueue_Length_Get();
    if (M2C_FIELD(D_00375DC8, u32 *, 0x14) < temp_v0) {
        temp_a0 = M2C_FIELD(D_00375DC8, u32 *, 0xC);
        M2C_FIELD(D_00375DC8, u32 *, 0xC) = temp_a0 + 1;
        temp_v1 = &_EventQueue + (temp_a0 * 0xC);
        M2C_FIELD(temp_v1, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0);
        M2C_FIELD(temp_v1, f32 *, 4) = M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(temp_v1, f32 *, 8) = M2C_FIELD(arg0, f32 *, 8);
        M2C_FIELD(D_00375DC8, u32 *, 0xC) = M2C_FIELD(D_00375DC8, u32 *, 0xC) % temp_v0;
        M2C_FIELD(D_00375DC8, u32 *, 0x14) = M2C_FIELD(D_00375DC8, u32 *, 0x14) + 1;
        var_s1 = 1;
    }
    return var_s1;
}
