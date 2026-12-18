// armcc: 4.1
// c15k list 61: second-pass hand matches (armcc 4.1)
// gs_61: second-pass hand matches (armcc 4.1), list_61.txt
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;

// --- 0x51C038: deleting destructor: unless already released, clear this object's handle in the system handle table and run the base cleanup
struct E51c038 { int key; int val; };
struct T51c038 { E51c038* base; u32 count;


};
struct S51c038 { char p0[0x33688]; T51c038 handles; };   // 0x33688: handle table inside the system object
struct G51c038 { int p0; S51c038* x4; };
struct O51c038 { void** vt; char p4[5]; u8 x9; char pa[0x26]; int x30; };
extern "C" void* DAT_006ded88[];
extern "C" G51c038 DAT_006fe7d4;
extern "C" void FUN_0052c910(O51c038* o);
extern "C" void _ZdlPv(void* p);
extern "C" void FUN_0051c038(O51c038* o)
{
    u8 released = o->x9;
    o->vt = DAT_006ded88;
    if (released == 0) {
        S51c038* sys = DAT_006fe7d4.x4;
        if (sys) {
            int h = o->x30;
            T51c038* t = &sys->handles;
            if (h != 0 && h != -1) {
                u32 i = (t->count - 1) & h;
                E51c038* e = t->base + i;
                if (e->key == h) e->key = 0;
            }
        }
        FUN_0052c910(o);
    }
    _ZdlPv(o);
}
