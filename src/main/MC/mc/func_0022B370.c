#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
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
void func_0022AC80(s32, s32);
void func_0022AFD0(s32, s32);
void func_0022DB70(void);

/* mcSaveData (src/MC/mc.c) */
void func_0022B370(s32 port, s32 dir, s32 file) {
    if (D_011F3300->x2BA64 == 0) {
        func_0022DB70();
    }
    D_011F3310 &= ~3;
    if (D_011F3300->kind[(s8)port][(s8)dir] == 2) {
        func_00225270(6, port, (s16)(s8)dir);
        func_0022AC80(port, dir);
        func_0022AFD0(port, dir);
    }
    func_00225270(9, port, (s16)((s8)dir * 15 + (s8)file));
}
