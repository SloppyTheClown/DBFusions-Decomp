// 0x598944: returns 0 when the inner object's check field is zero; otherwise
// returns (ptr + field) + (value << 4), with ptr/field/value read from the
// two objects hanging off the caller's struct.
struct Payload_598944;
struct Inner_598944;

struct Outer_598944 {
    int pad_00;
    Inner_598944* inner;
    int value;
};

struct Inner_598944 {
    int pad_00[13];
    int check;
    int pad_38[2];
    Payload_598944* ptr;
};

struct Payload_598944 {
    unsigned short pad_00[11];
    unsigned short field;
};

extern "C" int FUN_00598944(Outer_598944* self) {
    if (self->inner->check == 0) {
        return 0;
    }
    return (int)self->inner->ptr + self->inner->ptr->field + (self->value << 4);
}
