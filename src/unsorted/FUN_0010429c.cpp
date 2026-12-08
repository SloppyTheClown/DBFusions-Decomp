// armcc: 4.1
// 0x1FF80000 is the 3DS shared configuration memory page, mapped read-only
// into every process (3dbrew "Configuration Memory"); +0x40 is APPMEMALLOC,
// the size of the APPLICATION memory region.
struct ConfigMemory_0010429c {
    char unknown_00[0x40];
    int app_memory_alloc; // +0x40 APPMEMALLOC
};

extern "C" ConfigMemory_0010429c DAT_1ff80000;

// 0x10429C: returns the APPLICATION memory region size.
extern "C" int FUN_0010429c(void) {
    return DAT_1ff80000.app_memory_alloc;
}
