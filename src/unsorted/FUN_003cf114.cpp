// 0x3CF114. Calls 0x3CF098 with the third argument replaced by 0xA5D7BFF4
// (tail call). The constant looks like a hash or ID; what it names is unknown.
extern "C" void FUN_003cf098(int a, int b, unsigned int id, int d);

extern "C" void FUN_003cf114(int a, int b, int /*unused*/, int d)
{
    FUN_003cf098(a, b, 0xA5D7BFF4u, d);
}
