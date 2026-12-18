// 0x581414. Gets object 0x44 from 0x1AC5E8 and, if there is one, passes it with
// 0 to 0x2F2CD0 (tail call).
extern "C" void* FUN_001ac5e8(unsigned int handle);
extern "C" void FUN_002f2cd0(void* object, int zero);

extern "C" void FUN_00581414()
{
    void* object = FUN_001ac5e8(0x44);
    if (object != 0) {
        FUN_002f2cd0(object, 0);
    }
}
