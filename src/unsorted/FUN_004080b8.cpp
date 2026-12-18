// 0x4080B8: if the current slot's int (slot `index` of the 0x18-byte slots at
// +0x430 of the global object) is set, calls FUN_00501e54. The asm adds
// base + index*0x18 + 0x430; 9 slots fill 0x430..0x507 up to `index` at +0x508.
extern "C" void FUN_00501e54(int object);

struct Slot_4080b8 {
    int value;              // +0x00
    int unknown_04[5];      // pads the slot to 0x18 (stride from code)
};

struct Obj_4080b8 {
    char unknown_000[0x430];
    Slot_4080b8 slots[9];   // +0x430
    int index;              // +0x508
};

extern "C" Obj_4080b8* DAT_006fd868;

extern "C" void FUN_004080b8() {
    Obj_4080b8* obj = DAT_006fd868;
    if (obj->slots[obj->index].value == 0) return;
    FUN_00501e54(obj->slots[obj->index].value);
}
