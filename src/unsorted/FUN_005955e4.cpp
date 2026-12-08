struct Obj_5955e4 {
    int unknown_00[19]; // 0x00..0x4B
    int* values;        // +0x4C
};

extern "C" int FUN_005955e4(Obj_5955e4* obj, int index) {
    return obj->values[index];
}
