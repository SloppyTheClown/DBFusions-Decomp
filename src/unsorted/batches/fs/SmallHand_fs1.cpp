// FusionStudio-cited batch fs1 (armcc 5.04); names pending review
// Small functions from FusionStudio-cited list fs1 matched by hand with armcc 5.04
// (2026-12-14). Names and layouts are placeholders; offsets come from the retail
// code. FusionStudio names are pending review.
typedef unsigned int u32;
typedef unsigned char u8;

// --- 0x128C5C: CRC-32 of a C string with the table at 0x5E5154 (FusionStudio: Crc32, pending review).
extern "C" u32 DAT_005e5154[];
extern "C" u32 FUN_00128c5c(const char* s)
{
    u32 crc = ~0u;
    for (; *s; s++) {
        crc = DAT_005e5154[(*s ^ crc) & 0xff] ^ (crc >> 8);
    }
    return ~crc;
}

// --- 0x15D750 / 0x15D770 / 0x15D790: forward 4 register args plus a 3- or 4-word struct
// passed by value (FusionStudio: nngx_AddDisplayTransferCommand / nngx_AddMemoryFillCommand /
// nngx_AddTextureCopyCommand, pending review).
struct StackArgs3 { int e, f, g; };
struct StackArgs4 { int e, f, g, h; };
extern "C" int FUN_0016af28(int a, int b, int c, int d, StackArgs3 rest);
extern "C" int FUN_0015d750(int a, int b, int c, int d, StackArgs3 rest) { return FUN_0016af28(a, b, c, d, rest); }
extern "C" int FUN_0016ac64(int a, int b, int c, int d, StackArgs4 rest);
extern "C" int FUN_0015d770(int a, int b, int c, int d, StackArgs4 rest) { return FUN_0016ac64(a, b, c, d, rest); }
extern "C" int FUN_0016ada4(int a, int b, int c, int d, StackArgs4 rest);
extern "C" int FUN_0015d790(int a, int b, int c, int d, StackArgs4 rest) { return FUN_0016ada4(a, b, c, d, rest); }

// --- 0x1601C8: enter a recursive lock: take it unless this thread (TLS word) already owns
// it, then count (FusionStudio: RecursiveLock_Enter, pending review).
struct Lock1601c8 { int x0; u32 owner; int count; };
extern "C" void FUN_0015ff8c(Lock1601c8* lock);
static inline u32 GetThreadTls() { register u32 tls __asm("cp15:0:c13:c0:3"); return tls; }
extern "C" void FUN_001601c8(Lock1601c8* lock)
{
    if (!(GetThreadTls() == lock->owner)) {
        FUN_0015ff8c(lock);
        lock->owner = GetThreadTls();
    }
    lock->count++;
}

// --- 0x178D9C: store two indices and the sum of their table words (table entries start at +4)
// (FusionStudio: Jmdl_SetManagerIndexCache, pending review).
struct Obj178d9c { int a; int b; int sum; char pc[0xa0 - 0xc]; u8 xa0; char pa1[0xc4 - 0xa1]; char* table; };
extern "C" void FUN_00178d9c(Obj178d9c* o, int a, int b)
{
    o->a = a;
    int offA = 4 + a * 4;
    o->b = b;
    char* table = o->table;
    int offB = 4 + b * 4;
    int valueA = *(int*)(table + offA);
    o->sum = *(int*)(table + offB) + valueA;
    if (b >= 0) o->xa0 = 3; // state 3 once b is valid
}

// --- 0x595024: word +0xC of record (id) in the 0x28-byte records at +0x1C; the id is the
// u16 at the offset found in entry i of the u32 table at +0xC of the resource at +0x58.
struct Rec595024 { char p0[0xc]; int xc; char p10[0x28 - 0x10]; };
struct Res595024 { char p0[0x24]; int dataOffset; };
struct Obj595024 { char p0[0x1c]; Rec595024* records; char p20[0x58 - 0x20]; Res595024* res; };
extern "C" int FUN_00595024(Obj595024* o, int index)
{
    Res595024* r = o->res;
    char* base = (char*)r + r->dataOffset;
    char* entries = base + 0xc;
    char* entry = (char*)((u32*)entries)[index];
    int id = *(unsigned short*)(entry + (u32)base); // offset first gives retail's `ldrh r0, [r1, r0]`
    return o->records[id].xc;
}
