// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
typedef unsigned int u32;
typedef unsigned char u8;
namespace std {
    class bad_alloc;
}
inline void* operator new(u32, void* place) throw(std::bad_alloc) {
    return place;
}
class Base5169C0 {
public: Base5169C0(int id, const char* name, int flags);
    int* vt;
    void* prev;
    void* next;
    int c;
    int id;
    int one;
    void* owner;
    u8 f1c;
    u8 which;
};
class BattleState80 : public Base5169C0 {
public: BattleState80(int id, const char* name) : Base5169C0(id, name, 0x80) {
        *((u8*)this + 0x1e) = 0; // last byte of the base part, unnamed so far
    }
};
extern int DAT_006dd0a0, DAT_006dd120, DAT_006dd158, DAT_006dd234;
extern "C" void FUN_0055c7dc(void*);
class DamageState80 : public BattleState80 {
public: float a, b, c;
    DamageState80(int id, const char* n) : BattleState80(id, n) {
        vt = &DAT_006dd0a0;
        c = 0.0f;
        b = 0.0f;
        a = 0.0f;
        FUN_0055c7dc(&a);
    }
};
struct D120 : DamageState80 {
    D120(int i, const char* n) : DamageState80(i, n) {
        vt = &DAT_006dd120;
    }
};

// --- 0x4C2290: constructor of battle state 9 (light damage)
// matches only with a pragma: #pragma O2
extern "C" void* FUN_004c2290(void* o) {
    return new (o) D120(9, "ACT_BTL_CHR_STATE_DAMAGE_LIGHT");
}

struct D158 : DamageState80 {
    D158(int i, const char* n) : DamageState80(i, n) {
        vt = &DAT_006dd158;
    }
};

// --- 0x4C2328: constructor of battle state 0xA (normal damage)
// matches only with a pragma: #pragma O2
extern "C" void* FUN_004c2328(void* o) {
    return new (o) D158(0xa, "ACT_BTL_CHR_STATE_DAMAGE_NORMAL");
}

struct D234 : DamageState80 {
    D234(int i, const char* n) : DamageState80(i, n) {
        vt = &DAT_006dd234;
    }
};

// --- 0x4C32CC: constructor of battle state 0xC (heavy damage, "B_BS")
// matches only with a pragma: #pragma O2
extern "C" void* FUN_004c32cc(void* o) {
    return new (o) D234(0xc, "ACT_BTL_CHR_STATE_DMG_HVY_B_BS");
}
