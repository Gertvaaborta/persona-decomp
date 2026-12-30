#include "types.h"
#include "end.h"

int func_80087E48(EndGpuPacket *arg0) {
    int code;

    code = 0x5C;
    arg0->tag_len = 9;
    arg0->code = code;
    arg0->unk_24 = 0x55555555;
    return code;
}
