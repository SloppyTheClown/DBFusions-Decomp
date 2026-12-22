// armcc: 4.1
// Static initializers of four nn::nex globals that keep one value per context (hand batch c17g).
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

#define CONTEXT_GLOBAL(INIT, OBJECT, DESTRUCTOR, GLOBAL, VALUE) \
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
    extern "C" void INIT() { FUN_003033b8(new (&OBJECT) GLOBAL, DESTRUCTOR, DAT_00100000); }
CONTEXT_GLOBAL(FUN_005a0e5c, DAT_00816fc0, FUN_005caccc, ContextGlobal816FC0, ContextValue816FC0)
CONTEXT_GLOBAL(FUN_005a0fb4, DAT_00885508, FUN_005cae18, ContextGlobal885508, ContextValue885508)
CONTEXT_GLOBAL(FUN_005a16a8, DAT_00816f4c, FUN_005cb028, ContextGlobal816F4C, ContextValue816F4C)
CONTEXT_GLOBAL(FUN_005a26ac, DAT_008854a4, FUN_005cb188, ContextGlobal8854A4, ContextValue8854A4)
