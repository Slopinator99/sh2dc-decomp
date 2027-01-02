/* sh2gfw_Store_ShadowParallelLight: the original name, found by its place between known functions and by its code */

typedef struct {
    int x0[7];
    int light; /* 0x1C */
    int x20[32];
} RoomLight; /* partial, 0xA0 bytes each */

typedef struct {
    int light;
    int x4[3];
} ShadowLight;

typedef struct {
    short on;
    short x2[7];
} ShadowLightOn;

extern int D_004C1070; /* number of lights */
extern ShadowLight D_004C1078[];
extern ShadowLightOn D_004C107C[]; /* D_004C1078 + 4 */

void sh2gfw_Store_ShadowParallelLight(RoomLight *src, int num) {
    int i = D_004C1070++;

    if (i > 0) {
        return;
    }
    for (; i < num; i++) {
        D_004C107C[i].on = 1;
        D_004C1078[i].light = src->light;
        src++;
    }
}
