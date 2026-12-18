// Small game functions matched by hand in batch 6 (Opus, 2026-12-07): getters,
// setters, forwarders and tiny predicates the local model could not match.
// Struct and field names are placeholders: only the offsets, constants and
// callees come from the retail code. Each function says where it is.
//
// Matching notes that apply to several functions below:
// * Taking a local pointer to the sub-object first (`Holder* h = o->holder;`,
//   `Sub* s = &o->sub;`) gives retail's register order and base-plus-offset
//   folding; a direct `o->holder->mode = 6` allocates the registers the other
//   way round.
// * A forwarder that returns what its callee returned must return it in C too,
//   or the result register changes.

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;

struct Int3 { int a, b, c; };

// ---- 0x3857D0 .. 0x3B7EE8: set the mode byte at +0xCC4 of the object at +0x4.
// Five copies that differ only in the mode value (6, 2, 5, 4, 3).
struct ModeHolder { char unknown0[0xcc4]; u8 mode; };
struct HasModeHolder { int unknown0; ModeHolder* holder; };
extern "C" void FUN_003857d0(HasModeHolder* o) { ModeHolder* h = o->holder; u8 m = 6; h->mode = m; }
extern "C" void FUN_0039d500(HasModeHolder* o) { ModeHolder* h = o->holder; u8 m = 2; h->mode = m; }
extern "C" void FUN_003a7904(HasModeHolder* o) { ModeHolder* h = o->holder; u8 m = 5; h->mode = m; }
extern "C" void FUN_003a7f84(HasModeHolder* o) { ModeHolder* h = o->holder; u8 m = 4; h->mode = m; }
extern "C" void FUN_003b7ee8(HasModeHolder* o) { ModeHolder* h = o->holder; u8 m = 3; h->mode = m; }

// ---- 0x38B260 / 0x3B0C9C: run the common update 0x3F3494, then the member at
// +0x4504 / +0x4508.
extern "C" void FUN_003f3494(void*);
extern "C" void FUN_0038b27c(void*);
extern "C" void FUN_0038b260(char* o) { FUN_003f3494(o); FUN_0038b27c(o + 0x4504); }
extern "C" void FUN_003b0cb8(void*);
extern "C" void FUN_003b0c9c(char* o) { FUN_003f3494(o); FUN_003b0cb8(o + 0x4508); }

// ---- 0x399B70: true while the flag byte at +0x29774 is clear. The early
// `return false` gives retail's movne-before-moveq order.
struct Obj399B70 { char unknown0[0x29774]; u8 flag; };
extern "C" bool FUN_00399b70(Obj399B70* o) {
    if (o->flag != 0) { return false; }
    return true;
}

// ---- 0x3AFF20: forwards to the member at +0xC with a fixed last argument 1.
extern "C" void FUN_003aff2c(void*, int, int);
extern "C" void FUN_003aff20(char* o, int a) { FUN_003aff2c(o + 0xc, a, 1); }

// ---- 0x3B6B88: stores the value only while active (+0xE00) and in state 5 (+0xE01).
struct Obj3B6B88 { char unknown0[0xe00]; u8 active; u8 state; char unknownE02[2]; int value; };
extern "C" void FUN_003b6b88(Obj3B6B88* o, int v) {
    if (o->active != 0 && o->state == 5) { o->value = v; }
}

// ---- 0x3BC0A8: calls 0x370CA0 on the member at +0x18, then 0x396E88 on the
// global at 0x6FDC08.
extern "C" void FUN_00370ca0(void*);
extern "C" void FUN_00396e88(void*);
extern "C" void* DAT_006fdc08;
struct Obj3BC0A8 { char unknown0[0x18]; void* m18; };
extern "C" void FUN_003bc0a8(Obj3BC0A8* o) { FUN_00370ca0(o->m18); FUN_00396e88(DAT_006fdc08); }

