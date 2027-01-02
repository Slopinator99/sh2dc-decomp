/* RoomEffect17_Initialize: a name of ours, the original name is not known */
extern float D_003AE658, D_003AE650;

typedef struct {
    int x0[4];
    int x10;
    float x14;
    int x18;
    int x1C;
    float x20;
    int x24;
} RoomEffect; /* partial, names of ours */

int RoomEffect17_Initialize(RoomEffect *pThis) {
    pThis->x24 = 0;
    pThis->x20 = D_003AE658;
    pThis->x14 = D_003AE650;
    return 0;
}
