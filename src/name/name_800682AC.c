#include "types.h"
#include "name.h"

void func_800682AC(int arg0) {
    int i;
    int j;

    if (arg0 < 4) {
        for (i = 0; i < 6; i++) {
            for (j = 0; j < 13; j++) {
                func_800681A8(D_800687E8[arg0][i][j], D_8007A24C + j * 8, 0x1A);
                func_80067C74(0x200, i * 16 + 0x30, 0x34, 0x10, D_8007A24C);
            }
        }
    }
}
