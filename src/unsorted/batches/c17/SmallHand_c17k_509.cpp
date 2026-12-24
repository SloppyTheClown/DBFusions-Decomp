// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct Target {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void SetOwner(void* owner);
};
struct Entry {
    char pad_00[0x30];
    Target* target;
    char pad_34[0x38];
    Target* GetTarget() { return target; }
};
struct Owner {
    char pad_00[0x64];
    int index;
};
extern "C" void FUN_00380ec8(Entry*, int, int);
static inline void SetOwner(Target* target, void* owner) {
    if (target) target->SetOwner(owner);
}
static inline void Clear(Entry* const& entry, int value, void* owner) {
    SetOwner(entry->GetTarget(), owner);
}
static inline void Update(Entry* entries, int value, int const kind, Owner* const owner) {
    if (kind == 0) {
        FUN_00380ec8(entries, owner->index, value);
        return;
    }
    if (kind != 1) return;
    Clear(entries + owner->index, value, 0);
}

// --- 0x3818C8: depending on the kind, updates the entry with the given value or clears the owner of its target object
extern "C" void FUN_003818c8(void* unused, Owner* o, int k, int value, Entry* entries) {
    int kind = k;
    Owner* owner = o;
    Update(entries, value, kind, owner);
}
