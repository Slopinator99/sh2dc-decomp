/* CC: ee-gcc -O2 -G0 */
int Instance_Search_from_InstanceHandle();

int ObjectInstance_Element_Get(int a0, int a1) {
    int r = 0;
    int v = Instance_Search_from_InstanceHandle(a0, a1);

    if (v != 0) {
        r = v;
    }
    return r;
}
