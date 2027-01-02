/* CFLAGS: -O2,p */
#include "types.h"

void FlipXMTOP(void); void sceVif0PkCnt(void *, s32); void sceVif0PkAddCode(void *, u32); void sceVif0PkRefMpg(void *, u32, s8 *, u32, u32); extern s8 D_003B4180[], D_003B4380[], D_003B45C0[]; extern s32 D_003B4370, D_003B4590, D_003B4720; extern u8 D_00451871; extern union { u16 h; u32 w; } D_00452540;
void MakeClipPacket(u8 *arg0, void *arg1) {
    u8 temp_a0;

    temp_a0 = arg0[0x44];
    if ((temp_a0 != 0) || (D_00451871 != 0)) {
        if (temp_a0 == 0) {
            if (D_00451871 != 0) {
                FlipXMTOP();
                sceVif0PkRefMpg(arg1, D_00452540.h, D_003B4180, D_003B4370, 0);
                sceVif0PkCnt(arg1, 0);
                sceVif0PkAddCode(arg1, D_00452540.w | 0x14000000);
            }
        } else {
            FlipXMTOP();
            sceVif0PkRefMpg(arg1, D_00452540.h, D_003B4380, D_003B4590, 0);
            sceVif0PkCnt(arg1, 0);
            sceVif0PkAddCode(arg1, D_00452540.w | 0x14000000);
            if (D_00451871 != 0) {
                FlipXMTOP();
                sceVif0PkRefMpg(arg1, D_00452540.h, D_003B45C0, D_003B4720, 0);
                sceVif0PkCnt(arg1, 0);
                sceVif0PkAddCode(arg1, D_00452540.w | 0x14000000);
            }
        }
    }
}
