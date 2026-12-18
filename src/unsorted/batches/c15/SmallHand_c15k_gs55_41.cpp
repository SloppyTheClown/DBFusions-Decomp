// armcc: 4.1
// c15k list 55: second-pass hand matches (armcc 4.1)
// list 55 (armcc 4.1 matches)
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x599794: called on the second base (at +0x2560) of its owner: register an entry under a
// fixed key, then hand the entry and the owner's lookup to the follow-up.
struct Owner599794;
extern "C" char DAT_00772420[]; // passed twice (name / label)
extern "C" char DAT_0077242c[];
extern "C" int FUN_00500d54(u32 key, int a, int size, char* c, char* d, char* e, int f, int g, int h, int i, int j, int k);
extern "C" int FUN_0042ea74(Owner599794* owner);
extern "C" int FUN_0050134c(int entry, int lookup);
struct Base599794 { char pad[0x2560]; };
struct Sub599794 { int first; };
struct Owner599794 : Base599794, Sub599794 { };
// owner first, entry second: keeps the owner in r4 and the entry in r5
static inline int Finish599794(Owner599794* owner, int entry)
{
    return FUN_0050134c(entry, FUN_0042ea74(owner));
}
extern "C" int FUN_00599794(Sub599794& sub)
{
    // reference downcast: no null check on the -0x2560 adjustment
    Owner599794* owner = static_cast<Owner599794*>(&sub);
    return Finish599794(owner, FUN_00500d54(0xcea02d9a /* entry key (name hash) */, 0, 0x500000,
                                            DAT_00772420, DAT_00772420, DAT_0077242c, 1, 0, 1, 0, 0, -1));
}
