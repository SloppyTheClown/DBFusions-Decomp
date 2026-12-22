// Text replacement with a number (hand batch c17h), armcc 5.04.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
// --- 0x3EA24C: replaces every `key` in `s` by `value` written as a decimal number
extern "C" void FUN_00301e60(void* p, u32 n);
extern "C" u16* FUN_00100a48(u16* s, u16* key);
extern "C" void FUN_001005c0(void* d, void* s, int n);
extern "C" int FUN_00100958(u16* s);
extern "C" void FUN_00100914(void* d, void* s);
extern "C" void FUN_0010302a(void* d, void* s);
extern "C" int FUN_00100094(u16* d, u32 n, const wchar_t* format, ...);
static inline void Replace(u16* s, u16* key, u16* repl) { u16 head[0x400]; u16 tail[0x400]; u16* p;
 FUN_00301e60(head, 0x800); FUN_00301e60(tail, 0x800);
 for (;;) { p = FUN_00100a48(s, key); if (p == 0) break; 
        FUN_001005c0(head, s, p - s);
        FUN_00100914(tail, p + FUN_00100958(key));
        FUN_00100914(s, head);
        FUN_0010302a(s, (void*)repl);
        FUN_0010302a(s, tail); } }
extern "C" void FUN_003ea24c(u16* s, u16* key, int value) { u16 b[0x20]; FUN_00100094(b, 0x20, L"%d", value); Replace(s, key, b); }
