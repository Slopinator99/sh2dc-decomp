/* CFLAGS: -O2,p */
/* mcLoadLatestStep: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mc_2001.h"
#include "MC/mc_types.h"

extern MC_WORK2 *D_011F3300;
typedef struct { s32 flag; s8 p4, slot, slot2, p7; s32 id; s32 fd; } Mj; extern Mj D_011F3310;
void mcCancelCheckJobs(s8); void mcWorkInit(void); void func_00224760(void); void mcRequestLoadSystem(s8); void mcLoadData2(s8, s16); void mcClearGameData(void); void mcSetSystemData(Playing_Info *, s8 *); s32 mcAutoLoadStep(void); void *func_002984B8(void *, void *, s32);
extern s32 D_011F3330; extern u8 D_012361E0[], D_012361E4, MemShare_gp_data_buf, D_01236256[];

s32 mcLoadLatestStep(void) {
    s32 i;
    s32 n;

    if (!(D_011F3310.flag & 4)) {
        mcWorkInit();
        D_011F3310.flag |= 4;
    }
    func_00224760();
    switch (D_011F3300->menu_step) {
    case 0:
        for (i = 0; i < 2; i++) {
            mcCancelCheckJobs(i);
            D_011F3300->portstatus[i] = 1;
            for (n = 0; n < 99; n++) {
                D_011F3300->dirstatus[i][n] = 1;
            }
        }
        D_011F3300->menu_info = 0;
        D_011F3300->menu_port = -1;
        if (D_011F3330 != 5) {
            D_011F3300->autoload = -1;
        } else {
            D_011F3300->autoload = -2;
        }
        D_011F3300->dtime[2] = 0;
        D_011F3300->dtime[1] = 0;
        D_011F3300->dtime[0] = 0;
        D_011F3300->x2BBB0.game_stage = 0;
        D_011F3300->saveload = 3;
        D_011F3300->menu_step++;
        break;
    case 1: {
        s8 a = D_011F3300->portstatus[0];
        s8 b = D_011F3300->portstatus[1];
        if (a >= 4) {
            D_011F3300->menu_info |= 1;
            if (D_011F3300->autoload >= 0 && D_011F3300->autoload < 1485) {
                D_011F3300->autoload = -1;
            }
        }
        if (b >= 4) {
            D_011F3300->menu_info |= 2;
            if (D_011F3300->autoload >= 1485 && D_011F3300->autoload < 2970) {
                D_011F3300->autoload = -1;
            }
        }
        if ((D_011F3300->menu_info & 3) == 3) {
            D_011F3300->tmp_status[0] = D_011F3300->portstatus[0];
            D_011F3300->tmp_status[1] = D_011F3300->portstatus[1];
            D_011F3300->menu_step = 3;
            if (D_011F3300->autoload >= 0) {
                mcLoadData2(D_011F3300->autoload / 1485, D_011F3300->autoload % 1485);
            }
            break;
        }
        if ((a == 2 || a == 3) && !(D_011F3300->menu_info & 1)) {
            mcRequestLoadSystem(0);
            D_011F3300->menu_step = 2;
        }
        if ((b == 2 || b == 3) && !(D_011F3300->menu_info & 2)) {
            mcRequestLoadSystem(1);
            D_011F3300->menu_step = 2;
        }
        break;
    }
    case 2:
        if (D_011F3300->dirnum == -1) {
            s32 f;
            if (D_011F3300->autoload == -1) {
                if (D_011F3300->menu_num[0] != -1) {
                    D_011F3300->autoload = D_011F3300->menu_num[0] + D_011F3300->port * 1485;
                } else if (D_011F3300->menu_num[1] != -1) {
                    D_011F3300->autoload = D_011F3300->menu_num[1] + D_011F3300->port * 1485;
                }
            }
            f = 0;
            n = 0;
            for (i = 0; i < 99; i++) {
                if (D_011F3300->dirstatus[D_011F3300->port][i] <= 2 || D_011F3300->dirstatus[D_011F3300->port][i] >= 7) {
                    n++;
                }
                if (D_011F3300->dirstatus[D_011F3300->port][i] == 7) {
                    f = 1;
                }
            }
            if (n < 99) {
                D_011F3300->menu_info |= 4 << D_011F3300->port;
            } else if (f == 1) {
                D_011F3300->menu_info |= 0x10;
            }
            D_011F3300->menu_info |= 1 << D_011F3300->port;
            D_011F3300->menu_step = 1;
        }
        break;
    case 3:
    case 4:
#ifdef VERSION_2001
        if (D_011F3300->portstatus[0] != D_011F3300->tmp_status[0] || D_011F3300->portstatus[1] != D_011F3300->tmp_status[1]
#ifdef VERSION_PAL
            || ((D_011F3300->portstatus[0] == 2 || D_011F3300->portstatus[0] == 3) && D_011F3300->dirstatus[0][0] == 0) || ((D_011F3300->portstatus[1] == 2 || D_011F3300->portstatus[1] == 3) && D_011F3300->dirstatus[1][0] == 0)
#endif
        ) {
#else
        if (D_011F3300->tmp_status[0] != D_011F3300->portstatus[0] || D_011F3300->tmp_status[1] != D_011F3300->portstatus[1] || ((D_011F3300->portstatus[0] == 2 || D_011F3300->portstatus[0] == 3) && D_011F3300->dirstatus[0][0] == 0) || ((D_011F3300->portstatus[1] == 2 || D_011F3300->portstatus[1] == 3) && D_011F3300->dirstatus[1][0] == 0)) {
#endif
            if (D_011F3300->autoload != -2) {
                mcClearGameData();
            }
            D_011F3300->menu_step = 0;
        }
        if (D_011F3300->autoload >= 0 && (D_011F3310.flag & 2)) {
#ifndef VERSION_2001
            s32 port = D_011F3300->port;
            s32 t = (D_011F3300->x2B2F0[port][0] & 1) ? 0 : 1; if (D_011F3300->free[port] < t + 0x5D) {
                D_011F3300->portstatus[port] = 3;
            } else {
                D_011F3300->portstatus[port] = 2;
            }
            D_011F3300->dirstatus[port][0] = 7;
            D_011F3300->tmp_status[port] = D_011F3300->portstatus[port];
#endif
            D_011F3300->autoload = -1;
            D_011F3300->menu_info &= ~0xC;
            D_011F3300->menu_info |= 0x10;
            mcClearGameData();
#ifndef VERSION_2001
            D_011F3300->menu_step = 4;
#endif
            break;
        }
        if (D_011F3300->autoload < 0 || (D_011F3310.flag & 1)) {
            if (D_011F3300->menu_step == 3) {
                if (D_011F3300->autoload >= 0) {
                    n = (D_011F3300->dtime[0] == 0) ? 1 : 0;
                    if (D_011F3300->x2BBB0.game_stage >= 0xFE) {
                        func_002984B8(D_012361E0, (s8 *)&D_011F3300->x2BBB0, D_01236256 - D_012361E0);
                        if (D_011F3300->x2BBB0.game_stage == 0xFF || D_011F3300->x2BBB0.stage == 0xFF) {
                            D_011F3310.flag |= 0x20;
                        }
                    }
                    mcSetSystemData(&D_011F3300->x2BA88[n], D_011F3300->x2BC44[n]);
                    D_011F3300->menu_step++;
                } else if (D_011F3300->autoload == -2) {
                    if (D_012361E4 == 0 && D_011F3300->x2BBB0.game_stage >= 0xFE) {
                        func_002984B8(D_012361E0, (s8 *)&D_011F3300->x2BBB0, D_01236256 - D_012361E0);
                        D_011F3300->menu_step++;
                    } else if (MemShare_gp_data_buf == 0xFF) {
                        D_011F3310.flag |= 0x20;
                        D_011F3300->menu_step++;
                    }
#ifndef VERSION_2001
                } else if (D_011F3300->autoload == -1) {
                    if (mcAutoLoadStep()) {
                        D_011F3300->menu_info |= 0x20;
                        D_011F3300->menu_step++;
                    }
#endif
                }
            }
            if (D_011F3300->menu_info & 0xC) {
                return D_011F3300->autoload == -1 ? 3 : 1;
            }
            if (D_011F3300->menu_info & 0x10) {
                return D_011F3300->autoload == -2 ? 1 : 3;
            }
#ifndef VERSION_2001
            if (D_011F3300->menu_info & 0x20) {
                return 0;
            }
#endif
        }
        break;
    }
    return D_011F3300->autoload == -2 ? 2 : 0;
}
