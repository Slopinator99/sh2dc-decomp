/* AlwaysTexture_Initialize (src/Effect2/hh_effect_object_texture.c, beta debug symbols, align) */
extern void TextureContext_DesignateEntryLevel_AllClear(int);
extern void TextureBinary_DesignateTexture_Load_toAlwaysBuffer(int);
extern void TextureContext_DesignateEntryLevel_Entry(int);

int AlwaysTexture_Initialize(int p0) {
    TextureContext_DesignateEntryLevel_AllClear(0x1);
    TextureBinary_DesignateTexture_Load_toAlwaysBuffer(p0);
    TextureContext_DesignateEntryLevel_Entry(0x1);
    return 0x1;
}
