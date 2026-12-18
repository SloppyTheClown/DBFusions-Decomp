// armcc: 4.1
// FusionStudio-cited batch fs3 (library zone, armcc 4.1); names pending review
// Library-zone functions (0x100000-0x3FFFFF) matched by hand (list fs3,
// FusionStudio-cited, 2026-12-14). Names and layouts are placeholders; offsets
// come from the retail code. FusionStudio names are pending review.
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x12BA98: rewind the current command list (FusionStudio: GxCmdList_Rewind, pending review).
struct CmdList12ba98 {
    int p0;
    char* begin;      // +0x04: buffer start
    int size;         // +0x08: buffer size in bytes
    int fC, f10, f14;
    void* entries;    // +0x18: entry table (0x1c bytes each)
    int f1C;
    int entryCount;   // +0x20
    int f24, f28, f2C, f30, f34;
};
struct Owner12ba98 { char pad[0x9c]; CmdList12ba98* list; };
extern "C" Owner12ba98 DAT_0079bf30;
extern "C" char* DAT_006ff1ac; // current write pointer
extern "C" char* DAT_006ff1b0; // buffer end
extern "C" void __aeabi_memclr4(void* p, u32 n);
extern "C" void FUN_0012ba98()
{
    CmdList12ba98* list = DAT_0079bf30.list;
    if (list == 0) return;
    if (list->begin == 0 && list->entries == 0) return;
    __aeabi_memclr4(list->entries, list->entryCount * 0x1c);
    list->fC = 0;
    list->f10 = 0;
    list->entryCount = 0;
    list->f28 = 0;
    list->f14 = 0;
    list->f24 = 0;
    list->f34 = 0;
    list->f30 = 0;
    DAT_006ff1ac = list->begin;
    DAT_006ff1b0 = list->begin + list->size;
}

// --- 0x1245AC: resolve a handle through the hash table; optionally add a reference to it and its root
// (FusionStudio: Resource_ResolveHandle, pending review)
struct Res1245ac {
    char p0[0x42];
    u16 refs;          // +0x42
    char p44[0x8c - 0x44];
    int value;         // +0x8c
    char p90[0xb4 - 0x90];
    Res1245ac* parent; // +0xb4
};
struct Entry1245ac { u32 handle; Res1245ac* res; };
struct Table1245ac { Entry1245ac* entries; u32 count; };
static inline Res1245ac* Root1245ac(Res1245ac* r)
{
    while (r->parent) r = r->parent;
    return r;
}
extern "C" int FUN_001245ac(Table1245ac* table, u32 handle, int addRef)
{
    if (handle == 0 || handle == 0xffffffff) return 0;
    u32 i = (table->count - 1) & handle;
    if (table->entries[i].handle != handle) return 0;
    Res1245ac* res = table->entries[i].res;
    if (res == 0) return 0;
    if (addRef) {
        res->refs++;
        Res1245ac* root = Root1245ac(res);
        if (root != res) root->refs++;
    }
    return res->value;
}

// --- 0x17F070: first call: signal the event; otherwise open the named handle under the lock, signal, close it
extern "C" u32 FUN_003005e4(const char* s); // strlen
__svc(0x23) int SvcCloseHandle17f(u32 handle); // svc 0x23 = CloseHandle
struct Ctx17f070 { u8 ready; char p1[3]; const char* name; char p8[8]; u32 handle; char event[4]; };
struct Sys17f070 { int p0; int value; };
extern "C" Ctx17f070 DAT_006ff64c;
extern "C" Sys17f070 DAT_005e873c;
extern "C" char DAT_007a61b8[]; // lock
extern "C" void FUN_001601c8(void* lock);
extern "C" void FUN_00160204(void* lock);
extern "C" void FUN_00150f1c(void* out, const char* name, u32 len, int zero);
extern "C" void FUN_0016b068(void* ev, int v);
extern "C" u32 DAT_006ff65c;   // = DAT_006ff64c.handle (separate symbol in retail)
extern "C" char DAT_006ff660[]; // = DAT_006ff64c.event
static inline void Open17f070(const char* name) { FUN_00150f1c(&DAT_006ff65c, name, FUN_003005e4(name), 0); }
static inline void Close17f070(u32 h) { __nop(); SvcCloseHandle17f(h); }
extern "C" void FUN_0017f070()
{
    Ctx17f070* c = &DAT_006ff64c;
    if (c->ready) {
        FUN_0016b068(c->event, 1);
        return;
    }
    FUN_001601c8(DAT_007a61b8);
    Open17f070(c->name);
    *(u32*)c->event = c->handle;
    FUN_0016b068(DAT_006ff660, 1);
    Close17f070(c->handle);
    *(u32*)c->event = DAT_005e873c.value;
    FUN_00160204(DAT_007a61b8);
}

