// Game functions matched by hand (batch c15j, gs list 22, 2026-12-13, armcc 5.04).
// List 22 hand matches (armcc 5.04): assorted game functions 0x9c-0xa4 bytes with pool.
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Heap;
#include <string.h>

extern "C" int FUN_00100050(char* buf, int size, const char* fmt, ...);   // snprintf
extern void* DAT_006fef00;                                                 // file system
extern "C" void* FUN_00124574(void* sys, const char* path, int mode, Heap* heap);   // load file
extern "C" int FUN_00451c6c(int id);
extern "C" int FUN_00451c7c(int id);

// --- 0x454e10: opens the "adventure" file for id if it exists
struct Obj454e { char p0[0x24]; void* f24; u16 h28; u8 b2a; void* f2c; };
extern const char DAT_004604c0[];   // path format "%s/.../%d..."
extern Heap* DAT_006fecdc;          // default heap
extern "C" int FUN_0016e334(void* sys, const char* path);   // file exists
extern "C" void FUN_00454fe0();
extern "C" void FUN_00454e10(Obj454e* self, int id)
{
    char path[0x40];
    int v = FUN_00451c6c(id);
    FUN_00100050(path, 0x40, DAT_004604c0, "adventure", v, v);
    if (FUN_0016e334(DAT_006fef00, path) == 0) {
        self->f2c = 0;
    } else {
        self->f2c = FUN_00124574(DAT_006fef00, path, 1, DAT_006fecdc);
    }
    self->f24 = (void*)FUN_00454fe0;
    self->h28 = 0;
    self->b2a = 0;
}

// --- 0x44a574 / 0x44a610: load the "adventure"/"camp" field object for id, callback at +0x30
struct Obj44a { char p0[0x24]; Heap* heap; int id28; int id2c; void (*cb30)(); char p34[0x18];
                short h4c; char b4e; char p4f; void* f50; char p54[0x258]; int f2ac; char buf2b0[0x100]; };
extern const char DAT_0044ae40[];   // path format
extern "C" void FUN_0044c74c();
extern "C" void FUN_0044a574(Obj44a* self, int id)
{
    char path[0x40];
    int v = FUN_00451c6c(id);
    FUN_00100050(path, 0x40, DAT_0044ae40, "adventure", v, v);
    self->f50 = FUN_00124574(DAT_006fef00, path, 1, self->heap);
    self->cb30 = FUN_0044c74c;
    self->h4c = 0;
    self->b4e = 0;
    self->f2ac = 0;
    memset(self->buf2b0, 0, 0x100);
    self->id28 = id;
}

extern "C" void FUN_0044a610(Obj44a* self, int id)
{
    char path[0x40];
    int v = FUN_00451c7c(id);
    FUN_00100050(path, 0x40, DAT_0044ae40, "camp", v, v);
    self->f50 = FUN_00124574(DAT_006fef00, path, 1, self->heap);
    self->cb30 = FUN_0044c74c;
    self->h4c = 0;
    self->b4e = 0;
    self->f2ac = 0;
    memset(self->buf2b0, 0, 0x100);
    self->id2c = id;
}

// --- 0x104474: shutdown: free the message table, close the system file, release managers and heaps
struct G6fd758 { int f0; int file4; int p8[2]; int f10; int heap14; int heap18; };
extern "C" G6fd758 DAT_006fd758;    // system globals: +4 file handle, +0x10 manager arg, +0x14/+0x18 heaps
extern "C" void* DAT_006fe9b8;      // message table object
extern "C" void* DAT_006fd850;
extern "C" void FUN_0010842c(void* p);          // message table dtor body
extern "C" void FUN_0010cb48(void* fs, int file);
extern "C" void FUN_00106dcc(void* p, int b);
extern "C" void FUN_00106d9c();
extern "C" void FUN_00108344();
extern "C" void FUN_001083f0();
extern "C" void FUN_001070e8();
extern "C" void FUN_0010e2c8();
extern "C" void FUN_00107060(int heap);         // destroy heap
extern "C" void FUN_001070b0();
extern "C" void FUN_00104474()
{
    void* msg = DAT_006fe9b8;
    FUN_0010842c(msg);
    operator delete(msg);
    FUN_0010cb48(DAT_006fef00, DAT_006fd758.file4);
    FUN_00106dcc(DAT_006fd850, DAT_006fd758.f10);
    FUN_00106d9c();
    FUN_00108344();
    FUN_001083f0();
    FUN_001070e8();
    FUN_0010e2c8();
    FUN_00107060(DAT_006fd758.heap14);
    FUN_00107060(DAT_006fd758.heap18);
    FUN_001070b0();
}

