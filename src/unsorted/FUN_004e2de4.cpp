// 0x4E2DE4: calls 0x4E2BA4 on the object and returns 0.
extern "C" void FUN_004e2ba4(void* self);

extern "C" int FUN_004e2de4(void* self)
{
    FUN_004e2ba4(self);
    return 0;
}
