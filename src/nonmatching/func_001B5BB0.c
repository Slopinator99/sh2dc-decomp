int ItemUseSeTiming(int a0, int a1) {
    if (a0 == 0x3D || a0 == 0x3C || a0 == 0x3B) {
        if (a1 != 0) {
            return 1;
        }
        return 0;
    } else {
        if (a1 == 0) {
            return 1;
        }
        return 0;
    }
}
