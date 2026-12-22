// Game function matched by hand (batch c17e, 2026-12-18), armcc 5.04: 0x3EA808.
typedef unsigned char u8; typedef unsigned int u32;
// --- 0x3EA808: can the team pay for a partner of the given kind (below 0: any of the kinds 4..7)
struct Ref3ea { void* p; u8 owned; ~Ref3ea(); };
extern "C" void* FUN_00422ef0();
extern "C" const u32 DAT_005e471c[];
extern "C" void FUN_003f1e3c(void* tbl, u32 hash, u32* out);
extern "C" int FUN_0058f264(void* m, u32 kind);
extern "C" int FUN_0058ecb0(void* m, u32 kind, u32 slot);
extern "C" Ref3ea FUN_003a0bdc(int id, int v);
extern "C" u32 FUN_00587fe0(void* p);
extern "C" void FUN_00424038(void* m, void* p);
inline Ref3ea::~Ref3ea() { if (owned) FUN_00424038(FUN_00422ef0(), p); }
static inline u32 CostOf(const u32* c, u32 r) { return r < 5 ? c[r] : 0; }
static inline bool CanPay(u32 kind, int v, u32 need, const u32* c) { void* t = FUN_00422ef0(); u32 sum = 0; for (u32 i = 0; i < 5; i++) sum += CostOf(c, FUN_00587fe0(FUN_003a0bdc(FUN_0058ecb0(t, kind, i), v).p)); return sum <= need; }
extern "C" int FUN_003ea808(void* tbl, int v, int kind) {
    void* m = FUN_00422ef0();
    u32 need = 0; u32 cost[5];
    for (u32 i = 0; i < 5; i++) FUN_003f1e3c(tbl, DAT_005e471c[i], &cost[i]);
    FUN_003f1e3c(tbl, 0xf4bd3b80, &need);
    if (kind < 0) { for (u32 k = 4; k < 8; k++) if (FUN_0058f264(m, k) == 5 && CanPay(k, v, need, cost)) return 1; }
    else if (FUN_0058f264(m, kind) == 5 && CanPay(kind, v, need, cost)) return 1;
    return 0;
}
