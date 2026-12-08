// armcc: 4.1
// 0x2F2914: `mov r1,#4; b FUN_00196240` - a thunk that puts an object into
// state 4 (see FUN_00196240.cpp). The constant 4 is the immediate in the
// retail `mov`; what state 4 means is not known yet.
// One parameter only: retail overwrites r1 without reading it, so the
// original took just the object (a second parameter would compile the same).
struct StateObj;
extern "C" void FUN_00196240(StateObj* obj, unsigned char state);

extern "C" void FUN_002f2914(StateObj* obj) { FUN_00196240(obj, 4); }
