/* KeyConfigPictureLoad (src/Item/otn_option.c, beta debug symbols, align) */
extern char D_003D26B8[];
int gameGetReadBuffer();
int FcRead();

void KeyConfigPictureLoad(void) {
    int r1;
    
    r1 = gameGetReadBuffer();
    FcRead(D_003D26B8, r1);
}
