// Small game functions in 0x552000-0x5A0000, matched by hand in batch 6 (Opus,
// 2026-12-07). Names and struct layouts are placeholders; offsets, constants
// and callees come from the retail code. The few here that only match with
// armcc 4.1 are in SmallHand_b6_59_41.cpp.
//
// Matching notes:
// * A forwarder whose retail body ends in `mov r0, r0` falls through into the
//   function placed right after it; in C it is a plain call to that function.
// * `if (cond) return false; return true;` puts the "false" move first, as
//   retail does; `return !cond` and `return cond ? ...` put it second.

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;

// ---- 0x5526E0 / 0x552E38 / 0x552FC4: forwarders into 0x5526E8 / 0x552E4C /
// 0x552FD8 with a default second argument (-1 or 0) when none is given.
extern "C" void FUN_005526e8(void*, int);
extern "C" void FUN_005526e0(void* o) { FUN_005526e8(o, -1); }
extern "C" void FUN_0055377c(void*, int);
extern "C" void FUN_00552e4c(void*, int);
extern "C" void FUN_00552e38(void* o, int a) {
    if (a != 0) { FUN_0055377c(o, a); return; }
    FUN_00552e4c(o, 0);
}
extern "C" void FUN_005538c8(void*, int);
extern "C" void FUN_00552fd8(void*, int);
extern "C" void FUN_00552fc4(void* o, int a) {
    if (a != 0) { FUN_005538c8(o, a); return; }
    FUN_00552fd8(o, -1);
}

// ---- 0x5553A8: drops its first argument and adds a fixed 0x94 (meaning unknown).
extern "C" void FUN_005553bc(int, int, int);
extern "C" void FUN_005553a8(int unused, int a, int b) { FUN_005553bc(a, b, 0x94); }

// ---- 0x555464: like 0x503E18 (SmallHand_b6.cpp), forwards to 0x555478 with
// fixed 0xFF, 0x10 and 0xC around the second argument.
extern "C" void FUN_00555478(int, int, int, int);
extern "C" void FUN_00555464(int unused, int a) { FUN_00555478(0xff, 0x10, a, 0xc); }

// ---- 0x555638: true when 0x1191F8 returns 3..7.
extern "C" int FUN_001191f8(void*);
extern "C" bool FUN_00555638(void* o) {
    if ((unsigned)(FUN_001191f8(o) - 3) > 4) { return false; }
    return true;
}

// ---- 0x576D50: stores v at +0x10 of the object at +0xC and sets the flag at +0x10.
struct Inner576D50 { char unknown0[0x10]; int m10; };
struct Obj576D50 { char unknown0[0xc]; Inner576D50* mc; u8 m10; };
extern "C" void FUN_00576d50(Obj576D50* o, int v) {
    Inner576D50* inner = o->mc;
    u8 one = 1;
    inner->m10 = v;
    o->m10 = one;
}

// ---- 0x5780DC: sets the 3-bit field at bits 2..4 of +0x4.
struct Bits5780DC { int m0; unsigned low : 2; unsigned field : 3; };
extern "C" void FUN_005780dc(Bits5780DC* o, int v) { o->field = v; }

// ---- 0x57C7F4 / 0x57CBEC: call the next function on the member at +0x4 / +0xC with 0.
extern "C" void FUN_0057c800(void*, int);
extern "C" void FUN_0057c7f4(char* o) { FUN_0057c800(o + 4, 0); }
extern "C" void FUN_0057cbf8(void*, int);
extern "C" void FUN_0057cbec(char* o) { FUN_0057cbf8(o + 0xc, 0); }

// ---- 0x57DC14: replaces bits 5..20 (mask 0x1FFFE0) of +0x2C with v (v is not masked).
struct Obj57DC14 { char unknown0[0x2c]; unsigned word; };
extern "C" void FUN_0057dc14(Obj57DC14* o, unsigned v) { o->word = (o->word & ~0x1fffe0u) | (v << 5); }

// ---- 0x57DD1C / 0x57DD50: range-checked halfword setters; the limits are
// 9998 (0x270E) and 900 (0x384) as in retail.
extern "C" bool FUN_0057dd1c(short* o, int v) {
    if (v > 9998) { return false; }
    o[1] = v;
    return true;
}
extern "C" bool FUN_0057dd50(short* o, int v) {
    if (v >= 900) { return false; }
    o[0] = v;
    return true;
}

// ---- 0x57E990: calls the next function on the member at +0x54 with (0, a).
struct Obj57E990 { char unknown0[0x54]; void* m54; };
extern "C" void FUN_0057e9a0(void*, int, int);
extern "C" void FUN_0057e990(Obj57E990* o, int a) { FUN_0057e9a0(o->m54, 0, a); }

