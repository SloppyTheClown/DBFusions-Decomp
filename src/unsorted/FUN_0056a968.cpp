// 0x56A968: if the field at +0x10 is non-null, tail-call 0x1570D0 with
// (field@0x10, field@0x00); otherwise return.
struct S_56a968 {
    int field_00;
    int pad_04[3];
    int field_10;
};

extern "C" void FUN_001570d0(int a, int b);

extern "C" void FUN_0056a968(S_56a968* s) {
    if (s->field_10 == 0) return;
    FUN_001570d0(s->field_10, s->field_00);
}
