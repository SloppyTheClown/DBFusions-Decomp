// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
namespace nn { namespace nex {
        struct MemoryManager { static void* Allocate(u32 size); };
    } }
struct NexObject {
    static void* operator new[](u32 size) throw();
    static void operator delete[](void* p, u32 size);
    static void* operator new(u32, void* p) throw() { return p; }
};
struct ContextValue : NexObject {
    ContextValue(int);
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
struct ContextGlobalList {
    void Add(ContextGlobalBase* global);
};
extern u32 DAT_00707650;
extern ContextGlobalList DAT_00707758;
extern char DAT_00100000[];
extern "C" void FUN_003033b8(void* object, void (*destructor)(void*), void* dso);
struct PG2 {
    void* a;
    int b;
    PG2(void* x, int y) : a(x), b(y) {
    }
};
inline void* operator new(u32, void* p) throw() {
    return p;
}
extern "C" void Nop_Call(void* object, void (*destructor)(void*), void* dso);
struct PlainGlobal {
    void* vtable;
    int word4;
};
extern PlainGlobal DAT_00707af4;
extern char DAT_006d4f1c[];
extern "C" void FUN_005ca598(void*);
static inline PlainGlobal* InitPlain(PlainGlobal* g, void* vtable) {
    PG2 t(vtable, 0);
    *(PG2*)g = t;
    return g;
}
#define FIRST_X Nop_Call(InitPlain(&DAT_00707af4, DAT_006d4f1c), FUN_005ca598, DAT_00100000);
struct ContextValue819AE0 : ContextValue {
    ContextValue819AE0();
    ContextValue819AE0(int one) : ContextValue(one) {
    }
    virtual void Virtual0();
};
struct ContextGlobal819AE0 : ContextGlobalBase {
    ContextGlobal819AE0* Self() {
        return this;
    }
    static void Init(ContextGlobal819AE0* g) {
        g->extraValues = 0;
    }
    static void Clear(ContextValue819AE0*& p) {
        p = 0;
    }
    ContextValue819AE0* extraValues;
    ContextValue819AE0 value;
    ContextValue819AE0 initialValue;
    virtual void Virtual0();
    ContextGlobal819AE0() : value(1), initialValue(1) {
        value = initialValue;
        extraValues = 0;
        DAT_00707758.Add(this);
        AllocateExtraValues();
    }
    ContextValue819AE0& At(u32 i) {
        return extraValues[i];
    }
    void AllocateExtraValues() {
        u32 count = DAT_00707650;
        if (count > 1) {
            if (count == (u32)-1) new ContextValue819AE0[count];
            extraValues = (ContextValue819AE0*)nn::nex::MemoryManager::Allocate(DAT_00707650 * sizeof(ContextValue819AE0));
            for (u32 i = 0; i < DAT_00707650; i++) new (&At(i)) ContextValue819AE0(initialValue);
        }
    }
};
extern "C" ContextGlobal819AE0 DAT_00819ae0;
extern "C" void FUN_005cb2e8(void*);

// --- 0x59FEE4: context global 819ae0 (CONTEXT_GLOBAL macro, also 0 with -4) with a plain {vtable, 0} global set first through a struct temporary; body only in b45025_body.txt
extern "C" void FUN_0059fee4() {
    FIRST_X FUN_003033b8(new (&DAT_00819ae0) ContextGlobal819AE0, FUN_005cb2e8, DAT_00100000);
}
