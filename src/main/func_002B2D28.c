/* CC: ee-gcc -O2 -G8 */
/* mcStoreCurrentDir: a name of ours, the original name is not known */
extern char D_01F22C00[];
unsigned int strlen(const char *);
void *func_002984B8(void *, const void *, unsigned int);

#define UNCACHED(p) ((char *)((unsigned int)(p) | 0x20000000))

void mcStoreCurrentDir(char *buf)
{
    unsigned int n;

    if (buf) {
        n = (strlen(UNCACHED(D_01F22C00)) < 0x400) ? strlen(UNCACHED(D_01F22C00)) : 0x3FF;
        func_002984B8(buf, UNCACHED(D_01F22C00), n);
        buf[n] = 0;
    }
}
