int titleGetBattleLevelFromCursor(int a0) {
    int r = 2;

    switch (a0) {
    case 4:
        r = 0;
        break;
    case 3:
        r = 1;
        break;
    case 2:
        break;
    case 1:
        r = 3;
        break;
    }
    return r;
}
