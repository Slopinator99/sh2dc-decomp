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
typedef struct Se2D_ManageData Se2D_ManageData;
struct Se2D_ManageData
{
	int sd;
	float pos[4];
	float vol;
	short room;
	unsigned char pos_on;
	unsigned char pre_dist;
	short pre_pan;
	short status;
	float timer;
	float base;
};
void func_001999B0();
int func_001B8E10();
unsigned int func_001DAA30();
int func_0025D940();
void func_00287580();
void* func_00287790();
extern Se2D_ManageData D_002E1BC0[4];
extern int D_011377CC;
extern s32 D_010F18D0;
extern M2C_UNK D_010F18F0;
extern u8 D_012361E0;

void func_001999B0(s32 data) {
    s32 temp_v0;
    s32 var_a0;
    s32 var_s0;

    var_s0 = data;
    if (func_001DAA30(1) == 0) {
        temp_v0 = func_001B8E10();
        if (var_s0 == 0) {
            switch (D_012361E0) {
            case 0x4:
                var_s0 = 1;
                break;
            case 0x5:
                if ((D_011377CC >> 0x1B) & 1) {
                    var_s0 = 3;
                } else {
                    var_s0 = 2;
                }
                break;
            case 0xE:
                if ((D_011377CC >> 0x1B) & 1) {
                    var_s0 = 5;
                } else {
                    var_s0 = 4;
                }
                break;
            case 0x6:
                var_s0 = 6;
                break;
            case 0x7:
                var_s0 = 7;
                break;
            case 0x9:
                var_s0 = 8;
                break;
            case 0x8:
                var_s0 = 8;
                break;
            case 0xA:
                var_s0 = 9;
                break;
            case 0xB:
                var_s0 = 0xA;
                break;
            case 0xC:
                var_s0 = 0xB;
                break;
            case 0x12:
                var_s0 = 0xC;
                break;
            case 0x13:
                var_s0 = 0xD;
                break;
            case 0x14:
                var_s0 = 0xE;
                break;
            case 0x15:
                var_s0 = 0xF;
                break;
            case 0x16:
                if (temp_v0 == 0x30) {
                    var_s0 = 0x10;
                } else {
                    var_s0 = 0x11;
                }
                break;
            case 0x17:
                var_s0 = 0x11;
                break;
            case 0x18:
                var_s0 = 0x12;
                break;
            case 0x19:
                var_s0 = 0x13;
                break;
            case 0x1A:
                var_s0 = 0x14;
                break;
            case 0x1B:
                var_s0 = 0x15;
                break;
            case 0x1C:
            case 0x1D:
                var_s0 = 0x16;
                break;
            case 0x1E:
                var_s0 = 0x17;
                break;
            case 0x1F:
            case 0x20:
                var_s0 = 0x18;
                break;
            case 0x22:
                var_s0 = 0x1B;
                break;
            case 0x23:
                var_s0 = 0x1B;
                break;
            case 0x24:
                var_s0 = 0x1B;
                break;
            case 0x25:
                var_s0 = 0x1C;
                break;
            case 0x27:
                var_s0 = 0x1D;
                break;
            case 0x28:
                var_s0 = 0x1E;
                break;
            case 0x29:
                var_s0 = 0x1F;
                break;
            case 0x2A:
                var_s0 = 0x20;
                break;
            case 0x2B:
                var_s0 = 0x21;
                break;
            case 0x2C:
                var_s0 = 0x22;
                break;
            case 0x2D:
                var_s0 = 0x23;
                break;
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
                var_s0 = 0x24;
                break;
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
            case 0x3A:
                var_s0 = 0x25;
                break;
            }
        }
        if ((var_s0 != 0) && (var_s0 != D_010F18D0)) {
            D_010F18D0 = var_s0;
            func_00287580();
            var_a0 = 0;
loop_50:
            if (var_a0 < 8) {
                *(&D_010F18F0 + (var_a0 * 0x30)) = 0;
                var_a0 += 1;
                goto loop_50;
            }
            func_0025D940(*(D_002E1BC0 + (var_s0 * 4)), func_00287790());
        }
    }
}
