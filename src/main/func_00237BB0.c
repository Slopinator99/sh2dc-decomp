/* CFLAGS: -O2,p */
/* mcPackGameData: a name of ours, the original name is not known */
#include "version.h"
#include "sub_character.h"
/* Memory-card save: builds the save image (header, player position, option/game/item data). */
void shQzero(void *p, int n);                 /* memset 0 */
void *func_002984B8(void *, const void *, unsigned int); /* memcpy */
void shCharacterSetSaveData(void *p);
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
extern SubCharacter *D_003FF780;

void mcPackGameData(void) {
    unsigned short n = D_011F3334;
    register float *s;
    register float *d;

    shQzero(&D_011F3330, 0x1FC0);
    D_011F3330 = 5;
    D_011F3334 = n;
    s = &D_003FF780->pos.x;
    d = D_011F3340;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
    D_011F3340[3] = D_003FF780->rot.y;
    func_002984B8(D_011F3350, D_012361E0, V2001(0x94, 0x8C));
    func_002984B8(D_011F33E4, D_011377B0, 0x4A0);
    func_002984B8(D_011F3884, D_01137C60, V2001(0x3C, 0x38));
    func_002984B8(D_011F4D00, D_01180070, 0x60);
    shCharacterSetSaveData(D_011F38C0);
}
