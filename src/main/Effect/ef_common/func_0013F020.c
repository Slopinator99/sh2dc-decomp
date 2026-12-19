short func_00142030(int);
short func_0013E6E0(int);
short func_00218710(int);
unsigned short func_0013F020(int a0) {
    short r = 1;
    switch ((short)a0) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        r = func_00142030(a0);
        break;
    case 6:
        r = func_0013E6E0(a0);
        break;
    case 7:
        r = func_00218710(a0);
        break;
    }
    return r;
}
