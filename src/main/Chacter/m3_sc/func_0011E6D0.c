/* shCharacterCutList (src/Chacter/m3_sc.c, beta debug symbols, exact) */
typedef struct Node {
    char pad[0x1D8];
    struct Node *prev;
    struct Node *next;
} Node;

extern Node *D_00406594;

void shCharacterCutList(Node *n) {
    Node *prev = n->prev;
    Node *next = n->next;

    if (prev != 0) {
        prev->next = next;
        n->prev = 0;
    } else {
        D_00406594 = next;
    }
    if (next != 0) {
        next->prev = prev;
        n->next = 0;
    }
}
