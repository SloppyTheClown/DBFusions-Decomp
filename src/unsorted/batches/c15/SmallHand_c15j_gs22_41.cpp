// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 22, 2026-12-13) that match only with armcc 4.1.
// List 22 hand matches built with armcc 4.1.
typedef unsigned int u32;
extern "C" int FUN_00303144(const char* name, const char* str);   // strcmp-like, 0 = equal
extern "C" int FUN_003cb5d8(void* p);                               // current scene/state id
extern "C" void FUN_0011ed10(u32 hash, int b, int c, int d, void* e, void* f, int g);   // play sound
struct Obj385;
struct Obj385Vt { void* p0[9]; void (*f24)(Obj385*); };   // +0x24: close
struct Obj385 { Obj385Vt* vt; char* f4; };                  // f4 + 0xb9c: state block

// --- 0x3856f0: on a "msg_button" event (name at +0x1b0) close unless state is 0x10, play the cancel sound
// (the zero local declared after the compare gives retail's r5 zero; the self copy gives r4)
extern "C" int FUN_003856f0(Obj385* self, char* item)
{
    int r = FUN_00303144(item + 0x1b0, "msg_button");
    void* none = 0;
    if (r != 0)
        return 1;
    Obj385* me = self;
    if (FUN_003cb5d8(me->f4 + 0xb9c) != 0x10)   // 0x10: state where the window stays open
        me->vt->f24(me);
    FUN_0011ed10(0x6d5e7c4c, 0, 0, 0, none, none, -1);   // sound hash (pool word)
    return 0;
}

// --- 0x39d464: same as 0x3856f0 with state 1
extern "C" int FUN_0039d464(Obj385* self, char* item)
{
    int r = FUN_00303144(item + 0x1b0, "msg_button");
    void* none = 0;
    if (r != 0)
        return 1;
    Obj385* me = self;
    if (FUN_003cb5d8(me->f4 + 0xb9c) != 1)   // 1: state where the window stays open
        me->vt->f24(me);
    FUN_0011ed10(0x6d5e7c4c, 0, 0, 0, none, none, -1);   // sound hash (pool word)
    return 0;
}

// --- 0x3f6ca8: talk window init: bind context, load talk sound bank, read the text color level
// 4.1: 5.04 schedules the ctx store after the arg copy; self->ctx reload for the call is what retail does
struct Color3f6 { float r, g, b, a; };
struct Ctx3f6 { char p0[0x18]; char* res; };   // +0x18 resource block, +0x15bc params
struct Obj3f6 { void* vt; Ctx3f6* ctx; int f8; char pc[0xcf0]; char sound[0x46f4]; Color3f6 color; };   // sound at 0xcfc, color at 0x53f0
extern "C" void FUN_003f49f0(Ctx3f6* c, int v);
extern "C" void FUN_0038adf0(void* p, const char* acb, const char* awb);   // load sound bank
extern "C" void FUN_003f1e00(char* p, u32 hash, int* out);                 // read int param by hash
extern "C" void FUN_003f6ca8(Obj3f6* self, Ctx3f6* ctx, int b)
{
    self->ctx = ctx;
    FUN_003f49f0(self->ctx, 0);
    self->f8 = b;
    FUN_0038adf0(self->sound, "sound/talk.acb", "sound/talk.awb");
    char* res = self->ctx->res;
    int v = 0;
    FUN_003f1e00(res + 0x15bc, 0x4cf59a36, &v);   // 0x4cf59a36: param hash (retail pool)
    float f = v * (1.0f / 255.0f);                // 0..255 level to 0..1
    self->color.r = f;
    self->color.g = f;
    self->color.b = f;
    self->color.a = 1.0f;
}
