/* Data that lies or looks different in every release; only NTSC-U v2.01 has it in this form. The number in a name is the address in NTSC-U v2.01, the types follow
   from the values only. config/<version>/own_data.txt has the addresses. */
#include "version.h"
#if !defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_KR) && !defined(VERSION_SAIGO)
typedef unsigned char u8;


unsigned char D_US_002D6E10[16] = { 0 };

unsigned char D_US_002D6E60[16] = { 0 };

unsigned char D_US_003AEE10[16] = { 0 };

#endif
