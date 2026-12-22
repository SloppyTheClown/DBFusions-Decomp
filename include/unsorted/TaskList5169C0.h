// Base5169C0 seen as a list node: +4 / +8 are the links, owner +0x18 holds the two lists a node can
// be in and the byte at +0x1D says which one (0 = none, 1 = first list, else the second). Same class
// as in Task3F4B94.h, which only knows two unknown words there; do not include both in one file.
// The owner is cleared through a setter: armcc then loads a fresh 0 for it, as retail does.
#ifndef UNSORTED_TASKLIST5169C0_H
#define UNSORTED_TASKLIST5169C0_H

typedef unsigned int u32;
typedef unsigned char u8;

struct ListLink { ListLink* a; ListLink* b; };  // previous, next

struct LinkList {
    ListLink* first;
    ListLink* last;
    void Remove(ListLink* n) {
        if (n->a) n->a->b = n->b; else first = n->b;
        if (n->b) n->b->a = n->a; else last = n->a;
    }
};

struct TaskLists;

struct Base5169C0 : ListLink {
    virtual ~Base5169C0();  // 0x516A10
    int c, id, one;
    TaskLists* ow;
    u8 f1c;
    u8 f1d;
    void SetOw(TaskLists* o) { ow = o; }
};

struct TaskLists {
    int x0;
    LinkList a;
    LinkList b;
    inline void Remove(Base5169C0* t);
};

inline void TaskLists::Remove(Base5169C0* t) {
    if (t->f1d) {
        t->SetOw(0);
        if (t->f1d == 1) a.Remove(t); else b.Remove(t);
        t->f1d = 0;
    }
}

#endif
