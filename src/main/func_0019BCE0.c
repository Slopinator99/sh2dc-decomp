/* SeMasterVolumeChange (src/sound/sh_sound.c, beta debug symbols, exact) */
extern unsigned char D_0123625C;
extern unsigned char D_0123625D;

int dbFlag(int);
void shSdCall(int, int, int, int);

void SeMasterVolumeChange(void) {
    if (dbFlag(1) == 0) {
        shSdCall(0x402, D_0123625C << 3, 0, 0);
        shSdCall(0x401, D_0123625D << 3, 0, 0);
    }
}
