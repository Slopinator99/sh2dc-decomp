/* map_DATA_LOAD (src/sh2gfw_all_sysinit.c, beta debug symbols, exact) */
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
void func_00134BE0();
void func_0013D2E0();
void func_0013D330();
void func_0017B5D0();
void func_00188650();
int func_00188770();
void func_00188AB0();
void func_001A6B00();
int func_00264E40();
void func_00265050();
int func_0027C0D0();
void* func_0027C140();
extern char D_00E82B30[];
typedef struct {
    u8 pad[0xC90];
} MapData;
extern MapData D_00E82D80[4];
M2C_UNK func_002414A0();

void func_001A6B00(void) {
    s32 temp_v0;
    s32 var_s0;
    s8 *temp_s1;

    func_00264E40(1, 0, NULL, 0);
    func_00265050();
    for (var_s0 = 0; var_s0 < 4; var_s0++) {
        func_00188650(&D_00E82D80[var_s0]);
    }
    func_00188AB0();
    func_00134BE0();
    func_0013D2E0();
    func_0017B5D0(D_00E82B30, 0x25);
    func_0013D330();
    temp_s1 = func_0027C140();
    temp_v0 = func_0027C0D0();
    func_002414A0(temp_v0, 1);
    func_00188770(temp_v0, temp_s1);
}
