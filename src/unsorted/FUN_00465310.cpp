// 0x465310: for each of the nine slot pointers at +0x160, calls
// FUN_00440d80 on the slot's handle when the slot is set, enabled and has one.
struct FlaggedHandle {
    void* handle;   // +0x0
    int unknown_04;
    bool enabled;   // +0x8
};
extern "C" void FUN_00440d80(void* handle);
struct HandleSlots {
    char unknown_000[0x160];
    FlaggedHandle* slots[9]; // +0x160
};
extern "C" void FUN_00465310(HandleSlots* object)
{
    for (unsigned index = 0; index < 9; ++index) {
        FlaggedHandle* slot = object->slots[index];
        if (slot != 0 && slot->enabled && slot->handle != 0)
            FUN_00440d80(slot->handle);
    }
}
