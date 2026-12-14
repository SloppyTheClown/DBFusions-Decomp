// Game functions matched by hand (batch c15j, gs list 47, 2026-12-13, armcc 5.04).
// Dragon Ball Fusions gs list 47 matches (armcc 5.04)
typedef unsigned int u32;
// --- 0x461D60: restart a handle with default fallback
struct Obj461d60 { int p0; int h; int a; int b; int c; };
extern "C" void* FUN_004f562c();
extern "C" int FUN_00594a98(void* g);
extern "C" int FUN_00594b4c(void* g);
extern "C" int FUN_004f5a50(void* g, int a, float speed, int b, int c, int d);
extern "C" void FUN_00461d60(Obj461d60* o, int a, int b) {
    int r = FUN_00594a98(FUN_004f562c());
    int s = FUN_00594b4c(FUN_004f562c());
    if (r != -1) { o->a = s; o->h = r; }
    if (a == -1) a = o->b;
    o->a = a;
    o->h = FUN_004f5a50(FUN_004f562c(), a, 1.0f /* default speed */, b, o->c, -1 /* no limit */);
}

// --- 0x522A3C: look up a hashed object, lazily allocate its buffer, bump the use count on it and on its root parent
typedef unsigned char u8; typedef unsigned short u16;
extern "C" void* FUN_0013f120(int heap, int size);
extern "C" void FUN_0013a690(void* buf, int a, int b, int heap);
struct Ob2a3c {
    int heap; u8 p4[0x3e]; u16 useCount; u8 p44[0x8c - 0x44]; int f8c; u8 p90[0xa8 - 0x90];
    void* buffer; int fac; u16 hb0; u8 bb2; u8 pb3; Ob2a3c* parent;
    Ob2a3c* Root() { Ob2a3c* r = this; while (r->parent) r = r->parent; return r; }
    void AddRef() { useCount++; }
    void EnsureBuffer(int x) {
        if (!buffer) {
            buffer = FUN_0013f120(heap, 0x128); // 0x128 = buffer size
            FUN_0013a690(buffer, f8c, x, heap);
            fac = x; hb0 = 1; bb2 = 1;
        }
    }
};
struct Ent2a3c { u32 key; Ob2a3c* obj; };
struct Hash2a3c { Ent2a3c* arr; u32 size; }; // size is a power of two
extern "C" void* FUN_00522a3c(Hash2a3c* h, u32 key, int x) {
    if (key != 0 && key != 0xffffffff) { // 0 / -1 = invalid key
        u32 idx = (h->size - 1) & key;
        if (h->arr[idx].key == key) {
            Ob2a3c* o = h->arr[idx].obj;
            if (o) {
                o->EnsureBuffer(x);
                o->AddRef();
                Ob2a3c* root = o->Root();
                if (root != o) root->AddRef();
                return o->buffer;
            }
        }
    }
    return 0;
}
