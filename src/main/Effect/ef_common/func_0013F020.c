short GetStageEffectLayerNum(int);
short GetBrokenGlassEffectLayerNum(int);
short GetFlameEffectLayerNum(int);
unsigned short GetEffectLayerNum(int a0) {
    short r = 1;
    switch ((short)a0) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        r = GetStageEffectLayerNum(a0);
        break;
    case 6:
        r = GetBrokenGlassEffectLayerNum(a0);
        break;
    case 7:
        r = GetFlameEffectLayerNum(a0);
        break;
    }
    return r;
}
