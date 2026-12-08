// 0x38F750. Returns 0 when the handle at +0x11C is 0; otherwise creates the
// object cached at +0x120 on first use with FUN_00522a3c(global at 0x6FEF00,
// handle, 0) and returns it (retail: `ldr` of +0x11C, `cmp`/`bxeq`, the global
// loaded before the +0x120 test). Reading the global into a local first is
// what puts its load ahead of the compare, as in retail. Types not identified.
struct Unknown38f750 {
    char unknown_000[0x11C];
    int handle;  // +0x11C
    int cached;  // +0x120, filled on first call
};

extern "C" int FUN_00522a3c(int manager, int handle, int flags);
extern "C" int DAT_006fef00;  // read by value: one `ldr` through the pool word

extern "C" int FUN_0038f750(Unknown38f750 *self) {
    if (self->handle == 0) {
        return 0;
    }
    int manager = DAT_006fef00;
    if (self->cached == 0) {
        self->cached = FUN_00522a3c(manager, self->handle, 0);
    }
    return self->cached;
}
