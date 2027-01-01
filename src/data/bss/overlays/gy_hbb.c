/* Variables of the overlay GY/HBB.BIN without a start value, sorted by address. */
typedef int s32; typedef unsigned short u16; typedef unsigned char u8;
s32 D_01F27F00;

typedef union { float f; int i; } FI;
FI D_01F27F20;
s32 D_01F27F28;

typedef struct { u16 start, end; } Span;
Span *D_01F27F30;
u8 *D_01F27F38;
