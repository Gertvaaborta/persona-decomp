#include "types.h"
#include "end.h"

void func_80087D70(GpuPacketHeader *packet) {
    packet->length = 2;
    packet->code = 0x68;
}

void func_80087D84(GpuPacketHeader *packet) {
    packet->length = 2;
    packet->code = 0x70;
}

void func_80087D98(GpuPacketHeader *packet) {
    packet->length = 2;
    packet->code = 0x78;
}
