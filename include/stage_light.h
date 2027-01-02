#ifndef STAGE_LIGHT_H
#define STAGE_LIGHT_H

/* Light of a place on a stage. drawEnvChangeRoom picks the entry by block number and mode; -1 and -2 end a part of the
   table (night and day). Known fields as the code reads them; names are ours. */
typedef struct {
    int id;             /* 0x00: block number: stage << 16 | block */
    signed char x04[5]; /* 0x04 */
    signed char mode;   /* 0x09 */
    short x0A;          /* 0x0A */
    short x0C;          /* 0x0C: another id, 0: none (drawEnvIsForceShadowLight) */
    short x0E;          /* 0x0E */
    float v[30][4];     /* 0x10 */
} StageLight;           /* 0x1F0 */

#endif
