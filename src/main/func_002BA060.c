/* CC: ee-gcc -O2 -G8 */
/* sceMpegSetDefaultPtsGap (libmpeg): named after the public Sony SDK function that does the same */


void sceMpegSetDefaultPtsGap(int a0, int a1) {
    unsigned int t1;
    t1 = *(volatile int *)(a0 + 64);
    *(int *)(t1 + 112) = 1;
    *(long long *)(t1 + 120) = a1;
    return;
}
