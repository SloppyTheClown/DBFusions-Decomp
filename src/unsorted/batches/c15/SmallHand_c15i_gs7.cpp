// Small game functions matched by hand (batch c15i, gs list 7, 2026-12-12, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;

extern void* DAT_006fef00;  // file heap / archive manager global
extern void* DAT_006fecdc;  // load-option global passed to every file load

extern "C" void FUN_0010cb48(void* heap, void* file);
extern "C" int FUN_00100050(char* buf, int size, const char* fmt, ...);
extern "C" int FUN_00100094(wchar_t* buf, int size, const wchar_t* fmt, ...);
extern "C" void* FUN_00124574(void* heap, const char* path, int mode, void* arg);

// --- 0x389f64: reload talk_event/<name>.jprm into self->file
struct Obj389f64 { char p0[0x14]; void* file; };
extern "C" void FUN_00389f64(Obj389f64* self, const char* name)
{
    if (self->file) {
        FUN_0010cb48(DAT_006fef00, self->file);
        self->file = 0;
    }
    char path[0x40];  // 0x40 = buffer size passed to snprintf
    FUN_00100050(path, 0x40, "talk_event/%s.jprm", name);
    self->file = FUN_00124574(DAT_006fef00, path, 1, DAT_006fecdc);
}

// --- 0x3b3320: reload talk_event/talk_filename.jprm into self->file
extern "C" void FUN_003b3320(Obj389f64* self)
{
    if (self->file) {
        FUN_0010cb48(DAT_006fef00, self->file);
        self->file = 0;
    }
    self->file = FUN_00124574(DAT_006fef00, "talk_event/talk_filename.jprm", 1, DAT_006fecdc);
}

// --- 0x38a308: load tnm_battle/tnm.bin, then init the sub-object at +0x44c from a temp list
struct Obj38a308 { int m0; char p4[0x3e0]; void* file; char p3e8[0x64]; char sub44c[4]; };
struct Tmp38a308 { int first; int p4; int p8; };
extern "C" void FUN_003a0bdc(Tmp38a308* tmp, int zero, int m0);
extern "C" void FUN_003a0c70(Tmp38a308* tmp);
extern "C" int FUN_0058a1f0(int v);
extern "C" void FUN_00390438(void* sub, int v, int m0);
extern "C" void FUN_0038a308(Obj38a308* self, int mode)
{
    self->file = FUN_00124574(DAT_006fef00, "ui/param/tnm_battle/tnm.bin", mode, DAT_006fecdc);
    Tmp38a308 tmp;
    FUN_003a0bdc(&tmp, 0, self->m0);
    int m0 = self->m0;
    FUN_00390438(self->sub44c, FUN_0058a1f0(tmp.first), m0);
    FUN_003a0c70(&tmp);
}

// --- 0x38ae44: open the sound/<name>.acb + .awb pair for a source
struct Src38ae44 { int p0; char name[1]; };
struct Params38af14 { int a, b, c; void Set(int x, int y) { a = x; b = y; c = 0; } };
struct Obj38ae44 { char p0[4]; Src38ae44* src; char p8[4]; int cue; int voice; int p14; unsigned char active; char p19[0xb]; Params38af14 params; };
extern "C" int FUN_004f7edc(const char* acb, const char* awb, int c);
extern "C" void FUN_0038ae44(Obj38ae44* self, Src38ae44* src, int c)
{
    if (src == 0) return;
    self->src = src;
    char acb[0x40];
    char awb[0x40];
    FUN_00100050(acb, 0x40, "sound/%s.acb", src->name);
    FUN_00100050(awb, 0x40, "sound/%s.awb", self->src->name);
    self->cue = FUN_004f7edc(acb, awb, c);
}

// --- 0x38af14: stop and free what the source holds, open the new pair and store its two parameters
extern "C" void FUN_004f7a4c(int voice, int arg);
extern "C" void FUN_004f863c(int cue);
inline void Close38af14(Obj38ae44* self)
{
    const int& none = 0;  // the retail code keeps this 0 in a register over both calls
    if (self->voice) { FUN_004f7a4c(self->voice, none); self->voice = none; }
    if (self->cue) { FUN_004f863c(self->cue); self->cue = none; }
}
extern "C" void FUN_0038af14(Obj38ae44* self, Src38ae44* src, int a, int b)
{
    if (!src) return;
    Close38af14(self);
    FUN_0038ae44(self, src, 0);
    self->active = 1;
    self->params.Set(a, b);
}

// --- 0x38cc30: load every dragon_quiz param file named in self->names
struct Obj38cc30 { char p0[0x4918]; void* files[0x11]; int count; char names[8][0x40]; };
extern "C" void FUN_0038cc30(Obj38cc30* self)
{
    for (int i = 0; i < self->count; i++) {
        char path[0x40];
        FUN_00100050(path, 0x40, "ui/param/dragon_quiz/%s", self->names[i]);
        self->files[i] = FUN_00124574(DAT_006fef00, path, 1, DAT_006fecdc);
    }
}

