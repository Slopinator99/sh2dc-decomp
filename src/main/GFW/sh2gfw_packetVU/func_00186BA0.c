/* sh2gfw_set_GSREGS2Vu (src/GFW/sh2gfw_packetVU.c, beta debug symbols, exact) */
typedef struct Q16 { __int128 v; } Q16;
extern Q16 D_002D6AC0;
extern Q16 D_002D6A80;
extern Q16 D_002D6A60;
extern Q16 D_002D6720;
extern Q16 D_002D6700;

void sh2gfw_set_GSREGS2Vu(int a0) {
    *(Q16 *)(a0 + 640) = D_002D6AC0;
    *(Q16 *)(a0 + 704) = D_002D6A80;
    *(Q16 *)(a0 + 672) = D_002D6A60;
    *(Q16 *)(a0 + 736) = D_002D6720;
    *(Q16 *)(a0 + 768) = D_002D6700;
}
