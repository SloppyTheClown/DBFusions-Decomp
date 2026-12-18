// 0x3BC0D8. Forwards its second argument to 0x464180 on the object held by the
// global pointer at 0x6FCEB8, with fixed arguments 1, 0, 0 around it. The first
// argument is never read (r0 is overwritten straight away), so it is unnamed.
struct Object6fceb8;

extern "C" Object6fceb8* DAT_006fceb8;
extern "C" void FUN_00464180(Object6fceb8* object, int arg_1, int value, int arg_3, int arg_4);

extern "C" void FUN_003bc0d8(void* /*unused*/, int value)
{
    FUN_00464180(DAT_006fceb8, 1, value, 0, 0);
}
