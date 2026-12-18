// Game function matched by hand (batch c15j, gs list 51, 2026-12-13, armcc 5.04); its one-instruction setter is linker-inlined (config linker_inlined.csv).
// armcc 5.04: 0x3DB7F4 uses the linker-inlined setter SetDof3db7f4 (linker_inlined.csv).
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
extern "C" void* DAT_006fef00;
extern "C" char* _ZN13Derived3F4B94C2Eiib(void* self, int hash, int arg, bool flag);
extern "C" char* _ZN13Derived3F4B94C2Eiib(void* self, int hash, int arg, bool flag);

// --- 0x3db7f4
extern "C" void* FUN_00128c5c(const char* name);
extern "C" void FUN_00352158(void* p, void* cb, void* arg);
extern "C" void FUN_003db698();
extern "C" void* FUN_001245ac(void* mgr, int id, int z);
extern "C" u32 FUN_00124698(void* mgr, int id);
extern "C" void* FUN_0011a558(u32 size, int heap);
extern "C" void FUN_002fef5c(void* dst, void* src, u32 size);
extern "C" int FUN_00156d18(void* p, int n);
struct Ent3db7f4 { int x0; char p4[0x1c]; };
struct In3db7f4 { char p0[0x9b0]; void* x9b0; };
struct Obj3db7f4 { int heap; char p4[0x7f0]; In3db7f4* x7f4; char p7f8[4]; int x7fc; Ent3db7f4* x800; u32 x804; };
// One-instruction setter (str r1,[r0,#0x9b0]) that armlink inlined: needs a linker_inlined.csv row.
extern "C" void SetDof3db7f4(In3db7f4* p, void* v);
extern "C" void FUN_003db7f4(Obj3db7f4* o)
{
    SetDof3db7f4(o->x7f4, FUN_00128c5c("DOF"));
    FUN_00352158(o->x7f4, (void*)FUN_003db698, o);
    void* src = FUN_001245ac(DAT_006fef00, o->x7fc, 0);
    o->x804 = FUN_00124698(DAT_006fef00, o->x7fc) >> 5;
    o->x800 = (Ent3db7f4*)FUN_0011a558(o->x804 << 5, o->heap);
    FUN_002fef5c(o->x800, src, o->x804 << 5);
    for (u32 i = 0; i < o->x804; i++) {
        o->x800[i].x0 = FUN_00156d18((char*)o->x800 + (4 + i * 32), 0x1c);
    }
}

