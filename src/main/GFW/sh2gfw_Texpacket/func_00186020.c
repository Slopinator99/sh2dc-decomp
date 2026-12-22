/* CFLAGS: -O2,p */
/* GetTexList_MinMark (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */
/* D_00E56118 is 8 bytes into a table of five 0x90-byte entries (see docs/progress.md); x8 is the int at entry + 8. */
typedef struct {
    int x8;
    char pad[0x8C];
} Ent90;

extern Ent90 D_00E56118[5];

/* Returns the index of the entry with the smallest x8; the first one wins ties. */
int GetTexList_MinMark(void) {
    int best = 0;
    int i;

    for (i = 1; i < 5; i++) {
        if (D_00E56118[best].x8 > D_00E56118[i].x8) {
            best = i;
        }
    }
    return best;
}