// --- 0x3e0c24: show the quest-clear logo node and play its sound
struct Node13c { char p0[0x64]; int group; char p68[0x2c]; float f94; };   // UI layout node, +0x64 child group
struct Holder13c { char p0[8]; Node13c* root; };
struct Owner13c { void* vt; Holder13c* holder; };
struct NodeVt3e0 { void* p0[14]; void (*f38)(Node13c*, int); };          // +0x38 set visible
extern "C" Node13c* FUN_0013cc5c(Node13c* root, u32 hash, int group);     // find child by hash
extern "C" void FUN_001257f4(Node13c* n, int anim, int b);                // play node anim
extern "C" int FUN_00128c5c(const char* name);                            // name hash
extern "C" void FUN_0011ed10(int hash, int b, int c, int d, int e, int f, int g);   // play sound
extern "C" void FUN_003e0c24(Owner13c* self)
{
    Node13c* root = self->holder->root;
    Node13c* n = FUN_0013cc5c(root, 0x58844e6e, root->group);   // 0x58844e6e: logo node hash (retail pool)
    (*(NodeVt3e0**)n)->f38(n, 1);
    FUN_001257f4(n, 0xa, 0);
    FUN_001257f4(n, 0, 0);
    FUN_0011ed10(FUN_00128c5c("CRI_SYS_DIR_QUEST_CLEARLOGO"), 0, 0, 0, 0, 0, -1);
}

// --- 0x41b64c: set slot value and load the common chara anim/timeline files for slot index
struct Slot41b { char p0[0x54]; void* f54; int p58; void* f5c; char p60[0x44]; int fa4; };   // 0x58-byte stride
struct Obj41b { char p0[0x24]; Heap* heap; };
extern "C" void FUN_0041a6b0(Obj41b* self, int index, int value);
extern "C" void FUN_0041b64c(Obj41b* self, int index, int value)
{
    FUN_0041a6b0(self, index, value);
    Slot41b* s = (Slot41b*)((char*)self + index * 0x58);
    s->fa4 = value;
    char path[0x40];
    FUN_00100050(path, 0x40, "chara/common/anim.jmot");
    s->f54 = FUN_00124574(DAT_006fef00, path, 1, self->heap);
    FUN_00100050(path, 0x40, "chara/common/timeline.jfmt");
    s->f5c = FUN_00124574(DAT_006fef00, path, 1, self->heap);
}

// --- 0x4c6000: is equipment slot 0xe filled with a kind-0x39 item (optionally checked against b)
// void* slot + obj copy: keeps 0xe in r6 and a in r5 like retail (int slot folds the constant)
struct Ent4c6 { char p0[0x104]; int kind; char p108[0x34]; int f13c; };
extern "C" void* DAT_006fbeec;   // item database
extern "C" int FUN_0058a30c(void* a, void* slot);
extern "C" int FUN_005893f4(void* a, void* slot);
extern "C" Ent4c6* FUN_0058f0d0(void* g, int id);
extern "C" int FUN_00477434(void* a, int v, int b);
extern "C" int FUN_004c6000(void* a, int b)
{
    void* slot = (void*)0xe;   // slot index 14
    void* obj = a;
    if (FUN_0058a30c(obj, slot)) {
        Ent4c6* e = FUN_0058f0d0(DAT_006fbeec, FUN_005893f4(obj, slot));
        if (e != 0 && e->kind == 0x39) {   // 0x39: item kind (retail cmp)
            if (b == 0 || FUN_00477434(obj, e->f13c, b))
                return 1;
        }
    }
    return 0;
}

// --- 0x3ca968: send a 'number' message for the key in p if the receiver knows it
// Rule D: the sub-struct address local k gives retail's add r4,r2,#4
struct Msg3ca { int f0, f4, f8, fc; };
struct Key3ca { int id; int f4; };
struct Arg3ca { int p0; Key3ca key; };
extern "C" void* FUN_00595844(void* o, int key, int* out);
extern "C" int FUN_0056af38(const char* s, int b);
extern "C" void FUN_0051d78c(void* o, Msg3ca* m);
extern "C" void FUN_003ca968(void* self, void* o, Arg3ca* p)
{
    Key3ca* k = &p->key;
    if (FUN_00595844(o, k->id, 0) == 0)
        return;
    Msg3ca m = { 0, 0, 0, 0 };
    char buf[8];
    m.f4 = k->id;
    FUN_00100050(buf, 8, "%d", 1);
    buf[7] = 0;
    m.f0 = FUN_0056af38(buf, k->f4);
    m.f8 = 0;
    m.fc = 0;
    FUN_0051d78c(o, &m);
}

