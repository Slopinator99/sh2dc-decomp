/* CC: ee-gcc -O2 -G0 */
/* sceFsInit (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#include "sce/fileio_local.h"
#define COMMA ,

extern s32 D_01F20F40x, D_01F20F00[], D_01F20EF0[], D_01F1FBC0, D_01F20880[]; extern Bytes4 D_01F20EE8; void fsEndHandler(void); s32 fsCallCallback(void);
void * fsCreateIobSemas();
s32 sceSifBindRpc();
s32 sceSifAddCmdHandler();
s64 DIntr();
s64 sceSifInitRpc();
void EIntr();
void * SignalSema();

typedef struct { void *a; s32 b; } Q2; extern Q2 D_01F20F40;
s32 sceFsInit(void) { s32 n; FileIoFile *f; V2001(Q2 *q = &D_01F20F40;, s32 arg[1];) sceSifInitRpc(0); V2001(D_01F20F40.a = 0; q->b = 0;, ) DIntr(); sceSifAddCmdHandler(0x80000011, fsEndHandler, V2001(D_01F20F00, D_01F20EF0)); V2001(sceSifAddCmdHandler(0x80000013 COMMA fsCallCallback COMMA q);, ) EIntr(); for (;;) { if (sceSifBindRpc(&trunk_drum, 0x80000001, 0) < 0) return -1; if (trunk_drum.serve) break; n = 0x100000; do ; while (--n != -1); } fsCreateIobSemas(); WaitSema(D_003B1248); for (f = D_01F20CC0; f < &D_01F20CC0[32]; f++) f->flags = 0; SignalSema(D_003B1248); V2001(D_01F1FBC0, arg[0]) = (s32)D_01F20880; if (sceSifCallRpc(&trunk_drum, 0xFF, 0, V2001(&D_01F1FBC0, arg), 4, D_01F20840, 4, 0, 0) < 0) return 0xFFFEFFFF; D_01F20EE8 = *(Bytes4 *)((u32)D_01F20840 | 0x20000000); D_003B1240 = 1; return 0; }
