/* CFLAGS: -O2,p */
typedef struct {
    unsigned int *pCurrent;
} Vif1Packet;
typedef struct {
    void *p;
} QueueItem;
extern Vif1Packet D_0120D450;
extern void *D_0120D454;
extern QueueItem D_0120D418;
extern void *D_0039DF00;
void *HH_MemoryManager_AllocateMemoryBlock_Get(int n);
void func_002BCA00(Vif1Packet *p, void *buf);
void func_0025D0B0(void *q);
int func_0025D0D0(void *q, QueueItem *item);
void func_001EA410(char *msg);
void func_002BCA78(Vif1Packet *p, int n);
void func_002BCC30(Vif1Packet *p, int n);

void HH_Vif1PacketBuffer_Initialize(void) {
    Vif1Packet *pkt;
    QueueItem item;
    void *buf;

    buf = HH_MemoryManager_AllocateMemoryBlock_Get(0);
    pkt = &D_0120D450;
    func_002BCA00(&D_0120D450, buf);
    func_0025D0B0(D_0039DF00);
    item = D_0120D418;
    item.p = D_0120D454;
    if (func_0025D0D0(D_0039DF00, &item) == 0) {
        func_001EA410("----------Send Address Queue Over\n");
    }
    func_002BCA78(pkt, 0);
    func_002BCC30(pkt, 0);
}
