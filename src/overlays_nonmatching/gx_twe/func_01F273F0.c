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
typedef struct _CL_HITPOLY_PLANE _CL_HITPOLY_PLANE;
struct _CL_HITPOLY_PLANE
{
	unsigned char kind;
	unsigned char shape;
	unsigned short pad;
	unsigned int weight;
	unsigned int material;
	int flg;
	float p[4][4];
};
void func_135880(_CL_HITPOLY_PLANE* pl);
int func_1ADB10(short map_id);
void func_1B7130(int* list, int room, int no);
M2C_UNK func_1ADBD0();
extern _CL_HITPOLY_PLANE D_01F2A690;

void func_01F273F0(s32 *arg0) {
    func_1B7130(arg0, 0x15, -1);
    if ((*(volatile s32 *)0x011377CC >> 0x1B) & 1) {
        func_135880(&D_01F2A690);
        func_1B7130(arg0, 0x15, 0);
        return;
    }
    func_1ADB10(0x15);
    func_1ADBD0(0x15, 8);
}
