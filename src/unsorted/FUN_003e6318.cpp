extern "C" int DAT_006dc05c;

extern "C" int FUN_00387270(void* p);

struct Object_003e6318 {
    void* field_00;
    char unknown_04[0x310 - sizeof(void*)];
    char unknown_310[1];
};

extern "C" int FUN_003e6318(Object_003e6318* obj) {
    obj->field_00 = &DAT_006dc05c;
    int result = FUN_00387270(&obj->unknown_310);
    return result - 0x310;
}
