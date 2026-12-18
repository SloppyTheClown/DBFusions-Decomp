// Same code as FUN_004e3614 (src/unsorted/functions/004e/FUN_004e3614.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4E816C: when virtual slot 0x6C says the object is active, compares the
// value from virtual slot 0x68 with 1 + scale * 0.5 (scale at +0x258).
// `!(value >= limit)` gives retail's `vcmpe s0, s1; movhs/movlo`; `value <
// limit` swaps the operands.
struct Obj4e3614;
struct Obj4e3614Vtbl {
    void* slots[26];
    float (*Value)(Obj4e3614*, int);  // +0x68
    int (*IsActive)(Obj4e3614*);      // +0x6C
};
struct Obj4e3614 {
    Obj4e3614Vtbl* vtbl;
    char unknown_04[0x254];
    float scale; // +0x258
};

extern "C" int FUN_004e816c(Obj4e3614* self, int arg)
{
    if (self->vtbl->IsActive(self) == 0) {
        return 0;
    }
    float value = self->vtbl->Value(self, arg);
    float limit = 1.0f + self->scale * 0.5f;
    return !(value >= limit);
}
