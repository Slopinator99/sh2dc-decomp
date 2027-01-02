/* CC: ee-gcc -O2 -G0 */
/* sceVif0PkInit (libpkt): named after the public Sony SDK function that does the same */
void sceVif0PkInit(int *p, int n)
{
    p[1] = n;
    p[0] = n;
    p[2] = 0;
}
