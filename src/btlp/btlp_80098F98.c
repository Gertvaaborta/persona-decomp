#include "types.h"
#include "ram.h"
#include "btlp.h"

int func_80098F98(u_char *arg0) {
    return D_800D0778[arg0[0x3E]];
}

void func_80098FB0(int arg0) {
    D_800F7164[arg0 / 32] |= 1 << (arg0 % 32);
}

u_int func_80098FF4(int bit) {
    return ((u_int *)D_801F29C8)[bit / 32] & (1U << (bit % 32));
}

void func_80099030(int bit) {
    ((u_int *)D_801F29C8)[bit / 32] |= 1U << (bit % 32);
}

void func_80099070(int bit) {
    ((u_int *)D_801F29C8)[bit / 32] &= ~(1U << (bit % 32));
}
