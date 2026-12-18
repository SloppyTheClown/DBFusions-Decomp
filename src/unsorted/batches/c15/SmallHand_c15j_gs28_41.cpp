// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 28, 2026-12-13) that match only with armcc 4.1.
// gs list 28: armcc 4.1 matches (0x57b808)
typedef unsigned short u16;

// --- 0x57b808: parse an 8-character wide string, 0 for any other length
extern "C" int FUN_00100958(const u16* s);   // wcslen
extern "C" int FUN_0057cd44(const u16* s, void* out);
extern "C" int FUN_0057b808(const u16* s, void* out)
{
    if (FUN_00100958(s) == 8)   // fixed 8-character form
        return FUN_0057cd44(s, out);
    return 0;
}
