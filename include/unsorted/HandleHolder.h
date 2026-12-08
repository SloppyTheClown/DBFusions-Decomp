#ifndef UNSORTED_HANDLE_HOLDER_H
#define UNSORTED_HANDLE_HOLDER_H

#include "nn/err.h"

// Owner class unknown: an object whose word at +4 is a handle that must be
// set before use. The checked getter below is inlined into FUN_002a6a60 and
// emitted out of line at 0x16F838 and 0x57E854 (identical code).
// 0xE0A046DA: level Usage, summary InvalidState (5), module 17 (FS in
// 3dbrew's module table), description 730.
static const unsigned int RESULT_HANDLE_NOT_SET = 0xE0A046DA;

struct HandleHolder {
    int field_0;
    void *handle;  // +0x4

    void *GetHandle() const
    {
        if (handle == 0) {
            NN_ERR_THROW_FATAL_ALL(nn::Result(RESULT_HANDLE_NOT_SET));
        }
        return handle;
    }
};

#endif
