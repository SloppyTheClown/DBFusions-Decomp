// Small game functions matched by hand (batch c15i, gs list 8, 2026-12-12, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
struct Heap;
void* operator new(u32 size, Heap* heap);
extern "C" void* DAT_006fef00;
extern "C" int DAT_006fecdc;
extern "C" int FUN_00100050(char* buf, int size, const char* fmt, ...);
extern "C" int FUN_00124574(void* loader, const char* path, int mode, int heap);
extern "C" void __aeabi_memclr4(void* p, u32 n);

extern "C" int FUN_001245ac(void* m, int h, int z);
extern "C" int FUN_00303144(void* names, const char* name);
struct Mdl43e { char p[0x17c]; };
struct Obj43e { char p0[0x1580]; Mdl43e* models; char p1584[0x4db4 - 0x1584]; int index; u8 visible; };
extern "C" void* FUN_005969cc(void* model, const char* name);
extern "C" void FUN_0055d5d4(void* node, u8 v, int a);

// --- 0x409e88: load sound/<name>.awb
extern "C" int FUN_00100050(char* buf, int size, const char* fmt, ...);
extern "C" void FUN_004f7794(const char* in, char* out, int size);
extern "C" int FUN_0013c3f8(void* m, int a, const char* name);
struct Obj409e { char p0[0x188]; char* name; int x18c; int x190; };
extern "C" void FUN_00409e88(Obj409e* self)
{
    char path[0x40];
    char name[0x40];
    if (self->name) {
        FUN_00100050(path, 0x40, "sound/%s.awb", self->name + 4);
        FUN_004f7794(path, name, 0x40);
        self->x190 = FUN_0013c3f8(DAT_006fef00, self->x18c, name);
    }
}

// --- 0x41aa1c: load the enemy collision for slot i once
extern "C" int FUN_00124574(void* loader, const char* path, int mode, int heap);
struct Obj41a { char p0[0x24]; int heap; };
extern "C" void FUN_0041aa1c(Obj41a* self, int i)
{
    char* slot = (char*)self + i * 0x58;   // 0x58-byte slots, collision handle at +0x58
    if (*(int*)(slot + 0x58) == 0) {
        char path[0x40];
        FUN_00100050(path, 0x40, "%s/col_%s.jcol", "adventure/comm/fobj/enemy", "enemy");
        *(int*)(slot + 0x58) = FUN_00124574(DAT_006fef00, path, 1, self->heap);
    }
}

// --- 0x461908: load <a>/field/<b>/<b>_root.bin
struct Obj4619 { char p0[0x20]; int heap; char p24[8]; int x2c; };
extern "C" void FUN_00461908(Obj4619* self, const char* dir, const char* name)
{
    char path[0x40];
    FUN_00100050(path, 0x40, "%s/field/%s/%s_root.bin", dir, name, name);
    self->x2c = FUN_00124574(DAT_006fef00, path, 1, self->heap);
}

// --- 0x464bc0: load adventure/field/<name i> into slot i
extern "C" const char* DAT_006fcec0[];
struct Obj464b { char p0[0x20]; int heap; char p24[0xc]; int* slots; };
extern "C" void FUN_00464bc0(Obj464b* self, int i)
{
    char path[0x40];
    FUN_00100050(path, 0x40, "adventure/field/%s", DAT_006fcec0[i]);
    self->slots[i] = FUN_00124574(DAT_006fef00, path, 1, self->heap);
}

// --- 0x47f7c8: load the four ex-skill / scout param packs
struct Obj47f { char p0[0x428]; int a; int b; int c; int d; };
extern "C" void FUN_0047f7c8(Obj47f* self, int unused, int mode, int heap)
{
    self->a = FUN_00124574(DAT_006fef00, "battle/pac/ex_skill_param.bin", mode, heap);
    self->b = FUN_00124574(DAT_006fef00, "battle/pac/ex_skill_equip_param.bin", mode, heap);
    self->c = FUN_00124574(DAT_006fef00, "battle/pac/ex_skill_locate_0.bin", mode, heap);
    self->d = FUN_00124574(DAT_006fef00, "battle/pac/scout_param.bin", mode, heap);
}
// --- 0x3eae54: attach window dragon 01 model to its null (left or right)
extern "C" void* FUN_0013cc54(void* root, u32 nameHash, int group);
extern "C" void FUN_003ec06c(void* node, const char* model, const char* null, int a, int b);
extern "C" void FUN_003eae54(void* root, int right)
{
    void* node = FUN_0013cc54(root, 0x650d487c, -1);   // name hash of the window node
    FUN_003ec06c(node, "Model_window_dra01", right == 0 ? "Null_window_dra01_0" : "Null_window_dra01_1", 2, 3);
    FUN_003ec06c(node, "Model_window_dra02", right == 0 ? "Null_window_dra02_0" : "Null_window_dra02_1", 2, 3);
}

