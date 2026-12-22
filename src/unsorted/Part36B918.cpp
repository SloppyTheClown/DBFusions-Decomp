// Base of the parts of the composite objects (vtable 0x6D868C): a handle with its own vtable
// (0x6DA2F8), and a list part that is cleared entry by entry.
typedef unsigned char u8;

struct Link373194 {
    virtual void Unused();
    u8 active;
    int first, second, id;
    Link373194() { Reset(); }
    void Reset() { active = 0; second = 0; first = 0; id = -1; }
};

// The handle is constructed in a base class of its own: retail stores the vtable of Part36B918 last.
struct PartBase {
    virtual void Unused();
    Link373194 link;
    PartBase() {}
};

struct Part36B918 : PartBase {
    virtual void Unused();
    Part36B918();
};

// --- 0x36B918
Part36B918::Part36B918() {}

struct Entry36BFC0 {
    int a, b;
    float c;
    void Clear() { b = 0; c = 0.0f; }
};

template <class T, int N> struct Array {
    T entries[N];
    unsigned int Size() const { return N; }
};

struct Part6D8674 : Part36B918 {
    virtual void Unused();
    long long f18;   // two words cleared together
    int f20;
    Array<Entry36BFC0, 32> list;
    int f1a4, f1a8, f1ac, f1b0, f1b4, f1b8;
    void Clear36B7BC();
};

// --- 0x36B7BC
void Part6D8674::Clear36B7BC()
{
    f18 = 0;
    f20 = 0;
    f1a4 = 0;
    unsigned int i = 0;
    do {
        __schedule_barrier();   // keeps the loop counting up
        list.entries[i].Clear();
        i++;
    } while (i < list.Size());
    f1a8 = 0;
    f1ac = 0;
    f1b0 = 0;
    f1b4 = 0;
    f1b8 = 0;
}
