// 0x4D3FF0: accumulates a value into +0x2c; when it reaches 0x5a (or the
// check at 0x48017c returns nonzero), bumps the +0x28 counter and clears +0x2c.

struct Obj_4d3ff0 {
    int unknown_00[10];  // 0x00..0x27
    int counter;         // +0x28
    int value;           // +0x2c
};

extern "C" int DAT_006fed9c;
extern "C" int DAT_006fbeec;

extern "C" int FUN_002ffe6c(int a, int b);
extern "C" int FUN_0048017c(int a);

extern "C" void FUN_004d3ff0(Obj_4d3ff0* obj) {
    int v = FUN_002ffe6c(0x3c, DAT_006fed9c);
    v += obj->value;
    obj->value = v;
    if (v >= 0x5a || FUN_0048017c(DAT_006fbeec) != 0) {
        obj->counter = obj->counter + 1;
        obj->value = 0;
    }
}
