#include "types.h"
#include "casino.h"

typedef struct CasinoGlyphBytes {
    u_char lead;
    u_char trail;
} CasinoGlyphBytes;

typedef union CasinoGlyphCode {
    u_short code;
    CasinoGlyphBytes bytes;
} CasinoGlyphCode;

void func_8008DC44(CasinoGlyphLine *arg0, u_char *arg1) {
    int i;
    int index;
    u_short *glyphs;
    CasinoGlyphCode *codes;

    for (i = 0; i < 20; i++) {
        arg0->unk_14[i] = 0;
    }

    index = 0;
    codes = (CasinoGlyphCode *)arg1;
    /* Separate base loads keep CC1PSX's output-address operand order. */
    while (codes[index + 1].bytes.lead != 0xA) {
        switch (codes[index + 1].bytes.lead) {
        case 0x81:
            glyphs = arg0->unk_14;
            func_8008DD4C(&glyphs[index], codes[index + 1].code);
            break;
        case 0x82:
            glyphs = arg0->unk_14;
            func_8008DD8C(&glyphs[index], codes[index + 1].code);
            break;
        case 0x83:
            glyphs = arg0->unk_14;
            func_8008DE80(&glyphs[index], codes[index + 1].code);
            break;
        }
        index++;
        func_8006A604(arg0);
    }
}

void func_8008DD4C(u_short *arg0, int arg1) {
    arg1 &= 0xFFFF;
    if (arg1 == 0x5181) {
        *arg0 = 0;
    } else if (arg1 < 0x5182) {
        *arg0 = 0;
    } else if (arg1 == 0x5B81) {
        *arg0 = 0xAC;
    } else if (arg1 == 0x7C81) {
        *arg0 = 0xAC;
    } else {
        *arg0 = 0;
    }
}

void func_8008DD8C(u_short *arg0, u_short arg1) {
    if ((u_short)(arg1 - 0x9F82) < 0x5201) {
        switch (arg1) {
        case 0xED82:
            *arg0 = 0x4E;
            return;
        case 0xF082:
        case 0xF182:
            *arg0 = (arg1 >> 8) - 0xA1;
            return;
        default:
            *arg0 = (arg1 >> 8) - 0x9E;
            return;
        }
    }
    if ((u_short)(arg1 - 0x4F82) < 0x901) {
        *arg0 = (arg1 >> 8) + 0x53;
        return;
    }
    if ((u_short)(arg1 - 0x6082) < 0x1901) {
        *arg0 = (arg1 >> 8) + 0x60;
        return;
    }
    if ((u_short)(arg1 - 0x8082) < 0x1901) {
        *arg0 = (arg1 >> 8) - 0x63;
        return;
    }
    *arg0 = 0;
}

void func_8008DE80(u_short *arg0, u_short arg1) {
    if ((u_short)(arg1 - 0x4083) < 0x3E01) {
        *arg0 = (arg1 >> 8) + 0x11;
        return;
    }
    if ((u_short)(arg1 - 0x8083) < 0x1401) {
        switch (arg1) {
        case 0x8F83:
            *arg0 = 0x9E;
            return;
        case 0x9283:
        case 0x9383:
        case 0x9483:
            *arg0 = (arg1 >> 8) + 0xD;
            return;
        default:
            *arg0 = (arg1 >> 8) + 0x10;
            return;
        }
    }
    *arg0 = 0;
}
