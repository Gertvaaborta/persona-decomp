#include "types.h"
#include "slus.h"

void func_800121F0(int arg0, int sectors, void *buf) {
    while (D_80057028 != -1) {
    }
    do {
        while (func_80026864(2, arg0, 0) == 0) {
        }
        while (func_80029080(sectors, buf, 0x80) == 0) {
        }
    } while (func_80029188(0, NULL) == -1);
}

void func_800122A4(int size, void *buf) {
    int sectors;

    sectors = (size + 0x7FF) / 0x800;
    while (func_80029080(sectors, buf, 0x80) == 0) {
    }
}
