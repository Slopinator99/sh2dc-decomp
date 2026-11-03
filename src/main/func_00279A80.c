/* PlayerEventMoveCancel (src/Chacter/m3_play_event.c, beta debug symbols, fill) */
extern unsigned char D_003FF7FC;
extern unsigned char D_003FF7FA;
extern unsigned char D_003FF7FB;
extern int D_003FFC94;
extern int D_003FFC78;

int PlayerEventMoveCancel(void) {
    D_003FF7FC = 0;
    D_003FF7FA = 0xFF;
    D_003FF7FB = 0xFF;
    D_003FFC94 = 0;
    D_003FFC78 = 0;
    return 1;
}
