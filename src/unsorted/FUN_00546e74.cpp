// 0x546E74: stores a byte into the object and into the pointed-to object.
struct Inner_546e74 {
    int unknown_00[14];  // +0x00..0x37
    unsigned char value; // +0x38
};

struct Outer_546e74 {
    int unknown_00[108]; // +0x00..0x1AF
    Inner_546e74* ptr;          // +0x1B0
    unsigned char value; // +0x1B4
};

extern "C" void FUN_00546e74(Outer_546e74* obj, unsigned char value) {
    obj->value = value;
    obj->ptr->value = value;
}
