/* CFLAGS: -O1,p */
/* NON_MATCHING: mwcc folds `addiu v1,a3,0x10` into the lq/sq offsets of the matrix-copy asm; auto_fix 11 -> 10 */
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
typedef struct { __int128 v[4]; } Q64;
typedef struct Node {
    struct Node *next;
    s32 pad[3];
    Q64 m;
} Node;

void func_00149910(Q64 *arg0, s8 *arg1, s32 arg2) {
    s32 i;
    s8 *t;
    Node *n;
    register s32 *s;

    t = *(s8 **)(arg1 + 0x20);
    n = *(Node **)(t + 0xA0);
    if (!(*(s32 *)(t + 4) & 0x10) || (*(s8 *)(arg1 + 0xB) < 0xA)) {
        arg0->v[0] = 0;
        arg0->v[1] = 0;
        arg0->v[2] = 0;
        arg0->v[3] = 0;
        return;
    }
    i = 0;
    while (i < arg2 && n->next != NULL) {
        n = n->next;
        i++;
        asm { nop }
    }
    s = (s32 *)&n->m;
    asm { nop }
    asm {
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, 0(arg0)
        sq t7, 0x10(arg0)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, 0x20(arg0)
        sq t7, 0x30(arg0)
    }
}
