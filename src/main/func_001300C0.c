/* ModelInit (src/Chacter_Draw/model_n.c, beta debug symbols, exact) */
void ModelCommonWorkInit(void);
void Model3Init(void);

void ModelInit(void) {
    ModelCommonWorkInit();
    Model3Init();
}
