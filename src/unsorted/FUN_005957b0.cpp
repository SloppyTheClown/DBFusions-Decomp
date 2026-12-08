struct Record_5957b0 {
    unsigned char value;
    char unknown_01[15];
};

struct Obj_5957b0 {
    char unknown_00[0x1c4];
    Record_5957b0* data;
};

extern "C" int FUN_005957b0(Obj_5957b0* obj, int index) {
    Record_5957b0* p = obj->data;
    if (p != 0) {
        return p[index].value;
    }
    return 0;
}
