// 0x457804: stores a byte at +0xA73 and a 1 at +0xA72.
struct BytePair_457804 {
    char pad[0xa72];
    unsigned char flag;   // +0xA72
    unsigned char value;  // +0xA73
};

extern "C" void FUN_00457804(BytePair_457804* obj, unsigned char value) {
    obj->value = value;
    obj->flag = 1;
}
