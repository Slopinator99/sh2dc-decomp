/* mapEventStart: a name of ours, the original name is not known */
extern int D_011800F8;
extern int D_011800E0;
extern int D_01180120;

void mapEventStart(int a0) {
    D_011800F8 = 0;
    switch (a0) {
    case 0:
        D_011800E0 = 2;
        D_01180120 = 0;
        break;
    case 1:
        D_011800E0 = 2;
        D_01180120 = 1;
        break;
    case 2:
        D_011800E0 = 2;
        D_01180120 = 2;
        break;
    case 3:
        D_011800E0 = 3;
        D_01180120 = 3;
        break;
    case 4:
        D_011800E0 = 2;
        D_01180120 = 4;
        break;
    }
}
