struct Obj_56cd90 {
    int field_00;
    char pad[0x1a];
    unsigned char field_1e;
};

extern "C" int FUN_0012dd18();

extern "C" void FUN_0056cd90(Obj_56cd90* obj) {
    int result = FUN_0012dd18();
    if (result == 0) {
        obj->field_00 = 1;
    } else {
        obj->field_1e = 0;
        obj->field_00 = 2;
    }
}
