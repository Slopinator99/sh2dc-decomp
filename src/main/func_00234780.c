/* mcDrawMenu (src/MC/mc_menu.c, beta debug symbols, align) */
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
s32 spkDmaKick();
M2C_UNK d1cSend();
M2C_UNK fontClear();
M2C_UNK fontShadowOff();
M2C_UNK fontCrushOn();
M2C_UNK fontCrushOff();
M2C_UNK mcDrawFrame();
M2C_UNK mcDrawSlot();
M2C_UNK func_00236880();
M2C_UNK mcDrawBG();
M2C_UNK mcDrawBGWord();
M2C_UNK mcDmaKick();
extern s32 D_011F3310;
extern u8 D_01236266;

void mcDrawMenu(void) {
    fontClear();
    if (D_011F3310 & 0x80) {
        fontShadowOff();
        mcDrawBG();
        if (D_01236266 == 0) {
            fontCrushOn();
            mcDrawBGWord();
            fontCrushOff();
        }
        mcDrawBGWord();
        mcDmaKick();
        fontShadowOff();
        mcDrawFrame();
        mcDrawSlot();
        func_00236880();
        d1cSend(spkDmaKick());
    }
}
