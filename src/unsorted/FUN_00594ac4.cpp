extern "C" void* FUN_00156104(void* a, int b);
extern "C" void* DAT_006fef08;

struct Element_594ac4 {
    char unknown_00[0x04];
    int value;
    char unknown_08[0x10];
};

struct Obj_594ac4 {
    Element_594ac4 records[1]; // count unknown
    char unknown_0018[0x4c];
    int index;
};

struct Result_594ac4 {
    char unknown_00[0x12];
    signed char value;
};

extern "C" int FUN_00594ac4(Obj_594ac4* obj) {
    int idx = obj->index;
    if (idx < 0) return 0;
    int value = obj->records[idx].value;
    void* result = FUN_00156104(DAT_006fef08, value);
    if (result == 0) return 0;
    return ((Result_594ac4*)result)->value;
}
