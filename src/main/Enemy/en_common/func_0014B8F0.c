/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 kind; s8 st; s8 act; s8 sub; s8 unk4; s8 p5[0x10B]; } En;
extern En D_00588F10[];
void func_0014B8F0(s32 event, s32 id) {
    s32 i;
    En *dp;
    dp = D_00588F10;
    switch (event) {
    case 0:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind != 0 && dp->st != 0) {
                dp->st = 0;
            }
        }
        break;
    case 1:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind != 0 && dp->st != 1) {
                dp->st = 3;
            }
        }
        break;
    case 2:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind == 2 && dp->unk4 == 6) {
                dp->unk4 = 7;
            }
        }
        break;
    case 3:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind == 4) {
                dp->st = 4;
                dp->act = 3;
            }
        }
        break;
    case 4:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind == 5 && dp->st == 4) {
                dp->act = event;
                dp->sub = id;
            }
        }
        break;
    }
}
