// 0x4ACA08. Looks up the object held at +0x4 of the global at 0x6FBF00. If it
// is null, returns 0. Otherwise it takes the sub-object at +0xAC, optionally
// writes that sub-object's int at +0xA4 to *outValue, and returns the address
// of its member at +0x54. Member types are unknown.
struct Part4aca08 {
    int unknown_0;
};

struct Inner4aca08 {
    unsigned char unknown_00[0x54];
    Part4aca08 part;                   // +0x54
    unsigned char unknown_58[0xA4 - 0x58];
    int value;                         // +0xA4
};

struct Object4aca08 {
    unsigned char unknown_00[0xAC];
    Inner4aca08 inner;  // +0xAC
};

struct Global6fbf00 {
    int unknown_0;
    Object4aca08* object;  // +0x4
};

extern "C" Global6fbf00 DAT_006fbf00;

extern "C" Part4aca08* FUN_004aca08(int* outValue)
{
    Object4aca08* object = DAT_006fbf00.object;
    if (object == 0) {
        return 0;
    }
    Inner4aca08* inner = &object->inner;
    if (outValue != 0) {
        *outValue = inner->value;
    }
    return &inner->part;
}
