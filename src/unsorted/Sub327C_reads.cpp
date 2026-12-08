// Two more readers of the DAT_006fcdf4 -> +0x4000 -> +0x988 -> +0x327C
// sub-object (see Sub327C_checks.cpp). The sub-object is taken by reference
// first, as there: a plain member path folds 0x327C + field into one offset.
#include "unsorted/Root6FCDF4.h"

// 0x4F36F4: word `index` from the start of the sub-object, so its leading
// words are also used as a table (bound unknown).
extern "C" unsigned int FUN_004f36f4(int index) {
    Sub327C &sub = DAT_006fcdf4->part.object->sub;
    const unsigned int *words = &sub.field0;
    return words[index];
}

// 0x4F4CD8: bit 3 of the flags at +0x30.
extern "C" int FUN_004f4cd8() {
    Sub327C &sub = DAT_006fcdf4->part.object->sub;
    int isSet = sub.field30 & 8;
    if (isSet) isSet = 1;
    return isSet;
}
