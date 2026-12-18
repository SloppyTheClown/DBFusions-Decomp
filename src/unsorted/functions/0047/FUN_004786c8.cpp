// 0x4786C8: sets bit `bit` in the ushort field at +0x32A2 of the object.
struct Object_4786c8 {
    unsigned char pad[0x32a2];
    unsigned short field_32a2;
};

extern "C" void FUN_004786c8(Object_4786c8* obj, unsigned int bit) {
    obj->field_32a2 = obj->field_32a2 | (1 << bit);
}
