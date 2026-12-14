// Game functions matched by hand (batch c15i, gs list 12, 2026-12-13, armcc 5.04).
// Hand matches, gs list 12 (game functions 0x80-0x100 bytes), armcc 5.04
typedef unsigned int u32;

extern "C" void _ZdlPv(void* p);                           // operator delete
extern "C" int FUN_00303144(const char* a, const char* b); // strcmp
extern void* DAT_006fef00;                                 // resource manager / heap singleton
// Polymorphic object: vtable slot 1 (+4) is the deleting destructor
struct VObj { void (**vt)(VObj*); };

// --- 0x3f7d78: register this layout node in the owner's slot matching its name
struct Node3f7d { char p0[0x18]; char name[1]; };
struct Slots3f7d {
    char p0[0x14];
    Node3f7d* action1;
    Node3f7d* action2;
    Node3f7d* charPic;
    Node3f7d* speed;
    Node3f7d* ringout;
    Node3f7d* timer;
};
extern "C" void FUN_003f7d78(Node3f7d* node, Slots3f7d* slots)
{
    if (FUN_00303144(node->name, "Null_action01") == 0) slots->action1 = node;
    else if (FUN_00303144(node->name, "Null_action02") == 0) slots->action2 = node;
    else if (FUN_00303144(node->name, "Picture_char01") == 0) slots->charPic = node;
    else if (FUN_00303144(node->name, "Picture_timeline01_char01_speed_player01") == 0 ||
             FUN_00303144(node->name, "Picture_timeline01_char01_speed_enemy01") == 0) slots->speed = node;
    else if (FUN_00303144(node->name, "Null_ringout01") == 0) slots->ringout = node;
    else if (FUN_00303144(node->name, "Picture_timer01") == 0) slots->timer = node;
}

// --- 0x405a88: deleting destructor (frees two resources, deletes 64 + 16 owned objects)
struct Obj405a {
    void* vtbl;
    char p4[0x28];
    int m2c;
    int m30;
    VObj* objs34[64];
    VObj* objs134[16];
    char p174[4];
    void* res178;
    char p17c[0x1c];
    void* res198;
};
extern char DAT_006dc764[];  // this class's vtable
extern "C" void* FUN_004080b8(); // no arguments: returns the manager owning res198
extern "C" void FUN_001570d0(void* mgr, void* res);
extern "C" void FUN_0010cb48(void* heap, void* block);
extern "C" void* FUN_0051c194(void* self); // base-class destructor, returns self
extern "C" void FUN_00405a88(Obj405a* self)
{
    self->vtbl = DAT_006dc764;
    void* mgr = FUN_004080b8();
    if (self->res198) {
        FUN_001570d0(mgr, self->res198);
        self->res198 = 0;
    }
    if (self->res178) {
        FUN_0010cb48(DAT_006fef00, self->res178);
        self->res178 = 0;
    }
    for (int i = 0; i < 64; i++) {
        if (self->objs34[i]) self->objs34[i]->vt[1](self->objs34[i]);
        self->objs34[i] = 0;
    }
    for (int i = 0; i < 16; i++) {
        if (self->objs134[i]) self->objs134[i]->vt[1](self->objs134[i]);
        self->objs134[i] = 0;
    }
    self->m2c = 0;
    self->m30 = 0;
    _ZdlPv(FUN_0051c194(self));
}

// --- 0x43cb4c: play the "ptc_com" / "ptc_field" effects and the third resource's default
struct Obj43cb { char p0[0x70]; int com; int field; int third; };
extern "C" u32 FUN_00128c5c(const char* name);
extern "C" void* FUN_001245ac(void* mgr, int handle, int zero);
extern "C" void FUN_0050128c(void* res, u32 id, int zero);
extern "C" int FUN_00124698(void* mgr, int handle);
extern "C" void FUN_00500be4(void* res, int arg);
extern "C" void FUN_0043cb4c(Obj43cb* self)
{
    if (self->com) {
        u32 id = FUN_00128c5c("ptc_com");
        FUN_0050128c(FUN_001245ac(DAT_006fef00, self->com, 0), id, 0);
    }
    if (self->field) {
        u32 id = FUN_00128c5c("ptc_field");
        FUN_0050128c(FUN_001245ac(DAT_006fef00, self->field, 0), id, 0);
    }
    if (self->third) {
        int arg = FUN_00124698(DAT_006fef00, self->third);
        FUN_00500be4(FUN_001245ac(DAT_006fef00, self->third, 0), arg);
    }
}
