/* RoomNameJms (src/Event/stg_name.c, beta debug symbols, gap) */
typedef struct S {
    char pad[0x20];
    float f20;
    char pad2[4];
    float f28;
} S;

extern S *D_003FF780;

int RoomName(int, float, float);

int RoomNameJms(void) {
    S *p = D_003FF780;

    if (p != 0) {
        return RoomName(0, p->f20, p->f28);
    }
    return 0;
}
