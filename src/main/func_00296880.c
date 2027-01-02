/* CC: ee-gcc -O2 -G0 */
/* _cleanup_r (newlib): named after the public library source */
void _fwalk(void *, void (*)(void));
void fflush(void);
void _cleanup_r(void *p)
{
    _fwalk(p, fflush);
}
