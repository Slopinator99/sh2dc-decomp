/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib signal.c __sigtramp_r. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
struct _reent { s32 _errno; u8 pad4[0x1D0]; void (**_sig_func)(s32); }; /* _sig_func at 0x1D4 */
typedef void (*_sig_func_ptr)(s32);
#define SIG_DFL ((_sig_func_ptr)0)
#define SIG_IGN ((_sig_func_ptr)1)
#define SIG_ERR ((_sig_func_ptr)-1)
#define NSIG 32
#define EINVAL 22
#define NULL 0

s32 func_2001_001EC000(struct _reent *); /* _init_signal_r */

s32 func_2001_001EC1F0(struct _reent *ptr, s32 sig) {
    if (sig < 0 || sig >= NSIG)
        return -1;
    if (ptr->_sig_func == NULL && func_2001_001EC000(ptr) != 0)
        return -1;
    switch ((s32)ptr->_sig_func[sig]) {
    case (s32)SIG_DFL:
        return 1;
    case (s32)SIG_ERR:
        return 2;
    case (s32)SIG_IGN:
        return 3;
    default: {
        _sig_func_ptr func = ptr->_sig_func[sig];
        ptr->_sig_func[sig] = SIG_DFL;
        func(sig);
        return 0;
    }
    }
}
