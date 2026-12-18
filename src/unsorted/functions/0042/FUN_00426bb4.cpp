// Same code as FUN_00426640 (src/unsorted/functions/0042/FUN_00426640.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x426bb4: fetches an object from 0x422EF0 and tail-calls the function the
// linker placed right after it (0x426660) with it and both arguments; the
// tail `b` became armlink's `mov r0,r0`. Head of a family of 3.
struct Root_00422ef0;

// 0x422EF0: global object getter, not matched yet.
extern "C" Root_00422ef0* FUN_00422ef0();
// 0x426660: not matched yet.
extern "C" void FUN_00426bd4(Root_00422ef0* root, int a, int b);

extern "C" void FUN_00426bb4(int a, int b)
{
    FUN_00426bd4(FUN_00422ef0(), a, b);
}
