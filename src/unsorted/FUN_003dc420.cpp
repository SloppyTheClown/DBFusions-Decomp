struct Record_003dc420 {
    char unknown_00[0x10];
    char field_10;
    char unknown_11[0x5b];
};

struct Obj_003dc420 {
    char unknown_0000[0x8c];
    char field_8c;
    char unknown_8d[0x633];
    Record_003dc420 records[1];  // count unknown
};

extern "C" void FUN_003b0cb8(char* p);
extern "C" void FUN_0037fd18(char* p);
extern "C" void FUN_003f3494(Obj_003dc420* p);

extern "C" void FUN_003dc420(Obj_003dc420* param) {
    FUN_003b0cb8(&param->field_8c);
    for (unsigned int i = 0; i < 5; i++) {
        FUN_0037fd18(&param->records[i].field_10);
    }
    FUN_003f3494(param);
}
