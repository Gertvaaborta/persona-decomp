#include "types.h"
#include "open.h"

void func_8008B150(GpuPacketHeader *packet) {
    packet->length = 4;
    packet->code = 0x20;
}

void func_8008B164(GpuPacketHeader *packet) {
    packet->length = 7;
    packet->code = 0x24;
}
