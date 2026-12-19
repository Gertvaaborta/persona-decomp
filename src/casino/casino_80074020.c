#include "types.h"
#include "casino.h"

void func_80074020(int arg0, u_char *arg1) {
    int pass;
    int index;
    int scan;
    int hole;
    u_char value;
    u_char current;

    for (pass = 0; pass < arg0 - 1; pass++) {
        for (index = 0; index < arg0 - 1; index++) {
            value = arg1[index];
            hole = index;
            for (scan = index + 1; scan < arg0; scan++) {
                current = arg1[scan];
                if (current < value) {
                    arg1[scan] = value;
                    arg1[hole] = current;
                    hole = scan;
                }
            }
        }
    }
}

void func_800740BC(int arg0, u_char *arg1, int arg2, int arg3) {
    int i;

    func_80083C98(D_800B5C7C, arg0, arg0, arg3);
    for (i = 0; i < arg2; i++) {
        arg1[i] = D_800B5C7C[i];
    }
}

void func_80074130(u_char arg0) {
    switch (arg0) {
    case 1:
        func_8006E668(&D_800A9C64, 0x139DA0, D_800B1248);
        break;
    case 2:
        func_8006E668(&D_800A9C64, 0x139BC0, D_800B124A);
        break;
    case 3:
        func_8006E668(&D_800A9C64, 0x139D64, D_800B1248);
        break;
    case 4:
        func_8006E668(&D_800A9C64, 0x139B84, D_800B124A);
        break;
    case 5:
        func_8006E668(&D_800A9C64, 0x139BFC, D_800B124A);
        break;
    case 6:
        func_8006E668(&D_800A9C64, 0x139B48, D_800B124A);
        break;
    case 7:
        func_8006E668(&D_800A9C64, 0x139CB0, D_800B124A);
        break;
    case 8:
        func_8006E668(&D_800A9C64, 0x139CEC, D_800B124A);
        break;
    case 9:
        func_8006E668(&D_800A9C64, 0x139D28, D_800B124A);
        break;
    }
}
