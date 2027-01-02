/* CFLAGS: -O2,p */
typedef struct {
    unsigned int *pCurrent;
} Vif1Packet;
typedef struct {
    void *p;
} QueueItem;
extern Vif1Packet pQueue;
extern void *D_0120D454;
extern QueueItem D_0120D418;
extern void *D_0039DF00;
void *HH_MemoryManager_AllocateMemoryBlock_Get(int n);
void sceVif1PkInit(Vif1Packet *p, void *buf);
void packetQueue_QueueObject_Initialize(void *q);
int impactQueuePush(void *q, QueueItem *item);
void wrapPrintf(char *msg);
void sceVif1PkCnt(Vif1Packet *p, int n);
void sceVif1PkOpenDirectCode(Vif1Packet *p, int n);

void HH_Vif1PacketBuffer_Initialize(void) {
    Vif1Packet *pkt;
    QueueItem item;
    void *buf;

    buf = HH_MemoryManager_AllocateMemoryBlock_Get(0);
    pkt = &pQueue;
    sceVif1PkInit(&pQueue, buf);
    packetQueue_QueueObject_Initialize(D_0039DF00);
    item = D_0120D418;
    item.p = D_0120D454;
    if (impactQueuePush(D_0039DF00, &item) == 0) {
        wrapPrintf("----------Send Address Queue Over\n");
    }
    sceVif1PkCnt(pkt, 0);
    sceVif1PkOpenDirectCode(pkt, 0);
}
