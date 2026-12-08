extern "C" int FUN_005904f0(int, int);

struct RetObject_386d84 {
    int unknown_00[4];
    int value_10;
};

extern "C" int FUN_00386d84(int a, int b, int c) {
    int r = FUN_005904f0(b, c);
    return ((RetObject_386d84*)r)->value_10;
}
