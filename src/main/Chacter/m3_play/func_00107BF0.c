/* CFLAGS: -O1,p */
float PlayerCheckKeyStickClamp(float a0, float a1, float a2) {
    a0 = (a0 < a1) ? a1 : ((a0 > a2) ? a2 : a0);
    return (a0 - a1) / (a2 - a1);
}
