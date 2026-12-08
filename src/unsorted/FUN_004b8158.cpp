// 0x4B8158: stores a byte at +0x38 of the object, then tail-calls 0x3B47E8
// with the address of the member at +0x8004 of the object DAT_006fdc24
// points to (same global as in FUN_004de2e4.cpp).

struct Obj_4b8158 {
    char unknown_00[0x38];
    unsigned char field_38;
};

struct Global_4b8158 {
    char unknown_0000[0x8004];
    int member_8004;  // +0x8004, type unknown
};

extern "C" Global_4b8158* DAT_006fdc24;
extern "C" void FUN_003b47e8(int* member);

extern "C" void FUN_004b8158(Obj_4b8158* obj, unsigned char value) {
    obj->field_38 = value;
    FUN_003b47e8(&DAT_006fdc24->member_8004);
}
