// 0x583114. True when the word the argument points to is non-zero. Likely a
// small "is valid / is set" member; the type is not identified yet.
extern "C" bool FUN_00583114(int* value)
{
    return *value != 0;
}
