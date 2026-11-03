/* HH_ClassWrapper_Matrix_Group_Update (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
void ViewFrustum_Primitive_ClipMatrix_Create(void);
void ViewFrustum_BoundingBox_ClipMatrix_Create(void);
void AlwaysFront_WorldView_Matrix_Create(void);

void HH_ClassWrapper_Matrix_Group_Update(void) {
    ViewFrustum_Primitive_ClipMatrix_Create();
    ViewFrustum_BoundingBox_ClipMatrix_Create();
    AlwaysFront_WorldView_Matrix_Create();
}
