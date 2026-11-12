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

typedef struct {
    s32 cmd;
    s32 arg[3];
} CmdEntry;

typedef struct {
    s32 lock;
    s32 wake;
    s32 x8;
    s32 xC;
    s32 qsize;
    CmdEntry *queue;
    s32 x18;
    s32 count;
    s32 x20;
    s32 wpos;
    s32 x28;
    s32 cmdid;
    s32 x30;
    s32 x34;
    s32 waitflag;
} CmdServ;

void func_002A9060(s32);
void func_001E9DF0(s32);

s32 func_00190770(CmdServ *arg0, s32 arg1) {
    s32 id;
    CmdServ *s;
    s32 cnt;
    s32 wake;
    s32 n;
    CmdEntry *q;
    s32 w;
    s32 cmd;

    s = arg0;
    cmd = arg1;
    n = s->qsize;
    q = s->queue;
    func_002A9060(s->lock);
    cnt = s->count;
    wake = 0;
    id = -1;
    if (n >= cnt + 2 && cmd != 0) {
        w = s->wpos;
        q[w].cmd = cmd;
        w++;
        while (w >= n) {
            w -= n;
        }
        q[w].cmd = 0;
        w++;
        while (w >= n) {
            w -= n;
        }
        id = s->cmdid;
        id = (id + 1) & 0x7FFFFFFF;
        s->cmdid = id;
        s->count = cnt + 2;
        s->wpos = w;
        wake = s->waitflag;
        s->waitflag = 0;
    }
    func_001E9DF0(s->lock);
    if (wake != 0) {
        func_001E9DF0(s->wake);
    }
    return id;
}
