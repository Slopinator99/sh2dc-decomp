/* CC: ee-gcc -O2 -G0 */
/* sceCdDiskReady (libcdvd): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/sifrpc_types.h"

extern volatile s32 D_003AEE28, D_003AEE2C; extern s32 D_003AEE10, D_003AEE18, D_003AEE1C, D_003AEE20, D_003AEE24, D_003AEE30, D_003AEE34, D_003AEE38, D_003AEE3C, D_003AEE40, D_003AEE44, D_003AEE48, D_003AEE4C, D_003AEE50, ev_p_step, D_01F1D1D0, D_01F1D1D8[], D_01F1D450, D_01F1D440, D_003AFFC0, D_01F1D380[], D_003B0000[]; void sceSifInitRpc(s32); extern SifRpcClient D_003AFFD0, D_01F1D410, D_01F1D3E8, D_01F1D3C0;
#define DLY n = 0x100000; do ; while (--n != -1);
#define UN(p) ((u32)(p) | 0x20000000)
s32 sceCdDiskReady(s32 m) { s32 n, r; if (D_003AEE10 > 0) kprintf("DiskReady 0\n"); cdCreateSemas(); if (D_003AEE2C != PollSema(D_003AEE2C)) return 6; if (sceCdSyncS(1)) { SignalSema(D_003AEE2C); if (m == 8) return -1; return 6; } sceSifInitRpc(0); if (D_003AEE44 < 0) { for (;;) { if (sceSifBindRpc(&D_01F1D410, 0x8000059A, 0) < 0) { if (D_003AEE10 > 0) kprintf("Libcdvd bind err CdDiskReady\n"); DLY continue; } if (D_01F1D410.serve) { D_003AEE44 = 0; break; } DLY } } D_01F1D450 = m; sceSifWriteBackDCache(&D_01F1D450, 4); if (sceSifCallRpc(&D_01F1D410, 0, 0, &D_01F1D450, 4, D_003B0000, 4, 0, 0) < 0) { SignalSema(D_003AEE2C); if (m == 8) return -1; return 6; } if (D_003AEE10 > 0) kprintf("DiskReady ended\n"); r = *(s32 *)UN(D_003B0000); SignalSema(D_003AEE2C); return r; }
