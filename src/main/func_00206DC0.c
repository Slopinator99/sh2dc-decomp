/* shCharacterMariaWorkInit (src/Chacter/m3_maria.c, beta debug symbols, exact) */
extern char pmaria_sub_status_flag[];
extern void shQzero(void *, int);

void shCharacterMariaWorkInit(void) {
    shQzero((void *)pmaria_sub_status_flag, 0x3A0);
}
