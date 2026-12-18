// armcc: 4.1
// 0x19ADC8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt28/func_0049BC44.cpp (ALBW 0x0049BC44), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT28_RANGE_H
#define GPT28_RANGE_H
typedef unsigned int u32;
typedef int s32;
namespace sead28 {
struct SafeString { const char* text; virtual ~SafeString() {} SafeString(s32); };
}
#endif
struct Object49BC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void first(u32); virtual void second();
    void FUN_0019adc8(u32);
};
void Object49BC::FUN_0019adc8(u32 value) { first(value); second(); }
