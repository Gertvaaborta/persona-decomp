#include "types.h"
#include "end.h"

void func_80087D0C(GpuPacketHeader *packet) {
    packet->length = 8;
    packet->code = 0x38;
}

void func_80087D20(GpuPacketHeader *packet) {
    packet->length = 12;
    packet->code = 0x3C;
}
