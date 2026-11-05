/* LoadBgEventIsLoad (src/LoadBg/loadbg_event.c, beta debug symbols, exact) */
int LoadBgEventLoadCnt();

int LoadBgEventIsLoad(void) {
    return !(LoadBgEventLoadCnt() != 0);
}
