/* shSd3dGetRangeOffset: a name of ours, the original name is not known */
float shSd3dGetRangeOffset(int a0) {
    switch (a0) {
    case 0x9C8A:
    case 0x9C73:
    case 0x9CFE:
    case 0x9CB3:
        return 2.0f;
    }
    return 0.0f;
}
