/* CC: ee-gcc -O2 -G8 */
/* sceMpegGetDecodeMode (libmpeg): named after the public Sony SDK function that does the same */


void sceMpegGetDecodeMode(int a0, int a1, int a2, int a3) {
    int t1;
    int t2;
    int t3;
    int t4;
    t1 = *(int *)(a0 + 64);
    t2 = *(int *)(t1 + 148);
    *(int *)(a1) = t2;
    t3 = *(int *)(t1 + 152);
    *(int *)(a2) = t3;
    t4 = *(int *)(t1 + 156);
    *(int *)(a3) = t4;
    return;
}
