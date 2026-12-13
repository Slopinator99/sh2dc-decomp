/* CC: ee-gcc -O2 -G0 */
typedef struct { int count, max_count, init_count, wait_threads; unsigned int attr, option; } SP;
extern int D_003B1248, D_003B124C;
int func_002A9020(SP *);
void func_002AC8D0(void) { SP s; if (D_003B1248 == -1) { s.init_count = 1; s.max_count = 1; s.option = 0; D_003B1248 = func_002A9020(&s); D_003B124C = func_002A9020(&s); } }
