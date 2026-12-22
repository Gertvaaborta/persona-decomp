#include "types.h"
#include "movie.h"

void func_8008614C(GpuPacketHeader *packet) {
    packet->length = 4;
    packet->code = 0x20;
}

void func_80086160(GpuPacketHeader *packet) {
    packet->length = 7;
    packet->code = 0x24;
}
