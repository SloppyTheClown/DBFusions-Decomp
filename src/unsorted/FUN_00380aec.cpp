struct Record_00380aec {
    char unknown_00[0x24];
    char field_24;
    char unknown_25[0x47];
};

extern "C" char* FUN_00380aec(Record_00380aec* param_1, int param_2) {
    return &param_1[param_2].field_24;
}
