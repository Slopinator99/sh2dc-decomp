/* shCharacterGetFreeList (src/Chacter/m3_sc.c, beta debug symbols, exact) */
typedef struct Node {
    char pad[0x1DC];
    struct Node *next;
} Node;

extern Node *D_00406590;

Node *shCharacterGetFreeList(void) {
    Node *n = D_00406590;

    if (n != 0) {
        D_00406590 = n->next;
    }
    return n;
}
