// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x516690: Base5169C0 subclass (id 0, no debug name, 0x80); vtable 0x6DEC50.
// Retail keeps its D1 (0x516758, not matched yet) and D0 0x516748; this TU defines no
// dtor, so the vtable comes from the symbol row.
// +0x48 copies 16 bytes from the object at *0x6FE81C + 0x68.
// Spelling (literal pool order vtable, 0.0f, 0x6FE81C, 0.7f): a local `zero` for the
// float clears and the global re-read per word (a reference local puts 0.0f later).
// The +0x68 word is cleared as an int, then bit 1 set through a byte bitfield: two types,
// so armcc keeps the clear and the ldrb/orr/strb (one bitfield type folds them).
#include "unsorted/Task3F4B94.h"

struct Quad516690 {
    int word_0;
    int word_4;
    int word_8;
    int word_c;
};

struct Global6FE81C {
    char unknown_00[0x68];
    Quad516690 quad_68;
};
extern "C" Global6FE81C* DAT_006fe81c;

class Sub516690 : public Base5169C0 {
public:
    Sub516690(void* owner);
    virtual ~Sub516690();
    void* owner_20;
    float floats_24[9];
    Quad516690 quad_48;
    float float_58;
    float float_5c;
    float float_60;
    int zero_64;
    union {
        int word;
        struct {
            unsigned char flag0 : 1;
            unsigned char flag1 : 1;
        } bits;
    } flags_68;
    int zero_6c;
    int zero_70;
};

Sub516690::Sub516690(void* owner) : Base5169C0(0, 0, 0x80) {
    owner_20 = owner;
    float zero = 0.0f;
    for (int i = 0; i < 9; i++) {
        floats_24[i] = zero;
    }
    quad_48.word_0 = DAT_006fe81c->quad_68.word_0;
    quad_48.word_4 = DAT_006fe81c->quad_68.word_4;
    quad_48.word_8 = DAT_006fe81c->quad_68.word_8;
    quad_48.word_c = DAT_006fe81c->quad_68.word_c;
    float_58 = zero;
    float_5c = zero;
    float_60 = 0.7f;
    zero_64 = 0;
    flags_68.word = 0;
    zero_6c = 0;
    zero_70 = 0;
    flags_68.bits.flag1 = 1;
}
