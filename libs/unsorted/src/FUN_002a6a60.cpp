// armcc: 4.1
#include "unsorted/HandleHolder.h"

extern "C" void FUN_002a7074(void **handle, unsigned int arg1, unsigned int arg2, unsigned int arg3);

extern "C" void FUN_002a6a60(HandleHolder *self, unsigned int arg1, unsigned int arg2, unsigned int arg3)
{
    void *handle = self->GetHandle();
    FUN_002a7074(&handle, arg1, arg2, arg3);
}
