/* Sequencer_Type_Lowspeed_Edit (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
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
typedef struct DS_Object_Info DS_Object_Info;
typedef struct DS_Record DS_Record;
typedef struct DS_Record_Edit DS_Record_Edit;
typedef struct EntryRecord EntryRecord;
typedef struct Record_Info Record_Info;
struct DS_Object_Info
{
	unsigned int Offset;
	unsigned int DataNode_num;
	unsigned short Type;
	unsigned short ID;
	unsigned short Attribute;
	unsigned short Permission;
};
struct DS_Record
{
	float Time;
	unsigned char Actuater_LV;
	unsigned char Complement_Enable;
	unsigned char Reserved[2];
};
struct DS_Record_Edit
{
	DS_Record Record;
	DS_Record_Edit* pPrev;
	DS_Record_Edit* pNext;
};
struct Record_Info
{
	DS_Object_Info* pObject;
	void* pAddress;
};
struct EntryRecord
{
	unsigned short Enable;
	unsigned short Controller_ID;
	unsigned int Handle;
	unsigned int Group_Handle;
	unsigned int Condition;
	float Time_Count;
	float Time_Max;
	float Ratio;
	Record_Info Info;
};
void Sequencer_Type_Lowspeed_Edit();
void TotalActuaterLV_Keeper(int a0, int a1, float f);
float ActuaterLV_Complement_Edit(DS_Record_Edit* pDSR, float Time);
DS_Record_Edit* EditNode_Current_Search(Record_Info* pInfo, float Time);

void Sequencer_Type_Lowspeed_Edit(EntryRecord *pER) {
    DS_Record_Edit *temp_v0;
    f32 temp_f20;
    f32 var_f0;

    temp_f20 = pER->Time_Count;
    temp_v0 = EditNode_Current_Search(&pER->Info, temp_f20);
    if ((temp_v0 != NULL) && (temp_v0->pNext != NULL)) {
        var_f0 = 0.0f;
        if (temp_v0->Record.Complement_Enable != 0) {
            var_f0 = ActuaterLV_Complement_Edit(temp_v0, temp_f20);
        }
        var_f0 = var_f0 * pER->Ratio;
        TotalActuaterLV_Keeper(pER->Controller_ID, 1, var_f0);
    }
}
