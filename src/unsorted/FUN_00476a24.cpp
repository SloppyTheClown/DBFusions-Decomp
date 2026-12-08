// 0x476A24: float at +0x1248 of the object pointed to by +0x25F0.
struct Inner_00476a24 {
    char unknown_00[0x1248];
    float value_1248;  // +0x1248
};
struct Object_00476a24 {
    char unknown_00[0x25f0];
    Inner_00476a24* inner;  // +0x25F0
};
extern "C" float FUN_00476a24(Object_00476a24* object) {
    return object->inner->value_1248;
}
