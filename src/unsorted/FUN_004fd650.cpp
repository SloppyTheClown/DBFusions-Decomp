// 0x4FD650: calls FUN_00501f90(obj) and FUN_0037100c(&obj->member_ec), returns 0.
struct Obj_4fd650 {
    char unknown_00[0xec];
    int member_ec;          // +0xEC, passed by address; type unknown
};

extern "C" void FUN_00501f90(Obj_4fd650* obj);
extern "C" void FUN_0037100c(int* member);

extern "C" int FUN_004fd650(Obj_4fd650* obj) {
    FUN_00501f90(obj);
    FUN_0037100c(&obj->member_ec);
    return 0;
}
