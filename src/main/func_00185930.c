/* Fake_SetTexSlot (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */
extern void d2tscBeginToUseSlot(void);
extern void d2tscSend(int, int, int);

void Fake_SetTexSlot(int a, int b) {
    d2tscBeginToUseSlot();
    d2tscSend(a, b + a, b);
}
