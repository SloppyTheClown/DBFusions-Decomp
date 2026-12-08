// 0x43FA50: formats the path "<dir>m/<name>.vrm" (0x100050, snprintf-like,
// 0x40 bytes) and loads it through 0x124574 with the loader at 0x6FEF00 and
// the value at +0x20; the result goes to +0x4E7C.
struct Object_43fa50 {
    char unknown_0000[0x20];
    int value_20;
    char unknown_0024[0x4e7c - 0x24];
    void* resource_4e7c;
};
extern "C" int FUN_00100050(char* buffer, int size, const char* format, ...);
extern "C" void* FUN_00124574(void* loader, const char* path, int flag, int value);
extern "C" void* DAT_006fef00;

extern "C" void FUN_0043fa50(Object_43fa50* self, const char* dir, const char* name) {
    char path[0x40];
    FUN_00100050(path, sizeof(path), "%sm/%s.vrm", dir, name);
    self->resource_4e7c = FUN_00124574(DAT_006fef00, path, 1, self->value_20);
}
