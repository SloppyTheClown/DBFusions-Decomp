// 0x478888: adds 0x2000 to the base pointer, loads the pointer at +0x5e8,
// then stores the second argument at +0x538 of the loaded object.

struct ValueHolder_478888 {
    char unknown_0000[0x538];
    int value_538;
};

struct PtrHolder_478888 {
    char unknown_0000[0x5e8];
    ValueHolder_478888* ptr_5e8;
};

struct Base_478888 {
    char unknown_0000[0x2000];
    PtrHolder_478888 holder;
};

extern "C" void FUN_00478888(char* base, int value) {
    Base_478888* obj = (Base_478888*)base;
    ValueHolder_478888* target = obj->holder.ptr_5e8;
    target->value_538 = value;
}
