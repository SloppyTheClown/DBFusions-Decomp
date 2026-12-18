// c15k list 61: second-pass hand matches
// gs_61 part c: second-pass hand matches, list_61.txt
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8;

// --- 0x48AD50: start the clash: the side whose check (0x476260) passes goes first, timer 1000, progress 0, play effect 0x11
struct Obj48ad50 { char p0[0x13dc]; u8 effectId; char p13dd[0x2220 - 0x13dd]; u8 side; char p2221[3]; void* a; void* b;
                   char p222c[0x276c - 0x222c]; int timer; float progress; char p2774[0x7ef0 - 0x2774]; void* effects;
                   void PlayEffect(u8 id); };
extern "C" int FUN_00476260(void* a);
extern "C" void FUN_004886bc(void* first, void* second);
extern "C" void FUN_00538324(void* effects, int id, int a, int b, int c);
// same body as 0x4850a4, inlined here
inline void Obj48ad50::PlayEffect(u8 id) { FUN_00538324(effects, id, -1, -1, -1); effectId = id; }
extern "C" void FUN_0048ad50(Obj48ad50* self) {
    void* first;
    void* second;
    if (FUN_00476260(self->a)) { first = self->a; self->side = 1; second = self->b; }
    else { first = self->b; self->side = 2; second = self->a; }
    FUN_004886bc(first, second);
    self->timer = 1000;
    self->progress = 0.0f;
    self->PlayEffect(0x11);   // 0x11: effect id
}

// --- 0x445240: true if any of the 0x100 records is present, has a value of at least `minimum` and passes this object's check (0x442fb8)
struct Owner445240;
extern "C" int FUN_0046e4cc(Owner445240* owner, int index);              // record present
extern "C" unsigned short FUN_0046d748(Owner445240* owner, int index);   // record value
extern "C" Owner445240* DAT_006fcdf4;
extern "C" int FUN_00442fb8(void* o, int index);
extern "C" int FUN_00445240(void* o, u32 minimum) {
    int found = 0;
    for (u32 i = 0; i < 0x100; i++) {   // 0x100 records
        if (FUN_0046e4cc(DAT_006fcdf4, i) && FUN_0046d748(DAT_006fcdf4, i) >= minimum && FUN_00442fb8(o, i)) { found = 1; break; }
    }
    return found;
}
