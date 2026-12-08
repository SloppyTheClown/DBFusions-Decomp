// armcc: 4.1
#include "unsorted/HandleHolder.h"

// Two out-of-line copies of HandleHolder::GetHandle (identical code). Kept
// as FUN_ names until the owner classes are known.

extern "C" void *FUN_0016f838(const HandleHolder *self)
{
    return self->GetHandle();
}

extern "C" void *FUN_0057e854(const HandleHolder *self)
{
    return self->GetHandle();
}
