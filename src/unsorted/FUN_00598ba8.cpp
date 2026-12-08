struct Entry_598ba8 { int value; };
struct Obj_598ba8 { char unknown_0000[0x10]; Entry_598ba8 entries[1]; };

extern "C" int FUN_00598ba8(Obj_598ba8* obj, int index) {
    return obj->entries[index].value;
}
