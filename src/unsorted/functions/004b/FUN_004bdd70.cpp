// Same code as FUN_004b4f48 (src/unsorted/batches/c15/SmallHand_c15j_li.cpp): its source with the
// placeholder names of this copy's callees and data.
// Game functions matched by hand (batch c15j, 2026-12-13, armcc 5.04) that call a linker-inlined getter (see config/v2.2.0/linker_inlined.csv).
typedef unsigned char u8;
typedef unsigned short u16;
struct Vec4b4 { float x, y, z; };
struct Info4b4 { u8 b0, b1; char p2[2]; u16 h4; char p6[2]; Vec4b4 a; Vec4b4 b; };
struct Data4b4 { char p0[0x50c]; char* f50c; char p510[0x38]; Info4b4 info; };
struct Obj4b4 { char p0[0x18]; Data4b4* data; char p1c[4]; short h20; u8 b22, b23, b24, b25, b26, b27, b28, b29, b2a; char p2b[0xd]; float f38; Vec4b4 a; Vec4b4 b; short h54; };
// One-instruction getter from another file (ldr r0,[r0,r1]); armlink inlined it at every call and
// dropped it, so it stays undefined and is listed in config/v2.2.0/linker_inlined.csv.
extern "C" void* ResourcePtrAt(int offset, char* base);
extern "C" void FUN_004b0c08(Obj4b4* self);
extern "C" void FUN_0051beac(void* p, int v);
extern "C" void FUN_004bdd70(Obj4b4* self)
{
    FUN_004b0c08(self);
    Info4b4* info = &self->data->info;
    FUN_0051beac(ResourcePtrAt(0x262c, self->data->f50c), 1);
    u16 hv = info->h4;
    short h = hv;
    self->h20 = h <= 0 ? 0 : h;
    self->b22 = self->data->info.b0;
    self->b23 = 0;
    self->b24 = 0;
    self->b25 = 0;
    self->b26 = 1;
    self->b27 = self->data->info.b1;
    self->f38 = 0.0f;
    self->b29 = 0;
    self->a = info->a;
    self->b = info->b;
    self->b28 = 0;
    self->b2a = 0;
    self->h54 = 0;
}

