/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
#include "each.h"
#define ARGS s32 argc, s8 **argv
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a, b, c, d, e, f, g, h; } Sq; extern Sq D_01101B80; extern s32 D_01101BAC;
void func_001A6410(void); s32 func_001DAA30(s32); s32 func_001DAA50(s32); void func_0021DB60(s32); void func_001EB970(void); void func_001F1FE0(s32); void func_001F1EA0(char *); s32 func_001EBAD0(void); void func_00208850(s32); void func_001A6DC0(void); void func_002143B0(void); void func_001EC140(void); void func_0021DC60(void); void func_001A6F20(void); void func_001A6770(void);
static inline void set1(s32 n) {
    D_01101B80.b = n;
    D_01101B80.c = 0;
    D_01101B80.d = 0;
    D_01101B80.e = 0;
    D_01101B80.f = 0;
    D_01101B80.g = 0;
    D_01101B80.h = 0;
}
static inline void set0(s32 n) {
    D_01101B80.a = n;
    set1(0);
}
V2001S(, , void func_001EA2E0(s32); void func_001EA590(void); void func_001CA6E0(s32, s8 **); extern s32 D_01101B70;)
void func_001A64D0(V2001S(void, void, ARGS)) {
    s32 a;
    s32 m;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (argc < 2) {
        func_001EA2E0(1);
    } else if (argv[1][0] != '-') {
        argv[1] = argv[0];
        argc--;
        argv++;
        func_001EA2E0(1);
    } else {
        func_001EA590();
    }
    func_001CA6E0(argc, argv);
    D_01101B70 = 0x2000000;
#else
    func_001A6410();
#endif
    a = func_001DAA30(0x10) != 0;
    func_0021DB60(func_001DAA50(0x10) != 0);
    func_001EB970();
    set0(0);
    func_001F1FE0(1);
    for (;;) {
        m = D_01101B80.a;
        func_001F1EA0("`main loop.'(main.c:" EACH("224", "224", "224", "224", "224", "149", "224") ")");
        switch (m) {
        case 0:
        case 1:
        case 2:
            func_001F1EA0("`before hot init'(main.c:" EACH("229", "229", "229", "229", "229", "154", "229") ")");
            if (func_001EBAD0()) {
                func_00208850(a);
                set0(3);
                switch (m) {
                case 0:
                    set1(1);
                    break;
                case 1:
                case 2:
                    set1(8);
                    break;
                }
            }
            func_001F1EA0("`after hot init'(main.c:" EACH("264", "264", "264", "264", "264", "173", "264") ")");
            break;
        case 3:
            func_001A6DC0();
            func_002143B0();
            func_001F1EA0("`before game main'(main.c:" EACH("271", "271", "271", "271", "271", "180", "271") ")");
            func_001EC140();
            func_001F1EA0("`after game main'(main.c:" EACH("273", "273", "273", "273", "273", "182", "273") ")");
            func_0021DC60();
            func_001A6F20();
            func_001A6770();
            break;
        }
        func_001F1EA0("`before SE vsync'(main.c:" EACH("280", "280", "280", "280", "280", "189", "280") ")");
        D_01101BAC++;
        func_001F1EA0("`after SE vsync'(main.c:" EACH("283", "283", "283", "283", "283", "192", "283") ")");
    }
}
