/* CC: ee-gcc -O2 -G0 */
/* free (newlib): named after the public library source */
extern void *D_003AE98C;
int _free_r(void *, void *);
void free(void *a)
{
    _free_r(D_003AE98C, a);
}
