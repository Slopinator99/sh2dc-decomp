/* CFLAGS: -O2,p */
/* src/DS_Pad/ds_sequencer.c, the whole file in address order (beta debug symbols).
 * One file because the original keeps caller-saved registers (a0-a3, t0) live across calls to the helpers below:
 * mwcc only does that when the callee is a static function defined earlier in the same file. The helpers marked
 * static are only called from this file. func_0021C950/970/A00/A40/AD0 have no name in the beta symbols.
 * See docs/progress.md, "Whole-file matching: ds_sequencer.c". */
#include "common.h"

#define NULL ((void *)0)

typedef struct DS_Object_Info DS_Object_Info;
typedef struct DS_Record DS_Record;
typedef struct DS_Record_Edit DS_Record_Edit;
typedef struct EntryRecord EntryRecord;
typedef struct Record_Info Record_Info;

struct DS_Object_Info {
    unsigned int Offset;
    unsigned int DataNode_num;
    unsigned short Type;
    unsigned short ID;
    unsigned short Attribute;
    unsigned short Permission;
};

struct DS_Record {
    float Time;
    unsigned char Actuater_LV;
    unsigned char Complement_Enable;
    unsigned char Reserved[2];
};

struct DS_Record_Edit {
    DS_Record Record;
    DS_Record_Edit *pPrev;
    DS_Record_Edit *pNext;
};

struct Record_Info {
    DS_Object_Info *pObject;
    void *pAddress;
};

