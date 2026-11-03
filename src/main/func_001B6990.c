/* EvSubPictureStart (src/Event/event_sub.c, beta debug symbols, exact) */
extern int D_01101BA4;
extern void sh2gfw_Black_Clear(void);

void EvSubPictureStart(void) {
    sh2gfw_Black_Clear();
    D_01101BA4 |= 1;
}
