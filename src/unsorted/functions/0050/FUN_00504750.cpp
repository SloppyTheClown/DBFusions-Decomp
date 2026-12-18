// 0x504750: passes the 16-byte key to 0x555478 (0xFF, 0x12, key, 0x10), then
// keeps a copy at +0x2074.
struct Key_504750 {
    int words[4];
};
struct Object_504750 {
    char unknown_0000[0x2074];
    Key_504750 key_2074;
};
extern "C" void FUN_00555478(int a, int b, const Key_504750* key, int size);

extern "C" void FUN_00504750(Object_504750* self, const Key_504750* key) {
    FUN_00555478(0xff, 0x12, key, 0x10);
    self->key_2074 = *key;
}
