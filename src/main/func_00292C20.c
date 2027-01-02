/* RoomEffect16_Initialize: a name of ours, the original name is not known */
extern float D_003AE168;

typedef struct {
    int x0[4];
    int x10;
    float x14;
    int x18;
    int x1C;
    float x20;
    int x24;
} RoomEffect; /* partial, names of ours */

int RoomEffect16_Initialize(RoomEffect *pThis) {
    pThis->x24 = 0;
    pThis->x14 = D_003AE168;
    pThis->x1C = 0;
    return 0;
}
