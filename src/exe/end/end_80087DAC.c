#include "types.h"
#include "end.h"

void func_80087DAC(GpuPacketHeader *packet) {
    packet->length = 3;
    packet->code = 0x60;
}

void func_80087DC0(GpuPacketHeader *packet) {
    packet->length = 3;
    packet->code = 0x40;
}

void func_80087DD4(GpuPacketHeader *packet) {
    packet->length = 4;
    packet->code = 0x50;
}
