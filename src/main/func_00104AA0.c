typedef struct Link {
    struct Link *next;
    char pad[0xE4 - 4];
    int flag;
} Link;

void func_00104AA0(Link *p) {
    int i = 0;

    while (p->next != 0) {
        if (i != 6 && i != 9) {
            p->flag = 1;
        }
        p = p->next;
        i++;
    }
}
