// Static initialiser at 0x59B150: the five start-up logo entries.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;
extern "C" char* FUN_00145e24(char* to, const char* from, int size);
struct Card378330 {
    char name[0x20]; float x, y, z; bool on;
    Card378330(const char* n, float a, float b, float c, bool d) { FUN_00145e24(name, n, 0x20); x = a; y = b; z = c; on = d != 0; }
    void Set(float a, float b, float c, u8 d) { x = a; y = b; z = c; on = d; } void SetAt(float a, float b, float c) { x = a; y = b; z = c; } void SetOn(u8 d) { on = d; }
    virtual ~Card378330(); };
Card378330 DAT_00750e18[5] = {
    Card378330("", 0, 0, 0, 0),
    Card378330("logo_cesa", 1, 3, 3, 0),
    Card378330("logo_bne", 1, 2, 1, 1),
    Card378330("logo_ganbarion", 1, 2, 1, 1),
    Card378330("logo_cri", 1, 2, 1, 1) };
