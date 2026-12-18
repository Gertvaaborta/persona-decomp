#include "types.h"
#include "slus.h"
#include "btlp.h"

void func_8007472C(void) {
    func_8004185C(func_80025650(-1));
    func_800745F8(3);
}

void func_8007475C(void) {
    func_8004185C(func_80025650(-1));
    if ((func_8004184C() & 0x7) == 0) {
        if ((func_8004184C() & 0x3) == 0) {
            func_800745F8(1);
        } else {
            func_800745F8(2);
        }
    } else {
        func_8007472C();
    }
}

void func_800747D4(void) {
    func_8004185C(func_80025650(-1));
    if ((func_8004184C() & 0x3) == 0) {
        if ((func_8004184C() & 0x7) == 0) {
            func_800745F8(0);
        } else {
            func_8007475C();
        }
    } else {
        func_8007472C();
    }
}
