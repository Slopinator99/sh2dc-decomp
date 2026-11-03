/* CharacterOt_ExecPost (src/Chacter_Draw/sh2gfw_CharacterOT.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0x804];
    int w804;
} S;

extern S *D_004BFF00;

void sh2_Model_SyncOT(int);

void CharacterOt_ExecPost(void) {
    sh2_Model_SyncOT(D_004BFF00->w804);
}
