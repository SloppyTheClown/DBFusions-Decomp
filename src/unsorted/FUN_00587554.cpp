// 0x587554: bounds-checked indexed load. The object holds a pointer at +0x00
// and an index at +0x10; if the (unsigned) index is >= 100, return 0, else
// return the int at data + 4 + index*4.
struct Obj_587554 {
    int* data;   // +0x00
    int pad[3];  // +0x04..+0x0F
    int index;   // +0x10
};

extern "C" int FUN_00587554(Obj_587554* obj) {
    int index = obj->index;
    if ((unsigned int)index >= 100u) return 0;
    return obj->data[index + 1];
}
