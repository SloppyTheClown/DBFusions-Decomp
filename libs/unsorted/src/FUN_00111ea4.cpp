// armcc: 4.1
// 0x111EA4. Returns FUN_001001cc() minus 0x14 (20). Reads like a size or
// count less a fixed 20-byte header; not identified yet.
extern "C" int FUN_001001cc(void* array, void (*construct)(), int entry_size, int count);

extern "C" int FUN_00111ea4(void* array, void (*construct)(), int entry_size, int count)
{
    return FUN_001001cc(array, construct, entry_size, count) - 0x14;
}
