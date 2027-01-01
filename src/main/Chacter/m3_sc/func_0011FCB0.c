/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void func_001019A0(s8 *);
void func_00127F40(s32, s8 *, s8 *);
s32 func_00279C70(void);
s32 func_0011ED60(u16, s32);
void func_00121BB0(s32, s16);
void func_00112420(void);
void func_0018E4E0(s8 *, s32, f32);
void func_0011FCB0(s8 *dp) {
    s32 r;

    func_001019A0(dp + 0x280);
    func_00127F40(M2C_FIELD(dp, s32 *, 0x310), dp + 0x280, dp);
    switch (M2C_FIELD(dp, s16 *, 0x10)) {
    case 0x102:
    case 0x101:
    case 0x100:
        if ((r = func_0011ED60((u8)func_00279C70() + 0x800, -1)) != 0) {
            func_00121BB0(r, M2C_FIELD(dp, s16 *, 0x10));
        }
        break;
    case 0x422:
        break;
    }
    switch (M2C_FIELD(dp, s16 *, 0x10)) {
    case 0x103:
    case 0x102:
    case 0x101:
    case 0x100:
        func_00112420();
        func_0018E4E0(dp, 0, 3.0f);
        break;
    }
}
