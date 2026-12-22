#include "types.h"
#include "end.h"

void func_80087CBC(GpuPacketHeader *packet) {
    packet->length = 6;
    packet->code = 0x30;
}

void func_80087CD0(GpuPacketHeader *packet) {
    packet->length = 9;
    packet->code = 0x34;
}
