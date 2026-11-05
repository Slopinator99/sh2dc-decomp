/* HH_Class_Object_Packet_Kick (src/Effect2/hh_class_object_execute.c, beta debug symbols, exact) */
int HH_Vif1PacketBuffer_Memory_Allocate_Check();
void HH_Vif1Packet_Send();

void HH_Class_Object_Packet_Kick(void) {
    if (HH_Vif1PacketBuffer_Memory_Allocate_Check() != 0) {
        HH_Vif1Packet_Send();
    }
}
