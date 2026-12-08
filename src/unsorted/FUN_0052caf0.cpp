// 0x52CAF0: an inlined constructor. Runs the base initialiser 0x51BDEC on
// two members (+0x004 and +0x198), clears two words of each, returns the
// object. ARM constructors return `this` and retail reuses that result: the
// second member is reached from the first one's result, and the object is
// the second one's result minus 0x198 (workflow.md "Hand-matching inlined
// constructors"). Kept as plain calls until 0x51BDEC has a C++ symbol row.
extern "C" void* FUN_0051bdec(void* base);

struct First52CAF0 {
    unsigned char base000[0x18C];  // filled by 0x51BDEC
    int value18C;                  // +0x18C
    int value190;                  // +0x190; size 0x194 (next member at object +0x198)
};

struct Second52CAF0 {
    unsigned char base000[0x210];  // filled by 0x51BDEC
    int value210;                  // +0x210
    int value214;                  // +0x214
};

struct Object52CAF0 {
    int unknown000;
    First52CAF0 first;    // +0x004
    Second52CAF0 second;  // +0x198
};

extern "C" Object52CAF0* FUN_0052caf0(Object52CAF0* object) {
    First52CAF0* first = static_cast<First52CAF0*>(FUN_0051bdec(&object->first));
    first->value18C = 0;
    first->value190 = 0;
    Second52CAF0* second = static_cast<Second52CAF0*>(FUN_0051bdec(first + 1));  // = &object->second
    second->value210 = 0;
    second->value214 = 0;
    return reinterpret_cast<Object52CAF0*>(reinterpret_cast<char*>(second) - 0x198);  // lint-ok: constructor returns this; 0x198 = offset of second
}
