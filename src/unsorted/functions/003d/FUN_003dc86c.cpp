// 0x3DC86C: runs the 0x90-offset sub-object init, then calls FUN_003a241c on
// the pointer stored in DAT_006fdc1c plus 0xf0, then tail-calls FUN_003f3494
// with the original object.
struct Obj_003dc86c {
    char unknown_00[0x90];
    unsigned char sub_object_90[1];  // count unknown
};

struct Obj_003dc86c_2 {
    char unknown_00[0xf0];
    char field_f0[1];  // count unknown
};

extern "C" void FUN_003e62e8(unsigned char* object);
extern "C" void FUN_003a241c(void* object);
extern "C" void FUN_003f3494(void* object);
extern "C" Obj_003dc86c_2* DAT_006fdc1c;

extern "C" void FUN_003dc86c(Obj_003dc86c* object) {
    FUN_003e62e8(object->sub_object_90);
    FUN_003a241c(DAT_006fdc1c->field_f0);
    FUN_003f3494(object);
}
