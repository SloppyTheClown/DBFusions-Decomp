// 0x408964: adds the second argument into the int at +0x0c of the object
// in r0, but only when the low bit of the byte at +0x14 is clear.
struct Obj_408964 {
    int unknown_00[3];   // 0x00-0x0B
    int value;           // +0x0C
    int unknown_10;      // +0x10
    unsigned char flag;  // +0x14
};

extern "C" void FUN_00408964(Obj_408964* obj, int value) {
    if ((obj->flag & 1) == 0) {
        obj->value += value;
    }
}
