#ifndef UNSORTED_LOCAL_STATICS_711DC4_H
#define UNSORTED_LOCAL_STATICS_711DC4_H

// Data at 0x711DC4: guard bytes and cached values of function-local statics.
// FUN_0057a954 and FUN_0057b9d8 both load this one base (retail literal pools
// 0x57A9B0 and 0x57BA34) and use disjoint offsets, so it is one block shared
// by their unit (armcc keeps a unit's static locals together). Each function
// sets up an object once (setup guard), then caches FUN_00100958's result once
// (value guard). Bytes +0x01/+0x04 and words +0x08/+0x10 are presumably other
// functions' statics: unconfirmed.
struct LocalStatics_711dc4 {
    unsigned char setupDone_57b9d8;  // +0x00
    unsigned char unknown_01;
    unsigned char setupDone_57a954;  // +0x02
    unsigned char valueDone_57b9d8;  // +0x03
    unsigned char unknown_04;
    unsigned char valueDone_57a954;  // +0x05
    char unknown_06[6];
    int value_57b9d8;                // +0x0c
    int unknown_10;
    int value_57a954;                // +0x14
};

extern "C" LocalStatics_711dc4 DAT_00711dc4;

#endif
