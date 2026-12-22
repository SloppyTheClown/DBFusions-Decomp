// Game functions matched by hand (batch c17n, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct PartInfo { char pad0[0x16]; u8 wholeSet; };
struct PartEntry { PartInfo* info; int id; int f8; };
struct ColorEntry { char pad0[0xa8]; int id; char padAc[4]; };
struct EditIds { int v[15]; };
// ids: what the avatar wears, cur: shown choice, sel: confirmed choice, one entry per kind
struct AvatarEdit {
    char pad0[0x404];
    int f404;
    EditIds ids;
    EditIds cur;
    EditIds sel;
    char pad4bc[0x4f4 - 0x4bc];
    PartEntry parts[7][200];
    ColorEntry colors[6][200];
    char pad37f94[0x3801a - 0x37f94];
    PartEntry* Part(int group, int i) { return (PartEntry*)((char*)this + group * 0x960 + i * 12 + 0x4f4); }
    ColorEntry* Color(int group, int i) { return (ColorEntry*)((char*)this + group * 0x8980 + i * 0xb0 + 0x4694); }
    void Select(int i, int v) { cur.v[i] = v; sel.v[i] = v; }
    void Restore(int i) { cur.v[i] = sel.v[i]; }
    void Changed(bool c = false) { f3801a = 1; f3801c = c; }
    bool f3801a, f3801b, f3801c;
};
extern "C" void FUN_00400aa0(AvatarEdit* self, int a, int b);

// --- 0x3FD9C4: avatar editor: sets +0x404 from the first two choices
// (noinline: the callers below rely on the registers this function leaves alone)
extern "C" __declspec(noinline) void FUN_003fd9c4(AvatarEdit* self, int type, int variant)
{
    if (variant == 0) {
        switch (type) {
        case 0: self->f404 = 0; break;
        case 1: self->f404 = 1; break;
        case 2: self->f404 = 4; break;
        case 3: self->f404 = 3; break;
        case 4: self->f404 = 2; break;
        }
    } else {
        switch (type) {
        case 0: self->f404 = 5; break;
        case 1: self->f404 = 6; break;
        case 2: self->f404 = -1; break;
        case 3: self->f404 = 8; break;
        case 4: self->f404 = 7; break;
        }
    }
}

