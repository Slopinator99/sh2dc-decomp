/* fogInitScreen (src/Fog/fog.c, beta debug symbols, align) */
void fogInitWind(void);
void fogInitParticle(void);
void fogInitParticle2(void);

void fogInitScreen(void) {
    fogInitWind();
    fogInitParticle();
    fogInitParticle2();
}
