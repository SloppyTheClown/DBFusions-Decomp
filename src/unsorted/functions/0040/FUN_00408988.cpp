// 0x408988: stores a 32-bit value at +0x0C and a zero at +0x10 of the
// object in r0 (stm r0, {r1, r2}).

struct Obj_408988 {
    int unknown_00[3];  // 0x00-0x0B
    int field_0c;       // +0x0C
    int field_10;       // +0x10
};

extern "C" void FUN_00408988(Obj_408988* obj, int value) {
    obj->field_0c = value;
    obj->field_10 = 0;
}
