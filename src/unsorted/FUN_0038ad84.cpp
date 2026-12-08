struct Object_38ad84 {
    int unknown_00[5];
    int field_0x14;
};

extern "C" int FUN_0011ed10(int a, int b, int c, int d, int e, int f, int g);

extern "C" void FUN_0038ad84(Object_38ad84* obj, int param2) {
    obj->field_0x14 = FUN_0011ed10(param2, 0, 0, 0, 0, 0, -1);
}
