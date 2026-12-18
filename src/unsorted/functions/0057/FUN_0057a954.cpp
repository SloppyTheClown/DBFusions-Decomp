// 0x57A954: returns a value computed once. The first call sets up the object
// at DAT_00885568 (FUN_00100914 with DAT_00711d80, then FUN_0010302a with
// &DAT_00616f14) unless already done, then caches FUN_00100958's result.
// FUN_0057b9d8 is the same code for the object at DAT_0088553c. Looks like
// two function-local statics with armcc's guard bytes (LocalStatics711DC4.h).
#include "unsorted/LocalStatics711DC4.h"

extern "C" void FUN_00100914(void* object, void* arg);
extern "C" void FUN_0010302a(void* object, void* arg);
extern "C" int FUN_00100958(void* object);

extern "C" void* DAT_00711d80;
extern "C" int DAT_00885568;
extern "C" int DAT_00616f14;

extern "C" int FUN_0057a954() {
    if (DAT_00711dc4.valueDone_57a954 == 0) {
        if (DAT_00711dc4.setupDone_57a954 == 0) {
            FUN_00100914(&DAT_00885568, DAT_00711d80);
            FUN_0010302a(&DAT_00885568, &DAT_00616f14);
            DAT_00711dc4.setupDone_57a954 = 1;
        }
        DAT_00711dc4.value_57a954 = FUN_00100958(&DAT_00885568);
        DAT_00711dc4.valueDone_57a954 = 1;
    }
    return DAT_00711dc4.value_57a954;
}
