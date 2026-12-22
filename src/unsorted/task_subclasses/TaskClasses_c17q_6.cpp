// Constructors and destructors matched by hand (batch c17q, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
struct A { virtual void* Al(int, int); };
struct H { A* a; void* Al(int n, int k) { return a->Al(n, k); } };
struct O { H* h; int g; int n; int g1; void* x10; int x14; int x18; };
extern "C" int FUN_00578504(int);
extern "C" int FUN_00578510(int*, void*, int, int);

// --- 0x577C78: fetches the size, allocates the buffer and fills it
extern "C" void FUN_00577c78(O* o) {
    if (o->n > 0) {
        int r = FUN_00578504(o->n);
        o->x14 = r;
        if (!o->x10) o->x10 = o->h->Al(r, 0x20);
        FUN_00578510(&o->x18, o->x10, o->x14, o->n);
    }
}
