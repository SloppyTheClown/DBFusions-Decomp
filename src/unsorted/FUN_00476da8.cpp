// 0x476DA8: zeroes a word at offset 0x3BD4 of the object in r0. The offset
// is too large for a single str immediate, so the compiler splits it into
// an add of 0x3000 plus a store at +0xBD4.

struct Obj_476da8 {
    int pad_00[3829];   // 0x00 .. 0x3BD0
    int field_3bd4;     // +0x3BD4
};

extern "C" void FUN_00476da8(Obj_476da8* obj) {
    obj->field_3bd4 = 0;
}
