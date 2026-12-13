/* CC: ee-gcc -O2 -G8 */
extern char D_01F22C00[];
unsigned int func_0029B698(const char *);
void *func_002984B8(void *, const void *, unsigned int);

#define UNCACHED(p) ((char *)((unsigned int)(p) | 0x20000000))

void func_002B2D28(char *buf)
{
    unsigned int n;

    if (buf) {
        n = (func_0029B698(UNCACHED(D_01F22C00)) < 0x400) ? func_0029B698(UNCACHED(D_01F22C00)) : 0x3FF;
        func_002984B8(buf, UNCACHED(D_01F22C00), n);
        buf[n] = 0;
    }
}