// --- 0x440e9c: load adventure/event/<name>_fobj.bin and reset state
extern "C" void __aeabi_memclr4(void* p, u32 n);
struct Obj440e { int heap; char p4[0x2c]; int x30; u8 x34; char p35[0x17]; char* name; int x50; int x54; char x58[0x100]; };
extern "C" void FUN_00440e9c(Obj440e* self)
{
    char path[0x40];
    FUN_00100050(path, 0x40, "adventure/event/%s_fobj.bin", self->name);
    self->x50 = FUN_00124574(DAT_006fef00, path, 1, self->heap);
    self->x30 = 0;
    self->x34 = 0;
    self->x54 = 0;
    __aeabi_memclr4(self->x58, 0x100);
}

// --- 0x46e86c: load battle/comm/btl_floor_type.bin once
struct Obj46e { char p0[0x4984]; int floorType; };
extern "C" void FUN_0046e86c(Obj46e* self)
{
    if (self->floorType == 0) {
        char path[0x40];
        FUN_00100050(path, 0x40, "battle/comm/btl_floor_type.bin");
        int h = FUN_00124574(DAT_006fef00, path, 0, DAT_006fecdc);
        self->floorType = FUN_001245ac(DAT_006fef00, h, 0);
    }
}

// --- 0x46045c: load <a>/field/<b>/<b>_event.bin if it exists
extern "C" int FUN_0016e334(void* m, const char* path);
struct Obj4604 { char p0[0x2c]; int x2c; };
extern "C" void FUN_0046045c(Obj4604* self, const char* dir, const char* name)
{
    char path[0x40];
    FUN_00100050(path, 0x40, "%s/field/%s/%s_event.bin", dir, name, name);
    int h = FUN_0016e334(DAT_006fef00, path);
    if (h) h = FUN_00124574(DAT_006fef00, path, 1, DAT_006fecdc);
    self->x2c = h;
}

// --- 0x3eb434: like 0x3eae54 with modes 4/5
extern "C" void FUN_003eb434(void* root, int right)
{
    void* node = FUN_0013cc54(root, 0x650d487c, -1);   // name hash of the window node
    FUN_003ec06c(node, "Model_window_dra01", right == 0 ? "Null_window_dra01_0" : "Null_window_dra01_1", 4, 5);
    FUN_003ec06c(node, "Model_window_dra02", right == 0 ? "Null_window_dra02_0" : "Null_window_dra02_1", 4, 5);
}
// --- 0x3f3424: sync +0x8f0 to +0x8f4, update 5 sub-objects
extern "C" void FUN_003ae860(void* p, int v, int a, int b, int c);
extern "C" void FUN_0037fd18(void* p);
extern "C" void FUN_003b0cb8(void* p);
extern "C" void* FUN_003f3494(void* self);
struct Sub3f34 { char p[0x6c]; };
struct Obj3f34 { char p0[0x90]; char x90[0x644]; Sub3f34 subs[5]; int cur; int next; };
extern "C" void* FUN_003f3424(Obj3f34* self)
{
    if (self->cur != self->next) {
        self->cur = self->next;
        FUN_003ae860(self->x90, self->next, 0, 0, 1);
    }
    for (u32 i = 0; i < 5; i++) FUN_0037fd18(&self->subs[i]);
    FUN_003b0cb8(self->x90);
    return FUN_003f3494(self);
}

// --- 0x41d8e4: append an id to the u16 list at +4
extern "C" void* FUN_00422ef0(void* self);
extern "C" u16 FUN_00590664(void* p, int key);
extern "C" void* FUN_0041d92c(void* self);
struct List41d { int count; };
struct Obj41d { void* x0; List41d* list; };
extern "C" void* FUN_0041d8e4(Obj41d* self, int key)
{
    u16 id = FUN_00590664(FUN_00422ef0(self), key);
    List41d* l = self->list;
    int off = 4 + l->count * 2;   // u16 ids follow the count
    *(u16*)(off + (char*)l) = id;
    self->list->count++;
    return FUN_0041d92c(self);
}

