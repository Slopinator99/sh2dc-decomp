#ifndef DS_PAD_DS_SEQUENCER_H
#define DS_PAD_DS_SEQUENCER_H

/* Types of src/DS_Pad/ds_sequencer.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct DSR_MUD DSR_MUD;
typedef struct DSR_MU_EventDescriptor DSR_MU_EventDescriptor;
typedef struct DS_Object_Info DS_Object_Info;
typedef struct DS_Record DS_Record;
typedef struct DS_Record_Edit DS_Record_Edit;
typedef struct DS_Record_Header DS_Record_Header;
typedef struct Record_Info Record_Info;
typedef struct EntryRecord EntryRecord;
typedef struct Sequencer_Data Sequencer_Data;

struct DSR_MUD {
    /* 0x00 */ float Different_Time;
    /* 0x04 */ unsigned int Handle_History;
    /* 0x08 */ unsigned int EntryRecord_Count;
    /* 0x0C */ unsigned int enQueue_Pos;
    /* 0x10 */ unsigned int deQueue_Pos;
    /* 0x14 */ unsigned int EventQueue_Count;
}; /* 0x18 */

struct DSR_MU_EventDescriptor {
    /* 0x00 */ unsigned int Handle;
    /* 0x04 */ unsigned int EventID;
    /* 0x08 */ float Value;
}; /* 0xC */

struct DS_Object_Info {
    /* 0x00 */ unsigned int Offset;
    /* 0x04 */ unsigned int DataNode_num;
    /* 0x08 */ unsigned short Type;
    /* 0x0A */ unsigned short ID;
    /* 0x0C */ unsigned short Attribute;
    /* 0x0E */ unsigned short Permission;
}; /* 0x10 */

struct DS_Record {
    /* 0x00 */ float Time;
    /* 0x04 */ unsigned char Actuater_LV;
    /* 0x05 */ unsigned char Complement_Enable;
    /* 0x06 */ unsigned char Reserved[2];
}; /* 0x8 */

struct DS_Record_Edit {
    /* 0x00 */ DS_Record Record;
    /* 0x08 */ struct DS_Record_Edit *pPrev;
    /* 0x0C */ struct DS_Record_Edit *pNext;
}; /* 0x10 */

struct DS_Record_Header {
    /* 0x00 */ unsigned char DataName[16];
    /* 0x10 */ unsigned int Revision;
    /* 0x14 */ unsigned int Object_Num;
    /* 0x18 */ unsigned int Reserved[2];
}; /* 0x20 */

struct Record_Info {
    /* 0x00 */ struct DS_Object_Info *pObject;
    /* 0x04 */ void *pAddress;
}; /* 0x8 */

struct EntryRecord {
    /* 0x00 */ unsigned short Enable;
    /* 0x02 */ unsigned short Controller_ID;
    /* 0x04 */ unsigned int Handle;
    /* 0x08 */ unsigned int Group_Handle;
    /* 0x0C */ unsigned int Condition;
    /* 0x10 */ float Time_Count;
    /* 0x14 */ float Time_Max;
    /* 0x18 */ float Ratio;
    /* 0x1C */ Record_Info Info;
}; /* 0x24 */

struct Sequencer_Data {
    /* 0x00 */ float ActuaterLV[4];
}; /* 0x10 */

#endif
