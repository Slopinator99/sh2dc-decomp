typedef struct Node {
    char pad[0x1DC];
    struct Node *next;
} Node;

extern Node *D_00406590;

void func_0011E5A0(Node *n) {
    n->next = D_00406590;
    D_00406590 = n;
}
