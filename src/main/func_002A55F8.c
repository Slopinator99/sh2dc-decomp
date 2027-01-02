/* CC: ee-gcc -O2 -G0 */
/* sceCdSearchFile (libcdvd): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { s32 p[9]; s32 x24; } Cd;
extern volatile s32 D_003AEE28, D_003AEE2C; extern s32 D_003AEE10, D_003AEE18, D_003AEE1C, D_003AEE20, D_003AEE24, D_003AEE30, D_003AEE34, D_003AEE38, D_003AEE3C, D_003AEE40, D_003AEE44, D_003AEE48, D_003AEE4C, D_003AEE50, ev_p_step, D_01F1D1D0, D_01F1D1D8[], D_01F1D450, D_01F1D440, D_003AFFC0, D_01F1D380[], D_003B0000[]; void sceSifInitRpc(s32); void kprintf(); extern Cd D_003AFFD0, D_01F1D410, D_01F1D3E8, D_01F1D3C0;
#define DLY n = 0x100000; do ; while (--n != -1);
#define UN(p) ((u32)(p) | 0x20000000)
typedef struct { u8 b[0x24]; } A24; typedef struct { u8 b[0x24]; char name[256]; void *x124; } Sf; extern Sf D_01F1D240;
s32 sceCdSearchFile(A24 *out, char *name) { s32 n, i, r; cdCreateSemas(); if (D_003AEE28 != PollSema(D_003AEE28)) return 0; D_003AEE1C = 1; ReferThreadStatus(D_01F1D1D0, D_01F1D1D8); if (sceCdSync(1)) { SignalSema(D_003AEE28); return 0; } sceSifInitRpc(0); if (D_003AEE40 < 0) { for (;;) { if (sceSifBindRpc(&D_01F1D3C0, 0x80000597, 0) < 0) { if (D_003AEE10 > 0) kprintf("Libcdvd bind err CdSearchFile\n"); DLY continue; } if (D_01F1D3C0.x24) { D_003AEE40 = 0; break; } DLY } } for (i = 0; i < 0x100; i++) { if (!(D_01F1D240.name[i] = name[i])) break; } if (i == 0x100) D_01F1D240.name[0xFF] = 0; D_01F1D240.x124 = &D_01F1D240; if (D_003AEE10 > 0) kprintf("ee call cmd search %s\n", D_01F1D240.name); sceSifWriteBackDCache(&D_01F1D240, 0x128); if (sceSifCallRpc(&D_01F1D3C0, 0, 0, &D_01F1D240, 0x128, D_01F1D380, 4, 0, 0) < 0) { SignalSema(D_003AEE28); return 0; } *out = *(A24 *)UN(&D_01F1D240); if (D_003AEE10 > 0) kprintf("search name %s\n", (s32)out + 8); if (D_003AEE10 > 0) kprintf("search size %d\n", ((s32 *)out)[1]); if (D_003AEE10 > 0) kprintf("search loc lbn %d\n", ((s32 *)out)[0]); r = *(s32 *)UN(D_01F1D380); SignalSema(D_003AEE28); return r; }
