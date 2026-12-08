// 0x588BD4: GetPossibleRandom, from chara\CharaStatus.cpp line 2817. The path,
// the line and the function's name are all in the binary: the path sits in this
// function's literal pool and the name in rodata at 0x5E1158 (__FUNCTION__).
// Returns a traced random number scaled by 100. Its class is not known yet, so
// it is a free function here (symbols.csv maps its mangled name to 0x588BD4).

struct RandomSource;

extern "C" RandomSource DAT_00743c40; // bss; the generator passed here
// The roles of file, function and line are read from the values passed here,
// not from the callee, and "random" only from this function's name.
extern "C" float FUN_005024e0(RandomSource* source, const char* file, const char* function, int line);

// __FILE__ and __LINE__ must be the original build's values.
#line 2817 "Z:\\DOF\\program\\src\\chara\\CharaStatus.cpp"
float GetPossibleRandom() { RandomSource* source = &DAT_00743c40; return FUN_005024e0(source, __FILE__, __FUNCTION__, __LINE__) * 100.0f; }
// The local pointer is what makes armcc load the generator's address first (r0,
// then r3, r2); passing &DAT_00743c40 directly loads it last and moves its pool
// word behind the path string (15 spellings tried). The original's real form
// (accessor, macro or singleton) is not known.
