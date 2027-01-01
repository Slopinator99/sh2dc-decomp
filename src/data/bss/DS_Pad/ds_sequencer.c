/* Variables without a start value of src/DS_Pad/ds_sequencer.c (which file they belong to follows from who uses them). Sorted by address. */

typedef struct { int Handle; int Type; float Value; } EventMessage;
EventMessage D_011F1EC0;

typedef struct { void *pObject; void *pAddress; } Record_Info;
typedef struct { unsigned short Enable; unsigned short Controller_ID; unsigned int Handle; unsigned int Group_Handle; unsigned int Condition; float Time_Count; float Time_Max; float Ratio; Record_Info Info; } EntryRecord;
EntryRecord D_011F1ED0[20];
