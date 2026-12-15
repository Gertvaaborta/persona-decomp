#include "types.h"
#include "slus.h"

void func_800122A4(int size, void *buf) {
    int sectors;

    sectors = (size + 0x7FF) / 0x800;
    while (func_80029080(sectors, buf, 0x80) == 0) {
    }
}
