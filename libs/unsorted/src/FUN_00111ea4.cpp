// armcc: 4.1
// 0x111EA4. Returns FUN_001001cc() minus 0x14 (20). Reads like a size or
// count less a fixed 20-byte header; not identified yet.
extern "C" int FUN_001001cc();

extern "C" int FUN_00111ea4()
{
    return FUN_001001cc() - 0x14;
}
