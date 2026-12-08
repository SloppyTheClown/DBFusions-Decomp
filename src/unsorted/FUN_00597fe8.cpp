// 0x597FE8: computes base + index * 0x48, then checks the int at offset 0 of
// the object at +8; if nonzero, tail-calls FUN_0059885c on it.
struct OffsetZero_597fe8 {
    int value;
};

struct Record_597fe8 {
    char unknown_00[8];
    OffsetZero_597fe8 value;
    char unknown_0c[0x3c];
};

extern "C" int FUN_0059884c(const OffsetZero_597fe8* object);
extern "C" void FUN_0059885c(OffsetZero_597fe8* object);

extern "C" void FUN_00597fe8(Record_597fe8* base, int index) {
    Record_597fe8* object = &base[index];
    if (FUN_0059884c(&object->value) != 0) {
        FUN_0059885c(&object->value);
    }
}
