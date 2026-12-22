/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern u32 D_01180300;
extern s8 *D_003695A0[];
extern s8 D_003C5100[], D_003C5120[], D_003C5160[], D_003C5190[], D_003C51D0[];
void func_001D1B60(s32, s8 *, ...);
s32 func_001DA8E0(u32 flag, s8 *msg) {
    u32 check;
    s8 **explain;
    if (D_01180300 & flag) {
        func_001D1B60(1, D_003C5120, flag, msg);
        func_001D1B60(2, D_003C5160, D_01180300);
        for (check = 1, explain = D_003695A0; check != 0; check <<= 1, explain++) {
            if (check & D_01180300) {
                func_001D1B60(3, D_003C5190, check, *explain ? *explain : D_003C5100);
            }
        }
        return 0;
    }
    for (check = 1, explain = D_003695A0; check != 0; check <<= 1, explain++) {
        if (check & flag) {
            D_01180300 |= check;
            *explain = msg;
        }
    }
    func_001D1B60(4, D_003C51D0, flag, msg);
    return 1;
}
