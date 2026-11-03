typedef struct S {
    char pad[0x10];
    int w10;
} S;

int vcRetThroughDoorCamEndF(S *);
void vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK(S *, int);

int vcRetCurCamMvType(S *a0) {
    if (a0->w10 != 0) {
        if (vcRetThroughDoorCamEndF(a0) == 0) {
            return 5;
        }
        vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK(a0, 1);
    }
    {
        char *b = (char *)a0 + 0x10000;

        return *(unsigned char *)(*(int *)(b - 0x55D0) + 0x6C);
    }
}
