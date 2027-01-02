/* kari_Thr_LFD2TextureSend (src/Lens/kari_lf_draw.c, beta debug symbols, fill) */
extern int screen_info;
extern int D_0104CA58;
extern int D_0104CA5C;
extern __int128 D_0104CA60;
void sh2gfw_Thr_d2TextureSend();
__int128 *texPacketGetGiftagAddr();

void kari_Thr_LFD2TextureSend(void) {
    sh2gfw_Thr_d2TextureSend(screen_info, 0, &D_0104CA58, &D_0104CA5C);
    D_0104CA60 = *texPacketGetGiftagAddr(screen_info, 0, 1);
}
