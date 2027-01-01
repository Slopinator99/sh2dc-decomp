/* CFLAGS: -O1,p */
/* FreeDataBlock_Stack_Push (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
s32 memset();

s32 FreeDataBlock_Stack_Push(Object_DataPool_Infomeation *arg0, Object_DataBlock_Header *arg1) {
    Object_DataBlock_Header *temp_v0;

    memset(arg1, 0, arg0->Block_Size);
    temp_v0 = arg0->pFreeBlock_List;
    if (temp_v0 != NULL) {
        arg1->pNext = temp_v0;
        arg0->pFreeBlock_List = arg1;
    } else {
        arg0->pFreeBlock_List = arg1;
    }
    return 1;
}
