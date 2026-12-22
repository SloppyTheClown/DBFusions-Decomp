// Static initialisers of file-scope objects that have a destructor (hand batch c17h), armcc 5.04.
// armcc collects file-scope constructors in one nameless function per source file; here each one is
// written as a named function with placement new. Class names are placeholders.
// FUN_003033b8 is the game's empty __aeabi_atexit. Where it is not the last call of an initialiser
// the linker put `mov r0, r0` in its place, hence Nop_Call.
// In the original the constructors were separate calls that were inlined late. A barrier at the end of
// a constructor (or volatile fields) keeps the same order of stores here.

typedef unsigned int u32;
typedef unsigned char u8;
typedef void (*Destructor)(void*);
inline void* operator new(u32, void* place) throw() { return place; }

extern "C" {
extern char DAT_00100000[];  // __dso_handle: the start of the image
int FUN_003033b8(void* object, Destructor destructor, void* dso);
void Nop_Call(void* object, Destructor destructor, void* dso);
void* __aeabi_vec_ctor_nocookie_nodtor(void* array, void* constructor, u32 size, u32 count);
}

#define STATIC_OBJECT(Type, object, destructor) \
    FUN_003033b8(new (&object) Type, destructor, DAT_00100000)

// A vtable pointer that the constructor stores like any other field.
struct TableOnly {
    void* table;
    TableOnly(void* t) : table(t) {}
};

struct ZeroWord {
    int value;
    ZeroWord() : value(0) {}
};

// --- 0x59B024: two cleared words
struct TwoZeros {
    ZeroWord first, second;
    TwoZeros() { __schedule_barrier(); }
};
extern "C" {
extern TwoZeros DAT_006ff680;
void FUN_002a7dbc(void*);
void FUN_0059b024() { STATIC_OBJECT(TwoZeros, DAT_006ff680, FUN_002a7dbc); }
}

// --- 0x59DD70: one cleared word
extern "C" {
extern ZeroWord DAT_006ffa94;
void FUN_002a8278(void*);
void FUN_0059dd70() { STATIC_OBJECT(ZeroWord, DAT_006ffa94, FUN_002a8278); }
}

// --- 0x59ED4C: only a vtable
extern "C" {
extern char DAT_006dbc24[];
extern TableOnly DAT_006fdc20;
void FUN_003e2aa8(void*);
void FUN_0059ed4c() { FUN_003033b8(new (&DAT_006fdc20) TableOnly(DAT_006dbc24), FUN_003e2aa8, DAT_00100000); }
}

// --- 0x59D3FC: the vtable is stored after the cleared byte
extern "C" char DAT_006da0f0[];
struct TableAndByte {
    void* table;
    struct ZeroByte { u8 value; ZeroByte() : value(0) {} } flag;
    TableAndByte() { table = DAT_006da0f0; __schedule_barrier(); }
};
extern "C" {
extern TableAndByte DAT_006fe13c;
void FUN_003b4170(void*);
void FUN_0059d3fc() { STATIC_OBJECT(TableAndByte, DAT_006fe13c, FUN_003b4170); }
}

// --- 0x59C9C4: an object with only a vtable, then one built by FUN_00570094
extern "C" char DAT_006e00d8[];
struct TableOnly741288 : TableOnly {
    TableOnly741288() : TableOnly(DAT_006e00d8) { __schedule_barrier(); }
};
extern "C" {
extern TableOnly741288 DAT_00741288;
extern char DAT_008aa3f8[];
void* FUN_00570094(void* object);
void FUN_00570190(void*);
void FUN_0059c9c4() {
    new (&DAT_00741288) TableOnly741288;
    FUN_003033b8(FUN_00570094(DAT_008aa3f8), FUN_00570190, DAT_00100000);
}
}

// The index pair of a list: cleared word and -1.
struct IndexPair {
    int first, second;
    IndexPair() : first(0), second(-1) {}
};

// --- 0x59DB18: an array of 0x53 entries of 0x518 bytes, then an object with a list at +0x2c
struct VolatileZero {
    volatile int value;
    VolatileZero(int start) : value(start) {}
};
struct EmbeddedList {
    VolatileZero count;
    IndexPair index;
    EmbeddedList() : count(0) {}
};
struct ObjectWithList {
    int unk0[11];
    EmbeddedList list;
    ObjectWithList() { __schedule_barrier(); }
};
extern "C" {
extern char DAT_007816a8[];
extern char FUN_00509d34[];
extern ObjectWithList DAT_0079bde8;
void FUN_0056c1d8(void*);
void FUN_0059db18() {
    __aeabi_vec_ctor_nocookie_nodtor(DAT_007816a8, FUN_00509d34, 0x518, 0x53);
    STATIC_OBJECT(ObjectWithList, DAT_0079bde8, FUN_0056c1d8);
}
}

// --- 0x59F160: two cleared words and two lists
struct VolatileZeros {
    volatile int first, second;
    VolatileZeros() : first(0), second(0) {}
};
struct List {
    volatile int count;
    IndexPair index;
    List() : count(0) {}
};
extern "C" {
extern VolatileZeros DAT_006fe94c;
extern List DAT_007714b4, DAT_007714c0;
void FUN_002a7ed0(void*);
void FUN_0059f160() {
    new (&DAT_006fe94c) VolatileZeros;
    Nop_Call(&DAT_006fe94c, FUN_002a7dbc, DAT_00100000);
    new (&DAT_007714b4) List;
    Nop_Call(&DAT_007714b4, FUN_002a7ed0, DAT_00100000);
    new (&DAT_007714c0) List;
    FUN_003033b8(&DAT_007714c0, FUN_002a7ed0, DAT_00100000);
}
}
