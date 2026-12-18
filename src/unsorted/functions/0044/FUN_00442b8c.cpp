// Same code as FUN_0038fa70 (src/unsorted/functions/0038/FUN_0038fa70.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x442B8C: deletes the object owned by the global at 0x6FDE90 (+4) and
// clears the pointer. `delete` on a class with a virtual destructor calls
// vtable slot 1 (the deleting dtor).
struct Owned38fa70 {
    virtual ~Owned38fa70();
};
struct Holder38fa70 {
    int unknown_00;
    Owned38fa70* owned; // +0x4
};
extern "C" Holder38fa70 DAT_006fce98;

extern "C" void FUN_00442b8c()
{
    if (DAT_006fce98.owned != 0) {
        delete DAT_006fce98.owned;
        DAT_006fce98.owned = 0;
    }
}
