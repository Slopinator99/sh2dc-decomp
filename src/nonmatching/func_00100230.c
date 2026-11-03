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
typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef struct shSkelton shSkelton;
struct _anon_anime_1
{
	float x;
	float y;
	float z;
	float w;
};
struct _anon_anime_0
{
	float d[4][4];
};
struct shSkelton
{
	shSkelton* next;
	shSkelton* parent;
	_anon_anime_0 src_m;
	_anon_anime_1 src_t;
	_anon_anime_0 des_m;
	_anon_anime_1 des_t;
	_anon_anime_1 axis;
	float theta;
	float xx;
	float yy;
	float zz;
	float xy;
	float yz;
	float zx;
	unsigned short c_count;
	unsigned short c_speed;
	char change;
	char reserved;
	char is_key;
	char pad;
	void* untouchable;
};
void shCharacterStayModelExecNthParts(shSkelton* stp, float* pos, float* rot);
void func_002BE148();
extern char d[];

void shCharacterStayModelExecNthParts(shSkelton *stp, f32 *pos, f32 *rot) {
    M2C_UNK sp30;

    M2C_FIELD(&sp30, f32 *, 0) = stp->src_m.d[3][2];
    M2C_FIELD(&sp30, f32 *, 4) = stp->src_m.d[3][3];
    M2C_FIELD(&sp30, f32 *, 8) = stp->src_t.x;
    M2C_FIELD(&sp30, f32 *, 0xC) = stp->src_t.y;
    stp->src_t.x = 0.0f;
    stp->src_m.d[3][3] = 0.0f;
    stp->src_m.d[3][2] = 0.0f;
    func_002BE148(&stp->src_m.d[0][2], &stp->des_m.d[0][2], rot);
    stp->src_m.d[3][2] = M2C_FIELD(pos, f32 *, 0);
    stp->src_m.d[3][3] = M2C_FIELD(pos, f32 *, 4);
    stp->src_t.x = M2C_FIELD(pos, f32 *, 8);
    stp->src_t.z = M2C_FIELD(pos, f32 *, 0);
    stp->src_t.w = M2C_FIELD(pos, f32 *, 4);
    stp->des_m.d[0][0] = M2C_FIELD(pos, f32 *, 8);
}
