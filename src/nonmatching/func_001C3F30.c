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
int func_00198A60(int sd_no, float volume, int stereo);
void func_001C3F30();
extern char D_01148FC0[];
extern short D_01169084;
extern short D_01169A0E;
extern s16 D_01169A0C;

void func_001C3F30(void) {
    s16 temp_v0;

    if (D_01169084 == 4) {
        if (D_01169A0C == -1) {
            D_01169A0E = 1;
        } else {
            temp_v0 = M2C_FIELD(D_01148FC0, s16 *, 0x20A4E) + 1;
            M2C_FIELD(D_01148FC0, s16 *, 0x20A4E) = temp_v0;
            if (((temp_v0 << 0x30) >> 0x30) >= D_01169A0C) {
                D_01169A0E = 0;
            }
        }
        func_00198A60(0x2710, 1.0f, 0);
    }
}
