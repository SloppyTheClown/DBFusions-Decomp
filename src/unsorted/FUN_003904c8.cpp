// 0x3904C8: reads the field at +4 of the object, calls FUN_001245ac with the
// global's value, that field and 0, and stores the result at +8.
struct Obj_3904c8 {
    int unknown_00;
    int field_04;
    int field_08;
};

extern "C" int DAT_006fef00;
extern "C" int FUN_001245ac(int a, int b, int c);

extern "C" void FUN_003904c8(Obj_3904c8* obj) {
    obj->field_08 = FUN_001245ac(DAT_006fef00, obj->field_04, 0);
}
