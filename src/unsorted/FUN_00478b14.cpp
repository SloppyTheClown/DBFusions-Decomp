struct Pair_478b14 {
    int a; // +0x0
    int b; // +0x4
};
struct Target_478b14 {
    unsigned char pad0[0x53c];
    int a; // +0x53c
    int b; // +0x540
};
struct Part2000_478b14 {
    unsigned char pad0[0x5e8];
    Target_478b14 *target; // +0x25e8
};
struct Object_478b14 {
    unsigned char pad0[0x2000];
    Part2000_478b14 part; // +0x2000
};

extern "C" void FUN_00478b14(Object_478b14 *object, Pair_478b14 *pair) {
    Part2000_478b14 &part = object->part;
    int a = pair->a;
    Target_478b14 *target = part.target;
    target->a = a;
    target->b = pair->b;
}
