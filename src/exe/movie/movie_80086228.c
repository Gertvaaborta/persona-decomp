#include "types.h"
#include "movie.h"

void func_80086228(GpuPacketHeader *packet) {
    packet->length = 2;
    packet->code = 0x68;
}

void func_8008623C(GpuPacketHeader *packet) {
    packet->length = 2;
    packet->code = 0x70;
}

void func_80086250(GpuPacketHeader *packet) {
    packet->length = 2;
    packet->code = 0x78;
}
