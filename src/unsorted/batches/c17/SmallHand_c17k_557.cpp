// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
struct Vec3 {
    float x, y, z;
    Vec3() {
    }
    Vec3(const Vec3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
};
struct Pair {
    int first, second;
};
struct Trail;
struct Owner;
extern "C" void FUN_004c833c(Trail* trail, void* source, Owner* owner, const Vec3* position, float amount, Pair mode);
struct Owner {
    char p0[0x32a8];
    int trail;
    Trail* GetTrail() {
        return (Trail*)&trail;
    }
};
static inline void StartTrail(Owner* owner, void* source, Vec3 position, float amount, const Pair& mode) {
    Trail* trail = owner->GetTrail();
    FUN_004c833c(trail, source, owner, &position, amount, mode);
}

// --- 0x481FFC: starts the trail effect of an owner at a copy of the given position, with an amount and a mode
extern "C" void FUN_00481ffc(void* self, void* source, Owner* owner, const Vec3& position, float amount, Pair mode) {
    StartTrail(owner, source, position, amount, mode);
}
