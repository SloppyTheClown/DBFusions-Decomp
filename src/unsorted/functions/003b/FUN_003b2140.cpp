// Same code as FUN_0039fa90 (src/unsorted/functions/0039/FUN_0039fa90.cpp): its source with the
// placeholder names of this copy's callees and data.
struct Obj_3b2140 {
    int unknown_00[6];      // 0x00-0x17
    int field_18;           // 0x18
    int pad_1c;             // 0x1C-0x1F
    unsigned char field_20; // 0x20
};

extern "C" int FUN_003b2140(Obj_3b2140* obj) {
    unsigned char c;
    if (obj->field_18 == 0 ||
        (c = obj->field_20, c != 2 && c != 3 && c != 4 && c != 5)) {
        return 0;
    }
    return 1;
}
