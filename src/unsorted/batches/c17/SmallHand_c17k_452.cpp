// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Key {
    u32 v;
};
struct B4 {
    u8 r, g, b, a;
};
struct It {
    Key t0, t1, t2, t3, t4, t5;
    B4 c[11];
    B4 k[3];
    u32 a : 6, b : 4, cc : 3, d : 4, e : 1;
};
struct Mt {
    char p0[0x20];
    Key x20;
    char p24[0x30];
    u16 id[6];
};
struct En {
    char p[0x20];
    u8 fl;
    char p21[0x50 - 0x21];
    Mt m[2];
    It it[3];
    char pe[0x228 - 0x110 - 3 * 0x54];
    bool Has(u32 bit) const {
        return (fl & bit) != 0;
    }
    int Kind() const {
        if (Has(2)) return 1;
        return 0;
    }
    void SetId(int w, u32 i, u16 v) {
        m[w].id[i] = v;
    }
};
struct O {
    En* p;
    En l[7];
    u8 f1c;
    int idx;
};
extern "C" u16* FUN_00590348(void*, u32);
static inline En* At(O* o, u32 i) {
    if (i >= 12) {
        i -= 12;
        return &o->l[i];
    }
    if (i < 2) return &o->p[i];
    return 0;
}
static inline En* Cur(O* o) {
    return At(o, o->idx);
}
static inline void SetFound(const int& w, const u32& i, const u16* row, En* const& e) {
    if (row) e->SetId(w, i, *row);
}

// --- 0x42CA88: writes n texture ids into the current entry (set w, or the set its flag selects): looks up each key's row, 0xffff for an empty key
extern "C" void FUN_0042ca88(O* o, const u32* in, u32 n, void* tab, int w) {
    En* e = Cur(o);
    if (w == -1) w = e->Kind();
    for (u32 i = 0; i < n; i++) {
        if (!in[i]) e->SetId(w, i, 0xffff);
        else { u16* row = FUN_00590348(tab, in[i]); SetFound(w, i, row, e); }
    }
}
