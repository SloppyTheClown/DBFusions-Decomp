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
extern "C" int FUN_005929b4(ExFusionTable* table, u32 characterId, ExFusionRecord** records, u32* partners, u32 capacity)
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
