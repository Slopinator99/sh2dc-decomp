/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s8 p[0x30]; u8 r, g, b, a; s8 p34[0x1C]; s16 on; s8 p52[0xE]; } Vt;
void func_00140980(Vt *); Vt *func_001408F0(s32); void func_0013F5D0(f32, f32, Vt *); void func_0013F640(f32, f32, Vt *); void func_0013F6B0(Vt *, s32, f32 *);
u32 func_0013F460(f32 w, f32 h, s32 no, u16 kind, Vt **pV, f32 *rot, u8 *rgba) {
    s32 i;

    if (*pV) {
        func_00140980(*pV);
        *pV = 0;
    }
    *pV = func_001408F0(0x180);
    if (!*pV) {
        return 0;
    }
    if (kind == 0) {
        func_0013F5D0(w, h, *pV);
    } else if (kind == 0) {
        func_0013F640(w, h, *pV);
    }
    func_0013F6B0(*pV, 4, rot);
    for (i = 0; i < 4; i++) {
        (*pV)[i].r = rgba[0];
        (*pV)[i].g = rgba[1];
        (*pV)[i].b = rgba[2];
        (*pV)[i].a = rgba[3];
        (*pV)[i].on = 1;
    }
    return 4;
}
