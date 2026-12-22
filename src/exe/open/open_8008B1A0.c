#include "types.h"
#include "open.h"

void func_8008B1A0(GpuPacketHeader *packet) {
    packet->length = 5;
    packet->code = 0x28;
}

void func_8008B1B4(GpuPacketHeader *packet) {
    packet->length = 9;
    packet->code = 0x2C;
}
