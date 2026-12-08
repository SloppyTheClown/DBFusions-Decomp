struct Object_3a0e88 {
    char pad_00[0x88];
    char pad_88[0x5cc - 0x88];
};

extern "C" void FUN_003dfd8c(void* p);
extern "C" void FUN_003a241c(void* p);
extern "C" void FUN_003bea90(void* p);
extern "C" void FUN_003f3494(Object_3a0e88* obj);

extern "C" void FUN_003a0e88(Object_3a0e88* obj) {
    FUN_003dfd8c(obj->pad_88);
    FUN_003a241c(obj->pad_88);
    FUN_003bea90(obj->pad_88 + (0x5cc - 0x88));
    FUN_003f3494(obj);
}
