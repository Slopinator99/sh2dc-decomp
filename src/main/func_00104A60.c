typedef struct {
    char pad[0xE4];
    int flag;
    char pad2[0xF0 - 0xE8];
} Entry;

void func_00104A60(Entry *e) {
    int i;

    for (i = 0; i < 41; i++) {
        e[i].flag = 0;
    }
}
