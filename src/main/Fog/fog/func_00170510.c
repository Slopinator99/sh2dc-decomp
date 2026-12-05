/* CFLAGS: -O1,p */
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
typedef struct FOG_OBJ_DATA FOG_OBJ_DATA;
struct FOG_OBJ_DATA
{
	float pos[4];
	float mv[4];
	int type;
	float rer;
	unsigned long long id;
};
FOG_OBJ_DATA* func_00170510();
extern FOG_OBJ_DATA D_005B8310[];
extern short D_005BA3E8;

FOG_OBJ_DATA *func_00170510(u64 ID) {
    FOG_OBJ_DATA *p;
    s32 n;

    p = D_005B8310;
    n = D_005BA3E8;
    while (n > 0) {
        if (p->id == ID) {
            return p;
        }
        p++;
        n--;
    }
    return NULL;
}
