/* Maria's work area (shMariaWork in the beta, src/Chacter/m3_maria_sub.c) as the retail versions have it: the four status fields are
   bytes and everything lies elsewhere. Only the fields that the code shows; names from the beta where they fit. */
#ifndef CHACTER_M3_MARIA_TYPES_H
#define CHACTER_M3_MARIA_TYPES_H

#include "sub_character.h"

typedef struct {
    /* 0x000 */ SubCharacter *mar_p;
    char x004[0x134];
    /* 0x138 */ char main_status_now;
    /* 0x139 */ char main_status_prev;
    /* 0x13A */ char sub_status_now;
    /* 0x13B */ char sub_status_prev;
    /* 0x13C */ unsigned int sub_st_flg;
    char x140[0x218];
    /* 0x358 */ float dist_to_jms;
    char x35C[0x3A];
    /* 0x396 */ unsigned char run;
} MariaWork;

#endif
