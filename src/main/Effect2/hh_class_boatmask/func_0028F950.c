/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; s32 p[4]; u16 unk14; } S;
void func_0028F1F0(); void *func_0011ED60(s32, s32); void func_0028F200();
u32 func_0028F950(void *b, void *e) {
    u32 r;
    S *s;
    r = 1;
    s = b;
    switch (s->unk14) {
    case 0:
        func_0028F1F0(s, e);
        s->unk14 = 1;
        break;
    case 1:
        if (func_0011ED60(0x10B, -1)) {
            func_0028F200(s, e);
        }
        break;
    case 2:
    default:
        s->unk0 = 0;
        r = 0;
        break;
    }
    return r;
}
