// armcc: 4.1
// 0x1E04C4. Sets the int at +0x130C to 1 when the object is non-null (the
// offset is split as #0x1000 + #0x30C because ldr/str offsets stop at 0xFFF).
struct Object1e04c4 {
    unsigned char unknown_0000[0x130C];
    int flag;  // +0x130C
};

extern "C" void FUN_001e04c4(Object1e04c4* self)
{
    if (self != 0) {
        self->flag = 1;
    }
}
