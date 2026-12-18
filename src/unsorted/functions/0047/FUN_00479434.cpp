// 0x479434: FUN_0042ee1c(), FUN_0042e7cc(object), then clears the byte at +0x3C3C.
struct Object_00479434 {
    char unknown_00[0x3c3c];
    unsigned char flag_3c3c;  // +0x3C3C
};
extern "C" void FUN_0042ee1c(void* self);
extern "C" void FUN_0042e7cc(Object_00479434* object);
extern "C" void FUN_00479434(Object_00479434* object) {
    FUN_0042ee1c(object);
    FUN_0042e7cc(object);
    object->flag_3c3c = 0;
}
