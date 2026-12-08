// 0x5784D4: runs FUN_00576798 on the object, then FUN_0057d5a0 on each of
// its four 0x12-byte items at +0x50 (stride from code). Names are placeholders.

struct Item_5784d4 {
    unsigned short unknown00[9];   // 0x12 bytes
};

struct Obj_5784d4 {
    unsigned char unknown00[0x50];
    Item_5784d4 items[4];          // +0x50
};

extern "C" void FUN_00576798(Obj_5784d4* obj);
extern "C" void FUN_0057d5a0(Item_5784d4* item);

extern "C" void FUN_005784d4(Obj_5784d4* obj) {
    FUN_00576798(obj);
    for (int i = 0; i < 4; i++) {
        FUN_0057d5a0(&obj->items[i]);
    }
}
