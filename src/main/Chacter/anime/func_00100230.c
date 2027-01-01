/* shCharacterStayModelExecNthParts (src/Chacter/anime.c, beta debug symbols, exact) */
typedef struct { float x, y, z, w; } V4;
typedef struct {
    char pad0[0x10];
    float m10[12];
    V4 t40;
    V4 t50;
    float m60[16];
} shSkelton;
void func_002BE148(void *, void *, void *);

void shCharacterStayModelExecNthParts(shSkelton *stp, float *pos, void *rot) {
    V4 save = stp->t40;

    stp->t40.x = stp->t40.y = stp->t40.z = 0.0f;
    func_002BE148(stp->m10, stp->m60, rot);
    stp->t40.x = pos[0];
    stp->t40.y = pos[1];
    stp->t40.z = pos[2];
    stp->t50.x = pos[0];
    stp->t50.y = pos[1];
    stp->t50.z = pos[2];
}
