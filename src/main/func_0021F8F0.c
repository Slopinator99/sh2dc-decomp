/* CharaDataLoadCancel (src/Event/chara_data_load.c, beta debug symbols, exact) */
void sh2gfw_Cancel_LOADCharaModelData();
void CharaDataDeleteOne();

void CharaDataLoadCancel(int *a0) {
    sh2gfw_Cancel_LOADCharaModelData();
    if (a0 == 0) {
        return;
    }
    while (*a0 != 0) {
        CharaDataDeleteOne(*a0);
        a0 += 5;
    }
}
