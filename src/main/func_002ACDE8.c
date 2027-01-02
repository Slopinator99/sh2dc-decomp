/* CC: ee-gcc -O2 -G0 */
/* fsCreateSema: a name of ours, the original name is not known */
typedef struct { int count, max_count, init_count, wait_threads; unsigned int attr, option; } SP;
extern int D_003B1244;
int CreateSema(SP *);
void fsCreateSema(void) { SP s; if (D_003B1244 == -1) { s.init_count = 1; s.max_count = 1; s.option = 0; D_003B1244 = CreateSema(&s); } }
