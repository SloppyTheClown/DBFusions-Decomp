// 0x47AAC0: clears the byte at +0x40, then if FUN_00479ba4(self, 4) and
// FUN_0047ae7c(self, 1) both return non-zero, stores 0 at +0x3c and 1 at +0x40.

struct Object_47aac0 {
    int unknown_00[15];  // 0x00..0x3B
    int field_3c;        // +0x3C
    unsigned char field_40;  // +0x40
};

extern "C" int FUN_00479ba4(void *self, int id);
extern "C" int FUN_0047ae7c(void *self, int id);

extern "C" void FUN_0047aac0(Object_47aac0 *self) {
    self->field_40 = 0;
    if (FUN_00479ba4(self, 4) != 0) {
        if (FUN_0047ae7c(self, 1) != 0) {
            self->field_3c = 0;
            self->field_40 = 1;
        }
    }
}