// ---- 0x3E6124: forwards to the member at +0xC with a fixed fifth argument 1.
extern "C" void FUN_003ae860(void*, int, int, int, int);
extern "C" void FUN_003e6124(char* o, int a, int b, int c) { FUN_003ae860(o + 0xc, a, b, c, 1); }

// ---- 0x3EB8B8: forwards to the object at o->m4->m8 (the next function, 0x3EB8C8).
struct Inner3EB8B8 { int m0, m4; void* m8; };
struct Obj3EB8B8 { int m0; Inner3EB8B8* m4; };
extern "C" void FUN_003eb8c8(void*, int, int);
extern "C" void FUN_003eb8b8(Obj3EB8B8* o, int a) { FUN_003eb8c8(o->m4->m8, a, 0); }

// ---- 0x3F6708: true when 0x4F77F0 on the member at +0xCFC is non-zero.
extern "C" int FUN_004f77f0(void*);
extern "C" bool FUN_003f6708(char* o) { return FUN_004f77f0(o + 0xcfc) != 0; }

// ---- 0x402D0C: looks up row i+1 of the 0x14-byte table at 0x5E4158 and uses
// its first word to index the int table at 0x6FE254.
struct Row5E4158 { int m0, m4, m8, mc, m10; };
extern "C" Row5E4158 DAT_005e4158[];
extern "C" int DAT_006fe254[];
extern "C" int FUN_00402d0c(int i) { return DAT_006fe254[DAT_005e4158[i + 1].m0]; }

// ---- 0x4086D0 / 0x408728: get / set a signed byte in the table at 0x6FE50F.
extern "C" s8 DAT_006fe50f[];
extern "C" int FUN_004086d0(int i) { return DAT_006fe50f[i]; }
extern "C" void FUN_00408728(int i, s8 v) { DAT_006fe50f[i] = v; }

// ---- 0x408A14: selects entry i; caches table[i] at +0xC when there is a table.
struct Obj408A14 { int* table; int m4, m8; int mc; int m10; };
extern "C" void FUN_00408a14(Obj408A14* o, int i) {
    o->m10 = i;
    if (o->table != 0) { o->mc = o->table[i]; }
}

// ---- 0x412068: copies a 12-byte value to +0x26E4.
struct Obj412068 { char unknown0[0x26e4]; Int3 value; };
extern "C" void FUN_00412068(Obj412068* o, const Int3* v) { o->value = *v; }

// ---- 0x41311C: is slot i used. The slots follow a word at +0x287C; the local
// pointer to that sub-struct gives retail's offset folding.
struct Slots41311C { int m0; int slots[8]; };
struct Obj41311C { char unknown0[0x287c]; Slots41311C s; };
extern "C" bool FUN_0041311c(Obj41311C* o, int i) { Slots41311C* s = &o->s; return s->slots[i] != 0; }

// ---- 0x41699C: setter for +0x2704.
struct Obj41699C { char unknown0[0x2704]; int m2704; };
extern "C" void FUN_0041699c(Obj41699C* o, int v) { o->m2704 = v; }

// ---- 0x42B2EC: clears the flag at +0xC3C, then calls the next function
// (0x42B300) on the member at +0xC2C with 1.
struct Obj42B2EC { char unknown0[0xc2c]; void* mc2c; char unknownC30[0xc]; u8 mc3c; };
extern "C" void FUN_0042b300(void*, int);
extern "C" void FUN_0042b2ec(Obj42B2EC* o) { o->mc3c = 0; FUN_0042b300(o->mc2c, 1); }

// ---- 0x451B04: clears mask bits in word i of the bit set at +0x5C of the
// object at +0x8.
struct Bits451B04 { char unknown0[0x5c]; unsigned words[4]; };
struct Obj451B04 { int m0, m4; Bits451B04* m8; };
extern "C" void FUN_00451b04(Obj451B04* o, int i, unsigned mask) { o->m8->words[i] &= ~mask; }

