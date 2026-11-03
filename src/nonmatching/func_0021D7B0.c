extern char *D_00375DC8;
void Sequence_Different_Time_Set(float);
void EventMessageQueue_Initialize();

void DSR_MUD_Initialize(void) {
    *(int *)(D_00375DC8 + 4) = 0;
    *(int *)(D_00375DC8 + 8) = 0;
    Sequence_Different_Time_Set(0.033333335f);
    EventMessageQueue_Initialize();
}
