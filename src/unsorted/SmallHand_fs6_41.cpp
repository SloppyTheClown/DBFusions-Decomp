// armcc: 4.1
// Hand-matched small functions, list fs6 (FusionStudio-cited starts, 2026-12-14).
// Library-zone functions (0x100000-0x3FFFFF) matched by hand on armcc 4.1 (list fs6,
// FusionStudio-cited, 2026-12-14). Names and layouts are placeholders; offsets
// come from the retail code. FusionStudio names are pending review.
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x148A00: build the three prefix/index tables of the model manager (FusionStudio: Jmdl_BuildPrefixIndexTables, pending review)
struct Src148a00 { char p0[6]; u8 packed; };
struct Mgr148a00 {
    char p0[0xc];
    u8 srcCount;            // +0x0c
    char pd[3];
    Src148a00* src[0x20];   // +0x10
    char p90[0x20];
    int* pairSizes;         // +0xb0
    char pb4[4];
    int* srcSizes;          // +0xb8
    u32 packedCount;        // +0xbc
    int* srcOffsets;        // +0xc0
    int* srcIndex;          // +0xc4
    int* pairOffsets;       // +0xc8
};
extern "C" void FUN_00148a00(Mgr148a00* m)
{
    m->srcOffsets[0] = 0;
    for (int i = 1; i < m->srcCount; i++)
        m->srcOffsets[i] = m->srcSizes[i - 1] + m->srcOffsets[i - 1];

    m->srcIndex[0] = 0;
    u8 packedSlot = 1;
    u8 plainSlot = 0;
    for (u32 i = 1; i < (u32)m->srcCount + 1; i++) {
        if (m->src[i - 1]->packed == 0) {
            m->srcIndex[i] = plainSlot;
            plainSlot = (u8)(m->packedCount + (u32)(plainSlot + 1));
        } else {
            m->srcIndex[i] = packedSlot++;
        }
    }

    u32 pairCount = (m->srcCount - m->packedCount) * (m->packedCount + 1);
    m->pairOffsets[0] = 0;
    for (u32 i = 1; i < pairCount; i++)
        m->pairOffsets[i] = m->pairSizes[i - 1] + m->pairOffsets[i - 1];
}
