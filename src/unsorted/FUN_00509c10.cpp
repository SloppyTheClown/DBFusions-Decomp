struct S_509c10 {
    int field_00;
    int pad_04;
    int field_08;
};

extern "C" void FUN_001570d0(int a, int b);

extern "C" void FUN_00509c10(S_509c10* p) {
    if (p->field_08 == 0) return;
    return FUN_001570d0(p->field_08, p->field_00);
}
