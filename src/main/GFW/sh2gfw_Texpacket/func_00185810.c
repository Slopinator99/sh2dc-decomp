/* sh2gfw_Get_TFX (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */
typedef struct {
    char pad[0x24];
    unsigned char *data;
} Buf;

unsigned char sh2gfw_Get_TFX(Buf *p, int i) {
    return p->data[i + 0x10];
}
