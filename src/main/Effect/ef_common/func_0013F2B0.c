/* CFLAGS: -O1,p */
/* EFCTCutEffectTask (src/Effect/ef_common.c) */
typedef short s16; typedef int s32;
typedef struct { s16 f0; s16 state; char pad[0x50]; void *p54; void *p58; } EfHead;
typedef struct { char pad[0x14]; EfHead *head; } EfTask;
void func_00140980(void *);
void func_0019C080(EfTask *);

void func_0013F2B0(EfTask *t) {
    s16 *st = &t->head->state;
    void *p;

    if (*st == 1) {
        *st = 0;
        p = t->head->p54;
        if (p != 0) {
            func_00140980(p);
            t->head->p54 = 0;
        }
        p = t->head->p58;
        if (p != 0) {
            func_00140980(p);
            t->head->p58 = 0;
        }
        func_0019C080(t);
    }
}
