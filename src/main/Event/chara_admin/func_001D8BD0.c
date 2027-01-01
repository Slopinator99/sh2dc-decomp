extern char D_00369330[];
extern char D_00369260[];
extern char D_003692E0[];
extern char D_003693B0[];
extern char item[];
extern char D_00369420[];
extern char D_00369480[];
extern char D_003694F0[];
extern unsigned char D_012361E0;
int RoomDistanceSub(char *, int, int, int);
int RoomDistance(int a0, int a1) {
    int r;
    if ((short)a0 == (short)a1) return 0;
    switch (D_012361E0) {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        r = RoomDistanceSub(D_00369330, a0, a1, 0);
        break;
    case 18:
    case 19:
    case 20:
    case 21:
        r = RoomDistanceSub(D_00369260, a0, a1, 0);
        break;
    case 22:
    case 24:
    case 25:
    case 26:
        r = RoomDistanceSub(D_003692E0, a0, a1, 0);
        break;
    case 28:
    case 29:
    case 30:
        r = RoomDistanceSub(D_003693B0, a0, a1, 0);
        break;
    case 31:
    case 32:
        r = RoomDistanceSub(item, a0, a1, 0);
        break;
    case 34:
    case 35:
    case 36:
        r = RoomDistanceSub(D_00369420, a0, a1, 0);
        break;
    case 39:
    case 40:
    case 41:
    case 42:
        r = RoomDistanceSub(D_00369480, a0, a1, 0);
        break;
    case 44:
    case 45:
    case 46:
    case 47:
        r = RoomDistanceSub(D_003694F0, a0, a1, 0);
        break;
    default:
        return 0xFFFF;
    }
    if (r == -1) return 0xFFFF;
    return r;
}
