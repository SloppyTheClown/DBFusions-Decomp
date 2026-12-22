// Copy constructor and unit pair lookup, armcc 5.04 (hand batch c17h)

// Field of type T at byte offset n
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" char* FUN_0053c368(...);
extern "C" int DAT_006fec28[];
struct WordPair {
    int a, b;
    WordPair& operator=(const WordPair& o) {
        a = o.a;
        b = o.b;
        return *this;
    }
};

// Copy constructor: base part, then the settings from +0x1a8; +0x1d8 gets the default pair.
extern "C" char* FUN_005446d4(char* o, char* s) {
    o = FUN_0053c368(o);
    AT(int, o, 0) = 0x6df2a8;
    AT(WordPair, o, 0x1a8) = AT(WordPair, s, 0x1a8);
    AT(WordPair, o, 0x1b0) = AT(WordPair, s, 0x1b0);
    AT(int, o, 0x1b8) = AT(int, s, 0x1b8);
    AT(int, o, 0x1bc) = AT(int, s, 0x1bc);
    AT(WordPair, o, 0x1c0) = AT(WordPair, s, 0x1c0);
    AT(WordPair, o, 0x1c8) = AT(WordPair, s, 0x1c8);
    AT(WordPair, o, 0x1d0) = AT(WordPair, s, 0x1d0);
    AT(WordPair, o, 0x1d8) = *(WordPair*)DAT_006fec28;
    AT(WordPair, o, 0x1e0) = AT(WordPair, s, 0x1e0);
    AT(WordPair, o, 0x1e8) = AT(WordPair, s, 0x1e8);
    AT(int, o, 0x1f0) = AT(int, s, 0x1f0);
    AT(WordPair, o, 0x1f4) = AT(WordPair, s, 0x1f4);
    AT(WordPair, o, 0x1fc) = AT(WordPair, s, 0x1fc);
    AT(WordPair, o, 0x204) = AT(WordPair, s, 0x204);
    AT(WordPair, o, 0x20c) = AT(WordPair, s, 0x20c);
    AT(int, o, 0x224) = AT(int, s, 0x224);
    return o;
}

template <class T> static inline const T& IdR(const T& x) {
    return x;
}

typedef void (*Nop3F)(void*, void*, void*);
extern "C" int FUN_00588454(void*);
extern "C" int FUN_0058a2f4(void*);
extern "C" int FUN_0058799c(void*);
extern "C" int FUN_0058a4f0(void*, int, int, int);
extern "C" void FUN_00410b6c(void*);
extern "C" void FUN_00410db4(void*);
struct O411 {
    char p[0x30];
    int key, n;
    int a[2];
    int x40;
};
static inline void Add411(O411* o, int v) {
    if (v) {
        o->a[o->n] = v;
        o->n++;
    }
}

// Looks up the entries of two units for a new key and refreshes the view.
extern "C" void FUN_00411690(O411* o, int key, void* a, void* b) {
    if (o->key == key)
        return;
    o->n = 0;
    o->key = key;
    o->x40 = 0;
    int ka = FUN_00588454(a);
    if (ka == 0x30000 || ka == 0x300000)
        ka = 0;
    int kb = FUN_00588454(b);
    int la = FUN_0058a2f4(a);
    Add411(o, FUN_0058a4f0(o, ka, la, FUN_0058799c(a)));
    int lb = FUN_0058a2f4(b);
    Add411(o, FUN_0058a4f0(o, kb, lb, IdR(FUN_0058799c(b))));
    FUN_00410b6c(o);
    FUN_00410db4(o);
}
