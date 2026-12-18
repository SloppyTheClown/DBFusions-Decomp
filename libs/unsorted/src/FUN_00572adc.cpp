// Same code as FUN_005727f4 (src/unsorted/functions/0057/FUN_005727f4.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x572ADC: reads a 16-bit value of the target object through an 8-byte
// result built by 0x57D384, with the target's own value at +0x14 cleared for
// the duration of that call, then stores the read value at target+0x14.
// Result57D384::Value() was in another file and is `ldrh r0,[r0,#6]; bx lr`:
// armlink inlined it at every call and dropped it, so retail shows the ldrh in
// place of the bl (config linker_inlined.csv). The two-parameter setter gives
// retail's `ldr r1,[r4]` for the last store.
struct Target5727F4 {
    char unknown_00[0x14];
    unsigned short value;  // +0x14
};

struct Obj5727F4 {
    Target5727F4* target;
    int arg;
};

struct Result57D384 {
    ~Result57D384();                // 0x57D480
    unsigned short Value() const;   // returns value; inlined by the linker
    char unknown_00[6];
    unsigned short value;  // +0x06
};

Result57D384 Measure57D384(Target5727F4* target, int arg);  // 0x57D384

inline void SetValue(Target5727F4* target, unsigned short value) {
    target->value = value;
}

extern "C" void FUN_00572adc(Obj5727F4* self) {
    Target5727F4* target = self->target;
    unsigned short saved = target->value;
    target->value = 0;
    unsigned short result;
    {
        Result57D384 measured = Measure57D384(self->target, self->arg);
        SetValue(target, saved);
        result = measured.Value();
    }
    SetValue(self->target, result);
}
