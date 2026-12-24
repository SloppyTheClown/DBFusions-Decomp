// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
// armcc-flags: --fpu=softvfp
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
struct Rs {
    u32 v;
    Rs(u32 x) : v(x) {
    }
    bool IsFailure() const {
        return (s32)(v & 0x80000000) < 0;
    }
    u32 Module() const {
        return (v & 0x3fc00) >> 10;
    }
    u32 Description() const {
        return v & 0x3ff;
    }
};
static inline bool IsSameResult(const Rs& a, const Rs& b) {
    return a.Module() == b.Module() && a.Description() == b.Description();
}
struct EntryKey {
    u32 parent;
    int length;
    const u16* name;
};
struct Value {
    u32 w[5];
};
extern "C" Rs FUN_005dc0a8(void*, void*, void*, const EntryKey*, u32 hash, const u16* name, u32 size);
extern "C" Rs FUN_005dc2d4(void*, void*, void*, const EntryKey*, u32 hash, const u16* name, u32 size);
static inline u32 RotateRight5(u32 h) {
    return (h >> 5) | (h << 27);
}
static inline u32 Hash(const EntryKey* key) {
    const u16* begin = key->name; const u16* end = begin + key->length; u32 parent = key->parent; u32 h = parent ^ 0x75bcd15;
    for (int i = 0; i < end - begin; i++) h = begin[i] ^ RotateRight5(h);
    return h;
}
static inline Rs GetDirectory(void* table, void* pos, void* val, const EntryKey* key) {
    const u16* name = key->name;
    return FUN_005dc0a8(table, pos, val, key, Hash(key), name, key->length * 2);
}
static inline Rs GetFile(void* table, void* pos, void* val, const EntryKey* key) {
    const u16* name = key->name;
    return FUN_005dc2d4(table, pos, val, key, Hash(key), name, key->length * 2);
}

// --- 0x5DC898: nn::fs HierarchicalRomFileTable: looks a directory entry up by key hash; if it is missing, tells "not found" from "is a file" (not in u45, was OPEN; `// armcc-flags: --fpu=softvfp`; calls 5dc0a8 and 5dc2d4 as externs only)
extern "C" Rs FUN_005dc898(char* tables, void* pos, void* val, const EntryKey* key) {
    Rs r = GetDirectory(tables, pos, val, key);
    if (!r.IsFailure()) return r;
    if (IsSameResult(r, Rs(0xc880446f))) {
        u32 filePos; Value file;
        r = GetFile(tables + 0x28, &filePos, &file, key);
        if (!r.IsFailure()) r = Rs(0xe0c04702);
        else if (IsSameResult(r, Rs(0xc880446f))) r = Rs(0xc8804471);
    }
    return r;
}
