// armcc: 4.1
// c15k list 59: second-pass hand matches (armcc 4.1)
// Small game functions matched by hand (batch c15k, gs list 59 part 2, armcc 4.1).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned long long u64;

// --- 0x57E730 --- set a name hash from a 64-bit id: the fixed hash 0xE0A13882 when the id is
// zero, otherwise the hash FUN_002a52a8 builds for it one level deeper.
// The by-reference parameters of the forwarding helper are what keep retail's register roles.
extern "C" int FUN_001462cc(void* hash, u32 value);
extern "C" int FUN_002a52a8(int owner, int kind, int index, int flag, u64 id, int depth);
static inline int BuildIdHash57e730(int owner, int kind, int index, const u64& id, int depth) {
    return FUN_002a52a8(owner, kind, index, 1, id, depth);
}
static inline int SetIdHash57e730(void* const& hash, const u64& id, int owner, const int& kind,
                                  int index, int depth) {
    if (id == 0) return FUN_001462cc(hash, 0xe0a13882);  // hash used for "no id"
    return FUN_001462cc(hash, BuildIdHash57e730(owner, kind, index, id, depth + 1));
}
extern "C" int FUN_0057e730(void* hash, const u64* id, int owner, int kind, int index, int depth) {
    return SetIdHash57e730(hash, *id, owner, kind, index, depth);
}

// ---------------------------------------------------------------- 0x104194
// System start-up step: unless already initialised, mark the flag, set up the
// 0x100-byte work block and register the 8-byte-aligned buffer; on success
// run the three follow-up initialisers. Returns the failing result code or 0.
extern "C" signed char FUN_00104c6c();                      // "already initialised" flag
extern "C" void FUN_0011d304(void* block, int size);
extern "C" int FUN_00104c7c(int kind, u32 address, int count);
extern "C" void FUN_0016b4a4();
extern "C" int FUN_0011da54(int enable);
extern "C" void FUN_0016b80c();
extern u8 DAT_006ff518[];        // start-up flags; byte 3 = "start-up in progress"
extern char DAT_007a614c[];      // 0x100-byte work block

extern "C" int FUN_00104194(u32 address)
{
    if (FUN_00104c6c())
        return 0;
    address &= ~7u;              // align down to 8 bytes
    DAT_006ff518[3] = 1;
    FUN_0011d304(DAT_007a614c, 0x100);
    int result = FUN_00104c7c(0x300, address, 0xf);   // 0x300 / 0xf: retail constants
    if ((int)(result & 0x80000000) < 0)               // failure bit of a result code
        return result;
    address = 0;                 // retail keeps this zero across the next call
    FUN_0016b4a4();
    FUN_0011da54(address);
    FUN_0016b80c();
    return 0;
}
