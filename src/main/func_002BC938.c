/* CC: ee-gcc -O2 -G0 */
/* sceVif0PkRefMpg (libpkt): named after the public Sony SDK function that does the same */
#include "sce/libpkt_types.h"
void sceVif0PkRef(VifPacket *, void *, unsigned int, unsigned int, unsigned int, unsigned int);
void sceVif0PkRefMpg(VifPacket *pk, int vuaddr, char *data, unsigned int size, unsigned int w2)
{
    unsigned short addr = vuaddr;
    unsigned int n;

    while (size) {
        n = size > 0x80 ? 0x80 : size;
        sceVif0PkRef(pk, data, n, w2, addr | ((n * 2 & 0xFF) << 16) | 0x4A000000, 0);
        size -= n;
        data += n * 16;
        addr += n * 2;
        w2 = 0;
    }
}
