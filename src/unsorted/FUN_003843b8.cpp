// Hand-matched (Opus 2026-11-29). 0x3843B8: clears two identical halves, each a
// count word followed by a 0x14B40-byte buffer (retail pool word 0x14B44 = half
// size; the buffer clears use 0x14B44 - 4).
#include <string.h>

struct Half3843B8 {
    int count;                       // +0x00
    unsigned char data[0x14B40];     // +0x04
};

struct Pair3843B8 {
    Half3843B8 first;                // +0x00000
    Half3843B8 second;               // +0x14B44
};

extern "C" void FUN_003843b8(Pair3843B8* self) {
    self->first.count = 0;
    self->second.count = 0;
    // Through a pointer to the first half, as retail: clearing both halves via
    // `self->` makes armcc build 0x14B44 from 0x14B40 instead of the reverse.
    Half3843B8* first = &self->first;
    memset(first->data, 0, sizeof(first->data));
    memset(self->second.data, 0, sizeof(self->first.data));
}
