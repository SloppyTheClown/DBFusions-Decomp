extern "C" void FUN_004c3fac(void* obj);

// Per-entry state record, 64-byte stride; fields sit at +0x75c from the entry base.
typedef struct Entry {
    char pad_000[0x75c];
    int field_75c;
    int field_760;
    int field_764;
    char sub_768[0x30];
    unsigned char flag_798;
    unsigned char flag_799;
} Entry;

extern "C" void FUN_004dfb18(char* self) {
    for (unsigned i = 0; i < 10; i++) {
        Entry* e = (Entry*)(self + i * 64);
        e->field_75c = 0;
        e->field_760 = 0;
        FUN_004c3fac(e->sub_768);
        e->field_764 = 0;
        e->flag_798 = 0;
        e->flag_799 = 0;
    }
}
