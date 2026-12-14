// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 25, 2026-12-13) that match only with armcc 4.1.
// gs list 25 (game functions 0x104-0x180 bytes): matched with armcc 4.1
typedef unsigned int u32;

// --- 0x56CEC0: shut down a system object: close its event handle, release sub-objects, tail-call 0x12A000
__svc(0x23) int SvcCloseHandle56c(u32 handle); // svc 0x23 = CloseHandle (3dbrew "SVC")
struct Handle56c {
    u32 handle;
    void Close() { if (handle != 0) { SvcCloseHandle56c(handle); handle = 0; } }
    ~Handle56c() { Close(); }
};
struct Part56cA;
struct Part56cB;
extern "C" void* FUN_00146c44(Part56cA* p); // Part56cA dtor (returns this)
extern "C" void* FUN_0015ecd0(Part56cB* p); // Part56cB dtor (returns this)
struct Obj56c {
    char p0[0x1c]; unsigned char ready; unsigned char started; char p1[2];
    Handle56c* event; char p2[0x38 - 0x24]; char list[8]; Part56cA* partA; void* bufA; Part56cB* partB; void* bufB;
};
extern "C" void* DAT_006fe928; // game heap
extern "C" void FUN_0014618c();
extern "C" int FUN_0015df18();
extern "C" void FUN_0012ca74();
extern "C" void FUN_0012cb38();
extern "C" void FUN_001570d0(void* heap, void* block);
extern "C" void FUN_001787ac(void* list);
extern "C" void FUN_0012a000();

extern "C" void FUN_0056cec0(Obj56c* self)
{
    if (self->started) {
        FUN_0014618c();
        self->started = 0;
    }
    if (self->event) {
        self->event->Close();
        delete self->event;
        self->event = 0;
    }
    if (FUN_0015df18()) FUN_0012ca74();
    if (!self->ready) FUN_0012cb38();
    if (self->partA) {
        operator delete(FUN_00146c44(self->partA));
        self->partA = 0;
    }
    if (self->bufA) {
        FUN_001570d0(DAT_006fe928, self->bufA);
        self->bufA = 0;
    }
    if (self->partB) {
        operator delete(FUN_0015ecd0(self->partB));
        self->partB = 0;
    }
    if (self->bufB) {
        FUN_001570d0(DAT_006fe928, self->bufB);
        self->bufB = 0;
    }
    FUN_001787ac(self->list);
    FUN_0012a000();
}
