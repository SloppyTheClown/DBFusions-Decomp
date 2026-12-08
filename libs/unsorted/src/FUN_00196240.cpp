// armcc: 4.1
// 0x196240. Sets a state byte and, when the new state is 5, runs a callback.
// The owning class and the meaning of state 5 are not identified yet, hence
// the placeholder names. Offsets come from the retail code:
//   strb r1,[r0,#0x22] (state), ldr r2,[r0,#0x18] (callback),
//   add r1,r0,#0x1c then bx r2 (callback gets the object and &obj[0x1c]).
// The callback is a tail call, so it returns void.
struct StateObj;
typedef void (*StateCallback)(StateObj* obj, void* userData);

struct StateObj {
    unsigned char pad0[0x18];
    StateCallback onState5;    // +0x18
    unsigned char userData[4]; // +0x1C, only its address is used here
    unsigned char pad20[2];
    unsigned char state;       // +0x22
};

extern "C" void FUN_00196240(StateObj* obj, unsigned char state) {
    obj->state = state;
    if (state == 5 && obj->onState5 != 0) obj->onState5(obj, obj->userData);
}
