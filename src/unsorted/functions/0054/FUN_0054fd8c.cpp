// 0x54FD8C: checks three int fields at +0x218, +0x220 and +0x228. Calls
// FUN_00118ba8 for the first two when non-zero; returns early if the third
// is zero, otherwise tail-calls FUN_00118ba8.

struct Obj_54fd8c {
    char pad_00[0x218];
    int field_218;
    char pad_21c[4];
    int field_220;
    char pad_224[4];
    int field_228;
};

extern "C" void FUN_00118ba8(int handle);

extern "C" void FUN_0054fd8c(Obj_54fd8c* obj) {
    if (obj->field_218 != 0) FUN_00118ba8(obj->field_218);
    if (obj->field_220 != 0) FUN_00118ba8(obj->field_220);
    if (obj->field_228 == 0) return;
    FUN_00118ba8(obj->field_228);
}
