// 0x408738: returns &table[index] for a global table of 0x128-byte entries
// (index * 0x128 is built as (i*5 + i*32) * 8). Entry layout unknown.
struct Entry408738 {
    unsigned char unknown[0x128];
};

extern "C" Entry408738 DAT_007630f0[];

extern "C" Entry408738* FUN_00408738(int index)
{
    return &DAT_007630f0[index];
}