// ---- 0x58681C: passes the last 4 bytes of an n-byte buffer to 0x31A6EC; 0 when n < 4.
extern "C" int FUN_0031a6ec(const char*);
extern "C" int FUN_0058681c(int unused, const char* p, unsigned n) {
    int result = 0;
    if (n < 4) { return result; }
    return FUN_0031a6ec(p + n - 4);
}

// ---- 0x587260: signed byte at +0x324 of the object at +0x0, or -1 when the
// valid flag at +0x4 is clear.
struct Obj587260 { char* m0; u8 valid; };
extern "C" int FUN_00587260(Obj587260* o) {
    if (o->valid == 0) { return -1; }
    return ((s8*)o->m0)[0x324];
}

// ---- 0x587518: true when the counter at +0x10 has reached 100.
struct Obj587518 { char unknown0[0x10]; unsigned m10; };
extern "C" bool FUN_00587518(Obj587518* o) {
    if (o->m10 < 100) { return false; }
    return true;
}

// ---- 0x58835C: +0x14 of the object at +0x8 for i < 6, else 0 (i is only range-checked).
struct Inner58835C { char unknown0[0x14]; int m14; };
struct Obj58835C { int m0, m4; Inner58835C* m8; };
extern "C" int FUN_0058835c(Obj58835C* o, unsigned i) {
    if (i >= 6) { return 0; }
    return o->m8->m14;
}

// ---- 0x588414: true when the halfword at +0x4C of the object at +0x8 is not 0xFFFF (unset).
struct Inner588414 { char unknown0[0x4c]; u16 m4c; };
struct Obj588414 { int m0, m4; Inner588414* m8; };
extern "C" bool FUN_00588414(Obj588414* o) { return o->m8->m4c != 0xffff; }

// ---- 0x58CF8C: getter for +0x3FA0.
struct Obj58CF8C { char unknown0[0x3fa0]; int m3fa0; };
extern "C" int FUN_0058cf8c(Obj58CF8C* o) { return o->m3fa0; }

// ---- 0x58F1B8: +0xE0 of p when x is 0, else 0x588F68(x, p).
struct Obj58F1B8 { char unknown0[0xe0]; int me0; };
extern "C" int FUN_00588f68(int, Obj58F1B8*);
extern "C" int FUN_0058f1b8(int unused, Obj58F1B8* p, int x) {
    if (x == 0) { return p->me0; }
    return FUN_00588f68(x, p);
}

// ---- 0x58FC18: passes +0x20 of what 0x58F6AC returns to the next function.
struct Result58F6AC { char unknown0[0x20]; int m20; };
extern "C" Result58F6AC* FUN_0058f6ac(void*, int key);
extern "C" void FUN_0058fc34(void*, int);
extern "C" void FUN_0058fc18(void* o, int key) { FUN_0058fc34(o, FUN_0058f6ac(o, key)->m20); }

// ---- 0x590414: splits the word at +0x4 into its top byte (looked up by
// 0x422EF0) and its low 24 bits, and passes both to the next function.
struct Obj590414 { int m0; unsigned m4; };
extern "C" int FUN_00422ef0(unsigned);
extern "C" void FUN_00590430(int, unsigned);
extern "C" void FUN_00590414(Obj590414* o) {
    unsigned low = o->m4 & 0xffffff;
    FUN_00590430(FUN_00422ef0(o->m4), low);
}

// ---- 0x590BB0 / 0x590BF0 / 0x59171C: pass halfword i of the arrays at
// +0xAC / +0xA4 / +0xC2 to the next function.
extern "C" void FUN_00590bbc(void*);
extern "C" void FUN_00590bb0(char* o, int i) { FUN_00590bbc(o + 0xac + i * 2); }
extern "C" void FUN_00590bfc(void*);
extern "C" void FUN_00590bf0(char* o, int i) { FUN_00590bfc(o + 0xa4 + i * 2); }
extern "C" void FUN_00591728(void*);
extern "C" void FUN_0059171c(char* o, int i) { FUN_00591728(o + 0xc2 + i * 2); }

// ---- 0x591C14: calls the next function on the member at +0x2FC.
struct Obj591C14 { char unknown0[0x2fc]; void* m2fc; };
extern "C" void FUN_00591c1c(void*, int arg1);
extern "C" void FUN_00591c14(Obj591C14* o, int arg1) { FUN_00591c1c(o->m2fc, arg1); }

