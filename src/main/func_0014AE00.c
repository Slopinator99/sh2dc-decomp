/* enSetForbiddenArea: the original name, found by its place between known functions and by its code */
extern int enLocalWork_ForbiddenNum;
extern float enLocalWork_ForbiddenArea_x0[];
extern float enLocalWork_ForbiddenArea_z0[];
extern float enLocalWork_ForbiddenArea_x1[];
extern float enLocalWork_ForbiddenArea_z1[];

void enSetForbiddenArea(float a, float b, float c, float d) {
    int n = enLocalWork_ForbiddenNum;

    enLocalWork_ForbiddenArea_x0[n * 4] = a;
    enLocalWork_ForbiddenArea_z0[n * 4] = b;
    enLocalWork_ForbiddenArea_x1[n * 4] = c;
    enLocalWork_ForbiddenArea_z1[n * 4] = d;
    enLocalWork_ForbiddenNum = n + 1;
}
