/* CFLAGS: -O2,p */
/* LocalWrapper_TextureTransport_Entry (src/Effect2/hh_effect_object_texture.c, beta debug symbols, exact) */
#include "sh2_types.h"
extern char D_00E56400[];
void memset(void *, int, int);
int sh2gfw_set_TexToTrasMan(char *man, int tex, int a, sh2gfw_Effect_Man *t, unsigned short attr);

void LocalWrapper_TextureTransport_Entry(sh2gfw_Effect_Man *t, int tex, int a, int attr) {
    memset(t, 0, 0x40);
    t->pTexHead = (void *)tex;
    t->pTexMAN = (void *)sh2gfw_set_TexToTrasMan(D_00E56400, tex, a, t, attr | 0xE000);
    t->valid_id = 0xEF04;
}
