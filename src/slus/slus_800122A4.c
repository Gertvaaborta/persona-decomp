#include "types.h"
#include "slus.h"
#include "btlp.h"

typedef struct SlusCdFileInfo {
    /* 0x00 */ u_char loc[4];
    /* 0x04 */ int size;
    /* 0x08 */ char name[16];
} SlusCdFileInfo;

void func_80011EFC(char *path, void *dest) {
    SlusCdFileInfo file;

    while (D_80057028 != -1) {
    }
    func_80012C8C(&file, path);
    do {
        while (func_80026864(2, &file, 0) == 0) {
        }
        func_800122A4(file.size, dest);
    } while (func_80029188(0, NULL) == -1);
}

void func_80011F9C(char *path, void *dest) {
    SlusCdFileInfo file;

    while (D_80057028 != -1) {
    }
    func_80012C8C(&file, path);
    do {
        while (func_80026864(2, &file, 0) == 0) {
        }
        func_800122A4(file.size, dest);
    } while (func_80029188(0, NULL) == -1);
}

void func_8001203C(u_char *arg0, int arg1, void *arg2) {
    while (D_80057028 != -1) {
    }
    D_80057028 = 0;
    do {
        while (func_80026864(2, arg0, 0) == 0) {
        }
        while (func_80029080(arg1, arg2, 0x80) == 0) {
        }
    } while (func_80029188(1, NULL) == -1);
    func_80029254(func_80012748);
}

void func_80012108(u_char *arg0, int arg1, void *arg2, SlusUnk4 *arg3) {
    while (D_80057028 != -1) {
    }
    D_80057028 = 0;
    D_8005FE20[0] = *arg3;
    do {
        while (func_80026864(2, arg0, 0) == 0) {
        }
        while (func_80029080(arg1, arg2, 0x80) == 0) {
        }
    } while (func_80029188(1, NULL) == -1);
    func_80029254(func_80012790);
}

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
