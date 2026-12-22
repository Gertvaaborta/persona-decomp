#include "types.h"
#include "movie.h"

void func_800861EC(GpuPacketHeader *packet) {
    packet->length = 3;
    packet->code = 0x74;
}

void func_80086200(GpuPacketHeader *packet) {
    packet->length = 3;
    packet->code = 0x7C;
}

void func_80086214(GpuPacketHeader *packet) {
    packet->length = 4;
    packet->code = 0x64;
}
