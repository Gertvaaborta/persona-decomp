#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_8009D6F0(int arg0) {
    D_800B7B68 = 0;
    D_800B7B6C = 0;
    D_800B7B70 = 0;
    D_800B2140 = 1;
    D_800B2144 = arg0;
}

void func_8009D724(void) {
    D_800B7B68 = 0x1000;
    D_800B7B6C = 0x1000;
    D_800B7B70 = 0x1000;
    D_800B2140 = 3;
}

void func_8009D754(void) {
    switch (D_800B2140) {
    case 1: {
        int x;
        int y;
        int *xp;

        xp = &D_800B7B68;
        x = *xp + 0x180;
        if (x > 0x1000) {
            x = 0x1000;
        }
        *xp = x;
        y = D_800B7B6C + 0x180;
        if (y > 0x1000) {
            y = 0x1000;
        }
        D_800B7B6C = y;
        if (x >= 0x1000 && y >= 0x1000) {
            D_800B2140 = 2;
        }
        break;
    }
    case 3: {
        int x;
        int y;
        int *xp;

        xp = &D_800B7B68;
        x = *xp - 0x180;
        if (x < 0) {
            x = 0;
        }
        *xp = x;
        y = D_800B7B6C - 0x180;
        if (y < 0) {
            y = 0;
        }
        D_800B7B6C = y;
        if (x <= 0 && y <= 0) {
            D_800B2140 = 0;
        }
        break;
    }
    }
}

void func_8009D84C(void *arg0) {
    MATRIX mat;
    SVECTOR rot;
    VECTOR trans;
    SVECTOR verts[4];
    POLY_FT4 prim;
    int center_x;
    int center_y;
    long depth;

    if (D_800B2140 == 0) {
        return;
    }
    func_8002C704(&prim);
    func_8002C650(&prim, 0);
    func_8002C678(&prim, 1);
    prim.u0 = 0;
    prim.v0 = 0x80;
    prim.u1 = 0x58;
    prim.v1 = 0x80;
    prim.u2 = 0;
    prim.v2 = 0xE0;
    prim.u3 = 0x58;
    prim.v3 = 0xE0;
    prim.clut = func_8002C43C(0x200, 0xF3);
    prim.tpage = func_8002C374(1, 0, 0x280, 0x180);
    for (depth = 0; depth < 4; depth++) {
        verts[depth].vx = (depth & 1) * 0x58 - 0x2C;
        verts[depth].vy = (depth / 2) * 0x60 - 0x30;
        verts[depth].vz = 0;
    }
    func_8002A428(&center_x, &center_y);
    func_8002A448(D_800B2144 * 100 - 0xC4, -12);
    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    trans.vx = 0;
    trans.vy = 0;
    trans.vz = 0x280;
    func_8002A9A8(&rot, &mat);
    func_8002A258(&mat, &trans);
    func_8002A288(&mat, (VECTOR *)&D_800B7B68);
    func_8002A3B8(&mat);
    func_8002A3E8(&mat);
    func_8002A748(&verts[0], &verts[1], &verts[2], &verts[3], &prim.xy0, &prim.xy1, &prim.xy2,
                  &prim.xy3, &depth, &depth);
    func_8003294C(&prim, arg0, 0);
    func_8002A448(center_x, center_y);
}

void func_8009DA50(int arg0) {
    TIM_IMAGE tim;

    func_80015D8C(3, arg0, 0);
    func_8001203C(D_8005FD38, D_8005FD3C, D_800BA1F8);
    if (D_80057028 != -1) {
        do {
            func_8009506C();
        } while (D_80057028 != -1);
    }
    func_8002F96C(D_800BA1F8 + 8);
    func_8002F97C(&tim);
    func_80099E18(tim.caddr, 0x200, 0xF3, 0x100, 1);
    func_80099E18(tim.paddr, 0x280, 0x180, 0x2C, 0x60);
}
