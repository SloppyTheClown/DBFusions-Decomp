// armcc: 4.1
// Game functions matched by hand (batch c17k, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
struct Lock597 { int state; };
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
struct ListNode597 { ListNode597 *prev, *next; };
struct ListIterator597 {
    int nodeOffset;
    ListNode597 *node;
    ListIterator597(int offset, ListNode597 *n) : nodeOffset(offset), node(n) {}
    int Owner() const { return (int)node - nodeOffset; }
    void Next() {
        char *at = (char *)node - nodeOffset;
        at += nodeOffset;
        node = ((ListNode597 *)at)->next;
    }
};
struct LockedList597 {
    char unk0[0x50];
    Lock597 lock;             // 0x50
    char unk54[0x18];
    volatile u32 flags;       // 0x6C, bit 0: use the lock
    int unk70;
    ListNode597 head;         // 0x74
    int unk7C;
    volatile int nodeOffset;  // 0x80
    bool UsesLock() const {
        u32 bit = flags & 1;
        if (bit) bit = 1;
        return bit;
    }
    ListIterator597 Begin() { return ListIterator597(nodeOffset, head.next); }
    ListIterator597 End() { return ListIterator597(nodeOffset, &head); }
};

// --- 0x5976C4: takes the lock when bit 0 of the flags is set, then walks the list to its end without doing anything
extern "C" void FUN_005976c4(LockedList597 *list) {
    OptionalLock597 lock(&list->lock, list->UsesLock());
    ListIterator597 it = list->Begin();
    for (;;) {
        int end = list->End().Owner();
        if (it.Owner() == end) break;
        it.Next();
    }
}
