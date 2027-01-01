extern int D_01222E94, D_01222E90, D_01222E98, D_01222EB4, D_01222EA4;
int pssSetControlData(int a0, int a1, int a2) {
    if (D_01222E94) return 0;
    switch (a0) {
    case 1:
        if (D_01222E90) return 0;
        D_01222E98 = a1;
        D_01222EB4 = a2;
        break;
    case 2:
        if (D_01222E90 != 3) return 0;
        break;
    case 3:
        if (D_01222E90) return 0;
        D_01222E98 = a1;
        D_01222EB4 = a2;
        break;
    case 4:
        if (D_01222E90 != 4) return 0;
        D_01222EA4 = 1;
        break;
    case 5:
        if (D_01222E90 != 5) return 0;
        D_01222EA4 = 0;
        break;
    case 6:
        if (D_01222E90 != 4 && D_01222E90 != 5) return 0;
        break;
    }
    D_01222E94 = a0;
    return 1;
}
