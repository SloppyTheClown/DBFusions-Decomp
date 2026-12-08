struct Entry_593c30 { char unknown_00[0x4]; signed char value; char unknown_05[3]; };
struct Record_593c30 { char unknown_0000[0x78]; Entry_593c30 entries[1]; char unknown_800[0x70]; };
struct Obj_593c30 { Record_593c30 records[1]; };

extern "C" int FUN_00593c30(Obj_593c30* param_1, int param_2, int param_3) {
    return param_1->records[param_2].entries[param_3].value;
}
