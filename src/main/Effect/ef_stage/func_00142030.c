/* CFLAGS: -O2,p */
/* GetStageEffectLayerNum (src/Effect/ef_stage.c, beta debug symbols, exact) */
typedef unsigned short u16;

u16 GetStageEffectLayerNum(short kind) {
    u16 num;

    switch (kind) {
    case 1:
        num = 5;
        break;
    case 2:
        num = 3;
        break;
    case 3:
        num = 3;
        break;
    case 4:
        num = 1;
        break;
    case 5:
        num = 3;
        break;
    }
    return num;
}
