int titleGetCursorFromRiddleLevel(int a0) {
    int r = 2;

    switch (a0 & 0xFF) {
    case 0:
        r = 3;
        break;
    case 1:
        break;
    case 2:
        r = 1;
        break;
    }
    return r;
}
