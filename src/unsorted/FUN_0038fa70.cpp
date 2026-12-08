// 0x38FA70: deletes the object owned by the global at 0x6FDE90 (+4) and
// clears the pointer. `delete` on a class with a virtual destructor calls
// vtable slot 1 (the deleting dtor).
struct Owned38fa70 {
    virtual ~Owned38fa70();
};
struct Holder38fa70 {
    int unknown_00;
    Owned38fa70* owned; // +0x4
};
extern "C" Holder38fa70 DAT_006fde90;

extern "C" void FUN_0038fa70()
{
    if (DAT_006fde90.owned != 0) {
        delete DAT_006fde90.owned;
        DAT_006fde90.owned = 0;
    }
}
