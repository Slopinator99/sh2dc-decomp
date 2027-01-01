/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
 extern s32 D_01137730;
s32 func_00243080(void); void func_00286520(void); s32 func_00285DC0(void); s32 func_002860C0(void); s32 func_00263AF0(s32 *, s32 *); void func_00285700(void); s32 func_002857D0(void); s32 func_00285790(void); s32 func_001ED710(void); void func_001D14E0(char *, s32, s32);
s32 func_001ED7A0(s32 mode, s32 once) {
    s32 n;
    s32 b;
    s32 s;
    do {
        s = 0;
        n = 0;
        b = 0;
        if (func_00243080() == 0) {
            func_00286520();
            s = !(func_00285DC0() != 0);
            if (s) {
                n = 1;
            }
            if (s && mode == 0 && func_002860C0()) {
                s = 0;
            }
        }
        if (mode == 1 || n == 0) {
            s += func_00263AF0(&b, &n);
            switch (mode) {
            case 0:
            case 2:
                break;
            case 1:
                s = b;
                break;
            }
            if (b == 0) {
                func_00285700();
                s = func_002857D0();
                if (s) {
                    n = func_00285790();
                }
                s = 0;
            }
        }
        switch (func_001ED710()) {
        case 1:
        case 2:
            if (D_01137730 == 5) {
                break;
            }
        case 3:
            once = 0;
            break;
        }
    } while (once == 0 && s != 0);
    if (s) {
        func_001D14E0("Now load back ground.\n    Please wait: %d/%d", s, n);
    }
    return s;
}
