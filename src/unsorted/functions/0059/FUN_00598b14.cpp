// 0x598B14: calls FUN_00598aa4 with a 0x40-byte stack buffer; if it returns
// non-zero, calls FUN_00587178 with the int at +0x04 of the object and 1.

struct Object_598b14 {
    int unknown_00;
    int field_04;
};

extern "C" int FUN_00598aa4(Object_598b14* obj, void* buffer);
extern "C" void FUN_00587178(int value, int flag);

extern "C" void FUN_00598b14(Object_598b14* obj) {
    unsigned char buffer[0x40];
    int result = FUN_00598aa4(obj, buffer);
    if (result != 0) {
        FUN_00587178(obj->field_04, 1);
    }
}
