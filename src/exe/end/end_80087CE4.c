#include "types.h"
#include "end.h"

void func_80087CE4(GpuPacketHeader *packet) {
    packet->length = 5;
    packet->code = 0x28;
}

void func_80087CF8(GpuPacketHeader *packet) {
    packet->length = 9;
    packet->code = 0x2C;
}
