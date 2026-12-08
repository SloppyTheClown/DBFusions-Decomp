// 0x3A6FD4. True when the word at +0x6FC is non-zero. Not identified yet.
struct Object3a6fd4 {
    char unknown_000[0x6FC];
    int value;  // +0x6FC
};

extern "C" bool FUN_003a6fd4(Object3a6fd4* self)
{
    return self->value != 0;
}
