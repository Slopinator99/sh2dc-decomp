/* RoomNameJms (src/Event/stg_name.c, beta debug symbols, gap) */
typedef struct S {
    char pad[0x20];
    float f20;
    char pad2[4];
    float f28;
} S;

extern S *D_003FF780;

int func_001B8E60(int, float, float);

int func_001B8E10(void) {
    S *p = D_003FF780;

    if (p != 0) {
        return func_001B8E60(0, p->f20, p->f28);
    }
    return 0;
}
