/* clusterClearHideFlags: a name of ours, the original name is not known */
typedef struct {
    char pad[0xE4];
    int flag;
    char pad2[0xF0 - 0xE8];
} Entry;

void clusterClearHideFlags(Entry *e) {
    int i;

    for (i = 0; i < 41; i++) {
        e[i].flag = 0;
    }
}
