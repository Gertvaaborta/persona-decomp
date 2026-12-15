#ifndef INCLUDE_INLINE_C_H
#define INCLUDE_INLINE_C_H

/* No-argument host debugger trap. The break field is the call number. */
#define host_break_101() __asm__("break 0x101")

#endif /* INCLUDE_INLINE_C_H */
