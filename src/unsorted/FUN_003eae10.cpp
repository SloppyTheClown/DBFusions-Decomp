struct Outer_3eae10;

struct Inner_3eae10 {
    int unknown_00[14];
    void (*callback)(Outer_3eae10*, int);
};

struct Outer_3eae10 {
    Inner_3eae10* inner;
};

extern "C" void FUN_001257f4(Outer_3eae10* obj, int a, int b);

extern "C" void FUN_003eae10(Outer_3eae10* obj, int param_2) {
    obj->inner->callback(obj, 1);
    FUN_001257f4(obj, 0, 0);
    FUN_001257f4(obj, param_2, 0);
}
