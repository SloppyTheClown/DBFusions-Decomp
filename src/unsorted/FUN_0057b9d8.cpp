// 0x57B9D8: returns a value computed once. The first call sets up the object
// at DAT_0088553c (FUN_00100914 with DAT_00711d9c, then FUN_0010302a with
// &DAT_00616f14) unless already done, then caches FUN_00100958's result.
// FUN_0057a954 is the same code for the object at DAT_00885568.
#include "unsorted/LocalStatics711DC4.h"

extern "C" void FUN_00100914(void* object, void* arg);
extern "C" void FUN_0010302a(void* object, void* arg);
extern "C" int FUN_00100958(void* object);

extern "C" void* DAT_00711d9c;
extern "C" int DAT_0088553c;
extern "C" int DAT_00616f14;

extern "C" int FUN_0057b9d8() {
    if (DAT_00711dc4.valueDone_57b9d8 == 0) {
        if (DAT_00711dc4.setupDone_57b9d8 == 0) {
            FUN_00100914(&DAT_0088553c, DAT_00711d9c);
            FUN_0010302a(&DAT_0088553c, &DAT_00616f14);
            DAT_00711dc4.setupDone_57b9d8 = 1;
        }
        DAT_00711dc4.value_57b9d8 = FUN_00100958(&DAT_0088553c);
        DAT_00711dc4.valueDone_57b9d8 = 1;
    }
    return DAT_00711dc4.value_57b9d8;
}
