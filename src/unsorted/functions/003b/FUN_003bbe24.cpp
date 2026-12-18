// 0x3bbe24: ...

struct Foo_3bbe24 {
    char pad[0x324];
    unsigned char flag;
    int third;
    int pad2[2];
    int value;
};

extern "C" void FUN_00387178(Foo_3bbe24* obj, int value, int a, int b, int c);

extern "C" void FUN_003bbe24(Foo_3bbe24* obj, int value, int third) {
    if (obj->value != value) {
        FUN_00387178(obj, value, -1, -1, 0);
        obj->value = value;
        obj->third = third;
        obj->flag = 1;
    }
}
