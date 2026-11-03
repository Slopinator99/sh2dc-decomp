/* enIKECheckNearPlayer (src/Enemy/en_ike.c, beta debug symbols, align) */
extern void enCheckNearPlayer(float, int, int, int);

void enIKECheckNearPlayer(int p0) {
    enCheckNearPlayer(200.0f, p0, p0 + 0xD4, p0 + 0xD8);
}
