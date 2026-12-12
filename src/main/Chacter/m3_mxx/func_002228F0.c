/* CFLAGS: -O2,p */
/* HumanMXXFunction (src/Chacter/m3_mxx.c, beta debug symbols, exact) */
typedef struct {
    char pad0[0x14];
    int step; /* 0x14 */
} MXX;
extern char D_003C877C[];
short shCharacterGetModelID(MXX *m);
void HumanMXXInit(MXX *m);
int shCharacterGetAnimeAdrForDrama(MXX *m, int n);
void shCharacterAnimeSet(MXX *, int, int, void *, int);

void HumanMXXFunction(MXX *m) {
    switch (m->step) {
    case 0:
        if (shCharacterGetModelID(m) == 0x10A) {
            HumanMXXInit(m);
            shCharacterAnimeSet(m, 0, 0, D_003C877C, shCharacterGetAnimeAdrForDrama(m, 1));
        }
        m->step++;
        break;
    case 1:
        break;
    }
}
