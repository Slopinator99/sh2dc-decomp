/* CFLAGS: -O1,p */
/* EFCTDeleteOldTask (src/Effect/ef_common.c) */
typedef short s16; typedef int s32;
typedef struct { s32 f0; s32 f4; } TaskHead;
extern TaskHead *D_010F6C00;
void *func_0019C180(s32, s32, s32);
void func_0013F2B0(void *);

s32 func_00140360(s16 kind) {
    s32 t = D_010F6C00->f4;

    t = (s32)func_0019C180(kind, t, 4);
    if (t != 0) {
        func_0013F2B0((void *)t);
        return 1;
    }
    return 0;
}
