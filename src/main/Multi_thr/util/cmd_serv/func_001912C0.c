/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 sem; u8 p4[0xC]; s32 x10; u8 p14[8]; s32 x1C; u8 p20[8]; s32 id; s32 last; } Wk; typedef struct { s32 a, b, c, d, e; } St; void func_002A9060(s32); void func_001E9DF0(s32); s32 CmdQueueCmpCmdId(s32, s32);
s32 CmdServGetStat(void *work, St *stat) { s32 ret; Wk *serv = work; s32 qsize; s32 qlen; s32 id; s32 last_id; s32 clen; serv = work; if (stat) { serv = work; func_002A9060(serv->sem); qsize = serv->x10; qlen = serv->x1C; id = serv->id; last_id = serv->last; func_001E9DF0(serv->sem); clen = CmdQueueCmpCmdId(last_id, id) + 1; if (clen < 0) clen = 0; stat->a = qsize; stat->b = qlen; stat->c = id; stat->d = last_id + 1; stat->e = clen; ret = 1; } else ret = 0; return ret; }
