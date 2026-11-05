/* enTYUCheckNearPlayer (src/Enemy/en_tyu.c, beta debug symbols, align) */
extern void enCheckNearPlayer(float, int, int, int);

void enTYUCheckNearPlayer(int p0) {
    enCheckNearPlayer(200.0f, p0, p0 + 0xE4, p0 + 0xE8);
}
