/* InitNodeArraySet (src/GFW/gfw_test/sh2gfw_util.c, beta debug symbols, exact) */
typedef struct E {
    char pad[0x320];
    int x;
    char pad2[0xC];
} E;

typedef struct O {
    char pad[0x320];
    int state;
    char pad1[0xC];
    E e[2];
    E *cur;
    E *oth;
    int u;
    int idx;
} O;

void InitNodeArraySet(O *o) {
    o->u = 0;
    o->idx = 0;
    o->cur = &o->e[o->idx];
    o->oth = &o->e[(o->idx != 0) ^ 1];
    o->cur->x = 0;
    o->oth->x = 0;
    o->state = 3;
}
