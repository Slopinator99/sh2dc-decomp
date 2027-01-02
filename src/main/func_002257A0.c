/* CFLAGS: -O2,p */
/* mcBootCheckStep: a name of ours, the original name is not known */
/* RODATA: 0x3C88A0 */
#include "types.h"
#include "version.h"
#include "mc_2001.h"
#include "MC/mc_types.h"

extern MC_WORK2 *D_011F3300;
extern MC_WORK D_011F3310;
void mcCancelCheckJobs(s8); void mcWorkInit(void); void func_00224760(void); void mcClearActiveFlag(void); void mcRequestLoad(s8); void mcLoadData2(s8, s16);

s32 mcBootCheckStep(void) {
    s32 i;

    if (!(D_011F3310.status & 4)) {
        D_011F3310.x04 = -1;
        mcWorkInit();
        D_011F3310.status |= 4;
    }
    func_00224760();
    switch (D_011F3300->menu_step) {
    case 0:
        for (i = 0; i < 2; i++) {
            mcCancelCheckJobs(i);
            D_011F3300->portstatus[i] = 1;
        }
        D_011F3300->autoload = -1;
        D_011F3300->saveload = 3;
        D_011F3300->menu_port = -1;
        D_011F3300->menu_step++;
        break;
    case 1: {
        s8 a;
        s8 b;
        if (D_011F3300->job_num == D_011F3300->job_end) {
            for (i = 0; i < 2; i++) {
                if (D_011F3300->portstatus[i] < 2) {
                    mcClearActiveFlag();
                    break;
                }
            }
        }
        a = D_011F3300->portstatus[0];
        b = D_011F3300->portstatus[1];
        if (a >= 5) {
            D_011F3300->menu_info |= 1;
            if (b >= 5) {
                D_011F3300->tmp_status[0] = D_011F3300->portstatus[0];
                D_011F3300->tmp_status[1] = D_011F3300->portstatus[1];
                D_011F3310.status |= 8;
                D_011F3300->menu_step = 4;
                return -1;
            }
        } else if (b >= 5) {
            D_011F3300->menu_info |= 2;
        }
        if (a == 4) {
            D_011F3300->menu_info |= 5;
        }
        if (b == 4) {
            D_011F3300->menu_info |= 0xA;
        }
        if ((D_011F3300->menu_info & 3) == 3) {
            if (D_011F3300->menu_info & 0xC) {
                D_011F3300->menu_step = 0;
                return 1;
            }
            D_011F3300->tmp_status[0] = D_011F3300->portstatus[0];
            D_011F3300->tmp_status[1] = D_011F3300->portstatus[1];
            D_011F3310.status |= 8;
            D_011F3300->menu_step = 4;
            return -2;
        }
        if ((a == 2 || a == 3) && !(D_011F3300->menu_info & 1)) {
            mcRequestLoad(0);
            D_011F3300->menu_step = V2001(5, 2);
        }
        if ((b == 2 || b == 3) && !(D_011F3300->menu_info & 2)) {
            mcRequestLoad(1);
            D_011F3300->menu_step = V2001(5, 2);
        }
        break;
    }
#ifndef VERSION_2001
    case 5:
        if (D_011F3300->portstatus[D_011F3300->port] != 2 && D_011F3300->portstatus[D_011F3300->port] != 3) {
            mcClearActiveFlag();
        } else if (D_011F3300->job == 4) {
            D_011F3300->menu_step = 2;
        }
        break;
#endif
    case 2:
        if (D_011F3300->portstatus[D_011F3300->port] != 2 && D_011F3300->portstatus[D_011F3300->port] != 3) {
            mcClearActiveFlag();
        } else if (D_011F3300->dirnum == -1) {
            s32 n;
            if (D_011F3300->menu_num[0] != -1) {
                D_011F3300->autoload = D_011F3300->menu_num[0] + D_011F3300->port * 1485;
                mcLoadData2(D_011F3300->port, D_011F3300->menu_num[0]);
                D_011F3300->menu_step = 3;
                return 0;
            }
            n = 0;
            for (i = 0; i < 99; i++) {
                if (D_011F3300->dirstatus[D_011F3300->port][i] >= 7) {
                    n++;
                }
            }
            if (n < 99) {
                D_011F3300->menu_info |= 4 << D_011F3300->port;
            }
            D_011F3300->menu_info |= 1 << D_011F3300->port;
            D_011F3300->menu_step = 1;
        }
        break;
    case 3:
        if (D_011F3310.status & 2) {
#ifndef VERSION_2001
            s32 port = D_011F3300->port;
            s32 t = (D_011F3300->x2B2F0[port][0] & 1) ? 0 : 1; if (D_011F3300->free[port] < t + 0x5D) {
                D_011F3300->portstatus[port] = 3;
            } else {
                D_011F3300->portstatus[port] = 2;
            }
            D_011F3300->dirstatus[port][0] = 7;
#endif
            D_011F3300->tmp_status[0] = D_011F3300->portstatus[0];
            D_011F3300->tmp_status[1] = D_011F3300->portstatus[1];
            D_011F3310.status |= 8;
            D_011F3300->menu_step = 4;
            return -3;
        }
        if (D_011F3310.status & 1) {
            D_011F3300->menu_step = 0;
            return 4;
        }
        return D_011F3300->port + 2;
    case 4:
        if (D_011F3300->tmp_status[0] != D_011F3300->portstatus[0] || D_011F3300->tmp_status[1] != D_011F3300->portstatus[1]
#if !defined(VERSION_2001) || defined(VERSION_PAL)
            || ((D_011F3300->portstatus[0] == 2 || D_011F3300->portstatus[0] == 3) && D_011F3300->dirstatus[0][0] == 0) || ((D_011F3300->portstatus[1] == 2 || D_011F3300->portstatus[1] == 3) && D_011F3300->dirstatus[1][0] == 0)
#endif
            ) {
            mcClearActiveFlag();
        }
        break;
    }
    return 0;
}