// --- 0x42c490: set five flags and refresh both halves
struct Obj42c { char p0[0x350]; char x350[0xc]; u8 x35c; char p35d[0x3ef]; u8 x74c; char p74d[0x9b]; char x7e8[0xc]; u8 x7f4; char p7f5[0x39b]; u8 xb90; char pb91[0x53]; u8 xbe4; char pbe5[0x47]; void* xc2c; };
extern "C" void FUN_0042c4d4(void* p, void* q, int which);
extern "C" void FUN_0042c490(Obj42c* self, u8 v)
{
    self->x35c = v;
    self->x74c = v;
    self->x7f4 = v;
    self->xb90 = v;
    self->xbe4 = v;
    FUN_0042c4d4(self->xc2c, self->x350, 0);
    FUN_0042c4d4(self->xc2c, self->x7e8, 1);
}

// --- 0x43f9ec: show/hide the floor animation node
extern "C" void FUN_0043f9ec(Obj43e* self, u8 v)
{
    int i = self->index;
    if (i == -1) return;
    void* node = FUN_005969cc(&self->models[i], "btl_floor_anim");
    if (node) FUN_0055d5d4(node, v, 1);
}

// --- 0x49176c: ctor
struct Obj4917 { void* vt; int w[8]; void* x24; };
extern "C" Obj4917* FUN_0051c0b8(Obj4917* self);
extern "C" void* FUN_0041ece8();
extern "C" char DAT_006dccbc[];
extern "C" Obj4917* FUN_0049176c(Obj4917* self, int v)
{
    self->vt = (void*)v;
    for (int i = 0; i < 8; i++) self->w[i] = v;
    Obj4917* o = FUN_0051c0b8(self);
    o->vt = DAT_006dccbc;
    o->x24 = FUN_0041ece8();
    return o;
}

// --- 0x49b324: create the singleton at 0x6FBD28
struct Obj49b { void* vt; int w[15]; };
extern "C" Obj49b* DAT_006fbd28;
extern "C" char DAT_006dcd18[];
extern "C" void FUN_0049b324(Heap* heap)
{
    if (DAT_006fbd28 == 0) {
        Obj49b* o = (Obj49b*)operator new(0x40, heap);   // sizeof object
        o->w[10] = 0;
        o->vt = DAT_006dcd18;
        o->w[14] = 0;
        o->w[0] = 0; o->w[1] = 0; o->w[2] = 0; o->w[3] = 0; o->w[4] = 0;
        o->w[5] = 0; o->w[6] = 0; o->w[7] = 0; o->w[8] = 0; o->w[9] = 0;
        o->w[11] = 0; o->w[12] = 0; o->w[13] = 0;
        DAT_006fbd28 = o;
    }
}

// --- 0x3f1c98: boot screen setup
struct G6fdc2c { u8 x0; u8 x1; u8 x2; };
extern "C" G6fdc2c DAT_006fdc2c;
struct Obj3f1c { char p0[0x88]; char x88[4]; void* x8c; char p90[0x14]; char xa4[4]; void* xa8; char xac[0x8c]; u8 x138; u8 x139; u8 x13a; };
extern "C" void* FUN_003f2f10(Obj3f1c* self, u32 hash);
extern "C" void FUN_0038bb84(void* p, void* q);
extern "C" void FUN_0039f764(void* p, void* q, const char* fmt);
extern "C" void FUN_003d8304(void* p, int z);
extern "C" void FUN_003d838c(void* p);
extern "C" void FUN_003f1c98(Obj3f1c* self)
{
    DAT_006fdc2c.x1 = 1;
    DAT_006fdc2c.x0 = 1;
    FUN_0038bb84(self->x88, FUN_003f2f10(self, 0x1ed91fca));   // name hashes
    self->xa8 = FUN_003f2f10(self, 0x895f72a4);
    FUN_0039f764(self->xac, self->x8c, "ui/boot/%s.jtex");
    self->x13a = 1;
    self->x139 = DAT_006fdc2c.x2;
    FUN_003d8304(self->xa4, 0);
    FUN_003d838c(self->xa4);
}

// --- 0x492a64: find the 0xb4-byte entry with the given id
struct E492 { u16 id; char p[0xb2]; };
struct Obj492 { char p0[8]; E492* ents; u32 count; };
extern "C" E492* FUN_00492a64(Obj492* o, u32 id)
{
    u32 i = 0;
    while (i < o->count) {
        if (o->ents[i].id == id) return &o->ents[i];
        i++;
    }
    return 0;
}

