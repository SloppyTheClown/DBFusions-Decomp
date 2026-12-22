// Static initialiser at 0x59D180: one global with a linked key object and a fixed name hash.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;

struct Link373194 {
    Link373194() { Reset(); }
    virtual void f();
    u8 active;
    int b, c;
    int id;
    void Reset() {
        active = 0;
        c = 0;
        b = 0;
        id = -1;
    }
};

struct KeyedLink {
    volatile int a;
    Link373194 link;
    volatile int key;
    volatile u8 x, y, z;
    KeyedLink() {
        a = 0;
        key = 0xc8d61f4c; // name hash, meaning unknown
        x = 0;
        y = 0;
        z = 0;
    }
};

KeyedLink DAT_00750d80;
