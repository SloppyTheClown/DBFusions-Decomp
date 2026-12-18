struct Obj_572c9c {
    unsigned int pad_00[12];
    unsigned int field_30;
};

extern "C" void FUN_00572c9c(Obj_572c9c* obj, unsigned int value) {
    obj->field_30 = obj->field_30 & 0xf0000fffU | (value << 12);
}
