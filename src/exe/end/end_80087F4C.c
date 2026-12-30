#include "types.h"
#include "end.h"

u_int func_80087F4C(EndGpuPrim *arg0, EndGpuPrimSource *arg1) {
    int a;
    int b;
    int size;
    int value;
    u_int word;

    a = arg1->unk_04.pair.first;
    b = arg1->unk_04.pair.second;
    size = a * b;
    size = (size + 1) / 2;
    value = size + 4;
    if ((u_int)(size - 1) >= 0xB) {
        value = 0;
    }
    arg0->words[0] = 0x1000000;
    arg0->count = value;
    arg0->words[1] = 0xA0000000;
    arg0->words[2] = arg1->unk_00;
    word = arg1->unk_04.word;
    arg0->words[3] = word;
    return word;
}
