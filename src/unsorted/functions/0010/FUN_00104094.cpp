// armcc: 4.1
// 0x104094. Calls every function pointer in a table delimited by two
// symbols (retail: two literal-pool words, `cmp`/`bhs` guard, then
// `ldr r0,[r4]` / `blx r0` / `add r4,#4` loop). Both words point at
// 0x6F3F8C, so the table is empty in this build: begin and end were distinct
// linker symbols that ended up at the same address. With one symbol armcc
// folds the loop away, so they are two rows in symbols.csv. The names are
// ours (the real ones are not in the binary); likely a static-init list.
typedef void (*InitFunction)();
extern "C" InitFunction g_initFunctionsBegin[];  // 0x6F3F8C
extern "C" InitFunction g_initFunctionsEnd[];    // 0x6F3F8C, same address

extern "C" void FUN_00104094() {
    for (InitFunction *function = g_initFunctionsBegin; function < g_initFunctionsEnd; ++function) {
        (*function)();
    }
}
