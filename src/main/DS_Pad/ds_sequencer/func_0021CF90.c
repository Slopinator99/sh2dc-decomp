/* DSR_FileFormat_ErrorChecker (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
s32 func_0021D050();

typedef struct { s32 a; u32 b; u16 type; s8 pad[6]; } SeqRec;
typedef struct { s8 pad[0x14]; u32 n; s8 pad18[8]; SeqRec rec[1]; } SeqHdr;

s32 func_0021CF90(SeqHdr *arg0) {
    s32 err;
    u32 i;
    SeqRec *p;

    err = func_0021D050();
    if (err == 0) {
        p = arg0->rec;
        for (i = 0; i < arg0->n; i++, p++) {
            if (p->a == 0) {
                err++;
            }
            if (p->type != 3 && p->type != 2 && p->type != 1 && p->type != 0) {
                err++;
            }
            if (p->b < 2) {
                err++;
            }
        }
    }
    return err;
}
