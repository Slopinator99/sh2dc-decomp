/* RoomEffect08_Initialize: a name of ours, the original name is not known */
typedef struct {
    int x0[4];
    int x10;
    int x14;
} RoomEffect; /* partial, names of ours */

int RoomEffect08_Initialize(RoomEffect *pThis) {
    pThis->x10 = 0;
    pThis->x14 = 0;
    return 1;
}
