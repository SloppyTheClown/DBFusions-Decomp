// armcc: 4.1
// Play an animation of a window by index (hand batch c17g). The tables are in this file because retail
// reaches the neighbouring table from their address. Names are placeholders.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;

extern "C" {
extern const char DAT_006e1324[], DAT_006e1328[], DAT_006e1338[], DAT_006e1348[], DAT_006e13a8[],
    DAT_006e13b8[], DAT_006e1438[], DAT_006e1448[], DAT_006e14b8[], DAT_006e14cc[], DAT_006e14d4[],
    DAT_006e14e4[], DAT_006e1518[], DAT_006e1528[], DAT_006e1538[], DAT_006e1548[], DAT_006e1554[],
    DAT_006e1564[], DAT_006e1570[], DAT_006e1580[], DAT_006e1590[], DAT_006e1598[], DAT_006e15a0[],
    DAT_006e15b0[];
}

struct Shared { int ids[7]; const char* names[12]; };
static Shared sShared = {
    {0x0, 0x0, 0x1f1, 0x1e5, 0x26, 0x3a3, 0x27},
    {
    DAT_006e1538, DAT_006e15a0, DAT_006e1528, DAT_006e1548, DAT_006e15b0, DAT_006e1564, 0, 0, 0, 0, 0, 0
    }
};
static const char* sLoopNames[10] = {
    DAT_006e14b8, DAT_006e14d4, DAT_006e14e4, DAT_006e1518, DAT_006e1554, DAT_006e1570, DAT_006e1580,
    DAT_006e1590, DAT_006e1598, DAT_006e1324
};
static const char* sOnceNames[8] = {  // longer in retail, only the start is written out
    DAT_006e14cc, DAT_006e1328, DAT_006e13a8, DAT_006e1438, DAT_006e1338, DAT_006e13b8, DAT_006e1448,
    DAT_006e1348
};

struct Window {
    char unknown[0x24];
    s8 loop;   // +0x24: index into sLoopNames, -1 none
    s8 once;   // +0x25: index into sOnceNames, -1 none
    s8 other;  // +0x26
    void SetLoop(int index) { loop = index; once = -1; other = -1; }
    void SetOnce(int index) { once = index; loop = -1; other = -1; }
};
extern "C" void FUN_0043e9cc(Window* self, const char* name, const char* layer);
extern "C" void FUN_0043c8b4(Window* self, int index) {
    FUN_0043e9cc(self, sLoopNames[index], sShared.names[0]);
    self->SetLoop(index);
}
extern "C" void FUN_0043caf0(Window* self, int index) {
    FUN_0043e9cc(self, sOnceNames[index], sShared.names[3]);
    self->SetOnce(index);
}
