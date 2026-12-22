#include "types.h"
#include "movie.h"

void func_8008619C(GpuPacketHeader *packet) {
    packet->length = 5;
    packet->code = 0x28;
}

void func_800861B0(GpuPacketHeader *packet) {
    packet->length = 9;
    packet->code = 0x2C;
}
