// 0x3891D8: stores the address of DAT_006d9024 at +0x00, then calls
// FUN_00387270 with the pointer to +0x10 and returns its result minus 0x10.

struct Obj_3891d8 {
    void* field_00;
    int pad_04[3];
    void* field_10;
};

extern "C" int FUN_00387270(void* arg);
extern "C" int DAT_006d9024;

extern "C" int FUN_003891d8(Obj_3891d8* obj) {
    obj->field_00 = &DAT_006d9024;
    int result = FUN_00387270(&obj->field_10);
    return result - 0x10;
}
