/* EventProgInit (src/Event/event.c, beta debug symbols, fill) */
extern int D_01137730;
extern int D_01137728;
extern int D_01137720;
extern int ev_s_step;
extern int D_011376E0;
extern int D_01137710;
extern int D_01144F90;
extern char D_01137740[];
void shQzero();

void EventProgInit(void) {
    D_01137730 = 0;
    D_01137728 = 0;
    D_01137720 = 0;
    ev_s_step = 0;
    D_011376E0 = -1;
    D_01137710 = 0;
    D_01144F90 = 0;
    shQzero(D_01137740, 0x60);
}
