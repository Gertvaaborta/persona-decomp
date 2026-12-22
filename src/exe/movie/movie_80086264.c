#include "types.h"
#include "movie.h"

void func_80086264(GpuPacketHeader *packet) {
    packet->length = 3;
    packet->code = 0x60;
}

void func_80086278(GpuPacketHeader *packet) {
    packet->length = 3;
    packet->code = 0x40;
}

void func_8008628C(GpuPacketHeader *packet) {
    packet->length = 4;
    packet->code = 0x50;
}
