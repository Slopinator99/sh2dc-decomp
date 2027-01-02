/* CFLAGS: -O2,p */
#include "types.h"
#include "LoadBg/loadbg_mem_local.h"
#include "sh2_types.h"


extern s32 D_00366220;

static fsFile *___fsSubCmdCheckCdHdFixFile(fsFile *f) {
    s32 t;
    s32 n;

    t = f->check.type;
    if (t & 0x40) {
        if ((t & 5) && f->cd.number != 0 && D_00366220 != 0) {
            f->check.type = t & 0x7F;
            n = f->cd.number;
            if ((n > 0 && n != D_00366220) || (n < 0 && D_00366220 < n)) {
                f->check.type &= ~0x40;
                return f;
            }
        }
        return 0;
    }
    return f;
}
int ___fsSubCmdCheckCdHdExistFile(fsFile *fp) { if (___fsSubCmdCheckCdHdFixFile(fp)) return 0; if ((fp->check.type & 5) && fp->cd.number) return 1; if ((fp->check.type & 0xA) && (fp->check.type & 0x80)) return 2; return -1; }
