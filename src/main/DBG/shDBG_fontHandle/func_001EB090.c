/* shDBG_font_init (src/DBG/shDBG_fontHandle.c, beta debug symbols, exact) */
extern char dbg_font_uv[];
extern void *D_011812F0;

void shDBG_font_init(void) {
    D_011812F0 = dbg_font_uv;
}
