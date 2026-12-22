#include "types.h"
#include "movie.h"

void func_800861C4(GpuPacketHeader *packet) {
    packet->length = 8;
    packet->code = 0x38;
}

void func_800861D8(GpuPacketHeader *packet) {
    packet->length = 12;
    packet->code = 0x3C;
}
