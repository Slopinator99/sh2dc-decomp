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
typedef struct { long long lo; long long hi; } Q128;
typedef union Q_WORDDATA Q_WORDDATA;
typedef struct Shadow_Filter_Work Shadow_Filter_Work;
union Q_WORDDATA
{
	unsigned int ui32[4];
	unsigned short us16[8];
	float fl32[4];
	unsigned char uc8[16];
	int si32[4];
	short ss16[8];
	char sc8[16];
	unsigned long long ul64[2];
	Q128 ul128;
};
struct Shadow_Filter_Work
{
	short NightOrDay;
	short Test_Mode;
	short ShadowType;
	short JmsLight;
	short pads0;
	short pads1;
	float factor;
	Q_WORDDATA GsAlpha;
	Q_WORDDATA GsTest;
	Q_WORDDATA ShadowColor;
	Q_WORDDATA ShadowNowColor;
};
Q_WORDDATA* func_0017CB10();
Q_WORDDATA* func_0017CCA0();
Q_WORDDATA* func_0017CD70();
Q_WORDDATA* func_0017CE80();
Q_WORDDATA* func_0017CFD0();
void func_0017D110();
void func_00181F90();
Q_WORDDATA* func_00182040();
void func_00182090();
void func_001820D0();
int func_0018EF10();
int func_00195610();
unsigned int func_001957D0();
unsigned int func_00195800();
void func_00195830();
void func_001958A0();
extern char D_002D4AA0[];
extern s32 D_002D4AAC;
extern char D_002D60B0[];
extern Shadow_Filter_Work D_0064DE30;
extern Q_WORDDATA D_002D65F0;
extern Q_WORDDATA D_002D6650;
extern Q_WORDDATA D_002D6670;
extern Q_WORDDATA D_002D66B0;
extern Q_WORDDATA D_002D6710;
extern Q_WORDDATA D_002D6E90;

void func_0017D110(void) {
    Q_WORDDATA *temp_v0_3;
    u32 temp_s0;
    Q_WORDDATA *temp_s1;
    u32 temp_s4;
    Q_WORDDATA *temp_v0;
    Q_WORDDATA *temp_v0_2;
    Q_WORDDATA *temp_v0_4;

    temp_s0 = func_00195800(D_002D4AA0, 0) << 5;
    temp_s4 = func_00195800(D_002D4AA0, 1) << 5;
    temp_s1 = func_0017CD70(&D_0064DE30);
    temp_v0 = func_0017CE80(func_001957D0(D_002D4AA0) << 5, 0x40, temp_s1);
    temp_v0_2 = func_0017CFD0(temp_s0, temp_v0);
    temp_v0_3 = func_0017CFD0(temp_s4, temp_v0_2);
    temp_v0_4 = func_0017CCA0(&D_002D6E90, 0, temp_v0_3);
    func_0017CB10(temp_v0_4);
    func_00182090(&D_0064DE30);
    func_001820D0();
    func_00195830(D_002D4AA0, 0);
    func_001820D0();
    func_00181F90(&D_002D66B0);
    func_00181F90(&D_002D6650);
    func_00181F90(&D_002D65F0);
    func_00182090(temp_s1);
    func_001958A0(D_002D4AA0, 1, 0);
    func_00181F90(&D_002D6670);
    func_00182090(temp_v0_3);
    func_00181F90(&D_002D6650);
    func_001820D0();
    func_00195830(D_002D4AA0, 1);
    func_00182090(temp_v0);
    func_001820D0();
    func_00195830(D_002D4AA0, 0);
    func_00182090(temp_v0_2);
    func_001820D0();
    func_00195830(D_002D4AA0, 1);
    func_00182090(temp_v0);
    func_001820D0();
    func_00195610(D_002D4AA0);
    func_00181F90(&D_002D6650);
    func_00181F90(&D_002D6710);
    func_001820D0();
    func_00181F90(D_002D4AA0 + (D_002D4AAC * 0x2A0) + 0x380);
    func_00182090(temp_v0_4);
    func_001820D0();
    func_00181F90(D_002D60B0);
    func_0018EF10(func_00182040());
}
