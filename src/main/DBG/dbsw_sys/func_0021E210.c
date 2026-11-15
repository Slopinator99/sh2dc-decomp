/* printR_fileserv (src/DBG/dbsw_sys.c, beta debug symbols, align) */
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
typedef struct CmdServStat CmdServStat;
struct CmdServStat
{
	int qsize;
	int qlen;
	int id;
	int last_id;
	int clen;
};
int func_001C6B90();
void func_0021E0E0();
void func_0021E210();
extern s32 D_00375DE8;
extern s8 D_003C83B8;

void func_0021E210(void) {
    CmdServStat sp10;

    func_001C6B90(&sp10);
    func_0021E0E0(&sp10, &D_003C83B8, &D_00375DE8);
}