// --- 0x3FDA60: avatar editor: takes back the shown choice of one kind
extern "C" void FUN_003fda60(AvatarEdit* self, int kind)
{
    switch (kind) {
    case 0:
        self->Restore(0);
        FUN_003fd9c4(self, self->cur.v[0], self->cur.v[1]);
        self->f3801b = 1;
        return;
    case 1:
        self->Restore(1);
        FUN_003fd9c4(self, self->cur.v[0], self->cur.v[1]);
        self->f3801b = 1;
        return;
    case 2:
        self->Restore(2);
        self->Changed();
        return;
    case 3:
        self->Restore(5);
    case 13:
        self->Restore(6);
        self->Changed();
        return;
    case 4:
        self->Restore(7);
        self->Restore(8);
        self->Restore(9);
    case 9:
        self->Restore(10);
        self->Restore(11);
        self->Restore(12);
        self->Changed();
        return;
    case 5:
    case 6:
        FUN_003fda60(self, 4);
        FUN_00400aa0(self, self->cur.v[8], self->cur.v[9]);
        return;
    case 7:
        self->Restore(3);
        self->Changed();
        return;
    case 8:
        self->Restore(13);
        return;
    case 10:
    case 11:
        FUN_003fda60(self, 9);
        return;
    case 12:
        self->Restore(4);
        self->Changed();
        return;
    case 14:
        self->Restore(14);
        self->Changed();
        return;
    }
}
extern "C" void FUN_003fdd18(AvatarEdit* self, int kind, const int index)
{
    switch (kind) {
    case 0:
        self->ids.v[0] = self->sel.v[0] = self->cur.v[0] = index;
        FUN_003fd9c4(self, self->cur.v[0], self->cur.v[1]);
        self->f3801b = 1;
        return;
    case 1:
        self->Select(1, index);
        self->ids.v[1] = index;
        FUN_003fd9c4(self, self->cur.v[0], index);
        self->f3801b = 1;
        return;
    case 2:
        self->Select(2, index);
        self->ids.v[2] = self->Part(0, index)->id;
        self->Changed();
        return;
    case 3:
        self->Select(5, index);
        self->ids.v[5] = self->Part(2, index)->id;
        self->Changed();
        return;
    case 4:
        self->Select(7, index);
        self->Select(8, index);
        self->Select(9, index);
        self->ids.v[8] = self->Part(5, index)->id;
        self->ids.v[9] = self->Part(6, index)->id;
        self->sel.v[10] = self->cur.v[10];
        self->sel.v[11] = self->cur.v[11];
        self->sel.v[12] = self->cur.v[12];
        self->ids.v[10] = self->Color(2, self->cur.v[10])->id;
        self->ids.v[11] = self->Color(3, self->cur.v[11])->id;
        self->ids.v[12] = self->Color(4, self->cur.v[12])->id;
        self->Changed();
        return;
    case 5:
        self->Select(8, index);
        self->sel.v[9] = self->cur.v[9];
        self->ids.v[8] = self->Part(5, index)->id;
        self->ids.v[9] = self->Part(6, self->cur.v[9])->id;
        self->sel.v[11] = self->cur.v[11];
        self->sel.v[12] = self->cur.v[12];
        self->ids.v[11] = self->Color(3, self->cur.v[11])->id;
        self->ids.v[12] = self->Color(4, self->cur.v[12])->id;
        self->Changed();
        return;
    case 6:
        self->Select(9, index);
        self->sel.v[8] = self->cur.v[8];
        self->ids.v[9] = self->Part(6, index)->id;
        self->ids.v[8] = self->Part(5, self->cur.v[8])->id;
        self->sel.v[11] = self->cur.v[11];
        self->sel.v[12] = self->cur.v[12];
        self->ids.v[11] = self->Color(3, self->cur.v[11])->id;
        self->ids.v[12] = self->Color(4, self->cur.v[12])->id;
        self->Changed();
        return;
    case 7:
        self->Select(3, index);
        self->ids.v[3] = self->Part(3, index)->id;
        self->Changed();
        return;
    case 8:
        self->Select(13, index);
        self->ids.v[13] = self->Part(1, index)->id;
        return;
    case 9:
        self->Select(10, index);
        self->Select(11, index);
        self->Select(12, index);
        self->ids.v[11] = self->Color(3, index)->id;
        self->ids.v[12] = self->Color(4, index)->id;
        self->Changed();
        return;
    case 10:
        if (!self->Part(5, self->cur.v[8])->info || self->Part(5, self->cur.v[8])->info->wholeSet != 1) {
            self->Select(11, index);
            self->ids.v[11] = self->Color(3, index)->id;
            self->Changed();
            return;
        }
        FUN_003fdd18(self, 9, index);
        return;
    case 11:
        if (!self->Part(6, self->cur.v[9])->info || self->Part(6, self->cur.v[9])->info->wholeSet != 1) {
            self->Select(12, index);
            self->ids.v[12] = self->Color(4, index)->id;
            self->Changed();
            return;
        }
        FUN_003fdd18(self, 9, index);
        return;
    case 12:
        self->Select(4, index);
        self->ids.v[4] = self->Color(1, index)->id;
        self->Changed();
        return;
    case 13:
        self->Select(6, index);
        self->ids.v[6] = self->Color(0, index)->id;
        self->Changed();
        return;
    case 14:
        self->Select(14, index);
        self->ids.v[14] = self->Color(5, index)->id;
        self->Changed();
        return;
    }
}
