struct Struct_0051bdec {
    int a[16];
    float b[16];
    int c[16];
    int d[16];
    int e[16];
    int f[16];
    int g;
    int h;
    unsigned char i;
};

// noinline: the two constructors below only get retail's frame with this callee visible in the same file.
extern "C" __attribute__((noinline)) Struct_0051bdec* FUN_0051bdec(Struct_0051bdec* obj) {
    for (int i = 0; i < 16; i++) {
        obj->a[i] = 0;
        obj->b[i] = 0.0f;
        obj->c[i] = 0;
        obj->d[i] = 0;
        obj->e[i] = 0;
        obj->f[i] = 0;
    }
    obj->g = 0;
    obj->h = 0;
    obj->i = 0;
    return obj;
}

// Constructors of two owners that hold the block at +8 and at +4.
extern "C" void* FUN_005398c0(char* o) { return (char*)FUN_0051bdec((Struct_0051bdec*)(o + 8)) - 8; }
extern "C" void* FUN_005398d4(char* o) { return (char*)FUN_0051bdec((Struct_0051bdec*)(o + 4)) - 4; }
