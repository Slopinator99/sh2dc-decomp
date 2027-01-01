/* CFLAGS: -O2,p */
/* sh2gfw_get_newMANID (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, gap) */


#include "sh2_types.h"
sh2gfw_TexMAN *sh2gfw_get_newMANID(sh2gfw_ALLTEXSYNC_MAN *pATSM) {
    sh2gfw_TexMAN *e;
    sh2gfw_TexMAN *h;
    sh2gfw_TexMAN *p;
    sh2gfw_TexMAN *ret;

    e = (sh2gfw_TexMAN *)&pATSM->Empty_Head;
    h = (sh2gfw_TexMAN *)&pATSM->Used_Head;
    p = (*(sh2gfw_TexMAN *)&pATSM->Empty_Head).pNext;
    if (e != p && p != e) {
        ret = p;
        p->pPrev->pNext = p->pNext;
        p->pNext->pPrev = p->pPrev;
        p->pNext = h->pNext;
        p->pPrev = h;
        h->pNext->pPrev = p;
        h->pNext = p;
    }
    return ret;
}
