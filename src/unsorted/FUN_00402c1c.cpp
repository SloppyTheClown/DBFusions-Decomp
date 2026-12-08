// 0x402C1C: if the +8 field is set, call two functions with the global
// value and the +4 field, then clear both fields.
struct Obj_402c1c {
    int unknown_00;
    int field_04;
    int field_08;
};

extern "C" int DAT_006fef00;

extern "C" void FUN_001180b4(int a, int b);
extern "C" void FUN_0010cb48(int a, int b);

extern "C" void FUN_00402c1c(Obj_402c1c* obj) {
    if (obj->field_08 != 0) {
        int global = DAT_006fef00;
        FUN_001180b4(global, obj->field_04);
        FUN_0010cb48(global, obj->field_04);
        obj->field_04 = 0;
        obj->field_08 = 0;
    }
}
