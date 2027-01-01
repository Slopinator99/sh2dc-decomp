/* CC: ee-gcc -O2 -G0 */
void func_00297350(void *, void (*)(void));
void fflush(void);
void _cleanup_r(void *p)
{
    func_00297350(p, fflush);
}
