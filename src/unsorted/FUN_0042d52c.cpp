struct S_42d52c {
    int pad;
    int* data;
};

extern "C" void FUN_0042d52c(S_42d52c* obj, int index, int value) {
    obj->data[index] = value;
}
