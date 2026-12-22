#include "types.h"
#include "open.h"

void func_8008B178(GpuPacketHeader *packet) {
    packet->length = 6;
    packet->code = 0x30;
}

void func_8008B18C(GpuPacketHeader *packet) {
    packet->length = 9;
    packet->code = 0x34;
}
