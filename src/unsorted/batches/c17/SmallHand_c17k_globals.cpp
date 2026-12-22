// armcc: 4.1
// Static initializers of an nn::nex global that keeps one value per context (hand batch c17k), with other globals set up first.
// Class names are placeholders; they look like NEX's PseudoGlobalVariable<T>.

#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
inline void* operator new(size_t, void* p) throw() { return p; }

namespace nn { namespace nex {
struct MemoryManager { static void* Allocate(u32 size); };
} }

// NEX's allocating base class. The sized operator delete[] gives arrays an 8-byte {size, count} header.
struct NexObject {
    static void* operator new[](u32 size) throw();
    static void operator delete[](void* p, u32 size);
    static void* operator new(u32, void* p) throw() { return p; }
};
struct ContextValue : NexObject {
    ContextValue(u8 one) { byte10 = one; byte8 = 0; word4 = 0; wordC = 0; }
    virtual void Virtual0();
    u32 word4;
    u8 byte8;
    u32 wordC;
    u8 byte10;
};
struct ContextGlobalBase {
    ContextGlobalBase();
    virtual void Virtual0();
    int unknown4;
};
struct ContextGlobalList { void Add(ContextGlobalBase* global); };

extern "C" {
void* FUN_00599848(u32);
extern u32 DAT_00707650;               // number of contexts
extern ContextGlobalList DAT_00707758; // every global of this kind
extern char DAT_00100000[];            // __dso_handle: the start of the image
void FUN_003033b8(void* object, void (*destructor)(void*), void* dso); // empty __aeabi_atexit
}
// The same empty __aeabi_atexit where it is not the last call: the linker put `mov r0, r0` in its place.
extern "C" void Nop_Call(void* object, void (*destructor)(void*), void* dso);

// Per-context global whose value is a ContextValue object. EL builds element i of the extra array.
#define VALUE_GLOBAL(GLOBAL, VALUE, EL) \
    struct VALUE : ContextValue { \
        VALUE(); \
        VALUE(int one) : ContextValue(one) { wordC = 0; } \
        virtual void Virtual0(); \
    }; \
    struct GLOBAL : ContextGlobalBase { \
        VALUE* extraValues; \
        VALUE value; \
        VALUE initialValue; \
        virtual void Virtual0(); \
        GLOBAL() : value(1), initialValue(1) { extraValues = 0; DAT_00707758.Add(this); Alloc(); } \
        VALUE* At(u32 i) { return &extraValues[i]; } \
        void Alloc() { \
            u32 count = DAT_00707650; \
            if (count > 1) { \
                if (count == (u32)-1) new VALUE[count]; \
                extraValues = (VALUE*)nn::nex::MemoryManager::Allocate(DAT_00707650 * sizeof(VALUE)); \
                for (u32 i = 0; i < DAT_00707650; i++) { EL; } \
            } \
        } \
    };
VALUE_GLOBAL(Ga, Va, new (extraValues + i) Va(initialValue))
VALUE_GLOBAL(Gb, Vb, new (At(i)) Vb(initialValue))

// Per-context global that holds a plain int.
#define INT_GLOBAL(N) \
    struct N : ContextGlobalBase { \
        int* extra; \
        int value; \
        int initial; \
        virtual void Virtual0(); \
        N(int v) { initial = v; value = initial; extra = 0; DAT_00707758.Add(this); Alloc(); } \
        void Alloc() { \
            u32 count = DAT_00707650; \
            if (count > 1) { \
                if (count == (u32)-1) FUN_00599848(count * 4); \
                extra = (int*)nn::nex::MemoryManager::Allocate(DAT_00707650 * 4); \
                for (u32 i = 0; i < DAT_00707650; i++) new (&extra[i]) int(initial); \
            } \
        } \
    };
INT_GLOBAL(Gc)
INT_GLOBAL(Gd)
INT_GLOBAL(Ge)

extern "C" {
extern char DAT_0088543c[], DAT_00885470[], DAT_00885414[], DAT_00885400[], DAT_00885428[];
void FUN_005cad7c(void*);
void FUN_005cac30(void*);
void FUN_005cb4f8(void*);
void FUN_005cb6ec(void*);
void FUN_005cb550(void*);
}

// --- 0x59D618: static initialisers of five per-context globals: two hold a ContextValue, three an int (0, 100, 0)
extern "C" void FUN_0059d618() {
    Nop_Call(new (DAT_0088543c) Ga, FUN_005cad7c, DAT_00100000);
    Nop_Call(new (DAT_00885470) Gb, FUN_005cac30, DAT_00100000);
    Nop_Call(new (DAT_00885414) Gc(0), FUN_005cb4f8, DAT_00100000);
    Nop_Call(new (DAT_00885400) Gd(100), FUN_005cb6ec, DAT_00100000);
    FUN_003033b8(new (DAT_00885428) Ge(0), FUN_005cb550, DAT_00100000);
}
