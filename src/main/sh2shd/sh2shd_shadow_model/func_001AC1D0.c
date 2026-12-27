/* make_chara_reftag_pool_and_kick_packet_for_self (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
#include "version.h"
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
M2C_UNK func_00192960();
M2C_UNK func_00193030();
M2C_UNK func_001AE060();
M2C_UNK func_001AE160();
extern s16 D_01136620;
extern s16 D_011367F0;
extern s32 D_011367FC[];
extern M2C_UNK D_0113684C;
extern M2C_UNK D_01136854;

void func_001AC1D0(void) {
    s16 temp_a0_3;
    s16 temp_v1;
    s32 var_s0;
    u16 temp_a0;
    s8 **temp_s1;
    s8 *temp_a0_2;
    s8 *temp_a2;

    if (D_011367F0 > 0) {
        var_s0 = 0;
        while (var_s0 < 0x10) {
            temp_s1 = (signed char **)(&D_011367FC[var_s0]);
            temp_a2 = *temp_s1;
            if ((temp_a2 != NULL) && (M2C_FIELD(temp_a2, s16 *, 0xA) == 1)) {
                temp_a0 = M2C_FIELD(temp_a2, u16 *, 4);
                if ((temp_a0 >= 0x100) && (temp_a0 < 0x104)) {
                    temp_v1 = M2C_FIELD(temp_a2, s16 *, 0xC);
                    switch (temp_v1) {
                    case 1:
                        break;
                    case 2:
                        func_001AE060(temp_a0, M2C_FIELD(temp_a2, s16 *, 6), temp_a2);
                        break;
                    case 3:
                        func_001AE160(temp_a0, M2C_FIELD(temp_a2, s16 *, 6), temp_a2);
                        break;
                    }
                    temp_a0_2 = *temp_s1;
                    func_00192960(temp_a0_2, &D_0113684C, M2C_FIELD(temp_a0_2, s32 *, 0x80));
                    func_00193030(*temp_s1, &D_01136854);
                } else if ((temp_a0 >= 0x800) && (temp_a0 < V2001(0x80B, 0x809)) && (D_01136620 == 1) && ((temp_a0_3 = M2C_FIELD(temp_a2, s16 *, 0xC), (temp_a0_3 == 1)) || (temp_a0_3 == 3))) {
                    func_00192960(temp_a2, &D_0113684C, M2C_FIELD(temp_a2, s32 *, 0x80));
                    func_00193030(*temp_s1, &D_01136854);
                }
            }
            var_s0 += 1;
        }
    }
}
