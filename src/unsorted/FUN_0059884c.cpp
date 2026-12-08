// 0x59884C: returns 1 if the int at offset 0 of the object in r0 is nonzero, else 0.
struct OffsetZero {
    int value;
};

extern "C" int FUN_0059884c(const OffsetZero* object) {
    return object->value != 0;
}
