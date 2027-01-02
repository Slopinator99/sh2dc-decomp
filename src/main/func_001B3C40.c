/* evForceFlashlightOn: a name of ours, the original name is not known */
extern unsigned char D_01137C86;

void sh2gfw_ForceOn_JmsSPOT(void);

void evForceFlashlightOn(void) {
    if (D_01137C86 == 0) {
        D_01137C86 = 1;
        sh2gfw_ForceOn_JmsSPOT();
    }
}
