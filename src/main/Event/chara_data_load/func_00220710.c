/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 st, id, adr; } Op; typedef struct { s8 x0; s8 p1[3]; s16 h4, h6; Op o[4]; } El; typedef struct { s8 *id; s32 adr, size; } Mm; typedef struct { s8 category, priority; s16 h2; Mm m[4]; } Mp; extern Mp D_011F2B40[V2001(0x25, 0x23)];
s32 CharaDataInfoFree(Mp *, s32); s32 FcGetFileSize(s32); s32 charaDataAlloc(s32); s32 CharaDeleteNoUseOne(void); void CharaDataUseFree(s32, s32); void CharaDataLoadExecStandardSub0(El *, s32 *, s32 *, s32); s32 SeekMemAdminCtgry(s32);
void CharaDataLoadExecStandard(El *list, s32 *no, s32 *eno, s32 status) {
    El *el;
    Op *op;
    Mp *map;
    Mm *mem;
    s32 i;
    s32 j;
    s32 adr;

    el = &list[*no];
    for (i = 0; i < V2001(0x25, 0x23); i++) {
        if (el->h6 == D_011F2B40[i].h2) {
            if (D_011F2B40[i].m[0]  .id != (s8 *)el->o[0].id) {
                break;
            }
            if (D_011F2B40[i].m[1]  .id != (s8 *)el->o[1].id) {
                break;
            }
            if (D_011F2B40[i].m[2]  .id != (s8 *)el->o[2].id) {
                break;
            }
            if (D_011F2B40[i].m[3]  .id != (s8 *)el->o[3].id) {
                break;
            }
            D_011F2B40[i].priority = 1;
            return;
        }
    }
    if (i == V2001(0x25, 0x23)) {
        map = 0;
    } else {
        el->h4 = D_011F2B40[i].h2;
        map = &D_011F2B40[i];
    }
    for (j = 0; j < 4; j++) {
        mem = 0;
        switch (j) {
        default:
        case 0:
            op = &el->o[0];
            if (map) {
                mem = &map->m[0];
            }
            break;
        case 1:
            op = &el->o[1];
            if (map) {
                mem = &map->m[1];
            }
            break;
        case 2:
            op = &el->o[2];
            if (map) {
                mem = &map->m[2];
            }
            break;
        case 3:
            op = &el->o[3];
            if (map) {
                mem = &map->m[3];
            }
            break;
        }
        if (op->id == 0) {
            if (mem && mem->id) {
                el->h4 = map->h2;
                op->st = 1;
                CharaDataInfoFree(map, 1 << j);
            }
            continue;
        }
        if (mem) {
            if (mem->id == (s8 *)op->id) {
                op->adr = mem->adr;
                continue;
            }
            el->h4 = map->h2;
            op->st = 1;
            CharaDataInfoFree(map, 1 << j);
        }
        for (;;) {
            adr = charaDataAlloc(((FcGetFileSize(op->id) + 0x1FFF) & ~0x1FFF));
            if (adr) {
                break;
            }
            if (CharaDeleteNoUseOne()) {
                continue;
            }
                el->h4 = 0;
                CharaDataUseFree(el->o[0].adr, ((FcGetFileSize(el->o[0].id) + 0x1FFF) & ~0x1FFF));
                CharaDataUseFree(el->o[1].adr, ((FcGetFileSize(el->o[1].id) + 0x1FFF) & ~0x1FFF));
                CharaDataUseFree(el->o[2].adr, ((FcGetFileSize(el->o[2].id) + 0x1FFF) & ~0x1FFF));
                CharaDataUseFree(el->o[3].adr, ((FcGetFileSize(el->o[3].id) + 0x1FFF) & ~0x1FFF));
                CharaDataLoadExecStandardSub0(list, no, eno, status);
                return;
        }
        op->adr = adr;
        op->st = 1;
    }
    if (map == 0) {
        i = SeekMemAdminCtgry(0);
        map = &D_011F2B40[i];
        map->category = el->x0;
        map->h2 = el->h6;
    }
    map->priority = 1;
    if (el->o[0].st) {
        D_011F2B40[i].m[0]  .id = (s8 *)el->o[0].id;
        D_011F2B40[i].m[0].adr = el->o[0].adr;
        D_011F2B40[i].m[0].size = ((FcGetFileSize(el->o[0].id) + 0x1FFF) & ~0x1FFF);
    }
    if (el->o[1].st) {
        D_011F2B40[i].m[1]  .id = (s8 *)el->o[1].id;
        D_011F2B40[i].m[1].adr = el->o[1].adr;
        D_011F2B40[i].m[1].size = ((FcGetFileSize(el->o[1].id) + 0x1FFF) & ~0x1FFF);
    }
    if (el->o[2].st) {
        D_011F2B40[i].m[2]  .id = (s8 *)el->o[2].id;
        D_011F2B40[i].m[2].adr = el->o[2].adr;
        D_011F2B40[i].m[2].size = ((FcGetFileSize(el->o[2].id) + 0x1FFF) & ~0x1FFF);
    }
    if (el->o[3].st) {
        D_011F2B40[i].m[3]  .id = (s8 *)el->o[3].id;
        D_011F2B40[i].m[3].adr = el->o[3].adr;
        D_011F2B40[i].m[3].size = ((FcGetFileSize(el->o[3].id) + 0x1FFF) & ~0x1FFF);
    }
}
