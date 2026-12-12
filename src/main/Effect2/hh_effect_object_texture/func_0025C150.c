/* CFLAGS: -O2,p */
/* LocalWrapper_TextureTransport_Entry (src/Effect2/hh_effect_object_texture.c, beta debug symbols, exact) */
typedef struct {
    char pad0[4];
    unsigned short flag; /* 0x04 */
    char pad6[0x2A];
    int handle;          /* 0x30 */
    int tex;             /* 0x34 */
    char pad38[8];
} TexTrans;
extern char D_00E56400[];
void func_00298670(void *, int, int);
int sh2gfw_set_TexToTrasMan(char *man, int tex, int a, TexTrans *t, unsigned short attr);

void LocalWrapper_TextureTransport_Entry(TexTrans *t, int tex, int a, int attr) {
    func_00298670(t, 0, 0x40);
    t->tex = tex;
    t->handle = sh2gfw_set_TexToTrasMan(D_00E56400, tex, a, t, attr | 0xE000);
    t->flag = 0xEF04;
}
