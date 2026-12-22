// EX fusion table lookups (matched by hand, 2026-12-18, armcc 5.04).
typedef unsigned int u32;

// One record of battle/pac/ex_fusion_chara_no_param (0x4C bytes).
struct ExFusionRecord {
    u32 resultId;        // +0
    u32 ingredientA;     // +4
    u32 ingredientB;     // +8
    char pad0C[0x4C - 0xC];
};

struct ExFusionTable {
    void* heap;              // +0
    ExFusionRecord* records; // +4
    u32 count;               // +8: file size / 0x4C
};

// Collect the EX fusions one character takes part in. `records` and `partners` are optional outputs. The capacity argument is never read (retail bug).
// noinline: the two lookups at the end only get retail's frame with this callee visible in the same file.
extern "C" __attribute__((noinline)) int FUN_005929b4(ExFusionTable* table, u32 characterId, ExFusionRecord** records, u32* partners, u32 capacity)
{
    if (characterId == 0x30000) characterId = 0; // the created character is stored as id 0
    int found = 0;
    for (u32 i = 0; i < table->count; i++) {
        if (table->records[i].ingredientA == characterId) {
            if (records) records[found] = &table->records[i];
            if (partners) partners[found] = table->records[i].ingredientB;
            found++;
        } else if (table->records[i].ingredientB == characterId) {
            if (records) records[found] = &table->records[i];
            if (partners) partners[found] = table->records[i].ingredientA;
            found++;
        }
    }
    return found;
}

// Cache of the EX fusions of the character looked up last.
struct ExFusionCache : ExFusionTable {
    int pad0C;                    // +0xC
    u32 characterId;              // +0x10: whose fusions are cached
    u32 found;                    // +0x14
    ExFusionRecord* records18[0x158]; // +0x18
    u32 partners[0x158];          // +0x578
};
struct ExFusionCacheOwner { char pad[0x2FC]; ExFusionCache* cache; };

// EX fusion record of `characterId` with `partner`, 0 when there is none.
extern "C" ExFusionRecord* FUN_00590824(ExFusionCacheOwner* owner, u32 characterId, u32 partner)
{
    ExFusionCache* t = owner->cache;
    if (t->characterId != characterId) {
        t->found = FUN_005929b4(t, characterId, t->records18, t->partners, 0x158);
        t->characterId = characterId;
    }
    for (u32 i = 0; i < t->found; i++)
        if (t->partners[i] == partner) return t->records18[i];
    return 0;
}

// Same lookup on the cache itself.
extern "C" ExFusionRecord* FUN_0042ff08(ExFusionCache* t, u32 characterId, u32 partner)
{
    if (t->characterId != characterId) {
        t->found = FUN_005929b4(t, characterId, t->records18, t->partners, 0x158);
        t->characterId = characterId;
    }
    for (u32 i = 0; i < t->found; i++)
        if (t->partners[i] == partner) return t->records18[i];
    return 0;
}
