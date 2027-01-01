#include "types.h"
#include "version.h"

typedef struct {
    u8 dir;       /* 0x00 */
    u8 file;      /* 0x01 */
    u8 pad2[4];
    u16 x06;      /* 0x06 */
    u8 pad8[V2001(0x14, 0xC)];
} McEntry;        /* 0x1C */
typedef struct {
    McEntry ent[V2001(0xA26C / 0x1C, 0x7404 / 0x14)];
    u8 pad[V2001(0xA26C % 0x1C, 0x7404 % 0x14)];
} McPort;         /* 0xA26C */
typedef struct {
    u8 pad0[V2001(0xCB6C, 0x9D04)];
    McPort port[2];           /* V2001(0xCB6C, 0x9D04) */
    u8 pad1[V2001(0x2B3A8 - 0x21044, 0x1FA08 - 0x1850C)];
    s16 count[2];             /* 0x2B3A8 */
    u8 pad2[V2001(0x2B3B1, 0x1FA11) - V2001(0x2B3AC, 0x1FA0C)];
    s8 kind[2][99];           /* 0x2B3B1 */
    u8 pad3[V2001(0x2BA64, 0x200C4) - V2001(0x2B477, 0x1FAD7)];
    s32 x2BA64;               /* 0x2BA64 */
} MCWork;
extern MCWork *D_011F3300;
extern s32 D_011F3310;
void func_00225270(s32, s32, s32);
void mcSaveIconSys(s32, s32);
void mcSaveIcon(s32, s32);
void mcMakeSaveData(void);

/* mcSaveData (src/MC/mc.c) */
void mcSaveData(s32 port, s32 dir, s32 file) {
    if (D_011F3300->x2BA64 == 0) {
        mcMakeSaveData();
    }
    D_011F3310 &= ~3;
    if (D_011F3300->kind[(s8)port][(s8)dir] == 2) {
        func_00225270(6, port, (s16)(s8)dir);
        mcSaveIconSys(port, dir);
        mcSaveIcon(port, dir);
    }
    func_00225270(9, port, (s16)((s8)dir * 15 + (s8)file));
}
