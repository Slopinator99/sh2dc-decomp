/* CC: ee-gcc -O2 -G0 --as296 */
/* cdCreateSemas: a name of ours, the original name is not known */
struct SemaParam { int count, max_count, init_count, wait_threads; unsigned int attr, option; };
extern volatile int D_003AEE28, D_003AEE2C, D_003AEE20, D_003AEE30;
int CreateSema(struct SemaParam *);
void cdCreateSemas(void)
{
    struct SemaParam p;

    if (D_003AEE28 != -1 && D_003AEE2C != -1)
        return;
    p.option = 0;
    p.init_count = 1;
    p.max_count = 1;
    D_003AEE28 = CreateSema(&p);
    D_003AEE2C = CreateSema(&p);
    p.init_count = 0;
    D_003AEE20 = CreateSema(&p);
    D_003AEE30 = 0;
}
