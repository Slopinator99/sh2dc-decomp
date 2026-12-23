/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
void func_00121000(f32 (*)[4], u16, u16, s32);
void func_00194270(f32 *high, f32 *low, u16 kind, u16 id) {
    f32 mat[4][4];

    switch (kind) {
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x103:
        func_00121000(mat, kind, id, 8);
        *high = mat[3][1];
        func_00121000(mat, kind, id, 0x1E);
        *low = mat[3][1];
        func_00121000(mat, kind, id, 0x1D);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x105:
        func_00121000(mat, kind, id, 9);
        *high = mat[3][1];
        func_00121000(mat, kind, id, 0x16);
        *low = mat[3][1];
        func_00121000(mat, kind, id, 0x14);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x106:
        func_00121000(mat, kind, id, 9);
        *high = mat[3][1];
        func_00121000(mat, kind, id, 0x1E);
        *low = mat[3][1];
        func_00121000(mat, kind, id, 0x1B);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x107:
        func_00121000(mat, kind, id, 9);
        *high = mat[3][1];
        func_00121000(mat, kind, id, 0x22);
        *low = mat[3][1];
        func_00121000(mat, kind, id, 0x24);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x200:
        func_00121000(mat, kind, id, 0xB);
        *high = mat[3][1];
        func_00121000(mat, kind, id, 0x14);
        *low = mat[3][1];
        func_00121000(mat, kind, id, 0x15);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x201:
        func_00121000(mat, kind, id, 9);
        *high = mat[3][1];
        func_00121000(mat, kind, id, 0xB);
        if (*high > mat[3][1]) {
            *high = mat[3][1];
        }
        func_00121000(mat, kind, id, 0xD);
        *low = mat[3][1];
        func_00121000(mat, kind, id, 0xE);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x801:
    case 0x802:
    case 0x803:
    case 0x804:
    case 0x805:
    case 0x806:
    case 0x807:
    case 0x808:
        func_00121000(mat, kind, id, 0);
        *high = mat[3][1];
        *low = mat[3][1];
        break;
    }
}
