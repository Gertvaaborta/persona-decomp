#include "types.h"
#include "slus.h"
#include "btlp.h"

void func_80067F88(char *arg0, u_short arg1, void *arg2) {
    int fd;

    fd = func_800254AC(arg0, 0);
    func_800254D8(fd, arg2, arg1);
    func_8002549C(fd);
}
