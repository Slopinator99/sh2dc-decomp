/* CC: ee-gcc -O2 -G0 */
/* mpegUnknownExtension: a name of ours, the original name is not known */
#include "version.h"
#define COMMA ,
void mpegError(V2001(void * COMMA, ) char *);
void mpegUnknownExtension(V2001(void *c, void))
{
    mpegError(V2001(c COMMA, ) "Unknown Extension");
}
