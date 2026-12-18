#include "unsorted/ManagedRef.h"

// ManagedRef's destructor, out of line (some callers inline the same body).
extern "C" ManagedRef* FUN_003a0c70(ManagedRef* ref) {
    ManagedRef_Release(ref);
    return ref;
}
