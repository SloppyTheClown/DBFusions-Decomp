struct Values_4ec0b8 { int v[12]; };
struct Obj_4ec0b8 { char unknown_0000[0xdf4]; Values_4ec0b8 values; };
extern "C" void FUN_004ec0b8(Obj_4ec0b8* dest, const Values_4ec0b8* src) {
    dest->values = *src;
}
