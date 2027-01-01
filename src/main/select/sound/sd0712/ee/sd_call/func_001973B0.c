/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a, b, c, d; } Cq; extern s32 D_0104CD98, D_0104CD90, D_010F13C0, D_010F13C8, D_010F13D0, D_010F13D4; extern volatile s32 D_010F0FB0; extern Cq D_010F0FC0[];
void Sd3dInit(void); void SdSifInit(void); void sd_sendpath(void); void Sd3dSteMono(s32); void Sd3dMode(s32); void Sd3dSetMVol(s32);
s32 sd_call(s32 no, s32 b, s32 c, s32 d) {
    switch (no) {
    case 0x3E8:
        if (D_0104CD98 == 0) {
            D_010F0FB0 = -1;
            Sd3dInit();
            SdSifInit();
            D_0104CD98 = 1;
            D_010F13D0 = 0;
            D_010F13D4 = 0;
            D_010F13C8 = 15;
            if (D_0104CD90) {
                sd_sendpath();
            }
        }
        break;
    case 0x3ED:
        Sd3dSteMono(1);
        break;
    case 0x3EE:
        Sd3dSteMono(0);
        break;
    case 0x411:
        Sd3dMode(0);
        break;
    case 0x410:
        Sd3dMode(1);
        break;
    case 0x401:
        Sd3dSetMVol(b);
        break;
    case 0x2B22:
    case 0x406:
        return 0;
    default:
        if (no >= 0xEA60 && no < V2001(0xEADA, 0xEACD)) {
            D_010F13D0 = 2;
            D_010F13D4 = 2;
            D_010F13C0 = 0x14;
        }
        if (no >= 0x1388 && no < V2001(0x13DA, 0x13D8)) {
            D_010F13C8 = 1;
            D_010F13C0 = 0x3C;
        }
        break;
    }
    if (D_010F0FB0 < 0x40) {
        D_010F0FB0++;
        D_010F0FC0[D_010F0FB0].a = no;
        D_010F0FC0[D_010F0FB0].b = b;
        D_010F0FC0[D_010F0FB0].c = c;
        D_010F0FC0[D_010F0FB0].d = d;
        return 0;
    }
    return -1;
}
