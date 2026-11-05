/* Kari_LensFlare_DrawExec (src/Lens/kari_lf_draw.c, beta debug symbols, exact) */
extern char D_002D7650[];
int kari_shLensFlareDraw();
void kari_Thr_LFD1D2SyncKick();

void Kari_LensFlare_DrawExec(void) {
    int v = kari_shLensFlareDraw();

    if (v != 0) {
        kari_Thr_LFD1D2SyncKick(v);
    } else {
        kari_Thr_LFD1D2SyncKick(D_002D7650);
    }
}