// ---- 0x463E08 / 0x463F74: bounds-checked record lookups (0xA0-byte records
// counted at +0x50, 0x1C-byte records counted at +0x4C); 0 when out of range.
struct Rec463A0 { char unknown0[0xa0]; };
struct Rec4631C { char unknown0[0x1c]; };
struct Obj463 {
    char unknown0[0x4c];
    unsigned count1c;  // +0x4C
    unsigned countA0;  // +0x50
    char unknown54[0xc];
    Rec4631C* recs1c;  // +0x60
    Rec463A0* recsA0;  // +0x64
};
extern "C" Rec463A0* FUN_00463e08(Obj463* o, unsigned i) {
    if (i >= o->countA0) { return 0; }
    return &o->recsA0[i];
}
extern "C" Rec4631C* FUN_00463f74(Obj463* o, unsigned i) {
    if (i >= o->count1c) { return 0; }
    return &o->recs1c[i];
}

// ---- 0x46C148: true when either flag byte at +0xC700 / +0xC701 is set.
struct Flags46C148 { u8 a; u8 b; };
struct Obj46C148 { char unknown0[0xc700]; Flags46C148 s; };
extern "C" bool FUN_0046c148(Obj46C148* o) { Flags46C148* s = &o->s; return s->a != 0 || s->b != 0; }

// ---- 0x46CA20: halfword at +0x14 of 12-byte entry i in the table at +0x4988.
struct Obj46CA20 { char unknown0[0x4988]; char* table; };
extern "C" u16 FUN_0046ca20(Obj46CA20* o, int i) { return *(u16*)(o->table + 0x14 + i * 12); }

// ---- 0x475EEC .. 0x47945C: byte setters on one large object.
struct Obj475 {
    char unknown0[0x3b68];
    u8 m3b68; u8 m3b69; char unknown3B6A[0x86];
    u8 m3bf0; u8 m3bf1; u8 m3bf2; char unknown3BF3[9];
    u8 m3bfc; char unknown3BFD[0x47];
    u8 m3c44;
};
extern "C" void FUN_00475eec(Obj475* o, u8 v) { o->m3bf1 = v; }
extern "C" void FUN_00475ef8(Obj475* o, u8 v) { o->m3bf0 = v; }
extern "C" void FUN_0047705c(Obj475* o, u8 v) { o->m3bf2 = v; }
extern "C" void FUN_00477ac0(Obj475* o, u8 v) { o->m3b68 = v; }
extern "C" void FUN_00477ebc(Obj475* o, u8 v) { o->m3bfc = v; }
extern "C" void FUN_00478640(Obj475* o, u8 v) { o->m3b69 = v; }
extern "C" void FUN_0047945c(Obj475* o, u8 v) { o->m3c44 = v; }
struct Obj4767A0 { char unknown0[0x2568]; u8 m2568; };
extern "C" void FUN_004767a0(Obj4767A0* o, u8 v) { o->m2568 = v; }

// ---- 0x487530: setter for +0x7F58.
struct Obj487530 { char unknown0[0x7f58]; int m7f58; };
extern "C" void FUN_00487530(Obj487530* o, int v) { o->m7f58 = v; }

// ---- 0x48F394 / 0x48F530: set / clear the flag at +0x24 of the sub-struct at +0x1214.
struct Sub48F394 { char unknown0[0x24]; u8 flag; };
struct Obj48F394 { char unknown0[0x1214]; Sub48F394 s; };
extern "C" void FUN_0048f394(Obj48F394* o) { Sub48F394* s = &o->s; s->flag = 1; }
extern "C" void FUN_0048f530(Obj48F394* o) { Sub48F394* s = &o->s; s->flag = 0; }

// ---- 0x4C3F88: swaps slots a and b (the slots follow a word at +0x0).
struct Obj4C3F88 { int m0; int slots[8]; };
extern "C" void FUN_004c3f88(Obj4C3F88* o, int a, int b) {
    int t = o->slots[a];
    o->slots[a] = o->slots[b];
    o->slots[b] = t;
}

