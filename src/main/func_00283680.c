/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 w, h, cnt, pC; s64 p10[2]; u64 fl; } Mp; typedef struct { s8 p[4]; s32 a; s8 p8[0x38]; } Tg; typedef struct { s32 data; Tg *tag; } Vo;
extern Mp D_01224640; extern Vo D_01223360; extern s32 D_01223340; extern char D_003C9C10[];
s32 func_00283490(void *); void func_00281460(void); void *func_00283C10(Vo *); s32 func_00282690(void *); void func_0027E610(void); s32 func_002B9E28(Mp *, s32, s32); void func_0027E690(void); void func_00281A90(char *); void func_0027F8C0(s32, s32, s32, s32, s32); void func_00283B90(Vo *); s32 func_002B9EF8(Mp *); void func_002B9F18(Mp *);
s32 func_00283680(void *vd) {
    s32 r;
    s32 i;
    s32 img;
    void *t;
    s32 ret;
    Mp *mp;

    ret = 1;
    mp = &D_01224640;
    while (!func_002B9EF8(&D_01224640)) {
        if (func_00283490(vd) == 1) {
            ret = -1;
            break;
        }
        while ((t = func_00283C10(&D_01223360)) == 0) {
            func_00281460();
        }
        img = (s32)t;
        if (func_00282690(vd) != 1) {
            ret = -1;
            break;
        }
        func_0027E610();
        r = func_002B9E28(mp, img, 0x400);
        func_0027E690();
        if (r < 0) {
            ret = -1;
            break;
        }
        if ((s32)((mp->fl >> 3) & 3) == 3) {
            D_01223340 = (mp->fl & 0x180) ? 2 : 0;
        }
        if (r < 0) {
            func_00281A90(D_003C9C10);
        }
        if (mp->cnt == 0) {
            for (i = 0; i < 5; i++) {
                func_0027F8C0(D_01223360.tag[i].a, 0, D_01223360.data + i * 0x60000, mp->w, mp->h);
            }
        }
        func_00283B90(&D_01223360);
        func_00281460();
    }
    func_002B9F18(mp);
    return ret;
}
