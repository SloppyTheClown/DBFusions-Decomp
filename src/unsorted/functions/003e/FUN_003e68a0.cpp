struct BigStruct_3e68a0 {
    char padding[0x4a60];
    int value;
};

extern "C" void FUN_003f4580(BigStruct_3e68a0* obj);
extern "C" void FUN_003f2b68(BigStruct_3e68a0* obj, unsigned int a, int b, int c);

extern "C" void FUN_003e68a0(BigStruct_3e68a0* obj) {
    FUN_003f4580(obj);
    if (obj->value != 2) return;
    FUN_003f2b68(obj, 0xe0b19d16u, 1, 0);
}
