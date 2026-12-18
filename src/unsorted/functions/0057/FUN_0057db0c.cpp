struct Struct_57db0c {
    int unknown_00[3];
    char field_0c;
    char field_0d;
    char field_0e;
};

extern "C" int FUN_00100418(char* buf, const char* fmt, int value);

extern "C" void FUN_0057db0c(Struct_57db0c* obj, int value) {
    char buf[3];
    FUN_00100418(buf, "%03d", value);
    obj->field_0c = buf[0];
    obj->field_0d = buf[1];
    obj->field_0e = buf[2];
}
