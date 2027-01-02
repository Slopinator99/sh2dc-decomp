/* CC: ee-gcc -O2 -G0 */
/* sceSifSearchModuleByName (libsifiop): named after the public Sony SDK function that does the same */
#include "sce/fileio_types.h"
extern LoadModuleArgs D_01F21140;
extern char D_01F21340[];
int loadFileBind(void);
int loadFileCheckVersion(void);
char *strncpy(char *, const char *, int);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int sceSifSearchModuleByName(const char *s)
{
    if (loadFileBind() < 0)
        return 0xFFFF0000;
    if (loadFileCheckVersion() != 0)
        return 0xFFFEFFFC;
    strncpy((char *)&D_01F21140.p, s, 0xFC);
    D_01F21140.p[251] = 0;
    if (sceSifCallRpc(D_01F21340, 9, 0, &D_01F21140, 0x200, &D_01F21140, 4, 0, 0) < 0)
        return 0xFFFEFFFF;
    return D_01F21140.x0;
}
