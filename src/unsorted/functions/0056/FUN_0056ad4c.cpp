// Same code as FUN_0056abd8 (src/unsorted/functions/0056/FUN_0056abd8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x56AD4C: zeroes seven ints at offsets 0x00..0x18 of the object in r0.
struct ZeroBlock_56ad4c {
    int v[7];
};

extern "C" void FUN_0056ad4c(ZeroBlock_56ad4c* p) {
    p->v[0] = 0;
    p->v[1] = 0;
    p->v[2] = 0;
    p->v[3] = 0;
    p->v[4] = 0;
    p->v[5] = 0;
    p->v[6] = 0;
}
