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
void shdw_shadow_filter_main();
void shadow_main();
Q_WORDDATA* sh2gfw_setEND_gsctl();
void sh2gfw_setREF_TEXFLUSH();
void sh2gfw_Lock_AllTexSlot_For_Shadow();
void sh2gfw_UnLock_AllTexSlot_For_Shadow();
int d1cSend();
void sh2gfw_StartShadowEnv();
void sh2gfw_ChangeClear_StencilBuf();
Q_WORDDATA* stencil_shadow_main();
extern char D_002D4AA0[];

void shadow_main(s8 *cam) {
    Q_WORDDATA *temp_v0;

    temp_v0 = stencil_shadow_main(M2C_ERROR(/* Read from unset register $a1 */));
    if (temp_v0 != NULL) {
        sh2gfw_Lock_AllTexSlot_For_Shadow();
        sh2gfw_ChangeClear_StencilBuf(D_002D4AA0, 0x80, 0x80, 0x80, M2C_ERROR(/* Read from unset register $a4 */));
        sh2gfw_StartShadowEnv(D_002D4AA0);
        d1cSend(sh2gfw_setEND_gsctl());
        d1cSend(temp_v0);
        sh2gfw_setREF_TEXFLUSH();
        shdw_shadow_filter_main();
        sh2gfw_UnLock_AllTexSlot_For_Shadow();
    }
}
