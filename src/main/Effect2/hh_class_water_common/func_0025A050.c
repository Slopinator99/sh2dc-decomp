/* CFLAGS: -O2,p */
typedef struct { char pad[0x90]; } WaveArea;
int WaveArea_CurrentArea_CollisionCheck(void *pos, WaveArea *area);

int WaveArea_CurrentArea_Search(void *pos, WaveArea *area, unsigned int num) {
    int found = -1;
    unsigned int i;

    for (i = 0; i < num; i++) {
        if (WaveArea_CurrentArea_CollisionCheck(pos, &area[i])) {
            found = i;
            break;
        }
    }
    return found;
}
