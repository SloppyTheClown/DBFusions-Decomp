struct S_59746c {
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
};

extern "C" int FUN_0059746c(struct S_59746c* p) {
    int v = p->a;
    if (v == 3) {
        v = p->f;
        if (v == 0) return 0;
        return p->d;
    }
    return p->d;
}
