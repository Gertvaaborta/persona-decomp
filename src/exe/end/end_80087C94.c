#include "types.h"
#include "end.h"

void func_80087C94(GpuPacketHeader *packet) {
    packet->length = 4;
    packet->code = 0x20;
}

void func_80087CA8(GpuPacketHeader *packet) {
    packet->length = 7;
    packet->code = 0x24;
}
