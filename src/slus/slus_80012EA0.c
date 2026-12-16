#include "types.h"
#include "slus.h"

int func_80012EA0(int arg0, void *arg1, int arg2) {
    int status;

    func_80029080((arg0 + 2047) / 2048, arg1, arg2);
    while ((status = func_80029188(1, 0)) > 0) {
        func_80025650(0);
    }
    return status;
}
