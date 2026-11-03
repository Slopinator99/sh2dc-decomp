extern char D_01204F00[];
extern char D_0039C970[];
extern char D_011F6950[];
extern char D_0039D890[];
extern char D_011F6E00[];
extern char D_011F6CE0[];
extern int HH_Effect_Object_Infomeation_Get();
extern void Object_Group_Infomeation_Set(int);
extern void Object_Group_QueueInfomeation_Set(int, void *, int);
extern void Object_Group_ClassAssociationInfomeation_Set(int, void *, void *, void *, int);
extern void Object_Group_InstanceTableInfomeation_Set(int, void *, void *, int);
extern void Object_Group_All_Initialize(int);

void Effect_Object_Initialize(void) {
    int t0;
    t0 = HH_Effect_Object_Infomeation_Get();
    Object_Group_Infomeation_Set(t0);
    Object_Group_QueueInfomeation_Set(t0, (void *)D_01204F00, 0x1F4);
    Object_Group_ClassAssociationInfomeation_Set(t0, (void *)D_0039C970, (void *)D_011F6950, (void *)D_0039D890, 0x39);
    Object_Group_InstanceTableInfomeation_Set(t0, (void *)D_011F6E00, (void *)D_011F6CE0, 0x258);
    Object_Group_All_Initialize(t0);
}
