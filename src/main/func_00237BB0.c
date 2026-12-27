/* CFLAGS: -O2,p */
#include "version.h"
/* Memory-card save: builds the save image (header, player position, option/game/item data). */
typedef struct {
    char pad0[0x20];
    float pos[4];  /* 0x20 */
    char pad30[4];
    float x34;     /* 0x34 */
} Player;
void func_00175B70(void *p, int n);                 /* memset 0 */
void *func_002984B8(void *, const void *, unsigned int); /* memcpy */
void func_002433D0(void *p);
extern unsigned short D_011F3334;
extern int D_011F3330;
extern float D_011F3340[4];
extern char D_011F3350[];
extern char D_011F33E4[];
extern char D_011F3884[];
extern char D_011F38C0[];
extern char D_011F4D00[];
extern char D_012361E0[];
extern char D_011377B0[];
extern char D_01137C60[];
extern char D_01180070[];
extern Player *D_003FF780;

void func_00237BB0(void) {
    unsigned short n = D_011F3334;
    register float *s;
    register float *d;

    func_00175B70(&D_011F3330, 0x1FC0);
    D_011F3330 = 5;
    D_011F3334 = n;
    s = D_003FF780->pos;
    d = D_011F3340;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
    D_011F3340[3] = D_003FF780->x34;
    func_002984B8(D_011F3350, D_012361E0, V2001(0x94, 0x8C));
    func_002984B8(D_011F33E4, D_011377B0, 0x4A0);
    func_002984B8(D_011F3884, D_01137C60, V2001(0x3C, 0x38));
    func_002984B8(D_011F4D00, D_01180070, 0x60);
    func_002433D0(D_011F38C0);
}
