// armcc: 4.1
// Small game functions in 0x57xxxx-0x59xxxx that only match with armcc 4.1
// (hand batch 6, Opus, 2026-12-07). 5.04 gives the same logic with other
// register choices or a shift pair in place of and+shift. Names and layouts
// are placeholders; offsets and masks come from the retail code.

typedef unsigned char u8;

// ---- 0x57837C: copies an 8-byte pair to +0x40.
struct Pair57837C { int a, b; };
struct Obj57837C { char unknown0[0x40]; Pair57837C m40; };
extern "C" void FUN_0057837c(Obj57837C* o, const Pair57837C* p) { o->m40 = *p; }

// ---- 0x57DB60: sets or clears bit 0 of +0x28.
struct Obj57DB60 { char unknown0[0x28]; unsigned word; };
extern "C" void FUN_0057db60(Obj57DB60* o, int on) {
    if (on) { o->word |= 1; } else { o->word &= ~1u; }
}

// ---- 0x597F68: bits 7..11 (mask 0xF80) of +0x30. Retail masks then shifts,
// which the explicit form gives and a bitfield does not.
struct Obj597F68 { char unknown0[0x30]; unsigned word; };
extern "C" unsigned FUN_00597f68(Obj597F68* o) { return (o->word & 0xf80) >> 7; }

// ---- 0x598A14 / 0x598A24: bits 2..4 (mask 0x1C) and bits 0..1 of +0x4.
struct Obj598A14 { int m0; unsigned word; };
extern "C" unsigned FUN_00598a14(Obj598A14* o) { return (o->word & 0x1c) >> 2; }
struct Bits598A24 { int m0; unsigned low : 2; unsigned field : 3; };
extern "C" unsigned FUN_00598a24(Bits598A24* o) { return o->low; }

// ---- 0x598B44: the byte at +0xA when it is 0 or 1, else 2.
struct Obj598B44 { char unknown0[0xa]; u8 ma; };
extern "C" int FUN_00598b44(Obj598B44* o) {
    u8 value = o->ma;
    if (value == 0 || value == 1) { return value; }
    return 2;
}

// ---- 0x599224 / 0x5992A4 / 0x599308: bitfields of the words at +0x28 and
// +0x2C: +0x28 bits 1..8, +0x2C bits 0..4 and 5..12.
struct Bits599 {
    char unknown0[0x28];
    unsigned flag28 : 1;
    unsigned value28 : 8;      // 0x5992A4
    unsigned bits28 : 4;
    unsigned rest28 : 19;
    unsigned low2c : 5;        // 0x599224
    unsigned value2c : 8;      // 0x599308
};
extern "C" unsigned FUN_00599224(Bits599* o) { return o->low2c; }
extern "C" unsigned FUN_005992a4(Bits599* o) { return o->value28; }
extern "C" unsigned FUN_00599308(Bits599* o) { return o->value2c; }
