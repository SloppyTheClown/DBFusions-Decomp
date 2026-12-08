// 0x4D3414: if FUN_0048b8ec(1) returns nonzero, increment the int at +0x28.

struct Object_4d3414 {
    int unknown_00[10];  // 0x00..0x27
    int counter;         // +0x28
};

extern "C" int FUN_0048b8ec(int arg);

extern "C" void FUN_004d3414(Object_4d3414* obj) {
    if (FUN_0048b8ec(1) != 0) {
        obj->counter++;
    }
}
