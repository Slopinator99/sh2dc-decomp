/* CharacterOt_ExecPost (src/Chacter_Draw/sh2gfw_CharacterOT.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0x804];
    int w804;
} S;

extern S *D_004BFF00;

void func_00131250(int);

void func_00130420(void) {
    func_00131250(D_004BFF00->w804);
}
