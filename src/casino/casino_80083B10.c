#include "types.h"
#include "casino.h"

void func_80083B10(u_char arg0, u_char arg1, short arg2, short arg3) {
    CasinoCardSet set;
    CasinoGroup *group;
    CasinoGroup *groups;
    CasinoEntry *entry;
    short index;
    int i;

    groups = D_8009FEB8.unk_10;
    group = &groups[arg0];
    entry = group->unk_08;
    group->unk_04 = arg3;
    set.unk_00 = D_8009FEB8.unk_00;
    set.unk_04 = 0;
    set.unk_08 = D_8009FEB8.unk_08[arg2];
    set.unk_0C = 0;
    set.unk_10 = group;
    for (i = 0; i < 20; i++) {
        index = set.unk_08[i];
        entry[i].unk_20 = D_8009FEB8.unk_00[index].unk_0C;
        entry[i].unk_22 = D_8009FEB8.unk_00[index].unk_0E;
    }
    func_8006BE80(&set);
}

void func_80083BE4(u_char arg0, short arg1) {
    CasinoCardData *data;
    short *list;
    int index;
    int i;
    u_short value;

    list = D_8009FEB8.unk_0C[arg0];
    for (i = 0; i < 20; i++) {
        index = *list++;
        data = &D_8009FEB8.unk_04[index];
        value = data->unk_0A;
        func_8006B130(data->unk_00, data->unk_02, data->unk_04, data->unk_06, data->unk_08, value,
                      i + arg1);
    }
}
