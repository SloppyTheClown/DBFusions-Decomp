// 0x4D36A8: reads the global pointer twice, calls FUN_00488f24 with x=0 and x=1
// (results discarded), then writes a 64-bit pair (4, 0) at offset 0x28 of the object.

struct Object_488f24 {
    char unknown_0000[0x224];
    int field_224;
    int field_228;
};

struct Obj_488f24 {
    char unknown_0000[0x2000];
    Object_488f24 inner;
};

extern "C" int FUN_00488f24(Obj_488f24* obj, int x);

extern "C" Obj_488f24* DAT_006fbeec;

struct Obj_4d36a8 {
    char unknown_00[0x28];
    int field_28;
    int field_2c;
};

extern "C" void FUN_004d36a8(Obj_4d36a8* obj) {
    FUN_00488f24(DAT_006fbeec, 0);
    FUN_00488f24(DAT_006fbeec, 1);
    obj->field_28 = 4;
    obj->field_2c = 0;
}
