/* CFLAGS: -O2,p */
/* DATA: 0x003A7E98 */
#define DmaAddr(val) ((void *)((unsigned int)(val) & 0x0fffffff))
#define UNCACHED(p) ((void *)((unsigned int)DmaAddr(p) | 0x20000000))
typedef struct { char pad[0x60]; int mode; } VideoDec;
extern char D_01223400[];
void func_00283400(VideoDec *, unsigned char **, int *, unsigned char **, int *);
int func_00283990(void *, int, void *, int, unsigned char *, int, int, int);
void func_00283420(void *, int);
void func_00282DA0(VideoDec *);

int videoDecFlush(VideoDec *vd)
{
    unsigned char *pd0;
    unsigned char *pd1;
    unsigned char seq_end_code[4] = { 0x00, 0x00, 0x01, 0xb7 };
    int d0;
    int d1;
    int len;
    void *a0, *a1;

    func_00283400(vd, &pd0, &d0, &pd1, &d1);
    if (d0 + d1 < 4)
        return 0;
    a0 = UNCACHED(pd0); a1 = UNCACHED(pd1);
    len = func_00283990(a0, d0, a1, d1, seq_end_code, 4, 0, 0);
    func_00283420(D_01223400, len);
    func_00282DA0(vd);
    if (vd->mode == 0)
        vd->mode = 2;
    return 1;
}
