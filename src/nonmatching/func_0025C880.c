void TextureContext_DesignateEntryLevel_AllClear();

int TextureContext_DesignateEntryLevelUnder_AllClear(unsigned a0) {
    int r;

    for (r = 0; a0 <= 3; a0++) {
        TextureContext_DesignateEntryLevel_AllClear(a0);
        r = 1;
    }
    return r;
}