// ---- 0x4C4AEC / 0x4C5F0C / 0x4C5F28: null-safe "field == 1" checks.
struct Obj4C4AEC { char unknown0[0xd8]; int md8; char unknownDC[0x30]; int m10c; char unknown110[4]; int m114; };
extern "C" bool FUN_004c4aec(Obj4C4AEC* o) { return o != 0 && o->m114 == 1; }
extern "C" bool FUN_004c5f0c(Obj4C4AEC* o) { return o != 0 && o->m10c == 1; }
extern "C" bool FUN_004c5f28(Obj4C4AEC* o) { return o != 0 && o->md8 == 1; }

// ---- 0x5024A8: runs 0x56B2C0 and counts the call in +0x1C; passes its result on.
struct Obj5024A8 { char unknown0[0x1c]; int count; };
extern "C" int FUN_0056b2c0(void*);
extern "C" int FUN_005024a8(Obj5024A8* o) { int r = FUN_0056b2c0(o); o->count++; return r; }

// ---- 0x503E18: forwards to 0x555478 with 0xFF, 0x16 and 0x10 around the
// second argument (constants as in retail; meaning unknown).
extern "C" void FUN_00555478(int, int, int, int);
extern "C" void FUN_00503e18(int unused, int a) { FUN_00555478(0xff, 0x16, a, 0x10); }

// ---- 0x507DD4 / 0x507DE0: getter / setter for +0x15CC.
struct Obj507DD4 { char unknown0[0x15cc]; int m15cc; };
extern "C" int FUN_00507dd4(Obj507DD4* o) { return o->m15cc; }
extern "C" void FUN_00507de0(Obj507DD4* o, int v) { o->m15cc = v; }

// ---- 0x5097EC: points +0x0 at p and +0x4 at the word 3 ints (0xC bytes) past it.
struct Obj5097EC { int* a; int* b; int c; };
extern "C" void FUN_005097ec(Obj5097EC* o, int* p) { o->a = p; p += 3; o->b = p; }

// ---- 0x50C324: byte (i, j-1) of the 4-column table at 0x5E5BEC.
extern "C" u8 DAT_005e5bec[][4];
extern "C" u8 FUN_0050c324(int i, int j) { return DAT_005e5bec[i][j - 1]; }

// ---- 0x5117E4: float getter for entry i of the array at +0x18.
struct Obj5117E4 { char unknown0[0x18]; float values[8]; };
extern "C" float FUN_005117e4(Obj5117E4* o, int i) { return o->values[i]; }

// ---- 0x513898: sets or clears bit 0 by `on`, always sets bit 8 (0x100).
struct Obj513898 { unsigned flags; };
extern "C" void FUN_00513898(Obj513898* o, int on) {
    o->flags = (on ? (o->flags | 1) : (o->flags & ~1u)) | 0x100;
}

// ---- 0x516F54 .. 0x516FC4: append to one of five 16-entry lists, each a
// count followed by its entries.
struct Lists516F54 {
    char unknown0[0x18];
    int n18; int a1c[0x10];
    int n5c; int a60[0x10];
    int na0; int aa4[0x10];
    int ne4; int ae8[0x10];
    int n128; int a12c[0x10];
};
extern "C" void FUN_00516f54(Lists516F54* o, int v) { o->a60[o->n5c++] = v; }
extern "C" void FUN_00516f7c(Lists516F54* o, int v) { o->a1c[o->n18++] = v; }
extern "C" void FUN_00516f94(Lists516F54* o, int v) { o->aa4[o->na0++] = v; }
extern "C" void FUN_00516fac(Lists516F54* o, int v) { o->ae8[o->ne4++] = v; }
extern "C" void FUN_00516fc4(Lists516F54* o, int v) { o->a12c[o->n128++] = v; }
