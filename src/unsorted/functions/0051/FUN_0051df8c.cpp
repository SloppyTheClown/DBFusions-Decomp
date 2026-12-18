struct Inner_51df8c {
    unsigned char pad[0xf0];
    unsigned short field;
};

struct Outer_51df8c {
    unsigned char pad[0x100];
    Inner_51df8c inner;
};

extern "C" void FUN_0051df8c(Outer_51df8c* obj) {
    unsigned short u = obj->inner.field;
    if ((u & 1) == 0) {
        u |= 0x8001;
    } else {
        if ((u & 4) == 0) {
            return;
        }
        u &= ~4;
    }
    obj->inner.field = u;
}
