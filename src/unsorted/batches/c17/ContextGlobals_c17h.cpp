// armcc: 4.1
// Static initializers of an nn::nex global that keeps one value per context (hand batch c17h), with other globals set up first.
// Class names are placeholders; they look like NEX's PseudoGlobalVariable<T>.
typedef unsigned char u8;
typedef unsigned int u32;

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
struct ContextGlobalList { void Add(ContextGlobalBase* global); };

extern "C" {
extern u32 DAT_00707650;               // number of contexts
extern ContextGlobalList DAT_00707758; // every global of this kind
extern char DAT_00100000[];            // __dso_handle: the start of the image
void FUN_003033b8(void* object, void (*destructor)(void*), void* dso); // empty __aeabi_atexit
}
inline void* operator new(u32, void* p) throw() { return p; }

// The same empty __aeabi_atexit where it is not the last call: the linker put `mov r0, r0` in its place.
extern "C" void Nop_Call(void* object, void (*destructor)(void*), void* dso);

#define CONTEXT_GLOBAL(INIT, FIRST, OBJECT, DESTRUCTOR, GLOBAL, VALUE) \
    struct VALUE : ContextValue { \
        VALUE(); \
        VALUE(int one) : ContextValue(one) {} \
        virtual void Virtual0(); \
    }; \
    struct GLOBAL : ContextGlobalBase { \
        VALUE* extraValues; \
        VALUE value; \
        VALUE initialValue; \
        virtual void Virtual0(); \
        GLOBAL() : value(1), initialValue(1) { \
            value = initialValue; \
            extraValues = 0; \
            DAT_00707758.Add(this); \
            AllocateExtraValues(); \
        } \
        void AllocateExtraValues() { \
            u32 count = DAT_00707650; \
            if (count > 1) { \
                if (count == (u32)-1) new VALUE[count]; \
                extraValues = (VALUE*)nn::nex::MemoryManager::Allocate(DAT_00707650 * sizeof(VALUE)); \
                for (u32 i = 0; i < DAT_00707650; i++) new (&extraValues[i]) VALUE(initialValue); \
            } \
        } \
    }; \
    extern "C" GLOBAL OBJECT; \
    extern "C" void DESTRUCTOR(void*); \
    extern "C" void INIT() { FIRST FUN_003033b8(new (&OBJECT) GLOBAL, DESTRUCTOR, DAT_00100000); }

// A global with only a vtable pointer and a zero word.
struct PlainGlobal { void* vtable; int word4; };
extern "C" {
extern PlainGlobal DAT_006ffec4;
extern char DAT_006d5554[];
extern char DAT_008170c4[];
extern char DAT_00817120[];
void FUN_002da26c(void*);
void FUN_002c8e30(void*);
void* FUN_001ac854(void* object, u32 flag);
}
static inline PlainGlobal* InitPlain(PlainGlobal* g, void* vtable) {
    g->vtable = vtable;
    g->word4 = 0;
    return g;
}
#define FIRST_5A0930 \
    Nop_Call(InitPlain(&DAT_006ffec4, DAT_006d5554), FUN_002da26c, DAT_00100000); \
    Nop_Call(FUN_001ac854(DAT_008170c4, 0x20000000), FUN_002c8e30, DAT_00100000); \
    Nop_Call(FUN_001ac854(DAT_00817120, 0x20000000), FUN_002c8e30, DAT_00100000);
CONTEXT_GLOBAL(FUN_005a0930, FIRST_5A0930, DAT_008170ec, FUN_005caf78, ContextGlobal8170EC, ContextValue8170EC)
