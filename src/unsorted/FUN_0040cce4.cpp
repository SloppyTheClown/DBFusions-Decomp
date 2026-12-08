// 0x40CCE4: loads a pointer from +0x20, adds 0xFA0, and stores the two
// integer arguments at +0x00 and +0x04 of the result (+0xFA0/+0xFA4).

struct SourceObject_40cce4 {
    int unknown_00[8];   // +0x00..+0x1F
    int* target;         // +0x20
};

struct TargetObject_40cce4 {
    int unknown_00[1000]; // +0x000..+0xF9F
    int value_2;          // +0xFA0
    int value_3;          // +0xFA4
};

extern "C" void FUN_0040cce4(SourceObject_40cce4* source, int value_2, int value_3) {
    TargetObject_40cce4* target = (TargetObject_40cce4*)source->target;
    target->value_2 = value_2;
    target->value_3 = value_3;
}
