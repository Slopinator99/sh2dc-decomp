#ifndef EFFECT2_HH_EFFECT_OBJECT_TEXTURE_H
#define EFFECT2_HH_EFFECT_OBJECT_TEXTURE_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_effect_object_texture.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Local_TextureContext HH_Local_TextureContext;
typedef struct HH_Local_TextureInfomeation HH_Local_TextureInfomeation;

struct HH_Local_TextureContext {
    /* 0x00 */ unsigned int Enable;
    /* 0x04 */ int Buffer_Index;
    /* 0x08 */ unsigned int Entry_Level;
    /* 0x0C */ struct HH_Local_TextureInfomeation *pTexture_Infomeation;
    /* 0x10 */ sh2gfw_Effect_Man EffectTexture_Management;
}; /* 0x50 */

struct HH_Local_TextureInfomeation {
    /* 0x00 */ unsigned int Register_Texture_ID;
    /* 0x04 */ void *pFileID;
    /* 0x08 */ unsigned int Entry_Level;
    /* 0x0C */ unsigned int Transport_Priority;
    /* 0x10 */ unsigned int LinkList_Max;
    /* 0x14 */ int *pLinkList;
    /* 0x18 */ int (*pException_Judge)();
}; /* 0x1C */

#endif
