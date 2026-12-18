struct Target_478878 {
    unsigned char pad0[0x510];
    int value; // +0x510
};
struct Part2000_478878 {
    unsigned char pad0[0x5e8];
    Target_478878 *target; // +0x25e8
};
struct Object_478878 {
    unsigned char pad0[0x2000];
    Part2000_478878 part; // +0x2000
};

extern "C" int FUN_00478878(Object_478878 *object) {
    Part2000_478878 &part = object->part;
    return part.target->value;
}
