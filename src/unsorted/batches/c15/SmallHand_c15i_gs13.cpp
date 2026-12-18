// Game functions matched by hand (batch c15i, gs list 13, 2026-12-13, armcc 5.04).
// Small game functions 0x80-0x100 bytes matched by hand (gs list 13, armcc 5.04)
typedef unsigned int u32;
typedef unsigned char u8;
struct Game6fbeec;
extern "C" Game6fbeec* DAT_006fbeec;
extern "C" float FUN_00593fdc(Game6fbeec* g);
extern "C" float FUN_00593ef8(Game6fbeec* g);
struct SoundSub4cb { u8 p0[0x1c]; u8 flag; };
struct Sound6fdc24 { char p0[0x1064]; SoundSub4cb sub; char p1081[0x8214 - 0x1081]; char player[4]; };
extern "C" Sound6fdc24* DAT_006fdc24;
extern "C" void FUN_003d2194(void* player, u32 id);
// --- 0x47a034: once the first value drops below half of the second, step state 1->2 / 4->5 and play a cue
struct Obj47a { char p0[0x38]; u8 state; };
extern "C" void FUN_0047a034(Obj47a* self)
{
    float total = FUN_00593fdc(DAT_006fbeec);
    float now = FUN_00593ef8(DAT_006fbeec);
    if (self->state == 1) {
        if (total * 0.5f > now) { // below half
            self->state = 2;
            FUN_003d2194(DAT_006fdc24->player, 0xdc5430df); // cue hash
        }
    } else if (self->state == 4) {
        if (total * 0.5f > now) {
            self->state = 5;
            FUN_003d2194(DAT_006fdc24->player, 0x9585e041); // cue hash
        }
    }
}
// --- 0x4c363c: smaller of the two angular distances a->b and b->a (radians in, radians out)
static inline float WrapDegrees4c3(float deg)
{
    while (deg < 0.0f) deg += 360.0f;
    while (deg >= 360.0f) deg -= 360.0f;
    return deg;
}
extern "C" float FUN_004c363c(float a, float b)
{
    float forward = WrapDegrees4c3((a - b) * 57.295776f);  // 180/pi
    float backward = WrapDegrees4c3((b - a) * 57.295776f);
    return (forward < backward ? forward : backward) * 0.017453292f; // pi/180
}
typedef unsigned int u32;
typedef unsigned char u8;
struct FileMgr;
extern "C" FileMgr* DAT_006fef00; // file manager
extern "C" int FUN_00124574(FileMgr* fm, const char* path, int a, int b); // request a file load
// --- 0x4f05a0: start loading the six camera parameter files
struct Obj4f05 { u8 p0[0xdc4]; int camFiles[6]; };
extern "C" void FUN_004f05a0(Obj4f05* self, int a, int b)
{
    self->camFiles[0] = FUN_00124574(DAT_006fef00, "camera/act_com_param.bin", a, b);
    self->camFiles[1] = FUN_00124574(DAT_006fef00, "camera/act_param.bin", a, b);
    self->camFiles[2] = FUN_00124574(DAT_006fef00, "camera/field_com_param.bin", a, b);
    self->camFiles[3] = FUN_00124574(DAT_006fef00, "camera/maxi_com_param.bin", a, b);
    self->camFiles[4] = FUN_00124574(DAT_006fef00, "camera/sim_com_param.bin", a, b);
    self->camFiles[5] = FUN_00124574(DAT_006fef00, "camera/sim_param.bin", a, b);
}
extern "C" int FUN_00124698(FileMgr* fm, int file);
extern "C" int FUN_001245ac(FileMgr* fm, int file, int z);
extern "C" int FUN_001188b0(FileMgr* fm, int file);
extern "C" void FUN_004f3278();
// --- 0x4f2c5c: reward.bin loader state machine (1 request, 2 wait, 3 read entries)
struct Obj4f2c { u8 p0[0x20]; int arg20; void (*f24)(); int file; u8 b2c; u8 p2d[3]; int state; u32 count; int data; };
extern "C" void FUN_004f2c5c(Obj4f2c* self)
{
    switch (self->state) {
    case 1:
        self->file = FUN_00124574(DAT_006fef00, "reward/reward.bin", 1, self->arg20);
        self->state = 2;
    case 2:
        if (self->file == 0) return;
        if (FUN_001188b0(DAT_006fef00, self->file) == 0) return;
        self->state++;
    case 3: {
        u32 size = FUN_00124698(DAT_006fef00, self->file);
        if (size != 0 && size != (u32)-1) {
            self->count = size / 56; // 56-byte entries (0x49249249 reciprocal, shift 4)
            self->data = FUN_001245ac(DAT_006fef00, self->file, 0);
        }
        self->f24 = FUN_004f3278;
        self->b2c = 1;
        self->state = 1;
        return;
    }
    default:
        return;
    }
}
extern "C" void FUN_00109d98(void* p); // empty function (armlink nops the call)
extern "C" void FUN_004acc70();
extern "C" void FUN_004acc50();
extern "C" void FUN_004abfac();
extern "C" void FUN_004bf648();
struct G6fcb78;
extern "C" G6fcb78* DAT_006fcb78;
extern "C" void FUN_0043eee4(G6fcb78* g, int a, int b);
extern "C" void FUN_003f9360(void* o, bool on);
extern "C" void* FUN_00479a20();
extern "C" void FUN_0047a0f8(void* o);
union Val4c8 { float v; int bits; };
// tuning block at DAT_006fbeec+0x1000: one value per battle mode, 0x19c..0x224
struct Tune4c8 { char p0[0x19c]; Val4c8 x19c, x1a0, x1a4, x1a8, x1ac, x1b0, x1b4, x1b8, x1bc, x1c0, x1c4, x1c8, x1cc, x1d0, x1d4, x1d8, x1dc, x1e0, x1e4, x1e8, x1ec, x1f0, x1f4, x1f8, x1fc, x200, x204, x208, x20c, x210, x214, x218, x21c, x220, x224; };
struct Game6fbeec { char p0[0x1000]; Tune4c8 tune; u8 p1228[0x7efc - 0x1228]; int f7efc; u8 p7f00[0xc]; u8 sub7f0c[4]; };
extern "C" void FUN_004c3fac(void* o);
extern "C" void FUN_00481e90(Game6fbeec* g);
// --- 0x4cbff8: battle phase setup step: reset subsystems, raise flags, then hand over to FUN_00481e90
struct Obj4cb { u8 p0[0x25]; u8 b25; };
extern "C" void FUN_004cbff8(Obj4cb* self)
{
    FUN_00109d98(self);
    FUN_004acc70();
    FUN_004acc50();
    FUN_004abfac();
    FUN_004bf648();
    FUN_0043eee4(DAT_006fcb78, 1, 0);
    FUN_003f9360(&DAT_006fdc24->sub, true);
    self->b25 = 1;
    { SoundSub4cb* s = &DAT_006fdc24->sub; s->flag = 1; } // local pointer keeps the 0x1064 base (no 0x1080 fold)
    FUN_0047a0f8(FUN_00479a20());
    DAT_006fbeec->f7efc = 0;
    FUN_004c3fac(DAT_006fbeec->sub7f0c);
    FUN_00481e90(DAT_006fbeec);
}
struct Node4c8;
extern "C" int FUN_0017047c(Node4c8* self);
extern "C" int FUN_0058799c(int);
extern "C" Node4c8* FUN_00141a54(Node4c8* self, int index);
extern "C" void FUN_004c6120(Node4c8* self, Val4c8* value);
// --- 0x4c8fe8: tuning value for the current mode (fields +0x1a8..); mode 6 = mean of both children
extern "C" float FUN_004c8fe8(Node4c8* self)
{
    Val4c8 value; value.v = 0.0f;
    switch (FUN_0058799c(FUN_0017047c(self))) {
    case 0: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1a8.bits; break; }
    case 1: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1a0.bits; break; }
    case 2: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x19c.bits; break; }
    case 3: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1ac.bits; break; }
    case 4: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1a4.bits; break; }
    case 6: {
        float a = FUN_004c8fe8(FUN_00141a54(self, 0));
        float b = FUN_004c8fe8(FUN_00141a54(self, 1));
        value.v = (a + b) / 2.0f;
        break;
    }
    }
    FUN_004c6120(self, &value);
    return value.v;
}
// --- 0x4c9738: tuning value for the current mode (fields +0x20c..); mode 6 = mean of both children
extern "C" float FUN_004c9738(Node4c8* self)
{
    Val4c8 value; value.v = 0.0f;
    switch (FUN_0058799c(FUN_0017047c(self))) {
    case 0: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x20c.bits; break; }
    case 1: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x204.bits; break; }
    case 2: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x200.bits; break; }
    case 3: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x210.bits; break; }
    case 4: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x208.bits; break; }
    case 6: {
        float a = FUN_004c9738(FUN_00141a54(self, 0));
        float b = FUN_004c9738(FUN_00141a54(self, 1));
        value.v = (a + b) / 2.0f;
        break;
    }
    }
    FUN_004c6120(self, &value);
    return value.v;
}
// --- 0x4c9990: tuning value for the current mode (fields +0x1e4..); mode 6 = mean of both children
extern "C" float FUN_004c9990(Node4c8* self)
{
    Val4c8 value; value.v = 0.0f;
    switch (FUN_0058799c(FUN_0017047c(self))) {
    case 0: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1e4.bits; break; }
    case 1: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1dc.bits; break; }
    case 2: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1d8.bits; break; }
    case 3: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1e8.bits; break; }
    case 4: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1e0.bits; break; }
    case 6: {
        float a = FUN_004c9990(FUN_00141a54(self, 0));
        float b = FUN_004c9990(FUN_00141a54(self, 1));
        value.v = (a + b) / 2.0f;
        break;
    }
    }
    FUN_004c6120(self, &value);
    return value.v;
}
// --- 0x4c9aa4: tuning value for the current mode (fields +0x1d0..); mode 6 = mean of both children
extern "C" float FUN_004c9aa4(Node4c8* self)
{
    Val4c8 value; value.v = 0.0f;
    switch (FUN_0058799c(FUN_0017047c(self))) {
    case 0: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1d0.bits; break; }
    case 1: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1c8.bits; break; }
    case 2: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1c4.bits; break; }
    case 3: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1d4.bits; break; }
    case 4: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1cc.bits; break; }
    case 6: {
        float a = FUN_004c9aa4(FUN_00141a54(self, 0));
        float b = FUN_004c9aa4(FUN_00141a54(self, 1));
        value.v = (a + b) / 2.0f;
        break;
    }
    }
    FUN_004c6120(self, &value);
    return value.v;
}
// --- 0x4c9da4: tuning value for the current mode (fields +0x1bc..); mode 6 = mean of both children
extern "C" float FUN_004c9da4(Node4c8* self)
{
    Val4c8 value; value.v = 0.0f;
    switch (FUN_0058799c(FUN_0017047c(self))) {
    case 0: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1bc.bits; break; }
    case 1: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1b4.bits; break; }
    case 2: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1b0.bits; break; }
    case 3: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1c0.bits; break; }
    case 4: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1b8.bits; break; }
    case 6: {
        float a = FUN_004c9da4(FUN_00141a54(self, 0));
        float b = FUN_004c9da4(FUN_00141a54(self, 1));
        value.v = (a + b) / 2.0f;
        break;
    }
    }
    FUN_004c6120(self, &value);
    return value.v;
}
// --- 0x4ca2b4: tuning value for the current mode (fields +0x1f8..); mode 6 = mean of both children
extern "C" float FUN_004ca2b4(Node4c8* self)
{
    Val4c8 value; value.v = 0.0f;
    switch (FUN_0058799c(FUN_0017047c(self))) {
    case 0: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1f8.bits; break; }
    case 1: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1f0.bits; break; }
    case 2: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1ec.bits; break; }
    case 3: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1fc.bits; break; }
    case 4: { Tune4c8* t = &DAT_006fbeec->tune; value.bits = t->x1f4.bits; break; }
    case 6: {
        float a = FUN_004ca2b4(FUN_00141a54(self, 0));
        float b = FUN_004ca2b4(FUN_00141a54(self, 1));
        value.v = (a + b) / 2.0f;
        break;
    }
    }
    FUN_004c6120(self, &value);
    return value.v;
}
struct List994 { u8 p[0x2c]; u32 count; };
extern "C" void* FUN_004c4040(List994* l, u32 i);
extern "C" u32 ListCount994(List994* l); // one-instruction getter, armlink inlines it (linker_inlined.csv)
extern "C" void FUN_004c3d94(void* sub, int arg);
struct Slot4df { void* key; int v4; int w8; u8 subC[0x30]; u8 b3c; u8 b3d; u8 p3e[2]; };
struct Obj4df { u8 p0[0x530]; List994 list; u8 p560[0x75c - 0x560]; Slot4df slots[10]; };
// --- 0x4df7a4: update the slot holding key (or claim the slot matching the key's list index)
extern "C" void FUN_004df7a4(Obj4df* self, void* key, int arg, int w, int v4, u8 b)
{
    for (u32 i = 0; i < 10; i++) {
        if (self->slots[i].key == key) {
            FUN_004c3d94(self->slots[i].subC, arg);
            return;
        }
    }
    for (u32 j = 0; j < ListCount994(&self->list); j++) {
        if (FUN_004c4040(&self->list, j) == key) {
            self->slots[j].key = key;
            self->slots[j].v4 = w;
            FUN_004c3d94(self->slots[j].subC, arg);
            self->slots[j].w8 = v4;
            self->slots[j].b3c = b;
            self->slots[j].b3d = 0;
            return;
        }
    }
}
