// armcc: 4.1
// c15k list 58 (armcc 4.1)
// List 58 matches (armcc 4.1).
typedef unsigned int u32;

// --- 0x4c21b8: deleting destructor: release the handle at +0xa4, notify the manager, free.
struct O4c21b8 { void** vt; char p4[0xa0]; int handle; };   // 0xa4: owned handle (0 = none)
extern "C" void* DAT_006dd0d8[];     // vtable of this class
extern "C" void* DAT_006fef08;       // manager singleton
extern "C" void FUN_004c66c4(void* handle);
extern "C" int FUN_00595628(void* mgr);
extern "C" void FUN_004f82e8(void);
void operator delete(void*);
static inline O4c21b8* Destroy4c21b8(O4c21b8* o)   // the complete-object destructor body
{
    o->vt = DAT_006dd0d8;
    if (o->handle) FUN_004c66c4(&o->handle);
    if (FUN_00595628(DAT_006fef08)) FUN_004f82e8();
    return o;
}
extern "C" void FUN_004c21b8(O4c21b8* o)
{
    operator delete(Destroy4c21b8(o));
}
