// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
#include "unsorted/Task3F4B94.h"

// 0x4DE350: subclass of Base5169C0; vtable 0x6DDB10.
class Mid4DE350 : public Base5169C0 {
public:
    Mid4DE350(int a, const char* b, int c) : Base5169C0(a, b, c) {
        field_1e = 0;
        field_20 = 0;
    }
    virtual ~Mid4DE350() {}
    unsigned char field_1e;
    int field_20;
    unsigned char field_24;
    int field_28;
    int field_2c;
};
class Sub4DE350 : public Mid4DE350 {
public:
    Sub4DE350(int a, const char* b, int c);
    virtual ~Sub4DE350();
};

Sub4DE350::Sub4DE350(int a, const char* b, int c) : Mid4DE350(a, b, c) {
    field_24 = 0;
    field_28 = 0;
    field_2c = 0;
}

// D0 is the deleting dtor at 0x4DE380; D1 is the tail call kept at 0x4DE390.
Sub4DE350::~Sub4DE350() {
}
