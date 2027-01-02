/* CC: ee-gcc -O2 -G0 */
/* libInitSemas: a name of ours, the original name is not known */
typedef struct { int count, max_count, init_count, wait_threads; unsigned int attr, option; } SP;
extern int D_003B18B4, D_003B18B8;
int CreateSema(SP *);
void libInitSemas(void) { SP a, b; a.max_count = 1; a.init_count = 1; b.max_count = 1; b.init_count = 1; D_003B18B4 = CreateSema(&a); D_003B18B8 = CreateSema(&b); }
