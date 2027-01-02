/* CC: ee-gcc -O2 -G0 */
/* sceVu0CopyVectorXYZ (libvu0): named after the public Sony SDK function that does the same */
void sceVu0CopyVectorXYZ(float *a0, float *a1) {
    a0[0] = a1[0];
    a0[1] = a1[1];
    a0[2] = a1[2];
}
