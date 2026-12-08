// 0x4C65D4: checks a nested pointer field. The first argument is an object
// whose +0x04 member is a pointer; if it is null the function returns 0.
// Otherwise it loads the int at +0xD8 of that pointed-to object and returns
// 1 if it equals the second argument, else 0.

struct Inner {
    int unknown_00[54];  // +0x00..+0xD7
    int field_d8;        // +0xD8
};

struct Outer {
    int unknown_00;      // +0x00
    Inner* inner;        // +0x04
};

extern "C" int FUN_004c65d4(Outer* obj, int value) {
    if (obj->inner == 0) return 0;
    return obj->inner->field_d8 == value ? 1 : 0;
}
