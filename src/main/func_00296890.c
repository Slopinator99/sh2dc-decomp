/* CC: ee-gcc -O2 -G0 */
/* _cleanup (newlib): named after the public library source */
extern void *D_003AE98C;
void _cleanup_r(void *);
void _cleanup(void)
{
    _cleanup_r(D_003AE98C);
}
