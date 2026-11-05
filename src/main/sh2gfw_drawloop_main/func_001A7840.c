/* Spack_All_Draw (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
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
M2C_UNK sh2gfw_fogtest_calcmain();
M2C_UNK sh2gfw_send_fogtex();
s32 func_0017BC70();
M2C_UNK func_0017C5A0();
s32 func_0017C720();
s32 func_0017C770();
M2C_UNK sh2gfw_Init_DemoLight_Work();
s32 sh2gfw_Get_NightOrDay();
M2C_UNK Kari_LensFlare_DrawExec();
s32 FOG_ROOM();
M2C_UNK DrawSpecialPolyforDemo();
s32 BgIsOut();
M2C_UNK sh2gfw_ThrSyncKick_spkDmaKick();
M2C_UNK func_001DA3D0();
M2C_UNK sh2gfw_Draw_SemiTransBG();

void Spack_All_Draw(void) {
    sh2gfw_Draw_SemiTransBG();
    if ((func_0017C770() != 0) && (func_0017BC70() != 0)) {
        sh2gfw_send_fogtex();
        sh2gfw_fogtest_calcmain();
        func_001DA3D0();
    } else if (sh2gfw_Get_NightOrDay() == 0) {
        if ((func_0017C720() != 0) && ((BgIsOut(0) != 0) || (FOG_ROOM() != 0))) {
            sh2gfw_send_fogtex();
            sh2gfw_fogtest_calcmain();
        }
        func_001DA3D0();
    } else {
        if ((FOG_ROOM() != 0) && (func_0017C720() != 0)) {
            sh2gfw_send_fogtex();
            sh2gfw_fogtest_calcmain();
        }
        func_001DA3D0();
    }
    sh2gfw_ThrSyncKick_spkDmaKick();
    if (sh2gfw_Get_NightOrDay() != 0) {
        Kari_LensFlare_DrawExec();
    }
    func_0017C5A0();
    sh2gfw_Init_DemoLight_Work();
    DrawSpecialPolyforDemo();
}
