#include "types.h"
#include "slus.h"
#include "ram.h"
#include "casino.h"

void func_800686BC(void) {
}

void func_800686C4(void) {
    func_800697D0();
    func_800686FC(&D_800AC4EC);
    func_80069850();
}

void func_800686FC(CasinoDisplay *arg0) {
    func_800295C8();
    func_8002A448(160, 120);
    func_8002A468(512);
    func_8002B7C8(arg0->draw0, 0, 0, 320, 240);
    func_8002B898(arg0->disp0, 0, 240, 320, 240);
    func_8002B7C8(arg0->draw1, 0, 240, 320, 240);
    func_8002B898(arg0->disp1, 0, 0, 320, 240);
    arg0->draw0->isbg = arg0->draw1->isbg = 1;
    arg0->draw0->r0 = 0;
    arg0->draw0->g0 = 0;
    arg0->draw0->b0 = 0;
    arg0->draw1->r0 = 0;
    arg0->draw1->g0 = 0;
    arg0->draw1->b0 = 0;
}

void func_80068800(void) {
    func_8006B9C8(D_0015D128, 320, 256, 576, 496);
    func_8006B9C8(D_00167A68, 320, 368, 576, 498);
    func_8006B9C8(D_00147888, 384, 256, 592, 496);
    func_8006B9C8(D_0014BC68, 384, 400, 592, 498);
    func_8006B9C8(D_00160228, 448, 256, 576, 500);
    func_8006B9C8(D_0014DF08, 512, 256, 320, 497);
    func_8006B9C8(D_0013A528, 640, 256, 320, 498);
    func_8006B9C8(D_0016A1E8, 960, 256, 816, 496);
    func_8006B9C8(D_0016A2A8, 964, 256, 816, 498);
    func_8006B9C8(D_0016A368, 968, 256, 816, 500);
    func_8006B9C8(D_0016A048, 972, 256, 816, 502);
    func_8006B9C8(D_0016A428, 976, 256, 816, 504);
    func_8006B9C8(D_0016A108, 980, 256, 816, 506);
}

void func_800689B8(void) {
    func_8006B9C8(D_00144174, 320, 256, 576, 496);
    func_8006B9C8(D_00148974, 320, 408, 576, 501);
    func_8006B9C8(D_0013E1D4, 384, 256, 592, 496);
    func_8006B9C8(D_00159634, 448, 256, 576, 503);
    func_8006B9C8(D_0014A414, 512, 256, 320, 497);
    func_8006B9C8(D_00139574, 640, 256, 320, 498);
    func_8006B9C8(D_001425B4, 768, 256, 576, 504);
}
