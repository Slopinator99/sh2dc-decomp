/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef struct { f32 pos[4], dir[4], col[4]; f32 a, b; } SP;
void func_0017B890(f32 *, f32 *, f32 *); void func_00276450(s32 *, s32 *); s32 func_002841A0(void); void **func_00264B00(void); void func_001A9FB0(u16, void *, s16, f32 *, f32 *, f32 *); void *func_001AA1D0(void *);
void *func_001AE7E0(void *cam) {
    SP spot;
    s32 map;
    s32 glb;
    s32 kind;
    void **list;
    void *addr;
    s32 i;

    func_0017B890(spot.pos, spot.dir, spot.col);
    kind = 0;
    func_00276450(&map, &glb);
    if (map == 0xC && glb == 0x5B) {
        kind = 4;
        spot.dir[0] = 0.07311368f;
        spot.dir[1] = 0.683614f;
        spot.dir[2] = 0.7261726f;
    } else if (map == 9 && glb == 0x2A && func_002841A0() == 0) {
        kind = 0;
        spot.pos[0] = -5.835e+04f;
        spot.pos[1] = -7e+02f;
        spot.pos[2] = 19275.0f;
        spot.pos[3] = 1.0f;
        spot.dir[0] = -0.362f;
        spot.dir[1] = 0.769f;
        spot.dir[2] = 0.326f;
        spot.dir[3] = 0.0f;
    }
    list = func_00264B00();
    for (i = 0; (addr = *list) != 0; i++, list++) {
        func_001A9FB0(i, addr, kind, spot.pos, spot.dir, spot.col);
    }
    return func_001AA1D0(cam);
}
