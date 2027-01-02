/* CopyNode (src/GFW/gfw_test/sh2gfw_util.c, beta debug symbols, exact) */
void sceVu0CopyVector(void *, void *);

void CopyNode(char *a, char *b) {
    sceVu0CopyVector(a, b);
    sceVu0CopyVector(a + 0x10, b + 0x10);
    sceVu0CopyVector(a + 0x20, b + 0x20);
    sceVu0CopyVector(a + 0x30, b + 0x30);
    sceVu0CopyVector(a + 0x40, b + 0x40);
}
