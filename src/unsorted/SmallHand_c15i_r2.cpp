// Game functions matched by hand (batch c15i, near-miss retry 2, 2026-12-13, armcc 5.04).
// gs round r2 retry matches (armcc 5.04)
typedef unsigned char u8;
typedef unsigned int u32;

// --- 0x10411c: run four init steps (last callee declared long long so armcc keeps bl + pop like retail)
extern "C" void FUN_00104b68();
extern "C" void FUN_001043e0(int);
extern "C" void FUN_00104194(int);
extern "C" long long FUN_00104b24();
extern "C" int FUN_0010411c()
{
    FUN_00104b68();
    FUN_001043e0(0);
    FUN_00104194(0);
    return (int)FUN_00104b24();
}

// --- 0x109180: first call only: allocate the 2 MB work buffer if missing, init the sub-object, then load "logo"
// (buffer test inside an inline member keeps retail's global-load-first order)
struct G109180b { int p0; int m4; };
extern "C" void* DAT_006fd850;            // loader / archive object
extern "C" G109180b DAT_006fdc2c;         // global settings block, +4 passed to 0x111e24
extern "C" void* FUN_00128da4(int heapArg, int size);
extern "C" void FUN_00119f80(void* sub, void* buf, int size, int zero);
extern "C" void FUN_00111e24(void* sub, int a, void* sub60);
extern "C" int FUN_001125d4(void* g, const char* name, void* sub);
struct Obj109180 {
    char p0[4]; int heapArg; char sub8[0x58]; char sub60[4]; int m64; void* buffer; u8 started; // 0x68 buffer, 0x6c started
    void Alloc()
    {
        if (buffer == 0) {
            void* buf = FUN_00128da4(heapArg, 0x200000);  // 0x200000 = 2 MB work buffer
            buffer = buf;
            FUN_00119f80(sub8, buf, 0x200000, 0);
            FUN_00111e24(sub8, DAT_006fdc2c.m4, sub60);
        }
    }
};
extern "C" void FUN_00109180(Obj109180* self)
{
    if (self->started == 0) {
        self->started = 1;
        void* g = DAT_006fd850;
        self->Alloc();
        self->m64 = FUN_001125d4(g, "logo", self->sub8);
    }
}


// --- 0x38fe08: if the sub-object exists, store !a in its +0x3158 flag and call 0x358478 on it
struct Sub38fe08 { char p0[0x3158]; u8 x3158; };     // 0x3158 = inverted-a flag
struct Hi38fe08 { char p[0xfcc]; Sub38fe08* sub; };    // 0x33fcc = sub-object pointer
struct O38fe08 { char p0[0x33000]; Hi38fe08 hi; };     // 0x33000 = base of the high block (retail `add ip,r0,#0x33000`)
extern "C" void FUN_00358478(Sub38fe08* s, bool a, int b, int c, int d);
extern "C" void FUN_0038fe08(O38fe08* o, bool a, int b, int c)
{
    Sub38fe08* s = o->hi.sub;
    if (s) {
        bool v = !a;
        s->x3158 = v;
        s = o->hi.sub;                       // reloaded after the byte store (retail does too)
        FUN_00358478(s, a, b, -1, c);        // -1 = no index
    }
}


// --- 0x3cdf54: in state 2, a kind-1 event named "msg_button" moves to state 3 and plays the sound for 500 ms
// (if-chain + local copy of the event pointer gives retail's `mov r0,r1; add r0,r0,#0x1b0`)
extern "C" int FUN_00303144(const char* a, const char* b); // strcmp-like, 0 = equal
struct Obj3cdf54 { char p0[0x88]; u8 state; char p89[7]; int sound; }; // 0x88 state, 0x90 sound id (-1 = none)
struct Ev3cdf54 { char p0[0x1b0]; char name[0x20]; };                  // 0x1b0 = event name
extern "C" void* FUN_004f562c();                                       // sound manager
extern "C" void FUN_004f559c(void* snd, int id, int ms);
extern "C" int FUN_003cdf54(Obj3cdf54* self, Ev3cdf54* ev, int kind)
{
    if (self->state != 2) return 0;
    if (kind == 0) return 1;
    if (kind == 1) {
        Ev3cdf54* e = ev;
        if (FUN_00303144(e->name, "msg_button") == 0) {
            self->state = 3;
            if (self->sound != -1) FUN_004f559c(FUN_004f562c(), self->sound, 500); // 500 ms
        }
    }
    return 1;
}


// --- 0x3f191c: on a kind-1 "msg_button" event, set flag +0x140 if the current table entry is enabled
// (local copy of the event pointer and the stored 1 as a local give retail's register order)
struct E750e18 { char p0[0x30]; u8 enabled; char p31[3]; }; // 0x34-byte table entry, +0x30 enabled
extern "C" E750e18 DAT_00750e18[];
struct Obj3f19 { char p0[0x139]; u8 index; char p13a[6]; u8 flag140; }; // 0x139 table index, 0x140 flag
extern "C" int FUN_003f191c(Obj3f19* self, Ev3cdf54* event, int kind)
{
    if (kind == 1) {
        Ev3cdf54* e = event;
        if (FUN_00303144(e->name, "msg_button") == 0) {
            u8 one = 1;
            if (DAT_00750e18[self->index].enabled) self->flag140 = one;
        }
    }
    return 0;
}


