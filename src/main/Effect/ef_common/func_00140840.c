/* CalibrationZValue (src/Effect/ef_common.c, beta debug symbols, exact) */
typedef struct E {
    char pad[0x28];
    int f28;
    char pad2[0x34];
} E;

void CalibrationZValue(unsigned int a0, int a1, E *a2) {
    unsigned int i;

    for (i = 0; i < a0; i++) {
        a2[i].f28 += a1;
    }
}