struct EntryRecord {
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

/* Field names after 0x10 are not in the beta symbols. */
typedef struct {
    char pad0[0x10];
    unsigned int Format;
    unsigned int Object_num;
    char pad18[8];
    DS_Object_Info Object[1];
} DSR_Header;

typedef struct {
    float Different_Time;
    int Handle;
    int EntryCount;
    unsigned int x0C;
    unsigned int x10;
    unsigned int x14;
} SequencerWork;

typedef struct {
    int Handle;
    int Type;
    float Value;
} EventMessage;

extern SequencerWork *D_00375DC8;
extern float (*D_00375DC0)[4];
extern EntryRecord D_011F1ED0[];
extern EventMessage D_011F1EC0;
extern EventMessage _EventQueue[];

void func_00298670(void *, int, int);
int func_002C1CF0(float);
float DSS_Wrapper_AllVibrationRatio_Get(void);
int DSS_Wrapper_ActuaterData_Send(unsigned int, unsigned int, int);
void utilExclLockOtherThread(void);
void utilExclUnlockOtherThread(void);

void SequencerManager(void);
void Sequencer_Type_Hispeed(EntryRecord *pER);
void Sequencer_Type_Lowspeed(EntryRecord *pER);
void Sequencer_Type_Hispeed_Edit(EntryRecord *pER);
void Sequencer_Type_Lowspeed_Edit(EntryRecord *pER);
static int EntryRecord_Enable_Check(EntryRecord *pER);
int EntryRecord_TimeOver_Check(EntryRecord *pER);
int EntryRecord_Type_Get(EntryRecord *pER);
static int EntryRecord_ID_Get(EntryRecord *pER);
static int EntryRecord_Attribute_Get(EntryRecord *pER);
int EntryRecord_Condition_Get(EntryRecord *pER);
void EntryRecord_Condition_Set(EntryRecord *pER, int Condition);
static int EntryRecord_Handle_Get(EntryRecord *pER);
void EntryRecord_Initialize(EntryRecord *pER);
int EntryRecord_EntryCount_Get(void);
int EntryRecord_EntryFreeCount_Get(void);
int EntryRecord_EntryCount_Increment(void);
static int EntryRecord_EntryCount_Decrement(void);
static float Sequence_Different_Time_Get(void);
static void Sequence_Different_Time_Set(float Time);
int EntryRecord_Handle_Create(void);
static EntryRecord *func_0021C950(int i);
static EntryRecord *func_0021C970(int Handle);
int func_0021CA00(int Handle);
static int func_0021CA40(int ID);
static int func_0021CAD0(int Attribute);
void EntryRecord_Time_Count(EntryRecord *pER);
void EntryRecord_Time_Set(EntryRecord *pER, float Time);
void EntryRecord_Ratio_Set(EntryRecord *pER, float Ratio);
EntryRecord *EntryRecordTable_FreeSpace_Search(void);
void EntryRecordTable_All_Initialize(void);
int EntryRecord_Entry(unsigned int *pHandle, DSR_Header *pDSR, unsigned short ControllerID, float Ratio);
int DSR_FileFormat_ErrorChecker(DSR_Header *pDSR);
int DSR_FF_Header_ErrorChecker(DSR_Header *pDSR);
void TotalActuaterLV_Keeper(int ControllerID, int ActuaterType, float LV);
void TotalActuaterLV_Send(unsigned int ControllerID, unsigned int ActuaterType);
static void TotalActuaterLV_Initialize(int ControllerID, int ActuaterType);
float ActuaterLV_Complement(DS_Record *pDSR, float Time);
float ActuaterLV_Complement_Edit(DS_Record_Edit *pDSR, float Time);
static int Node_Next_Search(Record_Info *pInfo, float Time);
int Node_Current_Search(Record_Info *pInfo, float Time);
DS_Record_Edit *EditNode_Current_Search(Record_Info *pInfo, float Time);
void EventManager(void);
int EventMessage_Post(unsigned int Handle, unsigned int EventID, float Value);
int EventMessageQueue_enQueue(EventMessage *pMsg);
int EventMessageQueue_deQueue(EventMessage *pMsg);
static void EventMessageQueue_Initialize(void);
int EventMessageQueue_Length_Get(void);
void DSR_MUD_Initialize(void);
int DSR_Entry0(DSR_Header *pDSR, unsigned short ControllerID, float Ratio);
void DSR_Sequencer_Initialize(void);
void DSR_Sequencer(void);
void DSR_Sequence_Different_Time_Set(float Time);

void SequencerManager(void) {
    unsigned int i;
    EntryRecord *pER;
    int handle;

    for (i = 0; i < 20; i++) {
        pER = func_0021C950(i);
        if (EntryRecord_Enable_Check(pER) != 0) {
            handle = EntryRecord_Handle_Get(pER);
            switch (EntryRecord_Condition_Get(pER)) {
            case 2:
                switch (EntryRecord_Type_Get(pER)) {
                case 0:
                    Sequencer_Type_Hispeed(pER);
                    break;
                case 1:
                    Sequencer_Type_Lowspeed(pER);
                    break;
                case 2:
                    Sequencer_Type_Hispeed_Edit(pER);
                    break;
                case 3:
                    Sequencer_Type_Lowspeed_Edit(pER);
                    break;
                }
                EventMessage_Post(handle, 2, 0.0f);
                if (EntryRecord_TimeOver_Check(pER) != 0) {
                    switch (EntryRecord_Type_Get(pER)) {
                    case 0:
                    case 1:
                        EventMessage_Post(handle, 1, 0.0f);
                        break;
                    case 2:
                    case 3:
                        EventMessage_Post(handle, 6, 0.0f);
                        EventMessage_Post(handle, 3, 0.0f);
                        break;
                    }
                }
                break;
            case 1:
            case 3:
            case 0:
                break;
            }
        }
    }
}

void Sequencer_Type_Hispeed(EntryRecord *pER) {
    Record_Info *pInfo;
    float now;
    int i;
    int j;
    DS_Record *pNode;
    unsigned int on;
    float t;
    float end;

    pInfo = &pER->Info;
    now = pER->Time_Count;
    i = Node_Current_Search(pInfo, now);
    j = Node_Next_Search(pInfo, now);
    if (i != -1 && j != -1) {
        pNode = &((DS_Record *)pInfo->pAddress)[i];
        on = 0;
        if (pNode->Complement_Enable != 0) {
            on = pNode->Actuater_LV ? 1 : 0;
        } else {
            t = pNode->Time;
            end = t + Sequence_Different_Time_Get();
            if (t <= now && now < end) {
                on = pNode->Actuater_LV ? 1 : 0;
            }
        }
        on = on * (pER->Ratio > 0.0f ? 1 : 0);
        TotalActuaterLV_Keeper(pER->Controller_ID, 0, on);
    }
}

void Sequencer_Type_Lowspeed(EntryRecord *pER) {
    Record_Info *pInfo;
    float now;
    int i;
    int j;
    DS_Record *pNode;
    float lv;

    pInfo = &pER->Info;
    now = pER->Time_Count;
    i = Node_Current_Search(pInfo, now);
    j = Node_Next_Search(pInfo, now);
    if (i != -1 && j != -1) {
        pNode = &((DS_Record *)pInfo->pAddress)[i];
        lv = 0.0f;
        if (pNode->Complement_Enable != 0) {
            lv = ActuaterLV_Complement(pNode, now);
        }
        lv *= pER->Ratio;
        TotalActuaterLV_Keeper(pER->Controller_ID, 1, lv);
    }
}

void Sequencer_Type_Hispeed_Edit(EntryRecord *pER) {
    float now;
    DS_Record_Edit *pNode;
    unsigned int on;
    float t;
    float end;

    now = pER->Time_Count;
    pNode = EditNode_Current_Search(&pER->Info, now);
    if (pNode != NULL && pNode->pNext != NULL) {
        on = 0;
        if (pNode->Record.Complement_Enable != 0) {
            on = pNode->Record.Actuater_LV ? 1 : 0;
        } else {
            t = pNode->Record.Time;
            end = t + Sequence_Different_Time_Get();
            if (t <= now && now < end) {
                on = pNode->Record.Actuater_LV ? 1 : 0;
            }
        }
        on = on * (pER->Ratio > 0.0f ? 1 : 0);
        TotalActuaterLV_Keeper(pER->Controller_ID, 0, on);
    }
}

void Sequencer_Type_Lowspeed_Edit(EntryRecord *pER) {
    DS_Record_Edit *pNode;
    float now;
    float lv;

    now = pER->Time_Count;
    pNode = EditNode_Current_Search(&pER->Info, now);
    if (pNode != NULL && pNode->pNext != NULL) {
        lv = 0.0f;
        if (pNode->Record.Complement_Enable != 0) {
            lv = ActuaterLV_Complement_Edit(pNode, now);
        }
        lv = lv * pER->Ratio;
        TotalActuaterLV_Keeper(pER->Controller_ID, 1, lv);
    }
}

static int EntryRecord_Enable_Check(EntryRecord *pER) {
    return pER->Enable;
}

int EntryRecord_TimeOver_Check(EntryRecord *pER) {
    int r = 0;

    if (pER->Time_Count > pER->Time_Max) {
        r = 1;
    }
    return r;
}

int EntryRecord_Type_Get(EntryRecord *pER) {
    return pER->Info.pObject->Type;
}

static int EntryRecord_ID_Get(EntryRecord *pER) {
    return pER->Info.pObject->ID;
}

static int EntryRecord_Attribute_Get(EntryRecord *pER) {
    return pER->Info.pObject->Attribute;
}

int EntryRecord_Condition_Get(EntryRecord *pER) {
    return pER->Condition;
}

void EntryRecord_Condition_Set(EntryRecord *pER, int Condition) {
    pER->Condition = Condition;
}

static int EntryRecord_Handle_Get(EntryRecord *pER) {
    return pER->Handle;
}

void EntryRecord_Initialize(EntryRecord *pER) {
    func_00298670(pER, 0, sizeof(EntryRecord));
}

int EntryRecord_EntryCount_Get(void) {
    return D_00375DC8->EntryCount;
}

int EntryRecord_EntryFreeCount_Get(void) {
    return 20 - D_00375DC8->EntryCount;
}

int EntryRecord_EntryCount_Increment(void) {
    SequencerWork *p = D_00375DC8;

    return p->EntryCount++;
}

static int EntryRecord_EntryCount_Decrement(void) {
    if (((volatile SequencerWork *)D_00375DC8)->EntryCount) {
        ((volatile SequencerWork *)D_00375DC8)->EntryCount = ((volatile SequencerWork *)D_00375DC8)->EntryCount - 1;
    }
    return ((volatile SequencerWork *)D_00375DC8)->EntryCount;
}

static float Sequence_Different_Time_Get(void) {
    return D_00375DC8->Different_Time;
}

static void Sequence_Different_Time_Set(float Time) {
    D_00375DC8->Different_Time = Time;
}

int EntryRecord_Handle_Create(void) {
    int h = D_00375DC8->Handle + 1;

    while (func_0021CA00(h) != 0) {
        h++;
    }
    D_00375DC8->Handle = h;
    return h;
}

static EntryRecord *func_0021C950(int i) {
    return &D_011F1ED0[i];
}

static EntryRecord *func_0021C970(int Handle) {
    EntryRecord *found = NULL;
    int i;
    EntryRecord *pER;

    for (i = 0; i < 20; i++) {
        pER = func_0021C950(i);
        if (EntryRecord_Enable_Check(pER) != 0 && EntryRecord_Handle_Get(pER) == Handle) {
            found = pER;
            break;
        }
    }
    return found;
}

int func_0021CA00(int Handle) {
    int r = 0;

    if (func_0021C970(Handle) != NULL) {
        r = 1;
    }
    return r;
}

static int func_0021CA40(int ID) {
    int h = 0;
    int i;
    EntryRecord *pER;

    for (i = 0; i < 20; i++) {
        pER = func_0021C950(i);
        if (EntryRecord_Enable_Check(pER) != 0 && EntryRecord_ID_Get(pER) == ID) {
            h = EntryRecord_Handle_Get(pER);
            break;
        }
    }
    return h;
}

static int func_0021CAD0(int Attribute) {
    int h = 0;
    int i;
    EntryRecord *pER;

    for (i = 0; i < 20; i++) {
        pER = func_0021C950(i);
        if (EntryRecord_Enable_Check(pER) != 0 && EntryRecord_Attribute_Get(pER) == Attribute) {
            h = EntryRecord_Handle_Get(pER);
            break;
        }
    }
    return h;
}

void EntryRecord_Time_Count(EntryRecord *pER) {
    pER->Time_Count += Sequence_Different_Time_Get();
}

void EntryRecord_Time_Set(EntryRecord *pER, float Time) {
    pER->Time_Count = Time;
}

void EntryRecord_Ratio_Set(EntryRecord *pER, float Ratio) {
    pER->Ratio = Ratio;
}

EntryRecord *EntryRecordTable_FreeSpace_Search(void) {
    EntryRecord *found = NULL;
    int i;
    EntryRecord *pER;

    for (i = 0; i < 20; i++) {
        pER = func_0021C950(i);
        if (pER->Enable == 0) {
            found = pER;
            break;
        }
    }
    return found;
}

void EntryRecordTable_All_Initialize(void) {
    unsigned int i;

    for (i = 0; i < 20; i++) {
        EntryRecord_Initialize(func_0021C950(i));
    }
}

int EntryRecord_Entry(unsigned int *pHandle, DSR_Header *pDSR, unsigned short ControllerID, float Ratio) {
    unsigned int i;
    int ok;
    DS_Object_Info *pObj;
    EntryRecord *pER;
    DS_Record_Edit *pNode;

    i = 0;
    if (DSR_FileFormat_ErrorChecker(pDSR) == 0 && EntryRecord_EntryFreeCount_Get() >= pDSR->Object_num) {
        ok = 1;
        pObj = pDSR->Object;
        switch (pObj->Permission) {
        case 1:
            if (func_0021CAD0(pObj->Attribute) != 0) {
                ok = 0;
            }
            break;
        case 2:
            if (func_0021CA40(pObj->ID) != 0) {
                ok = 0;
            }
            break;
        case 3:
            if (func_0021CAD0(pObj->Attribute) != 0 || func_0021CA40(pObj->ID) != 0) {
                ok = 0;
            }
            break;
        case 4:
            if (func_0021CAD0(pObj->Attribute) != 0 && func_0021CA40(pObj->ID) != 0) {
                ok = 0;
            }
            break;
        case 0:
            break;
        }
        if (ok) {
            switch (pObj->Type) {
            case 0:
            case 1:
                for (i = 0; i < pDSR->Object_num; i++, pObj++) {
                    pER = EntryRecordTable_FreeSpace_Search();
                    pER->Enable = 1;
                    pER->Controller_ID = ControllerID;
                    pER->Handle = EntryRecord_Handle_Create();
                    pER->Ratio = Ratio;
                    pER->Info.pObject = pObj;
                    pER->Info.pAddress = (char *)pDSR + pObj->Offset;
                    pER->Time_Max = ((DS_Record *)pER->Info.pAddress)[pER->Info.pObject->DataNode_num - 1].Time;
                    if (pHandle != NULL) {
                        pHandle[i] = pER->Handle;
                    }
                    EntryRecord_EntryCount_Increment();
                }
                break;
            case 2:
            case 3:
                for (i = 0; i < pDSR->Object_num; i++, pObj++) {
                    pER = EntryRecordTable_FreeSpace_Search();
                    pER->Enable = 1;
                    pER->Controller_ID = ControllerID;
                    pER->Handle = EntryRecord_Handle_Create();
                    pER->Ratio = Ratio;
                    pER->Info.pObject = pObj;
                    pER->Info.pAddress = (void *)pObj->Offset;
                    pNode = pER->Info.pAddress;
                    while (pNode->pNext != NULL) {
                        pNode = pNode->pNext;
                    }
                    pER->Time_Max = pNode->Record.Time;
                    if (pHandle != NULL) {
                        pHandle[i] = pER->Handle;
                    }
                    EntryRecord_EntryCount_Increment();
                }
                break;
            }
            i = 1;
        }
    }
    return i;
}

int DSR_FileFormat_ErrorChecker(DSR_Header *pDSR) {
    int err;
    unsigned int i;
    DS_Object_Info *pObj;

    err = DSR_FF_Header_ErrorChecker(pDSR);
    if (err == 0) {
        pObj = pDSR->Object;
        for (i = 0; i < pDSR->Object_num; i++, pObj++) {
            if (pObj->Offset == 0) {
                err++;
            }
            if (pObj->Type != 3 && pObj->Type != 2 && pObj->Type != 1 && pObj->Type != 0) {
                err++;
            }
            if (pObj->DataNode_num < 2) {
                err++;
            }
        }
    }
    return err;
}

int DSR_FF_Header_ErrorChecker(DSR_Header *pDSR) {
    int err = 0;

    if (pDSR == NULL) {
        err++;
    }
    if (pDSR->Format != 1) {
        err++;
    }
    if (pDSR->Object_num == 0) {
        err++;
    }
    return err;
}

void TotalActuaterLV_Keeper(int ControllerID, int ActuaterType, float LV) {
    D_00375DC0[ControllerID][ActuaterType] = LV;
}

void TotalActuaterLV_Send(unsigned int ControllerID, unsigned int ActuaterType) {
    float lv;
    float ratio;

    lv = D_00375DC0[ControllerID][ActuaterType];
    ratio = DSS_Wrapper_AllVibrationRatio_Get();
    switch (ActuaterType) {
    case 0:
    case 2:
        if (ratio != 0.0f) {
            ratio = 1.0f;
        }
        break;
    case 1:
    case 3:
        break;
    }
    lv *= ratio;
    DSS_Wrapper_ActuaterData_Send(ControllerID, ActuaterType, func_002C1CF0(lv));
    TotalActuaterLV_Initialize(ControllerID, ActuaterType);
}

static void TotalActuaterLV_Initialize(int ControllerID, int ActuaterType) {
    *(int *)&D_00375DC0[ControllerID][ActuaterType] = 0;
}

float ActuaterLV_Complement(DS_Record *pDSR, float Time) {
    float ratio;
    float a, b;
    float t0 = pDSR[0].Time, t1 = pDSR[1].Time;

    ratio = (Time - t0) / (t1 - t0);
    a = (unsigned int)pDSR[0].Actuater_LV;
    b = (unsigned int)pDSR[1].Actuater_LV;
    return b * ratio + a * (1.0f - ratio);
}

float ActuaterLV_Complement_Edit(DS_Record_Edit *pDSR, float Time) {
    float ratio;
    float a, b;
    float t0 = pDSR->Record.Time, t1 = pDSR->pNext->Record.Time;

    ratio = (Time - t0) / (t1 - t0);
    a = (unsigned int)pDSR->Record.Actuater_LV;
    b = (unsigned int)pDSR->pNext->Record.Actuater_LV;
    return b * ratio + a * (1.0f - ratio);
}

static int Node_Next_Search(Record_Info *pInfo, float Time) {
    unsigned int n;
    DS_Record *pNode;
    unsigned int i;
    unsigned int r;

    n = pInfo->pObject->DataNode_num;
    pNode = pInfo->pAddress;
    r = -1;
    i = 0;
    while (i < n) {
        if (Time < pNode->Time) {
            r = i;
            break;
        }
        i++;
        pNode++;
    }
    return r;
}

int Node_Current_Search(Record_Info *pInfo, float Time) {
    int r = -1;
    int n = Node_Next_Search(pInfo, Time);

    if (n > 0) {
        r = n - 1;
    }
    return r;
}

DS_Record_Edit *EditNode_Current_Search(Record_Info *pInfo, float Time) {
    DS_Record_Edit *r = NULL;
    DS_Record_Edit *pNode = pInfo->pAddress;

    while (pNode != NULL) {
        if (Time < pNode->Record.Time) {
            r = pNode->pPrev;
            break;
        }
        pNode = pNode->pNext;
    }
    return r;
}

void EventManager(void) {
    EventMessage msg;
    EntryRecord *pER;

    while (EventMessageQueue_deQueue(&msg) != 0) {
        pER = func_0021C970(msg.Handle);
        if (pER != NULL) {
            switch (msg.Type) {
            case 1:
                EntryRecord_EntryCount_Decrement();
                EntryRecord_Initialize(pER);
                break;
            case 2:
                EntryRecord_Time_Count(pER);
                break;
            case 3:
                EntryRecord_Time_Set(pER, msg.Value);
                break;
            case 4:
                EntryRecord_Ratio_Set(pER, msg.Value);
                break;
            case 5:
                EntryRecord_Condition_Set(pER, 2);
                break;
            case 6:
                EntryRecord_Condition_Set(pER, 3);
                break;
            }
        }
    }
}

int EventMessage_Post(unsigned int Handle, unsigned int EventID, float Value) {
    EventMessage msg;
    int r = 0;

    msg = D_011F1EC0;
    msg.Handle = Handle;
    msg.Type = EventID;
    msg.Value = Value;
    if (EventMessageQueue_enQueue(&msg) != 0) {
        r = 1;
    }
    return r;
}

int EventMessageQueue_enQueue(EventMessage *pMsg) {
    int r = 0;
    unsigned int len = EventMessageQueue_Length_Get();

    if (D_00375DC8->x14 < len) {
        _EventQueue[D_00375DC8->x0C++] = *pMsg;
        D_00375DC8->x0C = D_00375DC8->x0C % len;
        D_00375DC8->x14 = D_00375DC8->x14 + 1;
        r = 1;
    }
    return r;
}

int EventMessageQueue_deQueue(EventMessage *pMsg) {
    int r = 0;
    unsigned int len = EventMessageQueue_Length_Get();

    if (D_00375DC8->x14 != 0) {
        *pMsg = _EventQueue[D_00375DC8->x10++];
        D_00375DC8->x10 = D_00375DC8->x10 % len;
        D_00375DC8->x14 = D_00375DC8->x14 - 1;
        r = 1;
    }
    return r;
}

static void EventMessageQueue_Initialize(void) {
    D_00375DC8->x10 = 0;
    D_00375DC8->x0C = 0;
    D_00375DC8->x14 = 0;
}

int EventMessageQueue_Length_Get(void) {
    return 100;
}

void DSR_MUD_Initialize(void) {
    D_00375DC8->Handle = 0;
    D_00375DC8->EntryCount = 0;
    Sequence_Different_Time_Set(1.0f / 30.0f);
    EventMessageQueue_Initialize();
}

int DSR_Entry0(DSR_Header *pDSR, unsigned short ControllerID, float Ratio) {
    unsigned int handle[64];
    int ok;
    int n;

    utilExclLockOtherThread();
    n = pDSR->Object_num;
    ok = EntryRecord_Entry(handle, pDSR, ControllerID, Ratio);
    if (ok != 0) {
        while (n-- != 0) {
            EventMessage_Post(handle[n], 5, 0.0f);
        }
    }
    utilExclUnlockOtherThread();
    return ok;
}

void DSR_Sequencer_Initialize(void) {
    DSR_MUD_Initialize();
    EntryRecordTable_All_Initialize();
    TotalActuaterLV_Initialize(0, 0);
    TotalActuaterLV_Initialize(0, 1);
    TotalActuaterLV_Initialize(1, 0);
    TotalActuaterLV_Initialize(1, 1);
}

void DSR_Sequencer(void) {
    SequencerManager();
    EventManager();
    if (EntryRecord_EntryCount_Get() != 0) {
        TotalActuaterLV_Send(0, 0);
        TotalActuaterLV_Send(0, 1);
        TotalActuaterLV_Send(1, 0);
        TotalActuaterLV_Send(1, 1);
    }
}

void DSR_Sequence_Different_Time_Set(float Time) {
    Sequence_Different_Time_Set(Time);
}
