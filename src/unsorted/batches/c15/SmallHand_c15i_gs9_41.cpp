// armcc: 4.1
// Small game functions matched by hand (batch c15i, gs list 9, 2026-12-12) that match only with armcc 4.1.
extern "C" int FUN_00100418(char* buf, const char* fmt, ...);   // sprintf

// --- 0x598778: format a date/time as "YYYY:MM:DD hh:mm:ss" (separate locals; an int[6] spills differently)
extern "C" void FUN_005985d8(void* t, int* y, int* mo, int* d, int* h, int* mi, int* s);
extern "C" void FUN_00598778(void* t, char* out)
{
    int y, mo, d, h, mi, s;
    FUN_005985d8(t, &y, &mo, &d, &h, &mi, &s);
    FUN_00100418(out, "%04d:%02d:%02d %02d:%02d:%02d", y, mo, d, h, mi, s);
}

// --- 0x5d2be0: give a tree of nodes back to the pool's free list (child list first, recursive)
struct N5d2be0 { int p0; int p4; N5d2be0* x8; N5d2be0* xc; char x10[4]; };
struct P5d2be0 { int p0; N5d2be0* x4; };
extern "C" void FUN_001ad728(void* p);
extern "C" void FUN_005d2be0(P5d2be0* pool, N5d2be0* n)
{
    if (!n) return;
    do {
        FUN_005d2be0(pool, n->xc);
        N5d2be0* cur = n;
        N5d2be0* head = pool->x4;
        void* payload = n->x10;
        n = n->x8;
        cur->xc = head;
        FUN_001ad728(payload);
        pool->x4 = cur;
    } while (n);
}
