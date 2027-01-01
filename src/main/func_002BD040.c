/* CC: ee-gcc -O2 -G0 --as296 */

typedef struct { short a; unsigned char b, c, d, e, f, g; } GP;
extern GP D_003B22D8;
int func_002BCFA0(void);
void GetOsdConfigParam(void *);

void func_002BD040(GP *p) { D_003B22D8 = *p; }
