struct BigStruct_3e2754 {
    char padding[0x44e4];
    int field;
};

extern "C" void FUN_003f4580(BigStruct_3e2754* obj);
extern "C" void FUN_003f2b68(BigStruct_3e2754* obj, int a, int b, int c);

extern "C" void FUN_003e2754(BigStruct_3e2754* obj) {
    FUN_003f4580(obj);
    if (obj->field != 1) return;
    FUN_003f2b68(obj, 0xe0b19d16, 1, 0);
}
