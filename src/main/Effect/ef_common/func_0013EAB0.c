/* EFCTKickPacket (src/Effect/ef_common.c, beta debug symbols, exact) */
int shEfctPkGetKickAddrByd1cSend(void);
void d1cSend(int);

void EFCTKickPacket(void) {
    d1cSend(shEfctPkGetKickAddrByd1cSend());
}
