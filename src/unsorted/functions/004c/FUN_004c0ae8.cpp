struct Record_004c0ae8 { int value; };
struct Obj_004c0ae8 { char unknown_00[0x50]; Record_004c0ae8 records[1]; };

extern "C" Obj_004c0ae8* DAT_006fbf84;

extern "C" int FUN_004c0ae8(int param_1) {
    Obj_004c0ae8* base = DAT_006fbf84;
    if (base == 0) return 0;
    return base->records[param_1].value;
}