// --- 0x46d310: set bit `bit` in the bit array at +0xae38
struct O46d310 { char p0[0xae38]; u32 words[1]; }; // 0xae38 = start of the bit array
extern "C" void FUN_0046d310(O46d310* o, u32 bit)
{
    u32 index = bit >> 5;   // 32 bits per word
    u32 shift = bit & 31;
    o->words[index] |= 1u << shift;
}


// --- 0x49009c / 0x490120 / 0x4900c8: set / clear one bit of the mask words at +0x40 / +0x44 (negative bit = ignored)
// (mask local + pointer to the word keeps retail's separate `lsl` before the load)
struct Mask49009c { char p0[0x40]; u32 bits40; u32 bits44; }; // two 32-bit masks
extern "C" void FUN_0049009c(Mask49009c* self, int bit)
{
    if (bit >= 0) { u32 m = 1u << bit; u32* p = &self->bits40; *p |= m; }
}
extern "C" void FUN_00490120(Mask49009c* self, int bit)
{
    if (bit >= 0) { u32 m = 1u << bit; u32* p = &self->bits44; *p |= m; }
}
extern "C" void FUN_004900c8(Mask49009c* self, int bit)
{
    if (bit >= 0) { u32 m = 1u << bit; u32* p = &self->bits40; *p &= ~m; }
}


// --- 0x4adeb0: create the singleton at 0x6fbf94 (0x2e4 bytes) on the given heap if it does not exist yet
// (throwing operator new: no null check after the allocation, like retail)
struct Heap;
namespace std { class bad_alloc; }
void* operator new(u32 size, Heap* heap) throw(std::bad_alloc);  // _ZnwjP4Heap
extern "C" void __aeabi_memclr4(void* p, u32 n);
extern "C" char DAT_006dcdd4[];                                    // vtable of Obj4adeb0
struct Obj4adeb0 {
    void* vt; char x4[0x2d0]; float a; u8 b; char p2d9[3]; float c; u8 d; u8 e;
    Obj4adeb0(float a_, float c_) { vt = DAT_006dcdd4; a = a_; b = 0; c = c_; d = 0; e = 0; __aeabi_memclr4(x4, 0x2d0); }
};
extern "C" Obj4adeb0* DAT_006fbf94;
extern "C" void FUN_004adeb0(Heap* heap, float a, float c)
{
    if (DAT_006fbf94 == 0) DAT_006fbf94 = new (heap) Obj4adeb0(a, c);
}


// --- 0x4e6ecc: look up the left/right palm bones of the model and create the attached object
struct S4e6ecc { char p0[0x2ec]; int x2ec; int x2f0; char p2f4[0x48]; int x33c; }; // 0x12ec/0x12f0 palm bones, 0x133c object
struct O4e6ecc { char p0[0x1000]; S4e6ecc s; };
extern "C" void* DAT_006fc118;                       // manager passed to 0x4e9d20
extern "C" int FUN_00128c5c(const char* s);          // name hash
extern "C" void* FUN_0042ea74(void* a);              // model of the actor
extern "C" int FUN_0010e2e4(void* m, int h);         // bone index by hash
extern "C" int FUN_004e9d20(void* g, O4e6ecc* o, void* a, void* b, float x, float y, float z);
extern "C" void FUN_004e6ecc(O4e6ecc* o, void* a)
{
    o->s.x2ec = FUN_0010e2e4(FUN_0042ea74(a), FUN_00128c5c("L_Hand_Palm"));
    o->s.x2f0 = FUN_0010e2e4(FUN_0042ea74(a), FUN_00128c5c("R_Hand_Palm"));
    o->s.x33c = FUN_004e9d20(DAT_006fc118, o, a, a, 0.0f, 99999.9f, 360.0f); // 99999.9 = far range, 360 = full angle
}


// --- 0x113bd8: find the entry (of 16, 0xa8 bytes each, starting at +4) whose key matches
// Defined here (noinline) so armcc knows this leaf needs no 8-byte stack alignment: 0x5096ac then gets retail's `str lr,[sp,#-4]!` frame.
struct Ent113bd8 { int x0; int key; char pad8[0xa0]; }; // 0xa8 = entry stride in retail
struct Tab113bd8 { int hdr; Ent113bd8 entries[16]; };   // 16 = retail unrolled compare count
extern "C" __attribute__((noinline)) Ent113bd8* FUN_00113bd8(Tab113bd8* self, int key)
{
    for (int i = 0; i < 16; i++)
        if (self->entries[i].key == key) return &self->entries[i];
    return 0;
}

// --- 0x5096ac: pointer to the sub-object at +0xc of the matching entry (0 if none)
extern "C" char* FUN_005096ac(Tab113bd8* self, int key)
{
    char* p = (char*)FUN_00113bd8(self, key);
    if (p) p += 0xc; // 0xc = sub-object offset inside the entry
    return p;
}


// --- 0x558c28: call 0x2fef5c with the manager's +0x30, the argument and the manager's +0x28 (manager DAT_006fe838)
// (both fields loaded into locals in that order give retail's load order)
struct Mgr558c28 { char p0[0x28]; int x28; char p2c[4]; int x30; };
extern "C" Mgr558c28 DAT_006fe838;
extern "C" int FUN_002fef5c(int a, void* b, int c);
extern "C" int FUN_00558c28(void* p)
{
    int a = DAT_006fe838.x30;
    int c = DAT_006fe838.x28;
    return FUN_002fef5c(a, p, c);
}


