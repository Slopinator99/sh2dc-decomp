/* CC: ee-gcc -O2 -G0 */
typedef struct { int count, max_count, init_count, wait_threads; unsigned int attr, option; } SP;
extern int D_003B18B4, D_003B18B8;
int func_002A9020(SP *);
void func_002B1B40(void) { SP a, b; a.max_count = 1; a.init_count = 1; b.max_count = 1; b.init_count = 1; D_003B18B4 = func_002A9020(&a); D_003B18B8 = func_002A9020(&b); }
