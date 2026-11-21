/* CFLAGS: -O2,s */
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
extern M2C_UNK D_00366420;
extern M2C_UNK D_00366430;
extern M2C_UNK D_00366440;
extern M2C_UNK D_00366450;
extern M2C_UNK D_00366460;
extern M2C_UNK D_00366470;
extern M2C_UNK D_00366480;
extern M2C_UNK D_00366490;
extern M2C_UNK D_003664A0;
extern M2C_UNK D_003664B0;
extern M2C_UNK D_003664C0;
extern M2C_UNK D_003664D0;
extern M2C_UNK D_003664E0;
extern M2C_UNK D_003664F0;
extern M2C_UNK D_00366500;
extern M2C_UNK D_00366510;
extern M2C_UNK D_00366550;

s32 func_001C91F0(s8 *arg0) {
    s32 var_a1;
    s32 var_v0;
    u8 *temp_a2;
    u8 temp_v0;
    u8 temp_v0_10;
    u8 temp_v0_11;
    u8 temp_v0_12;
    u8 temp_v0_13;
    u8 temp_v0_14;
    u8 temp_v0_15;
    u8 temp_v0_16;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v0_7;
    u8 temp_v0_8;
    u8 temp_v0_9;
    u8 temp_v1;

    if (arg0 == NULL) {
        return 0;
    }
    temp_v0 = M2C_FIELD(arg0, u8 *, 8);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, u8 *, 8) = *((M2C_UNK *)((s8 *)&D_00366420 + (((temp_v0 & 0xFF) >> 4))));
    }
    temp_v0_2 = M2C_FIELD(arg0, u8 *, 9);
    if (temp_v0_2 != 0) {
        M2C_FIELD(arg0, u8 *, 9) = *((M2C_UNK *)((s8 *)&D_00366430 + (((temp_v0_2 & 0xFF) >> 4))));
    }
    temp_v0_3 = M2C_FIELD(arg0, u8 *, 0xA);
    if (temp_v0_3 != 0) {
        M2C_FIELD(arg0, u8 *, 0xA) = *((M2C_UNK *)((s8 *)&D_00366440 + (((temp_v0_3 & 0xFF) >> 4))));
    }
    temp_v0_4 = M2C_FIELD(arg0, u8 *, 0xB);
    if (temp_v0_4 != 0) {
        M2C_FIELD(arg0, u8 *, 0xB) = *((M2C_UNK *)((s8 *)&D_00366450 + (((temp_v0_4 & 0xFF) >> 4))));
    }
    temp_v0_5 = M2C_FIELD(arg0, u8 *, 0xC);
    if (temp_v0_5 != 0) {
        M2C_FIELD(arg0, u8 *, 0xC) = *((M2C_UNK *)((s8 *)&D_00366460 + (((temp_v0_5 & 0xFF) >> 4))));
    }
    temp_v0_6 = M2C_FIELD(arg0, u8 *, 0xD);
    if (temp_v0_6 != 0) {
        M2C_FIELD(arg0, u8 *, 0xD) = *((M2C_UNK *)((s8 *)&D_00366470 + (((temp_v0_6 & 0xFF) >> 4))));
    }
    temp_v0_7 = M2C_FIELD(arg0, u8 *, 0xE);
    if (temp_v0_7 != 0) {
        M2C_FIELD(arg0, u8 *, 0xE) = *((M2C_UNK *)((s8 *)&D_00366480 + (((temp_v0_7 & 0xFF) >> 4))));
    }
    temp_v0_8 = M2C_FIELD(arg0, u8 *, 0xF);
    if (temp_v0_8 != 0) {
        M2C_FIELD(arg0, u8 *, 0xF) = *((M2C_UNK *)((s8 *)&D_00366490 + (((temp_v0_8 & 0xFF) >> 4))));
    }
    temp_v0_9 = M2C_FIELD(arg0, u8 *, 0x10);
    if (temp_v0_9 != 0) {
        M2C_FIELD(arg0, u8 *, 0x10) = *((M2C_UNK *)((s8 *)&D_003664A0 + (((temp_v0_9 & 0xFF) >> 4))));
    }
    temp_v0_10 = M2C_FIELD(arg0, u8 *, 0x11);
    if (temp_v0_10 != 0) {
        M2C_FIELD(arg0, u8 *, 0x11) = *((M2C_UNK *)((s8 *)&D_003664B0 + (((temp_v0_10 & 0xFF) >> 4))));
    }
    temp_v0_11 = M2C_FIELD(arg0, u8 *, 0x12);
    if (temp_v0_11 != 0) {
        M2C_FIELD(arg0, u8 *, 0x12) = *((M2C_UNK *)((s8 *)&D_003664C0 + (((temp_v0_11 & 0xFF) >> 4))));
    }
    temp_v0_12 = M2C_FIELD(arg0, u8 *, 0x13);
    if (temp_v0_12 != 0) {
        M2C_FIELD(arg0, u8 *, 0x13) = *((M2C_UNK *)((s8 *)&D_003664D0 + (((temp_v0_12 & 0xFF) >> 4))));
    }
    temp_v0_13 = M2C_FIELD(arg0, u8 *, 0x14);
    if (temp_v0_13 != 0) {
        M2C_FIELD(arg0, u8 *, 0x14) = *((M2C_UNK *)((s8 *)&D_003664E0 + (((temp_v0_13 & 0xFF) >> 4))));
    }
    temp_v0_14 = M2C_FIELD(arg0, u8 *, 0x15);
    if (temp_v0_14 != 0) {
        M2C_FIELD(arg0, u8 *, 0x15) = *((M2C_UNK *)((s8 *)&D_003664F0 + (((temp_v0_14 & 0xFF) >> 4))));
    }
    temp_v0_15 = M2C_FIELD(arg0, u8 *, 0x16);
    if (temp_v0_15 != 0) {
        M2C_FIELD(arg0, u8 *, 0x16) = *((M2C_UNK *)((s8 *)&D_00366500 + (((temp_v0_15 & 0xFF) >> 4))));
    }
    temp_v0_16 = M2C_FIELD(arg0, u8 *, 0x17);
    if (temp_v0_16 != 0) {
        M2C_FIELD(arg0, u8 *, 0x17) = *((M2C_UNK *)((s8 *)&D_00366510 + (((temp_v0_16 & 0xFF) >> 4))));
    }
    var_a1 = 0;
    while (var_a1 < 6) {
        temp_a2 = (unsigned char *)(arg0 + *((M2C_UNK *)((s8 *)&D_00366550 + ((var_a1 * 4)))));
        temp_v1 = *temp_a2;
        if (temp_v1 < 0x54) {
            var_v0 = -(((0x54 - temp_v1) / 12) + ((0x54 - temp_v1) >> 0x1F));
        } else if (temp_v1 > 0xAB) {
            var_v0 = ((temp_v1 - 0xAB) / 12) + ((temp_v1 - 0xAB) >> 0x1F);
        } else {
            var_v0 = 0;
        }
        *temp_a2 = var_v0 * 0x10;
        var_a1 += 1;
    }
    return 1;
}
