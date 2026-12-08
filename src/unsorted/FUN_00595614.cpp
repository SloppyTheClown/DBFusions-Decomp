struct Record_595614 { char unknown_00[0x134]; };
struct Obj_595614 { char unknown_00[0x28]; Record_595614* records; };
extern "C" Record_595614* FUN_00595614(Obj_595614* obj, int param_2) {
    return obj->records + param_2;
}
