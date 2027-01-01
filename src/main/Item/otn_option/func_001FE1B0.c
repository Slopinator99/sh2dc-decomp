/* CFLAGS: -O2,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
extern f32 D_011C17BC; extern u8 D_011C17CC; extern u64 *D_0064D810;
s32 func_001D10A0(s32, s32); void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseOpenDGiftag(u64, s32); void spkCloseGiftag(void); s32 func_00201360(s32); s32 func_00201370(s32);
#define XYZ(x, y, z) ((u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(z) << 32) | 0xFF00000000000000)
#pragma opt_common_subs off
#pragma opt_propagation off
static inline void PK(u64 x) {
    u64 v = x;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = v;
}
static inline u64 xyz(s32 x, s32 y, s32 z) {
    return (u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(z) << 32) | 0xFF00000000000000;
}
static inline u64 xyz2(s32 x, s32 y, s32 z) {
    u64 v = (u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(z) << 32);
    return v | 0xFF00000000000000;
}
#define PA(x, y, z) { u64 v; u64 c; v = (u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(z) << 32); c = 0xFF00000000000000; PK(v | c); }
void allow_d(s32 x, s32 y) {
    s32 t;
    s32 a;

    t = (s32)D_011C17BC % 40;
    if (t < 20) {
        a = t * 3;
    } else {
        a = 120 - t * 3;
    }
    if (D_011C17CC == 0) {
        if (func_001D10A0(0, 0x8800800)) {
            spkOpenDGiftag(0x1000000000008000, 0xE, 0xFFFF0003, 0);
            PK(0x30000);
            PK(0x47);
            spkCloseOpenDGiftag(0x5400000000008000, 0x44410);
            PK(0x43);
            PK(((u64)(a + 100) << 24) | 0xFFA0B0);
            PA(x, y + 2, 0)
            PK(XYZ(x - 0x16, y - 0xD, 0));
            PK(XYZ(x + 0x16, y - 0xD, 0));
            spkCloseGiftag();
        } else {
            spkOpenDGiftag(0x1000000000008000, 0xE, 0xFFFF0003, 0);
            PK(0x30000);
            PK(0x47);
            spkCloseOpenDGiftag(0x5400000000008000, 0x44410);
            PK(0x43);
            PK(((u64)(a + 50) << 24) | 0xFFA0B0);
            PA(x, y, 0)
            PK(XYZ(x - 0x11, y - 0xD, 0));
            PK(XYZ(x + 0x11, y - 0xD, 0));
            spkCloseGiftag();
        }
    }
}
