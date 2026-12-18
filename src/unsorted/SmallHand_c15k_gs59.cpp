// c15k list 59: second-pass hand matches
// Small game functions matched by hand (batch c15k, gs list 59, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;

// --- 0x58ae88: number of filled slots before the first empty one (6 = all filled)
struct Slot58ae88 { int unknown0; void* item; };
struct Obj58ae88 { char p0[0x18]; Slot58ae88 slots[6]; };  // 6 slots of 8 bytes from +0x18
extern "C" int FUN_0058ae88(Obj58ae88* self)
{
    int count = 0;
    for (int i = 0; i < 6; i++) {  // 6 = slot count
        if (self->slots[i].item == 0) break;
        count++;
    }
    return count;
}

// --- 0x590ed4: is the current entry usable (flag 0x10 set and both ids valid)
struct Entry590ed4 {
    int unknown0;
    int firstId;   // -1 = none
    int secondId;  // -1 = none
    char pc[0x14];
    u8 flags;      // 0x10 = in use
    char p21[0x228 - 0x21];  // 0x228 = entry size
};
struct Obj590ed4 {
    Entry590ed4* shared;     // entries 0..1
    Entry590ed4 own[7];      // entries 0xc.. live inside the object
    char pad[0xf20 - 4 - 7 * 0x228];
    u32 current;             // +0xf20: selected entry index
};
static inline Entry590ed4* GetEntry590ed4(Obj590ed4* self, u32 index)
{
    if (index >= 0xc) {  // 0xc = first index of the object's own entries
        index -= 0xc;
        return &self->own[index];
    }
    if (index >= 2) return 0;  // 2 = number of shared entries
    return &self->shared[index];
}
extern "C" bool FUN_00590ed4(Obj590ed4* self)
{
    Entry590ed4* entry = GetEntry590ed4(self, self->current);
    if ((entry->flags & 0x10) && entry->firstId != -1) {
        if (entry->secondId != -1) return true;
    }
    return false;
}

// --- 0x515ca4 / 0x516624: register the object with the scene manager, then (unless vslot 5 says it is
// busy) clear the new entry's pending bit 2 and, when its bit 1 is clear too, drop it from the pending list.
// __schedule_barrier() emits no code; without it armcc tail-calls FUN_0051c1e0 where retail has bl + pop.
struct EntryA515ca4 { char p0[0x44]; u8 flags; };  // 2 = pending, 1 = keep listed
struct EntryB516624 { char p0[0x28]; u8 flags; };  // same bits
struct Obj515ca4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int IsBusy();  // vtable slot 5 (+0x14)
    char p4[0x6c - 4];
    EntryB516624* entryB;  // +0x6c
    EntryA515ca4* entryA;  // +0x70
};
struct Link514b40 { Link514b40* prev; Link514b40* next; };
struct Manager6fe81c {
    char p0[0x28];
    Link514b40* dirtyHead; // +0x28
    Link514b40* dirtyTail; // +0x2c
    char p30[0x50 - 0x30];
    char registry[0x34];   // +0x50
    char pendingA[0x18];   // +0x84
    char pendingB[0x18];   // +0x9c
};
extern "C" Manager6fe81c* DAT_006fe81c;  // scene manager singleton
extern "C" EntryA515ca4* FUN_0052d318(void* registry, Obj515ca4* object, float a, float b, float c, float d);
extern "C" EntryB516624* FUN_0052d0e8(void* registry, Obj515ca4* object, float a);
extern "C" void FUN_0051c1e0(void* list, void* entry);
extern "C" void FUN_00515ca4(Obj515ca4* self, float a, float b, float c, float d)
{
    Manager6fe81c* manager = DAT_006fe81c;
    self->entryA = FUN_0052d318(manager->registry, self, a, b, c, d);
    if (!self->IsBusy()) {
        EntryA515ca4* entry = self->entryA;
        if (entry->flags & 2) {
            entry->flags &= ~2;
            if (!(entry->flags & 1)) FUN_0051c1e0(DAT_006fe81c->pendingA, entry);
        }
    }
    __schedule_barrier();
}
extern "C" void FUN_00516624(Obj515ca4* self, float a)
{
    Manager6fe81c* manager = DAT_006fe81c;
    self->entryB = FUN_0052d0e8(manager->registry, self, a);
    if (!self->IsBusy()) {
        EntryB516624* entry = self->entryB;
        if (entry->flags & 2) {
            entry->flags &= ~2;
            if (!(entry->flags & 1)) FUN_0051c1e0(DAT_006fe81c->pendingB, entry);
        }
    }
    __schedule_barrier();
}

// --- 0x514b40: append the object's link (+0x124) to the manager's dirty list unless it is already
// queued (flag 4) or flag 2 is set; then set flag 4
struct Obj514b40 { char p0[0x124]; Link514b40 link; char p12c[0x158 - 0x12c]; u8 flags; };
static inline void SetPrev514b40(Link514b40* link, Link514b40* prev) { link->prev = prev; }
static inline void SetNext514b40(Link514b40* link, Link514b40* next) { link->next = next; }
extern "C" void FUN_00514b40(Obj514b40* self)
{
    if (self->flags & 6) return;  // 4 = already queued, 2 = queueing blocked
    Manager6fe81c* manager = DAT_006fe81c;
    Link514b40* link = &self->link;
    if (manager->dirtyHead == 0) {
        manager->dirtyHead = link;
        manager->dirtyTail = link;
        SetPrev514b40(link, 0);
        SetNext514b40(link, 0);
    } else {
        SetNext514b40(manager->dirtyTail, link);
        SetPrev514b40(link, manager->dirtyTail);
        SetNext514b40(link, 0);
        manager->dirtyTail = link;
    }
    self->flags |= 4;
}

