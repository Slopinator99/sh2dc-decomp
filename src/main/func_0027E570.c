/* pssSetVolume: a name of ours, the original name is not known */
int sceSdRemote();

void pssSetVolume(int a0) {
    sceSdRemote(1, 0x8010, 0xf80, a0);
    sceSdRemote(1, 0x8010, 0x1080, a0);
}
