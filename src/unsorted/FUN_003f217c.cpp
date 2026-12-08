// 0x3F217C: reads the global at DAT_006fef00, passes it with the field at
// +0x04 to FUN_001562f0, then stores FUN_001245ac(global, field_04, 1) at +0x08.

extern "C" void FUN_001562f0(int a, int b);
extern "C" int FUN_001245ac(int a, int b, int c);
extern "C" int DAT_006fef00;

struct Obj_3f217c {
    int unknown_00;
    int field_04;
    int field_08;
};

extern "C" void FUN_003f217c(Obj_3f217c* obj) {
    int v = DAT_006fef00;
    FUN_001562f0(v, obj->field_04);
    obj->field_08 = FUN_001245ac(v, obj->field_04, 1);
}
