/* enARMCheckNearPlayer: a name of ours, the original name is not known */
extern void enCheckNearPlayer(float, int, int, int);

void enARMCheckNearPlayer(int p0) {
    enCheckNearPlayer(200.0f, p0, p0 + 0xE0, p0 + 0xE4);
}
