/* sh_PJMS_ResetUntouchUnder (src/Chacter/m3_anime_subfunc.c, beta debug symbols, align) */
typedef struct Link {
    struct Link *next;
    char pad[0xE4 - 4];
    int flag;
} Link;

void sh_PJMS_ResetUntouchUnder(Link *p) {
    int i = 0;

    while (p->next != 0) {
        if (i != 6 && i != 9) {
            p->flag = 0;
        }
        p = p->next;
        i++;
    }
}
