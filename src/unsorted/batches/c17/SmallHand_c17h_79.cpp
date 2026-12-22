// armcc: 4.1
// Path strings and the battle mode, armcc 4.1 (hand batch c17h)
typedef unsigned char u8;
typedef unsigned short u16;

typedef void (*Nop3F)(void*, void*, void*);
// Field of type T at byte offset n
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" void FUN_00100914(u16* d, const u16* s);
extern "C" void FUN_0010302a(u16* d, const u16* s);
extern "C" int FUN_0057b838();
extern "C" int FUN_0057a954();
extern "C" u16 *DAT_00711d98, *DAT_00711d80, *DAT_0071ff18, *DAT_0071ff20;
extern "C" u16 DAT_008857f6[], DAT_00885552[], DAT_00885568[], DAT_00885852[], DAT_00616f14[], DAT_00616f40[];
extern "C" u8 DAT_00711dc4[];
static inline u16* Root57a() {
    if (!DAT_00711dc4[1]) {
        FUN_00100914(DAT_00885552, DAT_00711d98);
        FUN_0010302a(DAT_00885552, DAT_00616f14);
        DAT_00711dc4[1] = 1;
    }
    return DAT_00885552;
}

static inline u16* Save57a() {
    if (!DAT_00711dc4[2]) {
        FUN_00100914(DAT_00885568, DAT_00711d80);
        FUN_0010302a(DAT_00885568, DAT_00616f14);
        DAT_00711dc4[2] = 1;
    }
    return DAT_00885568;
}

// Returns one of three path strings; the first call builds the first two.
extern "C" u16* FUN_0057a78c(int k) {
    if (!DAT_00711dc4[9]) {
        FUN_00100914(DAT_00885552 + 0x152, Root57a());
        FUN_00100914(DAT_008857f6 + FUN_0057b838(), DAT_0071ff18);
        FUN_00100914(DAT_00885852, Save57a());
        FUN_00100914(DAT_00885852 + FUN_0057a954(), DAT_0071ff20);
        DAT_00711dc4[9] = 1;
    }
    return k == 0 ? DAT_008857f6 : k != 1 ? DAT_00616f40 : DAT_00885852;
}
