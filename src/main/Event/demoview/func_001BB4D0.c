/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 a, b, lo, hi; s8 nm[32]; } Da; extern Da D_002E3880[]; typedef struct { s8 p[0x10]; s16 h10, h12; } Ob; extern Ob *D_01144550[]; extern u16 D_01144518; extern s32 D_01144520;
#define F(x) void func_##x(Ob *, s32);
F(00105720) F(00279AC0) F(00105D10) F(00206CF0) F(00106870) F(00104220) F(00106010) F(002226C0) F(002229D0) F(00261910) F(00261090) F(00121280) F(001071C0) F(0011E150) F(00106BB0) F(001063B0) F(00207A50) F(001EB3D0) F(002074B0) F(00104EF0)
void func_001BB4D0(s16 *adr) {
    s32 i;
    s32 k;
    s16 anim;
    s32 j;
    if (adr == 0) {
        return;
    }
        for (i = 0; i < D_01144520; i++) {
            anim = adr[D_01144518];
            for (j = 0;; j++) {
                if (D_002E3880[j].lo <= anim && anim <= D_002E3880[j].hi) {
                    break;
                }
            }
            for (k = 0;; k++) {
                if (D_01144550[k]->h10 == D_002E3880[j].a && D_01144550[k]->h12 == D_002E3880[j].b) {
                    break;
                }
            }
            switch (D_002E3880[j].a) {
            case 0x103:
            case 0x102:
                func_00105720(D_01144550[k], anim);
                break;
            case 0x101:
            case 0x100:
                func_00279AC0(D_01144550[k], anim);
                break;
            case 0x106:
                func_00105D10(D_01144550[k], anim);
                break;
            case 0x105:
                func_00206CF0(D_01144550[k], anim);
                break;
            case 0x104:
                func_00106870(D_01144550[k], anim);
                break;
            case 0x107:
                func_00104220(D_01144550[k], anim);
                break;
            case 0x108:
                func_00106010(D_01144550[k], anim);
                break;
            case 0x109:
                func_002226C0(D_01144550[k], anim);
                break;
            case 0x10A:
                func_002229D0(D_01144550[k], anim);
                break;
            case 0x10D:
                func_00261910(D_01144550[k], anim);
                break;
            case 0x10B:
                func_00261090(D_01144550[k], anim);
                break;
            case 0x200:
                func_00121280(D_01144550[k], anim);
                break;
            case 0x204:
                func_001071C0(D_01144550[k], anim);
                break;
            case 0x208:
                func_0011E150(D_01144550[k], anim);
                break;
            case 0x201:
                func_00106BB0(D_01144550[k], anim);
                break;
            case 0x203:
                func_001063B0(D_01144550[k], anim);
                break;
            case 0x209:
                func_00207A50(D_01144550[k], anim);
                break;
            case 0x205:
                func_001EB3D0(D_01144550[k], anim);
                break;
            case 0x206:
                func_002074B0(D_01144550[k], anim);
                break;
            default:
                func_00104EF0(D_01144550[k], anim);
                break;
            }
            D_01144518++;
        }
}
