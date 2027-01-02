/* SeSoundManager (src/sound/sh_sound.c, beta debug symbols, align) */
void Se2dManager(void);
void Se3dManager(void);
void shSdBgmUpdate(void);

void SeSoundManager(void) {
    Se2dManager();
    Se3dManager();
    shSdBgmUpdate();
}
