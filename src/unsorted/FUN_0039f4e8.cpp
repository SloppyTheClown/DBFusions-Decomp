struct Object_39f4e8 {
    int pad[509];
    int value;
};

extern "C" void FUN_003f4580();
extern "C" Object_39f4e8* DAT_006fe08c;
extern "C" void FUN_0035253c(int value, int zero);

extern "C" void FUN_0039f4e8() {
    FUN_003f4580();
    FUN_0035253c(DAT_006fe08c->value, 0);
}
