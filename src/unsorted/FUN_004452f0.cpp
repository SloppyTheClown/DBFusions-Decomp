// 0x4452F0: loads the pointer stored in DAT_006fcdf4, passes it to
// FUN_0058a1ac, and stores the 32-bit result at +0x330 of the object.

extern "C" void* DAT_006fcdf4;
extern "C" int FUN_0058a1ac(void* p);

struct Obj_4452f0 {
    char pad[0x330];
    int value;
};

extern "C" void FUN_004452f0(Obj_4452f0* obj) {
    obj->value = FUN_0058a1ac(DAT_006fcdf4);
}
