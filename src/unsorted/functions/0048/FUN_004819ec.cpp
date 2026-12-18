// 0x4819EC: picks a slot with FUN_00170488(key), makes it current, and stores
// the key and value in that slot. Two slots: the arrays are 8 bytes apart.
// Names are placeholders.

extern "C" int FUN_00170488(int key);

struct Obj_4819ec {
    unsigned char unknown0000[0x7f48];
    int keys[2];      // +0x7F48
    int values[2];    // +0x7F50
    int current;      // +0x7F58
};

extern "C" void FUN_004819ec(Obj_4819ec* obj, int key, int value) {
    obj->current = FUN_00170488(key);
    obj->keys[obj->current] = key;
    obj->values[obj->current] = value;
}
