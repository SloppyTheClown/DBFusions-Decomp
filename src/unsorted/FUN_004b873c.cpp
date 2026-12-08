// 0x4B873C: compares the int at +0x528 of the object in r0 against the short
// at +0x12EA of the object stored in DAT_006fbeec; returns 1 if >=, else 0.

struct Outer_4b873c {
    char pad[0x528];
    int value;
};

struct Inner_4b873c {
    char pad[0x12ea];
    short value;
};

extern "C" void* DAT_006fbeec;

extern "C" bool FUN_004b873c(Outer_4b873c* obj) {
    int a = obj->value;
    short b = ((Inner_4b873c*)DAT_006fbeec)->value;
    return a >= b;
}
