// 0x56ABD8: zeroes seven ints at offsets 0x00..0x18 of the object in r0.
struct ZeroBlock_56abd8 {
    int v[7];
};

extern "C" void FUN_0056abd8(ZeroBlock_56abd8* p) {
    p->v[0] = 0;
    p->v[1] = 0;
    p->v[2] = 0;
    p->v[3] = 0;
    p->v[4] = 0;
    p->v[5] = 0;
    p->v[6] = 0;
}
