// armcc: 4.1
// 0x1C0800. Stores the third argument at +0xC, then tail-calls FUN_001c082c
// with all three arguments unchanged. The object and the stored pointer
// (passed as char*, maybe a name or buffer) are not identified yet.
struct Object1c0800 {
    int unknown_00[3];
    char* text;  // +0xC
};

extern "C" void FUN_001c082c(Object1c0800* self, int argument, char* text);

extern "C" void FUN_001c0800(Object1c0800* self, int argument, char* text)
{
    self->text = text;
    FUN_001c082c(self, argument, text);
}
