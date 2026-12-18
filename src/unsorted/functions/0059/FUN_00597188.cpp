// 0x597188: int at +0x8 converted to float, multiplied by the float at +0x10,
// result converted back to int.
struct S_597188 {
    int pad0[2];
    int value;
    float pad1;
    float multiplier;
};

extern "C" int FUN_00597188(S_597188* obj) {
    return (int)((float)obj->value * obj->multiplier);
}
