/* screenEffectClearRequest: a name of ours, the original name is not known */
extern int D_00373F88;

void screenEffectClearRequest(void) {
    if (D_00373F88 != 0) {
        D_00373F88 = 0;
    }
}
