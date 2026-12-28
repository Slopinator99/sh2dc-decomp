/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib signal.c _init_signal_r. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
struct _reent { s32 _errno; u8 pad4[0x1D0]; void (**_sig_func)(s32); }; /* _sig_func at 0x1D4 */
typedef void (*_sig_func_ptr)(s32);
#define SIG_DFL ((_sig_func_ptr)0)
#define SIG_IGN ((_sig_func_ptr)1)
#define SIG_ERR ((_sig_func_ptr)-1)
#define NSIG 32
#define EINVAL 22
#define NULL 0

void *func_00297B88(struct _reent *, u32); /* _malloc_r */

s32 func_2001_001EC000(struct _reent *ptr) {
    s32 i;

    if (ptr->_sig_func == NULL) {
        ptr->_sig_func = (_sig_func_ptr *)func_00297B88(ptr, sizeof(_sig_func_ptr) * NSIG);
        if (ptr->_sig_func == NULL)
            return -1;
        for (i = 0; i < NSIG; i++)
            ptr->_sig_func[i] = SIG_DFL;
    }
    return 0;
}
