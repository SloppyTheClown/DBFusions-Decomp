// 0x4FAA24: stores the address of DAT_006de66c into the first field of the
// object, calls FUN_004f562c and FUN_004f5bd0, zeroes the pointee of
// DAT_006fe81c, then calls FUN_005023a0 and deletes its result.

struct PtrHolder_4faa24 {
    void* ptr;
};

extern "C" int DAT_006de66c;
extern "C" int* DAT_006fe81c;

extern "C" int FUN_004f562c();
extern "C" void FUN_004f5bd0(int a, int b);
extern "C" int* FUN_005023a0(PtrHolder_4faa24* p);

extern "C" void FUN_004faa24(PtrHolder_4faa24* param) {
    param->ptr = &DAT_006de66c;
    int v = FUN_004f562c();
    FUN_004f5bd0(v, 0x1f4);
    *DAT_006fe81c = 0;
    delete FUN_005023a0(param);
}
