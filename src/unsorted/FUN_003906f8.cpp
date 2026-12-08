// 0x3906F8: loads the object's +0x04 field and passes it, along with the
// global at 0x6FEF00, to FUN_001188b0 via a tail call.

struct Obj_3906f8 {
    int unknown_00;
    int field_04;
};

extern "C" void FUN_001188b0(void* a, int b);
extern "C" void* DAT_006fef00;

extern "C" void FUN_003906f8(Obj_3906f8* obj) {
    FUN_001188b0(DAT_006fef00, obj->field_04);
}
