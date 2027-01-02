/* The pad library. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SCE_LIBPAD_TYPES_H
#define SCE_LIBPAD_TYPES_H


typedef struct {
    void *dma;
    void *q;
    int b, c;
    int open;
    int d, e;
} PadSlot;

typedef struct {
    char pad[0x10];
    int open;
    char pad2[8];
} PadSlotOpen;

typedef struct {
    int cmd, port, slot, a, b, c;
    int pad[26];
} PadCommand;

#endif
