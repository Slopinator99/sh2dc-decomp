/* PauseSetType (src/pause.c, beta debug symbols, exact) */
extern unsigned char pause_type;

int PauseSetType(unsigned char a0) {
    unsigned char old = pause_type;

    pause_type = a0;
    return old;
}
