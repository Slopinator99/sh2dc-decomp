/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
u16 func_00178260(u8); u16 func_001783F0(u8); u16 func_00178570(u8); u16 func_00178650(u8); u16 func_00178720(u8); u16 func_001787F0(u8);
#define T(a, b, h, k) if (code >= a && code <= b) { if (cl > 0x7F) { cl--; } return (ch - h) * 188 + cl + k; }
u16 func_00177F60(u16 code) {
    u8 ch;
    u8 cl;
    ch = (code >> 8) & 0xFF;
    cl = code & 0xFF;
    switch (ch) {
    case 0:
        return func_00178260(cl);
    case 0x81:
        return func_001783F0(cl);
    case 0x82:
        return func_00178570(cl);
    case 0x83:
        return func_00178650(cl);
    case 0x84:
        return func_00178720(cl);
    case 0x87:
        return func_001787F0(cl);
    default:
        if (cl < 0x40 || cl == 0x7F || cl > 0xFC) {
            return 0x7FFF;
        }
        T(0x889F, 0x9872, 0x88, 0x2A0)
        T(0x989F, 0x9FFC, 0x98, 0xE35)
        T(0xE040, 0xEAA4, 0xE0, 0x1415)
        T(0xED40, 0xEEEC, 0xED, 0x1BED)
        T(0xFA40, 0xFC4B, 0xFA, 0x1BD1)
        return 0x7FFF;
    }
}