// ---- 0x592E90: getter for +0x25C8.
struct Obj592E90 { char unknown0[0x25c8]; int m25c8; };
extern "C" int FUN_00592e90(Obj592E90* o) { return o->m25c8; }

// ---- 0x59473C: true when the float at +0x8 is below the one at +0xC.
struct Obj59473C { int m0, m4; float a, b; };
extern "C" bool FUN_0059473c(Obj59473C* o) { return o->a < o->b; }

// ---- 0x5950BC: calls the next function with the members at +0x0 and +0x30.
struct Obj5950BC { void* m0; char unknown4[0x2c]; int m30; };
extern "C" void FUN_005950c8(void*, int);
extern "C" void FUN_005950bc(Obj5950BC* o) { FUN_005950c8(o->m0, o->m30); }

// ---- 0x5950F0 / 0x5952FC / 0x595AB0: entry i of a table stored inside a
// blob, at the byte offset the blob's header gives (+0xC, +0x14, +0x4).
struct Blob5950F0 { int m0, m4, m8; int tableOffset; };
struct Entry48 { int m0; char unknown4[0x2c]; };  // 0x30 bytes, after a 4-byte table header
struct Obj5950F0 { char unknown0[0x58]; Blob5950F0* blob; };
extern "C" int FUN_005950f0(Obj5950F0* o, int i) {
    Blob5950F0* blob = o->blob;
    char* table = (char*)blob + blob->tableOffset;
    table += 4;
    return ((Entry48*)table)[i].m0;
}
struct Blob5952FC { char unknown0[0x14]; int tableOffset; char unknown18[0x12]; u16 m2a; u16 m2c; u16 m2e; };
struct Entry12 { int m0, m4, m8; };
struct Obj5952A4 { char unknown0[0x100]; Blob5952FC* blob; };
extern "C" int FUN_005952fc(Obj5952A4* o, int i) {
    Blob5952FC* blob = o->blob;
    Entry12* table = (Entry12*)((char*)blob + blob->tableOffset);
    return table[i].m0;
}
struct Entry24 { int words[6]; };
struct Blob595AB0 { int m0; int tableOffset; };
struct Obj595AB0 { char unknown0[0xc]; Blob595AB0* blob; };
extern "C" Entry24* FUN_00595ab0(Obj595AB0* o, int i) {
    Blob595AB0* blob = o->blob;
    Entry24* table = (Entry24*)((char*)blob + blob->tableOffset);
    return &table[i];
}

// ---- 0x5952A4 / 0x5952E0: a + the halfword at +0x2A / +0x2E of the blob, / 12
// (retail divides by multiplying with 0xAAAB and shifting right by 19).
extern "C" int FUN_005952a4(Obj5952A4* o, int a) { Blob5952FC* blob = o->blob; return a + blob->m2a / 12; }
extern "C" int FUN_005952e0(Obj5952A4* o, int a) { Blob5952FC* blob = o->blob; return a + blob->m2e / 12; }

// ---- 0x595244: walks the parent chain at +0x10C to the root and returns its float at +0x120.
struct Node595244 { char unknown0[0x10c]; Node595244* parent; char unknown110[0x10]; float m120; };
extern "C" float FUN_00595244(Node595244* o) {
    if (o->parent == 0) { return o->m120; }
    return FUN_00595244(o->parent);
}

// ---- 0x596D70: +0x10 of 20-byte entry i of the array at +0x10 of *o.
struct Entry20 { int m0, m4, m8, mc, m10; };
struct List596D70 { Entry20 entries[4]; };
struct Obj596D70 { char unknown0[0x10]; List596D70 list; };
extern "C" int FUN_00596d70(Obj596D70** o, int i) {
    List596D70* list = &(*o)->list;
    return list->entries[i].m10;
}

// ---- 0x598B94: bit i of the byte at +0xF.
struct Obj598B94 { char unknown0[0xf]; u8 mf; };
extern "C" bool FUN_00598b94(Obj598B94* o, int i) { return (o->mf & (1 << i)) != 0; }

// ---- 0x59923C: rotates its arguments, (a, b, c) -> next(c, a, b).
extern "C" void FUN_00599250(int, int, int);
extern "C" void FUN_0059923c(int a, int b, int c) { FUN_00599250(c, a, b); }

// ---- 0x599848: calls the next-but-one function (0x599858) with an unused out slot on the stack.
extern "C" int FUN_00599858(void*, int*);
extern "C" int FUN_00599848(void* o) { int unused; return FUN_00599858(o, &unused); }

// ---- 0x59985C: calls the next function on the member at +0x40.
extern "C" void FUN_00599864(void*);
extern "C" void FUN_0059985c(char* o) { FUN_00599864(o + 0x40); }
