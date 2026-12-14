// Game functions matched by hand (batch c15j, gs list 36, 2026-12-13, armcc 5.04).
// Small game functions, list 36 (armcc 5.04).
typedef unsigned int u32;

// --- 0x40889c: signed byte +0xa0 of the object behind handle `id` in the handle table
// (slot = id & (capacity-1), entry id must equal id). A miss reads through a null object,
// as retail does. Reading the global's fields directly gives retail's ldrd; the offset local
// (4 = entry.object) gives retail's `mov r0,#4; add r0,r0,r1,lsl #3`.
struct Obj40889c { char p0[0xa0]; signed char kindA0; };
struct Ent40889c { int id; Obj40889c* object; };
struct Tab40889c { Ent40889c* entries; unsigned capacity; };   // capacity: power of two
extern "C" Tab40889c DAT_00762e90;
extern "C" int FUN_0040889c(int id)
{
    Obj40889c* o;
    if (id == 0 || id == -1) {   // 0 / -1: invalid handle values
        o = 0;
    } else {
        unsigned slot = (DAT_00762e90.capacity - 1) & id;
        if (DAT_00762e90.entries[slot].id == id) {
            int off = 4 + slot * 8;   // 4: Ent40889c::object, 8: entry size
            o = *(Obj40889c**)((char*)DAT_00762e90.entries + off);
        } else {
            o = 0;
        }
    }
    return o->kindA0;
}

// --- 0x4f7794: copy a string of at most `size` bytes from `in` to `out` (FUN_00145e24 takes
// the destination first); always returns 0.
extern "C" void FUN_00145e24(char* out, const char* in, int size);
extern "C" int FUN_004f7794(const char* in, char* out, int size)
{
    FUN_00145e24(out, in, size);
    return 0;
}
