// 0x4CA640: compares the int at +0x20 of the object in r0 against r1;
// returns 1 (true) when the field is >= the argument, else 0.
struct Obj_4ca640 {
    int pad[8];  // 0x00..0x1C
    int field;   // +0x20
};

extern "C" bool FUN_004ca640(Obj_4ca640* obj, int value) {
    return obj->field >= value;
}
