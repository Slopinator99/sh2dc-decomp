float PlayerCheckKeyStickClamp(float a0, float a1, float a2) {
    if (a0 < a1) {
        a0 = a1;
    } else if (a0 <= a2) {
    } else {
        a0 = a2;
    }
    return (a0 - a1) / (a2 - a1);
}
