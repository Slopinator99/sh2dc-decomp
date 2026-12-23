/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
void func_0012C470(void); void func_002BC738(void *, s32); void func_002BC908(void *, u32); void func_002BC938(void *, u32, s8 *, u32, u32); extern s8 D_003B4180[], D_003B4380[], D_003B45C0[]; extern s32 D_003B4370, D_003B4590, D_003B4720; extern u8 D_00451871; extern union { u16 h; u32 w; } D_00452540;
void func_0012C2E0(u8 *arg0, void *arg1) {
    u8 temp_a0;

    temp_a0 = arg0[0x44];
    if ((temp_a0 != 0) || (D_00451871 != 0)) {
        if (temp_a0 == 0) {
            if (D_00451871 != 0) {
                func_0012C470();
                func_002BC938(arg1, D_00452540.h, D_003B4180, D_003B4370, 0);
                func_002BC738(arg1, 0);
                func_002BC908(arg1, D_00452540.w | 0x14000000);
            }
        } else {
            func_0012C470();
            func_002BC938(arg1, D_00452540.h, D_003B4380, D_003B4590, 0);
            func_002BC738(arg1, 0);
            func_002BC908(arg1, D_00452540.w | 0x14000000);
            if (D_00451871 != 0) {
                func_0012C470();
                func_002BC938(arg1, D_00452540.h, D_003B45C0, D_003B4720, 0);
                func_002BC738(arg1, 0);
                func_002BC908(arg1, D_00452540.w | 0x14000000);
            }
        }
    }
}
