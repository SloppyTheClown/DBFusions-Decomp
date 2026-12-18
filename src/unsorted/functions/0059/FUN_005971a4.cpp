// 0x5971A4: reads an int at +0x0C and a float at +0x10, converts the int
// to float, multiplies, truncates back to int.
struct Obj_5971a4 {
    int unknown_00[3];  // 0x00-0x0B
    int value;          // +0x0C
    float multiplier;   // +0x10
};

extern "C" int FUN_005971a4(Obj_5971a4* obj) {
    return (int)((float)obj->value * obj->multiplier);
}
