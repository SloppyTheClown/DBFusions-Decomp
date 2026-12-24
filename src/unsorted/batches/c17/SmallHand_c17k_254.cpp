// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
namespace nn {
    class Result {
    public: u32 v;
        bool IsFailure() const {
            return (int)(v & 0x80000000) < 0;
        }
        u32 GetValue() const {
            return v;
        }
    }
    ;
    namespace err {
        namespace CTR {
            void ThrowFatalErrAll(Result, unsigned);
        }
    }
}
struct G711D84 {
    int m0;
    void* m4;
    void* m8;
};
extern "C" G711D84 DAT_00711d84;
extern "C" nn::Result FUN_0015fad0(void*);
struct O5786F4 {
    char pad[8];
    u8 m8;
};
static inline void ThrowIf(nn::Result r, unsigned int pc) {
    u32 failed = r.GetValue() >> 31;
    if (failed != 0) nn::err::CTR::ThrowFatalErrAll(r, pc);
}

// --- 0x5786F4: when the flag is set, resets the event through the global handle, throws on failure, clears the flag (twin of 578898)
extern "C" void FUN_005786f4(O5786F4* o) {
    if (o->m8) {
        nn::Result r = FUN_0015fad0(DAT_00711d84.m4);
        if (r.IsFailure()) ThrowIf(r, __current_pc());
        o->m8 = 0;
    }
}
struct Lock597 {
    int state;
};
extern "C" void FUN_0019ab20(Lock597 *lock);
extern "C" void FUN_0019ac0c(Lock597 *lock);
struct OptionalLock597 {
    Lock597 *lock;
    OptionalLock597(Lock597 *l, bool on) : lock(0) {
        if (on) {
            lock = l;
            FUN_0019ab20(lock);
            __schedule_barrier();
        }
    }
    ~OptionalLock597() {
        if (lock) {
            __memory_changed();
            FUN_0019ac0c(lock);
        }
    }
};
struct ListNode597 {
    ListNode597 *prev, *next;
};
struct ListIterator597 { int nodeOffset; ListNode597 *node; ListIterator597(int offset, ListNode597 *n) : nodeOffset(offset), node(n) {} int Owner() const { return (int)node - nodeOffset; }
    void Next() { char *at = (char *)node - nodeOffset; at += nodeOffset; node = ((ListNode597 *)at)->next; } };
struct LockedList597 { char unk0[0x50]; Lock597 lock; char unk54[0x18]; volatile u32 flags; int unk70[5]; ListNode597 head; int unk8C; volatile int nodeOffset;
    bool UsesLock() const { u32 bit = flags & 1; if (bit) bit = 1; return bit; } ListIterator597 Begin() { return ListIterator597(nodeOffset, head.next); } ListIterator597 End() { return ListIterator597(nodeOffset, &head); } };

// --- 0x597658: takes the lock when bit 0 of the flags is set, then walks the list to its end without doing anything (twin of 5976c4)
extern "C" void FUN_00597658(LockedList597 *list) {
    OptionalLock597 lock(&list->lock, list->UsesLock());
    ListIterator597 it = list->Begin();
    for (;;) {
        int end = list->End().Owner();
        if (it.Owner() == end) break;
        it.Next();
    }
}
struct O {
    char p[0x30];
    u32 max;
};
extern "C" long long FUN_00579224(int, void*, bool*);
extern "C" int FUN_005714bc(O*, int, void*, long long, u32);

// --- 0x578794: checks that the file size fits into the buffer, then loads that part of the file
extern "C" int FUN_00578794(O* o, int a, void* b, long long off, u32 len) {
    long long n = FUN_00579224(a, b, 0);
    if ((long long)o->max < n) return 0;
    return FUN_005714bc(o, a, b, off, len);
}
