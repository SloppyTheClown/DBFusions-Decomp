// Static initialiser at 0x59CCBC: sizes and bounds, all zeroes or all ones.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned short u16;
struct Size {
    u16 width, height;
    Size(const u16& w, const u16& h) : width(w), height(h) {}
};
struct Bounds {
    u16 x, y, width, height;
    Bounds(u16 left, u16 top, u16 w, u16 h) : x(left), y(top), width(w), height(h) {}
};
Size DAT_006fe804(0, 0);
Size DAT_006fe808(1, 1);
Bounds DAT_006fe80c(0, 0, 0, 0);
Bounds DAT_006fe814(1, 1, 1, 1);
