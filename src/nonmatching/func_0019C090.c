typedef struct N {
    int w0;
    struct N *next;
    struct N *prev;
} N;

extern N *D_010F6BE8;
extern int D_010F6BE0;

void func_0019C090(N *a0) {
    N *next;
    N *prev;

    prev = a0->prev;
    next = a0->next;
    prev->next = next;
    next->prev = prev;
    a0->w0 = 0;
    a0->next = D_010F6BE8;
    D_010F6BE8 = a0;
    D_010F6BE0++;
}
