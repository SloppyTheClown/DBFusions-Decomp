// 0x502A20: sends three ints (FUN_00555478 0xff/0x17), then stores them in one
// of two 0xC-byte slots at +0x20E0: slot 1 when the byte at +0x27C0 is 0.

struct Vec3i_502a20 {
    int x;
    int y;
    int z;
};

struct Obj_502a20 {
    char unknown_0000[0x20e0];
    Vec3i_502a20 slots[2];  // +0x20E0
    char unknown_20f8[0x27c0 - 0x20f8];
    unsigned char selector_27c0;
};

extern "C" void FUN_00555478(int a, int b, void* c, int d);

extern "C" void FUN_00502a20(Obj_502a20* obj, int* values) {
    FUN_00555478(0xff, 0x17, values, 0xc);
    Vec3i_502a20* slot = &obj->slots[obj->selector_27c0 == 0];
    slot->x = values[0];
    slot->y = values[1];
    slot->z = values[2];
}
