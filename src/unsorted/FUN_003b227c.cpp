// 0x3B227C: guard on a counter at +0x18 and an index, then tail-call
// FUN_0053baec with the int at +0x44 + index*4 and (value ^ 1).

struct Obj_3b227c {
    int pad_00[6];   // 0x00-0x17
    int field_18;    // +0x18, must be non-zero
    int pad_1c[10];  // 0x1C-0x43
    int arr_44[2];   // +0x44, indexed by the second argument
};

extern "C" void FUN_0053baec(int a, int b);

extern "C" void FUN_003b227c(Obj_3b227c* self, unsigned int index, int value) {
    if (self->field_18 == 0 || index >= 2u) return;
    FUN_0053baec(self->arr_44[index], value ^ 1);
}
