struct Record_46e024 { char unknown_00[0xc]; unsigned short value; char unknown_0e[2]; };
struct Obj_46e024 { char unknown_0000[0xb230]; Record_46e024 entries[1]; };

extern "C" void FUN_0046e024(Obj_46e024* param_1, int param_2, unsigned short param_3) {
    param_1->entries[param_2].value = param_3;
}
