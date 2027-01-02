/* CC: ee-gcc -O2 -G0 */
/* scePadGetModVersion (libpad): named after the public Sony SDK function that does the same */
extern int D_01F24080[];
extern char D_01F23E40[];
int sceSifCallRpc();
int scePadGetModVersion(void)
{
    D_01F24080[0] = 18;
    if (sceSifCallRpc(D_01F23E40, 1, 0, D_01F24080, 0x80, D_01F24080, 0x80, 0, 0) < 0)
        return 0;
    return D_01F24080[3];
}
