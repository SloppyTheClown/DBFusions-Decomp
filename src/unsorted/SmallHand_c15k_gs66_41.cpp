// armcc: 4.1
// c15k list 66: second-pass hand matches (armcc 4.1)
// gs list 66 matches (armcc 4.1)
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
// --- 0x586B2C: under the manager lock, find obj in the 12-slot table and return its record's +0x20 field
struct RecA6c { u8 p0[0x20]; u32 f20; u8 p24[0x30]; };
extern "C" void FUN_0017c93c(void* l);
extern "C" void FUN_0017c994(void* l);
struct Guard2c { void* m; Guard2c(void* l) : m(l) { FUN_0017c93c(l); } ~Guard2c() { FUN_0017c994(m); } };
struct MgrB2c { u8 p0[0xbc]; RecA6c* tbl; void* objs[12]; u32 count; u8 lock[1]; };
extern "C" int FUN_00586b2c(MgrB2c* o, void* obj, u32* out) {
    // both pointers must lie in user memory 0x00100000..0x3FFFFFFF; 0xE0E14826 = invalid-argument result
    if ((u32)obj - 0x100000 >= 0x3ff00000 || (u32)out - 0x100000 >= 0x3ff00000) return 0xe0e14826;
    Guard2c g(o->lock);
    int ret;
    u32 n = o->count;
    for (u32 i = 0; i < n; i++) {
        if (o->objs[i] == obj) {
            RecA6c* r = &o->tbl[i];
            ret = 0;
            *out = r->f20;
            return ret;
        }
    }
    ret = 0xd1614828;  // not-found result code
    return ret;
}

// --- 0x48029C: start (on != 0) or stop the looping sound; stopping also frees the voice and re-arms
struct Obj029c { u8 p0[0x13ac]; int soundId; int handle; int p13b4; int voice; };
extern "C" void* DAT_006fef08;
extern "C" void* FUN_00156104(void* table, int id);
extern "C" void FUN_004f7a4c(int, int);
extern "C" void FUN_0016e510(void* snd, int pause, int fade);
extern "C" void* FUN_004f562c();
extern "C" int FUN_004f5a50(void* snd, int id, float vol, int a, int b, int c);
extern "C" void FUN_0048029c(Obj029c* o, int on) {
    void* snd = FUN_00156104(DAT_006fef08, o->handle);
    if (on == 0) {
        FUN_004f7a4c(o->voice, 0);
        o->voice = -1;
        FUN_0048029c(o, 1);
    }
    if (snd != 0) {
        if (on != 0) FUN_0016e510(snd, 0, 0);
        else FUN_0016e510(snd, 1, 0);
        return;
    }
    if (on != 0) {
        o->handle = FUN_004f5a50(FUN_004f562c(), o->soundId, 1.0f, 0, -1, -1);
    }
}
