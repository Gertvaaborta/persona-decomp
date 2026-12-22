#include "types.h"
#include "end.h"

void func_80087D34(GpuPacketHeader *packet) {
    packet->length = 3;
    packet->code = 0x74;
}

void func_80087D48(GpuPacketHeader *packet) {
    packet->length = 3;
    packet->code = 0x7C;
}

void func_80087D5C(GpuPacketHeader *packet) {
    packet->length = 4;
    packet->code = 0x64;
}
