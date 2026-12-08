// armcc: 4.1
// 0x337DD0. If the object is active (signed byte at +0x0), calls
// FUN_003386e4 with the global at 0x8834CC, then sets +0x4C to -1 and clears
// the active byte. Reads like "stop / release"; not identified yet.
struct Object337dd0 {
    signed char active;     // +0x00
    char unknown_01[0x4B];
    int id;                 // +0x4C, -1 = none
};

extern "C" char DAT_008834cc[1];
extern "C" void FUN_003386e4(char* target);

extern "C" void FUN_00337dd0(Object337dd0* self)
{
    if (self->active != 0) {
        FUN_003386e4(DAT_008834cc);
        self->id = -1;
        self->active = 0;
    }
}
