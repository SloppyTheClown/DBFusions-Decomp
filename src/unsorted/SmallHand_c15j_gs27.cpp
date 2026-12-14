// Game functions matched by hand (batch c15j, gs list 27, 2026-12-13, armcc 5.04).
// Hand round gs_27 (armcc 5.04 matches).
struct Node3a2fd0 { char p0[0x64]; int group; };
struct Layout3a2fd0 { int p0; int resource; };
struct ParamHeader3a2fd0 { int count; unsigned int offsets[5]; };   // offsets are relative to offsets[0]
struct Mgr3a2fd0 { char p0[0xf44]; };
struct Self3a2fd0 {
    char p0[0x18]; Mgr3a2fd0* mgr; char p1c[0x8c - 0x1c]; void* params[5]; Node3a2fd0* cursor;
    char pa4[0x4508 - 0xa4]; unsigned char flagA; unsigned char flagB;
};
extern "C" Layout3a2fd0* FUN_003f2f10(Self3a2fd0* self, unsigned int hash);
extern "C" ParamHeader3a2fd0* FUN_0013680c(void* files, const char* path, int resource, int zero);
extern "C" void* FUN_0054cd80(Layout3a2fd0* layout, int index, int all);
extern "C" void FUN_003ea0e0(Layout3a2fd0* layout, void* group, int flag, int count);
extern "C" Node3a2fd0* FUN_0054cd88(void* group, int index, int sub);
extern "C" void FUN_0013cc0c(Node3a2fd0* node, unsigned int hash, int a, int b, int c);
extern "C" Node3a2fd0* FUN_0013cc54(Layout3a2fd0* layout, unsigned int hash, int all);
extern "C" Node3a2fd0* FUN_0013cc5c(Node3a2fd0* node, unsigned int hash, int group);
extern "C" int DAT_006fe9b8;                       // animation speed shared by the menu nodes
extern "C" const unsigned int DAT_006fdd5c[6];     // per-slot animation hashes

static inline void* Relative3a2fd0(ParamHeader3a2fd0* h, int i)
{
    return (char*)h->offsets + (h->offsets[i] & ~3u);   // low 2 bits are flags
}

// --- 0x3a2fd0: shenlong menu setup: load the param file, start the six slot animations, find the cursor node
extern "C" void FUN_003a2fd0(Self3a2fd0* self)
{
    Layout3a2fd0* layout = FUN_003f2f10(self, 0x895f72a4);   // 0x895f72a4: main layout hash
    ParamHeader3a2fd0* header = FUN_0013680c(&self->mgr[1], "ui/param/shenlong/shenlong.bin", layout->resource, 0);
    unsigned int* offsets = header->offsets;
    self->params[0] = Relative3a2fd0(header, 0);
    self->params[1] = Relative3a2fd0(header, 1);
    self->params[2] = Relative3a2fd0(header, 2);
    self->params[3] = Relative3a2fd0(header, 3);
    self->params[4] = (char*)header->offsets + (offsets[4] & ~3u);
    void* group = FUN_0054cd80(layout, 10, -1);               // 10: slot group index
    FUN_003ea0e0(layout, group, 1, 6);
    for (unsigned int i = 0; i < 6; i++) {                     // 6 slots
        Node3a2fd0* node = FUN_0054cd88(group, 12, i);         // 12: slot node index
        FUN_0013cc0c(node, DAT_006fdd5c[i], 1, 0, DAT_006fe9b8);
    }
    Node3a2fd0* node = FUN_0013cc54(FUN_003f2f10(self, 0xe027238e), 0x10228dc9, -1);   // cursor layout and pane hashes
    self->cursor = FUN_0013cc5c(node, 0x80caec45, node->group);   // 0x80caec45: cursor child pane hash
    Self3a2fd0* menu = self;   // the copy keeps self in r5 for the flag stores
    menu->flagA = 0;
    menu->flagB = 0;
}
