// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
typedef unsigned short u16;
struct V3 {
    float x, y, z;
};
struct O;
struct Hd {
    void* v;
    void P(const V3* p);
    void V(u8 v);
};
extern "C" void FUN_004e4688(void*, O*);
extern "C" void FUN_00501074(void*, const V3*);
extern "C" void FUN_005009a8(void*, int);
extern "C" void FUN_004e4fa4(O*, float);
inline void Hd::P(const V3* p) {
    FUN_00501074(v, p);
}
inline void Hd::V(u8 b) {
    FUN_005009a8(v, b);
}
struct Dd {
    char p[0x68];
    u8 fl;
};
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void Up(); char p4[0x24]; V3 pos; char p34[0x138 - 0x34]; Dd* d; char p13c[8]; u16 m144; char p146[0x164 - 0x146]; char sub[0x12ec - 0x164]; Hd h;
    V3* Pos() { return &pos; } bool Fl() const { return (d->fl & 0x10) != 0; } void Run();
    void Tl() { if (d->fl & 0x10) { FUN_004e4fa4(this, 0.5f); Up(); } } void Upd() { h.P(&pos); h.V(m144 == 0); } void SetP(const V3* p) { FUN_00501074(h.v, p); } void SetV(const bool& b) { FUN_005009a8(h.v, b); } };

// --- 0x4E2F30: updates the object's effect: passes on its position, shows it when the hide counter is 0, and when the flag is set applies 0.5 and calls the object's update
extern "C" void FUN_004e2f30(O* o) {
    FUN_004e4688(o->sub, o);
    o->Upd();
    if (o->Fl()) {
        FUN_004e4fa4(o, 0.5f);
        o->Up();
    }
}
