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
typedef struct DramaDemo_MessageTime DramaDemo_MessageTime;
typedef struct DramaDemo_PlayInfo DramaDemo_PlayInfo;
struct DramaDemo_MessageTime
{
	unsigned short start;
	unsigned short end;
};
struct DramaDemo_PlayInfo
{
	int demo_no;
	char* adr_dds_top;
	short* adr_anim;
	DramaDemo_MessageTime* adr_msg_time;
	short msg_start;
	short voice_sd_no;
	int* adr_voice;
	int stream_no;
	float stream_start;
	float add_pos_x;
	float add_pos_z;
};
int func_001BACC0();
int func_001BAF70();
int func_001BB850();
void func_001BE010();
int func_001D1100();
void func_00206980();
void func_002069C0();
float func_00206A30(void);
int func_00287220();
int func_00287330();
extern int D_01101BA4;
extern int D_01137718;
extern int D_01144FA0;
extern float D_01144FB0;
extern int D_01144FB8;
M2C_UNK func_001EA410();
extern M2C_UNK D_003C3C38;
extern M2C_UNK D_003C3C40;
extern f32 D_011444D0;

s32 func_001BACC0(DramaDemo_PlayInfo *info) {
    s32 var_s0;

    if (D_01137718 == 0) {
        func_001BAF70(info);
        D_01137718 = 1;
    }
    D_01101BA4 |= 0x40;
    D_01144FA0 = info->demo_no;
    if (info->stream_no != 0) {
        if (!((D_01144FB8 >> 7) & 1)) {
            if (((func_00287330() & 0xF0) != 0x20) && ((func_00287330() & 0xF0) != 0x40)) {
                func_001EA410(&D_003C3C38);
                func_00287220(0x3F4, 0, 0, 0);
                func_00287220(info->stream_no, 0, 0, 0);
            } else {
                func_001EA410(&D_003C3C40, func_00287330());
            }
            func_00206980();
            D_01144FB8 |= 0x80;
        } else if (!((D_01144FB8 >> 8) & 1) && !(D_01144FB0 < info->stream_start)) {
            if ((func_00287330() & 0xF0) == 0x10) {
                func_00206980();
                D_01144FB8 |= 0x100;
            } else if (((func_00287330() & 0xF0) == 0x40) || ((func_00287330() & 0xF0) == 0x50)) {
                func_00287220(0x3F7, 0, 0, 0);
                func_00206980();
                D_01144FB8 |= 0x100;
            } else {
                D_011444D0 += func_00206A30();
                func_002069C0();
            }
        }
    }
    var_s0 = func_001BB850(info, info);
    if (!((D_01144FB8 >> 9) & 1) && (func_001D1100(0, 0x400000 << 0x20) != 0)) {
        var_s0 = 1;
        func_001BE010();
        func_00287220(0x3F4, 0, 0, 0);
    }
    return var_s0;
}