// --- 0x38009c: mode-dependent pre-step (mode byte at +0xebe), then tail call
struct Obj38009c { char p0[0xebe]; u8 mode; };
extern "C" void FUN_003cc074(Obj38009c* self, int arg1, int arg2);
extern "C" void FUN_003cc204(Obj38009c* self, int arg1, int arg2);
extern "C" int FUN_003800ec(Obj38009c* self, int a, int b, int c);
extern "C" int FUN_0038009c(Obj38009c* self, int a, int b, int c)
{
    switch (self->mode) {
    case 1: FUN_003cc204(self, a, b); break;
    case 2: FUN_003cc074(self, a, b); break;
    }
    return FUN_003800ec(self, a, b, c);
}

// --- 0x3a945c / 0x3aa3c4: play the comm.acb cue when the menu is active
// Note: the float must be the 2nd parameter, otherwise the 1.0f pool word
// lands after the string (literal pool follows argument order).
struct Obj3a945c { char p0[0x30]; int m30; char p34[4]; u8 m38; u8 m39; };
extern "C" void* FUN_004f562c();
extern "C" void FUN_004f54c8(void* snd, float f, int a, int b, int c);
extern "C" int FUN_004f7a80(const char* name);
extern "C" void FUN_004f863c(int id);
extern "C" u8 FUN_003a945c(Obj3a945c* self)
{
    if (self->m38 == 1) {
        FUN_004f54c8(FUN_004f562c(), 1.0f, 500, 0, -1);  // 500 = fade time, -1 = all
        int id = FUN_004f7a80("sound/comm.acb");
        if (id != -1) FUN_004f863c(id);
    }
    return self->m39;
}

extern "C" u8 FUN_003aa3c4(Obj3a945c* self)
{
    if (self->m38 == 1 && self->m30 == 0x25) {  // 0x25 = state id taken from retail cmp
        FUN_004f54c8(FUN_004f562c(), 1.0f, 500, 0, -1);
        int id = FUN_004f7a80("sound/comm.acb");
        if (id != -1) FUN_004f863c(id);
    }
    return self->m39;
}

// --- 0x3bea90: reset the 8 slots (0x6c bytes each at +0x44c), then tail call
extern "C" void FUN_0037fd18(void* p);
extern "C" void FUN_003bd494(char* self);
extern "C" void FUN_003bead8(char* self, int zero);
extern "C" void FUN_003bea90(char* self)
{
    for (u32 i = 0; i < 8; i++) FUN_0037fd18(self + 0x44c + i * 0x6c);
    FUN_003bd494(self);
    return FUN_003bead8(self, 0);
}

// --- 0x3c551c: print a number (L"%u") into the layout pane with hash 0x83c292d1
struct Inner3c551c { char p0[0x64]; int m64; };
struct Mid3c551c { char p0[8]; Inner3c551c* m8; };
struct Obj3c551c { char p0[4]; Mid3c551c* m4; };
extern "C" void* FUN_0013cc5c(void* node, u32 hash, int arg);
extern "C" void FUN_0013cbe0(void* node, wchar_t* text, int a, int b);
extern "C" void FUN_003c551c(Obj3c551c* self, u32 v)
{
    wchar_t buf[0x40];
    FUN_00100094(buf, 0x40, L"%u", v);
    Inner3c551c* in = self->m4->m8;
    FUN_0013cbe0(FUN_0013cc5c(in, 0x83c292d1, in->m64), buf, 1, 0);  // pane name hash from retail pool
}

// --- 0x3cb3fc: refresh two sub-objects (+0x55c, +0xb9c) and call vtable slot 0x38
struct VObj3cb3fc { void (**vtable)(VObj3cb3fc*, int); };
struct M3cb3fc { char p0[8]; VObj3cb3fc* m8; };
struct Sub3cb3fc { char p0[4]; M3cb3fc* m4; char p8[4]; int mC; };
struct Obj3cb3fc { char p0[4]; char* m4; };
extern "C" void FUN_003ce8c0(void* p);
extern "C" void FUN_003cb694(Sub3cb3fc* p);
extern "C" void FUN_003cb454(Sub3cb3fc* p, int v, int one);
extern "C" void FUN_003cb3fc(Obj3cb3fc* self)
{
    FUN_003ce8c0(self->m4 + 0x55c);
    Sub3cb3fc* sub = (Sub3cb3fc*)(self->m4 + 0xb9c);
    FUN_003cb694(sub);
    VObj3cb3fc* o = sub->m4->m8;
    o->vtable[0x38 / 4](o, 1);  // slot 0x38 from retail ldr [r?, #0x38]
    return FUN_003cb454(sub, sub->mC, 1);
}
