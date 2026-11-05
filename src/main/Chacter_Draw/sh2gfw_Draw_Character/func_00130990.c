/* sh2gfw_Draw_Character_Pre (src/Chacter_Draw/sh2gfw_Draw_Character.c, beta debug symbols, exact) */
void sh2gfw_init_Chara_SyncCid(void);
void sh2_Model_MakeMatrixParams(void);
void Model3DrawPre(void);
void sh2gfw_set_CommonCharacterLight(void);
void Init_CheckDrawChara_Work(void);

void sh2gfw_Draw_Character_Pre(void) {
    sh2gfw_init_Chara_SyncCid();
    sh2_Model_MakeMatrixParams();
    Model3DrawPre();
    sh2gfw_set_CommonCharacterLight();
    Init_CheckDrawChara_Work();
}
