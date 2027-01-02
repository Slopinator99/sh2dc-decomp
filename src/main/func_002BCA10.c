/* CC: ee-gcc -O2 -G0 */
/* sceVif1PkReset (libpkt): named after the public Sony SDK function that does the same */
void sceVif1PkReset(int *p)
{
    p[0] = p[1];
    p[2] = 0;
}
