/* definitions of Event/chara_data_load.c that several of its functions use (names of ours where the beta has none) */
#ifndef EVENT_CHARA_DATA_LOAD_LOCAL_H
#define EVENT_CHARA_DATA_LOAD_LOCAL_H

#include "types.h"

typedef struct {
    char pad00[4];
    short kind;             /* 0x04 */
    short req;              /* 0x06 */
    int load0;              /* 0x08 */
    int file0;              /* 0x0C */
    char *addr0;            /* 0x10 */
    int load1;              /* 0x14 */
    int file1;              /* 0x18 */
    char *addr1;            /* 0x1C */
    int load2;              /* 0x20 */
    int file2;              /* 0x24 */
    char *addr2;            /* 0x28 */
} WeaponLoad;
typedef struct { int file; char *addr; int size; } AdmSlot;
typedef struct { signed char ctgry; signed char state; short kind; AdmSlot s0; AdmSlot s1; AdmSlot s2; AdmSlot s3; } MemAdmin;
typedef struct { char *addr; int size; int flag; } LoadSlot;

#endif