// --- 0x538b24: set the on/off state of every entry of the list; an entry
// whose state changes is switched on (FUN_0052c730) or off (FUN_0052c910)
typedef signed char s8;
extern "C" void FUN_0052c730(void* entry);
extern "C" void FUN_0052c910(void* entry);
struct Entry538b24 {
    char p0[0xa];
    s8 state;  // +0xa: 0 = off
    void Apply(s8 newState) {
        state = newState;
        if (newState == 0) {
            FUN_0052c910(this);
            return;
        }
        FUN_0052c730(this);
    }
    void SetState(s8 newState) {
        if (state != newState) Apply(newState);
    }
};
struct List538b24 {
    u32 count;
    char p4[0x2c - 4];
    Entry538b24** entries;  // +0x2c
};
extern "C" void FUN_00538b24(List538b24* list, s8 state) {
    for (u32 i = 0; i < list->count; i++) list->entries[i]->SetState(state);
}

// --- 0x502070: set value 0xf on the two parts (+0x1b8, +0x23c) of the
// current panel; a missing or busy panel passes a null part
struct Panel502070 {
    char p0[0x10];
    int busy;  // +0x10
    char p14[0x1b8 - 0x14];
    char partA[0x23c - 0x1b8];  // +0x1b8
    char partB[4];              // +0x23c
};
struct Entry6fd868 {
    Panel502070* object;  // +0
    char p4[0x18 - 4];
};
struct Root6fd868;
extern "C" void* FUN_00501ee8(void* object, void* which);  // part A getter (uses neither argument)
extern "C" void* FUN_00501e7c(void* object, void* which);  // part B getter
struct Root6fd868 {
    char p0[0x430];
    Entry6fd868 entries[9];  // +0x430, 0x18 bytes each; entries[1].object is the panel (+0x448)
    int current;             // +0x508
    // 0x48b0c4: part A (which != 0) or part B of the current entry's object.
    // The __nop() is a linker-removed call in retail.
    void* CurrentPart(void* which) {
        void* object = entries[current].object;
        if (which) return FUN_00501ee8(object, which);
        __nop();
        return FUN_00501e7c(object, which);
    }
};
extern "C" Root6fd868* DAT_006fd868;
extern "C" void FUN_00559aa0(void* part, int value);
static inline void* PartA502070() {
    Panel502070* panel = DAT_006fd868->entries[1].object;
    if (panel == 0 || panel->busy != 0) return 0;
    return panel->partA;
}
static inline void* PartB502070() {
    Panel502070* panel = DAT_006fd868->entries[1].object;
    if (panel == 0 || panel->busy != 0) return 0;
    return panel->partB;
}
extern "C" void FUN_00502070(void) {
    FUN_00559aa0(PartA502070(), 0xf);
    FUN_00559aa0(PartB502070(), 0xf);
}

// --- 0x383ccc: current entry of one of the two 400-entry tables (mode 1:
// the first, else the second); null when that table is empty
struct Entry383ccc {
    int words[53];  // 0xd4 bytes
};
struct Tables383ccc {
    int countA;
    Entry383ccc entriesA[400];
    int countB;  // +0x14b44
    Entry383ccc entriesB[400];
};
struct Obj383ccc {
    char p0[0x24];
    Tables383ccc* tables;  // +0x24
    char p28[0x266c - 0x28];
    int indexA;  // +0x266c
    int indexB;  // +0x2670
};
extern "C" Entry383ccc* FUN_00383ccc(Obj383ccc* self, int mode) {
    if (mode == 1) {
        Tables383ccc* tables = self->tables;
        if (!tables->countA) return 0;
        return &tables->entriesA[self->indexA];
    }
    Tables383ccc* tables = self->tables;
    if (!tables->countB) return 0;
    return &tables->entriesB[self->indexB];
}

// --- 0x472cd8: stop the object, then release its 4 handles at +0x1e4
// (the release loop is an inline member: written in the body it swaps r5/r6)
extern "C" char DAT_0077271c[];
extern "C" void* FUN_0055ece4(void* heapTable, void* handle);
extern "C" void FUN_0056840c(void* heap);
extern "C" void FUN_005012f4(void* handle);
struct Obj472cd8;
extern "C" void FUN_004f2748(Obj472cd8* self);
extern "C" void FUN_004f2b04(Obj472cd8* self, int flag);
struct Obj472cd8 {
    char p0[0x1e4];
    void* handles[4];  // +0x1e4
    void ReleaseHandles() {
        for (u32 i = 0; i < 4; i++) {
            if (handles[i]) {
                void* heap = FUN_0055ece4(DAT_0077271c, handles[i]);
                if (heap) {
                    FUN_0056840c(heap);
                    FUN_005012f4(handles[i]);
                }
                handles[i] = 0;
            }
        }
    }
};
extern "C" void FUN_00472cd8(Obj472cd8* self) {
    FUN_004f2748(self);
    FUN_004f2b04(self, 1);
    self->ReleaseHandles();
}

// --- 0x48b0c4: apply value to part A/B of the current entry by mode
// (0 FUN_00559a24, 1 FUN_00559930, else FUN_00559d08)
extern "C" void FUN_00559d08(void* part, int value);
extern "C" void FUN_00559a24(void* part, int value);
extern "C" void FUN_00559930(void* part, int value);
extern "C" void FUN_0048b0c4(void* which, int value, int mode) {
    void* part = DAT_006fd868->CurrentPart(which);
    switch (mode) {
    case 0: FUN_00559a24(part, value); break;
    case 1: FUN_00559930(part, value); break;
    default: FUN_00559d08(part, value); break;
    }
}
