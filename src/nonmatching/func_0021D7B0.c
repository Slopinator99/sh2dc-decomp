extern char *D_00375DC8;
void Sequence_Different_Time_Set(float);
int EventMessageQueue_Initialize();

int DSR_MUD_Initialize(void) {
    *(int *)(D_00375DC8 + 4) = 0;
    *(int *)(D_00375DC8 + 8) = 0;
    Sequence_Different_Time_Set(0.033333335f);
    return EventMessageQueue_Initialize();
}
