#ifndef INCLUDE_GPUPKT_H
#define INCLUDE_GPUPKT_H

#include "types.h"

/* Linked-list tag followed by the first GPU command word. */
typedef struct GpuPacketHeader {
    /* 0x00 */ u_char next[3];
    /* 0x03 */ u_char length;
    /* 0x04 */ u_char color[3];
    /* 0x07 */ u_char code;
} GpuPacketHeader;

#endif /* INCLUDE_GPUPKT_H */
