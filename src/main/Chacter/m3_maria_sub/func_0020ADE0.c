/* CFLAGS: -O2,p */
/* DATA: 0x3742B0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 vol; s8 fr; s8 x5; s8 p[2]; } SE; typedef struct { s8 p[0x13A]; u8 st; s8 p13B[0x255]; } MC;
extern s32 D_011C1900; extern u8 D_011C1A3A, D_011C1C90, D_011C1C38[]; s32 func_00120DB0(s32); s16 func_00120AE0(s32); void func_0020A660(s32, s32, f32, s32);
void func_0020ADE0(void) {
    s32 i;
    u16 no;
    s16 fr;

    func_00120DB0(D_011C1900);
    {
    SE se[4] = { { 0.0f, -1, -1 }, { 0.0f, -1, -1 }, { 0.0f, -1, -1 }, { 0.0f, -1, -1 } };
    fr = func_00120AE0(D_011C1900);
    switch (D_011C1A3A) {
    case 4:
        no = 0x4A5F;
        break;
    case 8:
        if (D_011C1C90) {
            no = 0x4A61;
        } else {
            no = 0x4A60;
        }
        break;
    }
    switch (D_011C1A3A) {
    case 4:
        se[0].fr = 1;
        se[0].vol = 0.5f;
        break;
    case 8:
        if (D_011C1C90) {
            se[0].fr = 1;
            se[0].vol = 1.0f;
        } else {
            se[0].fr = 1;
            se[0].vol = 0.7f;
        }
        break;
    }
    for (i = 0; i < 4; i++) {
        if (se[i].fr >= 0 && fr >= 0) {
            if (fr >= se[i].fr) {
                if (!D_011C1C38[i]) {
                    func_0020A660(D_011C1900, no, se[i].vol, 0);
                }
                D_011C1C38[i] = 1;
            } else {
                D_011C1C38[i] = 0;
            }
        }
    }
}
}
