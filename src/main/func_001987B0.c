/* SeForceWait (src/sound/sh_sound.c, beta debug symbols, exact) */
extern void SeWait(int);

void SeForceWait(void) {
    SeWait(0x3C);
}
