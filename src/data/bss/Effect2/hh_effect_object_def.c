/* Variables without a start value of src/Effect2/hh_effect_object_def.c (which file they belong to follows from who uses them). Sorted by address. */
#include "version.h"

char D_011F68F0[96];

typedef struct { unsigned int Block_Size; unsigned int Block_Index_Max; void* pBlock_Table; void* pFreeBlock_List; } Object_DataPool_Infomeation;
Object_DataPool_Infomeation D_011F6950[V2001(57, 56)];

typedef struct { float Vector[4][2]; float Float_Value[2]; int Int_Value[2]; } ImpactQueue_ElementOption;
typedef struct { unsigned int Class_Descriptor; unsigned int hInstance; unsigned int* pResultHandle_Address; unsigned int Reserved[1]; ImpactQueue_ElementOption Option; } ImpactQueue_Element;
typedef struct { ImpactQueue_Element Element; unsigned int Enable; unsigned int hInstance; void* pBlock; float Timer; void* pPrev; void* pNext; } Object_Instance;
Object_Instance *D_011F6CE0;
Object_Instance D_011F6E00;
ImpactQueue_Element D_01204F00[500];
