// 0x46EB04: writes 0 and 1 to two bytes at +0xB239 and +0xB23A of the
// object at param_1 + param_2 * 0x10.
struct Object_46eb04 {
    char pad[0xb239];
    unsigned char field_b239;
    unsigned char field_b23a;
};

extern "C" void FUN_0046eb04(int param_1, int param_2) {
    param_1 += param_2 << 4;
    Object_46eb04* p = (Object_46eb04*)param_1;
    p->field_b239 = 0;
    p->field_b23a = 1;
}
