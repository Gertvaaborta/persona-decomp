#include "types.h"
#include "movie.h"

void func_80086174(GpuPacketHeader *packet) {
    packet->length = 6;
    packet->code = 0x30;
}

void func_80086188(GpuPacketHeader *packet) {
    packet->length = 9;
    packet->code = 0x34;
}
