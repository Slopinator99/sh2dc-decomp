/* CFLAGS: -O1,p */
void TextureContext_DesignateEntryLevel_AllClear();

int TextureContext_DesignateEntryLevelUnder_AllClear(unsigned a0) {
    int r = 0;
    unsigned i;

    for (i = a0; i <= 3; i++) {
        TextureContext_DesignateEntryLevel_AllClear(i);
        r = 1;
    }
    return r;
}
