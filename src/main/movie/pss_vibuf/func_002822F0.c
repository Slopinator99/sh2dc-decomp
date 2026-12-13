/* CFLAGS: -O2,p */
typedef unsigned long u_long;
void scTag2(u_long *tag, unsigned int qwc, unsigned int id, unsigned int addr)
{
    *tag = ((u_long)qwc << 32) | ((u_long)id << 28) | (u_long)addr;
}
