void HH_Effect_Object_Texture_DesignateEntryLevel_Discard(int);
int AllocateMemoryBlock_Release(int);
int HH_MemoryManager_MemoryBlock_All_Discard(void) {
    int r = 1;
    HH_Effect_Object_Texture_DesignateEntryLevel_Discard(2);
    r *= AllocateMemoryBlock_Release(0);
    r *= AllocateMemoryBlock_Release(1);
    r *= AllocateMemoryBlock_Release(2);
    return r;
}
