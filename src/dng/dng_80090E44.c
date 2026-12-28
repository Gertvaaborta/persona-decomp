#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80090E44(short arg0) {
    while (arg0 != 0) {
        func_80090AD8();
        arg0--;
    }
}

void func_80090E8C(void) {
    u_long *prev_pad;
    u_long *cur_pad;
    u_long cur;
    u_long prev;

    /* Fixed non-linked pad words at 0x800DC000 (see include/ram.h). */
    prev_pad = &D_800DC008;
    cur_pad = &D_800DC000;
    *prev_pad = *cur_pad;
    cur = func_80025600(1);
    prev = *prev_pad;
    *cur_pad = cur;
    prev &= cur;
    D_800DC004 = prev ^ cur;
}

void func_80090EEC(short arg0, short arg1) {
    D_800DC010 = 2;
    while (func_80090FFC(arg0, arg1) == 0) {
        func_800770EC(arg0, arg1);
        func_8008CC94();
    }
    func_800770EC(arg0, arg1);
    func_8008CC94();
    D_800DC010 = 0;
}

void func_80090F74(short arg0, short arg1) {
    D_800DC010 = 1;
    while (func_80091070(arg0, arg1) == 0) {
        func_80077124(arg0, arg1);
        func_8008CC94();
    }
    func_80077124(arg0, arg1);
    func_8008CC94();
    D_800DC010 = 0;
}

int func_80090FFC(short arg0, short arg1) {
    int clamped;
    int sum;
    int i;

    clamped = 0;
    sum = D_8009CEC4[0].unk_00 + arg0;
    if (arg1 < sum) {
        sum = arg1;
        clamped = 1;
    }
    for (i = 0; i < 6; i++) {
        D_8009CEC4[i].unk_00 = sum;
        D_8009CEC4[i].unk_01 = sum;
        D_8009CEC4[i].unk_02 = sum;
    }
    return clamped;
}

int func_80091070(short arg0, short arg1) {
    int clamped;
    int next;
    int i;

    clamped = 0;
    next = D_8009CEC4[0].unk_00 - arg0;
    if (next < arg1) {
        next = arg1;
        clamped = 1;
    }
    for (i = 0; i < 6; i++) {
        D_8009CEC4[i].unk_00 = next;
        D_8009CEC4[i].unk_01 = next;
        D_8009CEC4[i].unk_02 = next;
    }
    return clamped;
}
