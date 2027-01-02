/* sh2gfw_RemoveNoise_CharaTexture (src/Chacter_Draw/sh2gfw_Draw_Character.c, beta debug symbols, exact) */

typedef struct {
    int x0[2];
    unsigned int num; /* number of textures */
} TexHead;

typedef struct {
    int x0[3];
    TexHead *head;
    int x10[27];
    void *tex[1];
} CharaModel; /* partial */

CharaModel *sh2gfw_Get_pMD(int);
void sh2gfw_Reset_TexBody(void *);

void sh2gfw_RemoveNoise_CharaTexture(int charaid) {
    unsigned int i;
    TexHead *head;
    CharaModel *pMD;

    pMD = sh2gfw_Get_pMD(charaid);
    if (pMD != 0) {
        head = pMD->head;
        for (i = 0; i < head->num; i++) {
            sh2gfw_Reset_TexBody(pMD->tex[i]);
        }
    }
}
