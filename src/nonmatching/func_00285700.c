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
int func_00265CB0();
int func_00265D20();
int func_00265FC0();
int func_002662F0();
void func_00285700();
extern char D_012246C0[];
extern char D_0122C6C0[];
extern char D_012346D8[];
extern int D_01234730;

void func_00285700(void) {
    func_00265CB0(D_012246C0 + 0x8000);
    func_00265D20(D_0122C6C0, &D_01234730);
    func_00265FC0(D_0122C6C0);
    func_002662F0(D_0122C6C0, D_012346D8, 2, 2, M2C_ERROR(/* Read from unset register $a4 */), M2C_ERROR(/* Read from unset register $a5 */), M2C_ERROR(/* Read from unset register $a6 */), M2C_ERROR(/* Read from unset register $a7 */));
}
