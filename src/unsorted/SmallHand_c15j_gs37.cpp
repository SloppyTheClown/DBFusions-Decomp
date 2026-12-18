// Game functions matched by hand (batch c15j, gs list 37, 2026-12-13, armcc 5.04).
// gs_37: small game functions matched by hand (armcc 5.04).
typedef unsigned char u8;
typedef unsigned int u32;

// --- 0x406F6C: deleting destructor: own vtable, destroy member at +0x1E4, base dtor, free
extern "C" void* DAT_006dc780[];                  // vtable of this class
extern "C" void FUN_00490a24(void* member);       // member dtor
extern "C" void* FUN_00515bd4(void* base);        // base dtor, returns this
struct Obj406f6c { void* vtable; char pad[0x1e4 - 4]; char member1e4[4]; };
extern "C" void FUN_00406f6c(Obj406f6c* self) {
    self->vtable = DAT_006dc780;
    FUN_00490a24(self->member1e4);
    operator delete(FUN_00515bd4(self));
}

// --- 0x477018: forward the sub-object at +0x2588 (and its +0/+4/+0xC fields) with mode 1 and {value, 0}
struct Pair477018 { int value; int zero; };
struct Sub477018 { char field0[4]; char field4[8]; char fieldC[4]; };
struct Obj477018 { char pad[0x2588]; Sub477018 sub; };
extern "C" void FUN_0056abfc(Sub477018* self, void* a, void* b, void* c, int mode, Pair477018 pair);
extern "C" void FUN_00477018(Obj477018* self, int value) {
    Pair477018 pair;
    pair.value = value;
    pair.zero = 0;
    Sub477018* sub = &self->sub;
    FUN_0056abfc(sub, sub->field0, sub->field4, sub->fieldC, 1 /* mode */, pair);
}

// --- 0x4B8AA4: store byte +0x25E5, then hand field +0x25E8 to the next function (armlink nop tail)
struct Obj4b8aa4 { char pad[0x25e5]; u8 byte25e5; char pad2[2]; void* ptr25e8; };
extern "C" void FUN_004b8ab4(void* p, int a);
extern "C" void FUN_004b8aa4(Obj4b8aa4* self, int a, u8 value) {
    self->byte25e5 = value;
    FUN_004b8ab4(self->ptr25e8, a);
}

// --- 0x599698: object 0x5C0 below the member, empty call (linker nop) then FUN_00163fc4
extern "C" void* FUN_00109d98(void* p);            // empty function
extern "C" void FUN_00163fc4(void* object);
extern "C" void FUN_00599698(char* member) {
    FUN_00163fc4(FUN_00109d98(member - 0x5c0));
}
