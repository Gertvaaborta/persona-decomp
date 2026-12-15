#include "types.h"
#include "gte.h"
#include "slus.h"

int func_8003300C(void) {
    int screen;

    gte_ReadGeomScreen(screen);
    return screen;
}
