// 0x46D160: loads a pointer from +0x4988 of the first argument, then
// dereferences it at offset param_2 + 0x3ae8 as an unsigned char.

struct Record_0046d160 {
    unsigned char value;
};

struct Obj_0046d160 {
    char unknown_0000[0x3ae8];
    Record_0046d160 records[1]; // count unknown
};

struct Struct_0046d160 {
    char unknown_0000[0x4988];
    Obj_0046d160* field_4988;
};

extern "C" unsigned char FUN_0046d160(Struct_0046d160* param_1, int param_2) {
    return param_1->field_4988->records[param_2].value;
}
