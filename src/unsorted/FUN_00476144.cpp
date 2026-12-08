struct Obj_476144 {
    char unknown_0000[0x3bd4];
    int field_3bd4;
};

extern "C" float FUN_005887a4(int a, int b, int c);

extern "C" int FUN_00476144(Obj_476144* obj, int value) {
    int arg = obj->field_3bd4;
    float result = FUN_005887a4(arg, 0xb, 0);
    return (int)(result * (float)value) + value;
}
