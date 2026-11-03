/* step_init_STAGE (src/sh2gfw_all_sysinit.c, beta debug symbols, exact) */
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
M2C_UNK func_0013E920();
M2C_UNK func_0016E870();
M2C_UNK func_00175160();
M2C_UNK func_001889A0();
M2C_UNK func_001A6BF0();
void *func_001E9930(u8, M2C_UNK);
M2C_UNK func_002428D0();
M2C_UNK func_0025CD00();
extern M2C_UNK D_00E75450;
extern void *D_011377A0;

void func_001A6A50(void) {
    void *temp_v0;

    func_001A6BF0();
    func_0016E870();
    func_00175160();
    func_0013E920();
    func_0025CD00(2);
    func_001889A0(M2C_FIELD(D_011377A0, s32 *, 0x24) << 0x10, &D_00E75450);
    temp_v0 = func_001E9930(M2C_FIELD(D_011377A0, s32 *, 0x24), 0);
    if (temp_v0 != NULL) {
        func_002428D0(0, M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(D_011377A0, s32 *, 0x24) << 0x10);
    }
}
