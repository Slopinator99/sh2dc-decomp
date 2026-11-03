/* CC: ee-gcc -O2 -G8 */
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
M2C_UNK Prefix_Operation();
M2C_UNK Suffix_Operation();
M2C_UNK Debug_Functions();
M2C_UNK HH_ClassWrapper_Matrix_Group_Update();
M2C_UNK HH_Effect_Object_Manager();
s32 HH_Vif1PacketBuffer_Memory_Allocate_Check();
M2C_UNK HH_Vif1PacketBuffer_Initialize();
M2C_UNK HH_Vif1PacketBuffer_Prefix_GifTag_Open();
M2C_UNK HH_Vif1PacketBuffer_Suffix_GifTag_Open();

void HH_Class_Object_Execute(void) {
    if (HH_Vif1PacketBuffer_Memory_Allocate_Check() != 0) {
        HH_ClassWrapper_Matrix_Group_Update();
        HH_Vif1PacketBuffer_Initialize();
        HH_Vif1PacketBuffer_Prefix_GifTag_Open();
        Prefix_Operation();
        Debug_Functions();
        HH_Effect_Object_Manager();
        Suffix_Operation();
        HH_Vif1PacketBuffer_Suffix_GifTag_Open();
    }
}
