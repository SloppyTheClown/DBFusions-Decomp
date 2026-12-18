#include "unsorted/LibraryCallees.h"

struct Payload_46e5ec {
    unsigned char unknown_00[0x3b8];
    float f3f8;
    float f3fc;
    int f400;
    int f404;
    int f408;
    int f40c;
    int f410;
    unsigned char unknown_414[0x2c];
    int f440;
    unsigned char unknown_444[0x5c];
};

struct Obj_46e5ec {
    unsigned char unknown_00[0x40];
    Payload_46e5ec payload;
};

extern "C" void FUN_0046e5ec(Obj_46e5ec* obj) {
    FUN_00301e60(&obj->payload, 0x460);
    obj->payload.f400 = 0;
    obj->payload.f404 = 0;
    obj->payload.f410 = 1;
    obj->payload.f440 = 1;
    obj->payload.f408 = 2;
    obj->payload.f40c = 0x442c497f;
    obj->payload.f3f8 = 1.0f;
    obj->payload.f3fc = 1.0f;
}
