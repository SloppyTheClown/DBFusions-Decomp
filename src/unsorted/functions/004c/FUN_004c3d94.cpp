// 0x4C3D94: guarded add to a list of up to 10 items (items at +0x4, count
// at +0x2C; the limit 10 is the retail check and fills the gap exactly).
// FUN_004c64d4 stores the item; the count grows only when it succeeds.
// Names are placeholders.
struct Object_4c3d94 {
    int unknown_00;
    int items[10];       // +0x04
    int count;           // +0x2C
};

extern "C" int FUN_004c64d4(int* items, int index, int item);

extern "C" void FUN_004c3d94(Object_4c3d94* obj, int item) {
    int count = obj->count;
    if ((unsigned int)count < 10) {
        int result = FUN_004c64d4(obj->items, count, item);
        if (result != 0) {
            obj->count = obj->count + 1;
        }
    }
}
