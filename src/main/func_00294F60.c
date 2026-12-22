/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; s32 p4[3]; s32 unk10, p14, unk18, p1C, p20; f32 unk24; } S;
extern u32 D_01137808; extern s32 D_003AE680[];
void func_00294BC0(S *, void *); s32 func_0029A248(void); void func_00294BF0(S *, void *, s32 *);
s32 func_00294F60(void *b, void *e) {
    s32 r;
    S *s;
    r = 1;
    s = b;
    switch (s->unk10) {
    case 0:
        func_00294BC0(s, e);
        s->unk10 = 1;
        break;
    case 1:
        if ((D_01137808 >> 6) & 1) {
            s->unk18 = func_0029A248() & 7;
            func_00294BF0(s, e, D_003AE680);
        }
        s->unk24 += 1.0f / 60.0f;
        break;
    case 2:
    default:
        s->unk0 = 0;
        r = 0;
        break;
    }
    return r;
}
