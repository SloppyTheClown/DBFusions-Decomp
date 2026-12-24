// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
// armcc-flags: --fpu=softvfp
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long long s64;
typedef int s32;
typedef u32 Pos;
struct Rs {
    u32 v;
    Rs() {
    }
    Rs(u32 x) : v(x) {
    }
    bool IsFailure() const {
        return (s32)(v & 0x80000000) < 0;
    }
};
#define RESULT_TRY(x) { Rs result = x; if (result.IsFailure()) return result; }
extern "C" Rs FUN_002a59ac(void*, s64, void*, u32);
extern "C" int FUN_00100926(const u16*, const u16*, u32);
struct Val {
    u32 w[3];
};
struct Element {
    u32 key;
    Val val;
    Pos next;
    u32 nameSize;
};
struct Zero {
    u32 v;
    Zero() : v(0) {
    }
};
struct Offset64 {
    u32 lo, hi;
    s64 Get() const {
        return (s64)(((unsigned long long)hi << 32) | lo);
    }
};
static inline s64 EntryOffset(const void* base, u32 pos) {
    const Offset64* o = (const Offset64*)base;
    s64 wide = pos;
    return o->Get() + wide;
}
static inline bool IsSameKey(const u32& a, const u32& b, u32 len, const u16* name, const u16* name2, u32 len2) {
    return a == b && len == len2 && FUN_00100926(name, name2, len / 2) == 0;
}
struct Storage {
    void* h;
    Rs Read(s64 p, void* b, u32 n) {
        return FUN_002a59ac(h, p, b, n);
    }
};
struct Table { s64 bucketOffset; u32 bucketCount; Storage bucketStorage; Offset64 entryOffset; u32 entrySize; Storage entryStorage;
    Rs ReadBucket(Pos* pos, u32 i) { s64 p = bucketOffset + i * 4; return bucketStorage.Read(p, pos, 4); }
    Rs ReadKeyValue(Element* e, void* aux, u32* size, const s64& offset) {
        *size = 0; s64 p = offset;
        RESULT_TRY(entryStorage.Read(p, e, sizeof(Element)));
        if (aux != 0 && size != 0) { *size = e->nameSize; if (e->nameSize > 0) RESULT_TRY(entryStorage.Read(p + sizeof(Element), aux, e->nameSize)); }
        return Rs(0);
    }
    Rs Find(Pos* out, Element* e, const u32* key, const u32& hash, const u16* const& name, const u32& len) {
        u32 size; Pos first; u32 bucket = hash % bucketCount; RESULT_TRY(ReadBucket(&first, bucket)); Pos pos = first;
        u8 buf[0x100];
        while (pos != 0xffffffff) {
            RESULT_TRY(ReadKeyValue(e, buf, &size, EntryOffset(&entryOffset, pos)));
            u32 size2 = size; u32 entryKey = e->key;
            if (IsSameKey(*key, entryKey, len, name, (const u16*)buf, size2)) { *out = pos; return Rs(0); }
            pos = e->next;
        }
        return Rs(0xc880446f);
    }
};

// --- 0x5DC0A8: nn::fs KeyValueRomStorage::GetInternal/FindInternal with a 12-byte value: finds the entry of (key, hash, name) in the hash table on disk, gives position and value (not in u45, was OPEN; `// armcc-flags: --fpu=softvfp`)
extern "C" Rs FUN_005dc0a8(Table* t_, Pos* out, Val* val, const u32* key_, u32 hash_, const u16* name_, u32 len_) {
    Table* t = t_; const u32* key = key_; u32 hash = hash_; const u16* name = name_; u32 len = len_; Pos at = Zero().v; Element e;
    RESULT_TRY(t->Find(&at, &e, key, hash, name, len));
    *out = at; *val = e.val;
    return Rs(0);
}
