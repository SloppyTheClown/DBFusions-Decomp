struct Record_005117b8 { int value; };
struct Obj_005117b8 { char unknown_0000[0x8]; Record_005117b8 records[1]; };

extern "C" int FUN_005117b8(Obj_005117b8* param_1, int param_2) {
    return param_1->records[param_2].value;
}
