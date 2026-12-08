// 0x58843C: loads a pointer from +0x20 of the outer object, then returns the
// int at +0x3C of the inner object indexed by the second argument (inner
// objects are 0x48 bytes apart).
struct Inner_58843c {
    char pad[0x3c];
    int value;
    char pad2[0x48 - 0x40];
};

struct Outer_58843c {
    char pad[0x20];
    Inner_58843c* inner;
};

extern "C" int FUN_0058843c(Outer_58843c* outer, int index) {
    return outer->inner[index].value;
}
